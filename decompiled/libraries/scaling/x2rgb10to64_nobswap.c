/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10to64_nobswap(ulong param_1,ulong param_2,int param_3)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  ushort uVar3;
  ushort uVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  
  auVar7 = _UNK_005e3080;
  auVar6 = _UNK_005e0be0;
  auVar5 = _UNK_005e0900;
  uVar10 = param_3 >> 2;
  if (0 < (int)uVar10) {
    uVar8 = (ulong)uVar10;
    if ((uVar10 < 8) || (param_2 < param_1 + uVar8 * 4 && param_1 < param_2 + uVar8 * 8)) {
      uVar9 = 0;
    }
    else {
      auVar12._4_4_ = _UNK_005e49cc;
      auVar12._0_4_ = _UNK_005e49cc;
      auVar12._8_4_ = _UNK_005e49cc;
      auVar12._12_4_ = _UNK_005e49cc;
      auVar12._16_4_ = _UNK_005e49cc;
      auVar12._20_4_ = _UNK_005e49cc;
      auVar12._24_4_ = _UNK_005e49cc;
      auVar12._28_4_ = _UNK_005e49cc;
      auVar13._4_4_ = _UNK_005e4ca0;
      auVar13._0_4_ = _UNK_005e4ca0;
      auVar13._8_4_ = _UNK_005e4ca0;
      auVar13._12_4_ = _UNK_005e4ca0;
      auVar13._16_4_ = _UNK_005e4ca0;
      auVar13._20_4_ = _UNK_005e4ca0;
      auVar13._24_4_ = _UNK_005e4ca0;
      auVar13._28_4_ = _UNK_005e4ca0;
      uVar11 = 0;
      auVar2 = vpcmpeqd_avx(in_ZMM3._0_16_,in_ZMM3._0_16_);
      uVar9 = (ulong)(uVar10 & 0x7ffffff8);
      do {
        auVar1 = *(undefined1 (*) [32])(param_1 + uVar11 * 2);
        auVar18 = vpsrld_avx2(auVar1,4);
        auVar17 = vpsrld_avx2(auVar1,0x18);
        auVar16 = vpsrld_avx2(auVar1,0xe);
        auVar14 = vpslld_avx2(auVar1,6);
        auVar1 = vpand_avx2(auVar18,auVar12);
        auVar18 = vpand_avx2(auVar18,auVar13);
        auVar17 = vpand_avx2(auVar17,auVar12);
        auVar15 = vpor_avx2(auVar1,auVar14);
        auVar1 = vpand_avx2(auVar16,auVar13);
        auVar14 = vpand_avx2(auVar16,auVar12);
        auVar15 = vpshufb_avx2(auVar15,auVar7);
        auVar1 = vpor_avx2(auVar1,auVar17);
        auVar18 = vpor_avx2(auVar18,auVar14);
        auVar17 = vpermq_avx2(auVar15,0xe8);
        auVar1 = vpackusdw_avx2(auVar1,auVar18);
        auVar18 = vpermq_avx2(auVar1,0x44);
        auVar14 = vpermq_avx2(auVar1,0xee);
        auVar15._16_16_ = ZEXT116(0) * auVar17._16_16_ | ZEXT116(1) * auVar2;
        auVar15._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar17._0_16_;
        auVar1 = vpshufb_avx2(auVar18,auVar6);
        auVar18 = vpshufb_avx2(auVar14,auVar6);
        auVar14 = vpermq_avx2(auVar15,0x88);
        auVar17 = vpermq_avx2(auVar15,0xdd);
        auVar17 = vpshufb_avx2(auVar17,auVar5);
        auVar14 = vpshufb_avx2(auVar14,auVar5);
        auVar1 = vpblendd_avx2(auVar1,auVar14,0xaa);
        auVar18 = vpblendd_avx2(auVar18,auVar17,0xaa);
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar11 * 4) = auVar18;
        *(undefined1 (*) [32])(param_2 + uVar11 * 4) = auVar1;
        uVar11 = uVar11 + 0x10;
      } while ((uVar10 >> 3) << 4 != uVar11);
      if ((uVar10 & 0x7ffffff8) == uVar10) {
        return;
      }
    }
    do {
      uVar10 = *(uint *)(param_1 + uVar9 * 4);
      uVar3 = (ushort)(uVar10 >> 0xe);
      *(ushort *)(param_2 + uVar9 * 8) = (byte)(uVar10 >> 0x18) & 0x3f | uVar3 & 0xffc0;
      uVar4 = (ushort)(uVar10 >> 4);
      *(ushort *)(param_2 + 2 + uVar9 * 8) = uVar3 & 0x3f | uVar4 & 0xffc0;
      *(ushort *)(param_2 + 4 + uVar9 * 8) = uVar4 & 0x3f | (ushort)(uVar10 << 6);
      *(undefined2 *)(param_2 + 6 + uVar9 * 8) = 0xffff;
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
  }
  return;
}

