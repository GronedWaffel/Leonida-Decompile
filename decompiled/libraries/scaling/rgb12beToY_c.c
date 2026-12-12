/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb12beToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  ulong uVar10;
  undefined1 auVar11 [32];
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ushort uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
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
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  
  iVar12 = _UNK_005e4b00;
  auVar11 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  iVar1 = *param_6;
  iVar13 = param_6[1] * 0x10;
  iVar14 = param_6[2] * 0x100;
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar15 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar17 = 0;
    }
    else {
      auVar29._4_4_ = _UNK_005e48e0;
      auVar29._0_4_ = _UNK_005e48e0;
      auVar29._8_4_ = _UNK_005e48e0;
      auVar29._12_4_ = _UNK_005e48e0;
      auVar29._16_4_ = _UNK_005e48e0;
      auVar29._20_4_ = _UNK_005e48e0;
      auVar29._24_4_ = _UNK_005e48e0;
      auVar29._28_4_ = _UNK_005e48e0;
      auVar31._4_4_ = _UNK_005e4ab4;
      auVar31._0_4_ = _UNK_005e4ab4;
      auVar31._8_4_ = _UNK_005e4ab4;
      auVar31._12_4_ = _UNK_005e4ab4;
      auVar31._16_4_ = _UNK_005e4ab4;
      auVar31._20_4_ = _UNK_005e4ab4;
      auVar31._24_4_ = _UNK_005e4ab4;
      auVar31._28_4_ = _UNK_005e4ab4;
      auVar34._4_4_ = _UNK_005e4c04;
      auVar34._0_4_ = _UNK_005e4c04;
      auVar34._8_4_ = _UNK_005e4c04;
      auVar34._12_4_ = _UNK_005e4c04;
      auVar34._16_4_ = _UNK_005e4c04;
      auVar34._20_4_ = _UNK_005e4c04;
      auVar34._24_4_ = _UNK_005e4c04;
      auVar34._28_4_ = _UNK_005e4c04;
      auVar23._4_4_ = iVar1;
      auVar23._0_4_ = iVar1;
      auVar23._8_4_ = iVar1;
      auVar23._12_4_ = iVar1;
      auVar23._16_4_ = iVar1;
      auVar23._20_4_ = iVar1;
      auVar23._24_4_ = iVar1;
      auVar23._28_4_ = iVar1;
      auVar25._4_4_ = iVar13;
      auVar25._0_4_ = iVar13;
      auVar25._8_4_ = iVar13;
      auVar25._12_4_ = iVar13;
      auVar25._16_4_ = iVar13;
      auVar25._20_4_ = iVar13;
      auVar25._24_4_ = iVar13;
      auVar25._28_4_ = iVar13;
      auVar27._4_4_ = iVar14;
      auVar27._0_4_ = iVar14;
      auVar27._8_4_ = iVar14;
      auVar27._12_4_ = iVar14;
      auVar27._16_4_ = iVar14;
      auVar27._20_4_ = iVar14;
      auVar27._24_4_ = iVar14;
      auVar27._28_4_ = iVar14;
      uVar17 = 0;
      uVar15 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar19 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar17),auVar11);
        auVar5 = vpmovzxwd_avx2(auVar19._0_16_);
        auVar6 = vpmovzxwd_avx2(auVar19._16_16_);
        auVar19 = vpand_avx2(auVar5,auVar31);
        auVar21 = vpand_avx2(auVar5,auVar29);
        auVar5 = vpand_avx2(auVar5,auVar34);
        auVar3 = vpand_avx2(auVar6,auVar31);
        auVar4 = vpand_avx2(auVar6,auVar29);
        auVar6 = vpand_avx2(auVar6,auVar34);
        auVar5 = vpmulld_avx2(auVar5,auVar23);
        auVar7 = vpmulld_avx2(auVar25,auVar19);
        auVar6 = vpmulld_avx2(auVar6,auVar23);
        auVar3 = vpmulld_avx2(auVar25,auVar3);
        auVar4 = vpmulld_avx2(auVar27,auVar4);
        auVar8 = vpmulld_avx2(auVar27,auVar21);
        auVar19._0_4_ = auVar4._0_4_ + iVar12 + auVar6._0_4_ + auVar3._0_4_;
        auVar19._4_4_ = auVar4._4_4_ + iVar12 + auVar6._4_4_ + auVar3._4_4_;
        auVar19._8_4_ = auVar4._8_4_ + iVar12 + auVar6._8_4_ + auVar3._8_4_;
        auVar19._12_4_ = auVar4._12_4_ + iVar12 + auVar6._12_4_ + auVar3._12_4_;
        auVar19._16_4_ = auVar4._16_4_ + iVar12 + auVar6._16_4_ + auVar3._16_4_;
        auVar19._20_4_ = auVar4._20_4_ + iVar12 + auVar6._20_4_ + auVar3._20_4_;
        auVar19._24_4_ = auVar4._24_4_ + iVar12 + auVar6._24_4_ + auVar3._24_4_;
        auVar19._28_4_ = auVar4._28_4_ + iVar12 + auVar6._28_4_ + auVar3._28_4_;
        auVar21._0_4_ = auVar8._0_4_ + iVar12 + auVar5._0_4_ + auVar7._0_4_;
        auVar21._4_4_ = auVar8._4_4_ + iVar12 + auVar5._4_4_ + auVar7._4_4_;
        auVar21._8_4_ = auVar8._8_4_ + iVar12 + auVar5._8_4_ + auVar7._8_4_;
        auVar21._12_4_ = auVar8._12_4_ + iVar12 + auVar5._12_4_ + auVar7._12_4_;
        auVar21._16_4_ = auVar8._16_4_ + iVar12 + auVar5._16_4_ + auVar7._16_4_;
        auVar21._20_4_ = auVar8._20_4_ + iVar12 + auVar5._20_4_ + auVar7._20_4_;
        auVar21._24_4_ = auVar8._24_4_ + iVar12 + auVar5._24_4_ + auVar7._24_4_;
        auVar21._28_4_ = auVar8._28_4_ + iVar12 + auVar5._28_4_ + auVar7._28_4_;
        auVar19 = vpsrld_avx2(auVar19,0xd);
        auVar21 = vpsrld_avx2(auVar21,0xd);
        auVar19 = vpblendw_avx2(auVar19,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar21 = vpblendw_avx2(auVar21,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar19 = vpackusdw_avx2(auVar21,auVar19);
        auVar19 = vpermq_avx2(auVar19,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar17) = auVar19;
        uVar17 = uVar17 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar17);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar17 = uVar15;
      if ((param_5 & 0xc) == 0) goto code_r0x003e6b90;
    }
    iVar12 = _UNK_005e4b00;
    uVar10 = _UNK_005b1c50;
    auVar9 = _UNK_005b07b0;
    auVar24._4_4_ = _UNK_005e48e0;
    auVar24._0_4_ = _UNK_005e48e0;
    auVar24._8_4_ = _UNK_005e48e0;
    auVar24._12_4_ = _UNK_005e48e0;
    auVar26._4_4_ = _UNK_005e4ab4;
    auVar26._0_4_ = _UNK_005e4ab4;
    auVar26._8_4_ = _UNK_005e4ab4;
    auVar26._12_4_ = _UNK_005e4ab4;
    auVar28._4_4_ = _UNK_005e4c04;
    auVar28._0_4_ = _UNK_005e4c04;
    auVar28._8_4_ = _UNK_005e4c04;
    auVar28._12_4_ = _UNK_005e4c04;
    auVar18._4_4_ = iVar1;
    auVar18._0_4_ = iVar1;
    auVar18._8_4_ = iVar1;
    auVar18._12_4_ = iVar1;
    auVar20._4_4_ = iVar13;
    auVar20._0_4_ = iVar13;
    auVar20._8_4_ = iVar13;
    auVar20._12_4_ = iVar13;
    auVar22._4_4_ = iVar14;
    auVar22._0_4_ = iVar14;
    auVar22._8_4_ = iVar14;
    auVar22._12_4_ = iVar14;
    uVar15 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar32._8_8_ = 0;
      auVar32._0_8_ = *(ulong *)(param_2 + uVar17 * 2);
      auVar32 = vpshufb_avx(auVar32,auVar9);
      auVar33 = vpand_avx(auVar32,auVar24);
      auVar30 = vpand_avx(auVar32,auVar26);
      auVar32 = vpand_avx(auVar32,auVar28);
      auVar2 = vpmulld_avx(auVar22,auVar33);
      auVar30 = vpmulld_avx(auVar20,auVar30);
      auVar32 = vpmulld_avx(auVar32,auVar18);
      auVar33._0_4_ = auVar30._0_4_ + auVar32._0_4_ + auVar2._0_4_ + iVar12;
      auVar33._4_4_ = auVar30._4_4_ + auVar32._4_4_ + auVar2._4_4_ + iVar12;
      auVar33._8_4_ = auVar30._8_4_ + auVar32._8_4_ + auVar2._8_4_ + iVar12;
      auVar33._12_4_ = auVar30._12_4_ + auVar32._12_4_ + auVar2._12_4_ + iVar12;
      auVar33 = vpsrld_avx(auVar33,0xd);
      auVar30._8_8_ = 0;
      auVar30._0_8_ = uVar10;
      auVar33 = vpshufb_avx(auVar33,auVar30);
      *(long *)(param_1 + uVar17 * 2) = auVar33._0_8_;
      uVar17 = uVar17 + 4;
    } while (uVar15 != uVar17);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e6b90:
  do {
    uVar16 = swap_bytes(*(undefined2 *)(param_2 + uVar15 * 2));
    *(short *)(param_1 + uVar15 * 2) =
         (short)((uVar16 & 0xf) * iVar14 + 0x801000 +
                 (uVar16 & 0xf0) * iVar13 + (uVar16 & 0xf00) * iVar1 >> 0xd);
    uVar15 = uVar15 + 1;
  } while (param_5 != uVar15);
  return;
}

