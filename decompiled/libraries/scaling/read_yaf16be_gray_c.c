/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_yaf16be_gray_c(ulong param_1,ulong param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  float fVar1;
  undefined1 auVar2 [32];
  float fVar3;
  ulong uVar4;
  ulong uVar5;
  undefined2 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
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
  
  fVar1 = _UNK_005e4d98;
  auVar2 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  uVar4 = (ulong)param_5;
  if ((param_5 < 5) ||
     (uVar5 = (param_2 - 2) + uVar4 * 4, param_3 = CONCAT71((int7)(uVar5 >> 8),param_1 < uVar5),
     param_1 < uVar5 && param_2 < param_1 + uVar4 * 2)) {
    uVar5 = 0;
  }
  else {
    if (param_5 < 0x11) {
      uVar5 = 0;
    }
    else {
      auVar12._4_4_ = _UNK_005e4d98;
      auVar12._0_4_ = _UNK_005e4d98;
      auVar12._8_4_ = _UNK_005e4d98;
      auVar12._12_4_ = _UNK_005e4d98;
      auVar12._16_4_ = _UNK_005e4d98;
      auVar12._20_4_ = _UNK_005e4d98;
      auVar12._24_4_ = _UNK_005e4d98;
      auVar12._28_4_ = _UNK_005e4d98;
      auVar13._0_12_ = ZEXT812(0);
      auVar13._12_4_ = 0;
      param_3 = 0x10;
      if ((param_5 & 0xf) != 0) {
        param_3 = (ulong)(param_5 & 0xf);
      }
      uVar7 = 0;
      uVar5 = uVar4 - param_3;
      do {
        auVar30 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar7 * 4),auVar2);
        auVar26 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar7 * 4),auVar2);
        auVar42 = vpblendw_avx(auVar30._0_16_,(undefined1  [16])0x0,0xaa);
        auVar28 = vpblendw_avx(auVar30._16_16_,(undefined1  [16])0x0,0xaa);
        auVar42 = vpackusdw_avx(auVar42,auVar28);
        auVar28 = vpblendw_avx(auVar26._0_16_,(undefined1  [16])0x0,0xaa);
        auVar23 = vpblendw_avx(auVar26._16_16_,(undefined1  [16])0x0,0xaa);
        auVar30 = vcvtph2ps_f16c(auVar42);
        auVar42 = vpackusdw_avx(auVar28,auVar23);
        auVar26 = vcvtph2ps_f16c(auVar42);
        auVar25._0_4_ = auVar30._0_4_ * fVar1;
        auVar25._4_4_ = auVar30._4_4_ * fVar1;
        auVar25._8_4_ = auVar30._8_4_ * fVar1;
        auVar25._12_4_ = auVar30._12_4_ * fVar1;
        auVar25._16_4_ = auVar30._16_4_ * fVar1;
        auVar25._20_4_ = auVar30._20_4_ * fVar1;
        auVar25._24_4_ = auVar30._24_4_ * fVar1;
        auVar25._28_4_ = auVar30._28_4_ * fVar1;
        auVar20._0_4_ = auVar26._0_4_ * fVar1;
        auVar20._4_4_ = auVar26._4_4_ * fVar1;
        auVar20._8_4_ = auVar26._8_4_ * fVar1;
        auVar20._12_4_ = auVar26._12_4_ * fVar1;
        auVar20._16_4_ = auVar26._16_4_ * fVar1;
        auVar20._20_4_ = auVar26._20_4_ * fVar1;
        auVar20._24_4_ = auVar26._24_4_ * fVar1;
        auVar20._28_4_ = auVar26._28_4_ * fVar1;
        auVar30 = vcmpps_avx(ZEXT1632(auVar13),auVar25,1);
        auVar26._0_4_ = auVar30._0_4_ & (uint)auVar25._0_4_;
        auVar26._4_4_ = auVar30._4_4_ & (uint)auVar25._4_4_;
        auVar26._8_4_ = auVar30._8_4_ & (uint)auVar25._8_4_;
        auVar26._12_4_ = auVar30._12_4_ & (uint)auVar25._12_4_;
        auVar26._16_4_ = auVar30._16_4_ & (uint)auVar25._16_4_;
        auVar26._20_4_ = auVar30._20_4_ & (uint)auVar25._20_4_;
        auVar26._24_4_ = auVar30._24_4_ & (uint)auVar25._24_4_;
        auVar26._28_4_ = auVar30._28_4_ & (uint)auVar25._28_4_;
        auVar30 = vcmpps_avx(ZEXT1632(auVar13),auVar20,1);
        auVar26 = vminps_avx(auVar12,auVar26);
        auVar16._0_4_ = auVar30._0_4_ & (uint)auVar20._0_4_;
        auVar16._4_4_ = auVar30._4_4_ & (uint)auVar20._4_4_;
        auVar16._8_4_ = auVar30._8_4_ & (uint)auVar20._8_4_;
        auVar16._12_4_ = auVar30._12_4_ & (uint)auVar20._12_4_;
        auVar16._16_4_ = auVar30._16_4_ & (uint)auVar20._16_4_;
        auVar16._20_4_ = auVar30._20_4_ & (uint)auVar20._20_4_;
        auVar16._24_4_ = auVar30._24_4_ & (uint)auVar20._24_4_;
        auVar16._28_4_ = auVar30._28_4_ & (uint)auVar20._28_4_;
        auVar22 = auVar26._0_16_;
        auVar42 = vmovshdup_avx(auVar22);
        auVar30 = vminps_avx(auVar12,auVar16);
        auVar28 = auVar30._0_16_;
        auVar29 = vshufps_avx(auVar28,auVar28,0xff);
        auVar23 = vshufpd_avx(auVar28,auVar28,1);
        auVar28 = vmovshdup_avx(auVar28);
        auVar31 = auVar30._16_16_;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (long)ROUND(auVar29._0_4_);
        auVar32._8_8_ = 0;
        auVar32._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar23 = vpunpcklqdq_avx(auVar32,auVar17);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = (long)ROUND(auVar30._0_4_);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar28 = vpunpcklqdq_avx(auVar33,auVar35);
        auVar29 = vshufpd_avx(auVar31,auVar31,1);
        auVar21._16_16_ = ZEXT116(1) * auVar23;
        auVar21._0_16_ = ZEXT116(0) * auVar23 | ZEXT116(1) * auVar28;
        auVar23 = vshufps_avx(auVar31,auVar31,0xff);
        auVar16 = ZEXT1632(auVar13);
        auVar20 = vpblendw_avx2(auVar16,auVar21,0x11);
        auVar28 = vmovshdup_avx(auVar31);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = (long)ROUND(auVar29._0_4_);
        auVar23 = vpunpcklqdq_avx(auVar36,auVar31);
        auVar29._8_8_ = 0;
        auVar29._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = (long)ROUND(auVar30._16_4_);
        auVar28 = vpunpcklqdq_avx(auVar28,auVar29);
        auVar29 = vshufpd_avx(auVar22,auVar22,1);
        auVar30._16_16_ = ZEXT116(1) * auVar23;
        auVar30._0_16_ = ZEXT116(0) * auVar23 | ZEXT116(1) * auVar28;
        auVar28 = vshufps_avx(auVar22,auVar22,0xff);
        auVar30 = vpblendw_avx2(auVar16,auVar30,0x11);
        auVar30 = vpackusdw_avx2(auVar20,auVar30);
        auVar17 = auVar26._16_16_;
        auVar20 = vpermq_avx2(auVar30,0xd8);
        auVar22._8_8_ = 0;
        auVar22._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (long)ROUND(auVar29._0_4_);
        auVar28 = vpunpcklqdq_avx(auVar37,auVar22);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = (long)ROUND(auVar26._0_4_);
        auVar40._8_8_ = 0;
        auVar40._0_8_ = (long)ROUND(auVar42._0_4_);
        auVar42 = vpunpcklqdq_avx(auVar38,auVar40);
        auVar23 = vshufpd_avx(auVar17,auVar17,1);
        auVar34._16_16_ = ZEXT116(1) * auVar28;
        auVar34._0_16_ = ZEXT116(0) * auVar28 | ZEXT116(1) * auVar42;
        auVar28 = vshufps_avx(auVar17,auVar17,0xff);
        auVar30 = vpblendw_avx2(auVar16,auVar34,0x11);
        auVar42 = vmovshdup_avx(auVar17);
        auVar39._8_8_ = 0;
        auVar39._0_8_ = (long)ROUND(auVar28._0_4_);
        auVar41._8_8_ = 0;
        auVar41._0_8_ = (long)ROUND(auVar23._0_4_);
        auVar28 = vpunpcklqdq_avx(auVar41,auVar39);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = (long)ROUND(auVar42._0_4_);
        auVar42._8_8_ = 0;
        auVar42._0_8_ = (long)ROUND(auVar26._16_4_);
        auVar42 = vpunpcklqdq_avx(auVar42,auVar23);
        auVar27._16_16_ = ZEXT116(1) * auVar28;
        auVar27._0_16_ = ZEXT116(0) * auVar28 | ZEXT116(1) * auVar42;
        auVar26 = vpblendw_avx2(auVar16,auVar27,0x11);
        auVar30 = vpackusdw_avx2(auVar30,auVar26);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        auVar30 = vpackusdw_avx2(auVar20,auVar30);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar7 * 2) = auVar30;
        uVar7 = uVar7 + 0x10;
      } while (uVar5 != uVar7);
      fVar1 = _UNK_005e4d98;
      if ((uint)param_3 < 5) goto code_r0x003e3890;
    }
    fVar3 = _UNK_005e4d98;
    uVar7 = _UNK_005b0140;
    auVar10._4_4_ = _UNK_005e4d98;
    auVar10._0_4_ = _UNK_005e4d98;
    auVar10._8_4_ = _UNK_005e4d98;
    auVar10._12_4_ = _UNK_005e4d98;
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    uVar8 = 4;
    if ((param_5 & 3) != 0) {
      uVar8 = (ulong)(param_5 & 3);
    }
    param_3 = uVar5;
    do {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar7;
      auVar13 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + param_3 * 4),auVar9);
      auVar13 = vcvtph2ps_f16c(auVar13);
      auVar14._0_4_ = auVar13._0_4_ * fVar3;
      auVar14._4_4_ = auVar13._4_4_ * fVar3;
      auVar14._8_4_ = auVar13._8_4_ * fVar3;
      auVar14._12_4_ = auVar13._12_4_ * fVar3;
      auVar13 = vmaxps_avx(auVar14,auVar11);
      auVar13 = vminps_avx(auVar10,auVar13);
      auVar42 = vmovshdup_avx(auVar13);
      auVar28 = vshufpd_avx(auVar13,auVar13,1);
      auVar23 = vshufps_avx(auVar13,auVar13,0xff);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = (long)ROUND(auVar23._0_4_);
      auVar18._8_8_ = 0;
      auVar18._0_8_ = (long)ROUND(auVar28._0_4_);
      auVar28 = vpunpcklqdq_avx(auVar18,auVar15);
      auVar28 = vpblendw_avx(auVar28,auVar11,0xee);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = (long)ROUND(auVar13._0_4_);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = (long)ROUND(auVar42._0_4_);
      auVar13 = vpunpcklqdq_avx(auVar19,auVar24);
      auVar13 = vpblendw_avx(auVar13,auVar11,0xee);
      auVar13 = vpackusdw_avx(auVar13,auVar28);
      auVar13 = vpackusdw_avx(auVar13,auVar13);
      *(long *)(param_1 + param_3 * 2) = auVar13._0_8_;
      param_3 = param_3 + 4;
      uVar5 = uVar4 - uVar8;
      fVar1 = _UNK_005e4d98;
    } while (uVar4 - uVar8 != param_3);
  }
code_r0x003e3890:
  do {
    uVar6 = swap_bytes(*(undefined2 *)(param_2 + uVar5 * 4));
    auVar13 = vcvtph2ps_f16c(ZEXT416((uint)CONCAT62((int6)(param_3 >> 0x10),uVar6)));
    auVar13 = vmaxss_avx(ZEXT416((uint)(auVar13._0_4_ * fVar1)),(undefined1  [16])0x0);
    auVar13 = vminss_avx(ZEXT416((uint)fVar1),auVar13);
    param_3 = (ulong)ROUND(auVar13._0_4_);
    *(short *)(param_1 + uVar5 * 2) = (short)param_3;
    uVar5 = uVar5 + 1;
  } while (uVar4 != uVar5);
  return;
}

