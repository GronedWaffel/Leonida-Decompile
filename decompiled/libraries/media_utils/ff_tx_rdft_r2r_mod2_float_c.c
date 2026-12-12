/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2r_mod2_float_c(uint *param_1,float *param_2,undefined8 param_3)

{
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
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
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long lVar35;
  uint uVar36;
  ulong uVar37;
  ulong uVar38;
  long lVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  float fVar44;
  
  uVar15 = *param_1;
  uVar37 = (ulong)uVar15;
  pfVar16 = *(float **)(param_1 + 4);
  uVar36 = (int)uVar15 >> 2;
  lVar42 = (long)((int)(uVar15 + 3) >> 2);
  lVar43 = (long)(int)uVar36;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar17 = fVar4 + fVar5;
  *param_2 = fVar17;
  *param_2 = fVar17 * *pfVar16;
  fVar17 = pfVar16[1];
  fVar18 = pfVar16[2] * param_2[lVar43 * 2];
  param_2[lVar43 * 2] = fVar18;
  fVar6 = pfVar16[lVar43 + lVar42 + 8];
  fVar7 = param_2[lVar43 * 2 + 1];
  fVar8 = param_2[lVar43 * 2 + 2];
  fVar9 = param_2[lVar43 * 2 + 3];
  fVar10 = pfVar16[4];
  fVar11 = pfVar16[6];
  fVar12 = pfVar16[7];
  fVar13 = pfVar16[lVar43 + 8];
  lVar35 = (long)((int)uVar15 >> 1);
  if ((int)uVar36 < 1) goto code_r0x004ebcd4;
  lVar39 = 0;
  lVar41 = 0;
  do {
    fVar44 = *(float *)((long)param_2 + lVar39 * 2 + 8);
    fVar14 = *(float *)((long)param_2 + lVar41 * 2 + lVar35 * 8 + -8);
    fVar19 = (fVar44 + fVar14) * pfVar16[4];
    fVar44 = (*(float *)((long)param_2 + lVar39 * 2 + 0xc) +
             *(float *)((long)param_2 + lVar41 * 2 + lVar35 * 8 + -4)) * pfVar16[6] *
             *(float *)((long)pfVar16 + lVar39 + 0x24) -
             (fVar44 - fVar14) * pfVar16[7] * *(float *)((long)pfVar16 + lVar39 + lVar42 * 4 + 0x24)
    ;
    *(float *)((long)param_2 + lVar39 + 4) = fVar19 + fVar44;
    *(float *)((long)param_2 + lVar41 + uVar37 * 4 + -4) = fVar19 - fVar44;
    lVar41 = lVar41 + -4;
    lVar39 = lVar39 + 4;
  } while ((lVar43 + 1U & 0xffffffff) * 4 + -4 != lVar39);
  if (uVar36 == 1) goto code_r0x004ebcd4;
  uVar38 = 1;
  if ((8 < uVar36) && ((uVar37 - lVar35 & 0x3fffffffffffffe0) != 0)) {
    uVar1 = (ulong)uVar36 - 1;
    if (uVar36 < 0x21) {
      uVar38 = 0;
    }
    else {
      lVar42 = 0;
      uVar38 = uVar1 & 0xffffffffffffffe0;
      do {
        pfVar3 = param_2 + uVar37 + lVar42 + -0x20;
        uVar20 = *(undefined8 *)pfVar3;
        uVar21 = *(undefined8 *)(pfVar3 + 2);
        uVar22 = *(undefined8 *)(pfVar3 + 4);
        uVar23 = *(undefined8 *)(pfVar3 + 6);
        pfVar3 = param_2 + uVar37 + lVar42 + -0x18;
        uVar24 = *(undefined8 *)pfVar3;
        uVar25 = *(undefined8 *)(pfVar3 + 2);
        uVar26 = *(undefined8 *)(pfVar3 + 4);
        uVar27 = *(undefined8 *)(pfVar3 + 6);
        pfVar3 = param_2 + uVar37 + lVar42 + -0x10;
        uVar28 = *(undefined8 *)pfVar3;
        uVar29 = *(undefined8 *)(pfVar3 + 2);
        uVar30 = *(undefined8 *)(pfVar3 + 4);
        uVar31 = *(undefined8 *)(pfVar3 + 6);
        pfVar3 = param_2 + uVar37 + lVar42 + -8;
        uVar32 = *(undefined8 *)(pfVar3 + 2);
        uVar33 = *(undefined8 *)(pfVar3 + 4);
        uVar34 = *(undefined8 *)(pfVar3 + 6);
        pfVar2 = param_2 + lVar35 + lVar42 + -8;
        *(undefined8 *)pfVar2 = *(undefined8 *)pfVar3;
        *(undefined8 *)(pfVar2 + 2) = uVar32;
        *(undefined8 *)(pfVar2 + 4) = uVar33;
        *(undefined8 *)(pfVar2 + 6) = uVar34;
        pfVar3 = param_2 + lVar35 + lVar42 + -0x10;
        *(undefined8 *)pfVar3 = uVar28;
        *(undefined8 *)(pfVar3 + 2) = uVar29;
        *(undefined8 *)(pfVar3 + 4) = uVar30;
        *(undefined8 *)(pfVar3 + 6) = uVar31;
        pfVar3 = param_2 + lVar35 + lVar42 + -0x18;
        *(undefined8 *)pfVar3 = uVar24;
        *(undefined8 *)(pfVar3 + 2) = uVar25;
        *(undefined8 *)(pfVar3 + 4) = uVar26;
        *(undefined8 *)(pfVar3 + 6) = uVar27;
        pfVar3 = param_2 + lVar35 + lVar42 + -0x20;
        *(undefined8 *)pfVar3 = uVar20;
        *(undefined8 *)(pfVar3 + 2) = uVar21;
        *(undefined8 *)(pfVar3 + 4) = uVar22;
        *(undefined8 *)(pfVar3 + 6) = uVar23;
        lVar42 = lVar42 + -0x20;
      } while (-lVar42 != uVar38);
      if (uVar1 == uVar38) goto code_r0x004ebcd4;
      if ((uVar1 & 0x18) == 0) {
        uVar38 = uVar38 | 1;
        goto code_r0x004ebcaa;
      }
    }
    lVar42 = -uVar38;
    uVar40 = uVar1 & 0xfffffffffffffff8;
    uVar38 = uVar40 + 1;
    do {
      pfVar3 = param_2 + uVar37 + lVar42 + -8;
      uVar20 = *(undefined8 *)(pfVar3 + 2);
      uVar21 = *(undefined8 *)(pfVar3 + 4);
      uVar22 = *(undefined8 *)(pfVar3 + 6);
      pfVar2 = param_2 + lVar35 + lVar42 + -8;
      *(undefined8 *)pfVar2 = *(undefined8 *)pfVar3;
      *(undefined8 *)(pfVar2 + 2) = uVar20;
      *(undefined8 *)(pfVar2 + 4) = uVar21;
      *(undefined8 *)(pfVar2 + 6) = uVar22;
      lVar42 = lVar42 + -8;
    } while (-lVar42 != uVar40);
    if (uVar1 == uVar40) goto code_r0x004ebcd4;
  }
code_r0x004ebcaa:
  lVar42 = -uVar38;
  do {
    param_2[lVar35 + lVar42] = param_2[uVar37 + lVar42];
    lVar42 = lVar42 + -1;
  } while (-lVar42 != (ulong)uVar36);
code_r0x004ebcd4:
  param_2[lVar35] = (fVar4 - fVar5) * fVar17;
  param_2[lVar43 + 1U] =
       ((fVar18 + fVar8) * fVar10 +
       -(fVar11 * (fVar7 + fVar9) * fVar13) + fVar6 * fVar12 * (fVar18 - fVar8)) * pfVar16[5];
  return;
}

