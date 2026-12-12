/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10to64_bswap(ulong param_1,ulong param_2,int param_3)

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
  undefined1 auVar10 [32];
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  
  auVar10 = _UNK_005e3080;
  auVar9 = _UNK_005e2040;
  auVar8 = _UNK_005e0be0;
  auVar7 = _UNK_005e0900;
  uVar13 = param_3 >> 2;
  if (0 < (int)uVar13) {
    uVar11 = (ulong)uVar13;
    if ((uVar13 < 8) || (param_2 < param_1 + uVar11 * 4 && param_1 < param_2 + uVar11 * 8)) {
      uVar12 = 0;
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
      auVar16._4_4_ = _UNK_005e4ca0;
      auVar16._0_4_ = _UNK_005e4ca0;
      auVar16._8_4_ = _UNK_005e4ca0;
      auVar16._12_4_ = _UNK_005e4ca0;
      auVar16._16_4_ = _UNK_005e4ca0;
      auVar16._20_4_ = _UNK_005e4ca0;
      auVar16._24_4_ = _UNK_005e4ca0;
      auVar16._28_4_ = _UNK_005e4ca0;
      uVar14 = 0;
      auVar3 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
      uVar12 = (ulong)(uVar13 & 0x7ffffff8);
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + uVar14 * 2);
        auVar21 = vpsrld_avx2(auVar2,4);
        auVar20 = vpsrld_avx2(auVar2,0x18);
        auVar19 = vpsrld_avx2(auVar2,0xe);
        auVar17 = vpslld_avx2(auVar2,6);
        auVar2 = vpand_avx2(auVar21,auVar15);
        auVar21 = vpand_avx2(auVar21,auVar16);
        auVar20 = vpand_avx2(auVar20,auVar15);
        auVar18 = vpor_avx2(auVar2,auVar17);
        auVar2 = vpand_avx2(auVar19,auVar16);
        auVar17 = vpand_avx2(auVar19,auVar15);
        auVar18 = vpshufb_avx2(auVar18,auVar10);
        auVar2 = vpor_avx2(auVar2,auVar20);
        auVar21 = vpor_avx2(auVar21,auVar17);
        auVar20 = vpermq_avx2(auVar18,0xe8);
        auVar2 = vpackusdw_avx2(auVar2,auVar21);
        auVar2 = vpermq_avx2(auVar2,0xd8);
        auVar4 = vpshufb_avx(auVar20._0_16_,auVar9._0_16_);
        auVar18._16_16_ = ZEXT116(1) * auVar3;
        auVar18._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar4;
        auVar2 = vpshufb_avx2(auVar2,auVar9);
        auVar21 = vpermq_avx2(auVar2,0x88);
        auVar20 = vpermq_avx2(auVar2,0xdd);
        auVar17 = vpermq_avx2(auVar18,0x88);
        auVar18 = vpermq_avx2(auVar18,0xdd);
        auVar2 = vpshufb_avx2(auVar21,auVar8);
        auVar21 = vpshufb_avx2(auVar20,auVar8);
        auVar20 = vpshufb_avx2(auVar18,auVar7);
        auVar17 = vpshufb_avx2(auVar17,auVar7);
        auVar2 = vpblendd_avx2(auVar2,auVar17,0xaa);
        auVar21 = vpblendd_avx2(auVar21,auVar20,0xaa);
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar14 * 4) = auVar21;
        *(undefined1 (*) [32])(param_2 + uVar14 * 4) = auVar2;
        uVar14 = uVar14 + 0x10;
      } while ((uVar13 >> 3) << 4 != uVar14);
      if ((uVar13 & 0x7ffffff8) == uVar13) {
        return;
      }
    }
    do {
      uVar13 = *(uint *)(param_1 + uVar12 * 4);
      uVar5 = (ushort)(uVar13 >> 0xe);
      uVar1 = swap_bytes((byte)(uVar13 >> 0x18) & 0x3f | uVar5 & 0xffc0);
      *(undefined2 *)(param_2 + uVar12 * 8) = uVar1;
      uVar6 = (ushort)(uVar13 >> 4);
      uVar1 = swap_bytes(uVar5 & 0x3f | uVar6 & 0xffc0);
      *(undefined2 *)(param_2 + 2 + uVar12 * 8) = uVar1;
      uVar1 = swap_bytes(uVar6 & 0x3f | (ushort)(uVar13 << 6));
      *(undefined2 *)(param_2 + 4 + uVar12 * 8) = uVar1;
      *(undefined2 *)(param_2 + 6 + uVar12 * 8) = 0xffff;
      uVar12 = uVar12 + 1;
    } while (uVar11 != uVar12);
  }
  return;
}

