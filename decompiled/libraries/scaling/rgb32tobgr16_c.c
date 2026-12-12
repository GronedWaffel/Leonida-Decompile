/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb32tobgr16_c(uint *param_1,ushort *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  
  if (param_3 < 1) {
    return;
  }
  puVar7 = (uint *)((long)param_3 + (long)param_1);
  puVar8 = param_1 + 1;
  if (param_1 + 1 < puVar7) {
    puVar8 = puVar7;
  }
  uVar11 = ~(ulong)param_1 + (long)puVar8;
  if (0xb < uVar11) {
    uVar9 = (uVar11 >> 2) + 1;
    if (uVar11 < 0x7c) {
      uVar11 = 0;
    }
    else {
      auVar13._4_4_ = _UNK_005e4cc4;
      auVar13._0_4_ = _UNK_005e4cc4;
      auVar13._8_4_ = _UNK_005e4cc4;
      auVar13._12_4_ = _UNK_005e4cc4;
      auVar13._16_4_ = _UNK_005e4cc4;
      auVar13._20_4_ = _UNK_005e4cc4;
      auVar13._24_4_ = _UNK_005e4cc4;
      auVar13._28_4_ = _UNK_005e4cc4;
      auVar15._4_4_ = _UNK_005e4ba4;
      auVar15._0_4_ = _UNK_005e4ba4;
      auVar15._8_4_ = _UNK_005e4ba4;
      auVar15._12_4_ = _UNK_005e4ba4;
      auVar15._16_4_ = _UNK_005e4ba4;
      auVar15._20_4_ = _UNK_005e4ba4;
      auVar15._24_4_ = _UNK_005e4ba4;
      auVar15._28_4_ = _UNK_005e4ba4;
      auVar17._4_4_ = _UNK_005e4ae4;
      auVar17._0_4_ = _UNK_005e4ae4;
      auVar17._8_4_ = _UNK_005e4ae4;
      auVar17._12_4_ = _UNK_005e4ae4;
      auVar17._16_4_ = _UNK_005e4ae4;
      auVar17._20_4_ = _UNK_005e4ae4;
      auVar17._24_4_ = _UNK_005e4ae4;
      auVar17._28_4_ = _UNK_005e4ae4;
      uVar10 = 0;
      uVar11 = uVar9 & 0x7fffffffffffffe0;
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + uVar10);
        auVar3 = *(undefined1 (*) [32])(param_1 + uVar10 + 8);
        auVar4 = *(undefined1 (*) [32])(param_1 + uVar10 + 0x10);
        auVar5 = *(undefined1 (*) [32])(param_1 + uVar10 + 0x18);
        auVar25 = vpslld_avx2(auVar2,8);
        auVar29 = vpsrld_avx2(auVar2,5);
        auVar26 = vpslld_avx2(auVar3,8);
        auVar30 = vpsrld_avx2(auVar3,5);
        auVar27 = vpslld_avx2(auVar4,8);
        auVar31 = vpsrld_avx2(auVar4,5);
        auVar28 = vpslld_avx2(auVar5,8);
        auVar21 = vpsrld_avx2(auVar3,0x13);
        auVar32 = vpsrld_avx2(auVar5,5);
        auVar19 = vpsrld_avx2(auVar2,0x13);
        auVar23 = vpsrld_avx2(auVar4,0x13);
        auVar24 = vpsrld_avx2(auVar5,0x13);
        auVar2 = vpand_avx2(auVar25,auVar13);
        auVar3 = vpand_avx2(auVar29,auVar15);
        auVar4 = vpand_avx2(auVar26,auVar13);
        auVar5 = vpand_avx2(auVar27,auVar13);
        auVar25 = vpand_avx2(auVar28,auVar13);
        auVar21 = vpand_avx2(auVar21,auVar17);
        auVar19 = vpand_avx2(auVar19,auVar17);
        auVar23 = vpand_avx2(auVar23,auVar17);
        auVar24 = vpand_avx2(auVar24,auVar17);
        auVar3 = vpor_avx2(auVar3,auVar2);
        auVar2 = vpand_avx2(auVar30,auVar15);
        auVar4 = vpor_avx2(auVar4,auVar2);
        auVar2 = vpand_avx2(auVar31,auVar15);
        auVar3 = vpor_avx2(auVar3,auVar19);
        auVar5 = vpor_avx2(auVar5,auVar2);
        auVar2 = vpand_avx2(auVar32,auVar15);
        auVar4 = vpor_avx2(auVar4,auVar21);
        auVar2 = vpor_avx2(auVar25,auVar2);
        auVar5 = vpor_avx2(auVar5,auVar23);
        auVar12 = vpackusdw_avx(auVar3._0_16_,auVar3._16_16_);
        auVar2 = vpor_avx2(auVar2,auVar24);
        auVar14 = vpackusdw_avx(auVar4._0_16_,auVar4._16_16_);
        *(undefined1 (*) [16])(param_2 + uVar10) = auVar12;
        auVar12 = vpackusdw_avx(auVar5._0_16_,auVar5._16_16_);
        *(undefined1 (*) [16])(param_2 + uVar10 + 8) = auVar14;
        auVar14 = vpackusdw_avx(auVar2._0_16_,auVar2._16_16_);
        *(undefined1 (*) [16])(param_2 + uVar10 + 0x10) = auVar12;
        *(undefined1 (*) [16])(param_2 + uVar10 + 0x18) = auVar14;
        uVar10 = uVar10 + 0x20;
      } while (uVar11 != uVar10);
      if (uVar9 == uVar11) {
        return;
      }
      if ((uVar9 & 0x1c) == 0) {
        param_2 = param_2 + uVar11;
        param_1 = param_1 + uVar11;
        goto code_r0x0044e120;
      }
    }
    auVar12._4_4_ = _UNK_005e4cc4;
    auVar12._0_4_ = _UNK_005e4cc4;
    auVar12._8_4_ = _UNK_005e4cc4;
    auVar12._12_4_ = _UNK_005e4cc4;
    auVar14._4_4_ = _UNK_005e4ba4;
    auVar14._0_4_ = _UNK_005e4ba4;
    auVar14._8_4_ = _UNK_005e4ba4;
    auVar14._12_4_ = _UNK_005e4ba4;
    auVar16._4_4_ = _UNK_005e4ae4;
    auVar16._0_4_ = _UNK_005e4ae4;
    auVar16._8_4_ = _UNK_005e4ae4;
    auVar16._12_4_ = _UNK_005e4ae4;
    uVar10 = uVar9 & 0x7ffffffffffffffc;
    do {
      auVar1 = *(undefined1 (*) [16])(param_1 + uVar11);
      auVar20 = vpslld_avx(auVar1,8);
      auVar22 = vpsrld_avx(auVar1,5);
      auVar18 = vpsrld_avx(auVar1,0x13);
      auVar1 = vpand_avx(auVar20,auVar12);
      auVar20 = vpand_avx(auVar22,auVar14);
      auVar18 = vpand_avx(auVar18,auVar16);
      auVar1 = vpor_avx(auVar1,auVar20);
      auVar1 = vpor_avx(auVar1,auVar18);
      auVar1 = vpackusdw_avx(auVar1,auVar1);
      *(long *)(param_2 + uVar11) = auVar1._0_8_;
      uVar11 = uVar11 + 4;
    } while (uVar10 != uVar11);
    param_2 = param_2 + uVar10;
    param_1 = param_1 + uVar10;
    if (uVar9 == uVar10) {
      return;
    }
  }
code_r0x0044e120:
  do {
    uVar6 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = (ushort)(uVar6 >> 5) & 0x7e0 | (ushort)((uVar6 & 0xf8) << 8) |
               (ushort)(uVar6 >> 0x13) & 0x1f;
    param_2 = param_2 + 1;
  } while (param_1 < puVar7);
  return;
}

