/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void x2rgb10to48_bswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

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
  undefined1 auVar13 [32];
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  undefined2 *puVar17;
  long lVar18;
  undefined1 (*pauVar19) [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  auVar13 = _UNK_005e39c0;
  auVar12 = _UNK_005e2040;
  auVar11 = _UNK_005e1b00;
  auVar10 = _UNK_005e1860;
  auVar9 = _UNK_005e0f00;
  auVar8 = _UNK_005b0c20;
  uVar16 = param_3 >> 2;
  if (0 < (int)uVar16) {
    uVar14 = (ulong)uVar16;
    if ((uVar16 < 8) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar14 * 4) && (param_1 < *param_2 + uVar14 * 6))
       )) {
      uVar15 = 0;
    }
    else {
      auVar20._4_4_ = _UNK_005e49cc;
      auVar20._0_4_ = _UNK_005e49cc;
      auVar20._8_4_ = _UNK_005e49cc;
      auVar20._12_4_ = _UNK_005e49cc;
      auVar20._16_4_ = _UNK_005e49cc;
      auVar20._20_4_ = _UNK_005e49cc;
      auVar20._24_4_ = _UNK_005e49cc;
      auVar20._28_4_ = _UNK_005e49cc;
      auVar21._4_4_ = _UNK_005e4ca0;
      auVar21._0_4_ = _UNK_005e4ca0;
      auVar21._8_4_ = _UNK_005e4ca0;
      auVar21._12_4_ = _UNK_005e4ca0;
      auVar21._16_4_ = _UNK_005e4ca0;
      auVar21._20_4_ = _UNK_005e4ca0;
      auVar21._24_4_ = _UNK_005e4ca0;
      auVar21._28_4_ = _UNK_005e4ca0;
      lVar18 = 0;
      uVar15 = (ulong)(uVar16 & 0x7ffffff8);
      pauVar19 = param_2;
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + lVar18);
        lVar18 = lVar18 + 0x20;
        auVar24 = vpsrld_avx2(auVar2,0x18);
        auVar23 = vpsrld_avx2(auVar2,0xe);
        auVar25 = vpsrld_avx2(auVar2,4);
        auVar22 = vpslld_avx2(auVar2,6);
        auVar2 = vpand_avx2(auVar25,auVar20);
        auVar5 = vpand_avx2(auVar23,auVar21);
        auVar24 = vpand_avx2(auVar24,auVar20);
        auVar25 = vpand_avx2(auVar25,auVar21);
        auVar23 = vpand_avx2(auVar23,auVar20);
        auVar22 = vpor_avx2(auVar22,auVar2);
        auVar2 = vpor_avx2(auVar5,auVar24);
        auVar5 = vpor_avx2(auVar25,auVar23);
        auVar2 = vpackusdw_avx2(auVar2,auVar5);
        auVar5 = vpshufb_avx2(auVar22,auVar9);
        auVar24 = vpshufd_avx2(auVar5,0xe8);
        auVar23 = vpermq_avx2(auVar2,0xd8);
        auVar22 = vpermq_avx2(auVar2,0x85);
        auVar25 = vpermd_avx2(auVar11,auVar5);
        auVar24 = vpermq_avx2(auVar24,0xe8);
        auVar4 = vpunpckhwd_avx(auVar2._16_16_,auVar23._0_16_);
        auVar2 = vpshufb_avx2(auVar23,auVar13);
        auVar5 = vpshufb_avx2(auVar22,auVar13);
        auVar2 = vpblendw_avx2(auVar5,auVar2,0x6d);
        auVar4 = vpshufb_avx(auVar4,auVar8);
        auVar3 = vpshufd_avx(auVar24._0_16_,0xfa);
        auVar2 = vpblendvb_avx2(auVar25,auVar2,auVar10);
        auVar4 = vpblendw_avx(auVar4,auVar3,0x92);
        auVar2 = vpshufb_avx2(auVar2,auVar12);
        auVar4 = vpshufb_avx(auVar4,auVar12._0_16_);
        *pauVar19 = auVar2;
        *(undefined1 (*) [16])pauVar19[1] = auVar4;
        pauVar19 = (undefined1 (*) [32])(pauVar19[1] + 0x10);
      } while ((ulong)(uVar16 >> 3 & 0xfffffff) << 5 != lVar18);
      if ((uVar16 & 0x7ffffff8) == uVar16) {
        return;
      }
    }
    puVar17 = (undefined2 *)(*param_2 + uVar15 * 6 + 4);
    do {
      uVar16 = *(uint *)(param_1 + uVar15 * 4);
      uVar15 = uVar15 + 1;
      uVar6 = (ushort)(uVar16 >> 0xe);
      uVar1 = swap_bytes((byte)(uVar16 >> 0x18) & 0x3f | uVar6 & 0xffc0);
      puVar17[-2] = uVar1;
      uVar7 = (ushort)(uVar16 >> 4);
      uVar1 = swap_bytes(uVar6 & 0x3f | uVar7 & 0xffc0);
      puVar17[-1] = uVar1;
      uVar1 = swap_bytes(uVar7 & 0x3f | (ushort)(uVar16 << 6));
      *puVar17 = uVar1;
      puVar17 = puVar17 + 3;
    } while (uVar14 != uVar15);
  }
  return;
}

