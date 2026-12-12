/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr15beToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 ulong *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  int iVar10;
  ulong uVar11;
  ushort uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined1 auVar16 [16];
  undefined4 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  
  iVar10 = _UNK_005e4c2c;
  auVar9 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  iVar1 = (int)param_6[1];
  auVar16._8_8_ = 0;
  auVar16._0_8_ = *param_6;
  auVar16 = vpsllvd_avx2(auVar16,_UNK_005b1db0);
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar11 = 0;
    uVar14 = _UNK_005b07c0;
  }
  else {
    auVar18 = vpshufd_avx(auVar16,0x55);
    uVar15 = auVar16._0_4_;
    if (param_5 < 0x10) {
      uVar13 = 0;
    }
    else {
      auVar29._4_4_ = _UNK_005e4b6c;
      auVar29._0_4_ = _UNK_005e4b6c;
      auVar29._8_4_ = _UNK_005e4b6c;
      auVar29._12_4_ = _UNK_005e4b6c;
      auVar29._16_4_ = _UNK_005e4b6c;
      auVar29._20_4_ = _UNK_005e4b6c;
      auVar29._24_4_ = _UNK_005e4b6c;
      auVar29._28_4_ = _UNK_005e4b6c;
      auVar30._4_4_ = _UNK_005e4b28;
      auVar30._0_4_ = _UNK_005e4b28;
      auVar30._8_4_ = _UNK_005e4b28;
      auVar30._12_4_ = _UNK_005e4b28;
      auVar30._16_4_ = _UNK_005e4b28;
      auVar30._20_4_ = _UNK_005e4b28;
      auVar30._24_4_ = _UNK_005e4b28;
      auVar30._28_4_ = _UNK_005e4b28;
      auVar32._4_4_ = _UNK_005e4ae4;
      auVar32._0_4_ = _UNK_005e4ae4;
      auVar32._8_4_ = _UNK_005e4ae4;
      auVar32._12_4_ = _UNK_005e4ae4;
      auVar32._16_4_ = _UNK_005e4ae4;
      auVar32._20_4_ = _UNK_005e4ae4;
      auVar32._24_4_ = _UNK_005e4ae4;
      auVar32._28_4_ = _UNK_005e4ae4;
      auVar23._4_4_ = uVar15;
      auVar23._0_4_ = uVar15;
      auVar23._8_4_ = uVar15;
      auVar23._12_4_ = uVar15;
      auVar23._16_4_ = uVar15;
      auVar23._20_4_ = uVar15;
      auVar23._24_4_ = uVar15;
      auVar23._28_4_ = uVar15;
      uVar17 = auVar18._0_4_;
      auVar24._4_4_ = uVar17;
      auVar24._0_4_ = uVar17;
      auVar24._8_4_ = uVar17;
      auVar24._12_4_ = uVar17;
      auVar24._16_4_ = uVar17;
      auVar24._20_4_ = uVar17;
      auVar24._24_4_ = uVar17;
      auVar24._28_4_ = uVar17;
      auVar26._4_4_ = iVar1;
      auVar26._0_4_ = iVar1;
      auVar26._8_4_ = iVar1;
      auVar26._12_4_ = iVar1;
      auVar26._16_4_ = iVar1;
      auVar26._20_4_ = iVar1;
      auVar26._24_4_ = iVar1;
      auVar26._28_4_ = iVar1;
      uVar14 = 0;
      uVar11 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar34 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar14),auVar9);
        auVar6 = vpmovzxwd_avx2(auVar34._0_16_);
        auVar7 = vpmovzxwd_avx2(auVar34._16_16_);
        auVar4 = vpand_avx2(auVar6,auVar29);
        auVar34 = vpand_avx2(auVar6,auVar30);
        auVar6 = vpand_avx2(auVar6,auVar32);
        auVar21 = vpand_avx2(auVar7,auVar29);
        auVar5 = vpand_avx2(auVar7,auVar30);
        auVar7 = vpand_avx2(auVar7,auVar32);
        auVar6 = vpmulld_avx2(auVar23,auVar6);
        auVar7 = vpmulld_avx2(auVar23,auVar7);
        auVar5 = vpmulld_avx2(auVar24,auVar5);
        auVar21 = vpmulld_avx2(auVar21,auVar26);
        auVar8 = vpmulld_avx2(auVar24,auVar34);
        auVar34._0_4_ = auVar21._0_4_ + iVar10 + auVar7._0_4_ + auVar5._0_4_;
        auVar34._4_4_ = auVar21._4_4_ + iVar10 + auVar7._4_4_ + auVar5._4_4_;
        auVar34._8_4_ = auVar21._8_4_ + iVar10 + auVar7._8_4_ + auVar5._8_4_;
        auVar34._12_4_ = auVar21._12_4_ + iVar10 + auVar7._12_4_ + auVar5._12_4_;
        auVar34._16_4_ = auVar21._16_4_ + iVar10 + auVar7._16_4_ + auVar5._16_4_;
        auVar34._20_4_ = auVar21._20_4_ + iVar10 + auVar7._20_4_ + auVar5._20_4_;
        auVar34._24_4_ = auVar21._24_4_ + iVar10 + auVar7._24_4_ + auVar5._24_4_;
        auVar34._28_4_ = auVar21._28_4_ + iVar10 + auVar7._28_4_ + auVar5._28_4_;
        auVar21 = vpsrld_avx2(auVar34,0x10);
        auVar34 = vpmulld_avx2(auVar4,auVar26);
        auVar4._0_4_ = auVar8._0_4_ + auVar6._0_4_ + auVar34._0_4_ + iVar10;
        auVar4._4_4_ = auVar8._4_4_ + auVar6._4_4_ + auVar34._4_4_ + iVar10;
        auVar4._8_4_ = auVar8._8_4_ + auVar6._8_4_ + auVar34._8_4_ + iVar10;
        auVar4._12_4_ = auVar8._12_4_ + auVar6._12_4_ + auVar34._12_4_ + iVar10;
        auVar4._16_4_ = auVar8._16_4_ + auVar6._16_4_ + auVar34._16_4_ + iVar10;
        auVar4._20_4_ = auVar8._20_4_ + auVar6._20_4_ + auVar34._20_4_ + iVar10;
        auVar4._24_4_ = auVar8._24_4_ + auVar6._24_4_ + auVar34._24_4_ + iVar10;
        auVar4._28_4_ = auVar8._28_4_ + auVar6._28_4_ + auVar34._28_4_ + iVar10;
        auVar34 = vpsrld_avx2(auVar4,0x10);
        auVar34 = vpackusdw_avx2(auVar34,auVar21);
        auVar34 = vpermq_avx2(auVar34,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar14) = auVar34;
        uVar14 = uVar14 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar14);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar13 = uVar11;
      uVar14 = _UNK_005b07c0;
      if ((param_5 & 0xc) == 0) goto code_r0x003e55c0;
    }
    iVar10 = _UNK_005e4c2c;
    uVar14 = _UNK_005b20b0;
    auVar20 = _UNK_005b07b0;
    auVar25._4_4_ = _UNK_005e4b6c;
    auVar25._0_4_ = _UNK_005e4b6c;
    auVar25._8_4_ = _UNK_005e4b6c;
    auVar25._12_4_ = _UNK_005e4b6c;
    auVar27._4_4_ = _UNK_005e4b28;
    auVar27._0_4_ = _UNK_005e4b28;
    auVar27._8_4_ = _UNK_005e4b28;
    auVar27._12_4_ = _UNK_005e4b28;
    auVar28._4_4_ = _UNK_005e4ae4;
    auVar28._0_4_ = _UNK_005e4ae4;
    auVar28._8_4_ = _UNK_005e4ae4;
    auVar28._12_4_ = _UNK_005e4ae4;
    auVar22._4_4_ = uVar15;
    auVar22._0_4_ = uVar15;
    auVar22._8_4_ = uVar15;
    auVar22._12_4_ = uVar15;
    auVar19._4_4_ = iVar1;
    auVar19._0_4_ = iVar1;
    auVar19._8_4_ = iVar1;
    auVar19._12_4_ = iVar1;
    uVar11 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar33._8_8_ = 0;
      auVar33._0_8_ = *(ulong *)(param_2 + uVar13 * 2);
      auVar33 = vpshufb_avx(auVar33,auVar20);
      auVar2 = vpand_avx(auVar33,auVar25);
      auVar31 = vpand_avx(auVar33,auVar27);
      auVar33 = vpand_avx(auVar33,auVar28);
      auVar3 = vpmulld_avx(auVar2,auVar19);
      auVar33 = vpmulld_avx(auVar22,auVar33);
      auVar31 = vpmulld_avx(auVar18,auVar31);
      auVar2._0_4_ = auVar31._0_4_ + auVar33._0_4_ + auVar3._0_4_ + iVar10;
      auVar2._4_4_ = auVar31._4_4_ + auVar33._4_4_ + auVar3._4_4_ + iVar10;
      auVar2._8_4_ = auVar31._8_4_ + auVar33._8_4_ + auVar3._8_4_ + iVar10;
      auVar2._12_4_ = auVar31._12_4_ + auVar33._12_4_ + auVar3._12_4_ + iVar10;
      auVar31._8_8_ = 0;
      auVar31._0_8_ = uVar14;
      auVar2 = vpshufb_avx(auVar2,auVar31);
      *(long *)(param_1 + uVar13 * 2) = auVar2._0_8_;
      uVar13 = uVar13 + 4;
    } while (uVar11 != uVar13);
    uVar14 = _UNK_005b07c0;
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e55c0:
  do {
    uVar12 = swap_bytes(*(undefined2 *)(param_2 + uVar11 * 2));
    auVar20._4_2_ = uVar12;
    auVar20._0_4_ = CONCAT22(0,uVar12);
    auVar20._6_2_ = 0;
    auVar20._8_2_ = uVar12;
    auVar20._10_2_ = 0;
    auVar20._12_2_ = uVar12;
    auVar20._14_2_ = 0;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar14;
    auVar18 = vpand_avx(auVar20,auVar18);
    auVar18 = vpmulld_avx(auVar16,auVar18);
    *(short *)(param_1 + uVar11 * 2) =
         (short)((CONCAT22(0,uVar12) & 0x7c00) * iVar1 + 0x4008000 + auVar18._0_4_ + auVar18._4_4_
                >> 0x10);
    uVar11 = uVar11 + 1;
  } while (param_5 != uVar11);
  return;
}

