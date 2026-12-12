/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int resample_linear_double(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  iVar11 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x38);
  iVar8 = 0;
  if (iVar3 <= iVar11) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      iVar11 = iVar11 - iVar3;
    } while (iVar3 <= iVar11);
  }
  iVar12 = *(int *)(param_1 + 0x2c);
  if (0 < (int)param_4) {
    iVar4 = *(int *)(param_1 + 0x30);
    iVar5 = *(int *)(param_1 + 0x24);
    iVar9 = *(int *)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x20);
    dVar16 = _UNK_005e42f8 / (double)iVar4;
    if ((long)iVar9 < 1) {
      uVar10 = 0;
      do {
        iVar14 = iVar12 + iVar5;
        iVar9 = 0;
        if (iVar4 <= iVar14) {
          iVar9 = iVar4;
        }
        *(double *)(param_2 + uVar10 * 8) = dVar16 * 0.0 * (double)iVar12;
        for (iVar11 = (uint)(iVar4 <= iVar14) + iVar11 + iVar6; iVar3 <= iVar11;
            iVar11 = iVar11 - iVar3) {
          iVar8 = iVar8 + 1;
        }
        iVar12 = iVar14 - iVar9;
        uVar10 = uVar10 + 1;
      } while (uVar10 != param_4);
    }
    else {
      lVar7 = *(long *)(param_1 + 8);
      iVar14 = *(int *)(param_1 + 0x14);
      uVar10 = 0;
      do {
        dVar17 = 0.0;
        lVar15 = 0;
        dVar18 = 0.0;
        lVar1 = lVar7 + (long)(iVar14 * iVar11) * 8;
        do {
          dVar2 = *(double *)(param_3 + (long)iVar8 * 8 + lVar15 * 8);
          dVar18 = dVar2 * *(double *)(lVar1 + lVar15 * 8) + dVar18;
          dVar17 = dVar2 * *(double *)(lVar1 + (long)iVar14 * 8 + lVar15 * 8) + dVar17;
          lVar15 = lVar15 + 1;
        } while (iVar9 != lVar15);
        iVar13 = iVar12 + iVar5;
        *(double *)(param_2 + uVar10 * 8) = dVar16 * (dVar17 - dVar18) * (double)iVar12 + dVar18;
        iVar12 = 0;
        if (iVar4 <= iVar13) {
          iVar12 = iVar4;
        }
        for (iVar11 = iVar11 + iVar6 + (uint)(iVar4 <= iVar13); iVar3 <= iVar11;
            iVar11 = iVar11 - iVar3) {
          iVar8 = iVar8 + 1;
        }
        iVar12 = iVar13 - iVar12;
        uVar10 = uVar10 + 1;
      } while (uVar10 != param_4);
    }
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x2c) = iVar12;
    *(int *)(param_1 + 0x28) = iVar11;
  }
  return iVar8;
}

