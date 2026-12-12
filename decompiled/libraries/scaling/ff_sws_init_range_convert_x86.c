/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_init_range_convert_x86(long param_1)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 0x8008000) == 0x8000) {
    if (*(int *)(param_1 + 0xe0) < 0xf) {
      if (*(int *)(param_1 + 0x50) == 0) {
        *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg8_avx2;
        pcVar2 = ff_chrRangeToJpeg8_avx2;
      }
      else {
        *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg8_avx2;
        pcVar2 = ff_chrRangeFromJpeg8_avx2;
      }
    }
    else if (*(int *)(param_1 + 0x50) == 0) {
      *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg16_avx2;
      pcVar2 = ff_chrRangeToJpeg16_avx2;
    }
    else {
      *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg16_avx2;
      pcVar2 = ff_chrRangeFromJpeg16_avx2;
    }
  }
  else if (((uVar1 & 0x10) == 0) || (0xe < *(int *)(param_1 + 0xe0))) {
    if ((uVar1 >> 8 & 1) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0xe0) < 0xf) {
      return;
    }
    if (*(int *)(param_1 + 0x50) == 0) {
      *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg16_sse4;
      pcVar2 = ff_chrRangeToJpeg16_sse4;
    }
    else {
      *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg16_sse4;
      pcVar2 = ff_chrRangeFromJpeg16_sse4;
    }
  }
  else if (*(int *)(param_1 + 0x50) == 0) {
    *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg8_sse2;
    pcVar2 = ff_chrRangeToJpeg8_sse2;
  }
  else {
    *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg8_sse2;
    pcVar2 = ff_chrRangeFromJpeg8_sse2;
  }
  *(code **)(param_1 + 0xcf90) = pcVar2;
  return;
}

