/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb30leToUV_half_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,
                       undefined8 param_5,uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  int iVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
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
  
  uVar14 = _UNK_005e4d04;
  iVar13 = _UNK_005e4cc0;
  if (0 < (int)param_6) {
    iVar3 = *(int *)(param_7 + 0xc);
    iVar4 = *(int *)(param_7 + 0x10);
    iVar5 = *(int *)(param_7 + 0x18);
    iVar6 = *(int *)(param_7 + 0x1c);
    uVar15 = (ulong)param_6;
    iVar17 = *(int *)(param_7 + 0x14) * 0x10;
    iVar16 = *(int *)(param_7 + 0x20) * 0x10;
    if (param_6 < 8) {
      uVar18 = 0;
    }
    else {
      uVar20 = param_2 + uVar15 * 2;
      uVar1 = param_1 + uVar15 * 2;
      uVar2 = param_4 + uVar15 * 8;
      uVar18 = 0;
      if (((uVar20 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar20 <= param_4)) {
        auVar29._4_4_ = _UNK_005e48f4;
        auVar29._0_4_ = _UNK_005e48f4;
        auVar29._8_4_ = _UNK_005e48f4;
        auVar29._12_4_ = _UNK_005e48f4;
        auVar29._16_4_ = _UNK_005e48f4;
        auVar29._20_4_ = _UNK_005e48f4;
        auVar29._24_4_ = _UNK_005e48f4;
        auVar29._28_4_ = _UNK_005e48f4;
        auVar30._4_4_ = _UNK_005e4a98;
        auVar30._0_4_ = _UNK_005e4a98;
        auVar30._8_4_ = _UNK_005e4a98;
        auVar30._12_4_ = _UNK_005e4a98;
        auVar30._16_4_ = _UNK_005e4a98;
        auVar30._20_4_ = _UNK_005e4a98;
        auVar30._24_4_ = _UNK_005e4a98;
        auVar30._28_4_ = _UNK_005e4a98;
        uVar20 = 0;
        uVar18 = (ulong)(param_6 & 0x7ffffff8);
        auVar23._4_4_ = iVar3;
        auVar23._0_4_ = iVar3;
        auVar23._8_4_ = iVar3;
        auVar23._12_4_ = iVar3;
        auVar23._16_4_ = iVar3;
        auVar23._20_4_ = iVar3;
        auVar23._24_4_ = iVar3;
        auVar23._28_4_ = iVar3;
        auVar24._4_4_ = iVar4;
        auVar24._0_4_ = iVar4;
        auVar24._8_4_ = iVar4;
        auVar24._12_4_ = iVar4;
        auVar24._16_4_ = iVar4;
        auVar24._20_4_ = iVar4;
        auVar24._24_4_ = iVar4;
        auVar24._28_4_ = iVar4;
        auVar25._4_4_ = iVar17;
        auVar25._0_4_ = iVar17;
        auVar25._8_4_ = iVar17;
        auVar25._12_4_ = iVar17;
        auVar25._16_4_ = iVar17;
        auVar25._20_4_ = iVar17;
        auVar25._24_4_ = iVar17;
        auVar25._28_4_ = iVar17;
        auVar26._4_4_ = iVar5;
        auVar26._0_4_ = iVar5;
        auVar26._8_4_ = iVar5;
        auVar26._12_4_ = iVar5;
        auVar26._16_4_ = iVar5;
        auVar26._20_4_ = iVar5;
        auVar26._24_4_ = iVar5;
        auVar26._28_4_ = iVar5;
        auVar27._4_4_ = iVar6;
        auVar27._0_4_ = iVar6;
        auVar27._8_4_ = iVar6;
        auVar27._12_4_ = iVar6;
        auVar27._16_4_ = iVar6;
        auVar27._20_4_ = iVar6;
        auVar27._24_4_ = iVar6;
        auVar27._28_4_ = iVar6;
        auVar28._4_4_ = iVar16;
        auVar28._0_4_ = iVar16;
        auVar28._8_4_ = iVar16;
        auVar28._12_4_ = iVar16;
        auVar28._16_4_ = iVar16;
        auVar28._20_4_ = iVar16;
        auVar28._24_4_ = iVar16;
        auVar28._28_4_ = iVar16;
        do {
          auVar32 = *(undefined1 (*) [32])(param_4 + uVar20 * 4);
          auVar34 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar20 * 4);
          auVar31 = vshufps_avx(auVar32,auVar34,0x88);
          auVar33 = vshufps_avx(auVar32,auVar34,0xdd);
          auVar32 = vphaddd_avx2(auVar32,auVar34);
          auVar34 = vpermpd_avx2(auVar31,0xd8);
          auVar31 = vpermpd_avx2(auVar33,0xd8);
          auVar33 = vpermq_avx2(auVar32,0xd8);
          auVar32._0_4_ = (auVar31._0_4_ & uVar14) + (auVar34._0_4_ & uVar14);
          auVar32._4_4_ = (auVar31._4_4_ & uVar14) + (auVar34._4_4_ & uVar14);
          auVar32._8_4_ = (auVar31._8_4_ & uVar14) + (auVar34._8_4_ & uVar14);
          auVar32._12_4_ = (auVar31._12_4_ & uVar14) + (auVar34._12_4_ & uVar14);
          auVar32._16_4_ = (auVar31._16_4_ & uVar14) + (auVar34._16_4_ & uVar14);
          auVar32._20_4_ = (auVar31._20_4_ & uVar14) + (auVar34._20_4_ & uVar14);
          auVar32._24_4_ = (auVar31._24_4_ & uVar14) + (auVar34._24_4_ & uVar14);
          auVar32._28_4_ = (auVar31._28_4_ & uVar14) + (auVar34._28_4_ & uVar14);
          auVar34 = vpsubd_avx2(auVar33,auVar32);
          auVar33 = vpsrld_avx2(auVar32,6);
          auVar32 = vpand_avx2(auVar34,auVar29);
          auVar31 = vpsrld_avx2(auVar34,0x10);
          auVar34 = vpand_avx2(auVar33,auVar30);
          auVar31 = vpand_avx2(auVar31,auVar30);
          auVar33 = vpmulld_avx2(auVar34,auVar24);
          auVar9 = vpmulld_avx2(auVar25,auVar32);
          auVar10 = vpmulld_avx2(auVar34,auVar27);
          auVar32 = vpmulld_avx2(auVar28,auVar32);
          auVar11 = vpmulld_avx2(auVar31,auVar23);
          auVar12 = vpmulld_avx2(auVar31,auVar26);
          auVar34._0_4_ = auVar33._0_4_ + auVar9._0_4_ + auVar11._0_4_ + iVar13;
          auVar34._4_4_ = auVar33._4_4_ + auVar9._4_4_ + auVar11._4_4_ + iVar13;
          auVar34._8_4_ = auVar33._8_4_ + auVar9._8_4_ + auVar11._8_4_ + iVar13;
          auVar34._12_4_ = auVar33._12_4_ + auVar9._12_4_ + auVar11._12_4_ + iVar13;
          auVar34._16_4_ = auVar33._16_4_ + auVar9._16_4_ + auVar11._16_4_ + iVar13;
          auVar34._20_4_ = auVar33._20_4_ + auVar9._20_4_ + auVar11._20_4_ + iVar13;
          auVar34._24_4_ = auVar33._24_4_ + auVar9._24_4_ + auVar11._24_4_ + iVar13;
          auVar34._28_4_ = auVar33._28_4_ + auVar9._28_4_ + auVar11._28_4_ + iVar13;
          auVar31._0_4_ = auVar10._0_4_ + auVar32._0_4_ + auVar12._0_4_ + iVar13;
          auVar31._4_4_ = auVar10._4_4_ + auVar32._4_4_ + auVar12._4_4_ + iVar13;
          auVar31._8_4_ = auVar10._8_4_ + auVar32._8_4_ + auVar12._8_4_ + iVar13;
          auVar31._12_4_ = auVar10._12_4_ + auVar32._12_4_ + auVar12._12_4_ + iVar13;
          auVar31._16_4_ = auVar10._16_4_ + auVar32._16_4_ + auVar12._16_4_ + iVar13;
          auVar31._20_4_ = auVar10._20_4_ + auVar32._20_4_ + auVar12._20_4_ + iVar13;
          auVar31._24_4_ = auVar10._24_4_ + auVar32._24_4_ + auVar12._24_4_ + iVar13;
          auVar31._28_4_ = auVar10._28_4_ + auVar32._28_4_ + auVar12._28_4_ + iVar13;
          auVar34 = vpsrld_avx2(auVar34,0x10);
          auVar32 = vpsrld_avx2(auVar31,0x10);
          auVar7 = vpackusdw_avx(auVar34._0_16_,auVar34._16_16_);
          auVar8 = vpackusdw_avx(auVar32._0_16_,auVar32._16_16_);
          *(undefined1 (*) [16])(param_1 + uVar20) = auVar7;
          *(undefined1 (*) [16])(param_2 + uVar20) = auVar8;
          uVar20 = uVar20 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar20);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    do {
      uVar14 = *(uint *)(param_4 + 4 + uVar18 * 8);
      uVar19 = *(uint *)(param_4 + uVar18 * 8);
      uVar21 = (uVar14 & 0xc00ffc00) + (uVar19 & 0xc00ffc00);
      uVar22 = (uVar14 + uVar19) - uVar21;
      uVar14 = uVar21 >> 6 & 0xffff;
      uVar19 = uVar22 & 0x7ff;
      uVar21 = uVar22 >> 0x10 & 0x7ff0;
      *(short *)(param_1 + uVar18 * 2) =
           (short)(uVar21 * iVar3 + 0x20008000 + iVar17 * uVar19 + uVar14 * iVar4 >> 0x10);
      *(short *)(param_2 + uVar18 * 2) =
           (short)(uVar21 * iVar5 + 0x20008000 + uVar19 * iVar16 + uVar14 * iVar6 >> 0x10);
      uVar18 = uVar18 + 1;
    } while (uVar15 != uVar18);
  }
  return;
}

