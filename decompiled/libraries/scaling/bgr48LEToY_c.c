/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr48LEToY_c(undefined1 (*param_1) [16],undefined1 *param_2,undefined8 param_3,
                 undefined8 param_4,uint param_5,ulong *param_6)

{
  ushort *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  
  iVar16 = _UNK_005e4be0;
  auVar15 = _UNK_005e3080;
  auVar14 = _UNK_005b1ef0;
  auVar8 = _UNK_005b1730;
  auVar9 = _UNK_005b0970;
  if (0 < (int)param_5) {
    iVar4 = (int)param_6[1];
    uVar17 = (ulong)param_5;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = *param_6;
    if ((param_5 < 8) ||
       (param_1 < (undefined1 (*) [16])(param_2 + uVar17 * 6) && param_2 < *param_1 + uVar17 * 2)) {
      uVar18 = 0;
    }
    else {
      auVar10 = vpshufd_avx(auVar23,0x55);
      uVar22 = (undefined4)*param_6;
      auVar24._4_4_ = uVar22;
      auVar24._0_4_ = uVar22;
      auVar24._8_4_ = uVar22;
      auVar24._12_4_ = uVar22;
      auVar24._16_4_ = uVar22;
      auVar24._20_4_ = uVar22;
      auVar24._24_4_ = uVar22;
      auVar24._28_4_ = uVar22;
      lVar20 = 0;
      uVar18 = (ulong)(param_5 & 0x7ffffff8);
      auVar25._0_4_ = auVar10._0_4_;
      auVar25._4_4_ = auVar25._0_4_;
      auVar25._8_4_ = auVar25._0_4_;
      auVar25._12_4_ = auVar25._0_4_;
      auVar25._16_4_ = auVar25._0_4_;
      auVar25._20_4_ = auVar25._0_4_;
      auVar25._24_4_ = auVar25._0_4_;
      auVar25._28_4_ = auVar25._0_4_;
      auVar26._4_4_ = iVar4;
      auVar26._0_4_ = iVar4;
      auVar26._8_4_ = iVar4;
      auVar26._12_4_ = iVar4;
      auVar26._16_4_ = iVar4;
      auVar26._20_4_ = iVar4;
      auVar26._24_4_ = iVar4;
      auVar26._28_4_ = iVar4;
      pauVar21 = param_1;
      do {
        auVar10 = *(undefined1 (*) [16])(param_2 + lVar20 * 2);
        auVar2 = *(undefined1 (*) [16])(param_2 + lVar20 * 2 + 0x20);
        auVar3 = *(undefined1 (*) [16])(param_2 + lVar20 * 2 + 0x10);
        lVar20 = lVar20 + 0x18;
        auVar6 = vpblendw_avx(auVar10,auVar2,0x24);
        auVar7 = vpblendw_avx(auVar10,auVar2,0x49);
        auVar10 = vpblendw_avx(auVar10,auVar2,0x92);
        auVar2 = vpblendw_avx(auVar6,auVar3,0x92);
        auVar6 = vpblendw_avx(auVar7,auVar3,0x24);
        auVar10 = vpblendw_avx(auVar10,auVar3,0x49);
        auVar10 = vpshufb_avx(auVar10,auVar14);
        auVar2 = vpshufb_avx(auVar2,auVar8);
        auVar3 = vpshufb_avx(auVar6,auVar9);
        auVar27 = vpmovzxwd_avx2(auVar2);
        auVar11 = vpmovzxwd_avx2(auVar3);
        auVar12 = vpmovzxwd_avx2(auVar10);
        auVar12 = vpmulld_avx2(auVar24,auVar12);
        auVar13 = vpmulld_avx2(auVar26,auVar27);
        auVar11 = vpmulld_avx2(auVar25,auVar11);
        auVar27._0_4_ = auVar13._0_4_ + auVar11._0_4_ + auVar12._0_4_ + iVar16;
        auVar27._4_4_ = auVar13._4_4_ + auVar11._4_4_ + auVar12._4_4_ + iVar16;
        auVar27._8_4_ = auVar13._8_4_ + auVar11._8_4_ + auVar12._8_4_ + iVar16;
        auVar27._12_4_ = auVar13._12_4_ + auVar11._12_4_ + auVar12._12_4_ + iVar16;
        auVar27._16_4_ = auVar13._16_4_ + auVar11._16_4_ + auVar12._16_4_ + iVar16;
        auVar27._20_4_ = auVar13._20_4_ + auVar11._20_4_ + auVar12._20_4_ + iVar16;
        auVar27._24_4_ = auVar13._24_4_ + auVar11._24_4_ + auVar12._24_4_ + iVar16;
        auVar27._28_4_ = auVar13._28_4_ + auVar11._28_4_ + auVar12._28_4_ + iVar16;
        auVar27 = vpsrld_avx2(auVar27,0xf);
        auVar27 = vpshufb_avx2(auVar27,auVar15);
        auVar27 = vpermq_avx2(auVar27,0xe8);
        *pauVar21 = auVar27._0_16_;
        pauVar21 = pauVar21 + 1;
      } while (uVar18 * 3 != lVar20);
      if ((param_5 & 0x7ffffff8) == param_5) {
        return;
      }
    }
    auVar9 = vpshufd_avx(auVar23,0xe1);
    puVar19 = (uint *)(param_2 + uVar18 * 6 + 2);
    do {
      uVar5 = *puVar19;
      puVar1 = (ushort *)((long)puVar19 + -2);
      puVar19 = (uint *)((long)puVar19 + 6);
      auVar8 = vpmovzxwd_avx(ZEXT416(uVar5));
      auVar8 = vpmulld_avx(auVar9,auVar8);
      *(short *)(*param_1 + uVar18 * 2) =
           (short)(auVar8._4_4_ + 0x8004000 + auVar8._0_4_ + (uint)*puVar1 * iVar4 >> 0xf);
      uVar18 = uVar18 + 1;
    } while (uVar17 != uVar18);
  }
  return;
}

