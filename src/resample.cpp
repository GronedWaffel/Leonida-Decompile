#include "resample.hpp"

#include <algorithm>
#include <cmath>
#include <numeric>

namespace leonida {
namespace {

constexpr double pi = 3.141592653589793;

// Modified Bessel I0(2*sqrt(x)), as evaluated for the Kaiser window.
double bessel(double x) {
    double sum = 1, term = 1;
    for (int k = 1; k <= 63; ++k) {
        term *= x / (k * k);
        sum += term;
        if (term <= sum * 1e-14) break;
    }
    return sum;
}

// Retain the native argument reduction and polynomial order for sin(pi*x).
double sinPi(double x) {
    const int whole = static_cast<int>(x);
    x -= whole;
    if (x > 0.5) x = 1.0 - x;
    if (x < -0.5) x = -1.0 - x;
    double term = x * pi, sum = term;
    const double negSquare = -term * term;
    for (int k = 2; k <= 22; k += 2) {
        term *= negSquare / (k * (k + 1));
        sum += term;
    }
    return whole % 2 ? -sum : sum;
}

std::int16_t quantize(float x) {
    x += x >= 0 ? 0.5f : -0.5f;
    return static_cast<std::int16_t>(std::clamp(x, -32768.0f, 32767.0f));
}

} // namespace

void rs_init(Resampler& s, int input_rate, int output_rate) {
    s = {};
    if (input_rate < 1 || output_rate < 1) input_rate = output_rate = 1;
    const int factor = std::gcd(input_rate, output_rate);
    s.up = output_rate / factor;
    s.down = input_rate / factor;
    s.phases = std::min<int>(s.up, 256);
    const double cutoff = output_rate < input_rate
        ? (static_cast<double>(output_rate) / input_rate) * 0.475 * 2 : 0.95;
    const double scale = bessel(16);
    for (int p = 0; p < s.phases; ++p) {
        double row[32], sum = 0;
        for (int k = 0; k < 32; ++k) {
            const double t = static_cast<double>(p) / s.phases + (15 - k);
            const double u = t / 16;
            const double window = std::abs(u) < 1
                ? bessel(std::fma(-u, u, 1.0) * 16) / scale : 0;
            const double sinc = t == 0 ? cutoff : sinPi(t * cutoff) / (pi * t);
            row[k] = window * sinc;
            sum += row[k];
        }
        for (int k = 0; k < 32; ++k)
            s.taps[p][k] = static_cast<float>(row[k] / sum);
    }
}

int rs_process(Resampler& s, const std::int16_t* input, int frames,
               std::int16_t* output, int capacity) {
    if (frames < 1) return 0;
    int written = 0;
    std::int64_t phase = s.phase;
    for (int i = 0; i < frames; ++i) {
        s.left[s.head] = s.left[s.head + 32] = *input++;
        s.right[s.head] = s.right[s.head + 32] = *input++;
        s.head = (s.head + 1) & 31;
        for (; phase < s.up; phase += s.down) {
            if (written >= capacity) continue;
            const auto p = s.phases == s.up ? phase : phase * s.phases / s.up;
            float left = 0, right = 0;
            for (int k = 0; k < 32; ++k) {
                const float tap = s.taps[p][k];
                left = std::fma(tap, s.left[s.head + k], left);
                right = std::fma(tap, s.right[s.head + k], right);
            }
            *output++ = quantize(left);
            *output++ = quantize(right);
            ++written;
        }
        phase -= s.up;
    }
    s.phase = static_cast<std::int32_t>(phase);
    return written;
}

} // namespace leonida
