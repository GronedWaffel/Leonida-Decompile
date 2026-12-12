/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2r_float_c(uint *param_1,float *param_2,undefined8 param_3)

{
  ulong uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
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
  long lVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  float fVar33;
  
  uVar6 = *param_1;
  uVar32 = (ulong)uVar6;
  pfVar7 = *(float **)(param_1 + 4);
  uVar28 = (int)uVar6 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  fVar3 = *param_2;
  fVar4 = param_2[1];
  lVar26 = (long)(int)uVar28;
  lVar25 = (long)((int)uVar6 >> 1);
  fVar8 = fVar3 + fVar4;
  *param_2 = fVar8;
  *param_2 = fVar8 * *pfVar7;
  fVar8 = pfVar7[1];
  param_2[lVar26 * 2] = pfVar7[2] * param_2[lVar26 * 2];
  param_2[lVar26 * 2 + 1] = pfVar7[3] * param_2[lVar26 * 2 + 1];
  if ((int)uVar28 < 1) goto code_r0x004eba42;
  lVar26 = 0;
  lVar31 = 0;
  uVar27 = (ulong)uVar28;
  do {
    fVar33 = *(float *)((long)param_2 + lVar26 * 2 + 8);
    fVar5 = *(float *)((long)param_2 + lVar31 * 2 + lVar25 * 8 + -8);
    fVar9 = (fVar33 + fVar5) * pfVar7[4];
    fVar33 = (*(float *)((long)param_2 + lVar26 * 2 + 0xc) +
             *(float *)((long)param_2 + lVar31 * 2 + lVar25 * 8 + -4)) * pfVar7[6] *
             *(float *)((long)pfVar7 + lVar26 + 0x24) -
             (fVar33 - fVar5) * pfVar7[7] *
             *(float *)((long)pfVar7 + lVar26 + (long)((int)(uVar6 + 3) >> 2) * 4 + 0x24);
    *(float *)((long)param_2 + lVar26 + 4) = fVar9 + fVar33;
    *(float *)((long)param_2 + lVar31 + uVar32 * 4 + -4) = fVar9 - fVar33;
    lVar31 = lVar31 + -4;
    lVar26 = lVar26 + 4;
  } while (uVar27 * 4 - lVar26 != 0);
  if (uVar28 == 1) goto code_r0x004eba42;
  uVar29 = 1;
  if ((8 < uVar28) && ((uVar32 - lVar25 & 0x3fffffffffffffe0) != 0)) {
    uVar1 = uVar27 - 1;
    if (uVar28 < 0x21) {
      uVar29 = 0;
    }
    else {
      lVar26 = 0;
      uVar29 = uVar1 & 0xffffffffffffffe0;
      do {
        pfVar7 = param_2 + uVar32 + lVar26 + -0x20;
        uVar10 = *(undefined8 *)pfVar7;
        uVar11 = *(undefined8 *)(pfVar7 + 2);
        uVar12 = *(undefined8 *)(pfVar7 + 4);
        uVar13 = *(undefined8 *)(pfVar7 + 6);
        pfVar7 = param_2 + uVar32 + lVar26 + -0x18;
        uVar14 = *(undefined8 *)pfVar7;
        uVar15 = *(undefined8 *)(pfVar7 + 2);
        uVar16 = *(undefined8 *)(pfVar7 + 4);
        uVar17 = *(undefined8 *)(pfVar7 + 6);
        pfVar7 = param_2 + uVar32 + lVar26 + -0x10;
        uVar18 = *(undefined8 *)pfVar7;
        uVar19 = *(undefined8 *)(pfVar7 + 2);
        uVar20 = *(undefined8 *)(pfVar7 + 4);
        uVar21 = *(undefined8 *)(pfVar7 + 6);
        pfVar7 = param_2 + uVar32 + lVar26 + -8;
        uVar22 = *(undefined8 *)(pfVar7 + 2);
        uVar23 = *(undefined8 *)(pfVar7 + 4);
        uVar24 = *(undefined8 *)(pfVar7 + 6);
        pfVar2 = param_2 + lVar25 + lVar26 + -8;
        *(undefined8 *)pfVar2 = *(undefined8 *)pfVar7;
        *(undefined8 *)(pfVar2 + 2) = uVar22;
        *(undefined8 *)(pfVar2 + 4) = uVar23;
        *(undefined8 *)(pfVar2 + 6) = uVar24;
        pfVar7 = param_2 + lVar25 + lVar26 + -0x10;
        *(undefined8 *)pfVar7 = uVar18;
        *(undefined8 *)(pfVar7 + 2) = uVar19;
        *(undefined8 *)(pfVar7 + 4) = uVar20;
        *(undefined8 *)(pfVar7 + 6) = uVar21;
        pfVar7 = param_2 + lVar25 + lVar26 + -0x18;
        *(undefined8 *)pfVar7 = uVar14;
        *(undefined8 *)(pfVar7 + 2) = uVar15;
        *(undefined8 *)(pfVar7 + 4) = uVar16;
        *(undefined8 *)(pfVar7 + 6) = uVar17;
        pfVar7 = param_2 + lVar25 + lVar26 + -0x20;
        *(undefined8 *)pfVar7 = uVar10;
        *(undefined8 *)(pfVar7 + 2) = uVar11;
        *(undefined8 *)(pfVar7 + 4) = uVar12;
        *(undefined8 *)(pfVar7 + 6) = uVar13;
        lVar26 = lVar26 + -0x20;
      } while (-lVar26 != uVar29);
      if (uVar1 == uVar29) goto code_r0x004eba42;
      if ((uVar1 & 0x18) == 0) {
        uVar29 = uVar29 | 1;
        goto code_r0x004eba1a;
      }
    }
    lVar26 = -uVar29;
    uVar30 = uVar1 & 0xfffffffffffffff8;
    uVar29 = uVar30 + 1;
    do {
      pfVar7 = param_2 + uVar32 + lVar26 + -8;
      uVar10 = *(undefined8 *)(pfVar7 + 2);
      uVar11 = *(undefined8 *)(pfVar7 + 4);
      uVar12 = *(undefined8 *)(pfVar7 + 6);
      pfVar2 = param_2 + lVar25 + lVar26 + -8;
      *(undefined8 *)pfVar2 = *(undefined8 *)pfVar7;
      *(undefined8 *)(pfVar2 + 2) = uVar10;
      *(undefined8 *)(pfVar2 + 4) = uVar11;
      *(undefined8 *)(pfVar2 + 6) = uVar12;
      lVar26 = lVar26 + -8;
    } while (-lVar26 != uVar30);
    if (uVar1 == uVar30) goto code_r0x004eba42;
  }
code_r0x004eba1a:
  lVar26 = -uVar29;
  do {
    param_2[lVar25 + lVar26] = param_2[uVar32 + lVar26];
    lVar26 = lVar26 + -1;
  } while (-lVar26 != uVar27);
code_r0x004eba42:
  param_2[lVar25] = (fVar3 - fVar4) * fVar8;
  return;
}

