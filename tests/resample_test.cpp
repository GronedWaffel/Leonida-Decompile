#include "resample.hpp"

#include <array>
#include <iostream>
#include <stdexcept>

namespace {
void check(bool ok, const char* message) {
    if (!ok) throw std::runtime_error(message);
}
} // namespace

int main() try {
    using namespace leonida;
    Resampler s;
    rs_init(s, 0, 48000);
    check(s.up == 1 && s.down == 1 && s.phases == 1, "Invalid rate fallback");
    check(rs_process(s, nullptr, 0, nullptr, 0) == 0, "Empty input");

    // Synthetic stereo impulse. Expected samples calculated independently
    // from the normalized window and sinc, not captured from a running ELF.
    std::array<std::int16_t, 320> input{30000, -30000};
    std::array<std::int16_t, 320> output{}, split{};
    rs_init(s, 24000, 48000);
    check(rs_process(s, input.data(), 32, output.data(), 64) == 64, "Double rate");
    const int center[] = {-1107, -1941, 1266, 3219, -1391, -5989, 1472, 18970,
                           28498, 18970, 1472, -5989, -1391, 3219, 1266, -1941};
    for (int i = 0; i < 16; ++i) {
        const auto offset = 2 * (24 + i);
        check(output[offset] == center[i] && output[offset + 1] == -center[i], "Impulse");
    }

    input.fill(12345);
    rs_init(s, 48000, 44100);
    check(s.up == 147 && s.down == 160 && s.phases == 147, "Reduced ratio");
    output.fill(0);
    check(rs_process(s, input.data(), 160, output.data(), 160) == 147, "Downsample count");
    check(output[293] == 12345 && s.phase == 0, "Constant signal and phase");
    rs_init(s, 48000, 44100);
    const int first = rs_process(s, input.data(), 59, split.data(), 160);
    const int rest = rs_process(s, input.data() + 118, 101, split.data() + first * 2, 160 - first);
    check(first + rest == 147 && split == output, "Block continuity");

    rs_init(s, 256, 257);
    check(s.phases == 256, "Limited phase bank");
    check(rs_process(s, input.data(), 33, nullptr, 0) == 0 && s.head == 1 &&
          s.phase == 223 && s.left[0] == 12345, "Consume frames with no output space");
    rs_init(s, 1, 1);
    s.taps[0][31] = 2;
    input[0] = 30000;
    input[1] = -30000;
    rs_process(s, input.data(), 1, output.data(), 1);
    check(output[0] == 32767 && output[1] == -32768, "Saturation");
    return 0;
} catch (const std::exception& e) {
    std::cerr << e.what() << '\n';
    return 1;
}
