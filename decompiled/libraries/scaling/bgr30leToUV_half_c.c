/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr30leToUV_half_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,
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
  undefined1 auVar13 [32];
  int iVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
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
  
  uVar17 = _UNK_005e4d04;
  iVar14 = _UNK_005e4cc0;
  if (0 < (int)param_6) {
    iVar3 = *(int *)(param_7 + 0x10);
    iVar4 = *(int *)(param_7 + 0x14);
    iVar5 = *(int *)(param_7 + 0x1c);
    iVar6 = *(int *)(param_7 + 0x20);
    uVar16 = (ulong)param_6;
    iVar19 = *(int *)(param_7 + 0xc) * 0x10;
    iVar15 = *(int *)(param_7 + 0x18) * 0x10;
    if (param_6 < 8) {
      uVar18 = 0;
    }
    else {
      uVar20 = param_2 + uVar16 * 2;
      uVar1 = param_1 + uVar16 * 2;
      uVar2 = param_4 + uVar16 * 8;
      uVar18 = 0;
      if (((uVar20 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar20 <= param_4)) {
        auVar29._4_4_ = _UNK_005e4a98;
        auVar29._0_4_ = _UNK_005e4a98;
        auVar29._8_4_ = _UNK_005e4a98;
        auVar29._12_4_ = _UNK_005e4a98;
        auVar29._16_4_ = _UNK_005e4a98;
        auVar29._20_4_ = _UNK_005e4a98;
        auVar29._24_4_ = _UNK_005e4a98;
        auVar29._28_4_ = _UNK_005e4a98;
        auVar30._4_4_ = _UNK_005e48f4;
        auVar30._0_4_ = _UNK_005e48f4;
        auVar30._8_4_ = _UNK_005e48f4;
        auVar30._12_4_ = _UNK_005e48f4;
        auVar30._16_4_ = _UNK_005e48f4;
        auVar30._20_4_ = _UNK_005e48f4;
        auVar30._24_4_ = _UNK_005e48f4;
        auVar30._28_4_ = _UNK_005e48f4;
        uVar20 = 0;
        uVar18 = (ulong)(param_6 & 0x7ffffff8);
        auVar23._4_4_ = iVar19;
        auVar23._0_4_ = iVar19;
        auVar23._8_4_ = iVar19;
        auVar23._12_4_ = iVar19;
        auVar23._16_4_ = iVar19;
        auVar23._20_4_ = iVar19;
        auVar23._24_4_ = iVar19;
        auVar23._28_4_ = iVar19;
        auVar24._4_4_ = iVar3;
        auVar24._0_4_ = iVar3;
        auVar24._8_4_ = iVar3;
        auVar24._12_4_ = iVar3;
        auVar24._16_4_ = iVar3;
        auVar24._20_4_ = iVar3;
        auVar24._24_4_ = iVar3;
        auVar24._28_4_ = iVar3;
        auVar25._4_4_ = iVar4;
        auVar25._0_4_ = iVar4;
        auVar25._8_4_ = iVar4;
        auVar25._12_4_ = iVar4;
        auVar25._16_4_ = iVar4;
        auVar25._20_4_ = iVar4;
        auVar25._24_4_ = iVar4;
        auVar25._28_4_ = iVar4;
        auVar26._4_4_ = iVar15;
        auVar26._0_4_ = iVar15;
        auVar26._8_4_ = iVar15;
        auVar26._12_4_ = iVar15;
        auVar26._16_4_ = iVar15;
        auVar26._20_4_ = iVar15;
        auVar26._24_4_ = iVar15;
        auVar26._28_4_ = iVar15;
        auVar27._4_4_ = iVar5;
        auVar27._0_4_ = iVar5;
        auVar27._8_4_ = iVar5;
        auVar27._12_4_ = iVar5;
        auVar27._16_4_ = iVar5;
        auVar27._20_4_ = iVar5;
        auVar27._24_4_ = iVar5;
        auVar27._28_4_ = iVar5;
        auVar28._4_4_ = iVar6;
        auVar28._0_4_ = iVar6;
        auVar28._8_4_ = iVar6;
        auVar28._12_4_ = iVar6;
        auVar28._16_4_ = iVar6;
        auVar28._20_4_ = iVar6;
        auVar28._24_4_ = iVar6;
        auVar28._28_4_ = iVar6;
        do {
          auVar32 = *(undefined1 (*) [32])(param_4 + uVar20 * 4);
          auVar33 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar20 * 4);
          auVar31 = vshufps_avx(auVar32,auVar33,0x88);
          auVar9 = vshufps_avx(auVar32,auVar33,0xdd);
          auVar32 = vphaddd_avx2(auVar32,auVar33);
          auVar33 = vpermpd_avx2(auVar31,0xd8);
          auVar31 = vpermpd_avx2(auVar9,0xd8);
          auVar9 = vpermq_avx2(auVar32,0xd8);
          auVar32._0_4_ = (auVar31._0_4_ & uVar17) + (auVar33._0_4_ & uVar17);
          auVar32._4_4_ = (auVar31._4_4_ & uVar17) + (auVar33._4_4_ & uVar17);
          auVar32._8_4_ = (auVar31._8_4_ & uVar17) + (auVar33._8_4_ & uVar17);
          auVar32._12_4_ = (auVar31._12_4_ & uVar17) + (auVar33._12_4_ & uVar17);
          auVar32._16_4_ = (auVar31._16_4_ & uVar17) + (auVar33._16_4_ & uVar17);
          auVar32._20_4_ = (auVar31._20_4_ & uVar17) + (auVar33._20_4_ & uVar17);
          auVar32._24_4_ = (auVar31._24_4_ & uVar17) + (auVar33._24_4_ & uVar17);
          auVar32._28_4_ = (auVar31._28_4_ & uVar17) + (auVar33._28_4_ & uVar17);
          auVar33 = vpsubd_avx2(auVar9,auVar32);
          auVar32 = vpsrld_avx2(auVar32,6);
          auVar31 = vpsrld_avx2(auVar33,0x10);
          auVar32 = vpand_avx2(auVar32,auVar29);
          auVar33 = vpand_avx2(auVar33,auVar30);
          auVar9 = vpmulld_avx2(auVar23,auVar33);
          auVar10 = vpmulld_avx2(auVar32,auVar24);
          auVar31 = vpand_avx2(auVar31,auVar29);
          auVar11 = vpmulld_avx2(auVar26,auVar33);
          auVar32 = vpmulld_avx2(auVar32,auVar27);
          auVar12 = vpmulld_avx2(auVar31,auVar25);
          auVar13 = vpmulld_avx2(auVar31,auVar28);
          auVar33._0_4_ = auVar10._0_4_ + auVar9._0_4_ + auVar12._0_4_ + iVar14;
          auVar33._4_4_ = auVar10._4_4_ + auVar9._4_4_ + auVar12._4_4_ + iVar14;
          auVar33._8_4_ = auVar10._8_4_ + auVar9._8_4_ + auVar12._8_4_ + iVar14;
          auVar33._12_4_ = auVar10._12_4_ + auVar9._12_4_ + auVar12._12_4_ + iVar14;
          auVar33._16_4_ = auVar10._16_4_ + auVar9._16_4_ + auVar12._16_4_ + iVar14;
          auVar33._20_4_ = auVar10._20_4_ + auVar9._20_4_ + auVar12._20_4_ + iVar14;
          auVar33._24_4_ = auVar10._24_4_ + auVar9._24_4_ + auVar12._24_4_ + iVar14;
          auVar33._28_4_ = auVar10._28_4_ + auVar9._28_4_ + auVar12._28_4_ + iVar14;
          auVar31._0_4_ = auVar32._0_4_ + auVar11._0_4_ + auVar13._0_4_ + iVar14;
          auVar31._4_4_ = auVar32._4_4_ + auVar11._4_4_ + auVar13._4_4_ + iVar14;
          auVar31._8_4_ = auVar32._8_4_ + auVar11._8_4_ + auVar13._8_4_ + iVar14;
          auVar31._12_4_ = auVar32._12_4_ + auVar11._12_4_ + auVar13._12_4_ + iVar14;
          auVar31._16_4_ = auVar32._16_4_ + auVar11._16_4_ + auVar13._16_4_ + iVar14;
          auVar31._20_4_ = auVar32._20_4_ + auVar11._20_4_ + auVar13._20_4_ + iVar14;
          auVar31._24_4_ = auVar32._24_4_ + auVar11._24_4_ + auVar13._24_4_ + iVar14;
          auVar31._28_4_ = auVar32._28_4_ + auVar11._28_4_ + auVar13._28_4_ + iVar14;
          auVar33 = vpsrld_avx2(auVar33,0x10);
          auVar32 = vpsrld_avx2(auVar31,0x10);
          auVar7 = vpackusdw_avx(auVar33._0_16_,auVar33._16_16_);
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
      uVar17 = *(uint *)(param_4 + 4 + uVar18 * 8);
      uVar22 = *(uint *)(param_4 + uVar18 * 8);
      uVar21 = (uVar17 & 0xc00ffc00) + (uVar22 & 0xc00ffc00);
      uVar22 = (uVar17 + uVar22) - uVar21;
      uVar17 = uVar21 >> 6 & 0xffff;
      uVar21 = uVar22 & 0x7ff;
      uVar22 = uVar22 >> 0x10 & 0x7ff0;
      *(short *)(param_1 + uVar18 * 2) =
           (short)(uVar22 * iVar4 + 0x20008000 + uVar17 * iVar3 + iVar19 * uVar21 >> 0x10);
      *(short *)(param_2 + uVar18 * 2) =
           (short)(uVar22 * iVar6 + 0x20008000 + uVar17 * iVar5 + uVar21 * iVar15 >> 0x10);
      uVar18 = uVar18 + 1;
    } while (uVar16 != uVar18);
  }
  return;
}

