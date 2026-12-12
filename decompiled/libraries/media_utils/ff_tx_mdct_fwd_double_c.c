/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_fwd_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  
  uVar8 = _UNK_005b1e70;
  lVar5 = *(long *)(param_1 + 4);
  uVar9 = *param_1 >> 2;
  uVar10 = *param_1 >> 1;
  if (0 < (int)uVar10) {
    lVar7 = *(long *)(param_1 + 2);
    uVar11 = (ulong)uVar10;
    lVar14 = -8;
    uVar15 = 0;
    lVar12 = param_3 + uVar11 * 8;
    lVar6 = param_3 + (ulong)(uVar10 * 3) * 8;
    do {
      if (uVar15 < uVar11) {
        dVar17 = *(double *)(lVar12 + lVar14) - *(double *)(lVar12 + uVar15 * 8);
        dVar18 = (double)((ulong)(*(double *)(lVar6 + uVar15 * 8) + *(double *)(lVar6 + lVar14)) ^
                         uVar8);
      }
      else {
        dVar18 = *(double *)(param_3 + uVar11 * -8 + uVar15 * 8) - *(double *)(lVar6 + lVar14);
        dVar17 = (double)((ulong)(*(double *)(lVar12 + uVar15 * 8) +
                                 *(double *)(param_3 + (ulong)(uVar10 * 5) * 8 + lVar14)) ^ uVar8);
      }
      dVar3 = *(double *)(lVar5 + uVar15 * 8);
      lVar14 = lVar14 + -0x10;
      lVar16 = (long)*(int *)(lVar7 + uVar15 * 2) * 0x10;
      *(double *)(param_2 + 8 + lVar16) =
           dVar17 * dVar3 - dVar18 * *(double *)(lVar5 + 8 + uVar15 * 8);
      lVar13 = uVar15 * 8;
      uVar15 = uVar15 + 2;
      *(double *)(param_2 + lVar16) = dVar17 * *(double *)(lVar5 + 8 + lVar13) + dVar18 * dVar3;
    } while (uVar11 * 2 != uVar15);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_2,0x10);
  if (0 < (int)uVar9) {
    param_4 = param_4 >> 3;
    uVar8 = (ulong)uVar9;
    lVar14 = uVar8 * 0x10;
    lVar12 = lVar14 + 8;
    lVar13 = param_4 * lVar12;
    lVar16 = (lVar14 + -8) * param_4;
    lVar6 = param_4 * uVar8 * 0x10;
    lVar7 = (uVar8 * 2 + -2) * param_4 * 8;
    do {
      dVar17 = *(double *)(param_2 + lVar12);
      dVar18 = *(double *)(param_2 + -8 + lVar12);
      dVar3 = *(double *)(param_2 + -0x10 + lVar14);
      dVar4 = *(double *)(param_2 + -8 + lVar14);
      *(double *)(param_2 + lVar16) =
           dVar18 * *(double *)(lVar5 + lVar12) - dVar17 * *(double *)(lVar5 + -8 + lVar12);
      lVar16 = lVar16 + param_4 * -0x10;
      pdVar1 = (double *)(lVar5 + lVar12);
      pdVar2 = (double *)(lVar5 + -8 + lVar12);
      lVar12 = lVar12 + 0x10;
      *(double *)(param_2 + lVar6) = dVar18 * *pdVar2 + dVar17 * *pdVar1;
      lVar6 = lVar6 + param_4 * 0x10;
      *(double *)(param_2 + lVar13) =
           dVar3 * *(double *)(lVar5 + -8 + lVar14) - dVar4 * *(double *)(lVar5 + -0x10 + lVar14);
      lVar13 = lVar13 + param_4 * 0x10;
      *(double *)(param_2 + lVar7) =
           dVar3 * *(double *)(lVar5 + -0x10 + lVar14) + dVar4 * *(double *)(lVar5 + -8 + lVar14);
      lVar7 = lVar7 + param_4 * -0x10;
      lVar14 = lVar14 + -0x10;
    } while (lVar14 != 0);
  }
  return;
}

