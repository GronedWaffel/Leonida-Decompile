/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264chroma_init_x86(undefined8 *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 0x10) == 0 || 8 < param_2) {
    bVar2 = param_2 - 9U < 2;
    if (bVar2 && (uVar1 & 0x10) != 0) {
      param_1[2] = ff_put_h264_chroma_mc2_10_sse2;
      param_1[6] = ff_avg_h264_chroma_mc2_10_sse2;
      param_1[1] = ff_put_h264_chroma_mc4_10_sse2;
      param_1[5] = ff_avg_h264_chroma_mc4_10_sse2;
      *param_1 = ff_put_h264_chroma_mc8_10_sse2;
      param_1[4] = ff_avg_h264_chroma_mc8_10_sse2;
      bVar2 = true;
      goto code_r0x00326d7b;
    }
  }
  else {
    param_1[6] = ff_avg_h264_chroma_mc2_sse2;
    param_1[2] = ff_put_h264_chroma_mc2_sse2;
    bVar2 = false;
  }
  if ((char)uVar1 < '\0' && param_2 < 9) {
    *param_1 = ff_put_h264_chroma_mc8_rnd_ssse3;
    param_1[4] = ff_avg_h264_chroma_mc8_rnd_ssse3;
    param_1[1] = ff_put_h264_chroma_mc4_ssse3;
    param_1[5] = ff_avg_h264_chroma_mc4_ssse3;
  }
code_r0x00326d7b:
  if (bVar2 && (uVar1 >> 0xe & 1) != 0) {
    *param_1 = ff_put_h264_chroma_mc8_10_avx;
    param_1[4] = ff_avg_h264_chroma_mc8_10_avx;
  }
  return;
}

