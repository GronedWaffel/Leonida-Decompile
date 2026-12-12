/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint swr_convert_internal
               (long param_1,undefined1 *param_2,uint param_3,undefined1 *param_4,uint param_5)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined1 *puStack_490;
  undefined1 auStack_470 [544];
  undefined1 auStack_250 [544];
  
  lVar7 = *(long *)(param_1 + 0x3f50);
  if (lVar7 != 0) {
    puStack_490 = param_4;
    if (*(long *)(param_1 + 0x3f58) != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005afd84,&UNK_005a6bb6,0x270);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    goto code_r0x004a13e6;
  }
  puVar9 = (undefined1 *)(param_1 + 0x3030);
  uVar2 = swri_realloc_audio(puVar9,param_5);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (*(int *)(param_1 + 0x2e00) == 0) {
    if (*(int *)(param_1 + 0x3458) != *(int *)(param_1 + 0x3898)) {
      av_log(0,0,&UNK_0058c017,&UNK_00595476,&UNK_005a6bb6,0x27f);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = swri_realloc_audio(param_1 + 0x3250);
  }
  else {
    if (*(int *)(param_1 + 0x3458) != *(int *)(param_1 + 0x2c)) {
      av_log(0,0,&UNK_0058c017,&UNK_005a567d,&UNK_005a6bb6,0x27b);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = swri_realloc_audio(param_1 + 0x3250,param_3);
  }
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = swri_realloc_audio(param_1 + 0x3470,param_3);
  puVar13 = PTR_memcpy_0058b460;
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  (*(code *)PTR_memcpy_0058b460)(auStack_250,param_1 + 0x3250,0x220);
  (*(code *)puVar13)(auStack_470,param_1 + 0x3470,0x220);
  iVar4 = *(int *)(param_1 + 0x1c);
  if (((iVar4 == *(int *)(param_1 + 0x18)) && (*(int *)(param_1 + 0x3024) != 0)) &&
     (*(long *)(param_1 + 0x98) == 0)) {
    puVar9 = param_4;
  }
  iVar5 = *(int *)(param_1 + 0x2e00);
  puVar8 = auStack_470;
  puVar6 = auStack_250;
  if (iVar5 == 0) {
    if (*(int *)(param_1 + 0x2e04) == 0) {
      puVar6 = puVar9;
    }
    if (*(long *)(param_1 + 0x3f58) == 0) goto code_r0x004a1523;
  }
  else {
    if (*(long *)(param_1 + 0x3f58) == 0) {
      puVar6 = puVar9;
    }
    if (*(int *)(param_1 + 0x2e04) == 0) {
code_r0x004a1523:
      puVar8 = puVar6;
    }
  }
  puVar10 = puVar9;
  puVar12 = puVar6;
  puStack_490 = puVar8;
  if (((iVar4 == *(int *)(param_1 + 0x20)) && (*(int *)(param_1 + 0x38a4) != 0)) &&
     ((iVar4 != 7 || ((*(byte *)(param_1 + 0x2da8) & 0x1f) == 0)))) {
    if (puVar8 == param_4) {
      if (*(int *)(param_1 + 0x3024) != 0) {
        if ((int)param_5 <= (int)param_3) {
          param_3 = param_5;
        }
        copy(param_2,param_4,param_3);
        return param_3;
      }
      av_log(0,0,&UNK_0058c017,&UNK_00599c8e,&UNK_005a6bb6,0x29a);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    puVar10 = param_2;
    puVar12 = param_2;
    puStack_490 = param_2;
    if ((puVar8 != puVar9) &&
       (puVar10 = puVar9, puVar12 = puVar6, puStack_490 = param_2, puVar8 == puVar6)) {
      puVar12 = param_2;
    }
  }
  if (param_4 != puVar10) {
    swri_audio_convert(*(undefined8 *)(param_1 + 0x3f40),puVar10,param_4,param_5);
    iVar5 = *(int *)(param_1 + 0x2e00);
  }
  if (iVar5 == 0) {
    if ((param_5 != 0) && (puVar10 != puVar12)) {
      swri_rematrix(param_1,puVar12,puVar10,param_5,puVar12 == param_2);
    }
    if ((puVar12 != puStack_490) &&
       (param_3 = resample(param_1,puStack_490,param_3,puVar12,param_5), (int)param_3 < 0)) {
      return param_3;
    }
  }
  else {
    if ((puVar10 != puVar12) &&
       (param_3 = resample(param_1,puVar12,param_3,puVar10,param_5), (int)param_3 < 0)) {
      return param_3;
    }
    if ((puVar12 != puStack_490) && (param_3 != 0)) {
      swri_rematrix(param_1,puStack_490,puVar12,param_3,puStack_490 == param_2);
    }
  }
  if (puStack_490 == param_2) {
    return param_3;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar2 = 0x10000;
    if (0x10000 < (int)param_3) {
      uVar2 = param_3;
    }
    puVar9 = puStack_490;
    if (puStack_490 == param_4) {
      puVar9 = (undefined1 *)(param_1 + 0x2b88);
      uVar3 = swri_realloc_audio(puVar9,uVar2);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    uVar2 = swri_realloc_audio(param_1 + 0x2968,uVar2);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    iVar4 = *(int *)(param_1 + 0x2b70);
    if (0 < iVar4 && uVar2 != 0) {
      puVar13 = &UNK_002fefd8;
      lVar7 = 0;
      do {
        uVar2 = swri_get_dither(param_1,*(undefined8 *)(param_1 + 0x2968 + lVar7 * 8),
                                *(undefined4 *)(param_1 + 0x2b78),
                                (int)((ulong)puVar13 / 0xa205b064) * 0x5dfa4f9c + (int)puVar13,
                                *(undefined4 *)(param_1 + 0x2b80));
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        iVar4 = *(int *)(param_1 + 0x2b70);
        lVar7 = lVar7 + 1;
        puVar13 = puVar13 + 0xb3a73ce602b;
      } while (lVar7 < iVar4);
    }
    lVar7 = param_1 + 0x2968;
    if (iVar4 != *(int *)(puStack_490 + 0x208)) {
      av_log(0,0,&UNK_0058c017,&UNK_0059d327,&UNK_005a6bb6,0x2c7);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (*(int *)(param_1 + 0x2b78) < (int)(*(int *)(param_1 + 0xfc) + param_3)) {
      *(undefined4 *)(param_1 + 0xfc) = 0;
    }
    if (*(int *)(param_1 + 0xf8) < 0x40) {
      if (*(long *)(param_1 + 0x10fe0) == 0) {
        if (0 < iVar4) {
          lVar7 = 0;
          do {
            (**(code **)(param_1 + 0x10fd8))
                      (*(undefined8 *)(puVar9 + lVar7 * 8),*(undefined8 *)(puStack_490 + lVar7 * 8),
                       (long)*(int *)(param_1 + 0xfc) * (long)*(int *)(param_1 + 0x2b74) +
                       *(long *)(param_1 + 0x2968 + lVar7 * 8),param_1 + 0xff68,0,0,
                       (long)(int)param_3);
            lVar7 = lVar7 + 1;
          } while (lVar7 < *(int *)(puStack_490 + 0x208));
        }
      }
      else {
        iVar5 = *(int *)(puStack_490 + 0x20c);
        uVar2 = (uint)((long)(int)param_3 & 0xfffffffffffffff0U);
        if (0 < iVar4 && uVar2 != 0) {
          lVar7 = 0;
          do {
            (**(code **)(param_1 + 0x10fe0))
                      (*(undefined8 *)(puVar9 + lVar7 * 8),*(undefined8 *)(puStack_490 + lVar7 * 8),
                       (long)*(int *)(param_1 + 0xfc) * (long)*(int *)(param_1 + 0x2b74) +
                       *(long *)(param_1 + 0x2968 + lVar7 * 8),param_1 + 0xff78,0,0,(long)(int)uVar2
                      );
            iVar4 = *(int *)(puStack_490 + 0x208);
            lVar7 = lVar7 + 1;
          } while (lVar7 < iVar4);
        }
        if ((param_3 != uVar2) && (0 < iVar4)) {
          lVar11 = (long)iVar5 * ((long)(int)param_3 & 0xfffffffffffffff0U);
          lVar7 = 0;
          do {
            (**(code **)(param_1 + 0x10fd8))
                      (*(long *)(puVar9 + lVar7 * 8) + lVar11,
                       *(long *)(puStack_490 + lVar7 * 8) + lVar11,
                       (long)*(int *)(param_1 + 0xfc) * (long)*(int *)(param_1 + 0x2b74) +
                       *(long *)(param_1 + 0x2968 + lVar7 * 8) + lVar11,param_1 + 0xff68,0,0,
                       param_3 & 0xf);
            lVar7 = lVar7 + 1;
          } while (lVar7 < *(int *)(puStack_490 + 0x208));
        }
      }
    }
    else {
      switch(*(undefined4 *)(param_1 + 0x1c)) {
      case 6:
        swri_noise_shaping_int16(param_1,puVar9,puStack_490,lVar7,param_3);
        break;
      case 7:
        swri_noise_shaping_int32(param_1,puVar9,puStack_490,lVar7,param_3);
        break;
      case 8:
        swri_noise_shaping_float(param_1,puVar9,puStack_490,lVar7,param_3);
        break;
      case 9:
        swri_noise_shaping_double(param_1,puVar9,puStack_490,lVar7,param_3);
      }
    }
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + param_3;
    puStack_490 = puVar9;
  }
  lVar7 = *(long *)(param_1 + 0x3f48);
  param_5 = param_3;
code_r0x004a13e6:
  swri_audio_convert(lVar7,param_2,puStack_490,param_5);
  return param_3;
}

