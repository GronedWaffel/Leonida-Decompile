/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2r_double_c(uint *param_1,double *param_2,undefined8 param_3)

{
  ulong uVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  double dVar30;
  
  uVar6 = *param_1;
  uVar29 = (ulong)uVar6;
  pdVar7 = *(double **)(param_1 + 4);
  uVar24 = (int)uVar6 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,0x10);
  dVar3 = *param_2;
  dVar4 = param_2[1];
  lVar22 = (long)(int)uVar24;
  dVar8 = dVar3 + dVar4;
  *param_2 = dVar8;
  *param_2 = dVar8 * *pdVar7;
  dVar8 = pdVar7[1];
  param_2[lVar22 * 2] = pdVar7[2] * param_2[lVar22 * 2];
  param_2[lVar22 * 2 + 1] = pdVar7[3] * param_2[lVar22 * 2 + 1];
  lVar22 = (long)((int)uVar6 >> 1);
  if ((int)uVar24 < 1) goto code_r0x004e0002;
  lVar27 = 0;
  lVar28 = 0;
  uVar23 = (ulong)uVar24;
  do {
    dVar30 = *(double *)((long)param_2 + lVar27 * 2 + 0x10);
    dVar5 = *(double *)((long)param_2 + lVar28 * 2 + lVar22 * 0x10 + -0x10);
    dVar9 = (dVar30 + dVar5) * pdVar7[4];
    dVar30 = (*(double *)((long)param_2 + lVar27 * 2 + 0x18) +
             *(double *)((long)param_2 + lVar28 * 2 + lVar22 * 0x10 + -8)) * pdVar7[6] *
             *(double *)((long)pdVar7 + lVar27 + 0x48) -
             (dVar30 - dVar5) * pdVar7[7] *
             *(double *)((long)pdVar7 + lVar27 + (long)((int)(uVar6 + 3) >> 2) * 8 + 0x48);
    *(double *)((long)param_2 + lVar27 + 8) = dVar9 + dVar30;
    *(double *)((long)param_2 + lVar28 + uVar29 * 8 + -8) = dVar9 - dVar30;
    lVar28 = lVar28 + -8;
    lVar27 = lVar27 + 8;
  } while (uVar23 * 8 - lVar27 != 0);
  if (uVar24 == 1) goto code_r0x004e0002;
  uVar25 = 1;
  if ((4 < uVar24) && ((uVar29 - lVar22 & 0x1ffffffffffffff0) != 0)) {
    uVar1 = uVar23 - 1;
    if (uVar24 < 0x11) {
      uVar25 = 0;
    }
    else {
      lVar27 = 0;
      uVar25 = uVar1 & 0xfffffffffffffff0;
      do {
        pdVar7 = param_2 + uVar29 + lVar27 + -0x10;
        dVar30 = *pdVar7;
        dVar5 = pdVar7[1];
        dVar9 = pdVar7[2];
        dVar10 = pdVar7[3];
        pdVar7 = param_2 + uVar29 + lVar27 + -0xc;
        dVar11 = *pdVar7;
        dVar12 = pdVar7[1];
        dVar13 = pdVar7[2];
        dVar14 = pdVar7[3];
        pdVar7 = param_2 + uVar29 + lVar27 + -8;
        dVar15 = *pdVar7;
        dVar16 = pdVar7[1];
        dVar17 = pdVar7[2];
        dVar18 = pdVar7[3];
        pdVar7 = param_2 + uVar29 + lVar27 + -4;
        dVar19 = pdVar7[1];
        dVar20 = pdVar7[2];
        dVar21 = pdVar7[3];
        pdVar2 = param_2 + lVar22 + lVar27 + -4;
        *pdVar2 = *pdVar7;
        pdVar2[1] = dVar19;
        pdVar2[2] = dVar20;
        pdVar2[3] = dVar21;
        pdVar7 = param_2 + lVar22 + lVar27 + -8;
        *pdVar7 = dVar15;
        pdVar7[1] = dVar16;
        pdVar7[2] = dVar17;
        pdVar7[3] = dVar18;
        pdVar7 = param_2 + lVar22 + lVar27 + -0xc;
        *pdVar7 = dVar11;
        pdVar7[1] = dVar12;
        pdVar7[2] = dVar13;
        pdVar7[3] = dVar14;
        pdVar7 = param_2 + lVar22 + lVar27 + -0x10;
        *pdVar7 = dVar30;
        pdVar7[1] = dVar5;
        pdVar7[2] = dVar9;
        pdVar7[3] = dVar10;
        lVar27 = lVar27 + -0x10;
      } while (-lVar27 != uVar25);
      if (uVar1 == uVar25) goto code_r0x004e0002;
      if ((uVar1 & 0xc) == 0) {
        uVar25 = uVar25 | 1;
        goto code_r0x004dffda;
      }
    }
    lVar27 = -uVar25;
    uVar26 = uVar1 & 0xfffffffffffffffc;
    uVar25 = uVar26 + 1;
    do {
      pdVar7 = param_2 + uVar29 + lVar27 + -4;
      dVar30 = pdVar7[1];
      dVar5 = pdVar7[2];
      dVar9 = pdVar7[3];
      pdVar2 = param_2 + lVar22 + lVar27 + -4;
      *pdVar2 = *pdVar7;
      pdVar2[1] = dVar30;
      pdVar2[2] = dVar5;
      pdVar2[3] = dVar9;
      lVar27 = lVar27 + -4;
    } while (-lVar27 != uVar26);
    if (uVar1 == uVar26) goto code_r0x004e0002;
  }
code_r0x004dffda:
  lVar27 = -uVar25;
  do {
    param_2[lVar22 + lVar27] = param_2[uVar29 + lVar27];
    lVar27 = lVar27 + -1;
  } while (-lVar27 != uVar23);
code_r0x004e0002:
  param_2[lVar22] = (dVar3 - dVar4) * dVar8;
  return;
}

