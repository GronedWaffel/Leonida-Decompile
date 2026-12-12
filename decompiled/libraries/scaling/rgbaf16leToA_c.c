/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgbaf16leToA_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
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
  
  fVar1 = _UNK_005e4d98;
  if ((int)param_5 < 1) {
    return;
  }
  uVar2 = (ulong)param_5;
  if ((param_5 < 5) || (param_1 < param_2 + uVar2 * 8 && param_2 + 6U < param_1 + uVar2 * 2)) {
    uVar3 = 0;
  }
  else {
    if (param_5 < 0x11) {
      uVar5 = 0;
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
      uVar4 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar4 = (ulong)(param_5 & 0xf);
      }
      uVar5 = 0;
      uVar3 = uVar2 - uVar4;
      do {
        auVar6 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar21 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 0x66 + uVar5 * 8),0x11);
        auVar38 = vpackusdw_avx(auVar21._0_16_,auVar21._16_16_);
        auVar21 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 0x46 + uVar5 * 8),0x11);
        auVar22 = vpackusdw_avx(auVar21._0_16_,auVar21._16_16_);
        auVar38 = vpackusdw_avx(auVar22,auVar38);
        auVar25 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 0x26 + uVar5 * 8),0x11);
        auVar21 = vcvtph2ps_f16c(auVar38);
        auVar38 = vpackusdw_avx(auVar25._0_16_,auVar25._16_16_);
        auVar25 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 6 + uVar5 * 8),0x11);
        auVar22 = vpackusdw_avx(auVar25._0_16_,auVar25._16_16_);
        auVar38 = vpackusdw_avx(auVar22,auVar38);
        auVar25 = vcvtph2ps_f16c(auVar38);
        auVar13._0_4_ = auVar21._0_4_ * fVar1;
        auVar13._4_4_ = auVar21._4_4_ * fVar1;
        auVar13._8_4_ = auVar21._8_4_ * fVar1;
        auVar13._12_4_ = auVar21._12_4_ * fVar1;
        auVar13._16_4_ = auVar21._16_4_ * fVar1;
        auVar13._20_4_ = auVar21._20_4_ * fVar1;
        auVar13._24_4_ = auVar21._24_4_ * fVar1;
        auVar13._28_4_ = auVar21._28_4_ * fVar1;
        auVar21 = vcmpps_avx(auVar6,auVar13,1);
        auVar14._0_4_ = auVar21._0_4_ & (uint)auVar13._0_4_;
        auVar14._4_4_ = auVar21._4_4_ & (uint)auVar13._4_4_;
        auVar14._8_4_ = auVar21._8_4_ & (uint)auVar13._8_4_;
        auVar14._12_4_ = auVar21._12_4_ & (uint)auVar13._12_4_;
        auVar14._16_4_ = auVar21._16_4_ & (uint)auVar13._16_4_;
        auVar14._20_4_ = auVar21._20_4_ & (uint)auVar13._20_4_;
        auVar14._24_4_ = auVar21._24_4_ & (uint)auVar13._24_4_;
        auVar14._28_4_ = auVar21._28_4_ & (uint)auVar13._28_4_;
        auVar20._0_4_ = auVar25._0_4_ * fVar1;
        auVar20._4_4_ = auVar25._4_4_ * fVar1;
        auVar20._8_4_ = auVar25._8_4_ * fVar1;
        auVar20._12_4_ = auVar25._12_4_ * fVar1;
        auVar20._16_4_ = auVar25._16_4_ * fVar1;
        auVar20._20_4_ = auVar25._20_4_ * fVar1;
        auVar20._24_4_ = auVar25._24_4_ * fVar1;
        auVar20._28_4_ = auVar25._28_4_ * fVar1;
        auVar21 = vcmpps_avx(auVar6,auVar20,1);
        auVar29._0_4_ = auVar21._0_4_ & (uint)auVar20._0_4_;
        auVar29._4_4_ = auVar21._4_4_ & (uint)auVar20._4_4_;
        auVar29._8_4_ = auVar21._8_4_ & (uint)auVar20._8_4_;
        auVar29._12_4_ = auVar21._12_4_ & (uint)auVar20._12_4_;
        auVar29._16_4_ = auVar21._16_4_ & (uint)auVar20._16_4_;
        auVar29._20_4_ = auVar21._20_4_ & (uint)auVar20._20_4_;
        auVar29._24_4_ = auVar21._24_4_ & (uint)auVar20._24_4_;
        auVar29._28_4_ = auVar21._28_4_ & (uint)auVar20._28_4_;
        auVar21 = vminps_avx(auVar9,auVar14);
        auVar25 = vminps_avx(auVar9,auVar29);
        auVar16 = auVar21._0_16_;
        auVar38 = vmovshdup_avx(auVar16);
        auVar22 = auVar25._0_16_;
        auVar23 = vshufps_avx(auVar22,auVar22,0xff);
        auVar17 = vshufpd_avx(auVar22,auVar22,1);
        auVar22 = vmovshdup_avx(auVar22);
        auVar26 = auVar25._16_16_;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar27._8_8_ = 0;
        auVar27._0_8_ = (long)ROUND(auVar17._0_4_);
        auVar17 = vpunpcklqdq_avx(auVar27,auVar10);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar22 = vpunpcklqdq_avx(auVar28,auVar31);
        auVar23 = vshufpd_avx(auVar26,auVar26,1);
        auVar15._16_16_ = ZEXT116(1) * auVar17;
        auVar15._0_16_ = ZEXT116(0) * auVar17 | ZEXT116(1) * auVar22;
        auVar17 = vshufps_avx(auVar26,auVar26,0xff);
        auVar13 = vpblendw_avx2(auVar6,auVar15,0x11);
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
        auVar25 = vpblendw_avx2(auVar6,auVar25,0x11);
        auVar25 = vpackusdw_avx2(auVar13,auVar25);
        auVar10 = auVar21._16_16_;
        auVar13 = vpermq_avx2(auVar25,0xd8);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar22 = vpunpcklqdq_avx(auVar33,auVar16);
        auVar34._8_8_ = 0;
        auVar34._0_8_ = (long)ROUND(auVar21._0_4_);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = (long)ROUND(auVar38._0_4_);
        auVar38 = vpunpcklqdq_avx(auVar34,auVar36);
        auVar17 = vshufpd_avx(auVar10,auVar10,1);
        auVar30._16_16_ = ZEXT116(1) * auVar22;
        auVar30._0_16_ = ZEXT116(0) * auVar22 | ZEXT116(1) * auVar38;
        auVar22 = vshufps_avx(auVar10,auVar10,0xff);
        auVar25 = vpblendw_avx2(auVar6,auVar30,0x11);
        auVar38 = vmovshdup_avx(auVar10);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (long)ROUND(auVar17._0_4_);
        auVar22 = vpunpcklqdq_avx(auVar37,auVar35);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (long)ROUND(auVar38._0_4_);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = (long)ROUND(auVar21._16_4_);
        auVar38 = vpunpcklqdq_avx(auVar38,auVar17);
        auVar21._16_16_ = ZEXT116(1) * auVar22;
        auVar21._0_16_ = ZEXT116(0) * auVar22 | ZEXT116(1) * auVar38;
        auVar21 = vpblendw_avx2(auVar6,auVar21,0x11);
        auVar21 = vpackusdw_avx2(auVar25,auVar21);
        auVar21 = vpermq_avx2(auVar21,0xd8);
        auVar21 = vpackusdw_avx2(auVar13,auVar21);
        auVar21 = vpermq_avx2(auVar21,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar5 * 2) = auVar21;
        uVar5 = uVar5 + 0x10;
      } while (uVar3 != uVar5);
      uVar5 = uVar3;
      if ((uint)uVar4 < 5) goto code_r0x003ed861;
    }
    fVar1 = _UNK_005e4d98;
    auVar7._4_4_ = _UNK_005e4d98;
    auVar7._0_4_ = _UNK_005e4d98;
    auVar7._8_4_ = _UNK_005e4d98;
    auVar7._12_4_ = _UNK_005e4d98;
    uVar3 = 4;
    if ((param_5 & 3) != 0) {
      uVar3 = (ulong)(param_5 & 3);
    }
    uVar3 = uVar2 - uVar3;
    do {
      auVar38 = vpblendw_avx((undefined1  [16])0x0,
                             *(undefined1 (*) [16])(param_2 + 0x16 + uVar5 * 8),0x11);
      auVar22 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 6 + uVar5 * 8),
                             0x11);
      auVar38 = vpackusdw_avx(auVar22,auVar38);
      auVar38 = vpackusdw_avx(auVar38,auVar38);
      auVar38 = vcvtph2ps_f16c(auVar38);
      auVar11._0_4_ = auVar38._0_4_ * fVar1;
      auVar11._4_4_ = auVar38._4_4_ * fVar1;
      auVar11._8_4_ = auVar38._8_4_ * fVar1;
      auVar11._12_4_ = auVar38._12_4_ * fVar1;
      auVar38 = vmaxps_avx(auVar11,(undefined1  [16])0x0);
      auVar38 = vminps_avx(auVar7,auVar38);
      auVar22 = vmovshdup_avx(auVar38);
      auVar17 = vshufpd_avx(auVar38,auVar38,1);
      auVar23 = vshufps_avx(auVar38,auVar38,0xff);
      auVar12._8_8_ = 0;
      auVar12._0_8_ = (long)ROUND(auVar23._0_4_);
      auVar18._8_8_ = 0;
      auVar18._0_8_ = (long)ROUND(auVar17._0_4_);
      auVar17 = vpunpcklqdq_avx(auVar18,auVar12);
      auVar17 = vpblendw_avx(auVar17,(undefined1  [16])0x0,0xee);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = (long)ROUND(auVar38._0_4_);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = (long)ROUND(auVar22._0_4_);
      auVar38 = vpunpcklqdq_avx(auVar19,auVar24);
      auVar38 = vpblendw_avx(auVar38,(undefined1  [16])0x0,0xee);
      auVar38 = vpackusdw_avx(auVar38,auVar17);
      auVar38 = vpackusdw_avx(auVar38,auVar38);
      *(long *)(param_1 + uVar5 * 2) = auVar38._0_8_;
      uVar5 = uVar5 + 4;
    } while (uVar3 != uVar5);
  }
code_r0x003ed861:
  fVar1 = _UNK_005e4d98;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  do {
    auVar38 = vpinsrw_avx(ZEXT416((uint)fVar1),(uint)*(ushort *)(param_2 + 6 + uVar3 * 8),0);
    auVar38 = vcvtph2ps_f16c(auVar38);
    auVar38 = vmaxss_avx(ZEXT416((uint)(auVar38._0_4_ * fVar1)),auVar8);
    auVar38 = vminss_avx(ZEXT416((uint)fVar1),auVar38);
    *(short *)(param_1 + uVar3 * 2) = (short)(long)ROUND(auVar38._0_4_);
    uVar3 = uVar3 + 1;
  } while (uVar2 != uVar3);
  return;
}

