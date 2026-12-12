/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48LEToUV_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3,
                  undefined1 (*param_4) [16],undefined8 param_5,uint param_6,long param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  int iVar24;
  ushort *puVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 (*pauVar28) [16];
  ulong uVar29;
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  
  iVar24 = _UNK_005e4d28;
  auVar23 = _UNK_005e35a0;
  auVar22 = _UNK_005b1ef0;
  auVar21 = _UNK_005b1730;
  auVar20 = _UNK_005b0970;
  if (0 < (int)param_6) {
    uVar29 = (ulong)param_6;
    iVar7 = *(int *)(param_7 + 0xc);
    iVar8 = *(int *)(param_7 + 0x10);
    iVar9 = *(int *)(param_7 + 0x18);
    iVar10 = *(int *)(param_7 + 0x1c);
    iVar11 = *(int *)(param_7 + 0x20);
    iVar12 = *(int *)(param_7 + 0x14);
    if (param_6 < 8) {
      uVar26 = 0;
    }
    else {
      uVar26 = 0;
      if ((((undefined1 (*) [16])(*param_2 + uVar29 * 2) <= param_1 ||
            (undefined1 (*) [16])(*param_1 + uVar29 * 2) <= param_2) &&
          ((undefined1 (*) [16])(*param_4 + uVar29 * 6) <= param_1 ||
           (undefined1 (*) [16])(*param_1 + uVar29 * 2) <= param_4)) &&
         ((undefined1 (*) [16])(*param_4 + uVar29 * 6) <= param_2 ||
          (undefined1 (*) [16])(*param_2 + uVar29 * 2) <= param_4)) {
        uVar27 = 0;
        uVar26 = (ulong)(param_6 & 0x7ffffff8);
        auVar30._4_4_ = iVar7;
        auVar30._0_4_ = iVar7;
        auVar30._8_4_ = iVar7;
        auVar30._12_4_ = iVar7;
        auVar30._16_4_ = iVar7;
        auVar30._20_4_ = iVar7;
        auVar30._24_4_ = iVar7;
        auVar30._28_4_ = iVar7;
        auVar31._4_4_ = iVar8;
        auVar31._0_4_ = iVar8;
        auVar31._8_4_ = iVar8;
        auVar31._12_4_ = iVar8;
        auVar31._16_4_ = iVar8;
        auVar31._20_4_ = iVar8;
        auVar31._24_4_ = iVar8;
        auVar31._28_4_ = iVar8;
        auVar32._4_4_ = iVar12;
        auVar32._0_4_ = iVar12;
        auVar32._8_4_ = iVar12;
        auVar32._12_4_ = iVar12;
        auVar32._16_4_ = iVar12;
        auVar32._20_4_ = iVar12;
        auVar32._24_4_ = iVar12;
        auVar32._28_4_ = iVar12;
        auVar33._4_4_ = iVar9;
        auVar33._0_4_ = iVar9;
        auVar33._8_4_ = iVar9;
        auVar33._12_4_ = iVar9;
        auVar33._16_4_ = iVar9;
        auVar33._20_4_ = iVar9;
        auVar33._24_4_ = iVar9;
        auVar33._28_4_ = iVar9;
        auVar34._4_4_ = iVar10;
        auVar34._0_4_ = iVar10;
        auVar34._8_4_ = iVar10;
        auVar34._12_4_ = iVar10;
        auVar34._16_4_ = iVar10;
        auVar34._20_4_ = iVar10;
        auVar34._24_4_ = iVar10;
        auVar34._28_4_ = iVar10;
        auVar35._4_4_ = iVar11;
        auVar35._0_4_ = iVar11;
        auVar35._8_4_ = iVar11;
        auVar35._12_4_ = iVar11;
        auVar35._16_4_ = iVar11;
        auVar35._20_4_ = iVar11;
        auVar35._24_4_ = iVar11;
        auVar35._28_4_ = iVar11;
        pauVar28 = param_4;
        do {
          auVar1 = *pauVar28;
          auVar2 = pauVar28[2];
          auVar3 = pauVar28[1];
          pauVar28 = pauVar28 + 3;
          auVar13 = vpblendw_avx(auVar1,auVar2,0x24);
          auVar14 = vpblendw_avx(auVar1,auVar2,0x49);
          auVar1 = vpblendw_avx(auVar1,auVar2,0x92);
          auVar2 = vpblendw_avx(auVar13,auVar3,0x92);
          auVar13 = vpblendw_avx(auVar14,auVar3,0x24);
          auVar1 = vpblendw_avx(auVar1,auVar3,0x49);
          auVar2 = vpshufb_avx(auVar2,auVar21);
          auVar3 = vpshufb_avx(auVar13,auVar20);
          auVar1 = vpshufb_avx(auVar1,auVar22);
          auVar37 = vpmovzxwd_avx2(auVar2);
          auVar36 = vpmovzxwd_avx2(auVar3);
          auVar15 = vpmovzxwd_avx2(auVar1);
          auVar16 = vpmulld_avx2(auVar30,auVar37);
          auVar17 = vpmulld_avx2(auVar31,auVar36);
          auVar18 = vpmulld_avx2(auVar33,auVar37);
          auVar19 = vpmulld_avx2(auVar34,auVar36);
          auVar36 = vpmulld_avx2(auVar32,auVar15);
          auVar15 = vpmulld_avx2(auVar35,auVar15);
          auVar37._0_4_ = auVar16._0_4_ + auVar17._0_4_ + auVar36._0_4_ + iVar24;
          auVar37._4_4_ = auVar16._4_4_ + auVar17._4_4_ + auVar36._4_4_ + iVar24;
          auVar37._8_4_ = auVar16._8_4_ + auVar17._8_4_ + auVar36._8_4_ + iVar24;
          auVar37._12_4_ = auVar16._12_4_ + auVar17._12_4_ + auVar36._12_4_ + iVar24;
          auVar37._16_4_ = auVar16._16_4_ + auVar17._16_4_ + auVar36._16_4_ + iVar24;
          auVar37._20_4_ = auVar16._20_4_ + auVar17._20_4_ + auVar36._20_4_ + iVar24;
          auVar37._24_4_ = auVar16._24_4_ + auVar17._24_4_ + auVar36._24_4_ + iVar24;
          auVar37._28_4_ = auVar16._28_4_ + auVar17._28_4_ + auVar36._28_4_ + iVar24;
          auVar36._0_4_ = auVar18._0_4_ + auVar19._0_4_ + auVar15._0_4_ + iVar24;
          auVar36._4_4_ = auVar18._4_4_ + auVar19._4_4_ + auVar15._4_4_ + iVar24;
          auVar36._8_4_ = auVar18._8_4_ + auVar19._8_4_ + auVar15._8_4_ + iVar24;
          auVar36._12_4_ = auVar18._12_4_ + auVar19._12_4_ + auVar15._12_4_ + iVar24;
          auVar36._16_4_ = auVar18._16_4_ + auVar19._16_4_ + auVar15._16_4_ + iVar24;
          auVar36._20_4_ = auVar18._20_4_ + auVar19._20_4_ + auVar15._20_4_ + iVar24;
          auVar36._24_4_ = auVar18._24_4_ + auVar19._24_4_ + auVar15._24_4_ + iVar24;
          auVar36._28_4_ = auVar18._28_4_ + auVar19._28_4_ + auVar15._28_4_ + iVar24;
          auVar37 = vpsrld_avx2(auVar37,0xf);
          auVar36 = vpsrld_avx2(auVar36,0xf);
          auVar37 = vpshufb_avx2(auVar37,auVar23);
          auVar36 = vpshufb_avx2(auVar36,auVar23);
          auVar37 = vpermq_avx2(auVar37,0xe8);
          auVar36 = vpermq_avx2(auVar36,0xe8);
          *(undefined1 (*) [16])(*param_1 + uVar27) = auVar37._0_16_;
          *(undefined1 (*) [16])(*param_2 + uVar27) = auVar36._0_16_;
          uVar27 = uVar27 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar27);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    puVar25 = (ushort *)(*param_4 + uVar26 * 6 + 4);
    do {
      uVar4 = puVar25[-2];
      uVar5 = puVar25[-1];
      uVar6 = *puVar25;
      puVar25 = puVar25 + 3;
      *(short *)(*param_1 + uVar26 * 2) =
           (short)(iVar12 * (uint)uVar6 + 0x40004000 + iVar8 * (uint)uVar5 + iVar7 * (uint)uVar4 >>
                  0xf);
      *(short *)(*param_2 + uVar26 * 2) =
           (short)((uint)uVar6 * iVar11 + 0x40004000 + (uint)uVar5 * iVar10 + (uint)uVar4 * iVar9 >>
                  0xf);
      uVar26 = uVar26 + 1;
    } while (uVar29 != uVar26);
  }
  return;
}

