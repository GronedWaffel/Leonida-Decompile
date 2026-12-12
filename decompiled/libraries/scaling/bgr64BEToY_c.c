/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr64BEToY_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 ulong *param_6)

{
  ulong uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ushort uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined4 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 uVar30;
  
  iVar13 = _UNK_005e4be0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar1 = *param_6;
  iVar2 = (int)param_6[1];
  uVar14 = (ulong)param_5;
  if ((param_5 < 5) || (param_1 < (param_2 - 2) + uVar14 * 8 && param_2 < param_1 + uVar14 * 2)) {
    uVar15 = 0;
  }
  else {
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar1;
    auVar28 = vpshufd_avx(auVar28,0x55);
    uVar27 = (undefined4)uVar1;
    if (param_5 < 0x11) {
      uVar18 = 0;
    }
    else {
      uVar30 = auVar28._0_4_;
      uVar17 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar17 = (ulong)(param_5 & 0xf);
      }
      uVar18 = 0;
      uVar15 = uVar14 - uVar17;
      do {
        auVar20 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar18 * 8),_UNK_005e2040);
        auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar18 * 8),_UNK_005e2040);
        auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar18 * 8),_UNK_005e2040);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar18 * 8),_UNK_005e2040);
        auVar25 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar22 = vpblendw_avx2(auVar20,auVar25,0xee);
        auVar23 = vpshufb_avx(auVar20._0_16_,_UNK_005b2090);
        auVar26 = vpshufb_avx(auVar10._0_16_,_UNK_005b0820);
        auVar29 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpblendw_avx2(auVar10,auVar25,0xee);
        auVar21 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar29 = vpackusdw_avx(auVar21,auVar29);
        auVar22 = vpblendw_avx2(auVar9,auVar25,0xee);
        auVar21 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpblendw_avx2(auVar8,auVar25,0xee);
        auVar19 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar21 = vpackusdw_avx(auVar19,auVar21);
        auVar19 = vpshufb_avx(auVar20._16_16_,_UNK_005b2090);
        auVar19 = vpunpckldq_avx(auVar23,auVar19);
        auVar22 = vpmovzxwd_avx2(auVar21);
        auVar21 = vpshufb_avx(auVar10._16_16_,_UNK_005b0820);
        auVar21 = vpunpckldq_avx(auVar26,auVar21);
        auVar23 = vpblendd_avx2(auVar21,auVar19,0xc);
        auVar21 = vpshufb_avx(auVar9._16_16_,_UNK_005b2090);
        auVar19 = vpshufb_avx(auVar9._0_16_,_UNK_005b2090);
        auVar6 = vpmovzxwd_avx2(auVar23);
        auVar23 = vpunpckldq_avx(auVar19,auVar21);
        auVar21 = vpshufb_avx(auVar8._16_16_,_UNK_005b0820);
        auVar19 = vpshufb_avx(auVar8._0_16_,_UNK_005b0820);
        auVar21 = vpunpckldq_avx(auVar19,auVar21);
        auVar26 = vpblendd_avx2(auVar21,auVar23,0xc);
        auVar21 = vpshufb_avx(auVar8._0_16_,_UNK_005b1330);
        auVar19 = vpshufb_avx(auVar9._16_16_,_UNK_005b0d70);
        auVar23 = vpshufb_avx(auVar9._0_16_,_UNK_005b0d70);
        auVar23 = vpunpckldq_avx(auVar23,auVar19);
        auVar19 = vpshufb_avx(auVar8._16_16_,_UNK_005b1330);
        auVar21 = vpunpckldq_avx(auVar21,auVar19);
        auVar11._4_4_ = iVar2;
        auVar11._0_4_ = iVar2;
        auVar11._8_4_ = iVar2;
        auVar11._12_4_ = iVar2;
        auVar11._16_4_ = iVar2;
        auVar11._20_4_ = iVar2;
        auVar11._24_4_ = iVar2;
        auVar11._28_4_ = iVar2;
        auVar24 = vpblendd_avx2(auVar21,auVar23,0xc);
        auVar21 = vpshufb_avx(auVar20._16_16_,_UNK_005b0d70);
        auVar19 = vpshufb_avx(auVar20._0_16_,_UNK_005b0d70);
        auVar23 = vpunpckldq_avx(auVar19,auVar21);
        auVar21 = vpshufb_avx(auVar10._16_16_,_UNK_005b1330);
        auVar19 = vpshufb_avx(auVar10._0_16_,_UNK_005b1330);
        auVar20 = vpmovzxwd_avx2(auVar24);
        auVar21 = vpunpckldq_avx(auVar19,auVar21);
        auVar7._4_4_ = uVar30;
        auVar7._0_4_ = uVar30;
        auVar7._8_4_ = uVar30;
        auVar7._12_4_ = uVar30;
        auVar7._16_4_ = uVar30;
        auVar7._20_4_ = uVar30;
        auVar7._24_4_ = uVar30;
        auVar7._28_4_ = uVar30;
        auVar21 = vpblendd_avx2(auVar21,auVar23,0xc);
        auVar8 = vpmovzxwd_avx2(auVar26);
        auVar9 = vpmovzxwd_avx2(auVar21);
        auVar10 = vpmulld_avx2(auVar11,auVar22);
        auVar8 = vpmulld_avx2(auVar7,auVar8);
        auVar7 = vpmulld_avx2(auVar7,auVar6);
        auVar12._4_4_ = uVar27;
        auVar12._0_4_ = uVar27;
        auVar12._8_4_ = uVar27;
        auVar12._12_4_ = uVar27;
        auVar12._16_4_ = uVar27;
        auVar12._20_4_ = uVar27;
        auVar12._24_4_ = uVar27;
        auVar12._28_4_ = uVar27;
        auVar22 = vpmovzxwd_avx2(auVar29);
        auVar9 = vpmulld_avx2(auVar12,auVar9);
        auVar6 = vpmulld_avx2(auVar12,auVar20);
        auVar20 = vpmulld_avx2(auVar11,auVar22);
        auVar22._0_4_ = auVar10._0_4_ + auVar8._0_4_ + iVar13 + auVar6._0_4_;
        auVar22._4_4_ = auVar10._4_4_ + auVar8._4_4_ + iVar13 + auVar6._4_4_;
        auVar22._8_4_ = auVar10._8_4_ + auVar8._8_4_ + iVar13 + auVar6._8_4_;
        auVar22._12_4_ = auVar10._12_4_ + auVar8._12_4_ + iVar13 + auVar6._12_4_;
        auVar22._16_4_ = auVar10._16_4_ + auVar8._16_4_ + iVar13 + auVar6._16_4_;
        auVar22._20_4_ = auVar10._20_4_ + auVar8._20_4_ + iVar13 + auVar6._20_4_;
        auVar22._24_4_ = auVar10._24_4_ + auVar8._24_4_ + iVar13 + auVar6._24_4_;
        auVar22._28_4_ = auVar10._28_4_ + auVar8._28_4_ + iVar13 + auVar6._28_4_;
        auVar6._0_4_ = auVar20._0_4_ + auVar7._0_4_ + iVar13 + auVar9._0_4_;
        auVar6._4_4_ = auVar20._4_4_ + auVar7._4_4_ + iVar13 + auVar9._4_4_;
        auVar6._8_4_ = auVar20._8_4_ + auVar7._8_4_ + iVar13 + auVar9._8_4_;
        auVar6._12_4_ = auVar20._12_4_ + auVar7._12_4_ + iVar13 + auVar9._12_4_;
        auVar6._16_4_ = auVar20._16_4_ + auVar7._16_4_ + iVar13 + auVar9._16_4_;
        auVar6._20_4_ = auVar20._20_4_ + auVar7._20_4_ + iVar13 + auVar9._20_4_;
        auVar6._24_4_ = auVar20._24_4_ + auVar7._24_4_ + iVar13 + auVar9._24_4_;
        auVar6._28_4_ = auVar20._28_4_ + auVar7._28_4_ + iVar13 + auVar9._28_4_;
        auVar20 = vpsrld_avx2(auVar22,0xf);
        auVar22 = vpsrld_avx2(auVar6,0xf);
        auVar22 = vpblendw_avx2(auVar22,auVar25,0xaa);
        auVar6 = vpblendw_avx2(auVar20,auVar25,0xaa);
        auVar22 = vpackusdw_avx2(auVar6,auVar22);
        auVar22 = vpermq_avx2(auVar22,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar18 * 2) = auVar22;
        uVar18 = uVar18 + 0x10;
      } while (uVar15 != uVar18);
      uVar18 = uVar15;
      if ((uint)uVar17 < 5) goto code_r0x003e944f;
    }
    iVar13 = _UNK_005e4be0;
    auVar22 = _UNK_005e2040;
    uVar17 = _UNK_005b1c50;
    auVar21 = _UNK_005b1330;
    auVar29 = _UNK_005b0820;
    auVar23._4_4_ = iVar2;
    auVar23._0_4_ = iVar2;
    auVar23._8_4_ = iVar2;
    auVar23._12_4_ = iVar2;
    auVar19._4_4_ = uVar27;
    auVar19._0_4_ = uVar27;
    auVar19._8_4_ = uVar27;
    auVar19._12_4_ = uVar27;
    uVar15 = 4;
    if ((param_5 & 3) != 0) {
      uVar15 = (ulong)(param_5 & 3);
    }
    uVar15 = uVar14 - uVar15;
    do {
      auVar20 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar18 * 8),auVar22);
      auVar6 = vpblendw_avx2(auVar20,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xee);
      auVar24 = vpshufb_avx(auVar20._0_16_,auVar29);
      auVar26 = vpackusdw_avx(auVar6._0_16_,auVar6._16_16_);
      auVar3 = vpshufb_avx(auVar20._0_16_,auVar21);
      auVar4 = vpshufb_avx(auVar20._16_16_,auVar29);
      auVar5 = vpshufb_avx(auVar20._16_16_,auVar21);
      auVar26 = vpackusdw_avx(auVar26,auVar26);
      auVar4 = vpunpckldq_avx(auVar24,auVar4);
      auVar24 = vpunpckldq_avx(auVar3,auVar5);
      auVar26 = vpmovzxwd_avx(auVar26);
      auVar24 = vpmovzxwd_avx(auVar24);
      auVar3 = vpmovzxwd_avx(auVar4);
      auVar4 = vpmulld_avx(auVar23,auVar26);
      auVar24 = vpmulld_avx(auVar19,auVar24);
      auVar3 = vpmulld_avx(auVar28,auVar3);
      auVar26._0_4_ = auVar4._0_4_ + auVar3._0_4_ + auVar24._0_4_ + iVar13;
      auVar26._4_4_ = auVar4._4_4_ + auVar3._4_4_ + auVar24._4_4_ + iVar13;
      auVar26._8_4_ = auVar4._8_4_ + auVar3._8_4_ + auVar24._8_4_ + iVar13;
      auVar26._12_4_ = auVar4._12_4_ + auVar3._12_4_ + auVar24._12_4_ + iVar13;
      auVar26 = vpsrld_avx(auVar26,0xf);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = uVar17;
      auVar26 = vpshufb_avx(auVar26,auVar24);
      *(long *)(param_1 + uVar18 * 2) = auVar26._0_8_;
      uVar18 = uVar18 + 4;
    } while (uVar15 != uVar18);
  }
code_r0x003e944f:
  uVar17 = _UNK_005b2350;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar1;
  auVar28 = vpshufd_avx(auVar29,0xe1);
  do {
    uVar16 = swap_bytes(*(undefined2 *)(param_2 + uVar15 * 8));
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar17;
    auVar29 = vpshufb_avx(ZEXT416(*(uint *)(param_2 + 2 + uVar15 * 8)),auVar21);
    auVar29 = vpmulld_avx(auVar28,auVar29);
    *(short *)(param_1 + uVar15 * 2) =
         (short)(auVar29._4_4_ + 0x8004000 + auVar29._0_4_ + (uint)uVar16 * iVar2 >> 0xf);
    uVar15 = uVar15 + 1;
  } while (uVar14 != uVar15);
  return;
}

