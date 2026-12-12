/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ps_mul_pair_single_c(long param_1,long param_2,long param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  
  if ((int)param_4 < 1) {
    return;
  }
  if (param_4 < 4) {
    uVar8 = 0;
  }
  else {
    if (param_4 < 0x10) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      uVar8 = (ulong)(param_4 & 0x7ffffff0);
      do {
        auVar6 = *(undefined1 (*) [32])(param_2 + uVar9 * 8);
        auVar12 = *(undefined1 (*) [32])(param_2 + 0x20 + uVar9 * 8);
        auVar16 = *(undefined1 (*) [32])(param_2 + 0x40 + uVar9 * 8);
        auVar7 = *(undefined1 (*) [32])(param_2 + 0x60 + uVar9 * 8);
        pfVar2 = (float *)(param_3 + 0x20 + uVar9 * 4);
        auVar13 = vshufps_avx(auVar6,auVar12,0x88);
        auVar6 = vshufps_avx(auVar6,auVar12,0xdd);
        auVar12 = vshufps_avx(auVar16,auVar7,0x88);
        auVar16 = vshufps_avx(auVar16,auVar7,0xdd);
        pfVar1 = (float *)(param_3 + uVar9 * 4);
        auVar7 = vpermpd_avx2(auVar13,0xd8);
        auVar6 = vpermpd_avx2(auVar6,0xd8);
        auVar12 = vpermpd_avx2(auVar12,0xd8);
        auVar16 = vpermpd_avx2(auVar16,0xd8);
        auVar13._0_4_ = auVar12._0_4_ * *pfVar2;
        auVar13._4_4_ = auVar12._4_4_ * pfVar2[1];
        auVar13._8_4_ = auVar12._8_4_ * pfVar2[2];
        auVar13._12_4_ = auVar12._12_4_ * pfVar2[3];
        auVar13._16_4_ = auVar12._16_4_ * pfVar2[4];
        auVar13._20_4_ = auVar12._20_4_ * pfVar2[5];
        auVar13._24_4_ = auVar12._24_4_ * pfVar2[6];
        auVar13._28_4_ = auVar12._28_4_ * pfVar2[7];
        auVar15._0_4_ = *pfVar2 * auVar16._0_4_;
        auVar15._4_4_ = pfVar2[1] * auVar16._4_4_;
        auVar15._8_4_ = pfVar2[2] * auVar16._8_4_;
        auVar15._12_4_ = pfVar2[3] * auVar16._12_4_;
        auVar15._16_4_ = pfVar2[4] * auVar16._16_4_;
        auVar15._20_4_ = pfVar2[5] * auVar16._20_4_;
        auVar15._24_4_ = pfVar2[6] * auVar16._24_4_;
        auVar15._28_4_ = pfVar2[7] * auVar16._28_4_;
        auVar16._0_4_ = auVar7._0_4_ * *pfVar1;
        auVar16._4_4_ = auVar7._4_4_ * pfVar1[1];
        auVar16._8_4_ = auVar7._8_4_ * pfVar1[2];
        auVar16._12_4_ = auVar7._12_4_ * pfVar1[3];
        auVar16._16_4_ = auVar7._16_4_ * pfVar1[4];
        auVar16._20_4_ = auVar7._20_4_ * pfVar1[5];
        auVar16._24_4_ = auVar7._24_4_ * pfVar1[6];
        auVar16._28_4_ = auVar7._28_4_ * pfVar1[7];
        auVar12._0_4_ = *pfVar1 * auVar6._0_4_;
        auVar12._4_4_ = pfVar1[1] * auVar6._4_4_;
        auVar12._8_4_ = pfVar1[2] * auVar6._8_4_;
        auVar12._12_4_ = pfVar1[3] * auVar6._12_4_;
        auVar12._16_4_ = pfVar1[4] * auVar6._16_4_;
        auVar12._20_4_ = pfVar1[5] * auVar6._20_4_;
        auVar12._24_4_ = pfVar1[6] * auVar6._24_4_;
        auVar12._28_4_ = pfVar1[7] * auVar6._28_4_;
        auVar6 = vunpckhps_avx(auVar16,auVar12);
        auVar12 = vunpcklps_avx(auVar16,auVar12);
        auVar16 = vperm2f128_avx(auVar12,auVar6,0x31);
        auVar6 = vperm2f128_avx(auVar12,auVar6,0x20);
        *(undefined1 (*) [32])(param_1 + uVar9 * 8) = auVar6;
        auVar6 = vunpckhps_avx(auVar13,auVar15);
        auVar12 = vunpcklps_avx(auVar13,auVar15);
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar9 * 8) = auVar16;
        auVar16 = vperm2f128_avx(auVar12,auVar6,0x31);
        auVar6 = vperm2f128_avx(auVar12,auVar6,0x20);
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar9 * 8) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar9 * 8) = auVar16;
        uVar9 = uVar9 + 0x10;
      } while (uVar8 != uVar9);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar9 = uVar8;
      if ((param_4 & 0xc) == 0) goto code_r0x001b0330;
    }
    uVar8 = (ulong)(param_4 & 0x7ffffffc);
    do {
      auVar11 = *(undefined1 (*) [16])(param_2 + uVar9 * 8);
      auVar5 = *(undefined1 (*) [16])(param_2 + 0x10 + uVar9 * 8);
      auVar10 = vshufps_avx(auVar11,auVar5,0x88);
      auVar11 = vshufps_avx(auVar11,auVar5,0xdd);
      pfVar1 = (float *)(param_3 + uVar9 * 4);
      auVar14._0_4_ = auVar10._0_4_ * *pfVar1;
      auVar14._4_4_ = auVar10._4_4_ * pfVar1[1];
      auVar14._8_4_ = auVar10._8_4_ * pfVar1[2];
      auVar14._12_4_ = auVar10._12_4_ * pfVar1[3];
      auVar10._0_4_ = *pfVar1 * auVar11._0_4_;
      auVar10._4_4_ = pfVar1[1] * auVar11._4_4_;
      auVar10._8_4_ = pfVar1[2] * auVar11._8_4_;
      auVar10._12_4_ = pfVar1[3] * auVar11._12_4_;
      auVar5 = vunpcklps_avx(auVar14,auVar10);
      auVar11 = vunpckhps_avx(auVar14,auVar10);
      *(undefined1 (*) [16])(param_1 + 0x10 + uVar9 * 8) = auVar11;
      *(undefined1 (*) [16])(param_1 + uVar9 * 8) = auVar5;
      uVar9 = uVar9 + 4;
    } while (uVar8 != uVar9);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x001b0330:
  do {
    uVar4 = *(undefined8 *)(param_2 + uVar8 * 8);
    fVar3 = *(float *)(param_3 + uVar8 * 4);
    auVar11._0_4_ = fVar3 * (float)uVar4;
    auVar11._4_4_ = fVar3 * (float)((ulong)uVar4 >> 0x20);
    auVar11._8_4_ = fVar3 * 0.0;
    auVar11._12_4_ = fVar3 * 0.0;
    uVar4 = vmovlps_avx(auVar11);
    *(undefined8 *)(param_1 + uVar8 * 8) = uVar4;
    uVar8 = uVar8 + 1;
  } while (param_4 != uVar8);
  return;
}

