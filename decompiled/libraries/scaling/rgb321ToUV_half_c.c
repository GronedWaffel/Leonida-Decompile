/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb321ToUV_half_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,
                      undefined8 param_5,uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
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
  
  iVar15 = _UNK_005e493c;
  if (0 < (int)param_6) {
    uVar11 = (ulong)param_6;
    iVar3 = *(int *)(param_7 + 0x10);
    iVar4 = *(int *)(param_7 + 0x1c);
    iVar14 = *(int *)(param_7 + 0xc) * 0x100;
    iVar13 = *(int *)(param_7 + 0x14) * 0x100;
    iVar17 = *(int *)(param_7 + 0x18) * 0x100;
    iVar10 = *(int *)(param_7 + 0x20) * 0x100;
    if (param_6 < 8) {
      uVar12 = 0;
    }
    else {
      uVar16 = param_2 + uVar11 * 2;
      uVar1 = param_1 + uVar11 * 2;
      uVar2 = param_4 + uVar11 * 8;
      uVar12 = 0;
      if (((uVar16 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar16 <= param_4)) {
        auVar26._4_4_ = _UNK_005e49c8;
        auVar26._0_4_ = _UNK_005e49c8;
        auVar26._8_4_ = _UNK_005e49c8;
        auVar26._12_4_ = _UNK_005e49c8;
        auVar26._16_4_ = _UNK_005e49c8;
        auVar26._20_4_ = _UNK_005e49c8;
        auVar26._24_4_ = _UNK_005e49c8;
        auVar26._28_4_ = _UNK_005e49c8;
        auVar27._4_4_ = _UNK_005e4b8c;
        auVar27._0_4_ = _UNK_005e4b8c;
        auVar27._8_4_ = _UNK_005e4b8c;
        auVar27._12_4_ = _UNK_005e4b8c;
        auVar27._16_4_ = _UNK_005e4b8c;
        auVar27._20_4_ = _UNK_005e4b8c;
        auVar27._24_4_ = _UNK_005e4b8c;
        auVar27._28_4_ = _UNK_005e4b8c;
        uVar16 = 0;
        uVar12 = (ulong)(param_6 & 0x7ffffff8);
        auVar20._4_4_ = iVar14;
        auVar20._0_4_ = iVar14;
        auVar20._8_4_ = iVar14;
        auVar20._12_4_ = iVar14;
        auVar20._16_4_ = iVar14;
        auVar20._20_4_ = iVar14;
        auVar20._24_4_ = iVar14;
        auVar20._28_4_ = iVar14;
        auVar21._4_4_ = iVar3;
        auVar21._0_4_ = iVar3;
        auVar21._8_4_ = iVar3;
        auVar21._12_4_ = iVar3;
        auVar21._16_4_ = iVar3;
        auVar21._20_4_ = iVar3;
        auVar21._24_4_ = iVar3;
        auVar21._28_4_ = iVar3;
        auVar22._4_4_ = iVar13;
        auVar22._0_4_ = iVar13;
        auVar22._8_4_ = iVar13;
        auVar22._12_4_ = iVar13;
        auVar22._16_4_ = iVar13;
        auVar22._20_4_ = iVar13;
        auVar22._24_4_ = iVar13;
        auVar22._28_4_ = iVar13;
        auVar23._4_4_ = iVar17;
        auVar23._0_4_ = iVar17;
        auVar23._8_4_ = iVar17;
        auVar23._12_4_ = iVar17;
        auVar23._16_4_ = iVar17;
        auVar23._20_4_ = iVar17;
        auVar23._24_4_ = iVar17;
        auVar23._28_4_ = iVar17;
        auVar24._4_4_ = iVar4;
        auVar24._0_4_ = iVar4;
        auVar24._8_4_ = iVar4;
        auVar24._12_4_ = iVar4;
        auVar24._16_4_ = iVar4;
        auVar24._20_4_ = iVar4;
        auVar24._24_4_ = iVar4;
        auVar24._28_4_ = iVar4;
        auVar25._4_4_ = iVar10;
        auVar25._0_4_ = iVar10;
        auVar25._8_4_ = iVar10;
        auVar25._12_4_ = iVar10;
        auVar25._16_4_ = iVar10;
        auVar25._20_4_ = iVar10;
        auVar25._24_4_ = iVar10;
        auVar25._28_4_ = iVar10;
        do {
          auVar29 = *(undefined1 (*) [32])(param_4 + uVar16 * 4);
          auVar28 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar16 * 4);
          auVar31 = vshufps_avx(auVar29,auVar28,0x88);
          auVar29 = vshufps_avx(auVar29,auVar28,0xdd);
          auVar29 = vpermpd_avx2(auVar29,0xd8);
          auVar28 = vpermpd_avx2(auVar31,0xd8);
          auVar30 = vpsrld_avx2(auVar28,8);
          auVar28 = vpsrld_avx2(auVar29,8);
          auVar31 = vpand_avx2(auVar28,auVar26);
          auVar7 = vpand_avx2(auVar30,auVar26);
          auVar29._0_4_ = auVar28._0_4_ + auVar30._0_4_;
          auVar29._4_4_ = auVar28._4_4_ + auVar30._4_4_;
          auVar29._8_4_ = auVar28._8_4_ + auVar30._8_4_;
          auVar29._12_4_ = auVar28._12_4_ + auVar30._12_4_;
          auVar29._16_4_ = auVar28._16_4_ + auVar30._16_4_;
          auVar29._20_4_ = auVar28._20_4_ + auVar30._20_4_;
          auVar29._24_4_ = auVar28._24_4_ + auVar30._24_4_;
          auVar29._28_4_ = auVar28._28_4_ + auVar30._28_4_;
          auVar28._0_4_ = auVar31._0_4_ + auVar7._0_4_;
          auVar28._4_4_ = auVar31._4_4_ + auVar7._4_4_;
          auVar28._8_4_ = auVar31._8_4_ + auVar7._8_4_;
          auVar28._12_4_ = auVar31._12_4_ + auVar7._12_4_;
          auVar28._16_4_ = auVar31._16_4_ + auVar7._16_4_;
          auVar28._20_4_ = auVar31._20_4_ + auVar7._20_4_;
          auVar28._24_4_ = auVar31._24_4_ + auVar7._24_4_;
          auVar28._28_4_ = auVar31._28_4_ + auVar7._28_4_;
          auVar29 = vpsubd_avx2(auVar29,auVar28);
          auVar7 = vpmulld_avx2(auVar28,auVar21);
          auVar28 = vpmulld_avx2(auVar28,auVar24);
          auVar31 = vpsrld_avx2(auVar29,0x10);
          auVar29 = vpand_avx2(auVar29,auVar27);
          auVar30 = vpmulld_avx2(auVar29,auVar20);
          auVar8 = vpmulld_avx2(auVar29,auVar23);
          auVar29 = vpand_avx2(auVar31,auVar27);
          auVar9 = vpmulld_avx2(auVar29,auVar22);
          auVar29 = vpmulld_avx2(auVar29,auVar25);
          auVar31._0_4_ = auVar7._0_4_ + auVar30._0_4_ + auVar9._0_4_ + iVar15;
          auVar31._4_4_ = auVar7._4_4_ + auVar30._4_4_ + auVar9._4_4_ + iVar15;
          auVar31._8_4_ = auVar7._8_4_ + auVar30._8_4_ + auVar9._8_4_ + iVar15;
          auVar31._12_4_ = auVar7._12_4_ + auVar30._12_4_ + auVar9._12_4_ + iVar15;
          auVar31._16_4_ = auVar7._16_4_ + auVar30._16_4_ + auVar9._16_4_ + iVar15;
          auVar31._20_4_ = auVar7._20_4_ + auVar30._20_4_ + auVar9._20_4_ + iVar15;
          auVar31._24_4_ = auVar7._24_4_ + auVar30._24_4_ + auVar9._24_4_ + iVar15;
          auVar31._28_4_ = auVar7._28_4_ + auVar30._28_4_ + auVar9._28_4_ + iVar15;
          auVar7._0_4_ = auVar28._0_4_ + auVar8._0_4_ + auVar29._0_4_ + iVar15;
          auVar7._4_4_ = auVar28._4_4_ + auVar8._4_4_ + auVar29._4_4_ + iVar15;
          auVar7._8_4_ = auVar28._8_4_ + auVar8._8_4_ + auVar29._8_4_ + iVar15;
          auVar7._12_4_ = auVar28._12_4_ + auVar8._12_4_ + auVar29._12_4_ + iVar15;
          auVar7._16_4_ = auVar28._16_4_ + auVar8._16_4_ + auVar29._16_4_ + iVar15;
          auVar7._20_4_ = auVar28._20_4_ + auVar8._20_4_ + auVar29._20_4_ + iVar15;
          auVar7._24_4_ = auVar28._24_4_ + auVar8._24_4_ + auVar29._24_4_ + iVar15;
          auVar7._28_4_ = auVar28._28_4_ + auVar8._28_4_ + auVar29._28_4_ + iVar15;
          auVar28 = vpsrld_avx2(auVar31,0x12);
          auVar29 = vpsrld_avx2(auVar7,0x12);
          auVar5 = vpackusdw_avx(auVar28._0_16_,auVar28._16_16_);
          auVar6 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
          *(undefined1 (*) [16])(param_1 + uVar16) = auVar5;
          *(undefined1 (*) [16])(param_2 + uVar16) = auVar6;
          uVar16 = uVar16 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar16);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    do {
      uVar19 = *(uint *)(param_4 + 4 + uVar12 * 8) >> 8;
      uVar18 = *(uint *)(param_4 + uVar12 * 8) >> 8;
      iVar15 = (uVar19 & 0xff00) + (uVar18 & 0xff00);
      uVar19 = (uVar19 + uVar18) - iVar15;
      uVar18 = uVar19 >> 0x10 & 0x1ff;
      uVar19 = uVar19 & 0x1ff;
      *(ushort *)(param_1 + uVar12 * 2) =
           (ushort)(iVar15 * iVar3 + -0x7ffe0000 + uVar18 * iVar13 + uVar19 * iVar14 >> 0x12);
      *(ushort *)(param_2 + uVar12 * 2) =
           (ushort)(iVar15 * iVar4 + -0x7ffe0000 + uVar18 * iVar10 + uVar19 * iVar17 >> 0x12);
      uVar12 = uVar12 + 1;
    } while (uVar11 != uVar12);
  }
  return;
}

