/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr30leToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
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
  undefined1 auVar12 [32];
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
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
  
  iVar13 = _UNK_005e4938;
  auVar12 = _UNK_005e35a0;
  if (0 < (int)param_6) {
    uVar19 = (ulong)param_6;
    iVar3 = *(int *)(param_7 + 0x10);
    iVar4 = *(int *)(param_7 + 0x14);
    iVar5 = *(int *)(param_7 + 0x1c);
    iVar6 = *(int *)(param_7 + 0x20);
    iVar15 = *(int *)(param_7 + 0xc) * 0x10;
    iVar14 = *(int *)(param_7 + 0x18) * 0x10;
    if (param_6 < 8) {
      uVar16 = 0;
    }
    else {
      uVar18 = param_2 + uVar19 * 2;
      uVar1 = param_1 + uVar19 * 2;
      uVar2 = param_4 + uVar19 * 4;
      uVar16 = 0;
      if (((uVar18 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar18 <= param_4)) {
        auVar27._4_4_ = _UNK_005e4ba8;
        auVar27._0_4_ = _UNK_005e4ba8;
        auVar27._8_4_ = _UNK_005e4ba8;
        auVar27._12_4_ = _UNK_005e4ba8;
        auVar27._16_4_ = _UNK_005e4ba8;
        auVar27._20_4_ = _UNK_005e4ba8;
        auVar27._24_4_ = _UNK_005e4ba8;
        auVar27._28_4_ = _UNK_005e4ba8;
        auVar28._4_4_ = _UNK_005e4c5c;
        auVar28._0_4_ = _UNK_005e4c5c;
        auVar28._8_4_ = _UNK_005e4c5c;
        auVar28._12_4_ = _UNK_005e4c5c;
        auVar28._16_4_ = _UNK_005e4c5c;
        auVar28._20_4_ = _UNK_005e4c5c;
        auVar28._24_4_ = _UNK_005e4c5c;
        auVar28._28_4_ = _UNK_005e4c5c;
        uVar18 = 0;
        uVar16 = (ulong)(param_6 & 0x7ffffff8);
        auVar21._4_4_ = iVar15;
        auVar21._0_4_ = iVar15;
        auVar21._8_4_ = iVar15;
        auVar21._12_4_ = iVar15;
        auVar21._16_4_ = iVar15;
        auVar21._20_4_ = iVar15;
        auVar21._24_4_ = iVar15;
        auVar21._28_4_ = iVar15;
        auVar22._4_4_ = iVar3;
        auVar22._0_4_ = iVar3;
        auVar22._8_4_ = iVar3;
        auVar22._12_4_ = iVar3;
        auVar22._16_4_ = iVar3;
        auVar22._20_4_ = iVar3;
        auVar22._24_4_ = iVar3;
        auVar22._28_4_ = iVar3;
        auVar23._4_4_ = iVar4;
        auVar23._0_4_ = iVar4;
        auVar23._8_4_ = iVar4;
        auVar23._12_4_ = iVar4;
        auVar23._16_4_ = iVar4;
        auVar23._20_4_ = iVar4;
        auVar23._24_4_ = iVar4;
        auVar23._28_4_ = iVar4;
        auVar24._4_4_ = iVar14;
        auVar24._0_4_ = iVar14;
        auVar24._8_4_ = iVar14;
        auVar24._12_4_ = iVar14;
        auVar24._16_4_ = iVar14;
        auVar24._20_4_ = iVar14;
        auVar24._24_4_ = iVar14;
        auVar24._28_4_ = iVar14;
        auVar25._4_4_ = iVar5;
        auVar25._0_4_ = iVar5;
        auVar25._8_4_ = iVar5;
        auVar25._12_4_ = iVar5;
        auVar25._16_4_ = iVar5;
        auVar25._20_4_ = iVar5;
        auVar25._24_4_ = iVar5;
        auVar25._28_4_ = iVar5;
        auVar26._4_4_ = iVar6;
        auVar26._0_4_ = iVar6;
        auVar26._8_4_ = iVar6;
        auVar26._12_4_ = iVar6;
        auVar26._16_4_ = iVar6;
        auVar26._20_4_ = iVar6;
        auVar26._24_4_ = iVar6;
        auVar26._28_4_ = iVar6;
        do {
          auVar31 = *(undefined1 (*) [32])(param_4 + uVar18 * 2);
          auVar30 = vpsrld_avx2(auVar31,6);
          auVar29 = vpsrld_avx2(auVar31,0x10);
          auVar31 = vpand_avx2(auVar31,auVar28);
          auVar30 = vpand_avx2(auVar30,auVar27);
          auVar8 = vpmulld_avx2(auVar21,auVar31);
          auVar29 = vpand_avx2(auVar29,auVar27);
          auVar9 = vpmulld_avx2(auVar24,auVar31);
          auVar10 = vpmulld_avx2(auVar30,auVar22);
          auVar11 = vpmulld_avx2(auVar30,auVar25);
          auVar30 = vpmulld_avx2(auVar29,auVar23);
          auVar29 = vpmulld_avx2(auVar29,auVar26);
          auVar31._0_4_ = auVar8._0_4_ + auVar10._0_4_ + auVar30._0_4_ + iVar13;
          auVar31._4_4_ = auVar8._4_4_ + auVar10._4_4_ + auVar30._4_4_ + iVar13;
          auVar31._8_4_ = auVar8._8_4_ + auVar10._8_4_ + auVar30._8_4_ + iVar13;
          auVar31._12_4_ = auVar8._12_4_ + auVar10._12_4_ + auVar30._12_4_ + iVar13;
          auVar31._16_4_ = auVar8._16_4_ + auVar10._16_4_ + auVar30._16_4_ + iVar13;
          auVar31._20_4_ = auVar8._20_4_ + auVar10._20_4_ + auVar30._20_4_ + iVar13;
          auVar31._24_4_ = auVar8._24_4_ + auVar10._24_4_ + auVar30._24_4_ + iVar13;
          auVar31._28_4_ = auVar8._28_4_ + auVar10._28_4_ + auVar30._28_4_ + iVar13;
          auVar30._0_4_ = auVar9._0_4_ + auVar11._0_4_ + auVar29._0_4_ + iVar13;
          auVar30._4_4_ = auVar9._4_4_ + auVar11._4_4_ + auVar29._4_4_ + iVar13;
          auVar30._8_4_ = auVar9._8_4_ + auVar11._8_4_ + auVar29._8_4_ + iVar13;
          auVar30._12_4_ = auVar9._12_4_ + auVar11._12_4_ + auVar29._12_4_ + iVar13;
          auVar30._16_4_ = auVar9._16_4_ + auVar11._16_4_ + auVar29._16_4_ + iVar13;
          auVar30._20_4_ = auVar9._20_4_ + auVar11._20_4_ + auVar29._20_4_ + iVar13;
          auVar30._24_4_ = auVar9._24_4_ + auVar11._24_4_ + auVar29._24_4_ + iVar13;
          auVar30._28_4_ = auVar9._28_4_ + auVar11._28_4_ + auVar29._28_4_ + iVar13;
          auVar31 = vpsrld_avx2(auVar31,0xf);
          auVar30 = vpsrld_avx2(auVar30,0xf);
          auVar31 = vpshufb_avx2(auVar31,auVar12);
          auVar30 = vpshufb_avx2(auVar30,auVar12);
          auVar31 = vpermq_avx2(auVar31,0xe8);
          auVar30 = vpermq_avx2(auVar30,0xe8);
          *(undefined1 (*) [16])(param_1 + uVar18) = auVar31._0_16_;
          *(undefined1 (*) [16])(param_2 + uVar18) = auVar30._0_16_;
          uVar18 = uVar18 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar18);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    do {
      uVar7 = *(uint *)(param_4 + uVar16 * 4);
      uVar17 = uVar7 >> 6 & 0x3ff0;
      uVar20 = uVar7 >> 0x10 & 0x3ff0;
      *(short *)(param_1 + uVar16 * 2) =
           (short)(uVar20 * iVar4 + 0x10004000 + uVar17 * iVar3 + iVar15 * (uVar7 & 0x3ff) >> 0xf);
      *(short *)(param_2 + uVar16 * 2) =
           (short)(uVar20 * iVar6 + 0x10004000 + uVar17 * iVar5 + (uVar7 & 0x3ff) * iVar14 >> 0xf);
      uVar16 = uVar16 + 1;
    } while (uVar19 != uVar16);
  }
  return;
}

