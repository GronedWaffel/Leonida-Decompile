/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr12leToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 ulong *param_6)

{
  ushort uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined4 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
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
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  
  iVar9 = _UNK_005e4b00;
  if ((int)param_5 < 1) {
    return;
  }
  iVar2 = (int)param_6[1];
  auVar14._8_8_ = 0;
  auVar14._0_8_ = *param_6;
  auVar14 = vpsllvd_avx2(auVar14,_UNK_005b1210);
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar10 = 0;
    uVar12 = _UNK_005b0ab0;
  }
  else {
    auVar16 = vpshufd_avx(auVar14,0x55);
    uVar13 = auVar14._0_4_;
    if (param_5 < 0x10) {
      uVar11 = 0;
    }
    else {
      auVar27._4_4_ = _UNK_005e4c04;
      auVar27._0_4_ = _UNK_005e4c04;
      auVar27._8_4_ = _UNK_005e4c04;
      auVar27._12_4_ = _UNK_005e4c04;
      auVar27._16_4_ = _UNK_005e4c04;
      auVar27._20_4_ = _UNK_005e4c04;
      auVar27._24_4_ = _UNK_005e4c04;
      auVar27._28_4_ = _UNK_005e4c04;
      auVar28._4_4_ = _UNK_005e4ab4;
      auVar28._0_4_ = _UNK_005e4ab4;
      auVar28._8_4_ = _UNK_005e4ab4;
      auVar28._12_4_ = _UNK_005e4ab4;
      auVar28._16_4_ = _UNK_005e4ab4;
      auVar28._20_4_ = _UNK_005e4ab4;
      auVar28._24_4_ = _UNK_005e4ab4;
      auVar28._28_4_ = _UNK_005e4ab4;
      auVar30._4_4_ = _UNK_005e48e0;
      auVar30._0_4_ = _UNK_005e48e0;
      auVar30._8_4_ = _UNK_005e48e0;
      auVar30._12_4_ = _UNK_005e48e0;
      auVar30._16_4_ = _UNK_005e48e0;
      auVar30._20_4_ = _UNK_005e48e0;
      auVar30._24_4_ = _UNK_005e48e0;
      auVar30._28_4_ = _UNK_005e48e0;
      auVar21._4_4_ = uVar13;
      auVar21._0_4_ = uVar13;
      auVar21._8_4_ = uVar13;
      auVar21._12_4_ = uVar13;
      auVar21._16_4_ = uVar13;
      auVar21._20_4_ = uVar13;
      auVar21._24_4_ = uVar13;
      auVar21._28_4_ = uVar13;
      uVar15 = auVar16._0_4_;
      auVar23._4_4_ = uVar15;
      auVar23._0_4_ = uVar15;
      auVar23._8_4_ = uVar15;
      auVar23._12_4_ = uVar15;
      auVar23._16_4_ = uVar15;
      auVar23._20_4_ = uVar15;
      auVar23._24_4_ = uVar15;
      auVar23._28_4_ = uVar15;
      auVar25._4_4_ = iVar2;
      auVar25._0_4_ = iVar2;
      auVar25._8_4_ = iVar2;
      auVar25._12_4_ = iVar2;
      auVar25._16_4_ = iVar2;
      auVar25._20_4_ = iVar2;
      auVar25._24_4_ = iVar2;
      auVar25._28_4_ = iVar2;
      uVar12 = 0;
      uVar10 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar6 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar12));
        auVar7 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar12));
        auVar19 = vpand_avx2(auVar6,auVar27);
        auVar32 = vpand_avx2(auVar6,auVar28);
        auVar6 = vpand_avx2(auVar6,auVar30);
        auVar4 = vpand_avx2(auVar7,auVar27);
        auVar5 = vpand_avx2(auVar7,auVar28);
        auVar7 = vpand_avx2(auVar7,auVar30);
        auVar6 = vpmulld_avx2(auVar21,auVar6);
        auVar32 = vpmulld_avx2(auVar23,auVar32);
        auVar7 = vpmulld_avx2(auVar21,auVar7);
        auVar8 = vpmulld_avx2(auVar19,auVar25);
        auVar5 = vpmulld_avx2(auVar23,auVar5);
        auVar19._0_4_ = auVar8._0_4_ + iVar9 + auVar6._0_4_ + auVar32._0_4_;
        auVar19._4_4_ = auVar8._4_4_ + iVar9 + auVar6._4_4_ + auVar32._4_4_;
        auVar19._8_4_ = auVar8._8_4_ + iVar9 + auVar6._8_4_ + auVar32._8_4_;
        auVar19._12_4_ = auVar8._12_4_ + iVar9 + auVar6._12_4_ + auVar32._12_4_;
        auVar19._16_4_ = auVar8._16_4_ + iVar9 + auVar6._16_4_ + auVar32._16_4_;
        auVar19._20_4_ = auVar8._20_4_ + iVar9 + auVar6._20_4_ + auVar32._20_4_;
        auVar19._24_4_ = auVar8._24_4_ + iVar9 + auVar6._24_4_ + auVar32._24_4_;
        auVar19._28_4_ = auVar8._28_4_ + iVar9 + auVar6._28_4_ + auVar32._28_4_;
        auVar19 = vpsrld_avx2(auVar19,0xd);
        auVar19 = vpblendw_avx2(auVar19,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar6 = vpmulld_avx2(auVar4,auVar25);
        auVar32._0_4_ = auVar5._0_4_ + auVar7._0_4_ + auVar6._0_4_ + iVar9;
        auVar32._4_4_ = auVar5._4_4_ + auVar7._4_4_ + auVar6._4_4_ + iVar9;
        auVar32._8_4_ = auVar5._8_4_ + auVar7._8_4_ + auVar6._8_4_ + iVar9;
        auVar32._12_4_ = auVar5._12_4_ + auVar7._12_4_ + auVar6._12_4_ + iVar9;
        auVar32._16_4_ = auVar5._16_4_ + auVar7._16_4_ + auVar6._16_4_ + iVar9;
        auVar32._20_4_ = auVar5._20_4_ + auVar7._20_4_ + auVar6._20_4_ + iVar9;
        auVar32._24_4_ = auVar5._24_4_ + auVar7._24_4_ + auVar6._24_4_ + iVar9;
        auVar32._28_4_ = auVar5._28_4_ + auVar7._28_4_ + auVar6._28_4_ + iVar9;
        auVar32 = vpsrld_avx2(auVar32,0xd);
        auVar32 = vpblendw_avx2(auVar32,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar19 = vpackusdw_avx2(auVar19,auVar32);
        auVar19 = vpermq_avx2(auVar19,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar12) = auVar19;
        uVar12 = uVar12 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar12);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar11 = uVar10;
      uVar12 = _UNK_005b0ab0;
      if ((param_5 & 0xc) == 0) goto code_r0x003e5820;
    }
    iVar9 = _UNK_005e4b00;
    uVar12 = _UNK_005b1c50;
    auVar22._4_4_ = _UNK_005e4c04;
    auVar22._0_4_ = _UNK_005e4c04;
    auVar22._8_4_ = _UNK_005e4c04;
    auVar22._12_4_ = _UNK_005e4c04;
    auVar24._4_4_ = _UNK_005e4ab4;
    auVar24._0_4_ = _UNK_005e4ab4;
    auVar24._8_4_ = _UNK_005e4ab4;
    auVar24._12_4_ = _UNK_005e4ab4;
    auVar26._4_4_ = _UNK_005e48e0;
    auVar26._0_4_ = _UNK_005e48e0;
    auVar26._8_4_ = _UNK_005e48e0;
    auVar26._12_4_ = _UNK_005e48e0;
    auVar20._4_4_ = uVar13;
    auVar20._0_4_ = uVar13;
    auVar20._8_4_ = uVar13;
    auVar20._12_4_ = uVar13;
    auVar17._4_4_ = iVar2;
    auVar17._0_4_ = iVar2;
    auVar17._8_4_ = iVar2;
    auVar17._12_4_ = iVar2;
    uVar10 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar31._8_8_ = 0;
      auVar31._0_8_ = *(ulong *)(param_2 + uVar11 * 2);
      auVar29 = vpmovzxwd_avx(auVar31);
      auVar31 = vpand_avx(auVar29,auVar22);
      auVar3 = vpand_avx(auVar29,auVar24);
      auVar29 = vpand_avx(auVar29,auVar26);
      auVar31 = vpmulld_avx(auVar31,auVar17);
      auVar29 = vpmulld_avx(auVar20,auVar29);
      auVar18 = vpmulld_avx(auVar16,auVar3);
      auVar3._0_4_ = auVar18._0_4_ + auVar29._0_4_ + auVar31._0_4_ + iVar9;
      auVar3._4_4_ = auVar18._4_4_ + auVar29._4_4_ + auVar31._4_4_ + iVar9;
      auVar3._8_4_ = auVar18._8_4_ + auVar29._8_4_ + auVar31._8_4_ + iVar9;
      auVar3._12_4_ = auVar18._12_4_ + auVar29._12_4_ + auVar31._12_4_ + iVar9;
      auVar31 = vpsrld_avx(auVar3,0xd);
      auVar29._8_8_ = 0;
      auVar29._0_8_ = uVar12;
      auVar31 = vpshufb_avx(auVar31,auVar29);
      *(long *)(param_1 + uVar11 * 2) = auVar31._0_8_;
      uVar11 = uVar11 + 4;
    } while (uVar10 != uVar11);
    uVar12 = _UNK_005b0ab0;
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e5820:
  do {
    uVar1 = *(ushort *)(param_2 + uVar10 * 2);
    auVar18._4_2_ = uVar1;
    auVar18._0_4_ = CONCAT22(0,uVar1);
    auVar18._6_2_ = 0;
    auVar18._8_2_ = uVar1;
    auVar18._10_2_ = 0;
    auVar18._12_2_ = uVar1;
    auVar18._14_2_ = 0;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar12;
    auVar16 = vpand_avx(auVar18,auVar16);
    auVar16 = vpmulld_avx(auVar14,auVar16);
    *(short *)(param_1 + uVar10 * 2) =
         (short)((CONCAT22(0,uVar1) & 0xf00) * iVar2 + 0x801000 + auVar16._0_4_ + auVar16._4_4_ >>
                0xd);
    uVar10 = uVar10 + 1;
  } while (param_5 != uVar10);
  return;
}

