/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64LEToY_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  
  iVar17 = _UNK_005e4be0;
  auVar16 = _UNK_005b2090;
  auVar15 = _UNK_005b1330;
  auVar14 = _UNK_005b0d70;
  auVar4 = _UNK_005b0820;
  if (0 < (int)param_5) {
    iVar2 = *param_6;
    uVar18 = (ulong)param_5;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = *(ulong *)(param_6 + 1);
    if (param_5 < 9) {
      uVar19 = 0;
    }
    else if (param_1 < (param_2 - 2) + uVar18 * 8 && param_2 < param_1 + uVar18 * 2) {
      uVar19 = 0;
    }
    else {
      auVar9 = vpshufd_avx(auVar22,0x55);
      uVar21 = (undefined4)*(ulong *)(param_6 + 1);
      auVar24._0_4_ = auVar9._0_4_;
      auVar24._4_4_ = auVar24._0_4_;
      auVar24._8_4_ = auVar24._0_4_;
      auVar24._12_4_ = auVar24._0_4_;
      auVar24._16_4_ = auVar24._0_4_;
      auVar24._20_4_ = auVar24._0_4_;
      auVar24._24_4_ = auVar24._0_4_;
      auVar24._28_4_ = auVar24._0_4_;
      uVar19 = 8;
      if ((param_5 & 7) != 0) {
        uVar19 = (ulong)(param_5 & 7);
      }
      uVar19 = uVar18 - uVar19;
      uVar20 = 0;
      do {
        auVar23 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                *(undefined1 (*) [32])(param_2 + 0x20 + uVar20 * 8),0x11);
        auVar9 = *(undefined1 (*) [16])(param_2 + 0x20 + uVar20 * 8);
        auVar1 = *(undefined1 (*) [16])(param_2 + 0x30 + uVar20 * 8);
        auVar5 = vpshufb_avx(auVar1,auVar16);
        auVar6 = vpshufb_avx(auVar9,auVar16);
        auVar3 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                *(undefined1 (*) [32])(param_2 + uVar20 * 8),0x11);
        auVar10 = vpunpckldq_avx(auVar6,auVar5);
        auVar6 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar5 = *(undefined1 (*) [16])(param_2 + 0x10 + uVar20 * 8);
        auVar6 = vpackusdw_avx(auVar6,auVar3);
        auVar3 = *(undefined1 (*) [16])(param_2 + uVar20 * 8);
        auVar7 = vpshufb_avx(auVar5,auVar4);
        auVar8 = vpshufb_avx(auVar3,auVar4);
        auVar3 = vpshufb_avx(auVar3,auVar15);
        auVar7 = vpunpckldq_avx(auVar8,auVar7);
        auVar9 = vpshufb_avx(auVar9,auVar14);
        auVar7 = vpblendd_avx2(auVar7,auVar10,0xc);
        auVar1 = vpshufb_avx(auVar1,auVar14);
        auVar1 = vpunpckldq_avx(auVar9,auVar1);
        auVar9 = vpshufb_avx(auVar5,auVar15);
        auVar23 = vpmovzxwd_avx2(auVar7);
        auVar11._4_4_ = uVar21;
        auVar11._0_4_ = uVar21;
        auVar11._8_4_ = uVar21;
        auVar11._12_4_ = uVar21;
        auVar11._16_4_ = uVar21;
        auVar11._20_4_ = uVar21;
        auVar11._24_4_ = uVar21;
        auVar11._28_4_ = uVar21;
        auVar11 = vpmulld_avx2(auVar23,auVar11);
        auVar9 = vpunpckldq_avx(auVar3,auVar9);
        auVar9 = vpblendd_avx2(auVar9,auVar1,0xc);
        auVar23 = vpmovzxwd_avx2(auVar6);
        auVar12._4_4_ = iVar2;
        auVar12._0_4_ = iVar2;
        auVar12._8_4_ = iVar2;
        auVar12._12_4_ = iVar2;
        auVar12._16_4_ = iVar2;
        auVar12._20_4_ = iVar2;
        auVar12._24_4_ = iVar2;
        auVar12._28_4_ = iVar2;
        auVar12 = vpmulld_avx2(auVar23,auVar12);
        auVar23 = vpmovzxwd_avx2(auVar9);
        auVar13 = vpmulld_avx2(auVar24,auVar23);
        auVar23._0_4_ = auVar12._0_4_ + auVar11._0_4_ + iVar17 + auVar13._0_4_;
        auVar23._4_4_ = auVar12._4_4_ + auVar11._4_4_ + iVar17 + auVar13._4_4_;
        auVar23._8_4_ = auVar12._8_4_ + auVar11._8_4_ + iVar17 + auVar13._8_4_;
        auVar23._12_4_ = auVar12._12_4_ + auVar11._12_4_ + iVar17 + auVar13._12_4_;
        auVar23._16_4_ = auVar12._16_4_ + auVar11._16_4_ + iVar17 + auVar13._16_4_;
        auVar23._20_4_ = auVar12._20_4_ + auVar11._20_4_ + iVar17 + auVar13._20_4_;
        auVar23._24_4_ = auVar12._24_4_ + auVar11._24_4_ + iVar17 + auVar13._24_4_;
        auVar23._28_4_ = auVar12._28_4_ + auVar11._28_4_ + iVar17 + auVar13._28_4_;
        auVar23 = vpsrld_avx2(auVar23,0xf);
        auVar23 = vpshufb_avx2(auVar23,_UNK_005e3080);
        auVar23 = vpermq_avx2(auVar23,0xe8);
        *(undefined1 (*) [16])(param_1 + uVar20 * 2) = auVar23._0_16_;
        uVar20 = uVar20 + 8;
      } while (uVar19 != uVar20);
    }
    do {
      auVar4 = vpmovzxwd_avx(ZEXT416(*(uint *)(param_2 + 2 + uVar19 * 8)));
      auVar4 = vpmulld_avx(auVar22,auVar4);
      *(short *)(param_1 + uVar19 * 2) =
           (short)(auVar4._4_4_ + 0x8004000 +
                   auVar4._0_4_ + (uint)*(ushort *)(param_2 + uVar19 * 8) * iVar2 >> 0xf);
      uVar19 = uVar19 + 1;
    } while (uVar18 != uVar19);
  }
  return;
}

