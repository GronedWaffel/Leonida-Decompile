/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int decode_cabac_intra_mb_type(long param_1,ulong param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = param_1 + 0x83d0 + (param_2 & 0xffffffff);
  if (param_3 == 0) {
    iVar2 = get_cabac_noinline(param_1 + 0x83b0,lVar7);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    uVar4 = (ulong)((*(byte *)(param_1 + 0x5218) & 6) != 0);
    uVar6 = uVar4 + 1;
    if ((*(byte *)(param_1 + 0x5210) & 6) == 0) {
      uVar6 = uVar4;
    }
    iVar2 = get_cabac_noinline(param_1 + 0x83b0,uVar6 + lVar7);
    if (iVar2 == 0) {
      return 0;
    }
    lVar7 = lVar7 + 2;
  }
  iVar3 = *(int *)(param_1 + 0x83b4);
  iVar2 = iVar3 + -2;
  *(int *)(param_1 + 0x83b4) = iVar2;
  if (*(int *)(param_1 + 0x83b0) < iVar2 * 0x20000) {
    uVar5 = iVar3 - 0x102U >> 0x1f;
    iVar3 = *(int *)(param_1 + 0x83b0) << uVar5;
    *(int *)(param_1 + 0x83b4) = iVar2 << uVar5;
    *(int *)(param_1 + 0x83b0) = iVar3;
    if ((short)iVar3 == 0) {
      pbVar1 = *(byte **)(param_1 + 0x83c0);
      *(uint *)(param_1 + 0x83b0) = iVar3 + -0xffff + (uint)*pbVar1 * 0x200 + (uint)pbVar1[1] * 2;
      *(byte **)(param_1 + 0x83c0) = pbVar1 + 2;
    }
  }
  else if (*(int *)(param_1 + 0x83c0) != *(int *)(param_1 + 0x83b8)) {
    return 0x19;
  }
  param_1 = param_1 + 0x83b0;
  iVar2 = get_cabac_noinline(param_1,lVar7 + 1);
  iVar3 = get_cabac_noinline(param_1,lVar7 + 2);
  uVar6 = (ulong)param_3;
  if (iVar3 == 0) {
    uVar5 = iVar2 * 0xc | 1;
  }
  else {
    iVar3 = get_cabac_noinline(param_1,lVar7 + 2 + uVar6);
    uVar5 = iVar2 * 0xc + 5U + iVar3 * 4;
  }
  iVar2 = get_cabac_noinline(param_1,lVar7 + 3 + uVar6);
  iVar3 = get_cabac_noinline(param_1,lVar7 + 3 + uVar6 * 2);
  return iVar3 + uVar5 + iVar2 * 2;
}

