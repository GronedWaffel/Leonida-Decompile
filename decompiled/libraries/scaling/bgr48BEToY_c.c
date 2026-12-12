/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr48BEToY_c(undefined1 (*param_1) [32],undefined1 *param_2,undefined8 param_3,
                 undefined8 param_4,uint param_5,ulong *param_6)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ulong uVar11;
  undefined1 auVar12 [32];
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  ushort uVar17;
  ulong uVar18;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  long lVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined4 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  iVar13 = _UNK_005e4be0;
  auVar12 = _UNK_005e2040;
  auVar27 = _UNK_005b1ef0;
  auVar35 = _UNK_005b0970;
  if ((int)param_5 < 1) {
    return;
  }
  uVar5 = *param_6;
  iVar6 = (int)param_6[1];
  uVar14 = (ulong)param_5;
  if ((param_5 < 4) ||
     (param_1 < (undefined1 (*) [32])(param_2 + uVar14 * 6) && param_2 < *param_1 + uVar14 * 2)) {
    uVar15 = 0;
  }
  else {
    auVar36._8_8_ = 0;
    auVar36._0_8_ = uVar5;
    auVar36 = vpshufd_avx(auVar36,0x55);
    uVar34 = (undefined4)uVar5;
    if (param_5 < 0x10) {
      uVar18 = 0;
    }
    else {
      auVar31._4_4_ = uVar34;
      auVar31._0_4_ = uVar34;
      auVar31._8_4_ = uVar34;
      auVar31._12_4_ = uVar34;
      auVar31._16_4_ = uVar34;
      auVar31._20_4_ = uVar34;
      auVar31._24_4_ = uVar34;
      auVar31._28_4_ = uVar34;
      uVar37 = auVar36._0_4_;
      auVar32._4_4_ = uVar37;
      auVar32._0_4_ = uVar37;
      auVar32._8_4_ = uVar37;
      auVar32._12_4_ = uVar37;
      auVar32._16_4_ = uVar37;
      auVar32._20_4_ = uVar37;
      auVar32._24_4_ = uVar37;
      auVar32._28_4_ = uVar37;
      auVar33._4_4_ = iVar6;
      auVar33._0_4_ = iVar6;
      auVar33._8_4_ = iVar6;
      auVar33._12_4_ = iVar6;
      auVar33._16_4_ = iVar6;
      auVar33._20_4_ = iVar6;
      auVar33._24_4_ = iVar6;
      auVar33._28_4_ = iVar6;
      lVar19 = 0;
      uVar15 = (ulong)(param_5 & 0x7ffffff0);
      pauVar21 = param_1;
      do {
        lVar2 = lVar19 * 2;
        lVar3 = lVar19 * 2;
        lVar4 = lVar19 * 2;
        lVar19 = lVar19 + 0x30;
        auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar2),auVar12);
        auVar28 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar3 + 0x20),auVar12);
        auVar25 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar4 + 0x40),auVar12);
        auVar23 = auVar28._0_16_;
        auVar22 = auVar24._0_16_;
        auVar29 = vpblendw_avx(auVar22,auVar23,0x24);
        auVar39 = auVar24._16_16_;
        auVar24 = vpblendw_avx2(auVar25,auVar28,0x49);
        auVar29 = vpblendw_avx(auVar29,auVar39,0x92);
        auVar30 = vpblendw_avx(auVar22,auVar23,0x49);
        auVar30 = vpblendw_avx(auVar30,auVar39,0x24);
        auVar23 = vpblendw_avx(auVar22,auVar23,0x92);
        auVar38 = auVar25._0_16_;
        auVar22 = vpblendw_avx(auVar24._16_16_,auVar38,0x92);
        auVar26 = vpshufb_avx(auVar30,auVar35);
        auVar30 = vpblendw_avx(auVar23,auVar39,0x49);
        auVar24 = vpblendw_avx2(auVar25,auVar28,0x92);
        auVar28 = vpblendw_avx2(auVar25,auVar28,0x24);
        auVar25 = vpmovzxwd_avx2(auVar26);
        auVar23 = vpblendw_avx(auVar24._16_16_,auVar38,0x24);
        auVar26 = vpblendw_avx(auVar28._16_16_,auVar38,0x49);
        auVar23 = vpshufb_avx(auVar23,auVar35);
        auVar26 = vpshufb_avx(auVar26,auVar27);
        auVar24 = vpmovzxwd_avx2(auVar23);
        auVar28 = vpmovzxwd_avx2(auVar26);
        auVar8 = vpmulld_avx2(auVar32,auVar25);
        auVar29 = vpshufb_avx(auVar29,_UNK_005b1730);
        auVar25 = vpmovzxwd_avx2(auVar29);
        auVar28 = vpmulld_avx2(auVar31,auVar28);
        auVar9 = vpmulld_avx2(auVar32,auVar24);
        auVar25 = vpmulld_avx2(auVar33,auVar25);
        auVar29 = vpshufb_avx(auVar22,_UNK_005b1730);
        auVar24 = vpmovzxwd_avx2(auVar29);
        auVar10 = vpmulld_avx2(auVar33,auVar24);
        auVar24._0_4_ = auVar10._0_4_ + auVar9._0_4_ + iVar13 + auVar28._0_4_;
        auVar24._4_4_ = auVar10._4_4_ + auVar9._4_4_ + iVar13 + auVar28._4_4_;
        auVar24._8_4_ = auVar10._8_4_ + auVar9._8_4_ + iVar13 + auVar28._8_4_;
        auVar24._12_4_ = auVar10._12_4_ + auVar9._12_4_ + iVar13 + auVar28._12_4_;
        auVar24._16_4_ = auVar10._16_4_ + auVar9._16_4_ + iVar13 + auVar28._16_4_;
        auVar24._20_4_ = auVar10._20_4_ + auVar9._20_4_ + iVar13 + auVar28._20_4_;
        auVar24._24_4_ = auVar10._24_4_ + auVar9._24_4_ + iVar13 + auVar28._24_4_;
        auVar24._28_4_ = auVar10._28_4_ + auVar9._28_4_ + iVar13 + auVar28._28_4_;
        auVar29 = vpshufb_avx(auVar30,auVar27);
        auVar28 = vpmovzxwd_avx2(auVar29);
        auVar24 = vpsrld_avx2(auVar24,0xf);
        auVar24 = vpblendw_avx2(auVar24,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar9 = vpmulld_avx2(auVar31,auVar28);
        auVar28._0_4_ = auVar25._0_4_ + auVar8._0_4_ + iVar13 + auVar9._0_4_;
        auVar28._4_4_ = auVar25._4_4_ + auVar8._4_4_ + iVar13 + auVar9._4_4_;
        auVar28._8_4_ = auVar25._8_4_ + auVar8._8_4_ + iVar13 + auVar9._8_4_;
        auVar28._12_4_ = auVar25._12_4_ + auVar8._12_4_ + iVar13 + auVar9._12_4_;
        auVar28._16_4_ = auVar25._16_4_ + auVar8._16_4_ + iVar13 + auVar9._16_4_;
        auVar28._20_4_ = auVar25._20_4_ + auVar8._20_4_ + iVar13 + auVar9._20_4_;
        auVar28._24_4_ = auVar25._24_4_ + auVar8._24_4_ + iVar13 + auVar9._24_4_;
        auVar28._28_4_ = auVar25._28_4_ + auVar8._28_4_ + iVar13 + auVar9._28_4_;
        auVar28 = vpsrld_avx2(auVar28,0xf);
        auVar28 = vpblendw_avx2(auVar28,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar24 = vpackusdw_avx2(auVar28,auVar24);
        auVar24 = vpermq_avx2(auVar24,0xd8);
        *pauVar21 = auVar24;
        pauVar21 = pauVar21 + 1;
      } while (uVar15 * 3 != lVar19);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar18 = uVar15;
      if ((param_5 & 0xc) == 0) goto code_r0x003e85fb;
    }
    iVar13 = _UNK_005e4be0;
    auVar12 = _UNK_005e2040;
    auVar27 = _UNK_005b2020;
    uVar7 = _UNK_005b1da0;
    uVar11 = _UNK_005b1c50;
    auVar35 = _UNK_005b0c70;
    auVar30._4_4_ = uVar34;
    auVar30._0_4_ = uVar34;
    auVar30._8_4_ = uVar34;
    auVar30._12_4_ = uVar34;
    auVar29._4_4_ = iVar6;
    auVar29._0_4_ = iVar6;
    auVar29._8_4_ = iVar6;
    auVar29._12_4_ = iVar6;
    uVar15 = (ulong)(param_5 & 0x7ffffffc);
    pauVar20 = (undefined1 (*) [16])(param_2 + uVar18 * 6);
    do {
      auVar23 = *pauVar20;
      pauVar1 = pauVar20 + 1;
      pauVar20 = (undefined1 (*) [16])(pauVar20[1] + 8);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = *(ulong *)*pauVar1;
      auVar25._16_16_ = ZEXT116(1) * auVar22;
      auVar25._0_16_ = ZEXT116(0) * auVar22 | ZEXT116(1) * auVar23;
      auVar31 = vpshufb_avx2(auVar25,auVar12);
      auVar22 = auVar31._0_16_;
      auVar26 = auVar31._16_16_;
      auVar23 = vpblendw_avx(auVar22,auVar26,2);
      auVar39 = vpblendd_avx2(auVar22,auVar26,2);
      auVar38 = vpshuflw_avx(auVar26,0xec);
      auVar22 = vpshufb_avx(auVar22,ZEXT416(uVar7));
      auVar26 = vpshufb_avx(auVar23,auVar27);
      auVar23 = vpunpckldq_avx(auVar22,auVar38);
      auVar38 = vpshufb_avx(auVar39,auVar35);
      auVar23 = vpmovzxwd_avx(auVar23);
      auVar22 = vpmulld_avx(auVar29,auVar26);
      auVar26 = vpmulld_avx(auVar36,auVar38);
      auVar38 = vpmulld_avx(auVar30,auVar23);
      auVar23._0_4_ = iVar13 + auVar22._0_4_ + auVar26._0_4_ + auVar38._0_4_;
      auVar23._4_4_ = iVar13 + auVar22._4_4_ + auVar26._4_4_ + auVar38._4_4_;
      auVar23._8_4_ = iVar13 + auVar22._8_4_ + auVar26._8_4_ + auVar38._8_4_;
      auVar23._12_4_ = iVar13 + auVar22._12_4_ + auVar26._12_4_ + auVar38._12_4_;
      auVar23 = vpsrld_avx(auVar23,0xf);
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar11;
      auVar23 = vpshufb_avx(auVar23,auVar26);
      *(long *)(*param_1 + uVar18 * 2) = auVar23._0_8_;
      uVar18 = uVar18 + 4;
    } while (uVar15 != uVar18);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e85fb:
  uVar18 = _UNK_005b2350;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = uVar5;
  auVar35 = vpshufd_avx(auVar35,0xe1);
  puVar16 = (uint *)(param_2 + uVar15 * 6 + 2);
  do {
    uVar7 = *puVar16;
    uVar17 = swap_bytes(*(undefined2 *)((long)puVar16 + -2));
    puVar16 = (uint *)((long)puVar16 + 6);
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar18;
    auVar27 = vpshufb_avx(ZEXT416(uVar7),auVar27);
    auVar27 = vpmulld_avx(auVar35,auVar27);
    *(short *)(*param_1 + uVar15 * 2) =
         (short)(auVar27._4_4_ + 0x8004000 + auVar27._0_4_ + (uint)uVar17 * iVar6 >> 0xf);
    uVar15 = uVar15 + 1;
  } while (uVar14 != uVar15);
  return;
}

