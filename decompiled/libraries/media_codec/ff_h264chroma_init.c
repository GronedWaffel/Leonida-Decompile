/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264chroma_init(undefined8 *param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  bool bVar8;
  
  if (param_2 - 9U < 8) {
    pcVar2 = ff_avg_h264_chroma_mc2_16_c;
    pcVar3 = avg_h264_chroma_mc4_16_c;
    pcVar4 = avg_h264_chroma_mc8_16_c;
    pcVar5 = ff_put_h264_chroma_mc2_16_c;
    pcVar6 = put_h264_chroma_mc4_16_c;
    pcVar7 = put_h264_chroma_mc8_16_c;
  }
  else {
    pcVar2 = ff_avg_h264_chroma_mc2_8_c;
    pcVar5 = ff_put_h264_chroma_mc2_8_c;
    pcVar3 = avg_h264_chroma_mc4_8_c;
    pcVar4 = avg_h264_chroma_mc8_8_c;
    pcVar6 = put_h264_chroma_mc4_8_c;
    pcVar7 = put_h264_chroma_mc8_8_c;
  }
  *param_1 = pcVar7;
  param_1[1] = pcVar6;
  param_1[2] = pcVar5;
  param_1[4] = pcVar4;
  param_1[5] = pcVar3;
  param_1[6] = pcVar2;
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 0x10) == 0 || 8 < param_2) {
    bVar8 = param_2 - 9U < 2;
    if (bVar8 && (uVar1 & 0x10) != 0) {
      param_1[2] = ff_put_h264_chroma_mc2_10_sse2;
      param_1[6] = ff_avg_h264_chroma_mc2_10_sse2;
      param_1[1] = ff_put_h264_chroma_mc4_10_sse2;
      param_1[5] = ff_avg_h264_chroma_mc4_10_sse2;
      *param_1 = ff_put_h264_chroma_mc8_10_sse2;
      param_1[4] = ff_avg_h264_chroma_mc8_10_sse2;
      bVar8 = true;
      goto code_r0x00326d7b;
    }
  }
  else {
    param_1[6] = ff_avg_h264_chroma_mc2_sse2;
    param_1[2] = ff_put_h264_chroma_mc2_sse2;
    bVar8 = false;
  }
  if ((char)uVar1 < '\0' && param_2 < 9) {
    *param_1 = ff_put_h264_chroma_mc8_rnd_ssse3;
    param_1[4] = ff_avg_h264_chroma_mc8_rnd_ssse3;
    param_1[1] = ff_put_h264_chroma_mc4_ssse3;
    param_1[5] = ff_avg_h264_chroma_mc4_ssse3;
  }
code_r0x00326d7b:
  if (bVar8 && (uVar1 >> 0xe & 1) != 0) {
    *param_1 = ff_put_h264_chroma_mc8_10_avx;
    param_1[4] = ff_avg_h264_chroma_mc8_10_avx;
  }
  return;
}

