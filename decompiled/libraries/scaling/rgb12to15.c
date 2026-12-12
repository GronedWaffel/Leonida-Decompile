/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb12to15(ushort *param_1,short *param_2,int param_3)

{
  undefined1 auVar1 [32];
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  ushort *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  
  auVar15 = _UNK_005e33e0;
  auVar14 = _UNK_005e29c0;
  auVar13 = _UNK_005e1a60;
  auVar12 = _UNK_005e1400;
  auVar11 = _UNK_005e0e80;
  if (param_3 < 2) {
    return;
  }
  puVar16 = param_1 + param_3 / 2;
  if (param_1 + param_3 / 2 <= param_1 + 1) {
    puVar16 = param_1 + 1;
  }
  uVar18 = ~(ulong)param_1 + (long)puVar16;
  puVar16 = param_1;
  if (0x1f < (ulong)((long)param_2 - (long)param_1) && 5 < uVar18) {
    uVar17 = (uVar18 >> 1) + 1;
    if (uVar18 < 0x1e) {
      uVar19 = 0;
    }
    else {
      uVar18 = 0;
      uVar19 = uVar17 & 0xfffffffffffffff0;
      do {
        auVar1 = *(undefined1 (*) [32])(param_1 + uVar18);
        auVar5 = vpand_avx2(auVar1,auVar15);
        auVar25 = vpsllw_avx2(auVar1,3);
        auVar27 = vpsrlw_avx2(auVar1,1);
        auVar29 = vpsllw_avx2(auVar1,2);
        auVar21 = vpsrlw_avx2(auVar1,2);
        auVar1._2_2_ = auVar5._2_2_ * 2;
        auVar1._0_2_ = auVar5._0_2_ * 2;
        auVar1._4_2_ = auVar5._4_2_ * 2;
        auVar1._6_2_ = auVar5._6_2_ * 2;
        auVar1._8_2_ = auVar5._8_2_ * 2;
        auVar1._10_2_ = auVar5._10_2_ * 2;
        auVar1._12_2_ = auVar5._12_2_ * 2;
        auVar1._14_2_ = auVar5._14_2_ * 2;
        auVar1._16_2_ = auVar5._16_2_ * 2;
        auVar1._18_2_ = auVar5._18_2_ * 2;
        auVar1._20_2_ = auVar5._20_2_ * 2;
        auVar1._22_2_ = auVar5._22_2_ * 2;
        auVar1._24_2_ = auVar5._24_2_ * 2;
        auVar1._26_2_ = auVar5._26_2_ * 2;
        auVar1._28_2_ = auVar5._28_2_ * 2;
        auVar1._30_2_ = auVar5._30_2_ * 2;
        auVar23 = vpsrlw_avx2(auVar5,3);
        auVar5 = vpand_avx2(auVar27,auVar13);
        auVar27 = vpand_avx2(auVar29,auVar11);
        auVar21 = vpand_avx2(auVar21,auVar12);
        auVar25 = vpand_avx2(auVar25,auVar14);
        auVar1 = vpor_avx2(auVar1,auVar23);
        auVar5 = vpor_avx2(auVar27,auVar5);
        auVar1 = vpor_avx2(auVar1,auVar21);
        auVar1 = vpor_avx2(auVar5,auVar1);
        auVar1 = vpor_avx2(auVar1,auVar25);
        *(undefined1 (*) [32])(param_2 + uVar18) = auVar1;
        uVar18 = uVar18 + 0x10;
      } while (uVar19 != uVar18);
      if (uVar17 == uVar19) {
        return;
      }
      if ((uVar17 & 0xc) == 0) {
        param_2 = param_2 + uVar19;
        puVar16 = param_1 + uVar19;
        goto code_r0x00448160;
      }
    }
    auVar10 = _UNK_005b1e80;
    auVar9 = _UNK_005b19d0;
    auVar8 = _UNK_005b0f10;
    auVar7 = _UNK_005b0b30;
    auVar6 = _UNK_005b06d0;
    uVar18 = uVar17 & 0xfffffffffffffffc;
    do {
      auVar26._8_8_ = 0;
      auVar26._0_8_ = *(ulong *)(param_1 + uVar19);
      auVar3 = vpand_avx(auVar26,auVar10);
      auVar24 = vpsllw_avx(auVar26,3);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = *(ulong *)(param_1 + uVar19);
      auVar26 = vpsrlw_avx(auVar20,1);
      auVar28 = vpsllw_avx(auVar20,2);
      auVar20 = vpsrlw_avx(auVar20,2);
      auVar4._2_2_ = auVar3._2_2_ * 2;
      auVar4._0_2_ = auVar3._0_2_ * 2;
      auVar4._4_2_ = auVar3._4_2_ * 2;
      auVar4._6_2_ = auVar3._6_2_ * 2;
      auVar4._8_2_ = auVar3._8_2_ * 2;
      auVar4._10_2_ = auVar3._10_2_ * 2;
      auVar4._12_2_ = auVar3._12_2_ * 2;
      auVar4._14_2_ = auVar3._14_2_ * 2;
      auVar22 = vpsrlw_avx(auVar3,3);
      auVar3 = vpand_avx(auVar26,auVar9);
      auVar26 = vpand_avx(auVar28,auVar8);
      auVar20 = vpand_avx(auVar20,auVar6);
      auVar24 = vpand_avx(auVar24,auVar7);
      auVar4 = vpor_avx(auVar4,auVar22);
      auVar3 = vpor_avx(auVar26,auVar3);
      auVar4 = vpor_avx(auVar4,auVar20);
      auVar4 = vpor_avx(auVar3,auVar4);
      auVar4 = vpor_avx(auVar4,auVar24);
      *(long *)(param_2 + uVar19) = auVar4._0_8_;
      uVar19 = uVar19 + 4;
    } while (uVar18 != uVar19);
    param_2 = param_2 + uVar18;
    puVar16 = param_1 + uVar18;
    if (uVar17 == uVar18) {
      return;
    }
  }
code_r0x00448160:
  do {
    uVar2 = *puVar16;
    puVar16 = puVar16 + 1;
    *param_2 = (((short)((uVar2 & 0xf) >> 3) + (short)(uVar2 & 0xf) * 2 | uVar2 >> 2 & 0x20) +
                (uVar2 & 0xf0) * 4 | uVar2 >> 1 & 0x400) + (uVar2 & 0xf00) * 8;
    param_2 = param_2 + 1;
  } while (puVar16 < param_1 + param_3 / 2);
  return;
}

