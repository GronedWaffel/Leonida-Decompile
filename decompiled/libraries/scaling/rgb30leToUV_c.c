/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb30leToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                  uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  
  iVar12 = _UNK_005e4938;
  auVar11 = _UNK_005e35a0;
  if (0 < (int)param_6) {
    uVar18 = (ulong)param_6;
    iVar3 = *(int *)(param_7 + 0xc);
    iVar4 = *(int *)(param_7 + 0x10);
    iVar5 = *(int *)(param_7 + 0x18);
    iVar6 = *(int *)(param_7 + 0x1c);
    iVar13 = *(int *)(param_7 + 0x14) * 0x10;
    iVar15 = *(int *)(param_7 + 0x20) * 0x10;
    if (param_6 < 8) {
      uVar16 = 0;
    }
    else {
      uVar17 = param_2 + uVar18 * 2;
      uVar1 = param_1 + uVar18 * 2;
      uVar2 = param_4 + uVar18 * 4;
      uVar16 = 0;
      if (((uVar17 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar17 <= param_4)) {
        auVar26._4_4_ = _UNK_005e4c5c;
        auVar26._0_4_ = _UNK_005e4c5c;
        auVar26._8_4_ = _UNK_005e4c5c;
        auVar26._12_4_ = _UNK_005e4c5c;
        auVar26._16_4_ = _UNK_005e4c5c;
        auVar26._20_4_ = _UNK_005e4c5c;
        auVar26._24_4_ = _UNK_005e4c5c;
        auVar26._28_4_ = _UNK_005e4c5c;
        auVar27._4_4_ = _UNK_005e4ba8;
        auVar27._0_4_ = _UNK_005e4ba8;
        auVar27._8_4_ = _UNK_005e4ba8;
        auVar27._12_4_ = _UNK_005e4ba8;
        auVar27._16_4_ = _UNK_005e4ba8;
        auVar27._20_4_ = _UNK_005e4ba8;
        auVar27._24_4_ = _UNK_005e4ba8;
        auVar27._28_4_ = _UNK_005e4ba8;
        uVar17 = 0;
        uVar16 = (ulong)(param_6 & 0x7ffffff8);
        auVar20._4_4_ = iVar3;
        auVar20._0_4_ = iVar3;
        auVar20._8_4_ = iVar3;
        auVar20._12_4_ = iVar3;
        auVar20._16_4_ = iVar3;
        auVar20._20_4_ = iVar3;
        auVar20._24_4_ = iVar3;
        auVar20._28_4_ = iVar3;
        auVar21._4_4_ = iVar4;
        auVar21._0_4_ = iVar4;
        auVar21._8_4_ = iVar4;
        auVar21._12_4_ = iVar4;
        auVar21._16_4_ = iVar4;
        auVar21._20_4_ = iVar4;
        auVar21._24_4_ = iVar4;
        auVar21._28_4_ = iVar4;
        auVar22._4_4_ = iVar13;
        auVar22._0_4_ = iVar13;
        auVar22._8_4_ = iVar13;
        auVar22._12_4_ = iVar13;
        auVar22._16_4_ = iVar13;
        auVar22._20_4_ = iVar13;
        auVar22._24_4_ = iVar13;
        auVar22._28_4_ = iVar13;
        auVar23._4_4_ = iVar5;
        auVar23._0_4_ = iVar5;
        auVar23._8_4_ = iVar5;
        auVar23._12_4_ = iVar5;
        auVar23._16_4_ = iVar5;
        auVar23._20_4_ = iVar5;
        auVar23._24_4_ = iVar5;
        auVar23._28_4_ = iVar5;
        auVar24._4_4_ = iVar6;
        auVar24._0_4_ = iVar6;
        auVar24._8_4_ = iVar6;
        auVar24._12_4_ = iVar6;
        auVar24._16_4_ = iVar6;
        auVar24._20_4_ = iVar6;
        auVar24._24_4_ = iVar6;
        auVar24._28_4_ = iVar6;
        auVar25._4_4_ = iVar15;
        auVar25._0_4_ = iVar15;
        auVar25._8_4_ = iVar15;
        auVar25._12_4_ = iVar15;
        auVar25._16_4_ = iVar15;
        auVar25._20_4_ = iVar15;
        auVar25._24_4_ = iVar15;
        auVar25._28_4_ = iVar15;
        do {
          auVar31 = *(undefined1 (*) [32])(param_4 + uVar17 * 2);
          auVar30 = vpsrld_avx2(auVar31,6);
          auVar29 = vpand_avx2(auVar31,auVar26);
          auVar28 = vpsrld_avx2(auVar31,0x10);
          auVar31 = vpand_avx2(auVar30,auVar27);
          auVar28 = vpand_avx2(auVar28,auVar27);
          auVar30 = vpmulld_avx2(auVar22,auVar29);
          auVar8 = vpmulld_avx2(auVar25,auVar29);
          auVar29 = vpmulld_avx2(auVar28,auVar20);
          auVar9 = vpmulld_avx2(auVar31,auVar21);
          auVar28 = vpmulld_avx2(auVar28,auVar23);
          auVar10 = vpmulld_avx2(auVar31,auVar24);
          auVar31._0_4_ = auVar30._0_4_ + auVar9._0_4_ + auVar29._0_4_ + iVar12;
          auVar31._4_4_ = auVar30._4_4_ + auVar9._4_4_ + auVar29._4_4_ + iVar12;
          auVar31._8_4_ = auVar30._8_4_ + auVar9._8_4_ + auVar29._8_4_ + iVar12;
          auVar31._12_4_ = auVar30._12_4_ + auVar9._12_4_ + auVar29._12_4_ + iVar12;
          auVar31._16_4_ = auVar30._16_4_ + auVar9._16_4_ + auVar29._16_4_ + iVar12;
          auVar31._20_4_ = auVar30._20_4_ + auVar9._20_4_ + auVar29._20_4_ + iVar12;
          auVar31._24_4_ = auVar30._24_4_ + auVar9._24_4_ + auVar29._24_4_ + iVar12;
          auVar31._28_4_ = auVar30._28_4_ + auVar9._28_4_ + auVar29._28_4_ + iVar12;
          auVar29._0_4_ = auVar8._0_4_ + auVar10._0_4_ + auVar28._0_4_ + iVar12;
          auVar29._4_4_ = auVar8._4_4_ + auVar10._4_4_ + auVar28._4_4_ + iVar12;
          auVar29._8_4_ = auVar8._8_4_ + auVar10._8_4_ + auVar28._8_4_ + iVar12;
          auVar29._12_4_ = auVar8._12_4_ + auVar10._12_4_ + auVar28._12_4_ + iVar12;
          auVar29._16_4_ = auVar8._16_4_ + auVar10._16_4_ + auVar28._16_4_ + iVar12;
          auVar29._20_4_ = auVar8._20_4_ + auVar10._20_4_ + auVar28._20_4_ + iVar12;
          auVar29._24_4_ = auVar8._24_4_ + auVar10._24_4_ + auVar28._24_4_ + iVar12;
          auVar29._28_4_ = auVar8._28_4_ + auVar10._28_4_ + auVar28._28_4_ + iVar12;
          auVar31 = vpsrld_avx2(auVar31,0xf);
          auVar29 = vpsrld_avx2(auVar29,0xf);
          auVar31 = vpshufb_avx2(auVar31,auVar11);
          auVar29 = vpshufb_avx2(auVar29,auVar11);
          auVar31 = vpermq_avx2(auVar31,0xe8);
          auVar29 = vpermq_avx2(auVar29,0xe8);
          *(undefined1 (*) [16])(param_1 + uVar17) = auVar31._0_16_;
          *(undefined1 (*) [16])(param_2 + uVar17) = auVar29._0_16_;
          uVar17 = uVar17 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar17);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    do {
      uVar7 = *(uint *)(param_4 + uVar16 * 4);
      uVar19 = uVar7 >> 0x10 & 0x3ff0;
      uVar14 = uVar7 >> 6 & 0x3ff0;
      *(short *)(param_1 + uVar16 * 2) =
           (short)(uVar19 * iVar3 + 0x10004000 + iVar13 * (uVar7 & 0x3ff) + uVar14 * iVar4 >> 0xf);
      *(short *)(param_2 + uVar16 * 2) =
           (short)(uVar19 * iVar5 + 0x10004000 + (uVar7 & 0x3ff) * iVar15 + uVar14 * iVar6 >> 0xf);
      uVar16 = uVar16 + 1;
    } while (uVar18 != uVar16);
  }
  return;
}

