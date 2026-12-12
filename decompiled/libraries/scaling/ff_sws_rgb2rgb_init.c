/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_rgb2rgb_init(void)

{
  uint uVar1;
  
  rgb2rgb_init_c();
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 2) != 0) {
    rgb2rgb_init_mmxext();
  }
  if ((uVar1 & 0x10) != 0) {
    interleaveBytes = interleave_bytes_sse2;
    uyvytoyuv422 = ff_uyvytoyuv422_sse2;
    deinterleaveBytes = deinterleave_bytes_sse2;
  }
  if ((char)uVar1 < '\0') {
    shuffle_bytes_0321 = ff_shuffle_bytes_0321_ssse3;
    shuffle_bytes_2103 = ff_shuffle_bytes_2103_ssse3;
    shuffle_bytes_1230 = ff_shuffle_bytes_1230_ssse3;
    shuffle_bytes_3012 = ff_shuffle_bytes_3012_ssse3;
    shuffle_bytes_3210 = ff_shuffle_bytes_3210_ssse3;
    shuffle_bytes_3102 = ff_shuffle_bytes_3102_ssse3;
    shuffle_bytes_2013 = ff_shuffle_bytes_2013_ssse3;
    shuffle_bytes_2130 = ff_shuffle_bytes_2130_ssse3;
    shuffle_bytes_1203 = ff_shuffle_bytes_1203_ssse3;
  }
  if ((uVar1 >> 0xe & 1) != 0) {
    deinterleaveBytes = deinterleave_bytes_avx;
    uyvytoyuv422 = ff_uyvytoyuv422_avx;
  }
  if ((uVar1 & 0x8008000) == 0x8000) {
    shuffle_bytes_0321 = ff_shuffle_bytes_0321_avx2;
    shuffle_bytes_2103 = ff_shuffle_bytes_2103_avx2;
    shuffle_bytes_1230 = ff_shuffle_bytes_1230_avx2;
    shuffle_bytes_3012 = ff_shuffle_bytes_3012_avx2;
    shuffle_bytes_3210 = ff_shuffle_bytes_3210_avx2;
    shuffle_bytes_3102 = ff_shuffle_bytes_3102_avx2;
    shuffle_bytes_2013 = ff_shuffle_bytes_2013_avx2;
    shuffle_bytes_2130 = ff_shuffle_bytes_2130_avx2;
    shuffle_bytes_1203 = ff_shuffle_bytes_1203_avx2;
    if ((uVar1 >> 0x15 & 1) == 0) {
      uyvytoyuv422 = ff_uyvytoyuv422_avx2;
      return;
    }
  }
  else if ((uVar1 >> 0x15 & 1) == 0) {
    return;
  }
  shuffle_bytes_0321 = ff_shuffle_bytes_0321_avx512icl;
  shuffle_bytes_2103 = ff_shuffle_bytes_2103_avx512icl;
  shuffle_bytes_1230 = ff_shuffle_bytes_1230_avx512icl;
  shuffle_bytes_3012 = ff_shuffle_bytes_3012_avx512icl;
  shuffle_bytes_3210 = ff_shuffle_bytes_3210_avx512icl;
  shuffle_bytes_3102 = ff_shuffle_bytes_3102_avx512icl;
  shuffle_bytes_2013 = ff_shuffle_bytes_2013_avx512icl;
  shuffle_bytes_2130 = ff_shuffle_bytes_2130_avx512icl;
  shuffle_bytes_1203 = ff_shuffle_bytes_1203_avx512icl;
  uyvytoyuv422 = ff_uyvytoyuv422_avx512icl;
  return;
}

