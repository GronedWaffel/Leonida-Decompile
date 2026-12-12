/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void grayf16beToY16_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [32];
  float fVar2;
  ulong uVar3;
  undefined2 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  
  fVar2 = _UNK_005e4d98;
  auVar1 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar3 = 0;
    uVar6 = param_1 - param_2 & 0xffffffffffffff00;
  }
  else {
    if (param_5 < 0x10) {
      uVar5 = 0;
    }
    else {
      auVar10._4_4_ = _UNK_005e4d98;
      auVar10._0_4_ = _UNK_005e4d98;
      auVar10._8_4_ = _UNK_005e4d98;
      auVar10._12_4_ = _UNK_005e4d98;
      auVar10._16_4_ = _UNK_005e4d98;
      auVar10._20_4_ = _UNK_005e4d98;
      auVar10._24_4_ = _UNK_005e4d98;
      auVar10._28_4_ = _UNK_005e4d98;
      uVar5 = 0;
      auVar11._0_12_ = ZEXT812(0);
      auVar11._12_4_ = 0;
      uVar3 = (ulong)(param_5 & 0x7ffffff0);
      uVar6 = (ulong)((param_5 >> 4) << 5);
      do {
        auVar26 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar5),auVar1);
        auVar30 = vcvtph2ps_f16c(auVar26._0_16_);
        auVar26 = vcvtph2ps_f16c(auVar26._16_16_);
        auVar18._0_4_ = auVar30._0_4_ * fVar2;
        auVar18._4_4_ = auVar30._4_4_ * fVar2;
        auVar18._8_4_ = auVar30._8_4_ * fVar2;
        auVar18._12_4_ = auVar30._12_4_ * fVar2;
        auVar18._16_4_ = auVar30._16_4_ * fVar2;
        auVar18._20_4_ = auVar30._20_4_ * fVar2;
        auVar18._24_4_ = auVar30._24_4_ * fVar2;
        auVar18._28_4_ = auVar30._28_4_ * fVar2;
        auVar24._0_4_ = auVar26._0_4_ * fVar2;
        auVar24._4_4_ = auVar26._4_4_ * fVar2;
        auVar24._8_4_ = auVar26._8_4_ * fVar2;
        auVar24._12_4_ = auVar26._12_4_ * fVar2;
        auVar24._16_4_ = auVar26._16_4_ * fVar2;
        auVar24._20_4_ = auVar26._20_4_ * fVar2;
        auVar24._24_4_ = auVar26._24_4_ * fVar2;
        auVar24._28_4_ = auVar26._28_4_ * fVar2;
        auVar30 = vcmpps_avx(ZEXT1632(auVar11),auVar18,1);
        auVar26 = vcmpps_avx(ZEXT1632(auVar11),auVar24,1);
        auVar13._0_4_ = auVar30._0_4_ & (uint)auVar18._0_4_;
        auVar13._4_4_ = auVar30._4_4_ & (uint)auVar18._4_4_;
        auVar13._8_4_ = auVar30._8_4_ & (uint)auVar18._8_4_;
        auVar13._12_4_ = auVar30._12_4_ & (uint)auVar18._12_4_;
        auVar13._16_4_ = auVar30._16_4_ & (uint)auVar18._16_4_;
        auVar13._20_4_ = auVar30._20_4_ & (uint)auVar18._20_4_;
        auVar13._24_4_ = auVar30._24_4_ & (uint)auVar18._24_4_;
        auVar13._28_4_ = auVar30._28_4_ & (uint)auVar18._28_4_;
        auVar25._0_4_ = auVar26._0_4_ & (uint)auVar24._0_4_;
        auVar25._4_4_ = auVar26._4_4_ & (uint)auVar24._4_4_;
        auVar25._8_4_ = auVar26._8_4_ & (uint)auVar24._8_4_;
        auVar25._12_4_ = auVar26._12_4_ & (uint)auVar24._12_4_;
        auVar25._16_4_ = auVar26._16_4_ & (uint)auVar24._16_4_;
        auVar25._20_4_ = auVar26._20_4_ & (uint)auVar24._20_4_;
        auVar25._24_4_ = auVar26._24_4_ & (uint)auVar24._24_4_;
        auVar25._28_4_ = auVar26._28_4_ & (uint)auVar24._28_4_;
        auVar30 = vminps_avx(auVar10,auVar13);
        auVar27 = auVar30._0_16_;
        auVar28 = vshufps_avx(auVar27,auVar27,0xff);
        auVar21 = vshufpd_avx(auVar27,auVar27,1);
        auVar27 = vmovshdup_avx(auVar27);
        auVar26 = vminps_avx(auVar10,auVar25);
        auVar20 = auVar26._0_16_;
        auVar41 = vmovshdup_avx(auVar20);
        auVar31 = auVar30._16_16_;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar32._8_8_ = 0;
        auVar32._0_8_ = (long)ROUND(auVar21._0_4_);
        auVar21 = vpunpcklqdq_avx(auVar32,auVar14);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = (long)ROUND(auVar30._0_4_);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = (long)ROUND(auVar27._0_4_);
        auVar27 = vpunpcklqdq_avx(auVar33,auVar35);
        auVar28 = vshufpd_avx(auVar31,auVar31,1);
        auVar19._16_16_ = ZEXT116(1) * auVar21;
        auVar19._0_16_ = ZEXT116(0) * auVar21 | ZEXT116(1) * auVar27;
        auVar21 = vshufps_avx(auVar31,auVar31,0xff);
        auVar13 = ZEXT1632(auVar11);
        auVar18 = vpblendw_avx2(auVar13,auVar19,0x11);
        auVar27 = vmovshdup_avx(auVar31);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = (long)ROUND(auVar21._0_4_);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar21 = vpunpcklqdq_avx(auVar36,auVar31);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = (long)ROUND(auVar27._0_4_);
        auVar27._8_8_ = 0;
        auVar27._0_8_ = (long)ROUND(auVar30._16_4_);
        auVar27 = vpunpcklqdq_avx(auVar27,auVar28);
        auVar28 = vshufpd_avx(auVar20,auVar20,1);
        auVar30._16_16_ = ZEXT116(1) * auVar21;
        auVar30._0_16_ = ZEXT116(0) * auVar21 | ZEXT116(1) * auVar27;
        auVar27 = vshufps_avx(auVar20,auVar20,0xff);
        auVar30 = vpblendw_avx2(auVar13,auVar30,0x11);
        auVar30 = vpackusdw_avx2(auVar18,auVar30);
        auVar14 = auVar26._16_16_;
        auVar18 = vpermq_avx2(auVar30,0xd8);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = (long)ROUND(auVar27._0_4_);
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar27 = vpunpcklqdq_avx(auVar37,auVar20);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = (long)ROUND(auVar26._0_4_);
        auVar40._8_8_ = 0;
        auVar40._0_8_ = (long)ROUND(auVar41._0_4_);
        auVar41 = vpunpcklqdq_avx(auVar38,auVar40);
        auVar21 = vshufpd_avx(auVar14,auVar14,1);
        auVar34._16_16_ = ZEXT116(1) * auVar27;
        auVar34._0_16_ = ZEXT116(0) * auVar27 | ZEXT116(1) * auVar41;
        auVar41 = vshufps_avx(auVar14,auVar14,0xff);
        auVar30 = vpblendw_avx2(auVar13,auVar34,0x11);
        auVar27 = vmovshdup_avx(auVar14);
        auVar39._8_8_ = 0;
        auVar39._0_8_ = (long)ROUND(auVar41._0_4_);
        auVar41._8_8_ = 0;
        auVar41._0_8_ = (long)ROUND(auVar21._0_4_);
        auVar41 = vpunpcklqdq_avx(auVar41,auVar39);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = (long)ROUND(auVar27._0_4_);
        auVar42._8_8_ = 0;
        auVar42._0_8_ = (long)ROUND(auVar26._16_4_);
        auVar27 = vpunpcklqdq_avx(auVar42,auVar21);
        auVar26._16_16_ = ZEXT116(1) * auVar41;
        auVar26._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar27;
        auVar26 = vpblendw_avx2(auVar13,auVar26,0x11);
        auVar30 = vpackusdw_avx2(auVar30,auVar26);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        auVar30 = vpackusdw_avx2(auVar18,auVar30);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar5) = auVar30;
        uVar5 = uVar5 + 0x20;
      } while (uVar6 != uVar5);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar5 = uVar3;
      if ((param_5 & 0xc) == 0) goto code_r0x003ea8d1;
    }
    fVar2 = _UNK_005e4d98;
    uVar6 = _UNK_005b2010;
    auVar8._4_4_ = _UNK_005e4d98;
    auVar8._0_4_ = _UNK_005e4d98;
    auVar8._8_4_ = _UNK_005e4d98;
    auVar8._12_4_ = _UNK_005e4d98;
    auVar12._0_12_ = ZEXT812(0);
    auVar12._12_4_ = 0;
    uVar3 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar6;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = *(ulong *)(param_2 + uVar5 * 2);
      auVar11 = vpshufb_avx(auVar15,auVar7);
      auVar11 = vcvtph2ps_f16c(auVar11);
      auVar16._0_4_ = auVar11._0_4_ * fVar2;
      auVar16._4_4_ = auVar11._4_4_ * fVar2;
      auVar16._8_4_ = auVar11._8_4_ * fVar2;
      auVar16._12_4_ = auVar11._12_4_ * fVar2;
      auVar11 = vmaxps_avx(auVar16,auVar12);
      auVar11 = vminps_avx(auVar8,auVar11);
      auVar27 = vmovshdup_avx(auVar11);
      auVar41 = vshufpd_avx(auVar11,auVar11,1);
      auVar21 = vshufps_avx(auVar11,auVar11,0xff);
      auVar17._8_8_ = 0;
      auVar17._0_8_ = (long)ROUND(auVar21._0_4_);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = (long)ROUND(auVar41._0_4_);
      auVar41 = vpunpcklqdq_avx(auVar22,auVar17);
      auVar41 = vpblendw_avx(auVar41,auVar12,0xee);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = (long)ROUND(auVar11._0_4_);
      auVar29._8_8_ = 0;
      auVar29._0_8_ = (long)ROUND(auVar27._0_4_);
      auVar11 = vpunpcklqdq_avx(auVar23,auVar29);
      auVar11 = vpblendw_avx(auVar11,auVar12,0xee);
      auVar11 = vpackusdw_avx(auVar11,auVar41);
      auVar11 = vpackusdw_avx(auVar11,auVar11);
      *(long *)(param_1 + uVar5 * 2) = auVar11._0_8_;
      uVar5 = uVar5 + 4;
    } while (uVar3 != uVar5);
    uVar6 = uVar5;
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003ea8d1:
  fVar2 = _UNK_005e4d98;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  do {
    uVar4 = swap_bytes(*(undefined2 *)(param_2 + uVar3 * 2));
    auVar11 = vcvtph2ps_f16c(ZEXT416((uint)CONCAT62((int6)(uVar6 >> 0x10),uVar4)));
    auVar11 = vmaxss_avx(ZEXT416((uint)(auVar11._0_4_ * fVar2)),auVar9);
    auVar11 = vminss_avx(ZEXT416((uint)fVar2),auVar11);
    uVar6 = (ulong)ROUND(auVar11._0_4_);
    *(short *)(param_1 + uVar3 * 2) = (short)uVar6;
    uVar3 = uVar3 + 1;
  } while (param_5 != uVar3);
  return;
}

