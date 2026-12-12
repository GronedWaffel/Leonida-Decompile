/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_init_range_convert(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0xcf88) = auVar9;
  if (*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  lVar3 = av_pix_fmt_desc_get(iVar1);
  if (lVar3 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x36e);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (0xfffffffd < iVar1 - 0xbU) {
    return;
  }
  if ((*(ulong *)(lVar3 + 0x10) & 0x20) == 0) {
    if (0x1f < *(int *)(param_1 + 0xe0)) {
      return;
    }
    init_range_convert_constants(param_1);
    bVar8 = *(int *)(param_1 + 0x50) == 0;
    pcVar5 = chrRangeFromJpeg16_c;
    pcVar4 = lumRangeFromJpeg16_c;
    if (bVar8) {
      pcVar5 = chrRangeToJpeg16_c;
    }
    pcVar6 = lumRangeFromJpeg_c;
    if (bVar8) {
      pcVar4 = lumRangeToJpeg16_c;
      pcVar6 = lumRangeToJpeg_c;
    }
    pcVar7 = chrRangeFromJpeg_c;
    if (bVar8) {
      pcVar7 = chrRangeToJpeg_c;
    }
    if (0xe < *(int *)(param_1 + 0xe0)) {
      pcVar7 = pcVar5;
      pcVar6 = pcVar4;
    }
    *(code **)(param_1 + 0xcf88) = pcVar6;
    *(code **)(param_1 + 0xcf90) = pcVar7;
    uVar2 = av_get_cpu_flags();
    if ((uVar2 & 0x8008000) == 0x8000) {
      if (*(int *)(param_1 + 0xe0) < 0xf) {
        if (*(int *)(param_1 + 0x50) == 0) {
          *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg8_avx2;
          pcVar4 = ff_chrRangeToJpeg8_avx2;
        }
        else {
          *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg8_avx2;
          pcVar4 = ff_chrRangeFromJpeg8_avx2;
        }
      }
      else if (*(int *)(param_1 + 0x50) == 0) {
        *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg16_avx2;
        pcVar4 = ff_chrRangeToJpeg16_avx2;
      }
      else {
        *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg16_avx2;
        pcVar4 = ff_chrRangeFromJpeg16_avx2;
      }
    }
    else if (((uVar2 & 0x10) == 0) || (0xe < *(int *)(param_1 + 0xe0))) {
      if ((uVar2 >> 8 & 1) == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xe0) < 0xf) {
        return;
      }
      if (*(int *)(param_1 + 0x50) == 0) {
        *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg16_sse4;
        pcVar4 = ff_chrRangeToJpeg16_sse4;
      }
      else {
        *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg16_sse4;
        pcVar4 = ff_chrRangeFromJpeg16_sse4;
      }
    }
    else if (*(int *)(param_1 + 0x50) == 0) {
      *(code **)(param_1 + 0xcf88) = ff_lumRangeToJpeg8_sse2;
      pcVar4 = ff_chrRangeToJpeg8_sse2;
    }
    else {
      *(code **)(param_1 + 0xcf88) = ff_lumRangeFromJpeg8_sse2;
      pcVar4 = ff_chrRangeFromJpeg8_sse2;
    }
    *(code **)(param_1 + 0xcf90) = pcVar4;
    return;
  }
  return;
}

