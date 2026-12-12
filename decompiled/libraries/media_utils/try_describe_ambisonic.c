/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int try_describe_ambisonic(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined8 in_XMM15_Qb;
  undefined4 uStack_38;
  int iStack_34;
  ulong uStack_30;
  undefined8 uStack_28;
  
  if ((*param_2 & 0xfffffffe) != 2) {
    return -0x16;
  }
  if (*param_2 == 3) {
    iVar2 = ~(uint)POPCOUNT(*(undefined8 *)(param_2 + 2)) + param_2[1];
  }
  else {
    uVar5 = param_2[1];
    if ((long)(int)uVar5 < 1) {
      return -0x16;
    }
    uVar1 = **(uint **)(param_2 + 2);
    if (uVar1 - 0x401 < 0x3ff) {
      return -0x16;
    }
    iVar2 = -(uint)((uVar1 & 0xfffffc00) != 0x400);
    if (uVar5 != 1) {
      uVar10 = 1;
      puVar8 = *(uint **)(param_2 + 2);
      do {
        uVar1 = puVar8[8];
        uVar9 = uVar1 & 0xfffffc00;
        if (uVar9 == 0x400) {
          if ((*puVar8 & 0xfffffc00) != 0x400) {
            return -0x16;
          }
          if (uVar10 != uVar1 - 0x400) {
            return -0x16;
          }
        }
        if (uVar9 == 0x400) {
          iVar2 = (int)uVar10;
        }
        uVar10 = uVar10 + 1;
        puVar8 = puVar8 + 8;
      } while ((long)(int)uVar5 != uVar10);
    }
  }
  if (iVar2 < 0) {
    return -0x16;
  }
  auVar11._0_8_ = SQRT((double)iVar2);
  auVar11._8_8_ = in_XMM15_Qb;
  auVar11 = vroundsd_avx(auVar11,auVar11,9);
  iVar3 = (int)auVar11._0_8_;
  uVar5 = (iVar3 + 1) * (iVar3 + 1);
  if (uVar5 != iVar2 + 1U) {
    return -0x16;
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  av_bprintf(param_1,&UNK_005a9ef8);
  uVar1 = param_2[1];
  if ((int)uVar1 <= (int)uVar5) {
    return 0;
  }
  uStack_28 = 0;
  if (*param_2 == 2) {
    lVar4 = *(long *)(param_2 + 2);
    pcVar6 = (char *)(lVar4 + 4);
    uVar10 = (ulong)uVar1;
    do {
      if (*pcVar6 != '\0') goto code_r0x004bb020;
      pcVar6 = pcVar6 + 0x20;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  else {
    if (*param_2 == 3) {
      uStack_30 = *(ulong *)(param_2 + 2);
      _uStack_38 = CONCAT44((int)POPCOUNT(uStack_30),1);
      goto code_r0x004bb039;
    }
    lVar4 = *(long *)(param_2 + 2);
  }
  uStack_30 = 0;
  lVar7 = (ulong)uVar1 - (ulong)uVar5;
  puVar8 = (uint *)((ulong)uVar5 * 0x20 + lVar4);
  do {
    if ((0x3e < (ulong)*puVar8) || (uVar10 = 1L << ((ulong)*puVar8 & 0x3f), uVar10 <= uStack_30))
    goto code_r0x004bb020;
    uStack_30 = uStack_30 | uVar10;
    puVar8 = puVar8 + 8;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  _uStack_38 = CONCAT44((int)POPCOUNT(uStack_30),1);
code_r0x004bb039:
  av_bprint_chars(param_1,0x2b,1);
  av_channel_layout_describe_bprint(&uStack_38,param_1);
  return 0;
code_r0x004bb020:
  uStack_30 = (ulong)uVar5 * 0x20 + lVar4;
  _uStack_38 = CONCAT44(uVar1 - uVar5,2);
  goto code_r0x004bb039;
}

