/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10tobgr64_nobswap(ulong param_1,ulong param_2,int param_3)

{
  undefined1 auVar1 [32];
  ulong uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  
  auVar4 = _UNK_005e0be0;
  auVar3 = _UNK_005e0900;
  uVar7 = param_3 >> 2;
  if (0 < (int)uVar7) {
    uVar5 = (ulong)uVar7;
    if ((uVar7 < 8) || (param_2 < param_1 + uVar5 * 4 && param_1 < param_2 + uVar5 * 8)) {
      uVar6 = 0;
    }
    else {
      auVar10._4_4_ = _UNK_005e49cc;
      auVar10._0_4_ = _UNK_005e49cc;
      auVar10._8_4_ = _UNK_005e49cc;
      auVar10._12_4_ = _UNK_005e49cc;
      auVar10._16_4_ = _UNK_005e49cc;
      auVar10._20_4_ = _UNK_005e49cc;
      auVar10._24_4_ = _UNK_005e49cc;
      auVar10._28_4_ = _UNK_005e49cc;
      auVar12._4_4_ = _UNK_005e4ca0;
      auVar12._0_4_ = _UNK_005e4ca0;
      auVar12._8_4_ = _UNK_005e4ca0;
      auVar12._12_4_ = _UNK_005e4ca0;
      auVar12._16_4_ = _UNK_005e4ca0;
      auVar12._20_4_ = _UNK_005e4ca0;
      auVar12._24_4_ = _UNK_005e4ca0;
      auVar12._28_4_ = _UNK_005e4ca0;
      uVar8 = 0;
      auVar13 = vpcmpeqd_avx(in_ZMM3._0_16_,in_ZMM3._0_16_);
      uVar6 = (ulong)(uVar7 & 0x7ffffff8);
      do {
        auVar1 = *(undefined1 (*) [32])(param_1 + uVar8 * 2);
        auVar18 = vpsrld_avx2(auVar1,4);
        auVar17 = vpslld_avx2(auVar1,6);
        auVar19 = vpand_avx2(auVar18,auVar10);
        auVar18 = vpand_avx2(auVar18,auVar12);
        auVar16 = vpor_avx2(auVar19,auVar17);
        auVar19 = vpsrld_avx2(auVar1,0xe);
        auVar17 = vpsrld_avx2(auVar1,0x18);
        auVar1 = vpand_avx2(auVar19,auVar10);
        auVar19 = vpand_avx2(auVar19,auVar12);
        auVar17 = vpand_avx2(auVar17,auVar10);
        auVar16 = vpblendw_avx2(auVar16,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar19 = vpor_avx2(auVar19,auVar17);
        auVar1 = vpor_avx2(auVar18,auVar1);
        auVar1 = vpblendw_avx2(auVar1,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar14 = vpackusdw_avx(auVar19._0_16_,auVar19._16_16_);
        auVar1 = vpackusdw_avx2(auVar16,auVar1);
        auVar16._16_16_ = ZEXT116(1) * auVar13;
        auVar16._0_16_ = ZEXT116(0) * auVar13 | ZEXT116(1) * auVar14;
        auVar19 = vpermq_avx2(auVar1,0x44);
        auVar18 = vpermq_avx2(auVar1,0xee);
        auVar17 = vpermq_avx2(auVar16,0x88);
        auVar16 = vpermq_avx2(auVar16,0xdd);
        auVar1 = vpshufb_avx2(auVar19,auVar4);
        auVar19 = vpshufb_avx2(auVar18,auVar4);
        auVar18 = vpshufb_avx2(auVar16,auVar3);
        auVar17 = vpshufb_avx2(auVar17,auVar3);
        auVar1 = vpblendd_avx2(auVar1,auVar17,0xaa);
        auVar19 = vpblendd_avx2(auVar19,auVar18,0xaa);
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar8 * 4) = auVar19;
        *(undefined1 (*) [32])(param_2 + uVar8 * 4) = auVar1;
        uVar8 = uVar8 + 0x10;
      } while ((uVar7 >> 3) << 4 != uVar8);
      if ((uVar7 & 0x7ffffff8) == uVar7) {
        return;
      }
    }
    uVar2 = _UNK_005b1aa0;
    uVar8 = _UNK_005b1160;
    auVar13._4_4_ = _UNK_005e4ca0;
    auVar13._0_4_ = _UNK_005e4ca0;
    auVar13._8_4_ = _UNK_005e4ca0;
    auVar13._12_4_ = _UNK_005e4ca0;
    auVar14._4_4_ = _UNK_005e49cc;
    auVar14._0_4_ = _UNK_005e49cc;
    auVar14._8_4_ = _UNK_005e49cc;
    auVar14._12_4_ = _UNK_005e49cc;
    do {
      uVar7 = *(uint *)(param_1 + uVar6 * 4);
      *(ushort *)(param_2 + uVar6 * 8) = (ushort)(uVar7 >> 4) & 0x3f | (ushort)(uVar7 << 6);
      auVar15._4_4_ = uVar7;
      auVar15._0_4_ = uVar7;
      auVar15._8_4_ = uVar7;
      auVar15._12_4_ = uVar7;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar8;
      auVar9 = vpsrlvd_avx2(auVar15,auVar9);
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar2;
      auVar11 = vpsrlvd_avx2(auVar15,auVar11);
      auVar9 = vpand_avx(auVar9,auVar13);
      auVar11 = vpand_avx(auVar11,auVar14);
      auVar9 = vpor_avx(auVar9,auVar11);
      auVar9 = vpshuflw_avx(auVar9,0xe8);
      *(int *)(param_2 + 2 + uVar6 * 8) = auVar9._0_4_;
      *(undefined2 *)(param_2 + 6 + uVar6 * 8) = 0xffff;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
  }
  return;
}

