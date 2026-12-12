/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 latm_decode_audio_specific_config(long param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  undefined8 uVar13;
  uint uVar14;
  long lStack_33c8;
  undefined8 uStack_33c0;
  long lStack_33b8;
  long lStack_33a8;
  undefined1 auStack_33a0 [8];
  int iStack_3398;
  int iStack_3394;
  
  lVar1 = *(long *)(param_1 + 8);
  uVar10 = 0;
  lStack_33a8 = param_1;
  (*(code *)PTR_memset_0058b470)(auStack_33a0,0,0x3370);
  uVar14 = *(uint *)(param_2 + 1);
  if (param_3 < 1) {
    if (param_3 != 0) {
      return 0xbebbb1b7;
    }
    lStack_33b8 = param_2[2];
    iVar11 = 0;
    uVar13 = 0;
    lStack_33c8 = *param_2;
    uStack_33c0 = param_2[1];
    iVar3 = *(int *)((long)param_2 + 0xc);
  }
  else {
    iVar3 = *(int *)((long)param_2 + 0xc);
    uVar13 = 1;
    iVar11 = iVar3 - uVar14;
    if (param_3 < (int)(iVar3 - uVar14)) {
      iVar11 = param_3;
    }
    uVar8 = iVar11 + uVar14;
    lStack_33c8 = *param_2;
    if (0x7ffffdfe < uVar8) {
      uVar8 = uVar10;
      lStack_33c8 = 0;
    }
    if (*param_2 == 0) {
      uVar8 = uVar10;
    }
    uVar9 = uVar8 + 8;
    lStack_33b8 = CONCAT44(lStack_33b8._4_4_,uVar9);
    if ((int)uVar14 < (int)uVar9) {
      uVar9 = uVar14;
    }
    if ((int)uVar14 < 0) {
      uVar9 = uVar10;
    }
    uStack_33c0 = CONCAT44(uVar8,uVar9);
  }
  if (iVar3 <= (int)uVar14) {
    return 0xbebbb1b7;
  }
  iVar3 = decode_audio_specific_config_gb(0,lVar1,auStack_33a0,&lStack_33c8,uVar14,uVar13);
  lVar4 = lStack_33a8;
  if (iVar3 < (int)uVar14) {
    return 0xbebbb1b7;
  }
  iVar3 = iVar3 - uVar14;
  if (iVar11 != 0) {
    iVar3 = iVar11;
  }
  if (*(int *)(lStack_33a8 + 0x8e80) == 0) {
    av_log(lVar1,0x30,&UNK_005a4b08);
  }
  else {
    if ((*(int *)(lStack_33a8 + 0x5af0) == iStack_3398) &&
       (*(int *)(lStack_33a8 + 0x5af4) == iStack_3394)) goto code_r0x0019adca;
    av_log(lVar1,0x20,&UNK_005adeb7,iStack_3398,iStack_3394);
  }
  *(undefined4 *)(lVar4 + 0x8e80) = 0;
  iVar11 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar11 = iVar3 + 7;
  }
  uVar14 = iVar11 >> 3;
  if (*(int *)(lVar1 + 0x50) < (int)uVar14) {
    av_free(*(undefined8 *)(lVar1 + 0x48));
    lVar4 = av_malloc((long)(int)(uVar14 + 0x40));
    *(long *)(lVar1 + 0x48) = lVar4;
    if (lVar4 == 0) {
      return 0xfffffff4;
    }
  }
  *(uint *)(lVar1 + 0x50) = uVar14;
  lVar4 = param_2[2];
  lVar2 = *param_2;
  uStack_33c0 = param_2[1];
  if (0 < iVar3) {
    uVar5 = 1;
    if (1 < (int)uVar14) {
      uVar5 = (ulong)uVar14;
    }
    uVar7 = 0;
    do {
      lStack_33b8._0_4_ = (uint)lVar4;
      iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)((uint)uStack_33c0 >> 3)));
      bVar12 = (byte)uStack_33c0;
      uVar10 = (uint)uStack_33c0 + 8;
      if ((uint)lStack_33b8 < (uint)uStack_33c0 + 8) {
        uVar10 = (uint)lStack_33b8;
      }
      uStack_33c0 = (ulong)uVar10;
      *(char *)(*(long *)(lVar1 + 0x48) + uVar7) = (char)((uint)(iVar11 << (bVar12 & 7)) >> 0x18);
      uVar7 = uVar7 + 1;
    } while (uVar5 != uVar7);
  }
  lVar1 = *(long *)(lVar1 + 0x48);
  *(undefined1 (*) [32])(lVar1 + 0x20 + (long)(int)uVar14) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(lVar1 + (int)uVar14) = ZEXT832(0) << 0x20;
code_r0x0019adca:
  iVar11 = (int)param_2[1];
  iVar6 = (int)param_2[2] - iVar11;
  if (iVar3 < iVar6) {
    iVar6 = iVar3;
  }
  if (iVar3 < -iVar11) {
    iVar6 = -iVar11;
  }
  *(int *)(param_2 + 1) = iVar6 + iVar11;
  return 0;
}

