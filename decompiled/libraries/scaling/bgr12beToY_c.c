/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr12beToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 ulong *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  int iVar9;
  ulong uVar10;
  ushort uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  iVar9 = _UNK_005e4b00;
  if ((int)param_5 < 1) {
    return;
  }
  iVar1 = (int)param_6[1];
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *param_6;
  auVar15 = vpsllvd_avx2(auVar15,_UNK_005b1210);
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar10 = 0;
    uVar13 = _UNK_005b0ab0;
  }
  else {
    auVar17 = vpshufd_avx(auVar15,0x55);
    uVar14 = auVar15._0_4_;
    if (param_5 < 0x10) {
      uVar12 = 0;
    }
    else {
      auVar29._4_4_ = _UNK_005e4c04;
      auVar29._0_4_ = _UNK_005e4c04;
      auVar29._8_4_ = _UNK_005e4c04;
      auVar29._12_4_ = _UNK_005e4c04;
      auVar29._16_4_ = _UNK_005e4c04;
      auVar29._20_4_ = _UNK_005e4c04;
      auVar29._24_4_ = _UNK_005e4c04;
      auVar29._28_4_ = _UNK_005e4c04;
      auVar30._4_4_ = _UNK_005e4ab4;
      auVar30._0_4_ = _UNK_005e4ab4;
      auVar30._8_4_ = _UNK_005e4ab4;
      auVar30._12_4_ = _UNK_005e4ab4;
      auVar30._16_4_ = _UNK_005e4ab4;
      auVar30._20_4_ = _UNK_005e4ab4;
      auVar30._24_4_ = _UNK_005e4ab4;
      auVar30._28_4_ = _UNK_005e4ab4;
      auVar32._4_4_ = _UNK_005e48e0;
      auVar32._0_4_ = _UNK_005e48e0;
      auVar32._8_4_ = _UNK_005e48e0;
      auVar32._12_4_ = _UNK_005e48e0;
      auVar32._16_4_ = _UNK_005e48e0;
      auVar32._20_4_ = _UNK_005e48e0;
      auVar32._24_4_ = _UNK_005e48e0;
      auVar32._28_4_ = _UNK_005e48e0;
      auVar22._4_4_ = uVar14;
      auVar22._0_4_ = uVar14;
      auVar22._8_4_ = uVar14;
      auVar22._12_4_ = uVar14;
      auVar22._16_4_ = uVar14;
      auVar22._20_4_ = uVar14;
      auVar22._24_4_ = uVar14;
      auVar22._28_4_ = uVar14;
      uVar16 = auVar17._0_4_;
      auVar23._4_4_ = uVar16;
      auVar23._0_4_ = uVar16;
      auVar23._8_4_ = uVar16;
      auVar23._12_4_ = uVar16;
      auVar23._16_4_ = uVar16;
      auVar23._20_4_ = uVar16;
      auVar23._24_4_ = uVar16;
      auVar23._28_4_ = uVar16;
      auVar25._4_4_ = iVar1;
      auVar25._0_4_ = iVar1;
      auVar25._8_4_ = iVar1;
      auVar25._12_4_ = iVar1;
      auVar25._16_4_ = iVar1;
      auVar25._20_4_ = iVar1;
      auVar25._24_4_ = iVar1;
      auVar25._28_4_ = iVar1;
      uVar13 = 0;
      uVar10 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar20 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar13),_UNK_005e2040);
        auVar5 = vpmovzxwd_avx2(auVar20._0_16_);
        auVar6 = vpmovzxwd_avx2(auVar20._16_16_);
        auVar20 = vpand_avx2(auVar5,auVar30);
        auVar27 = vpand_avx2(auVar5,auVar29);
        auVar5 = vpand_avx2(auVar5,auVar32);
        auVar3 = vpand_avx2(auVar6,auVar30);
        auVar4 = vpand_avx2(auVar6,auVar29);
        auVar6 = vpand_avx2(auVar6,auVar32);
        auVar5 = vpmulld_avx2(auVar22,auVar5);
        auVar7 = vpmulld_avx2(auVar23,auVar20);
        auVar6 = vpmulld_avx2(auVar22,auVar6);
        auVar3 = vpmulld_avx2(auVar23,auVar3);
        auVar4 = vpmulld_avx2(auVar4,auVar25);
        auVar8 = vpmulld_avx2(auVar27,auVar25);
        auVar20._0_4_ = auVar4._0_4_ + iVar9 + auVar6._0_4_ + auVar3._0_4_;
        auVar20._4_4_ = auVar4._4_4_ + iVar9 + auVar6._4_4_ + auVar3._4_4_;
        auVar20._8_4_ = auVar4._8_4_ + iVar9 + auVar6._8_4_ + auVar3._8_4_;
        auVar20._12_4_ = auVar4._12_4_ + iVar9 + auVar6._12_4_ + auVar3._12_4_;
        auVar20._16_4_ = auVar4._16_4_ + iVar9 + auVar6._16_4_ + auVar3._16_4_;
        auVar20._20_4_ = auVar4._20_4_ + iVar9 + auVar6._20_4_ + auVar3._20_4_;
        auVar20._24_4_ = auVar4._24_4_ + iVar9 + auVar6._24_4_ + auVar3._24_4_;
        auVar20._28_4_ = auVar4._28_4_ + iVar9 + auVar6._28_4_ + auVar3._28_4_;
        auVar27._0_4_ = auVar8._0_4_ + iVar9 + auVar5._0_4_ + auVar7._0_4_;
        auVar27._4_4_ = auVar8._4_4_ + iVar9 + auVar5._4_4_ + auVar7._4_4_;
        auVar27._8_4_ = auVar8._8_4_ + iVar9 + auVar5._8_4_ + auVar7._8_4_;
        auVar27._12_4_ = auVar8._12_4_ + iVar9 + auVar5._12_4_ + auVar7._12_4_;
        auVar27._16_4_ = auVar8._16_4_ + iVar9 + auVar5._16_4_ + auVar7._16_4_;
        auVar27._20_4_ = auVar8._20_4_ + iVar9 + auVar5._20_4_ + auVar7._20_4_;
        auVar27._24_4_ = auVar8._24_4_ + iVar9 + auVar5._24_4_ + auVar7._24_4_;
        auVar27._28_4_ = auVar8._28_4_ + iVar9 + auVar5._28_4_ + auVar7._28_4_;
        auVar20 = vpsrld_avx2(auVar20,0xd);
        auVar27 = vpsrld_avx2(auVar27,0xd);
        auVar20 = vpblendw_avx2(auVar20,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar27 = vpblendw_avx2(auVar27,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar20 = vpackusdw_avx2(auVar27,auVar20);
        auVar20 = vpermq_avx2(auVar20,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar13) = auVar20;
        uVar13 = uVar13 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar13);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar12 = uVar10;
      uVar13 = _UNK_005b0ab0;
      if ((param_5 & 0xc) == 0) goto code_r0x003e5a90;
    }
    iVar9 = _UNK_005e4b00;
    uVar13 = _UNK_005b1c50;
    auVar19 = _UNK_005b07b0;
    auVar24._4_4_ = _UNK_005e4c04;
    auVar24._0_4_ = _UNK_005e4c04;
    auVar24._8_4_ = _UNK_005e4c04;
    auVar24._12_4_ = _UNK_005e4c04;
    auVar26._4_4_ = _UNK_005e4ab4;
    auVar26._0_4_ = _UNK_005e4ab4;
    auVar26._8_4_ = _UNK_005e4ab4;
    auVar26._12_4_ = _UNK_005e4ab4;
    auVar28._4_4_ = _UNK_005e48e0;
    auVar28._0_4_ = _UNK_005e48e0;
    auVar28._8_4_ = _UNK_005e48e0;
    auVar28._12_4_ = _UNK_005e48e0;
    auVar21._4_4_ = uVar14;
    auVar21._0_4_ = uVar14;
    auVar21._8_4_ = uVar14;
    auVar21._12_4_ = uVar14;
    auVar18._4_4_ = iVar1;
    auVar18._0_4_ = iVar1;
    auVar18._8_4_ = iVar1;
    auVar18._12_4_ = iVar1;
    uVar10 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar33._8_8_ = 0;
      auVar33._0_8_ = *(ulong *)(param_2 + uVar12 * 2);
      auVar33 = vpshufb_avx(auVar33,auVar19);
      auVar34 = vpand_avx(auVar33,auVar24);
      auVar31 = vpand_avx(auVar33,auVar26);
      auVar33 = vpand_avx(auVar33,auVar28);
      auVar2 = vpmulld_avx(auVar34,auVar18);
      auVar33 = vpmulld_avx(auVar21,auVar33);
      auVar31 = vpmulld_avx(auVar17,auVar31);
      auVar34._0_4_ = auVar31._0_4_ + auVar33._0_4_ + auVar2._0_4_ + iVar9;
      auVar34._4_4_ = auVar31._4_4_ + auVar33._4_4_ + auVar2._4_4_ + iVar9;
      auVar34._8_4_ = auVar31._8_4_ + auVar33._8_4_ + auVar2._8_4_ + iVar9;
      auVar34._12_4_ = auVar31._12_4_ + auVar33._12_4_ + auVar2._12_4_ + iVar9;
      auVar34 = vpsrld_avx(auVar34,0xd);
      auVar31._8_8_ = 0;
      auVar31._0_8_ = uVar13;
      auVar34 = vpshufb_avx(auVar34,auVar31);
      *(long *)(param_1 + uVar12 * 2) = auVar34._0_8_;
      uVar12 = uVar12 + 4;
    } while (uVar10 != uVar12);
    uVar13 = _UNK_005b0ab0;
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e5a90:
  do {
    uVar11 = swap_bytes(*(undefined2 *)(param_2 + uVar10 * 2));
    auVar19._4_2_ = uVar11;
    auVar19._0_4_ = CONCAT22(0,uVar11);
    auVar19._6_2_ = 0;
    auVar19._8_2_ = uVar11;
    auVar19._10_2_ = 0;
    auVar19._12_2_ = uVar11;
    auVar19._14_2_ = 0;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar13;
    auVar17 = vpand_avx(auVar19,auVar17);
    auVar17 = vpmulld_avx(auVar15,auVar17);
    *(short *)(param_1 + uVar10 * 2) =
         (short)((CONCAT22(0,uVar11) & 0xf00) * iVar1 + 0x801000 + auVar17._0_4_ + auVar17._4_4_ >>
                0xd);
    uVar10 = uVar10 + 1;
  } while (param_5 != uVar10);
  return;
}

