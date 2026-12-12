/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24ToUV_half_c(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined8 param_3,
                     undefined1 (*param_4) [32],undefined8 param_5,uint param_6,long param_7)

{
  undefined1 auVar1 [16];
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  int iVar25;
  byte *pbVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 (*pauVar29) [32];
  ulong uVar30;
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  
  iVar25 = _UNK_005e4d00;
  auVar24 = _UNK_005e35a0;
  if (0 < (int)param_6) {
    uVar30 = (ulong)param_6;
    iVar8 = *(int *)(param_7 + 0xc);
    iVar9 = *(int *)(param_7 + 0x10);
    iVar10 = *(int *)(param_7 + 0x14);
    iVar11 = *(int *)(param_7 + 0x18);
    iVar12 = *(int *)(param_7 + 0x1c);
    iVar13 = *(int *)(param_7 + 0x20);
    if (param_6 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = 0;
      if ((((undefined1 (*) [32])(*param_2 + uVar30 * 2) <= param_1 ||
            (undefined1 (*) [32])(*param_1 + uVar30 * 2) <= param_2) &&
          ((undefined1 (*) [32])(*param_4 + uVar30 * 6) <= param_1 ||
           (undefined1 (*) [32])(*param_1 + uVar30 * 2) <= param_4)) &&
         ((undefined1 (*) [32])(*param_4 + uVar30 * 6) <= param_2 ||
          (undefined1 (*) [32])(*param_2 + uVar30 * 2) <= param_4)) {
        uVar28 = 0;
        uVar27 = (ulong)(param_6 & 0x7ffffff8);
        auVar31._4_4_ = iVar8;
        auVar31._0_4_ = iVar8;
        auVar31._8_4_ = iVar8;
        auVar31._12_4_ = iVar8;
        auVar31._16_4_ = iVar8;
        auVar31._20_4_ = iVar8;
        auVar31._24_4_ = iVar8;
        auVar31._28_4_ = iVar8;
        auVar32._4_4_ = iVar9;
        auVar32._0_4_ = iVar9;
        auVar32._8_4_ = iVar9;
        auVar32._12_4_ = iVar9;
        auVar32._16_4_ = iVar9;
        auVar32._20_4_ = iVar9;
        auVar32._24_4_ = iVar9;
        auVar32._28_4_ = iVar9;
        auVar33._4_4_ = iVar10;
        auVar33._0_4_ = iVar10;
        auVar33._8_4_ = iVar10;
        auVar33._12_4_ = iVar10;
        auVar33._16_4_ = iVar10;
        auVar33._20_4_ = iVar10;
        auVar33._24_4_ = iVar10;
        auVar33._28_4_ = iVar10;
        auVar34._4_4_ = iVar11;
        auVar34._0_4_ = iVar11;
        auVar34._8_4_ = iVar11;
        auVar34._12_4_ = iVar11;
        auVar34._16_4_ = iVar11;
        auVar34._20_4_ = iVar11;
        auVar34._24_4_ = iVar11;
        auVar34._28_4_ = iVar11;
        auVar35._4_4_ = iVar12;
        auVar35._0_4_ = iVar12;
        auVar35._8_4_ = iVar12;
        auVar35._12_4_ = iVar12;
        auVar35._16_4_ = iVar12;
        auVar35._20_4_ = iVar12;
        auVar35._24_4_ = iVar12;
        auVar35._28_4_ = iVar12;
        auVar36._4_4_ = iVar13;
        auVar36._0_4_ = iVar13;
        auVar36._8_4_ = iVar13;
        auVar36._12_4_ = iVar13;
        auVar36._16_4_ = iVar13;
        auVar36._20_4_ = iVar13;
        auVar36._24_4_ = iVar13;
        auVar36._28_4_ = iVar13;
        pauVar29 = param_4;
        do {
          auVar38 = *pauVar29;
          auVar1 = *(undefined1 (*) [16])pauVar29[1];
          pauVar29 = (undefined1 (*) [32])(pauVar29[1] + 0x10);
          auVar37 = vpblendw_avx2(auVar38,ZEXT1632(auVar1),0x24);
          auVar14 = vpshufb_avx(auVar37._0_16_,_UNK_005b1ba0);
          auVar15 = vpshufb_avx(auVar37._16_16_,_UNK_005b0950);
          auVar16 = vpshufb_avx(auVar37._16_16_,_UNK_005b1bb0);
          auVar17 = vpshufb_avx(auVar37._0_16_,_UNK_005b18e0);
          auVar16 = vpor_avx(auVar17,auVar16);
          auVar37 = vpblendw_avx2(auVar38,ZEXT1632(auVar1),0x49);
          auVar14 = vpor_avx(auVar14,auVar15);
          auVar15 = vpshufb_avx(auVar37._0_16_,_UNK_005b2340);
          auVar38 = vpblendw_avx2(auVar38,ZEXT1632(auVar1),0x92);
          auVar1 = vpshufb_avx(auVar37._16_16_,_UNK_005b1bc0);
          auVar17 = vpshufb_avx(auVar37._0_16_,_UNK_005b0180);
          auVar19 = vpmovzxbd_avx2(auVar16);
          auVar1 = vpor_avx(auVar15,auVar1);
          auVar16 = vpshufb_avx(auVar37._16_16_,_UNK_005b11e0);
          auVar15 = vpshufb_avx(auVar38._0_16_,_UNK_005b2200);
          auVar18 = vpshufb_avx(auVar38._0_16_,_UNK_005b0430);
          auVar20 = vpmovzxbd_avx2(auVar1);
          auVar1 = vpor_avx(auVar17,auVar16);
          auVar16 = vpshufb_avx(auVar38._16_16_,_UNK_005b1600);
          auVar17 = vpshufb_avx(auVar38._16_16_,_UNK_005b0ef0);
          auVar37 = vpmovzxbd_avx2(auVar1);
          auVar1 = vpor_avx(auVar18,auVar17);
          auVar21 = vpmovzxbd_avx2(auVar14);
          auVar16 = vpor_avx(auVar15,auVar16);
          auVar22 = vpmovzxbd_avx2(auVar1);
          auVar38._0_4_ = auVar21._0_4_ + auVar37._0_4_;
          auVar38._4_4_ = auVar21._4_4_ + auVar37._4_4_;
          auVar38._8_4_ = auVar21._8_4_ + auVar37._8_4_;
          auVar38._12_4_ = auVar21._12_4_ + auVar37._12_4_;
          auVar38._16_4_ = auVar21._16_4_ + auVar37._16_4_;
          auVar38._20_4_ = auVar21._20_4_ + auVar37._20_4_;
          auVar38._24_4_ = auVar21._24_4_ + auVar37._24_4_;
          auVar38._28_4_ = auVar21._28_4_ + auVar37._28_4_;
          auVar21 = vpmovzxbd_avx2(auVar16);
          auVar37._0_4_ = auVar22._0_4_ + auVar20._0_4_;
          auVar37._4_4_ = auVar22._4_4_ + auVar20._4_4_;
          auVar37._8_4_ = auVar22._8_4_ + auVar20._8_4_;
          auVar37._12_4_ = auVar22._12_4_ + auVar20._12_4_;
          auVar37._16_4_ = auVar22._16_4_ + auVar20._16_4_;
          auVar37._20_4_ = auVar22._20_4_ + auVar20._20_4_;
          auVar37._24_4_ = auVar22._24_4_ + auVar20._24_4_;
          auVar37._28_4_ = auVar22._28_4_ + auVar20._28_4_;
          auVar22 = vpmulld_avx2(auVar38,auVar31);
          auVar38 = vpmulld_avx2(auVar38,auVar34);
          auVar20._0_4_ = auVar21._0_4_ + auVar19._0_4_;
          auVar20._4_4_ = auVar21._4_4_ + auVar19._4_4_;
          auVar20._8_4_ = auVar21._8_4_ + auVar19._8_4_;
          auVar20._12_4_ = auVar21._12_4_ + auVar19._12_4_;
          auVar20._16_4_ = auVar21._16_4_ + auVar19._16_4_;
          auVar20._20_4_ = auVar21._20_4_ + auVar19._20_4_;
          auVar20._24_4_ = auVar21._24_4_ + auVar19._24_4_;
          auVar20._28_4_ = auVar21._28_4_ + auVar19._28_4_;
          auVar21 = vpmulld_avx2(auVar20,auVar32);
          auVar20 = vpmulld_avx2(auVar20,auVar35);
          auVar23 = vpmulld_avx2(auVar37,auVar33);
          auVar37 = vpmulld_avx2(auVar37,auVar36);
          auVar19._0_4_ = auVar22._0_4_ + auVar21._0_4_ + auVar23._0_4_ + iVar25;
          auVar19._4_4_ = auVar22._4_4_ + auVar21._4_4_ + auVar23._4_4_ + iVar25;
          auVar19._8_4_ = auVar22._8_4_ + auVar21._8_4_ + auVar23._8_4_ + iVar25;
          auVar19._12_4_ = auVar22._12_4_ + auVar21._12_4_ + auVar23._12_4_ + iVar25;
          auVar19._16_4_ = auVar22._16_4_ + auVar21._16_4_ + auVar23._16_4_ + iVar25;
          auVar19._20_4_ = auVar22._20_4_ + auVar21._20_4_ + auVar23._20_4_ + iVar25;
          auVar19._24_4_ = auVar22._24_4_ + auVar21._24_4_ + auVar23._24_4_ + iVar25;
          auVar19._28_4_ = auVar22._28_4_ + auVar21._28_4_ + auVar23._28_4_ + iVar25;
          auVar21._0_4_ = auVar20._0_4_ + auVar38._0_4_ + iVar25 + auVar37._0_4_;
          auVar21._4_4_ = auVar20._4_4_ + auVar38._4_4_ + iVar25 + auVar37._4_4_;
          auVar21._8_4_ = auVar20._8_4_ + auVar38._8_4_ + iVar25 + auVar37._8_4_;
          auVar21._12_4_ = auVar20._12_4_ + auVar38._12_4_ + iVar25 + auVar37._12_4_;
          auVar21._16_4_ = auVar20._16_4_ + auVar38._16_4_ + iVar25 + auVar37._16_4_;
          auVar21._20_4_ = auVar20._20_4_ + auVar38._20_4_ + iVar25 + auVar37._20_4_;
          auVar21._24_4_ = auVar20._24_4_ + auVar38._24_4_ + iVar25 + auVar37._24_4_;
          auVar21._28_4_ = auVar20._28_4_ + auVar38._28_4_ + iVar25 + auVar37._28_4_;
          auVar38 = vpsrld_avx2(auVar19,10);
          auVar37 = vpsrld_avx2(auVar21,10);
          auVar38 = vpshufb_avx2(auVar38,auVar24);
          auVar37 = vpshufb_avx2(auVar37,auVar24);
          auVar38 = vpermq_avx2(auVar38,0xe8);
          auVar37 = vpermq_avx2(auVar37,0xe8);
          *(undefined1 (*) [16])(*param_1 + uVar28) = auVar38._0_16_;
          *(undefined1 (*) [16])(*param_2 + uVar28) = auVar37._0_16_;
          uVar28 = uVar28 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar28);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    pbVar26 = *param_4 + uVar27 * 6 + 5;
    do {
      bVar2 = pbVar26[-4];
      bVar3 = pbVar26[-1];
      bVar4 = pbVar26[-5];
      bVar5 = pbVar26[-2];
      bVar6 = *pbVar26;
      bVar7 = pbVar26[-3];
      pbVar26 = pbVar26 + 6;
      *(short *)(*param_1 + uVar27 * 2) =
           (short)(((uint)bVar6 + (uint)bVar7) * iVar10 + 0x800200 +
                   ((uint)bVar3 + (uint)bVar2) * iVar9 + ((uint)bVar5 + (uint)bVar4) * iVar8 >> 10);
      *(short *)(*param_2 + uVar27 * 2) =
           (short)(((uint)bVar6 + (uint)bVar7) * iVar13 + 0x800200 +
                   ((uint)bVar3 + (uint)bVar2) * iVar12 + ((uint)bVar5 + (uint)bVar4) * iVar11 >> 10
                  );
      uVar27 = uVar27 + 1;
    } while (uVar30 != uVar27);
  }
  return;
}

