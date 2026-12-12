/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int resample_linear_float(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  
  iVar10 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x38);
  iVar8 = 0;
  if (iVar3 <= iVar10) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 - iVar3;
    } while (iVar3 <= iVar10);
  }
  iVar11 = *(int *)(param_1 + 0x2c);
  if (0 < (int)param_4) {
    iVar4 = *(int *)(param_1 + 0x30);
    iVar5 = *(int *)(param_1 + 0x24);
    iVar15 = *(int *)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x20);
    dVar16 = _UNK_005e42f8 / (double)iVar4;
    if ((long)iVar15 < 1) {
      uVar9 = 0;
      do {
        iVar13 = iVar11 + iVar5;
        iVar15 = 0;
        if (iVar4 <= iVar13) {
          iVar15 = iVar4;
        }
        *(float *)(param_2 + uVar9 * 4) = (float)(dVar16 * 0.0 * (double)iVar11);
        for (iVar10 = (uint)(iVar4 <= iVar13) + iVar10 + iVar6; iVar3 <= iVar10;
            iVar10 = iVar10 - iVar3) {
          iVar8 = iVar8 + 1;
        }
        iVar11 = iVar13 - iVar15;
        uVar9 = uVar9 + 1;
      } while (uVar9 != param_4);
    }
    else {
      lVar7 = *(long *)(param_1 + 8);
      iVar13 = *(int *)(param_1 + 0x14);
      uVar9 = 0;
      do {
        fVar17 = 0.0;
        lVar14 = 0;
        fVar18 = 0.0;
        lVar1 = lVar7 + (long)(iVar13 * iVar10) * 4;
        do {
          fVar2 = *(float *)(param_3 + (long)iVar8 * 4 + lVar14 * 4);
          fVar18 = fVar2 * *(float *)(lVar1 + lVar14 * 4) + fVar18;
          fVar17 = fVar2 * *(float *)(lVar1 + (long)iVar13 * 4 + lVar14 * 4) + fVar17;
          lVar14 = lVar14 + 1;
        } while (iVar15 != lVar14);
        iVar12 = iVar11 + iVar5;
        *(float *)(param_2 + uVar9 * 4) =
             (float)(dVar16 * (double)(fVar17 - fVar18) * (double)iVar11 + (double)fVar18);
        iVar11 = 0;
        if (iVar4 <= iVar12) {
          iVar11 = iVar4;
        }
        for (iVar10 = iVar10 + iVar6 + (uint)(iVar4 <= iVar12); iVar3 <= iVar10;
            iVar10 = iVar10 - iVar3) {
          iVar8 = iVar8 + 1;
        }
        iVar11 = iVar12 - iVar11;
        uVar9 = uVar9 + 1;
      } while (uVar9 != param_4);
    }
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x2c) = iVar11;
    *(int *)(param_1 + 0x28) = iVar10;
  }
  return iVar8;
}

