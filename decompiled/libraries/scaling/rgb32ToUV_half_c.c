/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb32ToUV_half_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,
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
  undefined1 auVar10 [32];
  int iVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  uint uVar21;
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [12];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [20];
  undefined1 auVar31 [24];
  undefined1 auVar32 [28];
  undefined1 auVar33 [32];
  
  iVar11 = _UNK_005e493c;
  if (0 < (int)param_6) {
    uVar13 = (ulong)param_6;
    iVar3 = *(int *)(param_7 + 0x10);
    iVar4 = *(int *)(param_7 + 0x1c);
    iVar16 = *(int *)(param_7 + 0xc) * 0x100;
    iVar15 = *(int *)(param_7 + 0x14) * 0x100;
    iVar20 = *(int *)(param_7 + 0x18) * 0x100;
    iVar12 = *(int *)(param_7 + 0x20) * 0x100;
    if (param_6 < 8) {
      uVar14 = 0;
    }
    else {
      uVar19 = param_2 + uVar13 * 2;
      uVar1 = param_1 + uVar13 * 2;
      uVar2 = param_4 + uVar13 * 8;
      uVar14 = 0;
      if (((uVar19 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar19 <= param_4)) {
        uVar17 = CONCAT22(_UNK_00f1b97a,_UNK_00f1b97a);
        auVar28._0_8_ = CONCAT26(_UNK_00f1b97a,CONCAT24(_UNK_00f1b97a,uVar17));
        auVar28._8_2_ = _UNK_00f1b97a;
        auVar28._10_2_ = _UNK_00f1b97a;
        auVar29._12_2_ = _UNK_00f1b97a;
        auVar29._0_12_ = auVar28;
        auVar29._14_2_ = _UNK_00f1b97a;
        auVar30._16_2_ = _UNK_00f1b97a;
        auVar30._0_16_ = auVar29;
        auVar30._18_2_ = _UNK_00f1b97a;
        auVar31._20_2_ = _UNK_00f1b97a;
        auVar31._0_20_ = auVar30;
        auVar31._22_2_ = _UNK_00f1b97a;
        auVar32._24_2_ = _UNK_00f1b97a;
        auVar32._0_24_ = auVar31;
        auVar32._26_2_ = _UNK_00f1b97a;
        auVar33._28_2_ = _UNK_00f1b97a;
        auVar33._0_28_ = auVar32;
        auVar33._30_2_ = _UNK_00f1b97a;
        auVar34._4_4_ = _UNK_005e4b8c;
        auVar34._0_4_ = _UNK_005e4b8c;
        auVar34._8_4_ = _UNK_005e4b8c;
        auVar34._12_4_ = _UNK_005e4b8c;
        auVar34._16_4_ = _UNK_005e4b8c;
        auVar34._20_4_ = _UNK_005e4b8c;
        auVar34._24_4_ = _UNK_005e4b8c;
        auVar34._28_4_ = _UNK_005e4b8c;
        auVar35._4_4_ = _UNK_005e4bdc;
        auVar35._0_4_ = _UNK_005e4bdc;
        auVar35._8_4_ = _UNK_005e4bdc;
        auVar35._12_4_ = _UNK_005e4bdc;
        auVar35._16_4_ = _UNK_005e4bdc;
        auVar35._20_4_ = _UNK_005e4bdc;
        auVar35._24_4_ = _UNK_005e4bdc;
        auVar35._28_4_ = _UNK_005e4bdc;
        uVar19 = 0;
        uVar14 = (ulong)(param_6 & 0x7ffffff8);
        auVar22._4_4_ = iVar16;
        auVar22._0_4_ = iVar16;
        auVar22._8_4_ = iVar16;
        auVar22._12_4_ = iVar16;
        auVar22._16_4_ = iVar16;
        auVar22._20_4_ = iVar16;
        auVar22._24_4_ = iVar16;
        auVar22._28_4_ = iVar16;
        auVar23._4_4_ = iVar3;
        auVar23._0_4_ = iVar3;
        auVar23._8_4_ = iVar3;
        auVar23._12_4_ = iVar3;
        auVar23._16_4_ = iVar3;
        auVar23._20_4_ = iVar3;
        auVar23._24_4_ = iVar3;
        auVar23._28_4_ = iVar3;
        auVar24._4_4_ = iVar15;
        auVar24._0_4_ = iVar15;
        auVar24._8_4_ = iVar15;
        auVar24._12_4_ = iVar15;
        auVar24._16_4_ = iVar15;
        auVar24._20_4_ = iVar15;
        auVar24._24_4_ = iVar15;
        auVar24._28_4_ = iVar15;
        auVar25._4_4_ = iVar20;
        auVar25._0_4_ = iVar20;
        auVar25._8_4_ = iVar20;
        auVar25._12_4_ = iVar20;
        auVar25._16_4_ = iVar20;
        auVar25._20_4_ = iVar20;
        auVar25._24_4_ = iVar20;
        auVar25._28_4_ = iVar20;
        auVar26._4_4_ = iVar4;
        auVar26._0_4_ = iVar4;
        auVar26._8_4_ = iVar4;
        auVar26._12_4_ = iVar4;
        auVar26._16_4_ = iVar4;
        auVar26._20_4_ = iVar4;
        auVar26._24_4_ = iVar4;
        auVar26._28_4_ = iVar4;
        auVar27._4_4_ = iVar12;
        auVar27._0_4_ = iVar12;
        auVar27._8_4_ = iVar12;
        auVar27._12_4_ = iVar12;
        auVar27._16_4_ = iVar12;
        auVar27._20_4_ = iVar12;
        auVar27._24_4_ = iVar12;
        auVar27._28_4_ = iVar12;
        do {
          auVar36 = *(undefined1 (*) [32])(param_4 + uVar19 * 4);
          auVar38 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar19 * 4);
          auVar7 = vshufps_avx(auVar36,auVar38,0x88);
          auVar8 = vshufps_avx(auVar36,auVar38,0xdd);
          auVar36 = vphaddd_avx2(auVar36,auVar38);
          auVar38 = vpermpd_avx2(auVar7,0xd8);
          auVar7 = vpermpd_avx2(auVar8,0xd8);
          uVar18 = (uint)((ulong)auVar28._0_8_ >> 0x20);
          auVar8 = vpermq_avx2(auVar36,0xd8);
          auVar36._0_4_ = (auVar7._0_4_ & uVar17) + (auVar38._0_4_ & uVar17);
          auVar36._4_4_ = (auVar7._4_4_ & uVar18) + (auVar38._4_4_ & uVar18);
          auVar36._8_4_ = (auVar7._8_4_ & auVar28._8_4_) + (auVar38._8_4_ & auVar28._8_4_);
          auVar36._12_4_ = (auVar7._12_4_ & auVar29._12_4_) + (auVar38._12_4_ & auVar29._12_4_);
          auVar36._16_4_ = (auVar7._16_4_ & auVar30._16_4_) + (auVar38._16_4_ & auVar30._16_4_);
          auVar36._20_4_ = (auVar7._20_4_ & auVar31._20_4_) + (auVar38._20_4_ & auVar31._20_4_);
          auVar36._24_4_ = (auVar7._24_4_ & auVar32._24_4_) + (auVar38._24_4_ & auVar32._24_4_);
          auVar36._28_4_ = (auVar7._28_4_ & auVar33._28_4_) + (auVar38._28_4_ & auVar33._28_4_);
          auVar38 = vpsubd_avx2(auVar8,auVar36);
          auVar36 = vpand_avx2(auVar36,auVar35);
          auVar37 = vpsrld_avx2(auVar38,0x10);
          auVar38 = vpand_avx2(auVar38,auVar34);
          auVar7 = vpmulld_avx2(auVar36,auVar23);
          auVar8 = vpmulld_avx2(auVar36,auVar26);
          auVar9 = vpmulld_avx2(auVar38,auVar22);
          auVar10 = vpmulld_avx2(auVar38,auVar25);
          auVar36 = vpand_avx2(auVar37,auVar34);
          auVar37 = vpmulld_avx2(auVar36,auVar24);
          auVar36 = vpmulld_avx2(auVar36,auVar27);
          auVar38._0_4_ = auVar7._0_4_ + auVar9._0_4_ + auVar37._0_4_ + iVar11;
          auVar38._4_4_ = auVar7._4_4_ + auVar9._4_4_ + auVar37._4_4_ + iVar11;
          auVar38._8_4_ = auVar7._8_4_ + auVar9._8_4_ + auVar37._8_4_ + iVar11;
          auVar38._12_4_ = auVar7._12_4_ + auVar9._12_4_ + auVar37._12_4_ + iVar11;
          auVar38._16_4_ = auVar7._16_4_ + auVar9._16_4_ + auVar37._16_4_ + iVar11;
          auVar38._20_4_ = auVar7._20_4_ + auVar9._20_4_ + auVar37._20_4_ + iVar11;
          auVar38._24_4_ = auVar7._24_4_ + auVar9._24_4_ + auVar37._24_4_ + iVar11;
          auVar38._28_4_ = auVar7._28_4_ + auVar9._28_4_ + auVar37._28_4_ + iVar11;
          auVar7._0_4_ = auVar8._0_4_ + auVar10._0_4_ + auVar36._0_4_ + iVar11;
          auVar7._4_4_ = auVar8._4_4_ + auVar10._4_4_ + auVar36._4_4_ + iVar11;
          auVar7._8_4_ = auVar8._8_4_ + auVar10._8_4_ + auVar36._8_4_ + iVar11;
          auVar7._12_4_ = auVar8._12_4_ + auVar10._12_4_ + auVar36._12_4_ + iVar11;
          auVar7._16_4_ = auVar8._16_4_ + auVar10._16_4_ + auVar36._16_4_ + iVar11;
          auVar7._20_4_ = auVar8._20_4_ + auVar10._20_4_ + auVar36._20_4_ + iVar11;
          auVar7._24_4_ = auVar8._24_4_ + auVar10._24_4_ + auVar36._24_4_ + iVar11;
          auVar7._28_4_ = auVar8._28_4_ + auVar10._28_4_ + auVar36._28_4_ + iVar11;
          auVar38 = vpsrld_avx2(auVar38,0x12);
          auVar36 = vpsrld_avx2(auVar7,0x12);
          auVar5 = vpackusdw_avx(auVar38._0_16_,auVar38._16_16_);
          auVar6 = vpackusdw_avx(auVar36._0_16_,auVar36._16_16_);
          *(undefined1 (*) [16])(param_1 + uVar19) = auVar5;
          *(undefined1 (*) [16])(param_2 + uVar19) = auVar6;
          uVar19 = uVar19 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar19);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    do {
      uVar17 = *(uint *)(param_4 + 4 + uVar14 * 8);
      uVar18 = *(uint *)(param_4 + uVar14 * 8);
      uVar21 = (uVar17 & 0xff00ff00) + (uVar18 & 0xff00ff00);
      uVar18 = (uVar17 + uVar18) - uVar21;
      uVar21 = uVar21 & 0x1ff00;
      uVar17 = uVar18 >> 0x10 & 0x1ff;
      uVar18 = uVar18 & 0x1ff;
      *(ushort *)(param_1 + uVar14 * 2) =
           (ushort)(uVar21 * iVar3 + -0x7ffe0000 + uVar17 * iVar15 + uVar18 * iVar16 >> 0x12);
      *(ushort *)(param_2 + uVar14 * 2) =
           (ushort)(uVar21 * iVar4 + -0x7ffe0000 + uVar17 * iVar12 + uVar18 * iVar20 >> 0x12);
      uVar14 = uVar14 + 1;
    } while (uVar13 != uVar14);
  }
  return;
}

