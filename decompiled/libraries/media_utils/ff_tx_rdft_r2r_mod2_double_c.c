/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2r_mod2_double_c(uint *param_1,double *param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  double *pdVar3;
  double *pdVar4;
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
  uint uVar16;
  double *pdVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  double dVar41;
  
  uVar16 = *param_1;
  uVar34 = (ulong)uVar16;
  pdVar17 = *(double **)(param_1 + 4);
  uVar33 = (int)uVar16 >> 2;
  lVar39 = (long)((int)(uVar16 + 3) >> 2);
  lVar40 = (long)(int)uVar33;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,0x10);
  dVar5 = *param_2;
  dVar6 = param_2[1];
  dVar18 = dVar5 + dVar6;
  *param_2 = dVar18;
  *param_2 = dVar18 * *pdVar17;
  dVar18 = pdVar17[1];
  dVar19 = pdVar17[2] * param_2[lVar40 * 2];
  param_2[lVar40 * 2] = dVar19;
  dVar7 = param_2[lVar40 * 2 + 1];
  uVar1 = lVar40 + 1;
  dVar8 = pdVar17[4];
  dVar9 = pdVar17[6];
  dVar10 = pdVar17[7];
  dVar11 = pdVar17[lVar40 + 8];
  dVar12 = pdVar17[lVar40 + lVar39 + 8];
  dVar13 = param_2[uVar1 * 2];
  dVar14 = param_2[uVar1 * 2 + 1];
  lVar40 = (long)((int)uVar16 >> 1);
  if ((int)uVar33 < 1) goto code_r0x004e02a4;
  lVar36 = 0;
  lVar38 = 0;
  do {
    dVar41 = *(double *)((long)param_2 + lVar36 * 2 + 0x10);
    dVar15 = *(double *)((long)param_2 + lVar38 * 2 + lVar40 * 0x10 + -0x10);
    dVar20 = (dVar41 + dVar15) * pdVar17[4];
    dVar41 = (*(double *)((long)param_2 + lVar36 * 2 + 0x18) +
             *(double *)((long)param_2 + lVar38 * 2 + lVar40 * 0x10 + -8)) * pdVar17[6] *
             *(double *)((long)pdVar17 + lVar36 + 0x48) -
             (dVar41 - dVar15) * pdVar17[7] *
             *(double *)((long)pdVar17 + lVar36 + lVar39 * 8 + 0x48);
    *(double *)((long)param_2 + lVar36 + 8) = dVar20 + dVar41;
    *(double *)((long)param_2 + lVar38 + uVar34 * 8 + -8) = dVar20 - dVar41;
    lVar38 = lVar38 + -8;
    lVar36 = lVar36 + 8;
  } while ((uVar1 & 0xffffffff) * 8 + -8 != lVar36);
  if (uVar33 == 1) goto code_r0x004e02a4;
  uVar35 = 1;
  if ((4 < uVar33) && ((uVar34 - lVar40 & 0x1ffffffffffffff0) != 0)) {
    uVar2 = (ulong)uVar33 - 1;
    if (uVar33 < 0x11) {
      uVar35 = 0;
    }
    else {
      lVar39 = 0;
      uVar35 = uVar2 & 0xfffffffffffffff0;
      do {
        pdVar4 = param_2 + uVar34 + lVar39 + -0x10;
        dVar41 = *pdVar4;
        dVar15 = pdVar4[1];
        dVar20 = pdVar4[2];
        dVar21 = pdVar4[3];
        pdVar4 = param_2 + uVar34 + lVar39 + -0xc;
        dVar22 = *pdVar4;
        dVar23 = pdVar4[1];
        dVar24 = pdVar4[2];
        dVar25 = pdVar4[3];
        pdVar4 = param_2 + uVar34 + lVar39 + -8;
        dVar26 = *pdVar4;
        dVar27 = pdVar4[1];
        dVar28 = pdVar4[2];
        dVar29 = pdVar4[3];
        pdVar4 = param_2 + uVar34 + lVar39 + -4;
        dVar30 = pdVar4[1];
        dVar31 = pdVar4[2];
        dVar32 = pdVar4[3];
        pdVar3 = param_2 + lVar40 + lVar39 + -4;
        *pdVar3 = *pdVar4;
        pdVar3[1] = dVar30;
        pdVar3[2] = dVar31;
        pdVar3[3] = dVar32;
        pdVar4 = param_2 + lVar40 + lVar39 + -8;
        *pdVar4 = dVar26;
        pdVar4[1] = dVar27;
        pdVar4[2] = dVar28;
        pdVar4[3] = dVar29;
        pdVar4 = param_2 + lVar40 + lVar39 + -0xc;
        *pdVar4 = dVar22;
        pdVar4[1] = dVar23;
        pdVar4[2] = dVar24;
        pdVar4[3] = dVar25;
        pdVar4 = param_2 + lVar40 + lVar39 + -0x10;
        *pdVar4 = dVar41;
        pdVar4[1] = dVar15;
        pdVar4[2] = dVar20;
        pdVar4[3] = dVar21;
        lVar39 = lVar39 + -0x10;
      } while (-lVar39 != uVar35);
      if (uVar2 == uVar35) goto code_r0x004e02a4;
      if ((uVar2 & 0xc) == 0) {
        uVar35 = uVar35 | 1;
        goto code_r0x004e027a;
      }
    }
    lVar39 = -uVar35;
    uVar37 = uVar2 & 0xfffffffffffffffc;
    uVar35 = uVar37 + 1;
    do {
      pdVar4 = param_2 + uVar34 + lVar39 + -4;
      dVar41 = pdVar4[1];
      dVar15 = pdVar4[2];
      dVar20 = pdVar4[3];
      pdVar3 = param_2 + lVar40 + lVar39 + -4;
      *pdVar3 = *pdVar4;
      pdVar3[1] = dVar41;
      pdVar3[2] = dVar15;
      pdVar3[3] = dVar20;
      lVar39 = lVar39 + -4;
    } while (-lVar39 != uVar37);
    if (uVar2 == uVar37) goto code_r0x004e02a4;
  }
code_r0x004e027a:
  lVar39 = -uVar35;
  do {
    param_2[lVar40 + lVar39] = param_2[uVar34 + lVar39];
    lVar39 = lVar39 + -1;
  } while (-lVar39 != (ulong)uVar33);
code_r0x004e02a4:
  param_2[lVar40] = (dVar5 - dVar6) * dVar18;
  param_2[uVar1] =
       ((dVar19 + dVar13) * dVar8 +
       -(dVar9 * (dVar7 + dVar14) * dVar11) + dVar12 * dVar10 * (dVar19 - dVar13)) * pdVar17[5];
  return;
}

