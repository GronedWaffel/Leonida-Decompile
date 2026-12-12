/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10to48_nobswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  ushort uVar5;
  ushort uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ushort *puVar15;
  long lVar16;
  undefined1 (*pauVar17) [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  auVar11 = _UNK_005e39c0;
  auVar10 = _UNK_005e1b00;
  auVar9 = _UNK_005e1860;
  auVar8 = _UNK_005e0f00;
  auVar7 = _UNK_005b0c20;
  uVar14 = param_3 >> 2;
  if (0 < (int)uVar14) {
    uVar12 = (ulong)uVar14;
    if ((uVar14 < 8) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar12 * 4) && (param_1 < *param_2 + uVar12 * 6))
       )) {
      uVar13 = 0;
    }
    else {
      auVar18._4_4_ = _UNK_005e49cc;
      auVar18._0_4_ = _UNK_005e49cc;
      auVar18._8_4_ = _UNK_005e49cc;
      auVar18._12_4_ = _UNK_005e49cc;
      auVar18._16_4_ = _UNK_005e49cc;
      auVar18._20_4_ = _UNK_005e49cc;
      auVar18._24_4_ = _UNK_005e49cc;
      auVar18._28_4_ = _UNK_005e49cc;
      auVar19._4_4_ = _UNK_005e4ca0;
      auVar19._0_4_ = _UNK_005e4ca0;
      auVar19._8_4_ = _UNK_005e4ca0;
      auVar19._12_4_ = _UNK_005e4ca0;
      auVar19._16_4_ = _UNK_005e4ca0;
      auVar19._20_4_ = _UNK_005e4ca0;
      auVar19._24_4_ = _UNK_005e4ca0;
      auVar19._28_4_ = _UNK_005e4ca0;
      lVar16 = 0;
      uVar13 = (ulong)(uVar14 & 0x7ffffff8);
      pauVar17 = param_2;
      do {
        auVar1 = *(undefined1 (*) [32])(param_1 + lVar16);
        lVar16 = lVar16 + 0x20;
        auVar22 = vpsrld_avx2(auVar1,0x18);
        auVar21 = vpsrld_avx2(auVar1,0xe);
        auVar23 = vpsrld_avx2(auVar1,4);
        auVar20 = vpslld_avx2(auVar1,6);
        auVar1 = vpand_avx2(auVar23,auVar18);
        auVar4 = vpand_avx2(auVar21,auVar19);
        auVar22 = vpand_avx2(auVar22,auVar18);
        auVar23 = vpand_avx2(auVar23,auVar19);
        auVar21 = vpand_avx2(auVar21,auVar18);
        auVar20 = vpor_avx2(auVar1,auVar20);
        auVar1 = vpor_avx2(auVar4,auVar22);
        auVar4 = vpor_avx2(auVar23,auVar21);
        auVar1 = vpackusdw_avx2(auVar1,auVar4);
        auVar4 = vpshufb_avx2(auVar20,auVar8);
        auVar22 = vpshufd_avx2(auVar4,0xe8);
        auVar21 = vpermq_avx2(auVar1,0xd8);
        auVar20 = vpermq_avx2(auVar1,0x85);
        auVar23 = vpermd_avx2(auVar10,auVar4);
        auVar22 = vpermq_avx2(auVar22,0xe8);
        auVar3 = vpunpckhwd_avx(auVar1._16_16_,auVar21._0_16_);
        auVar1 = vpshufb_avx2(auVar21,auVar11);
        auVar4 = vpshufb_avx2(auVar20,auVar11);
        auVar1 = vpblendw_avx2(auVar4,auVar1,0x6d);
        auVar3 = vpshufb_avx(auVar3,auVar7);
        auVar2 = vpshufd_avx(auVar22._0_16_,0xfa);
        auVar3 = vpblendw_avx(auVar3,auVar2,0x92);
        auVar1 = vpblendvb_avx2(auVar23,auVar1,auVar9);
        *pauVar17 = auVar1;
        *(undefined1 (*) [16])pauVar17[1] = auVar3;
        pauVar17 = (undefined1 (*) [32])(pauVar17[1] + 0x10);
      } while ((ulong)(uVar14 >> 3 & 0xfffffff) << 5 != lVar16);
      if ((uVar14 & 0x7ffffff8) == uVar14) {
        return;
      }
    }
    puVar15 = (ushort *)(*param_2 + uVar13 * 6 + 4);
    do {
      uVar14 = *(uint *)(param_1 + uVar13 * 4);
      uVar13 = uVar13 + 1;
      uVar5 = (ushort)(uVar14 >> 0xe);
      puVar15[-2] = (byte)(uVar14 >> 0x18) & 0x3f | uVar5 & 0xffc0;
      uVar6 = (ushort)(uVar14 >> 4);
      puVar15[-1] = uVar5 & 0x3f | uVar6 & 0xffc0;
      *puVar15 = uVar6 & 0x3f | (ushort)(uVar14 << 6);
      puVar15 = puVar15 + 3;
    } while (uVar12 != uVar13);
  }
  return;
}

