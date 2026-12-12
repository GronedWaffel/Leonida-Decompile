/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2i_mod2_float_c(uint *param_1,float *param_2,undefined8 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  long lVar30;
  long lVar31;
  int iVar32;
  ulong uVar33;
  uint uVar34;
  float *pfVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  uint uVar39;
  float fVar40;
  
  uVar34 = *param_1;
  uVar37 = (ulong)uVar34;
  pfVar13 = *(float **)(param_1 + 4);
  uVar39 = (int)uVar34 >> 2;
  lVar31 = (long)((int)(uVar34 + 3) >> 2);
  lVar38 = (long)(int)uVar39;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  fVar2 = *param_2;
  *param_2 = fVar2 + param_2[1];
  *param_2 = (fVar2 + param_2[1]) * *pfVar13;
  fVar2 = pfVar13[2];
  fVar3 = param_2[lVar38 * 2];
  param_2[lVar38 * 2] = fVar2 * fVar3;
  fVar4 = param_2[lVar38 * 2 + 1];
  fVar5 = param_2[lVar38 * 2 + 2];
  fVar6 = param_2[lVar38 * 2 + 3];
  fVar7 = pfVar13[5];
  fVar8 = pfVar13[6];
  fVar9 = pfVar13[7];
  fVar10 = pfVar13[lVar38 + lVar31 + 8];
  fVar11 = pfVar13[lVar38 + 8];
  if ((int)uVar39 < 1) goto code_r0x004ec1a2;
  iVar32 = uVar34 - 2;
  lVar36 = 0;
  lVar30 = (long)((int)uVar34 >> 1);
  pfVar35 = param_2 + lVar30 * 2 + -1;
  do {
    fVar40 = *(float *)((long)param_2 + lVar36 * 2 + 0xc);
    fVar12 = *pfVar35;
    pfVar1 = pfVar35 + -1;
    pfVar35 = pfVar35 + -2;
    fVar14 = (fVar40 - fVar12) * pfVar13[5];
    fVar40 = (fVar40 + fVar12) * pfVar13[6] * *(float *)((long)pfVar13 + lVar36 + lVar31 * 4 + 0x24)
             + (*(float *)((long)param_2 + lVar36 * 2 + 8) - *pfVar1) * pfVar13[7] *
               *(float *)((long)pfVar13 + lVar36 + 0x24);
    *(float *)((long)param_2 + lVar36) = fVar40 - fVar14;
    param_2[iVar32] = fVar14 + fVar40;
    iVar32 = iVar32 + -1;
    lVar36 = lVar36 + 4;
  } while ((ulong)uVar39 * 4 - lVar36 != 0);
  uVar33 = 1;
  if ((7 < uVar39) && ((uVar37 - lVar30 & 0x3fffffffffffffe0) != 0)) {
    if (uVar39 < 0x20) {
      uVar33 = 0;
    }
    else {
      lVar31 = 0;
      uVar33 = (ulong)(uVar39 & 0x7fffffe0);
      do {
        pfVar13 = param_2 + uVar37 + lVar31 + -0x20;
        uVar15 = *(undefined8 *)pfVar13;
        uVar16 = *(undefined8 *)(pfVar13 + 2);
        uVar17 = *(undefined8 *)(pfVar13 + 4);
        uVar18 = *(undefined8 *)(pfVar13 + 6);
        pfVar13 = param_2 + uVar37 + lVar31 + -0x18;
        uVar19 = *(undefined8 *)pfVar13;
        uVar20 = *(undefined8 *)(pfVar13 + 2);
        uVar21 = *(undefined8 *)(pfVar13 + 4);
        uVar22 = *(undefined8 *)(pfVar13 + 6);
        pfVar13 = param_2 + uVar37 + lVar31 + -0x10;
        uVar23 = *(undefined8 *)pfVar13;
        uVar24 = *(undefined8 *)(pfVar13 + 2);
        uVar25 = *(undefined8 *)(pfVar13 + 4);
        uVar26 = *(undefined8 *)(pfVar13 + 6);
        pfVar13 = param_2 + uVar37 + lVar31 + -8;
        uVar27 = *(undefined8 *)(pfVar13 + 2);
        uVar28 = *(undefined8 *)(pfVar13 + 4);
        uVar29 = *(undefined8 *)(pfVar13 + 6);
        pfVar35 = param_2 + lVar30 + lVar31 + -8;
        *(undefined8 *)pfVar35 = *(undefined8 *)pfVar13;
        *(undefined8 *)(pfVar35 + 2) = uVar27;
        *(undefined8 *)(pfVar35 + 4) = uVar28;
        *(undefined8 *)(pfVar35 + 6) = uVar29;
        pfVar13 = param_2 + lVar30 + lVar31 + -0x10;
        *(undefined8 *)pfVar13 = uVar23;
        *(undefined8 *)(pfVar13 + 2) = uVar24;
        *(undefined8 *)(pfVar13 + 4) = uVar25;
        *(undefined8 *)(pfVar13 + 6) = uVar26;
        pfVar13 = param_2 + lVar30 + lVar31 + -0x18;
        *(undefined8 *)pfVar13 = uVar19;
        *(undefined8 *)(pfVar13 + 2) = uVar20;
        *(undefined8 *)(pfVar13 + 4) = uVar21;
        *(undefined8 *)(pfVar13 + 6) = uVar22;
        pfVar13 = param_2 + lVar30 + lVar31 + -0x20;
        *(undefined8 *)pfVar13 = uVar15;
        *(undefined8 *)(pfVar13 + 2) = uVar16;
        *(undefined8 *)(pfVar13 + 4) = uVar17;
        *(undefined8 *)(pfVar13 + 6) = uVar18;
        lVar31 = lVar31 + -0x20;
      } while (-lVar31 != uVar33);
      if ((uVar39 & 0x7fffffe0) == uVar39) goto code_r0x004ec1a2;
      if ((uVar39 & 0x18) == 0) {
        uVar33 = uVar33 | 1;
        goto code_r0x004ec179;
      }
    }
    lVar31 = -uVar33;
    uVar34 = uVar39 & 0x7ffffff8;
    uVar33 = (ulong)uVar34 + 1;
    do {
      pfVar13 = param_2 + uVar37 + lVar31 + -8;
      uVar15 = *(undefined8 *)(pfVar13 + 2);
      uVar16 = *(undefined8 *)(pfVar13 + 4);
      uVar17 = *(undefined8 *)(pfVar13 + 6);
      pfVar35 = param_2 + lVar30 + lVar31 + -8;
      *(undefined8 *)pfVar35 = *(undefined8 *)pfVar13;
      *(undefined8 *)(pfVar35 + 2) = uVar15;
      *(undefined8 *)(pfVar35 + 4) = uVar16;
      *(undefined8 *)(pfVar35 + 6) = uVar17;
      lVar31 = lVar31 + -8;
    } while (-lVar31 != (ulong)uVar34);
    if (uVar34 == uVar39) goto code_r0x004ec1a2;
  }
code_r0x004ec179:
  lVar31 = -uVar33;
  do {
    param_2[lVar30 + lVar31] = param_2[uVar37 + lVar31];
    lVar31 = lVar31 + -1;
  } while (-lVar31 != (ulong)(uVar39 + 1));
code_r0x004ec1a2:
  param_2[lVar38] =
       fVar7 * (fVar4 - fVar6) +
       (fVar4 + fVar6) * fVar8 * fVar10 + (fVar2 * fVar3 - fVar5) * fVar9 * fVar11;
  return;
}

