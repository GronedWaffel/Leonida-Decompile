/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgbaf16beToA_c(ulong param_1,long param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [32];
  float fVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar29 [16];
  undefined1 auVar28 [32];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  
  fVar2 = _UNK_005e4d98;
  auVar1 = _UNK_005e23e0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar3 = (ulong)param_5;
  if ((param_5 < 5) ||
     (param_3 = param_2 + 6, param_1 < param_2 + uVar3 * 8 && param_3 < param_1 + uVar3 * 2)) {
    uVar4 = 0;
  }
  else {
    if (param_5 < 0x11) {
      uVar6 = 0;
    }
    else {
      auVar9._4_4_ = _UNK_005e4d98;
      auVar9._0_4_ = _UNK_005e4d98;
      auVar9._8_4_ = _UNK_005e4d98;
      auVar9._12_4_ = _UNK_005e4d98;
      auVar9._16_4_ = _UNK_005e4d98;
      auVar9._20_4_ = _UNK_005e4d98;
      auVar9._24_4_ = _UNK_005e4d98;
      auVar9._28_4_ = _UNK_005e4d98;
      auVar10._0_12_ = ZEXT812(0);
      auVar10._12_4_ = 0;
      param_3 = 0x10;
      if ((param_5 & 0xf) != 0) {
        param_3 = (ulong)(param_5 & 0xf);
      }
      uVar6 = 0;
      uVar4 = uVar3 - param_3;
      do {
        auVar28 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x66 + uVar6 * 8),auVar1);
        auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x46 + uVar6 * 8),auVar1);
        auVar16 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x26 + uVar6 * 8),auVar1);
        auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 6 + uVar6 * 8),auVar1);
        auVar40 = vpackusdw_avx(auVar28._0_16_,auVar28._16_16_);
        auVar25 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar40 = vpackusdw_avx(auVar25,auVar40);
        auVar25 = vpackusdw_avx(auVar16._0_16_,auVar16._16_16_);
        auVar28 = vcvtph2ps_f16c(auVar40);
        auVar40 = vpackusdw_avx(auVar12._0_16_,auVar12._16_16_);
        auVar40 = vpackusdw_avx(auVar40,auVar25);
        auVar23 = vcvtph2ps_f16c(auVar40);
        auVar22._0_4_ = auVar28._0_4_ * fVar2;
        auVar22._4_4_ = auVar28._4_4_ * fVar2;
        auVar22._8_4_ = auVar28._8_4_ * fVar2;
        auVar22._12_4_ = auVar28._12_4_ * fVar2;
        auVar22._16_4_ = auVar28._16_4_ * fVar2;
        auVar22._20_4_ = auVar28._20_4_ * fVar2;
        auVar22._24_4_ = auVar28._24_4_ * fVar2;
        auVar22._28_4_ = auVar28._28_4_ * fVar2;
        auVar16._0_4_ = auVar23._0_4_ * fVar2;
        auVar16._4_4_ = auVar23._4_4_ * fVar2;
        auVar16._8_4_ = auVar23._8_4_ * fVar2;
        auVar16._12_4_ = auVar23._12_4_ * fVar2;
        auVar16._16_4_ = auVar23._16_4_ * fVar2;
        auVar16._20_4_ = auVar23._20_4_ * fVar2;
        auVar16._24_4_ = auVar23._24_4_ * fVar2;
        auVar16._28_4_ = auVar23._28_4_ * fVar2;
        auVar28 = vcmpps_avx(ZEXT1632(auVar10),auVar22,1);
        auVar23._0_4_ = auVar28._0_4_ & (uint)auVar22._0_4_;
        auVar23._4_4_ = auVar28._4_4_ & (uint)auVar22._4_4_;
        auVar23._8_4_ = auVar28._8_4_ & (uint)auVar22._8_4_;
        auVar23._12_4_ = auVar28._12_4_ & (uint)auVar22._12_4_;
        auVar23._16_4_ = auVar28._16_4_ & (uint)auVar22._16_4_;
        auVar23._20_4_ = auVar28._20_4_ & (uint)auVar22._20_4_;
        auVar23._24_4_ = auVar28._24_4_ & (uint)auVar22._24_4_;
        auVar23._28_4_ = auVar28._28_4_ & (uint)auVar22._28_4_;
        auVar23 = vminps_avx(auVar9,auVar23);
        auVar28 = vcmpps_avx(ZEXT1632(auVar10),auVar16,1);
        auVar18 = auVar23._0_16_;
        auVar40 = vmovshdup_avx(auVar18);
        auVar12._0_4_ = auVar28._0_4_ & (uint)auVar16._0_4_;
        auVar12._4_4_ = auVar28._4_4_ & (uint)auVar16._4_4_;
        auVar12._8_4_ = auVar28._8_4_ & (uint)auVar16._8_4_;
        auVar12._12_4_ = auVar28._12_4_ & (uint)auVar16._12_4_;
        auVar12._16_4_ = auVar28._16_4_ & (uint)auVar16._16_4_;
        auVar12._20_4_ = auVar28._20_4_ & (uint)auVar16._20_4_;
        auVar12._24_4_ = auVar28._24_4_ & (uint)auVar16._24_4_;
        auVar12._28_4_ = auVar28._28_4_ & (uint)auVar16._28_4_;
        auVar28 = vminps_avx(auVar9,auVar12);
        auVar25 = auVar28._0_16_;
        auVar26 = vshufps_avx(auVar25,auVar25,0xff);
        auVar19 = vshufpd_avx(auVar25,auVar25,1);
        auVar25 = vmovshdup_avx(auVar25);
        auVar29 = auVar28._16_16_;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (long)ROUND(auVar26._0_4_);
        auVar30._8_8_ = 0;
        auVar30._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar19 = vpunpcklqdq_avx(auVar30,auVar13);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar25 = vpunpcklqdq_avx(auVar31,auVar33);
        auVar26 = vshufpd_avx(auVar29,auVar29,1);
        auVar17._16_16_ = ZEXT116(1) * auVar19;
        auVar17._0_16_ = ZEXT116(0) * auVar19 | ZEXT116(1) * auVar25;
        auVar19 = vshufps_avx(auVar29,auVar29,0xff);
        auVar12 = ZEXT1632(auVar10);
        auVar16 = vpblendw_avx2(auVar12,auVar17,0x11);
        auVar25 = vmovshdup_avx(auVar29);
        auVar29._8_8_ = 0;
        auVar29._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar34._8_8_ = 0;
        auVar34._0_8_ = (long)ROUND(auVar26._0_4_);
        auVar19 = vpunpcklqdq_avx(auVar34,auVar29);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = (long)ROUND(auVar28._16_4_);
        auVar25 = vpunpcklqdq_avx(auVar25,auVar26);
        auVar26 = vshufpd_avx(auVar18,auVar18,1);
        auVar28._16_16_ = ZEXT116(1) * auVar19;
        auVar28._0_16_ = ZEXT116(0) * auVar19 | ZEXT116(1) * auVar25;
        auVar25 = vshufps_avx(auVar18,auVar18,0xff);
        auVar28 = vpblendw_avx2(auVar12,auVar28,0x11);
        auVar28 = vpackusdw_avx2(auVar16,auVar28);
        auVar13 = auVar23._16_16_;
        auVar16 = vpermq_avx2(auVar28,0xd8);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = (long)ROUND(auVar26._0_4_);
        auVar25 = vpunpcklqdq_avx(auVar35,auVar18);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = (long)ROUND(auVar40._0_4_);
        auVar40 = vpunpcklqdq_avx(auVar36,auVar38);
        auVar19 = vshufpd_avx(auVar13,auVar13,1);
        auVar32._16_16_ = ZEXT116(1) * auVar25;
        auVar32._0_16_ = ZEXT116(0) * auVar25 | ZEXT116(1) * auVar40;
        auVar25 = vshufps_avx(auVar13,auVar13,0xff);
        auVar28 = vpblendw_avx2(auVar12,auVar32,0x11);
        auVar40 = vmovshdup_avx(auVar13);
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar39._8_8_ = 0;
        auVar39._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar25 = vpunpcklqdq_avx(auVar39,auVar37);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (long)ROUND(auVar40._0_4_);
        auVar40._8_8_ = 0;
        auVar40._0_8_ = (long)ROUND(auVar23._16_4_);
        auVar40 = vpunpcklqdq_avx(auVar40,auVar19);
        auVar24._16_16_ = ZEXT116(1) * auVar25;
        auVar24._0_16_ = ZEXT116(0) * auVar25 | ZEXT116(1) * auVar40;
        auVar23 = vpblendw_avx2(auVar12,auVar24,0x11);
        auVar28 = vpackusdw_avx2(auVar28,auVar23);
        auVar28 = vpermq_avx2(auVar28,0xd8);
        auVar28 = vpackusdw_avx2(auVar16,auVar28);
        auVar28 = vpermq_avx2(auVar28,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar6 * 2) = auVar28;
        uVar6 = uVar6 + 0x10;
      } while (uVar4 != uVar6);
      uVar6 = uVar4;
      if ((uint)param_3 < 5) goto code_r0x003ed4f2;
    }
    fVar2 = _UNK_005e4d98;
    auVar1 = _UNK_005e23e0;
    auVar7._4_4_ = _UNK_005e4d98;
    auVar7._0_4_ = _UNK_005e4d98;
    auVar7._8_4_ = _UNK_005e4d98;
    auVar7._12_4_ = _UNK_005e4d98;
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    uVar4 = 4;
    if ((param_5 & 3) != 0) {
      uVar4 = (ulong)(param_5 & 3);
    }
    uVar4 = uVar3 - uVar4;
    param_3 = uVar6;
    do {
      auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 6 + param_3 * 8),auVar1);
      auVar10 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
      auVar10 = vpackusdw_avx(auVar10,auVar10);
      auVar10 = vcvtph2ps_f16c(auVar10);
      auVar14._0_4_ = auVar10._0_4_ * fVar2;
      auVar14._4_4_ = auVar10._4_4_ * fVar2;
      auVar14._8_4_ = auVar10._8_4_ * fVar2;
      auVar14._12_4_ = auVar10._12_4_ * fVar2;
      auVar10 = vmaxps_avx(auVar14,auVar11);
      auVar10 = vminps_avx(auVar7,auVar10);
      auVar40 = vmovshdup_avx(auVar10);
      auVar25 = vshufpd_avx(auVar10,auVar10,1);
      auVar19 = vshufps_avx(auVar10,auVar10,0xff);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = (long)ROUND(auVar19._0_4_);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = (long)ROUND(auVar25._0_4_);
      auVar25 = vpunpcklqdq_avx(auVar20,auVar15);
      auVar25 = vpblendw_avx(auVar25,auVar11,0xee);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = (long)ROUND(auVar10._0_4_);
      auVar27._8_8_ = 0;
      auVar27._0_8_ = (long)ROUND(auVar40._0_4_);
      auVar10 = vpunpcklqdq_avx(auVar21,auVar27);
      auVar10 = vpblendw_avx(auVar10,auVar11,0xee);
      auVar10 = vpackusdw_avx(auVar10,auVar25);
      auVar10 = vpackusdw_avx(auVar10,auVar10);
      *(long *)(param_1 + param_3 * 2) = auVar10._0_8_;
      param_3 = param_3 + 4;
    } while (uVar4 != param_3);
  }
code_r0x003ed4f2:
  fVar2 = _UNK_005e4d98;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  do {
    uVar5 = swap_bytes(*(undefined2 *)(param_2 + 6 + uVar4 * 8));
    auVar10 = vcvtph2ps_f16c(ZEXT416((uint)CONCAT62((int6)(param_3 >> 0x10),uVar5)));
    auVar10 = vmaxss_avx(ZEXT416((uint)(auVar10._0_4_ * fVar2)),auVar8);
    auVar10 = vminss_avx(ZEXT416((uint)fVar2),auVar10);
    param_3 = (ulong)ROUND(auVar10._0_4_);
    *(short *)(param_1 + uVar4 * 2) = (short)param_3;
    uVar4 = uVar4 + 1;
  } while (uVar3 != uVar4);
  return;
}

