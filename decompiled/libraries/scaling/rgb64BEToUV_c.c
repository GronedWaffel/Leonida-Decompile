/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64BEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                  uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  int iVar24;
  ulong uVar25;
  ushort uVar26;
  undefined1 auVar31 [16];
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined4 uVar30;
  undefined1 auVar32 [32];
  undefined4 uVar33;
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  
  iVar24 = _UNK_005e4d28;
  auVar23 = _UNK_005b0d70;
  if ((int)param_6 < 1) {
    return;
  }
  uVar2 = *(ulong *)(param_7 + 0x10);
  uVar3 = *(ulong *)(param_7 + 0x1c);
  auVar40._0_4_ = (undefined4)uVar3;
  iVar4 = *(int *)(param_7 + 0xc);
  iVar5 = *(int *)(param_7 + 0x18);
  uVar25 = (ulong)param_6;
  if (param_6 < 5) {
    uVar29 = 0;
  }
  else {
    uVar27 = param_2 + uVar25 * 2;
    uVar28 = param_1 + uVar25 * 2;
    uVar1 = (param_4 - 2) + uVar25 * 8;
    uVar29 = 0;
    if (((uVar27 <= param_1 || uVar28 <= param_2) && (uVar1 <= param_1 || uVar28 <= param_4)) &&
       (uVar29 = 0, uVar1 <= param_2 || uVar27 <= param_4)) {
      auVar44._8_8_ = 0;
      auVar44._0_8_ = uVar2;
      auVar44 = vpshufd_avx(auVar44,0x55);
      auVar39._8_8_ = 0;
      auVar39._0_8_ = uVar3;
      auVar39 = vpshufd_avx(auVar39,0x55);
      uVar43 = (undefined4)uVar2;
      if (param_6 < 0x11) {
        uVar28 = 0;
      }
      else {
        uVar30 = auVar44._0_4_;
        uVar27 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar27 = (ulong)(param_6 & 0xf);
        }
        uVar28 = 0;
        uVar29 = uVar25 - uVar27;
        uVar33 = auVar39._0_4_;
        do {
          auVar34 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar28 * 8),_UNK_005e2040);
          auVar17 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar28 * 8),_UNK_005e2040);
          auVar18 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x40 + uVar28 * 8),_UNK_005e2040);
          auVar19 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x60 + uVar28 * 8),_UNK_005e2040);
          auVar32 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar37 = vpblendw_avx2(auVar19,auVar32,0xee);
          auVar36 = vpshufb_avx(auVar18._0_16_,_UNK_005b0820);
          auVar41 = vpackusdw_avx(auVar37._0_16_,auVar37._16_16_);
          auVar37 = vpblendw_avx2(auVar18,auVar32,0xee);
          auVar45 = vpackusdw_avx(auVar37._0_16_,auVar37._16_16_);
          auVar41 = vpackusdw_avx(auVar45,auVar41);
          auVar37 = vpblendw_avx2(auVar17,auVar32,0xee);
          auVar45 = vpackusdw_avx(auVar37._0_16_,auVar37._16_16_);
          auVar37 = vpblendw_avx2(auVar34,auVar32,0xee);
          auVar35 = vpackusdw_avx(auVar37._0_16_,auVar37._16_16_);
          auVar45 = vpackusdw_avx(auVar35,auVar45);
          auVar32 = vpmovzxwd_avx2(auVar45);
          auVar45 = vpshufb_avx(auVar19._16_16_,_UNK_005b2090);
          auVar35 = vpshufb_avx(auVar19._0_16_,_UNK_005b2090);
          auVar38 = vpshufb_avx(auVar17._0_16_,_UNK_005b2090);
          auVar42 = vpunpckldq_avx(auVar35,auVar45);
          auVar45 = vpshufb_avx(auVar18._0_16_,_UNK_005b1330);
          auVar35 = vpshufb_avx(auVar18._16_16_,_UNK_005b0820);
          auVar35 = vpunpckldq_avx(auVar36,auVar35);
          auVar31 = vpblendd_avx2(auVar35,auVar42,0xc);
          auVar35 = vpshufb_avx(auVar17._16_16_,_UNK_005b2090);
          auVar42 = vpunpckldq_avx(auVar38,auVar35);
          auVar35 = vpshufb_avx(auVar34._16_16_,_UNK_005b0820);
          auVar36 = vpshufb_avx(auVar34._0_16_,_UNK_005b0820);
          auVar38 = vpshufb_avx(auVar34._0_16_,_UNK_005b1330);
          auVar36 = vpunpckldq_avx(auVar36,auVar35);
          auVar35 = vpshufb_avx(auVar17._16_16_,auVar23);
          auVar42 = vpblendd_avx2(auVar36,auVar42,0xc);
          auVar36 = vpshufb_avx(auVar17._0_16_,auVar23);
          auVar17 = vpmovzxwd_avx2(auVar41);
          auVar11 = vpmovzxwd_avx2(auVar31);
          auVar35 = vpunpckldq_avx(auVar36,auVar35);
          auVar41 = vpshufb_avx(auVar34._16_16_,_UNK_005b1330);
          auVar12 = vpmovzxwd_avx2(auVar42);
          auVar41 = vpunpckldq_avx(auVar38,auVar41);
          auVar35 = vpblendd_avx2(auVar41,auVar35,0xc);
          auVar41 = vpshufb_avx(auVar19._0_16_,auVar23);
          auVar15._4_4_ = uVar43;
          auVar15._0_4_ = uVar43;
          auVar15._8_4_ = uVar43;
          auVar15._12_4_ = uVar43;
          auVar15._16_4_ = uVar43;
          auVar15._20_4_ = uVar43;
          auVar15._24_4_ = uVar43;
          auVar15._28_4_ = uVar43;
          auVar13 = vpmovzxwd_avx2(auVar35);
          auVar35 = vpshufb_avx(auVar19._16_16_,auVar23);
          auVar20._4_4_ = iVar5;
          auVar20._0_4_ = iVar5;
          auVar20._8_4_ = iVar5;
          auVar20._12_4_ = iVar5;
          auVar20._16_4_ = iVar5;
          auVar20._20_4_ = iVar5;
          auVar20._24_4_ = iVar5;
          auVar20._28_4_ = iVar5;
          auVar35 = vpunpckldq_avx(auVar41,auVar35);
          auVar41 = vpshufb_avx(auVar18._16_16_,_UNK_005b1330);
          auVar41 = vpunpckldq_avx(auVar45,auVar41);
          auVar22._4_4_ = iVar4;
          auVar22._0_4_ = iVar4;
          auVar22._8_4_ = iVar4;
          auVar22._12_4_ = iVar4;
          auVar22._16_4_ = iVar4;
          auVar22._20_4_ = iVar4;
          auVar22._24_4_ = iVar4;
          auVar22._28_4_ = iVar4;
          auVar41 = vpblendd_avx2(auVar41,auVar35,0xc);
          auVar18 = vpmovzxwd_avx2(auVar41);
          auVar19 = vpmulld_avx2(auVar15,auVar12);
          auVar14 = vpmulld_avx2(auVar22,auVar32);
          auVar34 = vpmulld_avx2(auVar22,auVar17);
          auVar15 = vpmulld_avx2(auVar15,auVar11);
          auVar21._4_4_ = uVar30;
          auVar21._0_4_ = uVar30;
          auVar21._8_4_ = uVar30;
          auVar21._12_4_ = uVar30;
          auVar21._16_4_ = uVar30;
          auVar21._20_4_ = uVar30;
          auVar21._24_4_ = uVar30;
          auVar21._28_4_ = uVar30;
          auVar16 = vpmulld_avx2(auVar21,auVar18);
          auVar37._0_4_ = auVar34._0_4_ + auVar15._0_4_ + auVar16._0_4_ + iVar24;
          auVar37._4_4_ = auVar34._4_4_ + auVar15._4_4_ + auVar16._4_4_ + iVar24;
          auVar37._8_4_ = auVar34._8_4_ + auVar15._8_4_ + auVar16._8_4_ + iVar24;
          auVar37._12_4_ = auVar34._12_4_ + auVar15._12_4_ + auVar16._12_4_ + iVar24;
          auVar37._16_4_ = auVar34._16_4_ + auVar15._16_4_ + auVar16._16_4_ + iVar24;
          auVar37._20_4_ = auVar34._20_4_ + auVar15._20_4_ + auVar16._20_4_ + iVar24;
          auVar37._24_4_ = auVar34._24_4_ + auVar15._24_4_ + auVar16._24_4_ + iVar24;
          auVar37._28_4_ = auVar34._28_4_ + auVar15._28_4_ + auVar16._28_4_ + iVar24;
          auVar15 = vpmulld_avx2(auVar21,auVar13);
          auVar16._4_4_ = auVar40._0_4_;
          auVar16._0_4_ = auVar40._0_4_;
          auVar16._8_4_ = auVar40._0_4_;
          auVar16._12_4_ = auVar40._0_4_;
          auVar16._16_4_ = auVar40._0_4_;
          auVar16._20_4_ = auVar40._0_4_;
          auVar16._24_4_ = auVar40._0_4_;
          auVar16._28_4_ = auVar40._0_4_;
          auVar37 = vpsrld_avx2(auVar37,0xf);
          auVar34._0_4_ = auVar14._0_4_ + auVar19._0_4_ + auVar15._0_4_ + iVar24;
          auVar34._4_4_ = auVar14._4_4_ + auVar19._4_4_ + auVar15._4_4_ + iVar24;
          auVar34._8_4_ = auVar14._8_4_ + auVar19._8_4_ + auVar15._8_4_ + iVar24;
          auVar34._12_4_ = auVar14._12_4_ + auVar19._12_4_ + auVar15._12_4_ + iVar24;
          auVar34._16_4_ = auVar14._16_4_ + auVar19._16_4_ + auVar15._16_4_ + iVar24;
          auVar34._20_4_ = auVar14._20_4_ + auVar19._20_4_ + auVar15._20_4_ + iVar24;
          auVar34._24_4_ = auVar14._24_4_ + auVar19._24_4_ + auVar15._24_4_ + iVar24;
          auVar34._28_4_ = auVar14._28_4_ + auVar19._28_4_ + auVar15._28_4_ + iVar24;
          auVar34 = vpsrld_avx2(auVar34,0xf);
          auVar37 = vpblendw_avx2(auVar37,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar34 = vpblendw_avx2(auVar34,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar37 = vpackusdw_avx2(auVar34,auVar37);
          auVar34 = vpmulld_avx2(auVar16,auVar12);
          auVar37 = vpermq_avx2(auVar37,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar28 * 2) = auVar37;
          auVar12 = vpmulld_avx2(auVar20,auVar32);
          auVar37 = vpmulld_avx2(auVar20,auVar17);
          auVar17 = vpmulld_avx2(auVar16,auVar11);
          auVar19._4_4_ = uVar33;
          auVar19._0_4_ = uVar33;
          auVar19._8_4_ = uVar33;
          auVar19._12_4_ = uVar33;
          auVar19._16_4_ = uVar33;
          auVar19._20_4_ = uVar33;
          auVar19._24_4_ = uVar33;
          auVar19._28_4_ = uVar33;
          auVar11 = vpmulld_avx2(auVar19,auVar18);
          auVar32._0_4_ = auVar17._0_4_ + auVar37._0_4_ + auVar11._0_4_ + iVar24;
          auVar32._4_4_ = auVar17._4_4_ + auVar37._4_4_ + auVar11._4_4_ + iVar24;
          auVar32._8_4_ = auVar17._8_4_ + auVar37._8_4_ + auVar11._8_4_ + iVar24;
          auVar32._12_4_ = auVar17._12_4_ + auVar37._12_4_ + auVar11._12_4_ + iVar24;
          auVar32._16_4_ = auVar17._16_4_ + auVar37._16_4_ + auVar11._16_4_ + iVar24;
          auVar32._20_4_ = auVar17._20_4_ + auVar37._20_4_ + auVar11._20_4_ + iVar24;
          auVar32._24_4_ = auVar17._24_4_ + auVar37._24_4_ + auVar11._24_4_ + iVar24;
          auVar32._28_4_ = auVar17._28_4_ + auVar37._28_4_ + auVar11._28_4_ + iVar24;
          auVar11 = vpmulld_avx2(auVar19,auVar13);
          auVar37 = vpsrld_avx2(auVar32,0xf);
          auVar37 = vpblendw_avx2(auVar37,ZEXT1632((undefined1  [16])0x0),0xaa);
          auVar17._0_4_ = auVar12._0_4_ + auVar34._0_4_ + auVar11._0_4_ + iVar24;
          auVar17._4_4_ = auVar12._4_4_ + auVar34._4_4_ + auVar11._4_4_ + iVar24;
          auVar17._8_4_ = auVar12._8_4_ + auVar34._8_4_ + auVar11._8_4_ + iVar24;
          auVar17._12_4_ = auVar12._12_4_ + auVar34._12_4_ + auVar11._12_4_ + iVar24;
          auVar17._16_4_ = auVar12._16_4_ + auVar34._16_4_ + auVar11._16_4_ + iVar24;
          auVar17._20_4_ = auVar12._20_4_ + auVar34._20_4_ + auVar11._20_4_ + iVar24;
          auVar17._24_4_ = auVar12._24_4_ + auVar34._24_4_ + auVar11._24_4_ + iVar24;
          auVar17._28_4_ = auVar12._28_4_ + auVar34._28_4_ + auVar11._28_4_ + iVar24;
          auVar34 = vpsrld_avx2(auVar17,0xf);
          auVar34 = vpblendw_avx2(auVar34,ZEXT1632((undefined1  [16])0x0),0xaa);
          auVar37 = vpackusdw_avx2(auVar34,auVar37);
          auVar37 = vpermq_avx2(auVar37,0xd8);
          *(undefined1 (*) [32])(param_2 + uVar28 * 2) = auVar37;
          uVar28 = uVar28 + 0x10;
        } while (uVar29 != uVar28);
        uVar28 = uVar29;
        if ((uint)uVar27 < 5) goto code_r0x003d6949;
      }
      iVar24 = _UNK_005e4d28;
      auVar45 = _UNK_005b1330;
      auVar41 = _UNK_005b0820;
      auVar23 = _UNK_005b00e0;
      auVar35._4_4_ = iVar4;
      auVar35._0_4_ = iVar4;
      auVar35._8_4_ = iVar4;
      auVar35._12_4_ = iVar4;
      auVar36._4_4_ = uVar43;
      auVar36._0_4_ = uVar43;
      auVar36._8_4_ = uVar43;
      auVar36._12_4_ = uVar43;
      auVar38._4_4_ = iVar5;
      auVar38._0_4_ = iVar5;
      auVar38._8_4_ = iVar5;
      auVar38._12_4_ = iVar5;
      auVar40._4_4_ = auVar40._0_4_;
      auVar40._8_4_ = auVar40._0_4_;
      auVar40._12_4_ = auVar40._0_4_;
      uVar29 = 4;
      if ((param_6 & 3) != 0) {
        uVar29 = (ulong)(param_6 & 3);
      }
      uVar29 = uVar25 - uVar29;
      do {
        auVar34 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar28 * 8),_UNK_005e2040);
        auVar37 = vpblendw_avx2(auVar34,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xee);
        auVar31 = vpshufb_avx(auVar34._0_16_,auVar41);
        auVar42 = vpackusdw_avx(auVar37._0_16_,auVar37._16_16_);
        auVar42 = vpackusdw_avx(auVar42,auVar42);
        auVar8 = vpshufb_avx(auVar34._16_16_,auVar41);
        auVar9 = vpshufb_avx(auVar34._16_16_,auVar45);
        auVar10 = vpshufb_avx(auVar34._0_16_,auVar45);
        auVar31 = vpunpckldq_avx(auVar31,auVar8);
        auVar8 = vpunpckldq_avx(auVar10,auVar9);
        auVar42 = vpmovzxwd_avx(auVar42);
        auVar31 = vpmovzxwd_avx(auVar31);
        auVar8 = vpmovzxwd_avx(auVar8);
        auVar9 = vpmulld_avx(auVar36,auVar31);
        auVar10 = vpmulld_avx(auVar44,auVar8);
        auVar6 = vpmulld_avx(auVar40,auVar31);
        auVar8 = vpmulld_avx(auVar39,auVar8);
        auVar31 = vpmulld_avx(auVar35,auVar42);
        auVar7 = vpmulld_avx(auVar38,auVar42);
        auVar42._0_4_ = auVar31._0_4_ + auVar9._0_4_ + auVar10._0_4_ + iVar24;
        auVar42._4_4_ = auVar31._4_4_ + auVar9._4_4_ + auVar10._4_4_ + iVar24;
        auVar42._8_4_ = auVar31._8_4_ + auVar9._8_4_ + auVar10._8_4_ + iVar24;
        auVar42._12_4_ = auVar31._12_4_ + auVar9._12_4_ + auVar10._12_4_ + iVar24;
        auVar31._0_4_ = iVar24 + auVar7._0_4_ + auVar6._0_4_ + auVar8._0_4_;
        auVar31._4_4_ = iVar24 + auVar7._4_4_ + auVar6._4_4_ + auVar8._4_4_;
        auVar31._8_4_ = iVar24 + auVar7._8_4_ + auVar6._8_4_ + auVar8._8_4_;
        auVar31._12_4_ = iVar24 + auVar7._12_4_ + auVar6._12_4_ + auVar8._12_4_;
        auVar42 = vpsrld_avx(auVar42,0xf);
        auVar31 = vpsrld_avx(auVar31,0xf);
        auVar42 = vpshufb_avx(auVar42,auVar23);
        auVar31 = vpshufb_avx(auVar31,auVar23);
        *(long *)(param_1 + uVar28 * 2) = auVar42._0_8_;
        *(long *)(param_2 + uVar28 * 2) = auVar31._0_8_;
        uVar28 = uVar28 + 4;
      } while (uVar29 != uVar28);
    }
  }
code_r0x003d6949:
  auVar23 = _UNK_005b07b0;
  auVar41._8_8_ = 0;
  auVar41._0_8_ = uVar3;
  auVar45._8_8_ = 0;
  auVar45._0_8_ = uVar2;
  do {
    uVar26 = swap_bytes(*(undefined2 *)(param_4 + uVar29 * 8));
    auVar44 = vpshufb_avx(ZEXT416(*(uint *)(param_4 + 2 + uVar29 * 8)),auVar23);
    auVar40 = vpmulld_avx(auVar45,auVar44);
    auVar44 = vpmulld_avx(auVar41,auVar44);
    *(short *)(param_1 + uVar29 * 2) =
         (short)(auVar40._4_4_ + 0x40004000 + auVar40._0_4_ + iVar4 * (uint)uVar26 >> 0xf);
    *(short *)(param_2 + uVar29 * 2) =
         (short)(auVar44._4_4_ + 0x40004000 + auVar44._0_4_ + (uint)uVar26 * iVar5 >> 0xf);
    uVar29 = uVar29 + 1;
  } while (uVar25 != uVar29);
  return;
}

