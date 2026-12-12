/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr64LEToY_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 ulong *param_6)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  int iVar3;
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
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  iVar16 = _UNK_005e4be0;
  auVar15 = _UNK_005b2090;
  auVar14 = _UNK_005b1330;
  auVar5 = _UNK_005b0d70;
  auVar22 = _UNK_005b0820;
  if (0 < (int)param_5) {
    uVar1 = *param_6;
    iVar3 = (int)param_6[1];
    uVar17 = (ulong)param_5;
    if ((param_5 < 9) || (param_1 < (param_2 - 2) + uVar17 * 8 && param_2 < param_1 + uVar17 * 2)) {
      uVar18 = 0;
    }
    else {
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar1;
      auVar21 = vpshufd_avx(auVar21,0x55);
      uVar20 = (undefined4)uVar1;
      auVar24._0_4_ = auVar21._0_4_;
      auVar24._4_4_ = auVar24._0_4_;
      auVar24._8_4_ = auVar24._0_4_;
      auVar24._12_4_ = auVar24._0_4_;
      auVar24._16_4_ = auVar24._0_4_;
      auVar24._20_4_ = auVar24._0_4_;
      auVar24._24_4_ = auVar24._0_4_;
      auVar24._28_4_ = auVar24._0_4_;
      uVar18 = 8;
      if ((param_5 & 7) != 0) {
        uVar18 = (ulong)(param_5 & 7);
      }
      auVar25._4_4_ = iVar3;
      auVar25._0_4_ = iVar3;
      auVar25._8_4_ = iVar3;
      auVar25._12_4_ = iVar3;
      auVar25._16_4_ = iVar3;
      auVar25._20_4_ = iVar3;
      auVar25._24_4_ = iVar3;
      auVar25._28_4_ = iVar3;
      uVar18 = uVar17 - uVar18;
      uVar19 = 0;
      do {
        auVar23 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                *(undefined1 (*) [32])(param_2 + 0x20 + uVar19 * 8),0x11);
        auVar21 = *(undefined1 (*) [16])(param_2 + 0x20 + uVar19 * 8);
        auVar2 = *(undefined1 (*) [16])(param_2 + 0x30 + uVar19 * 8);
        auVar6 = vpshufb_avx(auVar2,auVar15);
        auVar7 = vpshufb_avx(auVar21,auVar15);
        auVar4 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                *(undefined1 (*) [32])(param_2 + uVar19 * 8),0x11);
        auVar10 = vpunpckldq_avx(auVar7,auVar6);
        auVar7 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar6 = *(undefined1 (*) [16])(param_2 + 0x10 + uVar19 * 8);
        auVar7 = vpackusdw_avx(auVar7,auVar4);
        auVar4 = *(undefined1 (*) [16])(param_2 + uVar19 * 8);
        auVar8 = vpshufb_avx(auVar6,auVar22);
        auVar9 = vpshufb_avx(auVar4,auVar22);
        auVar4 = vpshufb_avx(auVar4,auVar14);
        auVar8 = vpunpckldq_avx(auVar9,auVar8);
        auVar21 = vpshufb_avx(auVar21,auVar5);
        auVar8 = vpblendd_avx2(auVar8,auVar10,0xc);
        auVar2 = vpshufb_avx(auVar2,auVar5);
        auVar2 = vpunpckldq_avx(auVar21,auVar2);
        auVar21 = vpshufb_avx(auVar6,auVar14);
        auVar23 = vpmovzxwd_avx2(auVar8);
        auVar21 = vpunpckldq_avx(auVar4,auVar21);
        auVar21 = vpblendd_avx2(auVar21,auVar2,0xc);
        auVar11 = vpmovzxwd_avx2(auVar7);
        auVar12 = vpmovzxwd_avx2(auVar21);
        auVar13._4_4_ = uVar20;
        auVar13._0_4_ = uVar20;
        auVar13._8_4_ = uVar20;
        auVar13._12_4_ = uVar20;
        auVar13._16_4_ = uVar20;
        auVar13._20_4_ = uVar20;
        auVar13._24_4_ = uVar20;
        auVar13._28_4_ = uVar20;
        auVar12 = vpmulld_avx2(auVar12,auVar13);
        auVar13 = vpmulld_avx2(auVar24,auVar23);
        auVar11 = vpmulld_avx2(auVar25,auVar11);
        auVar23._0_4_ = auVar11._0_4_ + auVar13._0_4_ + iVar16 + auVar12._0_4_;
        auVar23._4_4_ = auVar11._4_4_ + auVar13._4_4_ + iVar16 + auVar12._4_4_;
        auVar23._8_4_ = auVar11._8_4_ + auVar13._8_4_ + iVar16 + auVar12._8_4_;
        auVar23._12_4_ = auVar11._12_4_ + auVar13._12_4_ + iVar16 + auVar12._12_4_;
        auVar23._16_4_ = auVar11._16_4_ + auVar13._16_4_ + iVar16 + auVar12._16_4_;
        auVar23._20_4_ = auVar11._20_4_ + auVar13._20_4_ + iVar16 + auVar12._20_4_;
        auVar23._24_4_ = auVar11._24_4_ + auVar13._24_4_ + iVar16 + auVar12._24_4_;
        auVar23._28_4_ = auVar11._28_4_ + auVar13._28_4_ + iVar16 + auVar12._28_4_;
        auVar23 = vpsrld_avx2(auVar23,0xf);
        auVar23 = vpshufb_avx2(auVar23,_UNK_005e3080);
        auVar23 = vpermq_avx2(auVar23,0xe8);
        *(undefined1 (*) [16])(param_1 + uVar19 * 2) = auVar23._0_16_;
        uVar19 = uVar19 + 8;
      } while (uVar18 != uVar19);
    }
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar1;
    auVar22 = vpshufd_avx(auVar22,0xe1);
    do {
      auVar5 = vpmovzxwd_avx(ZEXT416(*(uint *)(param_2 + 2 + uVar18 * 8)));
      auVar5 = vpmulld_avx(auVar22,auVar5);
      *(short *)(param_1 + uVar18 * 2) =
           (short)(auVar5._4_4_ + 0x8004000 +
                   auVar5._0_4_ + (uint)*(ushort *)(param_2 + uVar18 * 8) * iVar3 >> 0xf);
      uVar18 = uVar18 + 1;
    } while (uVar17 != uVar18);
  }
  return;
}

