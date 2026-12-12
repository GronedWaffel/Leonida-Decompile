/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_fwd_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  
  lVar3 = *(long *)(param_1 + 4);
  uVar4 = *param_1 >> 2;
  uVar11 = *param_1 >> 1;
  if (0 < (int)uVar11) {
    uVar5 = (ulong)uVar11;
    lVar15 = -4;
    uVar16 = 0;
    lVar6 = param_3 + uVar5 * 4;
    lVar7 = param_3 + (ulong)(uVar11 * 3) * 4;
    lVar13 = *(long *)(param_1 + 2);
    do {
      if (uVar16 < uVar5) {
        iVar17 = *(int *)(lVar6 + lVar15) - *(int *)(lVar6 + uVar16 * 4);
        iVar9 = -(*(int *)(lVar7 + uVar16 * 4) + *(int *)(lVar7 + lVar15));
      }
      else {
        iVar9 = *(int *)(param_3 + uVar5 * -4 + uVar16 * 4) - *(int *)(lVar7 + lVar15);
        iVar17 = -(*(int *)(lVar6 + uVar16 * 4) +
                  *(int *)(param_3 + (ulong)(uVar11 * 5) * 4 + lVar15));
      }
      lVar12 = (long)*(int *)(lVar3 + uVar16 * 4);
      lVar8 = (long)*(int *)(lVar13 + uVar16 * 2);
      lVar15 = lVar15 + -8;
      lVar10 = (long)(iVar9 + 0x20 >> 6);
      lVar18 = (long)(iVar17 + 0x20 >> 6);
      *(int *)(param_2 + 4 + lVar8 * 8) =
           (int)((lVar12 * lVar18 - *(int *)(lVar3 + 4 + uVar16 * 4) * lVar10) + 0x40000000U >> 0x1f
                );
      lVar14 = uVar16 * 4;
      uVar16 = uVar16 + 2;
      *(int *)(param_2 + lVar8 * 8) =
           (int)((ulong)(lVar12 * lVar10 + 0x40000000 + *(int *)(lVar3 + 4 + lVar14) * lVar18) >>
                0x1f);
    } while (uVar5 * 2 != uVar16);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_2,8);
  if (0 < (int)uVar4) {
    uVar5 = (ulong)uVar4;
    param_4 = param_4 >> 2;
    lVar6 = uVar5 * 8 + 4;
    lVar13 = param_4 * uVar5;
    lVar7 = param_4 * lVar6;
    lVar14 = (uVar5 * 8 + -4) * param_4;
    lVar15 = (uVar5 * 2 + -2) * param_4 * 4;
    do {
      uVar5 = uVar5 - 1;
      lVar8 = (long)*(int *)(param_2 + -4 + lVar6);
      iVar9 = *(int *)(param_2 + lVar6);
      lVar10 = (long)*(int *)(param_2 + uVar5 * 8);
      lVar12 = (long)*(int *)(param_2 + 4 + uVar5 * 8);
      *(int *)(param_2 + lVar14) =
           (int)((*(int *)(lVar3 + lVar6) * lVar8 - (long)*(int *)(lVar3 + -4 + lVar6) * (long)iVar9
                 ) + 0x40000000U >> 0x1f);
      lVar14 = lVar14 + param_4 * -8;
      piVar2 = (int *)(lVar3 + -4 + lVar6);
      piVar1 = (int *)(lVar3 + lVar6);
      lVar6 = lVar6 + 8;
      *(int *)(param_2 + lVar13 * 8) =
           (int)((ulong)(*piVar2 * lVar8 + 0x40000000 + (long)*piVar1 * (long)iVar9) >> 0x1f);
      lVar13 = lVar13 + param_4;
      *(int *)(param_2 + lVar7) =
           (int)((*(int *)(lVar3 + 4 + uVar5 * 8) * lVar10 - *(int *)(lVar3 + uVar5 * 8) * lVar12) +
                 0x40000000U >> 0x1f);
      lVar7 = lVar7 + param_4 * 8;
      *(int *)(param_2 + lVar15) =
           (int)((ulong)(*(int *)(lVar3 + uVar5 * 8) * lVar10 + 0x40000000 +
                        *(int *)(lVar3 + 4 + uVar5 * 8) * lVar12) >> 0x1f);
      lVar15 = lVar15 + param_4 * -8;
    } while (uVar5 != 0);
  }
  return;
}

