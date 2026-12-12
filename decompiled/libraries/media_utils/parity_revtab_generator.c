/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void parity_revtab_generator
               (long param_1,ulong param_2,ulong param_3,int param_4,int param_5,int param_6,
               uint param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  
  uVar5 = (undefined4)param_3;
  iVar14 = (int)param_7 >> 1;
  uVar6 = param_3;
  while (param_8 < iVar14) {
    parity_revtab_generator(param_1,param_2,uVar6,param_4,0,0,iVar14,param_8,param_9,param_10);
    uVar13 = (int)param_7 >> 2;
    param_5 = 1;
    parity_revtab_generator
              (param_1,param_2 & 0xffffffff,uVar5,iVar14 + param_4,1,0,uVar13,param_8,param_9,
               param_10);
    uVar6 = param_3 & 0xffffffff;
    param_6 = 1;
    param_4 = iVar14 + param_4 + uVar13;
    iVar14 = (int)param_7 >> 3;
    param_7 = uVar13;
  }
  bVar15 = param_5 == 0;
  uVar7 = uVar6 & 0xffffffff;
  bVar16 = param_9 == 0;
  if (bVar16 || bVar15) {
    param_6 = 0;
  }
  iVar9 = 0;
  if (param_6 == 0) {
    iVar9 = iVar14;
  }
  if (bVar16 || bVar15) {
    iVar9 = 0;
  }
  if (iVar14 <= param_9) {
    param_9 = iVar14;
  }
  iVar3 = 0;
  if (!bVar16 && !bVar15) {
    iVar3 = param_9;
  }
  if (0 < iVar14) {
    uVar13 = (int)param_2 - 1;
    iVar11 = (iVar3 - (param_7 & 0xfffffffe)) * param_6 + param_4;
    iVar9 = (param_6 + 1) * iVar14 + iVar9 + iVar11;
    if (param_10 == 0) {
      iVar4 = 1;
      do {
        iVar1 = split_radix_permutation(param_4,param_2 & 0xffffffff,uVar7);
        iVar2 = split_radix_permutation(param_4 + 1,param_2 & 0xffffffff,uVar5);
        iVar10 = iVar9 + 1;
        iVar12 = iVar11 + 1;
        *(int *)(param_1 + (long)(int)(-iVar1 & uVar13) * 4) = iVar11;
        *(int *)(param_1 + (long)(int)(-iVar2 & uVar13) * 4) = iVar9;
        iVar11 = iVar12;
        iVar9 = iVar10;
        if ((iVar3 != 0) && (iVar4 % param_9 == 0)) {
          iVar11 = iVar12 + iVar3;
          iVar9 = iVar10 + iVar3;
        }
        uVar7 = param_3 & 0xffffffff;
        param_4 = param_4 + 2;
        iVar1 = (1 - iVar14) + iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar1 != 1);
    }
    else if (iVar3 == 0) {
      lVar8 = 0;
      do {
        iVar3 = split_radix_permutation(param_4,param_2 & 0xffffffff,uVar6 & 0xffffffff);
        iVar4 = split_radix_permutation(param_4 + 1,param_2 & 0xffffffff,uVar5);
        param_4 = param_4 + 2;
        *(uint *)(param_1 + (long)iVar11 * 4 + lVar8 * 4) = -iVar3 & uVar13;
        *(uint *)(param_1 + (long)iVar9 * 4 + lVar8 * 4) = -iVar4 & uVar13;
        lVar8 = lVar8 + 1;
        uVar6 = param_3;
      } while (iVar14 != (int)lVar8);
    }
    else {
      iVar4 = 1;
      do {
        iVar1 = split_radix_permutation(param_4,param_2 & 0xffffffff,uVar7);
        iVar2 = split_radix_permutation(param_4 + 1,param_2 & 0xffffffff,uVar5);
        *(uint *)(param_1 + (long)iVar11 * 4) = -iVar1 & uVar13;
        *(uint *)(param_1 + (long)iVar9 * 4) = -iVar2 & uVar13;
        uVar7 = param_3 & 0xffffffff;
        iVar1 = 0;
        if (iVar4 % param_9 == 0) {
          iVar1 = iVar3;
        }
        param_4 = param_4 + 2;
        iVar11 = iVar11 + 1 + iVar1;
        iVar9 = iVar9 + 1 + iVar1;
        iVar1 = (1 - iVar14) + iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar1 != 1);
    }
  }
  return;
}

