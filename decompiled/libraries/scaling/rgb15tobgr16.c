/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15tobgr16(long param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  ushort uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  
  auVar15 = _UNK_005e2800;
  auVar14 = _UNK_005e27e0;
  uVar17 = param_3 >> 1;
  if ((int)uVar17 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x80 || uVar17 < 8) {
    uVar16 = 0;
  }
  else {
    if (uVar17 < 0x40) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      uVar16 = (ulong)(uVar17 & 0x7fffffc0);
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + uVar18);
        auVar3 = *(undefined1 (*) [32])(param_1 + 0x20 + uVar18);
        auVar4 = *(undefined1 (*) [32])(param_1 + 0x40 + uVar18);
        auVar5 = *(undefined1 (*) [32])(param_1 + 0x60 + uVar18);
        auVar25 = vpsrlw_avx2(auVar2,10);
        auVar8._2_2_ = auVar2._2_2_ * 2;
        auVar8._0_2_ = auVar2._0_2_ * 2;
        auVar8._4_2_ = auVar2._4_2_ * 2;
        auVar8._6_2_ = auVar2._6_2_ * 2;
        auVar8._8_2_ = auVar2._8_2_ * 2;
        auVar8._10_2_ = auVar2._10_2_ * 2;
        auVar8._12_2_ = auVar2._12_2_ * 2;
        auVar8._14_2_ = auVar2._14_2_ * 2;
        auVar8._16_2_ = auVar2._16_2_ * 2;
        auVar8._18_2_ = auVar2._18_2_ * 2;
        auVar8._20_2_ = auVar2._20_2_ * 2;
        auVar8._22_2_ = auVar2._22_2_ * 2;
        auVar8._24_2_ = auVar2._24_2_ * 2;
        auVar8._26_2_ = auVar2._26_2_ * 2;
        auVar8._28_2_ = auVar2._28_2_ * 2;
        auVar8._30_2_ = auVar2._30_2_ * 2;
        auVar26 = vpsrlw_avx2(auVar3,10);
        auVar27 = vpsrlw_avx2(auVar4,10);
        auVar9._2_2_ = auVar4._2_2_ * 2;
        auVar9._0_2_ = auVar4._0_2_ * 2;
        auVar9._4_2_ = auVar4._4_2_ * 2;
        auVar9._6_2_ = auVar4._6_2_ * 2;
        auVar9._8_2_ = auVar4._8_2_ * 2;
        auVar9._10_2_ = auVar4._10_2_ * 2;
        auVar9._12_2_ = auVar4._12_2_ * 2;
        auVar9._14_2_ = auVar4._14_2_ * 2;
        auVar9._16_2_ = auVar4._16_2_ * 2;
        auVar9._18_2_ = auVar4._18_2_ * 2;
        auVar9._20_2_ = auVar4._20_2_ * 2;
        auVar9._22_2_ = auVar4._22_2_ * 2;
        auVar9._24_2_ = auVar4._24_2_ * 2;
        auVar9._26_2_ = auVar4._26_2_ * 2;
        auVar9._28_2_ = auVar4._28_2_ * 2;
        auVar9._30_2_ = auVar4._30_2_ * 2;
        auVar28 = vpsrlw_avx2(auVar5,10);
        auVar10._2_2_ = auVar3._2_2_ * 2;
        auVar10._0_2_ = auVar3._0_2_ * 2;
        auVar10._4_2_ = auVar3._4_2_ * 2;
        auVar10._6_2_ = auVar3._6_2_ * 2;
        auVar10._8_2_ = auVar3._8_2_ * 2;
        auVar10._10_2_ = auVar3._10_2_ * 2;
        auVar10._12_2_ = auVar3._12_2_ * 2;
        auVar10._14_2_ = auVar3._14_2_ * 2;
        auVar10._16_2_ = auVar3._16_2_ * 2;
        auVar10._18_2_ = auVar3._18_2_ * 2;
        auVar10._20_2_ = auVar3._20_2_ * 2;
        auVar10._22_2_ = auVar3._22_2_ * 2;
        auVar10._24_2_ = auVar3._24_2_ * 2;
        auVar10._26_2_ = auVar3._26_2_ * 2;
        auVar10._28_2_ = auVar3._28_2_ * 2;
        auVar10._30_2_ = auVar3._30_2_ * 2;
        auVar11._2_2_ = auVar5._2_2_ * 2;
        auVar11._0_2_ = auVar5._0_2_ * 2;
        auVar11._4_2_ = auVar5._4_2_ * 2;
        auVar11._6_2_ = auVar5._6_2_ * 2;
        auVar11._8_2_ = auVar5._8_2_ * 2;
        auVar11._10_2_ = auVar5._10_2_ * 2;
        auVar11._12_2_ = auVar5._12_2_ * 2;
        auVar11._14_2_ = auVar5._14_2_ * 2;
        auVar11._16_2_ = auVar5._16_2_ * 2;
        auVar11._18_2_ = auVar5._18_2_ * 2;
        auVar11._20_2_ = auVar5._20_2_ * 2;
        auVar11._22_2_ = auVar5._22_2_ * 2;
        auVar11._24_2_ = auVar5._24_2_ * 2;
        auVar11._26_2_ = auVar5._26_2_ * 2;
        auVar11._28_2_ = auVar5._28_2_ * 2;
        auVar11._30_2_ = auVar5._30_2_ * 2;
        auVar20 = vpsllw_avx2(auVar2,0xb);
        auVar22 = vpsllw_avx2(auVar3,0xb);
        auVar23 = vpsllw_avx2(auVar4,0xb);
        auVar24 = vpsllw_avx2(auVar5,0xb);
        auVar2 = vpand_avx2(auVar10,auVar15);
        auVar3 = vpand_avx2(auVar26,auVar14);
        auVar4 = vpand_avx2(auVar25,auVar14);
        auVar5 = vpand_avx2(auVar8,auVar15);
        auVar8 = vpand_avx2(auVar27,auVar14);
        auVar9 = vpand_avx2(auVar9,auVar15);
        auVar10 = vpand_avx2(auVar28,auVar14);
        auVar11 = vpand_avx2(auVar11,auVar15);
        auVar4 = vpor_avx2(auVar5,auVar4);
        auVar2 = vpor_avx2(auVar2,auVar3);
        auVar3 = vpor_avx2(auVar8,auVar9);
        auVar5 = vpor_avx2(auVar10,auVar11);
        auVar4 = vpor_avx2(auVar4,auVar20);
        auVar2 = vpor_avx2(auVar2,auVar22);
        auVar3 = vpor_avx2(auVar3,auVar23);
        auVar5 = vpor_avx2(auVar5,auVar24);
        *(undefined1 (*) [32])(param_2 + uVar18) = auVar4;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar18) = auVar2;
        *(undefined1 (*) [32])(param_2 + 0x40 + uVar18) = auVar3;
        *(undefined1 (*) [32])(param_2 + 0x60 + uVar18) = auVar5;
        uVar18 = uVar18 + 0x80;
      } while ((uVar17 >> 6) << 7 != uVar18);
      if ((uVar17 & 0x7fffffc0) == uVar17) {
        return;
      }
      uVar18 = uVar16;
      if ((uVar17 & 0x38) == 0) goto code_r0x00448fa0;
    }
    auVar13 = _UNK_005b1550;
    auVar12 = _UNK_005b06e0;
    uVar16 = (ulong)(uVar17 & 0x7ffffff8);
    do {
      auVar1 = *(undefined1 (*) [16])(param_1 + uVar18 * 2);
      auVar21 = vpsrlw_avx(auVar1,10);
      auVar7._2_2_ = auVar1._2_2_ * 2;
      auVar7._0_2_ = auVar1._0_2_ * 2;
      auVar7._4_2_ = auVar1._4_2_ * 2;
      auVar7._6_2_ = auVar1._6_2_ * 2;
      auVar7._8_2_ = auVar1._8_2_ * 2;
      auVar7._10_2_ = auVar1._10_2_ * 2;
      auVar7._12_2_ = auVar1._12_2_ * 2;
      auVar7._14_2_ = auVar1._14_2_ * 2;
      auVar19 = vpsllw_avx(auVar1,0xb);
      auVar1 = vpand_avx(auVar21,auVar12);
      auVar7 = vpand_avx(auVar7,auVar13);
      auVar1 = vpor_avx(auVar1,auVar7);
      auVar1 = vpor_avx(auVar1,auVar19);
      *(undefined1 (*) [16])(param_2 + uVar18 * 2) = auVar1;
      uVar18 = uVar18 + 8;
    } while (uVar16 != uVar18);
    if ((uVar17 & 0x7ffffff8) == uVar17) {
      return;
    }
  }
code_r0x00448fa0:
  do {
    uVar6 = *(ushort *)(param_1 + uVar16 * 2);
    *(ushort *)(param_2 + uVar16 * 2) = uVar6 << 0xb | (uVar6 >> 10 & 0x1f) + (uVar6 & 0x3e0) * 2;
    uVar16 = uVar16 + 1;
  } while (uVar17 != uVar16);
  return;
}

