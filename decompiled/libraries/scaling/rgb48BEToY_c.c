/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48BEToY_c(undefined1 (*param_1) [32],undefined1 *param_2,undefined8 param_3,
                 undefined8 param_4,uint param_5,int *param_6)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [16];
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  ushort uVar20;
  ulong uVar21;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  long lVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [32];
  undefined4 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined4 uVar39;
  undefined1 auVar40 [16];
  
  iVar16 = _UNK_005e4be0;
  auVar15 = _UNK_005e2040;
  auVar14 = _UNK_005b1ef0;
  auVar27 = _UNK_005b0970;
  if ((int)param_5 < 1) {
    return;
  }
  iVar5 = *param_6;
  uVar17 = (ulong)param_5;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = *(ulong *)(param_6 + 1);
  if ((param_5 < 4) ||
     (param_1 < (undefined1 (*) [32])(param_2 + uVar17 * 6) && param_2 < *param_1 + uVar17 * 2)) {
    uVar18 = 0;
  }
  else {
    auVar7 = vpshufd_avx(auVar26,0x55);
    uVar25 = (undefined4)*(ulong *)(param_6 + 1);
    if (param_5 < 0x10) {
      uVar21 = 0;
    }
    else {
      auVar36._4_4_ = iVar5;
      auVar36._0_4_ = iVar5;
      auVar36._8_4_ = iVar5;
      auVar36._12_4_ = iVar5;
      auVar36._16_4_ = iVar5;
      auVar36._20_4_ = iVar5;
      auVar36._24_4_ = iVar5;
      auVar36._28_4_ = iVar5;
      auVar37._4_4_ = uVar25;
      auVar37._0_4_ = uVar25;
      auVar37._8_4_ = uVar25;
      auVar37._12_4_ = uVar25;
      auVar37._16_4_ = uVar25;
      auVar37._20_4_ = uVar25;
      auVar37._24_4_ = uVar25;
      auVar37._28_4_ = uVar25;
      uVar39 = auVar7._0_4_;
      auVar38._4_4_ = uVar39;
      auVar38._0_4_ = uVar39;
      auVar38._8_4_ = uVar39;
      auVar38._12_4_ = uVar39;
      auVar38._16_4_ = uVar39;
      auVar38._20_4_ = uVar39;
      auVar38._24_4_ = uVar39;
      auVar38._28_4_ = uVar39;
      lVar22 = 0;
      uVar18 = (ulong)(param_5 & 0x7ffffff0);
      pauVar24 = param_1;
      do {
        lVar3 = lVar22 * 2;
        lVar2 = lVar22 * 2;
        lVar4 = lVar22 * 2;
        lVar22 = lVar22 + 0x30;
        auVar30 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar2),auVar15);
        auVar31 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar3 + 0x20),auVar15);
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar4 + 0x40),auVar15);
        auVar29 = auVar31._0_16_;
        auVar28 = auVar30._0_16_;
        auVar33 = vpblendw_avx(auVar28,auVar29,0x24);
        auVar32 = auVar30._16_16_;
        auVar35 = vpblendw_avx(auVar28,auVar29,0x49);
        auVar29 = vpblendw_avx(auVar28,auVar29,0x92);
        auVar30 = vpblendw_avx2(auVar11,auVar31,0x49);
        auVar35 = vpblendw_avx(auVar35,auVar32,0x24);
        auVar33 = vpblendw_avx(auVar33,auVar32,0x92);
        auVar29 = vpblendw_avx(auVar29,auVar32,0x49);
        auVar34 = vpblendw_avx2(auVar11,auVar31,0x92);
        auVar31 = vpblendw_avx2(auVar11,auVar31,0x24);
        auVar40 = auVar11._0_16_;
        auVar28 = vpblendw_avx(auVar30._16_16_,auVar40,0x92);
        auVar32 = vpshufb_avx(auVar35,auVar27);
        auVar12 = vpshufb_avx(auVar29,auVar14);
        auVar35 = vpblendw_avx(auVar31._16_16_,auVar40,0x49);
        auVar29 = vpblendw_avx(auVar34._16_16_,auVar40,0x24);
        auVar30 = vpmovzxwd_avx2(auVar32);
        auVar34 = vpmovzxwd_avx2(auVar12);
        auVar35 = vpshufb_avx(auVar35,auVar14);
        auVar31 = vpmovzxwd_avx2(auVar35);
        auVar8 = vpmulld_avx2(auVar37,auVar30);
        auVar9 = vpmulld_avx2(auVar38,auVar34);
        auVar33 = vpshufb_avx(auVar33,_UNK_005b1730);
        auVar30 = vpmovzxwd_avx2(auVar33);
        auVar10 = vpmulld_avx2(auVar36,auVar30);
        auVar33 = vpshufb_avx(auVar28,_UNK_005b1730);
        auVar35 = vpshufb_avx(auVar29,auVar27);
        auVar34 = vpmovzxwd_avx2(auVar33);
        auVar11 = vpmovzxwd_avx2(auVar35);
        auVar30._0_4_ = auVar10._0_4_ + auVar8._0_4_ + iVar16 + auVar9._0_4_;
        auVar30._4_4_ = auVar10._4_4_ + auVar8._4_4_ + iVar16 + auVar9._4_4_;
        auVar30._8_4_ = auVar10._8_4_ + auVar8._8_4_ + iVar16 + auVar9._8_4_;
        auVar30._12_4_ = auVar10._12_4_ + auVar8._12_4_ + iVar16 + auVar9._12_4_;
        auVar30._16_4_ = auVar10._16_4_ + auVar8._16_4_ + iVar16 + auVar9._16_4_;
        auVar30._20_4_ = auVar10._20_4_ + auVar8._20_4_ + iVar16 + auVar9._20_4_;
        auVar30._24_4_ = auVar10._24_4_ + auVar8._24_4_ + iVar16 + auVar9._24_4_;
        auVar30._28_4_ = auVar10._28_4_ + auVar8._28_4_ + iVar16 + auVar9._28_4_;
        auVar30 = vpsrld_avx2(auVar30,0xf);
        auVar30 = vpblendw_avx2(auVar30,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar8 = vpmulld_avx2(auVar36,auVar34);
        auVar11 = vpmulld_avx2(auVar37,auVar11);
        auVar31 = vpmulld_avx2(auVar38,auVar31);
        auVar34._0_4_ = auVar31._0_4_ + iVar16 + auVar11._0_4_ + auVar8._0_4_;
        auVar34._4_4_ = auVar31._4_4_ + iVar16 + auVar11._4_4_ + auVar8._4_4_;
        auVar34._8_4_ = auVar31._8_4_ + iVar16 + auVar11._8_4_ + auVar8._8_4_;
        auVar34._12_4_ = auVar31._12_4_ + iVar16 + auVar11._12_4_ + auVar8._12_4_;
        auVar34._16_4_ = auVar31._16_4_ + iVar16 + auVar11._16_4_ + auVar8._16_4_;
        auVar34._20_4_ = auVar31._20_4_ + iVar16 + auVar11._20_4_ + auVar8._20_4_;
        auVar34._24_4_ = auVar31._24_4_ + iVar16 + auVar11._24_4_ + auVar8._24_4_;
        auVar34._28_4_ = auVar31._28_4_ + iVar16 + auVar11._28_4_ + auVar8._28_4_;
        auVar34 = vpsrld_avx2(auVar34,0xf);
        auVar34 = vpblendw_avx2(auVar34,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar30 = vpackusdw_avx2(auVar30,auVar34);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        *pauVar24 = auVar30;
        pauVar24 = pauVar24 + 1;
      } while (uVar18 * 3 != lVar22);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar21 = uVar18;
      if ((param_5 & 0xc) == 0) goto code_r0x003e812b;
    }
    iVar16 = _UNK_005e4be0;
    auVar15 = _UNK_005e2040;
    auVar14 = _UNK_005b2020;
    uVar6 = _UNK_005b1da0;
    uVar13 = _UNK_005b1c50;
    auVar27 = _UNK_005b0c70;
    auVar33._4_4_ = iVar5;
    auVar33._0_4_ = iVar5;
    auVar33._8_4_ = iVar5;
    auVar33._12_4_ = iVar5;
    auVar35._4_4_ = uVar25;
    auVar35._0_4_ = uVar25;
    auVar35._8_4_ = uVar25;
    auVar35._12_4_ = uVar25;
    uVar18 = (ulong)(param_5 & 0x7ffffffc);
    pauVar23 = (undefined1 (*) [16])(param_2 + uVar21 * 6);
    do {
      auVar29 = *pauVar23;
      pauVar1 = pauVar23 + 1;
      pauVar23 = (undefined1 (*) [16])(pauVar23[1] + 8);
      auVar32._8_8_ = 0;
      auVar32._0_8_ = *(ulong *)*pauVar1;
      auVar31._16_16_ = ZEXT116(1) * auVar32;
      auVar31._0_16_ = ZEXT116(0) * auVar32 | ZEXT116(1) * auVar29;
      auVar36 = vpshufb_avx2(auVar31,auVar15);
      auVar28 = auVar36._0_16_;
      auVar32 = auVar36._16_16_;
      auVar29 = vpblendw_avx(auVar28,auVar32,2);
      auVar12 = vpblendd_avx2(auVar28,auVar32,2);
      auVar40 = vpshuflw_avx(auVar32,0xec);
      auVar28 = vpshufb_avx(auVar28,ZEXT416(uVar6));
      auVar32 = vpshufb_avx(auVar29,auVar14);
      auVar12 = vpshufb_avx(auVar12,auVar27);
      auVar29 = vpunpckldq_avx(auVar28,auVar40);
      auVar29 = vpmovzxwd_avx(auVar29);
      auVar28 = vpmulld_avx(auVar33,auVar32);
      auVar32 = vpmulld_avx(auVar35,auVar12);
      auVar12 = vpmulld_avx(auVar7,auVar29);
      auVar29._0_4_ = iVar16 + auVar28._0_4_ + auVar32._0_4_ + auVar12._0_4_;
      auVar29._4_4_ = iVar16 + auVar28._4_4_ + auVar32._4_4_ + auVar12._4_4_;
      auVar29._8_4_ = iVar16 + auVar28._8_4_ + auVar32._8_4_ + auVar12._8_4_;
      auVar29._12_4_ = iVar16 + auVar28._12_4_ + auVar32._12_4_ + auVar12._12_4_;
      auVar29 = vpsrld_avx(auVar29,0xf);
      auVar28._8_8_ = 0;
      auVar28._0_8_ = uVar13;
      auVar29 = vpshufb_avx(auVar29,auVar28);
      *(long *)(*param_1 + uVar21 * 2) = auVar29._0_8_;
      uVar21 = uVar21 + 4;
    } while (uVar18 != uVar21);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e812b:
  uVar21 = _UNK_005b2350;
  puVar19 = (uint *)(param_2 + uVar18 * 6 + 2);
  do {
    uVar6 = *puVar19;
    uVar20 = swap_bytes(*(undefined2 *)((long)puVar19 + -2));
    puVar19 = (uint *)((long)puVar19 + 6);
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar21;
    auVar27 = vpshufb_avx(ZEXT416(uVar6),auVar27);
    auVar27 = vpmulld_avx(auVar26,auVar27);
    *(short *)(*param_1 + uVar18 * 2) =
         (short)(auVar27._4_4_ + 0x8004000 + auVar27._0_4_ + (uint)uVar20 * iVar5 >> 0xf);
    uVar18 = uVar18 + 1;
  } while (uVar17 != uVar18);
  return;
}

