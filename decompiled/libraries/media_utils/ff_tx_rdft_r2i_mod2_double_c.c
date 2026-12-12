/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2i_mod2_double_c(uint *param_1,double *param_2,undefined8 param_3)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double *pdVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  ulong uVar30;
  uint uVar31;
  double *pdVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  uint uVar36;
  double dVar37;
  
  uVar31 = *param_1;
  uVar34 = (ulong)uVar31;
  pdVar13 = *(double **)(param_1 + 4);
  uVar36 = (int)uVar31 >> 2;
  lVar28 = (long)((int)(uVar31 + 3) >> 2);
  lVar35 = (long)(int)uVar36;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,0x10);
  dVar2 = *param_2;
  *param_2 = dVar2 + param_2[1];
  *param_2 = (dVar2 + param_2[1]) * *pdVar13;
  dVar2 = pdVar13[2];
  dVar3 = param_2[lVar35 * 2];
  param_2[lVar35 * 2] = dVar2 * dVar3;
  dVar4 = param_2[lVar35 * 2 + 1];
  dVar5 = param_2[lVar35 * 2 + 2];
  dVar6 = param_2[lVar35 * 2 + 3];
  dVar7 = pdVar13[5];
  dVar8 = pdVar13[6];
  dVar9 = pdVar13[7];
  dVar10 = pdVar13[lVar35 + lVar28 + 8];
  dVar11 = pdVar13[lVar35 + 8];
  if ((int)uVar36 < 1) goto code_r0x004e0792;
  iVar29 = uVar31 - 2;
  lVar33 = 0;
  lVar27 = (long)((int)uVar31 >> 1);
  pdVar32 = param_2 + lVar27 * 2 + -1;
  do {
    dVar37 = *(double *)((long)param_2 + lVar33 * 2 + 0x18);
    dVar12 = *pdVar32;
    pdVar1 = pdVar32 + -1;
    pdVar32 = pdVar32 + -2;
    dVar14 = (dVar37 - dVar12) * pdVar13[5];
    dVar37 = (dVar37 + dVar12) * pdVar13[6] *
             *(double *)((long)pdVar13 + lVar33 + lVar28 * 8 + 0x48) +
             (*(double *)((long)param_2 + lVar33 * 2 + 0x10) - *pdVar1) * pdVar13[7] *
             *(double *)((long)pdVar13 + lVar33 + 0x48);
    *(double *)((long)param_2 + lVar33) = dVar37 - dVar14;
    param_2[iVar29] = dVar14 + dVar37;
    iVar29 = iVar29 + -1;
    lVar33 = lVar33 + 8;
  } while ((ulong)uVar36 * 8 - lVar33 != 0);
  uVar30 = 1;
  if ((3 < uVar36) && ((uVar34 - lVar27 & 0x1ffffffffffffff0) != 0)) {
    if (uVar36 < 0x10) {
      uVar30 = 0;
    }
    else {
      lVar28 = 0;
      uVar30 = (ulong)(uVar36 & 0x7ffffff0);
      do {
        pdVar13 = param_2 + uVar34 + lVar28 + -0x10;
        dVar37 = *pdVar13;
        dVar12 = pdVar13[1];
        dVar14 = pdVar13[2];
        dVar15 = pdVar13[3];
        pdVar13 = param_2 + uVar34 + lVar28 + -0xc;
        dVar16 = *pdVar13;
        dVar17 = pdVar13[1];
        dVar18 = pdVar13[2];
        dVar19 = pdVar13[3];
        pdVar13 = param_2 + uVar34 + lVar28 + -8;
        dVar20 = *pdVar13;
        dVar21 = pdVar13[1];
        dVar22 = pdVar13[2];
        dVar23 = pdVar13[3];
        pdVar13 = param_2 + uVar34 + lVar28 + -4;
        dVar24 = pdVar13[1];
        dVar25 = pdVar13[2];
        dVar26 = pdVar13[3];
        pdVar32 = param_2 + lVar27 + lVar28 + -4;
        *pdVar32 = *pdVar13;
        pdVar32[1] = dVar24;
        pdVar32[2] = dVar25;
        pdVar32[3] = dVar26;
        pdVar13 = param_2 + lVar27 + lVar28 + -8;
        *pdVar13 = dVar20;
        pdVar13[1] = dVar21;
        pdVar13[2] = dVar22;
        pdVar13[3] = dVar23;
        pdVar13 = param_2 + lVar27 + lVar28 + -0xc;
        *pdVar13 = dVar16;
        pdVar13[1] = dVar17;
        pdVar13[2] = dVar18;
        pdVar13[3] = dVar19;
        pdVar13 = param_2 + lVar27 + lVar28 + -0x10;
        *pdVar13 = dVar37;
        pdVar13[1] = dVar12;
        pdVar13[2] = dVar14;
        pdVar13[3] = dVar15;
        lVar28 = lVar28 + -0x10;
      } while (-lVar28 != uVar30);
      if ((uVar36 & 0x7ffffff0) == uVar36) goto code_r0x004e0792;
      if ((uVar36 & 0xc) == 0) {
        uVar30 = uVar30 | 1;
        goto code_r0x004e0769;
      }
    }
    lVar28 = -uVar30;
    uVar31 = uVar36 & 0x7ffffffc;
    uVar30 = (ulong)uVar31 + 1;
    do {
      pdVar13 = param_2 + uVar34 + lVar28 + -4;
      dVar37 = pdVar13[1];
      dVar12 = pdVar13[2];
      dVar14 = pdVar13[3];
      pdVar32 = param_2 + lVar27 + lVar28 + -4;
      *pdVar32 = *pdVar13;
      pdVar32[1] = dVar37;
      pdVar32[2] = dVar12;
      pdVar32[3] = dVar14;
      lVar28 = lVar28 + -4;
    } while (-lVar28 != (ulong)uVar31);
    if (uVar31 == uVar36) goto code_r0x004e0792;
  }
code_r0x004e0769:
  lVar28 = -uVar30;
  do {
    param_2[lVar27 + lVar28] = param_2[uVar34 + lVar28];
    lVar28 = lVar28 + -1;
  } while (-lVar28 != (ulong)(uVar36 + 1));
code_r0x004e0792:
  param_2[lVar35] =
       dVar7 * (dVar4 - dVar6) +
       (dVar4 + dVar6) * dVar8 * dVar10 + (dVar2 * dVar3 - dVar5) * dVar9 * dVar11;
  return;
}

