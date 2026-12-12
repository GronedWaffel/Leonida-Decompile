/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb32tobgr15_mmxext(uint *param_1,ulong *param_2,int param_3)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  
  uVar9 = green_15mask;
  uVar11 = red_15mask;
  puVar1 = (uint *)((long)param_1 + (long)param_3);
  if (0xf < param_3) {
    puVar8 = (uint *)((long)param_1 + (long)param_3 + -0xf);
    do {
      uVar10 = CONCAT44(param_1[2],*param_1);
      uVar12 = CONCAT44(param_1[3],param_1[1]);
      *param_2 = uVar10 << 7 & uVar11 | uVar10 >> 6 & uVar9 | uVar10 >> 0x13 & blue_16mask |
                 (uVar12 << 7 & uVar11 | uVar12 >> 6 & uVar9 | uVar12 >> 0x13 & blue_16mask) << 0x10
      ;
      param_2 = param_2 + 1;
      param_1 = param_1 + 4;
    } while (param_1 < puVar8);
  }
  if (puVar1 <= param_1) {
    return;
  }
  puVar8 = param_1 + 1;
  if (param_1 + 1 < puVar1) {
    puVar8 = puVar1;
  }
  uVar11 = ~(ulong)param_1 + (long)puVar8;
  if (0xb < uVar11) {
    uVar9 = (uVar11 >> 2) + 1;
    if (uVar11 < 0x7c) {
      uVar11 = 0;
    }
    else {
      auVar14._4_4_ = _UNK_005e4b6c;
      auVar14._0_4_ = _UNK_005e4b6c;
      auVar14._8_4_ = _UNK_005e4b6c;
      auVar14._12_4_ = _UNK_005e4b6c;
      auVar14._16_4_ = _UNK_005e4b6c;
      auVar14._20_4_ = _UNK_005e4b6c;
      auVar14._24_4_ = _UNK_005e4b6c;
      auVar14._28_4_ = _UNK_005e4b6c;
      auVar16._4_4_ = _UNK_005e4b28;
      auVar16._0_4_ = _UNK_005e4b28;
      auVar16._8_4_ = _UNK_005e4b28;
      auVar16._12_4_ = _UNK_005e4b28;
      auVar16._16_4_ = _UNK_005e4b28;
      auVar16._20_4_ = _UNK_005e4b28;
      auVar16._24_4_ = _UNK_005e4b28;
      auVar16._28_4_ = _UNK_005e4b28;
      auVar18._4_4_ = _UNK_005e4ae4;
      auVar18._0_4_ = _UNK_005e4ae4;
      auVar18._8_4_ = _UNK_005e4ae4;
      auVar18._12_4_ = _UNK_005e4ae4;
      auVar18._16_4_ = _UNK_005e4ae4;
      auVar18._20_4_ = _UNK_005e4ae4;
      auVar18._24_4_ = _UNK_005e4ae4;
      auVar18._28_4_ = _UNK_005e4ae4;
      uVar10 = 0;
      uVar11 = uVar9 & 0x7fffffffffffffe0;
      do {
        auVar3 = *(undefined1 (*) [32])(param_1 + uVar10);
        auVar4 = *(undefined1 (*) [32])(param_1 + uVar10 + 8);
        auVar5 = *(undefined1 (*) [32])(param_1 + uVar10 + 0x10);
        auVar6 = *(undefined1 (*) [32])(param_1 + uVar10 + 0x18);
        auVar26 = vpslld_avx2(auVar3,7);
        auVar30 = vpsrld_avx2(auVar3,6);
        auVar27 = vpslld_avx2(auVar4,7);
        auVar31 = vpsrld_avx2(auVar4,6);
        auVar28 = vpslld_avx2(auVar5,7);
        auVar32 = vpsrld_avx2(auVar5,6);
        auVar29 = vpslld_avx2(auVar6,7);
        auVar22 = vpsrld_avx2(auVar4,0x13);
        auVar33 = vpsrld_avx2(auVar6,6);
        auVar20 = vpsrld_avx2(auVar3,0x13);
        auVar24 = vpsrld_avx2(auVar5,0x13);
        auVar25 = vpsrld_avx2(auVar6,0x13);
        auVar3 = vpand_avx2(auVar26,auVar14);
        auVar4 = vpand_avx2(auVar30,auVar16);
        auVar5 = vpand_avx2(auVar27,auVar14);
        auVar6 = vpand_avx2(auVar28,auVar14);
        auVar26 = vpand_avx2(auVar29,auVar14);
        auVar22 = vpand_avx2(auVar22,auVar18);
        auVar20 = vpand_avx2(auVar20,auVar18);
        auVar24 = vpand_avx2(auVar24,auVar18);
        auVar25 = vpand_avx2(auVar25,auVar18);
        auVar4 = vpor_avx2(auVar4,auVar3);
        auVar3 = vpand_avx2(auVar31,auVar16);
        auVar5 = vpor_avx2(auVar5,auVar3);
        auVar3 = vpand_avx2(auVar32,auVar16);
        auVar4 = vpor_avx2(auVar4,auVar20);
        auVar6 = vpor_avx2(auVar6,auVar3);
        auVar3 = vpand_avx2(auVar33,auVar16);
        auVar5 = vpor_avx2(auVar5,auVar22);
        auVar3 = vpor_avx2(auVar26,auVar3);
        auVar6 = vpor_avx2(auVar6,auVar24);
        auVar13 = vpackusdw_avx(auVar4._0_16_,auVar4._16_16_);
        auVar3 = vpor_avx2(auVar3,auVar25);
        auVar15 = vpackusdw_avx(auVar5._0_16_,auVar5._16_16_);
        *(undefined1 (*) [16])((long)param_2 + uVar10 * 2) = auVar13;
        auVar13 = vpackusdw_avx(auVar6._0_16_,auVar6._16_16_);
        *(undefined1 (*) [16])((long)param_2 + uVar10 * 2 + 0x10) = auVar15;
        auVar15 = vpackusdw_avx(auVar3._0_16_,auVar3._16_16_);
        *(undefined1 (*) [16])((long)param_2 + uVar10 * 2 + 0x20) = auVar13;
        *(undefined1 (*) [16])((long)param_2 + uVar10 * 2 + 0x30) = auVar15;
        uVar10 = uVar10 + 0x20;
      } while (uVar11 != uVar10);
      if (uVar9 == uVar11) {
        return;
      }
      if ((uVar9 & 0x1c) == 0) {
        param_1 = param_1 + uVar11;
        param_2 = (ulong *)((long)param_2 + uVar11 * 2);
        goto code_r0x0045ff30;
      }
    }
    auVar13._4_4_ = _UNK_005e4b6c;
    auVar13._0_4_ = _UNK_005e4b6c;
    auVar13._8_4_ = _UNK_005e4b6c;
    auVar13._12_4_ = _UNK_005e4b6c;
    auVar15._4_4_ = _UNK_005e4b28;
    auVar15._0_4_ = _UNK_005e4b28;
    auVar15._8_4_ = _UNK_005e4b28;
    auVar15._12_4_ = _UNK_005e4b28;
    auVar17._4_4_ = _UNK_005e4ae4;
    auVar17._0_4_ = _UNK_005e4ae4;
    auVar17._8_4_ = _UNK_005e4ae4;
    auVar17._12_4_ = _UNK_005e4ae4;
    uVar10 = uVar9 & 0x7ffffffffffffffc;
    do {
      auVar2 = *(undefined1 (*) [16])(param_1 + uVar11);
      auVar21 = vpslld_avx(auVar2,7);
      auVar23 = vpsrld_avx(auVar2,6);
      auVar19 = vpsrld_avx(auVar2,0x13);
      auVar2 = vpand_avx(auVar21,auVar13);
      auVar21 = vpand_avx(auVar23,auVar15);
      auVar19 = vpand_avx(auVar19,auVar17);
      auVar2 = vpor_avx(auVar2,auVar21);
      auVar2 = vpor_avx(auVar2,auVar19);
      auVar2 = vpackusdw_avx(auVar2,auVar2);
      *(long *)((long)param_2 + uVar11 * 2) = auVar2._0_8_;
      uVar11 = uVar11 + 4;
    } while (uVar10 != uVar11);
    param_1 = param_1 + uVar10;
    param_2 = (ulong *)((long)param_2 + uVar10 * 2);
    if (uVar9 == uVar10) {
      return;
    }
  }
code_r0x0045ff30:
  do {
    uVar7 = *param_1;
    param_1 = param_1 + 1;
    *(ushort *)param_2 =
         (ushort)(uVar7 >> 6) & 0x3e0 | (ushort)((uVar7 & 0xf8) << 7) |
         (ushort)(uVar7 >> 0x13) & 0x1f;
    param_2 = (ulong *)((long)param_2 + 2);
  } while (param_1 < puVar1);
  return;
}

