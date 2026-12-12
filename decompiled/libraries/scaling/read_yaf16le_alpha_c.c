/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_yaf16le_alpha_c
               (ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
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
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar28 [16];
  undefined1 auVar27 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  
  fVar1 = _UNK_005e4d98;
  if ((int)param_5 < 1) {
    return;
  }
  uVar2 = (ulong)param_5;
  if ((param_5 < 5) || (param_1 < param_2 + uVar2 * 4 && param_2 + 2U < param_1 + uVar2 * 2)) {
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
      auVar10._0_12_ = ZEXT812(0);
      auVar10._12_4_ = 0;
      uVar4 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar4 = (ulong)(param_5 & 0xf);
      }
      uVar5 = 0;
      uVar3 = uVar2 - uVar4;
      do {
        auVar40 = vpblendw_avx((undefined1  [16])0x0,
                               *(undefined1 (*) [16])(param_2 + 0x32 + uVar5 * 4),0x55);
        auVar24 = vpblendw_avx((undefined1  [16])0x0,
                               *(undefined1 (*) [16])(param_2 + 0x22 + uVar5 * 4),0x55);
        auVar19 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 2 + uVar5 * 4)
                               ,0x55);
        auVar40 = vpackusdw_avx(auVar24,auVar40);
        auVar24 = vpblendw_avx((undefined1  [16])0x0,
                               *(undefined1 (*) [16])(param_2 + 0x12 + uVar5 * 4),0x55);
        auVar23 = vcvtph2ps_f16c(auVar40);
        auVar40 = vpackusdw_avx(auVar19,auVar24);
        auVar27 = vcvtph2ps_f16c(auVar40);
        auVar16._0_4_ = auVar23._0_4_ * fVar1;
        auVar16._4_4_ = auVar23._4_4_ * fVar1;
        auVar16._8_4_ = auVar23._8_4_ * fVar1;
        auVar16._12_4_ = auVar23._12_4_ * fVar1;
        auVar16._16_4_ = auVar23._16_4_ * fVar1;
        auVar16._20_4_ = auVar23._20_4_ * fVar1;
        auVar16._24_4_ = auVar23._24_4_ * fVar1;
        auVar16._28_4_ = auVar23._28_4_ * fVar1;
        auVar23 = vcmpps_avx(ZEXT1632(auVar10),auVar16,1);
        auVar12._0_4_ = auVar23._0_4_ & (uint)auVar16._0_4_;
        auVar12._4_4_ = auVar23._4_4_ & (uint)auVar16._4_4_;
        auVar12._8_4_ = auVar23._8_4_ & (uint)auVar16._8_4_;
        auVar12._12_4_ = auVar23._12_4_ & (uint)auVar16._12_4_;
        auVar12._16_4_ = auVar23._16_4_ & (uint)auVar16._16_4_;
        auVar12._20_4_ = auVar23._20_4_ & (uint)auVar16._20_4_;
        auVar12._24_4_ = auVar23._24_4_ & (uint)auVar16._24_4_;
        auVar12._28_4_ = auVar23._28_4_ & (uint)auVar16._28_4_;
        auVar22._0_4_ = auVar27._0_4_ * fVar1;
        auVar22._4_4_ = auVar27._4_4_ * fVar1;
        auVar22._8_4_ = auVar27._8_4_ * fVar1;
        auVar22._12_4_ = auVar27._12_4_ * fVar1;
        auVar22._16_4_ = auVar27._16_4_ * fVar1;
        auVar22._20_4_ = auVar27._20_4_ * fVar1;
        auVar22._24_4_ = auVar27._24_4_ * fVar1;
        auVar22._28_4_ = auVar27._28_4_ * fVar1;
        auVar23 = vcmpps_avx(ZEXT1632(auVar10),auVar22,1);
        auVar31._0_4_ = auVar23._0_4_ & (uint)auVar22._0_4_;
        auVar31._4_4_ = auVar23._4_4_ & (uint)auVar22._4_4_;
        auVar31._8_4_ = auVar23._8_4_ & (uint)auVar22._8_4_;
        auVar31._12_4_ = auVar23._12_4_ & (uint)auVar22._12_4_;
        auVar31._16_4_ = auVar23._16_4_ & (uint)auVar22._16_4_;
        auVar31._20_4_ = auVar23._20_4_ & (uint)auVar22._20_4_;
        auVar31._24_4_ = auVar23._24_4_ & (uint)auVar22._24_4_;
        auVar31._28_4_ = auVar23._28_4_ & (uint)auVar22._28_4_;
        auVar23 = vminps_avx(auVar9,auVar12);
        auVar27 = vminps_avx(auVar9,auVar31);
        auVar18 = auVar23._0_16_;
        auVar40 = vmovshdup_avx(auVar18);
        auVar24 = auVar27._0_16_;
        auVar25 = vshufps_avx(auVar24,auVar24,0xff);
        auVar19 = vshufpd_avx(auVar24,auVar24,1);
        auVar24 = vmovshdup_avx(auVar24);
        auVar28 = auVar27._16_16_;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar29._8_8_ = 0;
        auVar29._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar19 = vpunpcklqdq_avx(auVar29,auVar13);
        auVar30._8_8_ = 0;
        auVar30._0_8_ = (long)ROUND(auVar27._0_4_);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = (long)ROUND(auVar24._0_4_);
        auVar24 = vpunpcklqdq_avx(auVar30,auVar33);
        auVar25 = vshufpd_avx(auVar28,auVar28,1);
        auVar17._16_16_ = ZEXT116(1) * auVar19;
        auVar17._0_16_ = ZEXT116(0) * auVar19 | ZEXT116(1) * auVar24;
        auVar19 = vshufps_avx(auVar28,auVar28,0xff);
        auVar12 = ZEXT1632(auVar10);
        auVar16 = vpblendw_avx2(auVar12,auVar17,0x11);
        auVar24 = vmovshdup_avx(auVar28);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar34._8_8_ = 0;
        auVar34._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar19 = vpunpcklqdq_avx(auVar34,auVar28);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = (long)ROUND(auVar24._0_4_);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = (long)ROUND(auVar27._16_4_);
        auVar24 = vpunpcklqdq_avx(auVar24,auVar25);
        auVar25 = vshufpd_avx(auVar18,auVar18,1);
        auVar27._16_16_ = ZEXT116(1) * auVar19;
        auVar27._0_16_ = ZEXT116(0) * auVar19 | ZEXT116(1) * auVar24;
        auVar24 = vshufps_avx(auVar18,auVar18,0xff);
        auVar27 = vpblendw_avx2(auVar12,auVar27,0x11);
        auVar27 = vpackusdw_avx2(auVar16,auVar27);
        auVar13 = auVar23._16_16_;
        auVar16 = vpermq_avx2(auVar27,0xd8);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = (long)ROUND(auVar24._0_4_);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = (long)ROUND(auVar25._0_4_);
        auVar24 = vpunpcklqdq_avx(auVar35,auVar18);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = (long)ROUND(auVar40._0_4_);
        auVar40 = vpunpcklqdq_avx(auVar36,auVar38);
        auVar19 = vshufpd_avx(auVar13,auVar13,1);
        auVar32._16_16_ = ZEXT116(1) * auVar24;
        auVar32._0_16_ = ZEXT116(0) * auVar24 | ZEXT116(1) * auVar40;
        auVar24 = vshufps_avx(auVar13,auVar13,0xff);
        auVar27 = vpblendw_avx2(auVar12,auVar32,0x11);
        auVar40 = vmovshdup_avx(auVar13);
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (long)ROUND(auVar24._0_4_);
        auVar39._8_8_ = 0;
        auVar39._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar24 = vpunpcklqdq_avx(auVar39,auVar37);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (long)ROUND(auVar40._0_4_);
        auVar40._8_8_ = 0;
        auVar40._0_8_ = (long)ROUND(auVar23._16_4_);
        auVar40 = vpunpcklqdq_avx(auVar40,auVar19);
        auVar23._16_16_ = ZEXT116(1) * auVar24;
        auVar23._0_16_ = ZEXT116(0) * auVar24 | ZEXT116(1) * auVar40;
        auVar23 = vpblendw_avx2(auVar12,auVar23,0x11);
        auVar23 = vpackusdw_avx2(auVar27,auVar23);
        auVar23 = vpermq_avx2(auVar23,0xd8);
        auVar23 = vpackusdw_avx2(auVar16,auVar23);
        auVar23 = vpermq_avx2(auVar23,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar5 * 2) = auVar23;
        uVar5 = uVar5 + 0x10;
      } while (uVar3 != uVar5);
      uVar5 = uVar3;
      if ((uint)uVar4 < 5) goto code_r0x003edeee;
    }
    fVar1 = _UNK_005e4d98;
    uVar4 = _UNK_005b1c50;
    auVar7._4_4_ = _UNK_005e4d98;
    auVar7._0_4_ = _UNK_005e4d98;
    auVar7._8_4_ = _UNK_005e4d98;
    auVar7._12_4_ = _UNK_005e4d98;
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    uVar3 = 4;
    if ((param_5 & 3) != 0) {
      uVar3 = (ulong)(param_5 & 3);
    }
    uVar3 = uVar2 - uVar3;
    do {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar4;
      auVar10 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + 2 + uVar5 * 4),auVar6);
      auVar10 = vcvtph2ps_f16c(auVar10);
      auVar14._0_4_ = auVar10._0_4_ * fVar1;
      auVar14._4_4_ = auVar10._4_4_ * fVar1;
      auVar14._8_4_ = auVar10._8_4_ * fVar1;
      auVar14._12_4_ = auVar10._12_4_ * fVar1;
      auVar10 = vmaxps_avx(auVar14,auVar11);
      auVar10 = vminps_avx(auVar7,auVar10);
      auVar40 = vmovshdup_avx(auVar10);
      auVar24 = vshufpd_avx(auVar10,auVar10,1);
      auVar19 = vshufps_avx(auVar10,auVar10,0xff);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = (long)ROUND(auVar19._0_4_);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = (long)ROUND(auVar24._0_4_);
      auVar24 = vpunpcklqdq_avx(auVar20,auVar15);
      auVar24 = vpblendw_avx(auVar24,auVar11,0xee);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = (long)ROUND(auVar10._0_4_);
      auVar26._8_8_ = 0;
      auVar26._0_8_ = (long)ROUND(auVar40._0_4_);
      auVar10 = vpunpcklqdq_avx(auVar21,auVar26);
      auVar10 = vpblendw_avx(auVar10,auVar11,0xee);
      auVar10 = vpackusdw_avx(auVar10,auVar24);
      auVar10 = vpackusdw_avx(auVar10,auVar10);
      *(long *)(param_1 + uVar5 * 2) = auVar10._0_8_;
      uVar5 = uVar5 + 4;
    } while (uVar3 != uVar5);
  }
code_r0x003edeee:
  fVar1 = _UNK_005e4d98;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  do {
    auVar10 = vpinsrw_avx(ZEXT416((uint)fVar1),(uint)*(ushort *)(param_2 + 2 + uVar3 * 4),0);
    auVar10 = vcvtph2ps_f16c(auVar10);
    auVar10 = vmaxss_avx(ZEXT416((uint)(auVar10._0_4_ * fVar1)),auVar8);
    auVar10 = vminss_avx(ZEXT416((uint)fVar1),auVar10);
    *(short *)(param_1 + uVar3 * 2) = (short)(long)ROUND(auVar10._0_4_);
    uVar3 = uVar3 + 1;
  } while (uVar2 != uVar3);
  return;
}

