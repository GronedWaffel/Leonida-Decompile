/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb32to16_mmxext(uint *param_1,ulong *param_2,int param_3)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  uint uVar7;
  undefined8 uVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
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
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  
  uVar8 = mul3216;
  uVar10 = mask3216g;
  uVar12 = mask3216br;
  puVar1 = (uint *)((long)param_1 + (long)param_3);
  puVar9 = (uint *)((long)param_1 + (long)param_3 + -0xf);
  for (; param_1 < puVar9; param_1 = param_1 + 4) {
    uVar11 = pmaddwd(CONCAT44(param_1[2],*param_1) & uVar12,uVar8);
    uVar13 = pmaddwd(CONCAT44(param_1[3],param_1[1]) & uVar12,uVar8);
    uVar11 = uVar11 | CONCAT44(param_1[2],*param_1) & uVar10;
    uVar13 = uVar13 | CONCAT44(param_1[3],param_1[1]) & uVar10;
    *param_2 = CONCAT44((uint)(uVar11 >> 0x25),(uint)uVar11 >> 5) |
               CONCAT44((int)(uVar13 >> 0x20) << 0xb,(int)uVar13 << 0xb);
    param_2 = param_2 + 1;
  }
  if (puVar1 <= param_1) {
    return;
  }
  puVar9 = param_1 + 1;
  if (param_1 + 1 < puVar1) {
    puVar9 = puVar1;
  }
  uVar12 = ~(ulong)param_1 + (long)puVar9;
  if (0xb < uVar12) {
    uVar10 = (uVar12 >> 2) + 1;
    if (uVar12 < 0x7c) {
      uVar12 = 0;
    }
    else {
      auVar15._4_4_ = _UNK_005e4ae4;
      auVar15._0_4_ = _UNK_005e4ae4;
      auVar15._8_4_ = _UNK_005e4ae4;
      auVar15._12_4_ = _UNK_005e4ae4;
      auVar15._16_4_ = _UNK_005e4ae4;
      auVar15._20_4_ = _UNK_005e4ae4;
      auVar15._24_4_ = _UNK_005e4ae4;
      auVar15._28_4_ = _UNK_005e4ae4;
      auVar17._4_4_ = _UNK_005e4ba4;
      auVar17._0_4_ = _UNK_005e4ba4;
      auVar17._8_4_ = _UNK_005e4ba4;
      auVar17._12_4_ = _UNK_005e4ba4;
      auVar17._16_4_ = _UNK_005e4ba4;
      auVar17._20_4_ = _UNK_005e4ba4;
      auVar17._24_4_ = _UNK_005e4ba4;
      auVar17._28_4_ = _UNK_005e4ba4;
      auVar19._4_4_ = _UNK_005e4cc4;
      auVar19._0_4_ = _UNK_005e4cc4;
      auVar19._8_4_ = _UNK_005e4cc4;
      auVar19._12_4_ = _UNK_005e4cc4;
      auVar19._16_4_ = _UNK_005e4cc4;
      auVar19._20_4_ = _UNK_005e4cc4;
      auVar19._24_4_ = _UNK_005e4cc4;
      auVar19._28_4_ = _UNK_005e4cc4;
      uVar11 = 0;
      uVar12 = uVar10 & 0x7fffffffffffffe0;
      do {
        auVar3 = *(undefined1 (*) [32])(param_1 + uVar11);
        auVar4 = *(undefined1 (*) [32])(param_1 + uVar11 + 8);
        auVar5 = *(undefined1 (*) [32])(param_1 + uVar11 + 0x10);
        auVar6 = *(undefined1 (*) [32])(param_1 + uVar11 + 0x18);
        auVar27 = vpsrld_avx2(auVar3,3);
        auVar31 = vpsrld_avx2(auVar3,5);
        auVar28 = vpsrld_avx2(auVar4,3);
        auVar32 = vpsrld_avx2(auVar4,5);
        auVar29 = vpsrld_avx2(auVar5,3);
        auVar33 = vpsrld_avx2(auVar5,5);
        auVar30 = vpsrld_avx2(auVar6,3);
        auVar23 = vpsrld_avx2(auVar4,8);
        auVar34 = vpsrld_avx2(auVar6,5);
        auVar21 = vpsrld_avx2(auVar3,8);
        auVar25 = vpsrld_avx2(auVar5,8);
        auVar26 = vpsrld_avx2(auVar6,8);
        auVar3 = vpand_avx2(auVar27,auVar15);
        auVar4 = vpand_avx2(auVar31,auVar17);
        auVar5 = vpand_avx2(auVar28,auVar15);
        auVar6 = vpand_avx2(auVar29,auVar15);
        auVar27 = vpand_avx2(auVar30,auVar15);
        auVar23 = vpand_avx2(auVar23,auVar19);
        auVar21 = vpand_avx2(auVar21,auVar19);
        auVar25 = vpand_avx2(auVar25,auVar19);
        auVar26 = vpand_avx2(auVar26,auVar19);
        auVar4 = vpor_avx2(auVar4,auVar3);
        auVar3 = vpand_avx2(auVar32,auVar17);
        auVar5 = vpor_avx2(auVar5,auVar3);
        auVar3 = vpand_avx2(auVar33,auVar17);
        auVar4 = vpor_avx2(auVar4,auVar21);
        auVar6 = vpor_avx2(auVar6,auVar3);
        auVar3 = vpand_avx2(auVar34,auVar17);
        auVar5 = vpor_avx2(auVar5,auVar23);
        auVar3 = vpor_avx2(auVar27,auVar3);
        auVar6 = vpor_avx2(auVar6,auVar25);
        auVar14 = vpackusdw_avx(auVar4._0_16_,auVar4._16_16_);
        auVar3 = vpor_avx2(auVar3,auVar26);
        auVar16 = vpackusdw_avx(auVar5._0_16_,auVar5._16_16_);
        *(undefined1 (*) [16])((long)param_2 + uVar11 * 2) = auVar14;
        auVar14 = vpackusdw_avx(auVar6._0_16_,auVar6._16_16_);
        *(undefined1 (*) [16])((long)param_2 + uVar11 * 2 + 0x10) = auVar16;
        auVar16 = vpackusdw_avx(auVar3._0_16_,auVar3._16_16_);
        *(undefined1 (*) [16])((long)param_2 + uVar11 * 2 + 0x20) = auVar14;
        *(undefined1 (*) [16])((long)param_2 + uVar11 * 2 + 0x30) = auVar16;
        uVar11 = uVar11 + 0x20;
      } while (uVar12 != uVar11);
      if (uVar10 == uVar12) {
        return;
      }
      if ((uVar10 & 0x1c) == 0) {
        param_1 = param_1 + uVar12;
        param_2 = (ulong *)((long)param_2 + uVar12 * 2);
        goto code_r0x0045ebf0;
      }
    }
    auVar14._4_4_ = _UNK_005e4ae4;
    auVar14._0_4_ = _UNK_005e4ae4;
    auVar14._8_4_ = _UNK_005e4ae4;
    auVar14._12_4_ = _UNK_005e4ae4;
    auVar16._4_4_ = _UNK_005e4ba4;
    auVar16._0_4_ = _UNK_005e4ba4;
    auVar16._8_4_ = _UNK_005e4ba4;
    auVar16._12_4_ = _UNK_005e4ba4;
    auVar18._4_4_ = _UNK_005e4cc4;
    auVar18._0_4_ = _UNK_005e4cc4;
    auVar18._8_4_ = _UNK_005e4cc4;
    auVar18._12_4_ = _UNK_005e4cc4;
    uVar11 = uVar10 & 0x7ffffffffffffffc;
    do {
      auVar2 = *(undefined1 (*) [16])(param_1 + uVar12);
      auVar22 = vpsrld_avx(auVar2,3);
      auVar24 = vpsrld_avx(auVar2,5);
      auVar20 = vpsrld_avx(auVar2,8);
      auVar2 = vpand_avx(auVar22,auVar14);
      auVar22 = vpand_avx(auVar24,auVar16);
      auVar20 = vpand_avx(auVar20,auVar18);
      auVar2 = vpor_avx(auVar2,auVar22);
      auVar2 = vpor_avx(auVar2,auVar20);
      auVar2 = vpackusdw_avx(auVar2,auVar2);
      *(long *)((long)param_2 + uVar12 * 2) = auVar2._0_8_;
      uVar12 = uVar12 + 4;
    } while (uVar11 != uVar12);
    param_1 = param_1 + uVar11;
    param_2 = (ulong *)((long)param_2 + uVar11 * 2);
    if (uVar10 == uVar11) {
      return;
    }
  }
code_r0x0045ebf0:
  do {
    uVar7 = *param_1;
    param_1 = param_1 + 1;
    *(ushort *)param_2 =
         (ushort)(uVar7 >> 8) & 0xf800 | (ushort)(uVar7 >> 5) & 0x7e0 | (ushort)(uVar7 >> 3) & 0x1f;
    param_2 = (ulong *)((long)param_2 + 2);
  } while (param_1 < puVar1);
  return;
}

