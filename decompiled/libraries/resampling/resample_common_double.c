/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int resample_common_double(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double dVar22;
  
  iVar19 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x38);
  iVar9 = 0;
  if (iVar4 <= iVar19) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      iVar19 = iVar19 - iVar4;
    } while (iVar4 <= iVar19);
  }
  iVar11 = *(int *)(param_1 + 0x2c);
  if (0 < (int)param_4) {
    uVar18 = (ulong)param_4;
    lVar8 = *(long *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0x24);
    iVar6 = *(int *)(param_1 + 0x20);
    iVar10 = *(int *)(param_1 + 0x14);
    iVar15 = *(int *)(param_1 + 0x10);
    iVar7 = *(int *)(param_1 + 0x30);
    if ((long)iVar15 < 2) {
      if (iVar15 == 1) {
        uVar17 = 0;
        do {
          iVar11 = iVar11 + iVar5;
          *(double *)(param_2 + uVar17 * 8) =
               *(double *)(param_3 + (long)iVar9 * 8) *
               *(double *)(lVar8 + (long)(iVar10 * iVar19) * 8);
          iVar15 = 0;
          if (iVar7 <= iVar11) {
            iVar15 = iVar7;
          }
          for (iVar19 = (uint)(iVar7 <= iVar11) + iVar19 + iVar6; iVar4 <= iVar19;
              iVar19 = iVar19 - iVar4) {
            iVar9 = iVar9 + 1;
          }
          iVar11 = iVar11 - iVar15;
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar18);
      }
      else {
        uVar17 = 0;
        (*(code *)PTR_memset_0058b470)(param_2,0,uVar18 * 8);
        do {
          iVar11 = iVar11 + iVar5;
          iVar10 = 0;
          if (iVar7 <= iVar11) {
            iVar10 = iVar7;
          }
          for (iVar19 = (uint)(iVar7 <= iVar11) + iVar19 + iVar6; iVar4 <= iVar19;
              iVar19 = iVar19 - iVar4) {
            iVar9 = iVar9 + 1;
          }
          iVar11 = iVar11 - iVar10;
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar18);
      }
    }
    else {
      uVar17 = 0;
      do {
        lVar1 = lVar8 + (long)(iVar10 * iVar19) * 8;
        lVar12 = 0;
        auVar20 = ZEXT816(0);
        do {
          pdVar2 = (double *)(param_3 + (long)iVar9 * 8 + lVar12 * 8);
          pdVar3 = (double *)(lVar1 + lVar12 * 8);
          auVar21._0_8_ = *pdVar2 * *pdVar3 + auVar20._0_8_;
          auVar21._8_8_ = pdVar2[1] * pdVar3[1] + auVar20._8_8_;
          lVar13 = lVar12 + 2;
          uVar16 = lVar12 + 3;
          lVar12 = lVar13;
          auVar20 = auVar21;
        } while (uVar16 < (ulong)(long)iVar15);
        dVar22 = auVar21._0_8_;
        if ((int)lVar13 < iVar15) {
          dVar22 = *(double *)(param_3 + (long)(iVar9 + (int)lVar13) * 8) *
                   *(double *)(lVar1 + lVar13 * 8) + auVar21._0_8_;
        }
        iVar11 = iVar11 + iVar5;
        auVar20 = vshufpd_avx(auVar21,auVar21,1);
        *(double *)(param_2 + uVar17 * 8) = auVar20._0_8_ + dVar22;
        iVar14 = 0;
        if (iVar7 <= iVar11) {
          iVar14 = iVar7;
        }
        for (iVar19 = (uint)(iVar7 <= iVar11) + iVar19 + iVar6; iVar4 <= iVar19;
            iVar19 = iVar19 - iVar4) {
          iVar9 = iVar9 + 1;
        }
        iVar11 = iVar11 - iVar14;
        uVar17 = uVar17 + 1;
      } while (uVar17 != uVar18);
    }
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x2c) = iVar11;
    *(int *)(param_1 + 0x28) = iVar19;
  }
  return iVar9;
}

