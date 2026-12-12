/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ps_add_squares_c(long param_1,long param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  ulong uVar47;
  ulong uVar48;
  
  if ((int)param_3 < 1) {
    return;
  }
  if (param_3 < 4) {
    uVar47 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar48 = 0;
    }
    else {
      uVar48 = 0;
      uVar47 = (ulong)(param_3 & 0x7fffffe0);
      do {
        auVar7 = *(undefined1 (*) [32])(param_2 + uVar48 * 8);
        auVar8 = *(undefined1 (*) [32])(param_2 + 0x20 + uVar48 * 8);
        auVar9 = *(undefined1 (*) [32])(param_2 + 0x40 + uVar48 * 8);
        auVar10 = *(undefined1 (*) [32])(param_2 + 0x60 + uVar48 * 8);
        auVar11 = *(undefined1 (*) [32])(param_2 + 0xa0 + uVar48 * 8);
        auVar12 = *(undefined1 (*) [32])(param_2 + 0x80 + uVar48 * 8);
        auVar13 = *(undefined1 (*) [32])(param_2 + 0xe0 + uVar48 * 8);
        auVar14 = *(undefined1 (*) [32])(param_2 + 0xc0 + uVar48 * 8);
        auVar16 = vshufps_avx(auVar7,auVar8,0x88);
        auVar7 = vshufps_avx(auVar7,auVar8,0xdd);
        auVar8 = vshufps_avx(auVar9,auVar10,0x88);
        auVar9 = vshufps_avx(auVar9,auVar10,0xdd);
        auVar10 = vshufps_avx(auVar12,auVar11,0xdd);
        auVar17 = vshufps_avx(auVar14,auVar13,0xdd);
        auVar11 = vshufps_avx(auVar12,auVar11,0x88);
        auVar12 = vshufps_avx(auVar14,auVar13,0x88);
        auVar7 = vpermpd_avx2(auVar7,0xd8);
        auVar9 = vpermpd_avx2(auVar9,0xd8);
        auVar10 = vpermpd_avx2(auVar10,0xd8);
        auVar13 = vpermpd_avx2(auVar17,0xd8);
        auVar14 = vpermpd_avx2(auVar16,0xd8);
        auVar8 = vpermpd_avx2(auVar8,0xd8);
        auVar11 = vpermpd_avx2(auVar11,0xd8);
        auVar12 = vpermpd_avx2(auVar12,0xd8);
        pfVar1 = (float *)(param_1 + uVar48 * 4);
        fVar3 = pfVar1[1];
        fVar4 = pfVar1[2];
        fVar18 = pfVar1[3];
        fVar19 = pfVar1[4];
        fVar20 = pfVar1[5];
        fVar21 = pfVar1[6];
        fVar22 = pfVar1[7];
        pfVar2 = (float *)(param_1 + 0x20 + uVar48 * 4);
        fVar23 = *pfVar2;
        fVar24 = pfVar2[1];
        fVar25 = pfVar2[2];
        fVar26 = pfVar2[3];
        fVar27 = pfVar2[4];
        fVar28 = pfVar2[5];
        fVar29 = pfVar2[6];
        fVar30 = pfVar2[7];
        pfVar2 = (float *)(param_1 + 0x40 + uVar48 * 4);
        fVar31 = *pfVar2;
        fVar32 = pfVar2[1];
        fVar33 = pfVar2[2];
        fVar34 = pfVar2[3];
        fVar35 = pfVar2[4];
        fVar36 = pfVar2[5];
        fVar37 = pfVar2[6];
        fVar38 = pfVar2[7];
        pfVar2 = (float *)(param_1 + 0x60 + uVar48 * 4);
        fVar39 = *pfVar2;
        fVar40 = pfVar2[1];
        fVar41 = pfVar2[2];
        fVar42 = pfVar2[3];
        fVar43 = pfVar2[4];
        fVar44 = pfVar2[5];
        fVar45 = pfVar2[6];
        fVar46 = pfVar2[7];
        pfVar2 = (float *)(param_1 + uVar48 * 4);
        *pfVar2 = auVar14._0_4_ * auVar14._0_4_ + auVar7._0_4_ * auVar7._0_4_ + *pfVar1;
        pfVar2[1] = auVar14._4_4_ * auVar14._4_4_ + auVar7._4_4_ * auVar7._4_4_ + fVar3;
        pfVar2[2] = auVar14._8_4_ * auVar14._8_4_ + auVar7._8_4_ * auVar7._8_4_ + fVar4;
        pfVar2[3] = auVar14._12_4_ * auVar14._12_4_ + auVar7._12_4_ * auVar7._12_4_ + fVar18;
        pfVar2[4] = auVar14._16_4_ * auVar14._16_4_ + auVar7._16_4_ * auVar7._16_4_ + fVar19;
        pfVar2[5] = auVar14._20_4_ * auVar14._20_4_ + auVar7._20_4_ * auVar7._20_4_ + fVar20;
        pfVar2[6] = auVar14._24_4_ * auVar14._24_4_ + auVar7._24_4_ * auVar7._24_4_ + fVar21;
        pfVar2[7] = auVar14._28_4_ * auVar14._28_4_ + auVar7._28_4_ * auVar7._28_4_ + fVar22;
        pfVar1 = (float *)(param_1 + 0x20 + uVar48 * 4);
        *pfVar1 = auVar8._0_4_ * auVar8._0_4_ + auVar9._0_4_ * auVar9._0_4_ + fVar23;
        pfVar1[1] = auVar8._4_4_ * auVar8._4_4_ + auVar9._4_4_ * auVar9._4_4_ + fVar24;
        pfVar1[2] = auVar8._8_4_ * auVar8._8_4_ + auVar9._8_4_ * auVar9._8_4_ + fVar25;
        pfVar1[3] = auVar8._12_4_ * auVar8._12_4_ + auVar9._12_4_ * auVar9._12_4_ + fVar26;
        pfVar1[4] = auVar8._16_4_ * auVar8._16_4_ + auVar9._16_4_ * auVar9._16_4_ + fVar27;
        pfVar1[5] = auVar8._20_4_ * auVar8._20_4_ + auVar9._20_4_ * auVar9._20_4_ + fVar28;
        pfVar1[6] = auVar8._24_4_ * auVar8._24_4_ + auVar9._24_4_ * auVar9._24_4_ + fVar29;
        pfVar1[7] = auVar8._28_4_ * auVar8._28_4_ + auVar9._28_4_ * auVar9._28_4_ + fVar30;
        pfVar1 = (float *)(param_1 + 0x40 + uVar48 * 4);
        *pfVar1 = auVar11._0_4_ * auVar11._0_4_ + auVar10._0_4_ * auVar10._0_4_ + fVar31;
        pfVar1[1] = auVar11._4_4_ * auVar11._4_4_ + auVar10._4_4_ * auVar10._4_4_ + fVar32;
        pfVar1[2] = auVar11._8_4_ * auVar11._8_4_ + auVar10._8_4_ * auVar10._8_4_ + fVar33;
        pfVar1[3] = auVar11._12_4_ * auVar11._12_4_ + auVar10._12_4_ * auVar10._12_4_ + fVar34;
        pfVar1[4] = auVar11._16_4_ * auVar11._16_4_ + auVar10._16_4_ * auVar10._16_4_ + fVar35;
        pfVar1[5] = auVar11._20_4_ * auVar11._20_4_ + auVar10._20_4_ * auVar10._20_4_ + fVar36;
        pfVar1[6] = auVar11._24_4_ * auVar11._24_4_ + auVar10._24_4_ * auVar10._24_4_ + fVar37;
        pfVar1[7] = auVar11._28_4_ * auVar11._28_4_ + auVar10._28_4_ * auVar10._28_4_ + fVar38;
        pfVar1 = (float *)(param_1 + 0x60 + uVar48 * 4);
        *pfVar1 = auVar12._0_4_ * auVar12._0_4_ + auVar13._0_4_ * auVar13._0_4_ + fVar39;
        pfVar1[1] = auVar12._4_4_ * auVar12._4_4_ + auVar13._4_4_ * auVar13._4_4_ + fVar40;
        pfVar1[2] = auVar12._8_4_ * auVar12._8_4_ + auVar13._8_4_ * auVar13._8_4_ + fVar41;
        pfVar1[3] = auVar12._12_4_ * auVar12._12_4_ + auVar13._12_4_ * auVar13._12_4_ + fVar42;
        pfVar1[4] = auVar12._16_4_ * auVar12._16_4_ + auVar13._16_4_ * auVar13._16_4_ + fVar43;
        pfVar1[5] = auVar12._20_4_ * auVar12._20_4_ + auVar13._20_4_ * auVar13._20_4_ + fVar44;
        pfVar1[6] = auVar12._24_4_ * auVar12._24_4_ + auVar13._24_4_ * auVar13._24_4_ + fVar45;
        pfVar1[7] = auVar12._28_4_ * auVar12._28_4_ + auVar13._28_4_ * auVar13._28_4_ + fVar46;
        uVar48 = uVar48 + 0x20;
      } while (uVar47 != uVar48);
      if ((param_3 & 0x7fffffe0) == param_3) {
        return;
      }
      uVar48 = uVar47;
      if ((param_3 & 0x1c) == 0) goto code_r0x001b01b0;
    }
    uVar47 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar5 = *(undefined1 (*) [16])(param_2 + uVar48 * 8);
      auVar6 = *(undefined1 (*) [16])(param_2 + 0x10 + uVar48 * 8);
      auVar15 = vshufps_avx(auVar5,auVar6,0x88);
      auVar5 = vshufps_avx(auVar5,auVar6,0xdd);
      pfVar1 = (float *)(param_1 + uVar48 * 4);
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      fVar18 = pfVar1[3];
      pfVar2 = (float *)(param_1 + uVar48 * 4);
      *pfVar2 = auVar15._0_4_ * auVar15._0_4_ + auVar5._0_4_ * auVar5._0_4_ + *pfVar1;
      pfVar2[1] = auVar15._4_4_ * auVar15._4_4_ + auVar5._4_4_ * auVar5._4_4_ + fVar3;
      pfVar2[2] = auVar15._8_4_ * auVar15._8_4_ + auVar5._8_4_ * auVar5._8_4_ + fVar4;
      pfVar2[3] = auVar15._12_4_ * auVar15._12_4_ + auVar5._12_4_ * auVar5._12_4_ + fVar18;
      uVar48 = uVar48 + 4;
    } while (uVar47 != uVar48);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x001b01b0:
  do {
    fVar3 = *(float *)(param_2 + 4 + uVar47 * 8);
    fVar4 = *(float *)(param_2 + uVar47 * 8);
    *(float *)(param_1 + uVar47 * 4) =
         fVar4 * fVar4 + fVar3 * fVar3 + *(float *)(param_1 + uVar47 * 4);
    uVar47 = uVar47 + 1;
  } while (param_3 != uVar47);
  return;
}

