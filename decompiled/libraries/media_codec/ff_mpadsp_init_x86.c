/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_mpadsp_init_x86(undefined8 *param_1)

{
  uint uVar1;
  
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 8) != 0) {
    *param_1 = apply_window_mp3;
  }
  if ((uVar1 & 0x10) != 0) {
    param_1[4] = imdct36_blocks_sse2;
    param_1[2] = ff_dct32_float_sse2;
  }
  if ((uVar1 & 0x40) != 0) {
    param_1[4] = imdct36_blocks_sse3;
  }
  if ((char)uVar1 < '\0') {
    param_1[4] = imdct36_blocks_ssse3;
  }
  if (((uVar1 >> 0xe & 1) != 0) && (param_1[4] = imdct36_blocks_avx, (uVar1 >> 0x1b & 1) == 0)) {
    param_1[2] = ff_dct32_float_avx;
  }
  return;
}

