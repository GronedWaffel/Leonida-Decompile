/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10tobgr48_bswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  undefined2 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  ushort uVar6;
  ushort uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  undefined2 *puVar16;
  long lVar17;
  undefined1 (*pauVar18) [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  auVar12 = _UNK_005e39c0;
  auVar11 = _UNK_005e2220;
  auVar10 = _UNK_005e2040;
  auVar9 = _UNK_005e1860;
  auVar8 = _UNK_005b0c20;
  uVar15 = param_3 >> 2;
  if (0 < (int)uVar15) {
    uVar13 = (ulong)uVar15;
    if ((uVar15 < 8) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar13 * 4) && (param_1 < *param_2 + uVar13 * 6))
       )) {
      uVar14 = 0;
    }
    else {
      auVar19._4_4_ = _UNK_005e49cc;
      auVar19._0_4_ = _UNK_005e49cc;
      auVar19._8_4_ = _UNK_005e49cc;
      auVar19._12_4_ = _UNK_005e49cc;
      auVar19._16_4_ = _UNK_005e49cc;
      auVar19._20_4_ = _UNK_005e49cc;
      auVar19._24_4_ = _UNK_005e49cc;
      auVar19._28_4_ = _UNK_005e49cc;
      auVar20._4_4_ = _UNK_005e4ca0;
      auVar20._0_4_ = _UNK_005e4ca0;
      auVar20._8_4_ = _UNK_005e4ca0;
      auVar20._12_4_ = _UNK_005e4ca0;
      auVar20._16_4_ = _UNK_005e4ca0;
      auVar20._20_4_ = _UNK_005e4ca0;
      auVar20._24_4_ = _UNK_005e4ca0;
      auVar20._28_4_ = _UNK_005e4ca0;
      lVar17 = 0;
      uVar14 = (ulong)(uVar15 & 0x7ffffff8);
      pauVar18 = param_2;
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + lVar17);
        lVar17 = lVar17 + 0x20;
        auVar22 = vpsrld_avx2(auVar2,4);
        auVar21 = vpslld_avx2(auVar2,6);
        auVar23 = vpand_avx2(auVar22,auVar19);
        auVar22 = vpand_avx2(auVar22,auVar20);
        auVar5 = vpor_avx2(auVar21,auVar23);
        auVar23 = vpsrld_avx2(auVar2,0xe);
        auVar21 = vpsrld_avx2(auVar2,0x18);
        auVar2 = vpand_avx2(auVar23,auVar19);
        auVar23 = vpand_avx2(auVar23,auVar20);
        auVar21 = vpand_avx2(auVar21,auVar19);
        auVar5 = vpblendw_avx2(auVar5,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar2 = vpor_avx2(auVar22,auVar2);
        auVar23 = vpor_avx2(auVar23,auVar21);
        auVar2 = vpblendw_avx2(auVar2,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar2 = vpackusdw_avx2(auVar5,auVar2);
        auVar3 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpermq_avx2(auVar2,0xd8);
        auVar21 = vpermq_avx2(auVar2,0x85);
        auVar22 = vpermd_avx2(auVar11,ZEXT1632(auVar3));
        auVar4 = vpshufd_avx(auVar3,0xfa);
        auVar3 = vpunpckhwd_avx(auVar2._16_16_,auVar23._0_16_);
        auVar2 = vpshufb_avx2(auVar23,auVar12);
        auVar23 = vpshufb_avx2(auVar21,auVar12);
        auVar2 = vpblendw_avx2(auVar23,auVar2,0x6d);
        auVar3 = vpshufb_avx(auVar3,auVar8);
        auVar3 = vpblendw_avx(auVar3,auVar4,0x92);
        auVar2 = vpblendvb_avx2(auVar22,auVar2,auVar9);
        auVar2 = vpshufb_avx2(auVar2,auVar10);
        auVar3 = vpshufb_avx(auVar3,auVar10._0_16_);
        *pauVar18 = auVar2;
        *(undefined1 (*) [16])pauVar18[1] = auVar3;
        pauVar18 = (undefined1 (*) [32])(pauVar18[1] + 0x10);
      } while ((ulong)(uVar15 >> 3 & 0xfffffff) << 5 != lVar17);
      if ((uVar15 & 0x7ffffff8) == uVar15) {
        return;
      }
    }
    puVar16 = (undefined2 *)(*param_2 + uVar14 * 6 + 4);
    do {
      uVar15 = *(uint *)(param_1 + uVar14 * 4);
      uVar14 = uVar14 + 1;
      uVar6 = (ushort)(uVar15 >> 4);
      uVar1 = swap_bytes(uVar6 & 0x3f | (ushort)(uVar15 << 6));
      puVar16[-2] = uVar1;
      uVar7 = (ushort)(uVar15 >> 0xe);
      uVar1 = swap_bytes(uVar7 & 0x3f | uVar6 & 0xffc0);
      puVar16[-1] = uVar1;
      uVar1 = swap_bytes(uVar7 & 0xffc0 | (byte)(uVar15 >> 0x18) & 0x3f);
      *puVar16 = uVar1;
      puVar16 = puVar16 + 3;
    } while (uVar13 != uVar14);
  }
  return;
}

