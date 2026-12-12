/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10tobgr48_nobswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined1 (*pauVar13) [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  auVar7 = _UNK_005e39c0;
  auVar6 = _UNK_005e2220;
  auVar5 = _UNK_005e1860;
  auVar18 = _UNK_005b0c20;
  uVar10 = param_3 >> 2;
  if (0 < (int)uVar10) {
    uVar8 = (ulong)uVar10;
    if ((uVar10 < 8) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar8 * 4) && (param_1 < *param_2 + uVar8 * 6))))
    {
      uVar9 = 0;
    }
    else {
      auVar15._4_4_ = _UNK_005e49cc;
      auVar15._0_4_ = _UNK_005e49cc;
      auVar15._8_4_ = _UNK_005e49cc;
      auVar15._12_4_ = _UNK_005e49cc;
      auVar15._16_4_ = _UNK_005e49cc;
      auVar15._20_4_ = _UNK_005e49cc;
      auVar15._24_4_ = _UNK_005e49cc;
      auVar15._28_4_ = _UNK_005e49cc;
      auVar17._4_4_ = _UNK_005e4ca0;
      auVar17._0_4_ = _UNK_005e4ca0;
      auVar17._8_4_ = _UNK_005e4ca0;
      auVar17._12_4_ = _UNK_005e4ca0;
      auVar17._16_4_ = _UNK_005e4ca0;
      auVar17._20_4_ = _UNK_005e4ca0;
      auVar17._24_4_ = _UNK_005e4ca0;
      auVar17._28_4_ = _UNK_005e4ca0;
      lVar12 = 0;
      uVar9 = (ulong)(uVar10 & 0x7ffffff8);
      pauVar13 = param_2;
      do {
        auVar1 = *(undefined1 (*) [32])(param_1 + lVar12);
        lVar12 = lVar12 + 0x20;
        auVar22 = vpsrld_avx2(auVar1,4);
        auVar21 = vpslld_avx2(auVar1,6);
        auVar23 = vpand_avx2(auVar22,auVar15);
        auVar22 = vpand_avx2(auVar22,auVar17);
        auVar2 = vpor_avx2(auVar21,auVar23);
        auVar23 = vpsrld_avx2(auVar1,0xe);
        auVar21 = vpsrld_avx2(auVar1,0x18);
        auVar1 = vpand_avx2(auVar23,auVar15);
        auVar23 = vpand_avx2(auVar23,auVar17);
        auVar21 = vpand_avx2(auVar21,auVar15);
        auVar2 = vpblendw_avx2(auVar2,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar1 = vpor_avx2(auVar22,auVar1);
        auVar23 = vpor_avx2(auVar23,auVar21);
        auVar1 = vpblendw_avx2(auVar1,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar1 = vpackusdw_avx2(auVar2,auVar1);
        auVar19 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpermq_avx2(auVar1,0xd8);
        auVar21 = vpermq_avx2(auVar1,0x85);
        auVar22 = vpermd_avx2(auVar6,ZEXT1632(auVar19));
        auVar14 = vpshufd_avx(auVar19,0xfa);
        auVar19 = vpunpckhwd_avx(auVar1._16_16_,auVar23._0_16_);
        auVar1 = vpshufb_avx2(auVar23,auVar7);
        auVar23 = vpshufb_avx2(auVar21,auVar7);
        auVar1 = vpblendw_avx2(auVar23,auVar1,0x6d);
        auVar19 = vpshufb_avx(auVar19,auVar18);
        auVar19 = vpblendw_avx(auVar19,auVar14,0x92);
        auVar1 = vpblendvb_avx2(auVar22,auVar1,auVar5);
        *pauVar13 = auVar1;
        *(undefined1 (*) [16])pauVar13[1] = auVar19;
        pauVar13 = (undefined1 (*) [32])(pauVar13[1] + 0x10);
      } while ((ulong)(uVar10 >> 3 & 0xfffffff) << 5 != lVar12);
      if ((uVar10 & 0x7ffffff8) == uVar10) {
        return;
      }
    }
    uVar4 = _UNK_005b1aa0;
    uVar3 = _UNK_005b1160;
    auVar18._4_4_ = _UNK_005e4ca0;
    auVar18._0_4_ = _UNK_005e4ca0;
    auVar18._8_4_ = _UNK_005e4ca0;
    auVar18._12_4_ = _UNK_005e4ca0;
    auVar19._4_4_ = _UNK_005e49cc;
    auVar19._0_4_ = _UNK_005e49cc;
    auVar19._8_4_ = _UNK_005e49cc;
    auVar19._12_4_ = _UNK_005e49cc;
    puVar11 = (undefined4 *)(*param_2 + uVar9 * 6 + 2);
    do {
      uVar10 = *(uint *)(param_1 + uVar9 * 4);
      uVar9 = uVar9 + 1;
      *(ushort *)((long)puVar11 + -2) = (ushort)(uVar10 >> 4) & 0x3f | (ushort)(uVar10 << 6);
      auVar20._4_4_ = uVar10;
      auVar20._0_4_ = uVar10;
      auVar20._8_4_ = uVar10;
      auVar20._12_4_ = uVar10;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar3;
      auVar14 = vpsrlvd_avx2(auVar20,auVar14);
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar4;
      auVar16 = vpsrlvd_avx2(auVar20,auVar16);
      auVar14 = vpand_avx(auVar14,auVar18);
      auVar16 = vpand_avx(auVar16,auVar19);
      auVar14 = vpor_avx(auVar14,auVar16);
      auVar14 = vpshuflw_avx(auVar14,0xe8);
      *puVar11 = auVar14._0_4_;
      puVar11 = (undefined4 *)((long)puVar11 + 6);
    } while (uVar8 != uVar9);
  }
  return;
}

