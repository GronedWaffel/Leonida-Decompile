/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15leToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  
  iVar13 = _UNK_005e4c2c;
  if ((int)param_5 < 1) {
    return;
  }
  iVar3 = *param_6;
  iVar14 = param_6[1] * 0x20;
  iVar15 = param_6[2] * 0x400;
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar16 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar17 = 0;
    }
    else {
      auVar27._4_4_ = _UNK_005e4ae4;
      auVar27._0_4_ = _UNK_005e4ae4;
      auVar27._8_4_ = _UNK_005e4ae4;
      auVar27._12_4_ = _UNK_005e4ae4;
      auVar27._16_4_ = _UNK_005e4ae4;
      auVar27._20_4_ = _UNK_005e4ae4;
      auVar27._24_4_ = _UNK_005e4ae4;
      auVar27._28_4_ = _UNK_005e4ae4;
      auVar29._4_4_ = _UNK_005e4b28;
      auVar29._0_4_ = _UNK_005e4b28;
      auVar29._8_4_ = _UNK_005e4b28;
      auVar29._12_4_ = _UNK_005e4b28;
      auVar29._16_4_ = _UNK_005e4b28;
      auVar29._20_4_ = _UNK_005e4b28;
      auVar29._24_4_ = _UNK_005e4b28;
      auVar29._28_4_ = _UNK_005e4b28;
      auVar30._4_4_ = _UNK_005e4b6c;
      auVar30._0_4_ = _UNK_005e4b6c;
      auVar30._8_4_ = _UNK_005e4b6c;
      auVar30._12_4_ = _UNK_005e4b6c;
      auVar30._16_4_ = _UNK_005e4b6c;
      auVar30._20_4_ = _UNK_005e4b6c;
      auVar30._24_4_ = _UNK_005e4b6c;
      auVar30._28_4_ = _UNK_005e4b6c;
      auVar22._4_4_ = iVar3;
      auVar22._0_4_ = iVar3;
      auVar22._8_4_ = iVar3;
      auVar22._12_4_ = iVar3;
      auVar22._16_4_ = iVar3;
      auVar22._20_4_ = iVar3;
      auVar22._24_4_ = iVar3;
      auVar22._28_4_ = iVar3;
      auVar24._4_4_ = iVar14;
      auVar24._0_4_ = iVar14;
      auVar24._8_4_ = iVar14;
      auVar24._12_4_ = iVar14;
      auVar24._16_4_ = iVar14;
      auVar24._20_4_ = iVar14;
      auVar24._24_4_ = iVar14;
      auVar24._28_4_ = iVar14;
      auVar26._4_4_ = iVar15;
      auVar26._0_4_ = iVar15;
      auVar26._8_4_ = iVar15;
      auVar26._12_4_ = iVar15;
      auVar26._16_4_ = iVar15;
      auVar26._20_4_ = iVar15;
      auVar26._24_4_ = iVar15;
      auVar26._28_4_ = iVar15;
      uVar17 = 0;
      uVar16 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar8 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar17));
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar17));
        auVar31 = vpand_avx2(auVar9,auVar27);
        auVar32 = vpand_avx2(auVar9,auVar29);
        auVar6 = vpand_avx2(auVar8,auVar27);
        auVar7 = vpand_avx2(auVar8,auVar29);
        auVar8 = vpand_avx2(auVar8,auVar30);
        auVar9 = vpand_avx2(auVar9,auVar30);
        auVar6 = vpmulld_avx2(auVar26,auVar6);
        auVar10 = vpmulld_avx2(auVar26,auVar31);
        auVar9 = vpmulld_avx2(auVar9,auVar22);
        auVar11 = vpmulld_avx2(auVar24,auVar32);
        auVar32 = vpmulld_avx2(auVar8,auVar22);
        auVar7 = vpmulld_avx2(auVar24,auVar7);
        auVar31._0_4_ = auVar7._0_4_ + auVar32._0_4_ + auVar6._0_4_ + iVar13;
        auVar31._4_4_ = auVar7._4_4_ + auVar32._4_4_ + auVar6._4_4_ + iVar13;
        auVar31._8_4_ = auVar7._8_4_ + auVar32._8_4_ + auVar6._8_4_ + iVar13;
        auVar31._12_4_ = auVar7._12_4_ + auVar32._12_4_ + auVar6._12_4_ + iVar13;
        auVar31._16_4_ = auVar7._16_4_ + auVar32._16_4_ + auVar6._16_4_ + iVar13;
        auVar31._20_4_ = auVar7._20_4_ + auVar32._20_4_ + auVar6._20_4_ + iVar13;
        auVar31._24_4_ = auVar7._24_4_ + auVar32._24_4_ + auVar6._24_4_ + iVar13;
        auVar31._28_4_ = auVar7._28_4_ + auVar32._28_4_ + auVar6._28_4_ + iVar13;
        auVar32._0_4_ = auVar11._0_4_ + auVar9._0_4_ + auVar10._0_4_ + iVar13;
        auVar32._4_4_ = auVar11._4_4_ + auVar9._4_4_ + auVar10._4_4_ + iVar13;
        auVar32._8_4_ = auVar11._8_4_ + auVar9._8_4_ + auVar10._8_4_ + iVar13;
        auVar32._12_4_ = auVar11._12_4_ + auVar9._12_4_ + auVar10._12_4_ + iVar13;
        auVar32._16_4_ = auVar11._16_4_ + auVar9._16_4_ + auVar10._16_4_ + iVar13;
        auVar32._20_4_ = auVar11._20_4_ + auVar9._20_4_ + auVar10._20_4_ + iVar13;
        auVar32._24_4_ = auVar11._24_4_ + auVar9._24_4_ + auVar10._24_4_ + iVar13;
        auVar32._28_4_ = auVar11._28_4_ + auVar9._28_4_ + auVar10._28_4_ + iVar13;
        auVar32 = vpsrld_avx2(auVar32,0x10);
        auVar31 = vpsrld_avx2(auVar31,0x10);
        auVar31 = vpackusdw_avx2(auVar31,auVar32);
        auVar31 = vpermq_avx2(auVar31,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar17) = auVar31;
        uVar17 = uVar17 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar17);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar17 = uVar16;
      if ((param_5 & 0xc) == 0) goto code_r0x003e6430;
    }
    iVar13 = _UNK_005e4c2c;
    uVar12 = _UNK_005b20b0;
    auVar21._4_4_ = _UNK_005e4ae4;
    auVar21._0_4_ = _UNK_005e4ae4;
    auVar21._8_4_ = _UNK_005e4ae4;
    auVar21._12_4_ = _UNK_005e4ae4;
    auVar23._4_4_ = _UNK_005e4b28;
    auVar23._0_4_ = _UNK_005e4b28;
    auVar23._8_4_ = _UNK_005e4b28;
    auVar23._12_4_ = _UNK_005e4b28;
    auVar25._4_4_ = _UNK_005e4b6c;
    auVar25._0_4_ = _UNK_005e4b6c;
    auVar25._8_4_ = _UNK_005e4b6c;
    auVar25._12_4_ = _UNK_005e4b6c;
    auVar18._4_4_ = iVar3;
    auVar18._0_4_ = iVar3;
    auVar18._8_4_ = iVar3;
    auVar18._12_4_ = iVar3;
    auVar19._4_4_ = iVar14;
    auVar19._0_4_ = iVar14;
    auVar19._8_4_ = iVar14;
    auVar19._12_4_ = iVar14;
    auVar20._4_4_ = iVar15;
    auVar20._0_4_ = iVar15;
    auVar20._8_4_ = iVar15;
    auVar20._12_4_ = iVar15;
    uVar16 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(param_2 + uVar17 * 2);
      auVar28 = vpmovzxwd_avx(auVar1);
      auVar1 = vpand_avx(auVar28,auVar21);
      auVar4 = vpand_avx(auVar28,auVar23);
      auVar28 = vpand_avx(auVar28,auVar25);
      auVar1 = vpmulld_avx(auVar20,auVar1);
      auVar5 = vpmulld_avx(auVar19,auVar4);
      auVar28 = vpmulld_avx(auVar28,auVar18);
      auVar4._0_4_ = auVar5._0_4_ + auVar28._0_4_ + auVar1._0_4_ + iVar13;
      auVar4._4_4_ = auVar5._4_4_ + auVar28._4_4_ + auVar1._4_4_ + iVar13;
      auVar4._8_4_ = auVar5._8_4_ + auVar28._8_4_ + auVar1._8_4_ + iVar13;
      auVar4._12_4_ = auVar5._12_4_ + auVar28._12_4_ + auVar1._12_4_ + iVar13;
      auVar28._8_8_ = 0;
      auVar28._0_8_ = uVar12;
      auVar1 = vpshufb_avx(auVar4,auVar28);
      *(long *)(param_1 + uVar17 * 2) = auVar1._0_8_;
      uVar17 = uVar17 + 4;
    } while (uVar16 != uVar17);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e6430:
  do {
    uVar2 = *(ushort *)(param_2 + uVar16 * 2);
    *(short *)(param_1 + uVar16 * 2) =
         (short)((uVar2 & 0x1f) * iVar15 + 0x4008000 +
                 (uVar2 & 0x3e0) * iVar14 + (uVar2 & 0x7c00) * iVar3 >> 0x10);
    uVar16 = uVar16 + 1;
  } while (param_5 != uVar16);
  return;
}

