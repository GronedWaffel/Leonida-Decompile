/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10tobgr64_bswap(ulong param_1,ulong param_2,int param_3)

{
  undefined2 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ushort uVar5;
  ushort uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  
  auVar9 = _UNK_005e2040;
  auVar8 = _UNK_005e0be0;
  auVar7 = _UNK_005e0900;
  uVar12 = param_3 >> 2;
  if (0 < (int)uVar12) {
    uVar10 = (ulong)uVar12;
    if ((uVar12 < 8) || (param_2 < param_1 + uVar10 * 4 && param_1 < param_2 + uVar10 * 8)) {
      uVar11 = 0;
    }
    else {
      auVar14._4_4_ = _UNK_005e49cc;
      auVar14._0_4_ = _UNK_005e49cc;
      auVar14._8_4_ = _UNK_005e49cc;
      auVar14._12_4_ = _UNK_005e49cc;
      auVar14._16_4_ = _UNK_005e49cc;
      auVar14._20_4_ = _UNK_005e49cc;
      auVar14._24_4_ = _UNK_005e49cc;
      auVar14._28_4_ = _UNK_005e49cc;
      auVar15._4_4_ = _UNK_005e4ca0;
      auVar15._0_4_ = _UNK_005e4ca0;
      auVar15._8_4_ = _UNK_005e4ca0;
      auVar15._12_4_ = _UNK_005e4ca0;
      auVar15._16_4_ = _UNK_005e4ca0;
      auVar15._20_4_ = _UNK_005e4ca0;
      auVar15._24_4_ = _UNK_005e4ca0;
      auVar15._28_4_ = _UNK_005e4ca0;
      uVar13 = 0;
      auVar4 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
      uVar11 = (ulong)(uVar12 & 0x7ffffff8);
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + uVar13 * 2);
        auVar18 = vpsrld_avx2(auVar2,4);
        auVar17 = vpslld_avx2(auVar2,6);
        auVar19 = vpand_avx2(auVar18,auVar14);
        auVar18 = vpand_avx2(auVar18,auVar15);
        auVar16 = vpor_avx2(auVar17,auVar19);
        auVar19 = vpsrld_avx2(auVar2,0xe);
        auVar17 = vpsrld_avx2(auVar2,0x18);
        auVar2 = vpand_avx2(auVar19,auVar14);
        auVar19 = vpand_avx2(auVar19,auVar15);
        auVar17 = vpand_avx2(auVar17,auVar14);
        auVar16 = vpblendw_avx2(auVar16,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar2 = vpor_avx2(auVar18,auVar2);
        auVar19 = vpor_avx2(auVar19,auVar17);
        auVar2 = vpblendw_avx2(auVar2,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar3 = vpackusdw_avx(auVar19._0_16_,auVar19._16_16_);
        auVar2 = vpackusdw_avx2(auVar16,auVar2);
        auVar3 = vpshufb_avx(auVar3,auVar9._0_16_);
        auVar2 = vpermq_avx2(auVar2,0xd8);
        auVar16._16_16_ = ZEXT116(1) * auVar4;
        auVar16._0_16_ = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar3;
        auVar2 = vpshufb_avx2(auVar2,auVar9);
        auVar19 = vpermq_avx2(auVar2,0x88);
        auVar18 = vpermq_avx2(auVar16,0x88);
        auVar17 = vpermq_avx2(auVar2,0xdd);
        auVar16 = vpermq_avx2(auVar16,0xdd);
        auVar2 = vpshufb_avx2(auVar19,auVar8);
        auVar19 = vpshufb_avx2(auVar18,auVar7);
        auVar18 = vpshufb_avx2(auVar17,auVar8);
        auVar17 = vpshufb_avx2(auVar16,auVar7);
        auVar2 = vpblendd_avx2(auVar2,auVar19,0xaa);
        auVar19 = vpblendd_avx2(auVar18,auVar17,0xaa);
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar13 * 4) = auVar19;
        *(undefined1 (*) [32])(param_2 + uVar13 * 4) = auVar2;
        uVar13 = uVar13 + 0x10;
      } while ((uVar12 >> 3) << 4 != uVar13);
      if ((uVar12 & 0x7ffffff8) == uVar12) {
        return;
      }
    }
    do {
      uVar12 = *(uint *)(param_1 + uVar11 * 4);
      uVar5 = (ushort)(uVar12 >> 4);
      uVar1 = swap_bytes(uVar5 & 0x3f | (ushort)(uVar12 << 6));
      *(undefined2 *)(param_2 + uVar11 * 8) = uVar1;
      uVar6 = (ushort)(uVar12 >> 0xe);
      uVar1 = swap_bytes(uVar6 & 0x3f | uVar5 & 0xffc0);
      *(undefined2 *)(param_2 + 2 + uVar11 * 8) = uVar1;
      uVar1 = swap_bytes(uVar6 & 0xffc0 | (byte)(uVar12 >> 0x18) & 0x3f);
      *(undefined2 *)(param_2 + 4 + uVar11 * 8) = uVar1;
      *(undefined2 *)(param_2 + 6 + uVar11 * 8) = 0xffff;
      uVar11 = uVar11 + 1;
    } while (uVar10 != uVar11);
  }
  return;
}

