/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ac3_downmix_5_to_2_symmetric_c(ulong *param_1,undefined8 *param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float *pfVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  long lVar57;
  
  if (0 < (int)param_3) {
    pfVar32 = (float *)*param_2;
    uVar33 = param_1[1];
    uVar34 = param_1[3];
    uVar35 = param_1[2];
    uVar56 = (ulong)param_3;
    fVar7 = *pfVar32;
    fVar8 = pfVar32[1];
    fVar9 = pfVar32[3];
    uVar36 = *param_1;
    uVar37 = param_1[4];
    if (param_3 < 0x18) {
      uVar54 = 0;
    }
    else {
      uVar1 = uVar33 + uVar56 * 4;
      uVar2 = uVar36 + uVar56 * 4;
      uVar3 = uVar34 + uVar56 * 4;
      uVar4 = uVar35 + uVar56 * 4;
      uVar54 = 0;
      uVar55 = 0;
      if ((((uVar1 <= uVar36 || uVar2 <= uVar33) && (uVar3 <= uVar36 || uVar2 <= uVar34)) &&
          (uVar4 <= uVar36 || uVar2 <= uVar35)) &&
         (((uVar54 = uVar55, uVar37 + uVar56 * 4 <= uVar36 || uVar2 <= uVar37 &&
           (uVar3 <= uVar33 || uVar1 <= uVar34)) &&
          ((uVar4 <= uVar33 || uVar1 <= uVar35 && (uVar37 + uVar56 * 4 <= uVar33 || uVar1 <= uVar37)
           ))))) {
        lVar57 = 0;
        uVar54 = (ulong)(param_3 & 0x7ffffff8);
        do {
          pfVar32 = (float *)(uVar33 + lVar57);
          fVar38 = *pfVar32;
          fVar39 = pfVar32[1];
          fVar40 = pfVar32[2];
          fVar41 = pfVar32[3];
          fVar42 = pfVar32[4];
          fVar43 = pfVar32[5];
          fVar44 = pfVar32[6];
          fVar45 = pfVar32[7];
          pfVar32 = (float *)(uVar35 + lVar57);
          fVar46 = *pfVar32;
          fVar47 = pfVar32[1];
          fVar48 = pfVar32[2];
          fVar49 = pfVar32[3];
          fVar50 = pfVar32[4];
          fVar51 = pfVar32[5];
          fVar52 = pfVar32[6];
          fVar53 = pfVar32[7];
          pfVar32 = (float *)(uVar36 + lVar57);
          fVar11 = pfVar32[1];
          fVar14 = pfVar32[2];
          fVar17 = pfVar32[3];
          fVar20 = pfVar32[4];
          fVar23 = pfVar32[5];
          fVar26 = pfVar32[6];
          fVar29 = pfVar32[7];
          pfVar5 = (float *)(uVar37 + lVar57);
          fVar10 = *pfVar5;
          fVar12 = pfVar5[1];
          fVar15 = pfVar5[2];
          fVar18 = pfVar5[3];
          fVar21 = pfVar5[4];
          fVar24 = pfVar5[5];
          fVar27 = pfVar5[6];
          fVar30 = pfVar5[7];
          pfVar5 = (float *)(uVar34 + lVar57);
          fVar13 = pfVar5[1];
          fVar16 = pfVar5[2];
          fVar19 = pfVar5[3];
          fVar22 = pfVar5[4];
          fVar25 = pfVar5[5];
          fVar28 = pfVar5[6];
          fVar31 = pfVar5[7];
          pfVar6 = (float *)(uVar36 + lVar57);
          *pfVar6 = fVar9 * *pfVar5 + fVar7 * *pfVar32 + fVar8 * fVar38;
          pfVar6[1] = fVar9 * fVar13 + fVar7 * fVar11 + fVar8 * fVar39;
          pfVar6[2] = fVar9 * fVar16 + fVar7 * fVar14 + fVar8 * fVar40;
          pfVar6[3] = fVar9 * fVar19 + fVar7 * fVar17 + fVar8 * fVar41;
          pfVar6[4] = fVar9 * fVar22 + fVar7 * fVar20 + fVar8 * fVar42;
          pfVar6[5] = fVar9 * fVar25 + fVar7 * fVar23 + fVar8 * fVar43;
          pfVar6[6] = fVar9 * fVar28 + fVar7 * fVar26 + fVar8 * fVar44;
          pfVar6[7] = fVar9 * fVar31 + fVar7 * fVar29 + fVar8 * fVar45;
          pfVar32 = (float *)(uVar33 + lVar57);
          *pfVar32 = fVar9 * fVar10 + fVar8 * fVar38 + fVar7 * fVar46;
          pfVar32[1] = fVar9 * fVar12 + fVar8 * fVar39 + fVar7 * fVar47;
          pfVar32[2] = fVar9 * fVar15 + fVar8 * fVar40 + fVar7 * fVar48;
          pfVar32[3] = fVar9 * fVar18 + fVar8 * fVar41 + fVar7 * fVar49;
          pfVar32[4] = fVar9 * fVar21 + fVar8 * fVar42 + fVar7 * fVar50;
          pfVar32[5] = fVar9 * fVar24 + fVar8 * fVar43 + fVar7 * fVar51;
          pfVar32[6] = fVar9 * fVar27 + fVar8 * fVar44 + fVar7 * fVar52;
          pfVar32[7] = fVar9 * fVar30 + fVar8 * fVar45 + fVar7 * fVar53;
          lVar57 = lVar57 + 0x20;
        } while ((ulong)(param_3 >> 3 & 0xfffffff) << 5 != lVar57);
        if ((param_3 & 0x7ffffff8) == param_3) {
          return;
        }
      }
    }
    do {
      fVar10 = *(float *)(uVar33 + uVar54 * 4);
      fVar11 = *(float *)(uVar35 + uVar54 * 4);
      fVar12 = *(float *)(uVar37 + uVar54 * 4);
      *(float *)(uVar36 + uVar54 * 4) =
           fVar9 * *(float *)(uVar34 + uVar54 * 4) +
           fVar7 * *(float *)(uVar36 + uVar54 * 4) + fVar8 * fVar10;
      *(float *)(uVar33 + uVar54 * 4) = fVar9 * fVar12 + fVar8 * fVar10 + fVar7 * fVar11;
      uVar54 = uVar54 + 1;
    } while (uVar56 != uVar54);
  }
  return;
}

