/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr64BEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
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
  undefined1 auVar11 [16];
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
  undefined1 auVar23 [32];
  int iVar24;
  ulong uVar25;
  ushort uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined4 uVar30;
  undefined1 auVar31 [16];
  undefined4 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined4 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  
  iVar24 = _UNK_005e4d28;
  if ((int)param_6 < 1) {
    return;
  }
  uVar2 = *(ulong *)(param_7 + 0xc);
  uVar3 = *(ulong *)(param_7 + 0x18);
  auVar35._0_4_ = (undefined4)uVar3;
  iVar4 = *(int *)(param_7 + 0x14);
  iVar5 = *(int *)(param_7 + 0x20);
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
      auVar41._8_8_ = 0;
      auVar41._0_8_ = uVar2;
      auVar41 = vpshufd_avx(auVar41,0x55);
      auVar34._8_8_ = 0;
      auVar34._0_8_ = uVar3;
      auVar34 = vpshufd_avx(auVar34,0x55);
      uVar40 = (undefined4)uVar2;
      if (param_6 < 0x11) {
        uVar28 = 0;
      }
      else {
        uVar30 = auVar41._0_4_;
        uVar27 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar27 = (ulong)(param_6 & 0xf);
        }
        uVar28 = 0;
        uVar29 = uVar25 - uVar27;
        uVar32 = auVar34._0_4_;
        do {
          auVar37 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar28 * 8),_UNK_005e2040);
          auVar19 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x60 + uVar28 * 8),_UNK_005e2040);
          auVar20 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar28 * 8),_UNK_005e2040);
          auVar21 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x40 + uVar28 * 8),_UNK_005e2040);
          auVar45 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar39 = vpblendw_avx2(auVar19,auVar45,0xee);
          auVar31 = vpshufb_avx(auVar21._0_16_,_UNK_005b0820);
          auVar36 = vpackusdw_avx(auVar39._0_16_,auVar39._16_16_);
          auVar39 = vpblendw_avx2(auVar21,auVar45,0xee);
          auVar42 = vpackusdw_avx(auVar39._0_16_,auVar39._16_16_);
          auVar36 = vpackusdw_avx(auVar42,auVar36);
          auVar39 = vpblendw_avx2(auVar37,auVar45,0xee);
          auVar42 = vpackusdw_avx(auVar39._0_16_,auVar39._16_16_);
          auVar39 = vpblendw_avx2(auVar20,auVar45,0xee);
          auVar33 = vpshufb_avx(auVar19._0_16_,_UNK_005b2090);
          auVar38 = vpshufb_avx(auVar37._0_16_,_UNK_005b2090);
          auVar6 = vpackusdw_avx(auVar39._0_16_,auVar39._16_16_);
          auVar42 = vpackusdw_avx(auVar6,auVar42);
          auVar6 = vpshufb_avx(auVar19._16_16_,_UNK_005b2090);
          auVar12 = vpmovzxwd_avx2(auVar42);
          auVar6 = vpunpckldq_avx(auVar33,auVar6);
          auVar42 = vpshufb_avx(auVar21._16_16_,_UNK_005b0820);
          auVar42 = vpunpckldq_avx(auVar31,auVar42);
          auVar44 = vpblendd_avx2(auVar42,auVar6,0xc);
          auVar42 = vpshufb_avx(auVar37._16_16_,_UNK_005b2090);
          auVar31 = vpunpckldq_avx(auVar38,auVar42);
          auVar42 = vpshufb_avx(auVar20._16_16_,_UNK_005b0820);
          auVar6 = vpshufb_avx(auVar20._0_16_,_UNK_005b0820);
          auVar42 = vpunpckldq_avx(auVar6,auVar42);
          auVar43 = vpblendd_avx2(auVar42,auVar31,0xc);
          auVar42 = vpshufb_avx(auVar37._16_16_,_UNK_005b0d70);
          auVar6 = vpshufb_avx(auVar37._0_16_,_UNK_005b0d70);
          auVar31 = vpshufb_avx(auVar19._0_16_,_UNK_005b0d70);
          auVar38 = vpunpckldq_avx(auVar6,auVar42);
          auVar42 = vpshufb_avx(auVar20._16_16_,_UNK_005b1330);
          auVar6 = vpshufb_avx(auVar20._0_16_,_UNK_005b1330);
          auVar33 = vpshufb_avx(auVar21._0_16_,_UNK_005b1330);
          auVar42 = vpunpckldq_avx(auVar6,auVar42);
          auVar20 = vpmovzxwd_avx2(auVar36);
          auVar13 = vpmovzxwd_avx2(auVar44);
          auVar14 = vpmovzxwd_avx2(auVar43);
          auVar36 = vpblendd_avx2(auVar42,auVar38,0xc);
          auVar15 = vpmovzxwd_avx2(auVar36);
          auVar36 = vpshufb_avx(auVar19._16_16_,_UNK_005b0d70);
          auVar17._4_4_ = iVar4;
          auVar17._0_4_ = iVar4;
          auVar17._8_4_ = iVar4;
          auVar17._12_4_ = iVar4;
          auVar17._16_4_ = iVar4;
          auVar17._20_4_ = iVar4;
          auVar17._24_4_ = iVar4;
          auVar17._28_4_ = iVar4;
          auVar42 = vpunpckldq_avx(auVar31,auVar36);
          auVar36 = vpshufb_avx(auVar21._16_16_,_UNK_005b1330);
          auVar36 = vpunpckldq_avx(auVar33,auVar36);
          auVar22._4_4_ = uVar30;
          auVar22._0_4_ = uVar30;
          auVar22._8_4_ = uVar30;
          auVar22._12_4_ = uVar30;
          auVar22._16_4_ = uVar30;
          auVar22._20_4_ = uVar30;
          auVar22._24_4_ = uVar30;
          auVar22._28_4_ = uVar30;
          auVar36 = vpblendd_avx2(auVar36,auVar42,0xc);
          auVar19 = vpmovzxwd_avx2(auVar36);
          auVar21 = vpmulld_avx2(auVar17,auVar12);
          auVar16 = vpmulld_avx2(auVar22,auVar14);
          auVar37 = vpmulld_avx2(auVar22,auVar13);
          auVar17 = vpmulld_avx2(auVar17,auVar20);
          auVar23._4_4_ = uVar40;
          auVar23._0_4_ = uVar40;
          auVar23._8_4_ = uVar40;
          auVar23._12_4_ = uVar40;
          auVar23._16_4_ = uVar40;
          auVar23._20_4_ = uVar40;
          auVar23._24_4_ = uVar40;
          auVar23._28_4_ = uVar40;
          auVar18 = vpmulld_avx2(auVar23,auVar19);
          auVar39._0_4_ = auVar17._0_4_ + auVar37._0_4_ + auVar18._0_4_ + iVar24;
          auVar39._4_4_ = auVar17._4_4_ + auVar37._4_4_ + auVar18._4_4_ + iVar24;
          auVar39._8_4_ = auVar17._8_4_ + auVar37._8_4_ + auVar18._8_4_ + iVar24;
          auVar39._12_4_ = auVar17._12_4_ + auVar37._12_4_ + auVar18._12_4_ + iVar24;
          auVar39._16_4_ = auVar17._16_4_ + auVar37._16_4_ + auVar18._16_4_ + iVar24;
          auVar39._20_4_ = auVar17._20_4_ + auVar37._20_4_ + auVar18._20_4_ + iVar24;
          auVar39._24_4_ = auVar17._24_4_ + auVar37._24_4_ + auVar18._24_4_ + iVar24;
          auVar39._28_4_ = auVar17._28_4_ + auVar37._28_4_ + auVar18._28_4_ + iVar24;
          auVar17 = vpmulld_avx2(auVar23,auVar15);
          auVar18._4_4_ = iVar5;
          auVar18._0_4_ = iVar5;
          auVar18._8_4_ = iVar5;
          auVar18._12_4_ = iVar5;
          auVar18._16_4_ = iVar5;
          auVar18._20_4_ = iVar5;
          auVar18._24_4_ = iVar5;
          auVar18._28_4_ = iVar5;
          auVar39 = vpsrld_avx2(auVar39,0xf);
          auVar39 = vpblendw_avx2(auVar39,auVar45,0xaa);
          auVar37._0_4_ = auVar21._0_4_ + auVar16._0_4_ + auVar17._0_4_ + iVar24;
          auVar37._4_4_ = auVar21._4_4_ + auVar16._4_4_ + auVar17._4_4_ + iVar24;
          auVar37._8_4_ = auVar21._8_4_ + auVar16._8_4_ + auVar17._8_4_ + iVar24;
          auVar37._12_4_ = auVar21._12_4_ + auVar16._12_4_ + auVar17._12_4_ + iVar24;
          auVar37._16_4_ = auVar21._16_4_ + auVar16._16_4_ + auVar17._16_4_ + iVar24;
          auVar37._20_4_ = auVar21._20_4_ + auVar16._20_4_ + auVar17._20_4_ + iVar24;
          auVar37._24_4_ = auVar21._24_4_ + auVar16._24_4_ + auVar17._24_4_ + iVar24;
          auVar37._28_4_ = auVar21._28_4_ + auVar16._28_4_ + auVar17._28_4_ + iVar24;
          auVar16._4_4_ = uVar32;
          auVar16._0_4_ = uVar32;
          auVar16._8_4_ = uVar32;
          auVar16._12_4_ = uVar32;
          auVar16._16_4_ = uVar32;
          auVar16._20_4_ = uVar32;
          auVar16._24_4_ = uVar32;
          auVar16._28_4_ = uVar32;
          auVar37 = vpsrld_avx2(auVar37,0xf);
          auVar37 = vpblendw_avx2(auVar37,auVar45,0xaa);
          auVar39 = vpackusdw_avx2(auVar37,auVar39);
          auVar37 = vpmulld_avx2(auVar18,auVar20);
          auVar21 = vpmulld_avx2(auVar18,auVar12);
          auVar39 = vpermq_avx2(auVar39,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar28 * 2) = auVar39;
          auVar14 = vpmulld_avx2(auVar16,auVar14);
          auVar39 = vpmulld_avx2(auVar16,auVar13);
          auVar13._4_4_ = auVar35._0_4_;
          auVar13._0_4_ = auVar35._0_4_;
          auVar13._8_4_ = auVar35._0_4_;
          auVar13._12_4_ = auVar35._0_4_;
          auVar13._16_4_ = auVar35._0_4_;
          auVar13._20_4_ = auVar35._0_4_;
          auVar13._24_4_ = auVar35._0_4_;
          auVar13._28_4_ = auVar35._0_4_;
          auVar20 = vpmulld_avx2(auVar13,auVar19);
          auVar12._0_4_ = auVar37._0_4_ + auVar39._0_4_ + auVar20._0_4_ + iVar24;
          auVar12._4_4_ = auVar37._4_4_ + auVar39._4_4_ + auVar20._4_4_ + iVar24;
          auVar12._8_4_ = auVar37._8_4_ + auVar39._8_4_ + auVar20._8_4_ + iVar24;
          auVar12._12_4_ = auVar37._12_4_ + auVar39._12_4_ + auVar20._12_4_ + iVar24;
          auVar12._16_4_ = auVar37._16_4_ + auVar39._16_4_ + auVar20._16_4_ + iVar24;
          auVar12._20_4_ = auVar37._20_4_ + auVar39._20_4_ + auVar20._20_4_ + iVar24;
          auVar12._24_4_ = auVar37._24_4_ + auVar39._24_4_ + auVar20._24_4_ + iVar24;
          auVar12._28_4_ = auVar37._28_4_ + auVar39._28_4_ + auVar20._28_4_ + iVar24;
          auVar37 = vpmulld_avx2(auVar13,auVar15);
          auVar39 = vpsrld_avx2(auVar12,0xf);
          auVar39 = vpblendw_avx2(auVar39,auVar45,0xaa);
          auVar20._0_4_ = auVar21._0_4_ + auVar14._0_4_ + auVar37._0_4_ + iVar24;
          auVar20._4_4_ = auVar21._4_4_ + auVar14._4_4_ + auVar37._4_4_ + iVar24;
          auVar20._8_4_ = auVar21._8_4_ + auVar14._8_4_ + auVar37._8_4_ + iVar24;
          auVar20._12_4_ = auVar21._12_4_ + auVar14._12_4_ + auVar37._12_4_ + iVar24;
          auVar20._16_4_ = auVar21._16_4_ + auVar14._16_4_ + auVar37._16_4_ + iVar24;
          auVar20._20_4_ = auVar21._20_4_ + auVar14._20_4_ + auVar37._20_4_ + iVar24;
          auVar20._24_4_ = auVar21._24_4_ + auVar14._24_4_ + auVar37._24_4_ + iVar24;
          auVar20._28_4_ = auVar21._28_4_ + auVar14._28_4_ + auVar37._28_4_ + iVar24;
          auVar37 = vpsrld_avx2(auVar20,0xf);
          auVar37 = vpblendw_avx2(auVar37,auVar45,0xaa);
          auVar39 = vpackusdw_avx2(auVar37,auVar39);
          auVar39 = vpermq_avx2(auVar39,0xd8);
          *(undefined1 (*) [32])(param_2 + uVar28 * 2) = auVar39;
          uVar28 = uVar28 + 0x10;
        } while (uVar29 != uVar28);
        uVar28 = uVar29;
        if ((uint)uVar27 < 5) goto code_r0x003d746f;
      }
      iVar24 = _UNK_005e4d28;
      auVar6 = _UNK_005b1330;
      auVar42 = _UNK_005b0820;
      auVar36 = _UNK_005b00e0;
      auVar33._4_4_ = iVar4;
      auVar33._0_4_ = iVar4;
      auVar33._8_4_ = iVar4;
      auVar33._12_4_ = iVar4;
      auVar38._4_4_ = iVar5;
      auVar38._0_4_ = iVar5;
      auVar38._8_4_ = iVar5;
      auVar38._12_4_ = iVar5;
      auVar31._4_4_ = uVar40;
      auVar31._0_4_ = uVar40;
      auVar31._8_4_ = uVar40;
      auVar31._12_4_ = uVar40;
      auVar35._4_4_ = auVar35._0_4_;
      auVar35._8_4_ = auVar35._0_4_;
      auVar35._12_4_ = auVar35._0_4_;
      uVar29 = 4;
      if ((param_6 & 3) != 0) {
        uVar29 = (ulong)(param_6 & 3);
      }
      uVar29 = uVar25 - uVar29;
      do {
        auVar37 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar28 * 8),_UNK_005e2040);
        auVar39 = vpblendw_avx2(auVar37,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xee);
        auVar43 = vpshufb_avx(auVar37._0_16_,auVar42);
        auVar44 = vpackusdw_avx(auVar39._0_16_,auVar39._16_16_);
        auVar9 = vpshufb_avx(auVar37._0_16_,auVar6);
        auVar10 = vpshufb_avx(auVar37._16_16_,auVar42);
        auVar11 = vpshufb_avx(auVar37._16_16_,auVar6);
        auVar44 = vpackusdw_avx(auVar44,auVar44);
        auVar43 = vpunpckldq_avx(auVar43,auVar10);
        auVar9 = vpunpckldq_avx(auVar9,auVar11);
        auVar44 = vpmovzxwd_avx(auVar44);
        auVar43 = vpmovzxwd_avx(auVar43);
        auVar9 = vpmovzxwd_avx(auVar9);
        auVar10 = vpmulld_avx(auVar31,auVar9);
        auVar11 = vpmulld_avx(auVar41,auVar43);
        auVar9 = vpmulld_avx(auVar35,auVar9);
        auVar7 = vpmulld_avx(auVar34,auVar43);
        auVar43 = vpmulld_avx(auVar33,auVar44);
        auVar8 = vpmulld_avx(auVar38,auVar44);
        auVar44._0_4_ = auVar43._0_4_ + auVar11._0_4_ + auVar10._0_4_ + iVar24;
        auVar44._4_4_ = auVar43._4_4_ + auVar11._4_4_ + auVar10._4_4_ + iVar24;
        auVar44._8_4_ = auVar43._8_4_ + auVar11._8_4_ + auVar10._8_4_ + iVar24;
        auVar44._12_4_ = auVar43._12_4_ + auVar11._12_4_ + auVar10._12_4_ + iVar24;
        auVar43._0_4_ = auVar8._0_4_ + auVar7._0_4_ + auVar9._0_4_ + iVar24;
        auVar43._4_4_ = auVar8._4_4_ + auVar7._4_4_ + auVar9._4_4_ + iVar24;
        auVar43._8_4_ = auVar8._8_4_ + auVar7._8_4_ + auVar9._8_4_ + iVar24;
        auVar43._12_4_ = auVar8._12_4_ + auVar7._12_4_ + auVar9._12_4_ + iVar24;
        auVar44 = vpsrld_avx(auVar44,0xf);
        auVar43 = vpsrld_avx(auVar43,0xf);
        auVar44 = vpshufb_avx(auVar44,auVar36);
        auVar43 = vpshufb_avx(auVar43,auVar36);
        *(long *)(param_1 + uVar28 * 2) = auVar44._0_8_;
        *(long *)(param_2 + uVar28 * 2) = auVar43._0_8_;
        uVar28 = uVar28 + 4;
      } while (uVar29 != uVar28);
    }
  }
code_r0x003d746f:
  auVar34 = _UNK_005b07b0;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar3;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uVar2;
  auVar35 = vpshufd_avx(auVar36,0xe1);
  auVar41 = vpshufd_avx(auVar42,0xe1);
  do {
    uVar26 = swap_bytes(*(undefined2 *)(param_4 + uVar29 * 8));
    auVar42 = vpshufb_avx(ZEXT416(*(uint *)(param_4 + 2 + uVar29 * 8)),auVar34);
    auVar36 = vpmulld_avx(auVar41,auVar42);
    auVar42 = vpmulld_avx(auVar35,auVar42);
    *(short *)(param_1 + uVar29 * 2) =
         (short)(auVar36._4_4_ + 0x40004000 + auVar36._0_4_ + iVar4 * (uint)uVar26 >> 0xf);
    *(short *)(param_2 + uVar29 * 2) =
         (short)(auVar42._4_4_ + 0x40004000 + auVar42._0_4_ + (uint)uVar26 * iVar5 >> 0xf);
    uVar29 = uVar29 + 1;
  } while (uVar25 != uVar29);
  return;
}

