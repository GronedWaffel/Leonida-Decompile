/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15beToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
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
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  
  iVar12 = _UNK_005e4c2c;
  auVar11 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  iVar1 = *param_6;
  iVar13 = param_6[1] * 0x20;
  iVar14 = param_6[2] * 0x400;
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar15 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar17 = 0;
    }
    else {
      auVar28._4_4_ = _UNK_005e4ae4;
      auVar28._0_4_ = _UNK_005e4ae4;
      auVar28._8_4_ = _UNK_005e4ae4;
      auVar28._12_4_ = _UNK_005e4ae4;
      auVar28._16_4_ = _UNK_005e4ae4;
      auVar28._20_4_ = _UNK_005e4ae4;
      auVar28._24_4_ = _UNK_005e4ae4;
      auVar28._28_4_ = _UNK_005e4ae4;
      auVar30._4_4_ = _UNK_005e4b28;
      auVar30._0_4_ = _UNK_005e4b28;
      auVar30._8_4_ = _UNK_005e4b28;
      auVar30._12_4_ = _UNK_005e4b28;
      auVar30._16_4_ = _UNK_005e4b28;
      auVar30._20_4_ = _UNK_005e4b28;
      auVar30._24_4_ = _UNK_005e4b28;
      auVar30._28_4_ = _UNK_005e4b28;
      auVar32._4_4_ = _UNK_005e4b6c;
      auVar32._0_4_ = _UNK_005e4b6c;
      auVar32._8_4_ = _UNK_005e4b6c;
      auVar32._12_4_ = _UNK_005e4b6c;
      auVar32._16_4_ = _UNK_005e4b6c;
      auVar32._20_4_ = _UNK_005e4b6c;
      auVar32._24_4_ = _UNK_005e4b6c;
      auVar32._28_4_ = _UNK_005e4b6c;
      auVar22._4_4_ = iVar1;
      auVar22._0_4_ = iVar1;
      auVar22._8_4_ = iVar1;
      auVar22._12_4_ = iVar1;
      auVar22._16_4_ = iVar1;
      auVar22._20_4_ = iVar1;
      auVar22._24_4_ = iVar1;
      auVar22._28_4_ = iVar1;
      auVar24._4_4_ = iVar13;
      auVar24._0_4_ = iVar13;
      auVar24._8_4_ = iVar13;
      auVar24._12_4_ = iVar13;
      auVar24._16_4_ = iVar13;
      auVar24._20_4_ = iVar13;
      auVar24._24_4_ = iVar13;
      auVar24._28_4_ = iVar13;
      auVar26._4_4_ = iVar14;
      auVar26._0_4_ = iVar14;
      auVar26._8_4_ = iVar14;
      auVar26._12_4_ = iVar14;
      auVar26._16_4_ = iVar14;
      auVar26._20_4_ = iVar14;
      auVar26._24_4_ = iVar14;
      auVar26._28_4_ = iVar14;
      uVar17 = 0;
      uVar15 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar33 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar17),auVar11);
        auVar6 = vpmovzxwd_avx2(auVar33._0_16_);
        auVar7 = vpmovzxwd_avx2(auVar33._16_16_);
        auVar4 = vpand_avx2(auVar6,auVar28);
        auVar33 = vpand_avx2(auVar6,auVar30);
        auVar6 = vpand_avx2(auVar6,auVar32);
        auVar19 = vpand_avx2(auVar7,auVar28);
        auVar5 = vpand_avx2(auVar7,auVar30);
        auVar7 = vpand_avx2(auVar7,auVar32);
        auVar6 = vpmulld_avx2(auVar6,auVar22);
        auVar7 = vpmulld_avx2(auVar7,auVar22);
        auVar5 = vpmulld_avx2(auVar24,auVar5);
        auVar19 = vpmulld_avx2(auVar26,auVar19);
        auVar8 = vpmulld_avx2(auVar24,auVar33);
        auVar33._0_4_ = auVar19._0_4_ + iVar12 + auVar7._0_4_ + auVar5._0_4_;
        auVar33._4_4_ = auVar19._4_4_ + iVar12 + auVar7._4_4_ + auVar5._4_4_;
        auVar33._8_4_ = auVar19._8_4_ + iVar12 + auVar7._8_4_ + auVar5._8_4_;
        auVar33._12_4_ = auVar19._12_4_ + iVar12 + auVar7._12_4_ + auVar5._12_4_;
        auVar33._16_4_ = auVar19._16_4_ + iVar12 + auVar7._16_4_ + auVar5._16_4_;
        auVar33._20_4_ = auVar19._20_4_ + iVar12 + auVar7._20_4_ + auVar5._20_4_;
        auVar33._24_4_ = auVar19._24_4_ + iVar12 + auVar7._24_4_ + auVar5._24_4_;
        auVar33._28_4_ = auVar19._28_4_ + iVar12 + auVar7._28_4_ + auVar5._28_4_;
        auVar19 = vpsrld_avx2(auVar33,0x10);
        auVar33 = vpmulld_avx2(auVar26,auVar4);
        auVar4._0_4_ = auVar8._0_4_ + auVar6._0_4_ + auVar33._0_4_ + iVar12;
        auVar4._4_4_ = auVar8._4_4_ + auVar6._4_4_ + auVar33._4_4_ + iVar12;
        auVar4._8_4_ = auVar8._8_4_ + auVar6._8_4_ + auVar33._8_4_ + iVar12;
        auVar4._12_4_ = auVar8._12_4_ + auVar6._12_4_ + auVar33._12_4_ + iVar12;
        auVar4._16_4_ = auVar8._16_4_ + auVar6._16_4_ + auVar33._16_4_ + iVar12;
        auVar4._20_4_ = auVar8._20_4_ + auVar6._20_4_ + auVar33._20_4_ + iVar12;
        auVar4._24_4_ = auVar8._24_4_ + auVar6._24_4_ + auVar33._24_4_ + iVar12;
        auVar4._28_4_ = auVar8._28_4_ + auVar6._28_4_ + auVar33._28_4_ + iVar12;
        auVar33 = vpsrld_avx2(auVar4,0x10);
        auVar33 = vpackusdw_avx2(auVar33,auVar19);
        auVar33 = vpermq_avx2(auVar33,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar17) = auVar33;
        uVar17 = uVar17 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar17);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar17 = uVar15;
      if ((param_5 & 0xc) == 0) goto code_r0x003e66a0;
    }
    iVar12 = _UNK_005e4c2c;
    uVar10 = _UNK_005b20b0;
    auVar9 = _UNK_005b07b0;
    auVar23._4_4_ = _UNK_005e4ae4;
    auVar23._0_4_ = _UNK_005e4ae4;
    auVar23._8_4_ = _UNK_005e4ae4;
    auVar23._12_4_ = _UNK_005e4ae4;
    auVar25._4_4_ = _UNK_005e4b28;
    auVar25._0_4_ = _UNK_005e4b28;
    auVar25._8_4_ = _UNK_005e4b28;
    auVar25._12_4_ = _UNK_005e4b28;
    auVar27._4_4_ = _UNK_005e4b6c;
    auVar27._0_4_ = _UNK_005e4b6c;
    auVar27._8_4_ = _UNK_005e4b6c;
    auVar27._12_4_ = _UNK_005e4b6c;
    auVar18._4_4_ = iVar1;
    auVar18._0_4_ = iVar1;
    auVar18._8_4_ = iVar1;
    auVar18._12_4_ = iVar1;
    auVar20._4_4_ = iVar13;
    auVar20._0_4_ = iVar13;
    auVar20._8_4_ = iVar13;
    auVar20._12_4_ = iVar13;
    auVar21._4_4_ = iVar14;
    auVar21._0_4_ = iVar14;
    auVar21._8_4_ = iVar14;
    auVar21._12_4_ = iVar14;
    uVar15 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar31._8_8_ = 0;
      auVar31._0_8_ = *(ulong *)(param_2 + uVar17 * 2);
      auVar31 = vpshufb_avx(auVar31,auVar9);
      auVar2 = vpand_avx(auVar31,auVar23);
      auVar29 = vpand_avx(auVar31,auVar25);
      auVar31 = vpand_avx(auVar31,auVar27);
      auVar3 = vpmulld_avx(auVar21,auVar2);
      auVar29 = vpmulld_avx(auVar20,auVar29);
      auVar31 = vpmulld_avx(auVar31,auVar18);
      auVar2._0_4_ = auVar29._0_4_ + auVar31._0_4_ + auVar3._0_4_ + iVar12;
      auVar2._4_4_ = auVar29._4_4_ + auVar31._4_4_ + auVar3._4_4_ + iVar12;
      auVar2._8_4_ = auVar29._8_4_ + auVar31._8_4_ + auVar3._8_4_ + iVar12;
      auVar2._12_4_ = auVar29._12_4_ + auVar31._12_4_ + auVar3._12_4_ + iVar12;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = uVar10;
      auVar2 = vpshufb_avx(auVar2,auVar29);
      *(long *)(param_1 + uVar17 * 2) = auVar2._0_8_;
      uVar17 = uVar17 + 4;
    } while (uVar15 != uVar17);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e66a0:
  do {
    uVar16 = swap_bytes(*(undefined2 *)(param_2 + uVar15 * 2));
    *(short *)(param_1 + uVar15 * 2) =
         (short)((uVar16 & 0x1f) * iVar14 + 0x4008000 +
                 (uVar16 & 0x3e0) * iVar13 + (uVar16 & 0x7c00) * iVar1 >> 0x10);
    uVar15 = uVar15 + 1;
  } while (param_5 != uVar15);
  return;
}

