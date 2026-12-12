/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mix6to2_float(undefined8 *param_1,undefined8 *param_2,float *param_3,ulong param_4)

{
  float *pfVar1;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  
  if (0 < (long)param_4) {
    pfVar23 = (float *)*param_1;
    pfVar24 = (float *)param_2[2];
    pfVar25 = (float *)param_2[3];
    pfVar26 = (float *)*param_2;
    pfVar27 = (float *)param_2[1];
    pfVar28 = (float *)param_2[4];
    pfVar29 = (float *)param_1[1];
    pfVar30 = (float *)param_2[5];
    if (param_4 < 0x20) {
      uVar33 = 0;
    }
    else {
      pfVar1 = pfVar29 + param_4;
      pfVar2 = pfVar23 + param_4;
      uVar33 = 0;
      uVar32 = 0;
      if (((((pfVar1 <= pfVar23 || pfVar2 <= pfVar29) &&
            (pfVar24 + param_4 <= pfVar23 || pfVar2 <= pfVar24)) &&
           (param_3 + 0xc <= pfVar23 || pfVar2 <= param_3)) &&
          (((uVar33 = uVar32, pfVar25 + param_4 <= pfVar23 || pfVar2 <= pfVar25 &&
            (pfVar26 + param_4 <= pfVar23 || pfVar2 <= pfVar26)) &&
           ((pfVar28 + param_4 <= pfVar23 || pfVar2 <= pfVar28 &&
            ((pfVar27 + param_4 <= pfVar23 || pfVar2 <= pfVar27 &&
             (pfVar30 + param_4 <= pfVar23 || pfVar2 <= pfVar30)))))))) &&
         ((pfVar24 + param_4 <= pfVar29 || pfVar1 <= pfVar24 &&
          (((((param_3 + 0xc <= pfVar29 || pfVar1 <= param_3 &&
              (pfVar25 + param_4 <= pfVar29 || pfVar1 <= pfVar25)) &&
             (pfVar26 + param_4 <= pfVar29 || pfVar1 <= pfVar26)) &&
            ((pfVar28 + param_4 <= pfVar29 || pfVar1 <= pfVar28 &&
             (pfVar27 + param_4 <= pfVar29 || pfVar1 <= pfVar27)))) &&
           (pfVar30 + param_4 <= pfVar29 || pfVar1 <= pfVar30)))))) {
        fVar34 = param_3[0xb];
        fVar4 = param_3[7];
        fVar5 = param_3[4];
        fVar6 = *param_3;
        fVar7 = param_3[3];
        fVar8 = param_3[2];
        uVar32 = 0;
        uVar33 = param_4 & 0x7ffffffffffffff8;
        do {
          pfVar1 = pfVar25 + uVar32;
          pfVar2 = pfVar26 + uVar32;
          fVar13 = pfVar2[1];
          fVar15 = pfVar2[2];
          fVar16 = pfVar2[3];
          fVar18 = pfVar2[4];
          fVar19 = pfVar2[5];
          fVar21 = pfVar2[6];
          fVar22 = pfVar2[7];
          pfVar3 = pfVar24 + uVar32;
          fVar35 = fVar8 * *pfVar3 + fVar7 * *pfVar1;
          fVar36 = fVar8 * pfVar3[1] + fVar7 * pfVar1[1];
          fVar37 = fVar8 * pfVar3[2] + fVar7 * pfVar1[2];
          fVar38 = fVar8 * pfVar3[3] + fVar7 * pfVar1[3];
          fVar39 = fVar8 * pfVar3[4] + fVar7 * pfVar1[4];
          fVar40 = fVar8 * pfVar3[5] + fVar7 * pfVar1[5];
          fVar41 = fVar8 * pfVar3[6] + fVar7 * pfVar1[6];
          fVar42 = fVar8 * pfVar3[7] + fVar7 * pfVar1[7];
          pfVar1 = pfVar28 + uVar32;
          fVar9 = pfVar1[1];
          fVar10 = pfVar1[2];
          fVar11 = pfVar1[3];
          fVar12 = pfVar1[4];
          fVar14 = pfVar1[5];
          fVar17 = pfVar1[6];
          fVar20 = pfVar1[7];
          pfVar3 = pfVar23 + uVar32;
          *pfVar3 = fVar5 * *pfVar1 + *pfVar2 * fVar6 + fVar35;
          pfVar3[1] = fVar5 * fVar9 + fVar13 * fVar6 + fVar36;
          pfVar3[2] = fVar5 * fVar10 + fVar15 * fVar6 + fVar37;
          pfVar3[3] = fVar5 * fVar11 + fVar16 * fVar6 + fVar38;
          pfVar3[4] = fVar5 * fVar12 + fVar18 * fVar6 + fVar39;
          pfVar3[5] = fVar5 * fVar14 + fVar19 * fVar6 + fVar40;
          pfVar3[6] = fVar5 * fVar17 + fVar21 * fVar6 + fVar41;
          pfVar3[7] = fVar5 * fVar20 + fVar22 * fVar6 + fVar42;
          pfVar1 = pfVar27 + uVar32;
          fVar9 = pfVar1[1];
          fVar11 = pfVar1[2];
          fVar14 = pfVar1[3];
          fVar20 = pfVar1[4];
          fVar15 = pfVar1[5];
          fVar18 = pfVar1[6];
          fVar21 = pfVar1[7];
          pfVar2 = pfVar30 + uVar32;
          fVar10 = pfVar2[1];
          fVar12 = pfVar2[2];
          fVar17 = pfVar2[3];
          fVar13 = pfVar2[4];
          fVar16 = pfVar2[5];
          fVar19 = pfVar2[6];
          fVar22 = pfVar2[7];
          pfVar3 = pfVar29 + uVar32;
          *pfVar3 = fVar34 * *pfVar2 + fVar4 * *pfVar1 + fVar35;
          pfVar3[1] = fVar34 * fVar10 + fVar4 * fVar9 + fVar36;
          pfVar3[2] = fVar34 * fVar12 + fVar4 * fVar11 + fVar37;
          pfVar3[3] = fVar34 * fVar17 + fVar4 * fVar14 + fVar38;
          pfVar3[4] = fVar34 * fVar13 + fVar4 * fVar20 + fVar39;
          pfVar3[5] = fVar34 * fVar16 + fVar4 * fVar15 + fVar40;
          pfVar3[6] = fVar34 * fVar19 + fVar4 * fVar18 + fVar41;
          pfVar3[7] = fVar34 * fVar22 + fVar4 * fVar21 + fVar42;
          uVar32 = uVar32 + 8;
        } while (uVar33 != uVar32);
        if (param_4 == uVar33) {
          return;
        }
      }
    }
    lVar31 = 0;
    do {
      fVar34 = pfVar24[uVar33 + lVar31] * param_3[2] + pfVar25[uVar33 + lVar31] * param_3[3];
      pfVar23[uVar33 + lVar31] =
           pfVar28[uVar33 + lVar31] * param_3[4] + pfVar26[uVar33 + lVar31] * *param_3 + fVar34;
      pfVar29[uVar33 + lVar31] =
           pfVar30[uVar33 + lVar31] * param_3[0xb] + pfVar27[uVar33 + lVar31] * param_3[7] + fVar34;
      lVar31 = lVar31 + 1;
    } while (param_4 - uVar33 != lVar31);
  }
  return;
}

