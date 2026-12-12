/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2i_double_c(uint *param_1,double *param_2,undefined8 param_3)

{
  double *pdVar1;
  double dVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  double *pdVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  double dVar25;
  
  uVar20 = *param_1;
  uVar24 = (ulong)uVar20;
  pdVar3 = *(double **)(param_1 + 4);
  uVar23 = (int)uVar20 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,0x10);
  dVar25 = *param_2;
  lVar17 = (long)(int)uVar23;
  *param_2 = dVar25 + param_2[1];
  *param_2 = (dVar25 + param_2[1]) * *pdVar3;
  param_2[lVar17 * 2] = pdVar3[2] * param_2[lVar17 * 2];
  param_2[lVar17 * 2 + 1] = pdVar3[3] * param_2[lVar17 * 2 + 1];
  if ((int)uVar23 < 1) {
    return;
  }
  iVar18 = uVar20 - 2;
  lVar22 = 0;
  lVar17 = (long)((int)uVar20 >> 1);
  pdVar21 = param_2 + lVar17 * 2 + -1;
  do {
    dVar25 = *(double *)((long)param_2 + lVar22 * 2 + 0x18);
    dVar2 = *pdVar21;
    pdVar1 = pdVar21 + -1;
    pdVar21 = pdVar21 + -2;
    dVar4 = (dVar25 - dVar2) * pdVar3[5];
    dVar25 = (dVar25 + dVar2) * pdVar3[6] *
             *(double *)((long)pdVar3 + lVar22 + (long)((int)(uVar20 + 3) >> 2) * 8 + 0x48) +
             (*(double *)((long)param_2 + lVar22 * 2 + 0x10) - *pdVar1) * pdVar3[7] *
             *(double *)((long)pdVar3 + lVar22 + 0x48);
    *(double *)((long)param_2 + lVar22) = dVar25 - dVar4;
    param_2[iVar18] = dVar4 + dVar25;
    iVar18 = iVar18 + -1;
    lVar22 = lVar22 + 8;
  } while ((ulong)uVar23 * 8 - lVar22 != 0);
  uVar19 = 1;
  if ((3 < uVar23) && ((uVar24 - lVar17 & 0x1ffffffffffffff0) != 0)) {
    if (uVar23 < 0x10) {
      uVar19 = 0;
    }
    else {
      lVar22 = 0;
      uVar19 = (ulong)(uVar23 & 0x7ffffff0);
      do {
        pdVar3 = param_2 + uVar24 + lVar22 + -0x10;
        dVar25 = *pdVar3;
        dVar2 = pdVar3[1];
        dVar4 = pdVar3[2];
        dVar5 = pdVar3[3];
        pdVar3 = param_2 + uVar24 + lVar22 + -0xc;
        dVar6 = *pdVar3;
        dVar7 = pdVar3[1];
        dVar8 = pdVar3[2];
        dVar9 = pdVar3[3];
        pdVar3 = param_2 + uVar24 + lVar22 + -8;
        dVar10 = *pdVar3;
        dVar11 = pdVar3[1];
        dVar12 = pdVar3[2];
        dVar13 = pdVar3[3];
        pdVar3 = param_2 + uVar24 + lVar22 + -4;
        dVar14 = pdVar3[1];
        dVar15 = pdVar3[2];
        dVar16 = pdVar3[3];
        pdVar21 = param_2 + lVar17 + lVar22 + -4;
        *pdVar21 = *pdVar3;
        pdVar21[1] = dVar14;
        pdVar21[2] = dVar15;
        pdVar21[3] = dVar16;
        pdVar3 = param_2 + lVar17 + lVar22 + -8;
        *pdVar3 = dVar10;
        pdVar3[1] = dVar11;
        pdVar3[2] = dVar12;
        pdVar3[3] = dVar13;
        pdVar3 = param_2 + lVar17 + lVar22 + -0xc;
        *pdVar3 = dVar6;
        pdVar3[1] = dVar7;
        pdVar3[2] = dVar8;
        pdVar3[3] = dVar9;
        pdVar3 = param_2 + lVar17 + lVar22 + -0x10;
        *pdVar3 = dVar25;
        pdVar3[1] = dVar2;
        pdVar3[2] = dVar4;
        pdVar3[3] = dVar5;
        lVar22 = lVar22 + -0x10;
      } while (-lVar22 != uVar19);
      if ((uVar23 & 0x7ffffff0) == uVar23) {
        return;
      }
      if ((uVar23 & 0xc) == 0) {
        uVar19 = uVar19 | 1;
        goto code_r0x004e04f9;
      }
    }
    lVar22 = -uVar19;
    uVar20 = uVar23 & 0x7ffffffc;
    uVar19 = (ulong)uVar20 + 1;
    do {
      pdVar3 = param_2 + uVar24 + lVar22 + -4;
      dVar25 = pdVar3[1];
      dVar2 = pdVar3[2];
      dVar4 = pdVar3[3];
      pdVar21 = param_2 + lVar17 + lVar22 + -4;
      *pdVar21 = *pdVar3;
      pdVar21[1] = dVar25;
      pdVar21[2] = dVar2;
      pdVar21[3] = dVar4;
      lVar22 = lVar22 + -4;
    } while (-lVar22 != (ulong)uVar20);
    if (uVar20 == uVar23) {
      return;
    }
  }
code_r0x004e04f9:
  lVar22 = -uVar19;
  do {
    param_2[lVar17 + lVar22] = param_2[uVar24 + lVar22];
    lVar22 = lVar22 + -1;
  } while (-lVar22 != (ulong)(uVar23 + 1));
  return;
}

