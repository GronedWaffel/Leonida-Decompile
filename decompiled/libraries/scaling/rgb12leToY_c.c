/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb12leToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  ushort uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  
  iVar11 = _UNK_005e4b00;
  if ((int)param_5 < 1) {
    return;
  }
  iVar2 = *param_6;
  iVar12 = param_6[1] * 0x10;
  iVar13 = param_6[2] * 0x100;
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar14 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar15 = 0;
    }
    else {
      auVar26._4_4_ = _UNK_005e48e0;
      auVar26._0_4_ = _UNK_005e48e0;
      auVar26._8_4_ = _UNK_005e48e0;
      auVar26._12_4_ = _UNK_005e48e0;
      auVar26._16_4_ = _UNK_005e48e0;
      auVar26._20_4_ = _UNK_005e48e0;
      auVar26._24_4_ = _UNK_005e48e0;
      auVar26._28_4_ = _UNK_005e48e0;
      auVar28._4_4_ = _UNK_005e4ab4;
      auVar28._0_4_ = _UNK_005e4ab4;
      auVar28._8_4_ = _UNK_005e4ab4;
      auVar28._12_4_ = _UNK_005e4ab4;
      auVar28._16_4_ = _UNK_005e4ab4;
      auVar28._20_4_ = _UNK_005e4ab4;
      auVar28._24_4_ = _UNK_005e4ab4;
      auVar28._28_4_ = _UNK_005e4ab4;
      auVar30._4_4_ = _UNK_005e4c04;
      auVar30._0_4_ = _UNK_005e4c04;
      auVar30._8_4_ = _UNK_005e4c04;
      auVar30._12_4_ = _UNK_005e4c04;
      auVar30._16_4_ = _UNK_005e4c04;
      auVar30._20_4_ = _UNK_005e4c04;
      auVar30._24_4_ = _UNK_005e4c04;
      auVar30._28_4_ = _UNK_005e4c04;
      auVar21._4_4_ = iVar2;
      auVar21._0_4_ = iVar2;
      auVar21._8_4_ = iVar2;
      auVar21._12_4_ = iVar2;
      auVar21._16_4_ = iVar2;
      auVar21._20_4_ = iVar2;
      auVar21._24_4_ = iVar2;
      auVar21._28_4_ = iVar2;
      auVar23._4_4_ = iVar12;
      auVar23._0_4_ = iVar12;
      auVar23._8_4_ = iVar12;
      auVar23._12_4_ = iVar12;
      auVar23._16_4_ = iVar12;
      auVar23._20_4_ = iVar12;
      auVar23._24_4_ = iVar12;
      auVar23._28_4_ = iVar12;
      auVar25._4_4_ = iVar13;
      auVar25._0_4_ = iVar13;
      auVar25._8_4_ = iVar13;
      auVar25._12_4_ = iVar13;
      auVar25._16_4_ = iVar13;
      auVar25._20_4_ = iVar13;
      auVar25._24_4_ = iVar13;
      auVar25._28_4_ = iVar13;
      uVar15 = 0;
      uVar14 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar7 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar15));
        auVar8 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar15));
        auVar17 = vpand_avx2(auVar7,auVar26);
        auVar31 = vpand_avx2(auVar7,auVar28);
        auVar7 = vpand_avx2(auVar7,auVar30);
        auVar5 = vpand_avx2(auVar8,auVar26);
        auVar6 = vpand_avx2(auVar8,auVar28);
        auVar8 = vpand_avx2(auVar8,auVar30);
        auVar7 = vpmulld_avx2(auVar7,auVar21);
        auVar31 = vpmulld_avx2(auVar23,auVar31);
        auVar8 = vpmulld_avx2(auVar8,auVar21);
        auVar9 = vpmulld_avx2(auVar25,auVar17);
        auVar6 = vpmulld_avx2(auVar23,auVar6);
        auVar17._0_4_ = auVar9._0_4_ + iVar11 + auVar7._0_4_ + auVar31._0_4_;
        auVar17._4_4_ = auVar9._4_4_ + iVar11 + auVar7._4_4_ + auVar31._4_4_;
        auVar17._8_4_ = auVar9._8_4_ + iVar11 + auVar7._8_4_ + auVar31._8_4_;
        auVar17._12_4_ = auVar9._12_4_ + iVar11 + auVar7._12_4_ + auVar31._12_4_;
        auVar17._16_4_ = auVar9._16_4_ + iVar11 + auVar7._16_4_ + auVar31._16_4_;
        auVar17._20_4_ = auVar9._20_4_ + iVar11 + auVar7._20_4_ + auVar31._20_4_;
        auVar17._24_4_ = auVar9._24_4_ + iVar11 + auVar7._24_4_ + auVar31._24_4_;
        auVar17._28_4_ = auVar9._28_4_ + iVar11 + auVar7._28_4_ + auVar31._28_4_;
        auVar17 = vpsrld_avx2(auVar17,0xd);
        auVar17 = vpblendw_avx2(auVar17,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar7 = vpmulld_avx2(auVar25,auVar5);
        auVar31._0_4_ = auVar6._0_4_ + auVar8._0_4_ + auVar7._0_4_ + iVar11;
        auVar31._4_4_ = auVar6._4_4_ + auVar8._4_4_ + auVar7._4_4_ + iVar11;
        auVar31._8_4_ = auVar6._8_4_ + auVar8._8_4_ + auVar7._8_4_ + iVar11;
        auVar31._12_4_ = auVar6._12_4_ + auVar8._12_4_ + auVar7._12_4_ + iVar11;
        auVar31._16_4_ = auVar6._16_4_ + auVar8._16_4_ + auVar7._16_4_ + iVar11;
        auVar31._20_4_ = auVar6._20_4_ + auVar8._20_4_ + auVar7._20_4_ + iVar11;
        auVar31._24_4_ = auVar6._24_4_ + auVar8._24_4_ + auVar7._24_4_ + iVar11;
        auVar31._28_4_ = auVar6._28_4_ + auVar8._28_4_ + auVar7._28_4_ + iVar11;
        auVar31 = vpsrld_avx2(auVar31,0xd);
        auVar31 = vpblendw_avx2(auVar31,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar17 = vpackusdw_avx2(auVar17,auVar31);
        auVar17 = vpermq_avx2(auVar17,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar15) = auVar17;
        uVar15 = uVar15 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar15);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar15 = uVar14;
      if ((param_5 & 0xc) == 0) goto code_r0x003e6900;
    }
    iVar11 = _UNK_005e4b00;
    uVar10 = _UNK_005b1c50;
    auVar20._4_4_ = _UNK_005e48e0;
    auVar20._0_4_ = _UNK_005e48e0;
    auVar20._8_4_ = _UNK_005e48e0;
    auVar20._12_4_ = _UNK_005e48e0;
    auVar22._4_4_ = _UNK_005e4ab4;
    auVar22._0_4_ = _UNK_005e4ab4;
    auVar22._8_4_ = _UNK_005e4ab4;
    auVar22._12_4_ = _UNK_005e4ab4;
    auVar24._4_4_ = _UNK_005e4c04;
    auVar24._0_4_ = _UNK_005e4c04;
    auVar24._8_4_ = _UNK_005e4c04;
    auVar24._12_4_ = _UNK_005e4c04;
    auVar16._4_4_ = iVar2;
    auVar16._0_4_ = iVar2;
    auVar16._8_4_ = iVar2;
    auVar16._12_4_ = iVar2;
    auVar18._4_4_ = iVar12;
    auVar18._0_4_ = iVar12;
    auVar18._8_4_ = iVar12;
    auVar18._12_4_ = iVar12;
    auVar19._4_4_ = iVar13;
    auVar19._0_4_ = iVar13;
    auVar19._8_4_ = iVar13;
    auVar19._12_4_ = iVar13;
    uVar14 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar29._8_8_ = 0;
      auVar29._0_8_ = *(ulong *)(param_2 + uVar15 * 2);
      auVar27 = vpmovzxwd_avx(auVar29);
      auVar29 = vpand_avx(auVar27,auVar20);
      auVar3 = vpand_avx(auVar27,auVar22);
      auVar27 = vpand_avx(auVar27,auVar24);
      auVar29 = vpmulld_avx(auVar19,auVar29);
      auVar4 = vpmulld_avx(auVar18,auVar3);
      auVar27 = vpmulld_avx(auVar27,auVar16);
      auVar3._0_4_ = auVar4._0_4_ + auVar27._0_4_ + auVar29._0_4_ + iVar11;
      auVar3._4_4_ = auVar4._4_4_ + auVar27._4_4_ + auVar29._4_4_ + iVar11;
      auVar3._8_4_ = auVar4._8_4_ + auVar27._8_4_ + auVar29._8_4_ + iVar11;
      auVar3._12_4_ = auVar4._12_4_ + auVar27._12_4_ + auVar29._12_4_ + iVar11;
      auVar29 = vpsrld_avx(auVar3,0xd);
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uVar10;
      auVar29 = vpshufb_avx(auVar29,auVar27);
      *(long *)(param_1 + uVar15 * 2) = auVar29._0_8_;
      uVar15 = uVar15 + 4;
    } while (uVar14 != uVar15);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e6900:
  do {
    uVar1 = *(ushort *)(param_2 + uVar14 * 2);
    *(short *)(param_1 + uVar14 * 2) =
         (short)((uVar1 & 0xf) * iVar13 + 0x801000 +
                 (uVar1 & 0xf0) * iVar12 + (uVar1 & 0xf00) * iVar2 >> 0xd);
    uVar14 = uVar14 + 1;
  } while (param_5 != uVar14);
  return;
}

