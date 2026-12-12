#pragma once

#include <cstddef>
#include <cstdint>

namespace leonida {

// Names inferred from rs_init and rs_process. The native state stores the
// reduced output/input ratio, duplicated stereo history and a bank of FIRs.
struct Resampler {
    std::int32_t up, down, phases, phase, head;
    float left[64], right[64];
    float taps[256][32];
};
static_assert(sizeof(Resampler) == 0x8214 && offsetof(Resampler, taps) == 0x214);

void rs_init(Resampler& state, int input_rate, int output_rate);

// Call after rs_init. PCM is interleaved signed 16-bit stereo. All counts are
// frames. Input is consumed even when no output space remains.
int rs_process(Resampler& state, const std::int16_t* input, int frames,
               std::int16_t* output, int capacity);

} // namespace leonida
