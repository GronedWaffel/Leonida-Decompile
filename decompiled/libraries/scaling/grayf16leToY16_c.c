/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void grayf16leToY16_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  float fVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar26 [16];
  undefined1 auVar25 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  
  fVar2 = _UNK_005e4d98;
  if ((int)param_5 < 1) {
    return;
  }
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar3 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar4 = 0;
    }
    else {
      auVar6._4_4_ = _UNK_005e4d98;
      auVar6._0_4_ = _UNK_005e4d98;
      auVar6._8_4_ = _UNK_005e4d98;
      auVar6._12_4_ = _UNK_005e4d98;
      auVar6._16_4_ = _UNK_005e4d98;
      auVar6._20_4_ = _UNK_005e4d98;
      auVar6._24_4_ = _UNK_005e4d98;
      auVar6._28_4_ = _UNK_005e4d98;
      uVar4 = 0;
      auVar7._0_12_ = ZEXT812(0);
      auVar7._12_4_ = 0;
      uVar3 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar25 = vcvtph2ps_f16c(*(undefined1 (*) [16])(param_2 + uVar4));
        auVar21 = vcvtph2ps_f16c(*(undefined1 (*) [16])(param_2 + 0x10 + uVar4));
        auVar20._0_4_ = auVar25._0_4_ * fVar2;
        auVar20._4_4_ = auVar25._4_4_ * fVar2;
        auVar20._8_4_ = auVar25._8_4_ * fVar2;
        auVar20._12_4_ = auVar25._12_4_ * fVar2;
        auVar20._16_4_ = auVar25._16_4_ * fVar2;
        auVar20._20_4_ = auVar25._20_4_ * fVar2;
        auVar20._24_4_ = auVar25._24_4_ * fVar2;
        auVar20._28_4_ = auVar25._28_4_ * fVar2;
        auVar14._0_4_ = auVar21._0_4_ * fVar2;
        auVar14._4_4_ = auVar21._4_4_ * fVar2;
        auVar14._8_4_ = auVar21._8_4_ * fVar2;
        auVar14._12_4_ = auVar21._12_4_ * fVar2;
        auVar14._16_4_ = auVar21._16_4_ * fVar2;
        auVar14._20_4_ = auVar21._20_4_ * fVar2;
        auVar14._24_4_ = auVar21._24_4_ * fVar2;
        auVar14._28_4_ = auVar21._28_4_ * fVar2;
        auVar25 = vcmpps_avx(ZEXT1632(auVar7),auVar20,1);
        auVar21 = vcmpps_avx(ZEXT1632(auVar7),auVar14,1);
        auVar29._0_4_ = auVar25._0_4_ & (uint)auVar20._0_4_;
        auVar29._4_4_ = auVar25._4_4_ & (uint)auVar20._4_4_;
        auVar29._8_4_ = auVar25._8_4_ & (uint)auVar20._8_4_;
        auVar29._12_4_ = auVar25._12_4_ & (uint)auVar20._12_4_;
        auVar29._16_4_ = auVar25._16_4_ & (uint)auVar20._16_4_;
        auVar29._20_4_ = auVar25._20_4_ & (uint)auVar20._20_4_;
        auVar29._24_4_ = auVar25._24_4_ & (uint)auVar20._24_4_;
        auVar29._28_4_ = auVar25._28_4_ & (uint)auVar20._28_4_;
        auVar10._0_4_ = auVar21._0_4_ & (uint)auVar14._0_4_;
        auVar10._4_4_ = auVar21._4_4_ & (uint)auVar14._4_4_;
        auVar10._8_4_ = auVar21._8_4_ & (uint)auVar14._8_4_;
        auVar10._12_4_ = auVar21._12_4_ & (uint)auVar14._12_4_;
        auVar10._16_4_ = auVar21._16_4_ & (uint)auVar14._16_4_;
        auVar10._20_4_ = auVar21._20_4_ & (uint)auVar14._20_4_;
        auVar10._24_4_ = auVar21._24_4_ & (uint)auVar14._24_4_;
        auVar10._28_4_ = auVar21._28_4_ & (uint)auVar14._28_4_;
        auVar25 = vminps_avx(auVar6,auVar29);
        auVar21 = vminps_avx(auVar6,auVar10);
        auVar22 = auVar25._0_16_;
        auVar23 = vshufps_avx(auVar22,auVar22,0xff);
        auVar17 = vshufpd_avx(auVar22,auVar22,1);
        auVar22 = vmovshdup_avx(auVar22);
        auVar16 = auVar21._0_16_;
        auVar37 = vmovshdup_avx(auVar16);
        auVar26 = auVar25._16_16_;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar27._8_8_ = 0;
        auVar27._0_8_ = (long)ROUND(auVar17._0_4_);
        auVar17 = vpunpcklqdq_avx(auVar27,auVar11);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar22 = vpunpcklqdq_avx(auVar28,auVar31);
        auVar23 = vshufpd_avx(auVar26,auVar26,1);
        auVar15._16_16_ = ZEXT116(1) * auVar17;
        auVar15._0_16_ = ZEXT116(0) * auVar17 | ZEXT116(1) * auVar22;
        auVar17 = vshufps_avx(auVar26,auVar26,0xff);
        auVar10 = ZEXT1632(auVar7);
        auVar14 = vpblendw_avx2(auVar10,auVar15,0x11);
        auVar22 = vmovshdup_avx(auVar26);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = (long)ROUND(auVar17._0_4_);
        auVar32._8_8_ = 0;
        auVar32._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar17 = vpunpcklqdq_avx(auVar32,auVar26);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar22._8_8_ = 0;
        auVar22._0_8_ = (long)ROUND(auVar25._16_4_);
        auVar22 = vpunpcklqdq_avx(auVar22,auVar23);
        auVar23 = vshufpd_avx(auVar16,auVar16,1);
        auVar25._16_16_ = ZEXT116(1) * auVar17;
        auVar25._0_16_ = ZEXT116(0) * auVar17 | ZEXT116(1) * auVar22;
        auVar22 = vshufps_avx(auVar16,auVar16,0xff);
        auVar25 = vpblendw_avx2(auVar10,auVar25,0x11);
        auVar25 = vpackusdw_avx2(auVar14,auVar25);
        auVar11 = auVar21._16_16_;
        auVar14 = vpermq_avx2(auVar25,0xd8);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar22 = vpunpcklqdq_avx(auVar33,auVar16);
        auVar34._8_8_ = 0;
        auVar34._0_8_ = (long)ROUND(auVar21._0_4_);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = (long)ROUND(auVar37._0_4_);
        auVar37 = vpunpcklqdq_avx(auVar34,auVar36);
        auVar17 = vshufpd_avx(auVar11,auVar11,1);
        auVar30._16_16_ = ZEXT116(1) * auVar22;
        auVar30._0_16_ = ZEXT116(0) * auVar22 | ZEXT116(1) * auVar37;
        auVar37 = vshufps_avx(auVar11,auVar11,0xff);
        auVar25 = vpblendw_avx2(auVar10,auVar30,0x11);
        auVar22 = vmovshdup_avx(auVar11);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = (long)ROUND(auVar37._0_4_);
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (long)ROUND(auVar17._0_4_);
        auVar37 = vpunpcklqdq_avx(auVar37,auVar35);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = (long)ROUND(auVar21._16_4_);
        auVar22 = vpunpcklqdq_avx(auVar38,auVar17);
        auVar21._16_16_ = ZEXT116(1) * auVar37;
        auVar21._0_16_ = ZEXT116(0) * auVar37 | ZEXT116(1) * auVar22;
        auVar21 = vpblendw_avx2(auVar10,auVar21,0x11);
        auVar25 = vpackusdw_avx2(auVar25,auVar21);
        auVar25 = vpermq_avx2(auVar25,0xd8);
        auVar25 = vpackusdw_avx2(auVar14,auVar25);
        auVar25 = vpermq_avx2(auVar25,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar4) = auVar25;
        uVar4 = uVar4 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar4);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar4 = uVar3;
      if ((param_5 & 0xc) == 0) goto code_r0x003ea5c8;
    }
    fVar2 = _UNK_005e4d98;
    auVar5._4_4_ = _UNK_005e4d98;
    auVar5._0_4_ = _UNK_005e4d98;
    auVar5._8_4_ = _UNK_005e4d98;
    auVar5._12_4_ = _UNK_005e4d98;
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    uVar3 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(param_2 + uVar4 * 2);
      auVar7 = vcvtph2ps_f16c(auVar1);
      auVar12._0_4_ = auVar7._0_4_ * fVar2;
      auVar12._4_4_ = auVar7._4_4_ * fVar2;
      auVar12._8_4_ = auVar7._8_4_ * fVar2;
      auVar12._12_4_ = auVar7._12_4_ * fVar2;
      auVar7 = vmaxps_avx(auVar12,auVar8);
      auVar7 = vminps_avx(auVar5,auVar7);
      auVar22 = vmovshdup_avx(auVar7);
      auVar37 = vshufpd_avx(auVar7,auVar7,1);
      auVar17 = vshufps_avx(auVar7,auVar7,0xff);
      auVar13._8_8_ = 0;
      auVar13._0_8_ = (long)ROUND(auVar17._0_4_);
      auVar18._8_8_ = 0;
      auVar18._0_8_ = (long)ROUND(auVar37._0_4_);
      auVar37 = vpunpcklqdq_avx(auVar18,auVar13);
      auVar37 = vpblendw_avx(auVar37,auVar8,0xee);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = (long)ROUND(auVar7._0_4_);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = (long)ROUND(auVar22._0_4_);
      auVar7 = vpunpcklqdq_avx(auVar19,auVar24);
      auVar7 = vpblendw_avx(auVar7,auVar8,0xee);
      auVar7 = vpackusdw_avx(auVar7,auVar37);
      auVar7 = vpackusdw_avx(auVar7,auVar7);
      *(long *)(param_1 + uVar4 * 2) = auVar7._0_8_;
      uVar4 = uVar4 + 4;
    } while (uVar3 != uVar4);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003ea5c8:
  fVar2 = _UNK_005e4d98;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  do {
    auVar7 = vpinsrw_avx(ZEXT416((uint)fVar2),(uint)*(ushort *)(param_2 + uVar3 * 2),0);
    auVar7 = vcvtph2ps_f16c(auVar7);
    auVar7 = vmaxss_avx(ZEXT416((uint)(auVar7._0_4_ * fVar2)),auVar9);
    auVar7 = vminss_avx(ZEXT416((uint)fVar2),auVar7);
    *(short *)(param_1 + uVar3 * 2) = (short)(long)ROUND(auVar7._0_4_);
    uVar3 = uVar3 + 1;
  } while (param_5 != uVar3);
  return;
}

