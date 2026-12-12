/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64BEToY_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ushort uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 uVar32;
  
  iVar14 = _UNK_005e4be0;
  if ((int)param_5 < 1) {
    return;
  }
  iVar1 = *param_6;
  uVar15 = (ulong)param_5;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = *(ulong *)(param_6 + 1);
  if ((param_5 < 5) || (param_1 < (param_2 - 2) + uVar15 * 8 && param_2 < param_1 + uVar15 * 2)) {
    uVar16 = 0;
    uVar20 = _UNK_005b2350;
  }
  else {
    auVar25 = vpshufd_avx(auVar23,0x55);
    uVar22 = (undefined4)*(ulong *)(param_6 + 1);
    if (param_5 < 0x11) {
      uVar16 = 0;
    }
    else {
      uVar32 = auVar25._0_4_;
      uVar18 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar18 = (ulong)(param_5 & 0xf);
      }
      uVar20 = 0;
      uVar16 = uVar15 - uVar18;
      do {
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar20 * 8),_UNK_005e2040);
        auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar20 * 8),_UNK_005e2040);
        auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar20 * 8),_UNK_005e2040);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar20 * 8),_UNK_005e2040);
        auVar29 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar28 = vpblendw_avx2(auVar11,auVar29,0xee);
        auVar27 = vpshufb_avx(auVar11._0_16_,_UNK_005b2090);
        auVar31 = vpshufb_avx(auVar10._0_16_,_UNK_005b0820);
        auVar2 = vpackusdw_avx(auVar28._0_16_,auVar28._16_16_);
        auVar28 = vpblendw_avx2(auVar10,auVar29,0xee);
        auVar3 = vpackusdw_avx(auVar28._0_16_,auVar28._16_16_);
        auVar2 = vpackusdw_avx(auVar3,auVar2);
        auVar28 = vpblendw_avx2(auVar9,auVar29,0xee);
        auVar3 = vpackusdw_avx(auVar28._0_16_,auVar28._16_16_);
        auVar28 = vpblendw_avx2(auVar8,auVar29,0xee);
        auVar24 = vpackusdw_avx(auVar28._0_16_,auVar28._16_16_);
        auVar3 = vpackusdw_avx(auVar24,auVar3);
        auVar24 = vpshufb_avx(auVar11._16_16_,_UNK_005b2090);
        auVar24 = vpunpckldq_avx(auVar27,auVar24);
        auVar28 = vpmovzxwd_avx2(auVar3);
        auVar3 = vpshufb_avx(auVar10._16_16_,_UNK_005b0820);
        auVar3 = vpunpckldq_avx(auVar31,auVar3);
        auVar27 = vpblendd_avx2(auVar3,auVar24,0xc);
        auVar3 = vpshufb_avx(auVar9._16_16_,_UNK_005b2090);
        auVar24 = vpshufb_avx(auVar9._0_16_,_UNK_005b2090);
        auVar26 = vpmovzxwd_avx2(auVar27);
        auVar27 = vpunpckldq_avx(auVar24,auVar3);
        auVar3 = vpshufb_avx(auVar8._16_16_,_UNK_005b0820);
        auVar24 = vpshufb_avx(auVar8._0_16_,_UNK_005b0820);
        auVar3 = vpunpckldq_avx(auVar24,auVar3);
        auVar31 = vpblendd_avx2(auVar3,auVar27,0xc);
        auVar3 = vpshufb_avx(auVar8._0_16_,_UNK_005b1330);
        auVar24 = vpshufb_avx(auVar9._16_16_,_UNK_005b0d70);
        auVar27 = vpshufb_avx(auVar9._0_16_,_UNK_005b0d70);
        auVar27 = vpunpckldq_avx(auVar27,auVar24);
        auVar24 = vpshufb_avx(auVar8._16_16_,_UNK_005b1330);
        auVar3 = vpunpckldq_avx(auVar3,auVar24);
        auVar12._4_4_ = uVar22;
        auVar12._0_4_ = uVar22;
        auVar12._8_4_ = uVar22;
        auVar12._12_4_ = uVar22;
        auVar12._16_4_ = uVar22;
        auVar12._20_4_ = uVar22;
        auVar12._24_4_ = uVar22;
        auVar12._28_4_ = uVar22;
        auVar30 = vpblendd_avx2(auVar3,auVar27,0xc);
        auVar3 = vpshufb_avx(auVar11._16_16_,_UNK_005b0d70);
        auVar24 = vpshufb_avx(auVar11._0_16_,_UNK_005b0d70);
        auVar27 = vpunpckldq_avx(auVar24,auVar3);
        auVar3 = vpshufb_avx(auVar10._16_16_,_UNK_005b1330);
        auVar24 = vpshufb_avx(auVar10._0_16_,_UNK_005b1330);
        auVar11 = vpmovzxwd_avx2(auVar30);
        auVar3 = vpunpckldq_avx(auVar24,auVar3);
        auVar13._4_4_ = iVar1;
        auVar13._0_4_ = iVar1;
        auVar13._8_4_ = iVar1;
        auVar13._12_4_ = iVar1;
        auVar13._16_4_ = iVar1;
        auVar13._20_4_ = iVar1;
        auVar13._24_4_ = iVar1;
        auVar13._28_4_ = iVar1;
        auVar3 = vpblendd_avx2(auVar3,auVar27,0xc);
        auVar8 = vpmovzxwd_avx2(auVar31);
        auVar9 = vpmovzxwd_avx2(auVar3);
        auVar8 = vpmulld_avx2(auVar12,auVar8);
        auVar26 = vpmulld_avx2(auVar12,auVar26);
        auVar7._4_4_ = uVar32;
        auVar7._0_4_ = uVar32;
        auVar7._8_4_ = uVar32;
        auVar7._12_4_ = uVar32;
        auVar7._16_4_ = uVar32;
        auVar7._20_4_ = uVar32;
        auVar7._24_4_ = uVar32;
        auVar7._28_4_ = uVar32;
        auVar10 = vpmulld_avx2(auVar13,auVar28);
        auVar28 = vpmovzxwd_avx2(auVar2);
        auVar9 = vpmulld_avx2(auVar7,auVar9);
        auVar11 = vpmulld_avx2(auVar7,auVar11);
        auVar7 = vpmulld_avx2(auVar13,auVar28);
        auVar28._0_4_ = auVar7._0_4_ + auVar26._0_4_ + auVar9._0_4_ + iVar14;
        auVar28._4_4_ = auVar7._4_4_ + auVar26._4_4_ + auVar9._4_4_ + iVar14;
        auVar28._8_4_ = auVar7._8_4_ + auVar26._8_4_ + auVar9._8_4_ + iVar14;
        auVar28._12_4_ = auVar7._12_4_ + auVar26._12_4_ + auVar9._12_4_ + iVar14;
        auVar28._16_4_ = auVar7._16_4_ + auVar26._16_4_ + auVar9._16_4_ + iVar14;
        auVar28._20_4_ = auVar7._20_4_ + auVar26._20_4_ + auVar9._20_4_ + iVar14;
        auVar28._24_4_ = auVar7._24_4_ + auVar26._24_4_ + auVar9._24_4_ + iVar14;
        auVar28._28_4_ = auVar7._28_4_ + auVar26._28_4_ + auVar9._28_4_ + iVar14;
        auVar26._0_4_ = auVar10._0_4_ + auVar8._0_4_ + auVar11._0_4_ + iVar14;
        auVar26._4_4_ = auVar10._4_4_ + auVar8._4_4_ + auVar11._4_4_ + iVar14;
        auVar26._8_4_ = auVar10._8_4_ + auVar8._8_4_ + auVar11._8_4_ + iVar14;
        auVar26._12_4_ = auVar10._12_4_ + auVar8._12_4_ + auVar11._12_4_ + iVar14;
        auVar26._16_4_ = auVar10._16_4_ + auVar8._16_4_ + auVar11._16_4_ + iVar14;
        auVar26._20_4_ = auVar10._20_4_ + auVar8._20_4_ + auVar11._20_4_ + iVar14;
        auVar26._24_4_ = auVar10._24_4_ + auVar8._24_4_ + auVar11._24_4_ + iVar14;
        auVar26._28_4_ = auVar10._28_4_ + auVar8._28_4_ + auVar11._28_4_ + iVar14;
        auVar26 = vpsrld_avx2(auVar26,0xf);
        auVar28 = vpsrld_avx2(auVar28,0xf);
        auVar28 = vpblendw_avx2(auVar28,auVar29,0xaa);
        auVar26 = vpblendw_avx2(auVar26,auVar29,0xaa);
        auVar28 = vpackusdw_avx2(auVar26,auVar28);
        auVar28 = vpermq_avx2(auVar28,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar20 * 2) = auVar28;
        uVar20 = uVar20 + 0x10;
      } while (uVar16 != uVar20);
      uVar20 = _UNK_005b2350;
      if ((uint)uVar18 < 5) goto code_r0x003e8e70;
    }
    iVar14 = _UNK_005e4be0;
    auVar28 = _UNK_005e2040;
    uVar18 = _UNK_005b1c50;
    auVar3 = _UNK_005b1330;
    auVar2 = _UNK_005b0820;
    auVar24._4_4_ = iVar1;
    auVar24._0_4_ = iVar1;
    auVar24._8_4_ = iVar1;
    auVar24._12_4_ = iVar1;
    auVar27._4_4_ = uVar22;
    auVar27._0_4_ = uVar22;
    auVar27._8_4_ = uVar22;
    auVar27._12_4_ = uVar22;
    uVar21 = 4;
    if ((param_5 & 3) != 0) {
      uVar21 = (ulong)(param_5 & 3);
    }
    uVar19 = uVar16;
    do {
      auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar19 * 8),auVar28);
      auVar26 = vpblendw_avx2(auVar11,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xee);
      auVar30 = vpshufb_avx(auVar11._0_16_,auVar2);
      auVar31 = vpackusdw_avx(auVar26._0_16_,auVar26._16_16_);
      auVar4 = vpshufb_avx(auVar11._0_16_,auVar3);
      auVar5 = vpshufb_avx(auVar11._16_16_,auVar2);
      auVar6 = vpshufb_avx(auVar11._16_16_,auVar3);
      auVar31 = vpackusdw_avx(auVar31,auVar31);
      auVar30 = vpunpckldq_avx(auVar30,auVar5);
      auVar4 = vpunpckldq_avx(auVar4,auVar6);
      auVar31 = vpmovzxwd_avx(auVar31);
      auVar30 = vpmovzxwd_avx(auVar30);
      auVar4 = vpmovzxwd_avx(auVar4);
      auVar5 = vpmulld_avx(auVar24,auVar31);
      auVar30 = vpmulld_avx(auVar27,auVar30);
      auVar4 = vpmulld_avx(auVar25,auVar4);
      auVar31._0_4_ = auVar5._0_4_ + auVar30._0_4_ + auVar4._0_4_ + iVar14;
      auVar31._4_4_ = auVar5._4_4_ + auVar30._4_4_ + auVar4._4_4_ + iVar14;
      auVar31._8_4_ = auVar5._8_4_ + auVar30._8_4_ + auVar4._8_4_ + iVar14;
      auVar31._12_4_ = auVar5._12_4_ + auVar30._12_4_ + auVar4._12_4_ + iVar14;
      auVar31 = vpsrld_avx(auVar31,0xf);
      auVar30._8_8_ = 0;
      auVar30._0_8_ = uVar18;
      auVar31 = vpshufb_avx(auVar31,auVar30);
      *(long *)(param_1 + uVar19 * 2) = auVar31._0_8_;
      uVar19 = uVar19 + 4;
      uVar16 = uVar15 - uVar21;
      uVar20 = _UNK_005b2350;
    } while (uVar15 - uVar21 != uVar19);
  }
code_r0x003e8e70:
  do {
    uVar17 = swap_bytes(*(undefined2 *)(param_2 + uVar16 * 8));
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar20;
    auVar25 = vpshufb_avx(ZEXT416(*(uint *)(param_2 + 2 + uVar16 * 8)),auVar25);
    auVar25 = vpmulld_avx(auVar23,auVar25);
    *(short *)(param_1 + uVar16 * 2) =
         (short)(auVar25._4_4_ + 0x8004000 + auVar25._0_4_ + (uint)uVar17 * iVar1 >> 0xf);
    uVar16 = uVar16 + 1;
  } while (uVar15 != uVar16);
  return;
}

