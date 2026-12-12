/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int resample_common_float(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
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
          *(float *)(param_2 + uVar17 * 4) =
               *(float *)(param_3 + (long)iVar9 * 4) *
               *(float *)(lVar8 + (long)(iVar10 * iVar19) * 4);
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
        (*(code *)PTR_memset_0058b470)(param_2,0,uVar18 * 4);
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
        auVar20._0_12_ = ZEXT812(0);
        auVar20._12_4_ = 0;
        lVar1 = lVar8 + (long)(iVar10 * iVar19) * 4;
        lVar12 = 0;
        do {
          uVar2 = *(undefined8 *)(param_3 + (long)iVar9 * 4 + lVar12 * 4);
          uVar3 = *(undefined8 *)(lVar1 + lVar12 * 4);
          lVar13 = lVar12 + 2;
          uVar16 = lVar12 + 3;
          auVar21._0_4_ = (float)uVar2 * (float)uVar3 + auVar20._0_4_;
          auVar21._4_4_ =
               (float)((ulong)uVar2 >> 0x20) * (float)((ulong)uVar3 >> 0x20) + auVar20._4_4_;
          auVar21._8_4_ = auVar20._8_4_ + 0.0;
          auVar21._12_4_ = auVar20._12_4_ + 0.0;
          lVar12 = lVar13;
          auVar20 = auVar21;
        } while (uVar16 < (ulong)(long)iVar15);
        if ((int)lVar13 < iVar15) {
          auVar20 = ZEXT416((uint)(*(float *)(param_3 + (long)(iVar9 + (int)lVar13) * 4) *
                                   *(float *)(lVar1 + lVar13 * 4) + auVar21._0_4_));
        }
        iVar11 = iVar11 + iVar5;
        auVar21 = vmovshdup_avx(auVar21);
        *(float *)(param_2 + uVar17 * 4) = auVar21._0_4_ + auVar20._0_4_;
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

