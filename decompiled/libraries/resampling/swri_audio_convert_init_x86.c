/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void swri_audio_convert_init_x86(long param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  
  uVar1 = av_get_cpu_flags();
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (((uVar1 & 0x10) != 0) &&
     ((((pcVar2 = ff_int16_to_int32_a_sse2, param_3 == 1 && param_2 == 2 ||
        (param_3 == 6 && param_2 == 7)) ||
       (pcVar2 = ff_int32_to_int16_a_sse2, param_3 == 2 && param_2 == 1)) ||
      (param_3 == 7 && param_2 == 6)))) {
    *(code **)(param_1 + 0x18) = pcVar2;
  }
  if ((param_4 == 6 && (uVar1 & 8) != 0) &&
     (((pcVar2 = ff_pack_6ch_float_to_float_a_sse, param_3 == 8 && param_2 == 3 ||
       (param_3 == 7 && param_2 == 2)) ||
      ((pcVar2 = ff_unpack_6ch_float_to_float_a_sse, param_3 == 3 && param_2 == 8 ||
       (param_3 == 2 && param_2 == 7)))))) {
    *(code **)(param_1 + 0x18) = pcVar2;
  }
  if ((uVar1 & 0x10) == 0) {
code_r0x004b163e:
    if ((param_4 == 2 && (char)uVar1 < '\0') && (param_2 - 6 < 3 && param_3 == 1)) {
      if (param_2 == 7) {
        pcVar2 = ff_unpack_2ch_int16_to_int32_a_ssse3;
      }
      else {
        pcVar2 = ff_unpack_2ch_int16_to_int16_a_ssse3;
      }
      if (param_2 == 8) {
        pcVar2 = ff_unpack_2ch_int16_to_float_a_ssse3;
      }
code_r0x004b16fa:
      *(code **)(param_1 + 0x18) = pcVar2;
    }
  }
  else {
    uVar3 = param_3 ^ 2;
    if (((param_2 ^ 3) == 0 && uVar3 == 0) || (param_3 == 7 && param_2 == 8)) {
      bVar15 = false;
      *(code **)(param_1 + 0x18) = ff_int32_to_float_a_sse2;
code_r0x004b12c1:
      if (param_3 == 6 && param_2 == 8) goto code_r0x004b134a;
      bVar4 = param_2 == 2;
      bVar5 = param_3 == 3;
      if ((!bVar4 || !bVar5) && (param_3 != 8 || param_2 != 7)) {
        bVar14 = param_2 == 1;
        if (!bVar14 || param_3 != 3) goto code_r0x004b1315;
        pcVar2 = ff_float_to_int16_a_sse2;
        bVar14 = true;
        bVar5 = true;
        goto code_r0x004b135f;
      }
      bVar14 = false;
      *(code **)(param_1 + 0x18) = ff_float_to_int32_a_sse2;
code_r0x004b1315:
      if (param_3 == 8 && param_2 == 6) {
        pcVar2 = ff_float_to_int16_a_sse2;
        goto code_r0x004b135f;
      }
    }
    else {
      bVar15 = param_3 == 1;
      if (param_2 != 3 || !bVar15) goto code_r0x004b12c1;
      bVar15 = true;
code_r0x004b134a:
      pcVar2 = ff_int16_to_float_a_sse2;
      bVar14 = false;
      bVar4 = false;
      bVar5 = false;
code_r0x004b135f:
      *(code **)(param_1 + 0x18) = pcVar2;
    }
    if (param_4 == 2) {
      bVar6 = param_3 == 2;
      bVar7 = param_2 == 3;
      bVar8 = param_3 == 8;
      bVar9 = param_3 == 7;
      bVar10 = param_3 == 6;
      bVar11 = param_2 == 8;
      bVar12 = param_2 == 7;
      bVar13 = param_2 == 6;
      if (((((((bool)(bVar9 & bVar14)) || ((bool)(bVar10 & bVar4))) || ((bool)(bVar10 & bVar14))) ||
           (((bVar7 && bVar8 || ((bool)(bVar9 & bVar4))) ||
            (((bool)(bVar13 & bVar5) || (((bool)(bVar11 & bVar15) || ((bool)(bVar12 & bVar5)))))))))
          || (bVar6 && bVar11)) ||
         (((((bool)(bVar14 & bVar8) || (bVar10 && bVar7)) || ((bool)(bVar8 & bVar4))) ||
          (((bVar7 && bVar9 || (bVar13 && bVar6)) ||
           (((bool)(bVar12 & bVar15) ||
            (((bool)(bVar13 & bVar15) || (bVar12 && bVar6 || (bool)(bVar11 & bVar5))))))))))) {
        if ((bool)(bVar10 & bVar14)) {
          pcVar2 = ff_pack_2ch_int16_to_int16_a_sse2;
        }
        else {
          pcVar2 = ff_pack_2ch_int32_to_int32_a_sse2;
        }
        if ((bool)(bVar10 & bVar4)) {
          pcVar2 = ff_pack_2ch_int16_to_int32_a_sse2;
        }
        if ((bool)(bVar9 & bVar14)) {
          pcVar2 = ff_pack_2ch_int32_to_int16_a_sse2;
        }
        if (bVar12 && bVar6 || (bool)(bVar11 & bVar5)) {
          pcVar2 = ff_unpack_2ch_int32_to_int32_a_sse2;
        }
        if ((bool)(bVar13 & bVar15)) {
          pcVar2 = ff_unpack_2ch_int16_to_int16_a_sse2;
        }
        if ((bool)(bVar12 & bVar15)) {
          pcVar2 = ff_unpack_2ch_int16_to_int32_a_sse2;
        }
        if (bVar13 && bVar6) {
          pcVar2 = ff_unpack_2ch_int32_to_int16_a_sse2;
        }
        if (bVar7 && bVar9) {
          pcVar2 = ff_pack_2ch_int32_to_float_a_sse2;
        }
        if ((bool)(bVar8 & bVar4)) {
          pcVar2 = ff_pack_2ch_float_to_int32_a_sse2;
        }
        if (bVar10 && bVar7) {
          pcVar2 = ff_pack_2ch_int16_to_float_a_sse2;
        }
        if ((bool)(bVar14 & bVar8)) {
          pcVar2 = ff_pack_2ch_float_to_int16_a_sse2;
        }
        if (bVar6 && bVar11) {
          pcVar2 = ff_unpack_2ch_int32_to_float_a_sse2;
        }
        if ((bool)(bVar12 & bVar5)) {
          pcVar2 = ff_unpack_2ch_float_to_int32_a_sse2;
        }
        if ((bool)(bVar11 & bVar15)) {
          pcVar2 = ff_unpack_2ch_int16_to_float_a_sse2;
        }
        if ((bool)(bVar13 & bVar5)) {
          pcVar2 = ff_unpack_2ch_float_to_int16_a_sse2;
        }
        *(code **)(param_1 + 0x18) = pcVar2;
      }
      goto code_r0x004b163e;
    }
    if (param_4 == 6) {
      bVar4 = (bool)(param_3 == 8 & bVar4);
      bVar5 = (bool)(param_2 == 7 & bVar5);
      if ((((!bVar5) && (param_2 != 8 || uVar3 != 0)) && ((param_2 ^ 3) != 0 || param_3 != 7)) &&
         (!bVar4)) goto code_r0x004b16fe;
      if (bVar4) {
        pcVar2 = ff_pack_6ch_float_to_int32_a_sse2;
      }
      else {
        pcVar2 = ff_pack_6ch_int32_to_float_a_sse2;
      }
      if (param_2 == 8 && uVar3 == 0) {
        pcVar2 = ff_unpack_6ch_int32_to_float_a_sse2;
      }
      if (bVar5) {
        pcVar2 = ff_unpack_6ch_float_to_int32_a_sse2;
      }
      goto code_r0x004b16fa;
    }
    if (param_4 == 8) {
      bVar5 = param_2 == 3;
      bVar14 = param_3 == 7;
      bVar15 = (bool)(param_3 == 8 & bVar4);
      if (((bVar15) || (bVar5 && bVar14)) || ((bVar5 && param_3 == 8 || ((bool)(bVar14 & bVar4)))))
      {
        if (bVar5 && bVar14) {
          pcVar2 = ff_pack_8ch_int32_to_float_a_sse2;
        }
        else {
          pcVar2 = ff_pack_8ch_float_to_float_a_sse2;
        }
        if (bVar15) {
          pcVar2 = ff_pack_8ch_float_to_int32_a_sse2;
        }
        goto code_r0x004b16fa;
      }
    }
  }
code_r0x004b16fe:
  if ((uVar1 & 0x8004000) == 0x4000) {
    if ((param_3 == 2 && param_2 == 3) || (param_3 == 7 && param_2 == 8)) {
      *(code **)(param_1 + 0x18) = ff_int32_to_float_a_avx;
    }
  }
  else if ((uVar1 >> 0xe & 1) == 0) goto code_r0x004b188b;
  if (param_4 == 6) {
    uVar3 = param_3 ^ 8;
    if (((param_2 ^ 3) == 0 && uVar3 == 0) || (param_3 == 7 && param_2 == 2)) {
      *(code **)(param_1 + 0x18) = ff_pack_6ch_float_to_float_a_avx;
    }
    if (((param_2 ^ 3) != 0 || param_3 != 7) && (param_2 != 2 || uVar3 != 0)) {
      bVar15 = param_2 == 8;
      pcVar2 = ff_unpack_6ch_float_to_float_a_avx;
      bVar4 = param_3 == 3;
      if ((bVar15 && bVar4) || (param_3 == 2 && param_2 == 7)) goto code_r0x004b184a;
    }
    else {
      if (param_2 != 2 || uVar3 != 0) {
        pcVar2 = ff_pack_6ch_int32_to_float_a_avx;
      }
      else {
        pcVar2 = ff_pack_6ch_float_to_int32_a_avx;
      }
      bVar4 = false;
      bVar15 = false;
code_r0x004b184a:
      *(code **)(param_1 + 0x18) = pcVar2;
    }
    bVar4 = (bool)(param_2 == 7 & bVar4);
    if (!(bool)(param_3 == 2 & bVar15 | bVar4)) goto code_r0x004b188b;
    if (bVar4) {
      pcVar2 = ff_unpack_6ch_float_to_int32_a_avx;
    }
    else {
      pcVar2 = ff_unpack_6ch_int32_to_float_a_avx;
    }
  }
  else {
    if (param_4 != 8) goto code_r0x004b188b;
    uVar3 = param_3 ^ 8;
    if (((param_2 ^ 3) == 0 && uVar3 == 0) || (param_3 == 7 && param_2 == 2)) {
      *(code **)(param_1 + 0x18) = ff_pack_8ch_float_to_float_a_avx;
    }
    if (((param_2 ^ 3) != 0 || param_3 != 7) && (param_2 != 2 || uVar3 != 0)) goto code_r0x004b188b;
    if (param_2 != 2 || uVar3 != 0) {
      pcVar2 = ff_pack_8ch_int32_to_float_a_avx;
    }
    else {
      pcVar2 = ff_pack_8ch_float_to_int32_a_avx;
    }
  }
  *(code **)(param_1 + 0x18) = pcVar2;
code_r0x004b188b:
  if (((uVar1 & 0x8008000) == 0x8000) &&
     ((param_3 == 3 && param_2 == 2 || (param_3 == 8 && param_2 == 7)))) {
    *(code **)(param_1 + 0x18) = ff_float_to_int32_a_avx2;
  }
  return;
}

