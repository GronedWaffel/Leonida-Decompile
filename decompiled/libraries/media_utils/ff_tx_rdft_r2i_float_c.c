/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2i_float_c(uint *param_1,float *param_2,undefined8 param_3)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
  long lVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  float *pfVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  float fVar28;
  
  uVar23 = *param_1;
  uVar27 = (ulong)uVar23;
  pfVar3 = *(float **)(param_1 + 4);
  uVar26 = (int)uVar23 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  fVar28 = *param_2;
  lVar20 = (long)(int)uVar26;
  *param_2 = fVar28 + param_2[1];
  *param_2 = (fVar28 + param_2[1]) * *pfVar3;
  param_2[lVar20 * 2] = pfVar3[2] * param_2[lVar20 * 2];
  param_2[lVar20 * 2 + 1] = pfVar3[3] * param_2[lVar20 * 2 + 1];
  if ((int)uVar26 < 1) {
    return;
  }
  iVar21 = uVar23 - 2;
  lVar25 = 0;
  lVar20 = (long)((int)uVar23 >> 1);
  pfVar24 = param_2 + lVar20 * 2 + -1;
  do {
    fVar28 = *(float *)((long)param_2 + lVar25 * 2 + 0xc);
    fVar2 = *pfVar24;
    pfVar1 = pfVar24 + -1;
    pfVar24 = pfVar24 + -2;
    fVar4 = (fVar28 - fVar2) * pfVar3[5];
    fVar28 = (fVar28 + fVar2) * pfVar3[6] *
             *(float *)((long)pfVar3 + lVar25 + (long)((int)(uVar23 + 3) >> 2) * 4 + 0x24) +
             (*(float *)((long)param_2 + lVar25 * 2 + 8) - *pfVar1) * pfVar3[7] *
             *(float *)((long)pfVar3 + lVar25 + 0x24);
    *(float *)((long)param_2 + lVar25) = fVar28 - fVar4;
    param_2[iVar21] = fVar4 + fVar28;
    iVar21 = iVar21 + -1;
    lVar25 = lVar25 + 4;
  } while ((ulong)uVar26 * 4 - lVar25 != 0);
  uVar22 = 1;
  if ((7 < uVar26) && ((uVar27 - lVar20 & 0x3fffffffffffffe0) != 0)) {
    if (uVar26 < 0x20) {
      uVar22 = 0;
    }
    else {
      lVar25 = 0;
      uVar22 = (ulong)(uVar26 & 0x7fffffe0);
      do {
        pfVar3 = param_2 + uVar27 + lVar25 + -0x20;
        uVar5 = *(undefined8 *)pfVar3;
        uVar6 = *(undefined8 *)(pfVar3 + 2);
        uVar7 = *(undefined8 *)(pfVar3 + 4);
        uVar8 = *(undefined8 *)(pfVar3 + 6);
        pfVar3 = param_2 + uVar27 + lVar25 + -0x18;
        uVar9 = *(undefined8 *)pfVar3;
        uVar10 = *(undefined8 *)(pfVar3 + 2);
        uVar11 = *(undefined8 *)(pfVar3 + 4);
        uVar12 = *(undefined8 *)(pfVar3 + 6);
        pfVar3 = param_2 + uVar27 + lVar25 + -0x10;
        uVar13 = *(undefined8 *)pfVar3;
        uVar14 = *(undefined8 *)(pfVar3 + 2);
        uVar15 = *(undefined8 *)(pfVar3 + 4);
        uVar16 = *(undefined8 *)(pfVar3 + 6);
        pfVar3 = param_2 + uVar27 + lVar25 + -8;
        uVar17 = *(undefined8 *)(pfVar3 + 2);
        uVar18 = *(undefined8 *)(pfVar3 + 4);
        uVar19 = *(undefined8 *)(pfVar3 + 6);
        pfVar24 = param_2 + lVar20 + lVar25 + -8;
        *(undefined8 *)pfVar24 = *(undefined8 *)pfVar3;
        *(undefined8 *)(pfVar24 + 2) = uVar17;
        *(undefined8 *)(pfVar24 + 4) = uVar18;
        *(undefined8 *)(pfVar24 + 6) = uVar19;
        pfVar3 = param_2 + lVar20 + lVar25 + -0x10;
        *(undefined8 *)pfVar3 = uVar13;
        *(undefined8 *)(pfVar3 + 2) = uVar14;
        *(undefined8 *)(pfVar3 + 4) = uVar15;
        *(undefined8 *)(pfVar3 + 6) = uVar16;
        pfVar3 = param_2 + lVar20 + lVar25 + -0x18;
        *(undefined8 *)pfVar3 = uVar9;
        *(undefined8 *)(pfVar3 + 2) = uVar10;
        *(undefined8 *)(pfVar3 + 4) = uVar11;
        *(undefined8 *)(pfVar3 + 6) = uVar12;
        pfVar3 = param_2 + lVar20 + lVar25 + -0x20;
        *(undefined8 *)pfVar3 = uVar5;
        *(undefined8 *)(pfVar3 + 2) = uVar6;
        *(undefined8 *)(pfVar3 + 4) = uVar7;
        *(undefined8 *)(pfVar3 + 6) = uVar8;
        lVar25 = lVar25 + -0x20;
      } while (-lVar25 != uVar22);
      if ((uVar26 & 0x7fffffe0) == uVar26) {
        return;
      }
      if ((uVar26 & 0x18) == 0) {
        uVar22 = uVar22 | 1;
        goto code_r0x004ebf19;
      }
    }
    lVar25 = -uVar22;
    uVar23 = uVar26 & 0x7ffffff8;
    uVar22 = (ulong)uVar23 + 1;
    do {
      pfVar3 = param_2 + uVar27 + lVar25 + -8;
      uVar5 = *(undefined8 *)(pfVar3 + 2);
      uVar6 = *(undefined8 *)(pfVar3 + 4);
      uVar7 = *(undefined8 *)(pfVar3 + 6);
      pfVar24 = param_2 + lVar20 + lVar25 + -8;
      *(undefined8 *)pfVar24 = *(undefined8 *)pfVar3;
      *(undefined8 *)(pfVar24 + 2) = uVar5;
      *(undefined8 *)(pfVar24 + 4) = uVar6;
      *(undefined8 *)(pfVar24 + 6) = uVar7;
      lVar25 = lVar25 + -8;
    } while (-lVar25 != (ulong)uVar23);
    if (uVar23 == uVar26) {
      return;
    }
  }
code_r0x004ebf19:
  lVar25 = -uVar22;
  do {
    param_2[lVar20 + lVar25] = param_2[uVar27 + lVar25];
    lVar25 = lVar25 + -1;
  } while (-lVar25 != (ulong)(uVar26 + 1));
  return;
}

