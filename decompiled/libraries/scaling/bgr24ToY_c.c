/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr24ToY_c(undefined1 (*param_1) [32],undefined1 *param_2,undefined8 param_3,undefined8 param_4
               ,uint param_5,ulong *param_6)

{
  byte *pbVar1;
  undefined1 (*pauVar2) [16];
  ushort uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ushort *puVar20;
  ulong uVar21;
  long lVar22;
  ulong *puVar23;
  undefined1 (*pauVar24) [32];
  undefined4 uVar25;
  undefined1 auVar26 [16];
  undefined4 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  
  iVar17 = _UNK_005e4b70;
  auVar7 = _UNK_005b2030;
  uVar21 = _UNK_005b0c80;
  if ((int)param_5 < 1) {
    return;
  }
  iVar4 = (int)param_6[1];
  uVar18 = (ulong)param_5;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = *param_6;
  if ((param_5 < 4) ||
     (param_1 < (undefined1 (*) [32])(param_2 + uVar18 * 3) && param_2 < *param_1 + uVar18 * 2)) {
    uVar19 = 0;
  }
  else {
    auVar8 = vpshufd_avx(auVar26,0x55);
    uVar25 = (undefined4)*param_6;
    if (param_5 < 0x10) {
      uVar21 = 0;
    }
    else {
      auVar30._4_4_ = uVar25;
      auVar30._0_4_ = uVar25;
      auVar30._8_4_ = uVar25;
      auVar30._12_4_ = uVar25;
      auVar30._16_4_ = uVar25;
      auVar30._20_4_ = uVar25;
      auVar30._24_4_ = uVar25;
      auVar30._28_4_ = uVar25;
      uVar27 = auVar8._0_4_;
      auVar31._4_4_ = uVar27;
      auVar31._0_4_ = uVar27;
      auVar31._8_4_ = uVar27;
      auVar31._12_4_ = uVar27;
      auVar31._16_4_ = uVar27;
      auVar31._20_4_ = uVar27;
      auVar31._24_4_ = uVar27;
      auVar31._28_4_ = uVar27;
      auVar32._4_4_ = iVar4;
      auVar32._0_4_ = iVar4;
      auVar32._8_4_ = iVar4;
      auVar32._12_4_ = iVar4;
      auVar32._16_4_ = iVar4;
      auVar32._20_4_ = iVar4;
      auVar32._24_4_ = iVar4;
      auVar32._28_4_ = iVar4;
      lVar22 = 0;
      uVar19 = (ulong)(param_5 & 0x7ffffff0);
      pauVar24 = param_1;
      do {
        pauVar2 = (undefined1 (*) [16])(param_2 + lVar22);
        lVar14 = lVar22 + 0x10;
        lVar15 = lVar22 + 0x20;
        lVar22 = lVar22 + 0x30;
        auVar33 = vpshufb_avx(*pauVar2,auVar7);
        auVar28 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar15),auVar7);
        auVar29 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar14),auVar7);
        auVar5 = vpalignr_avx(auVar33,auVar28,0xb);
        auVar33 = vpalignr_avx(auVar29,auVar33,0xb);
        auVar28 = vpalignr_avx(auVar28,auVar29,0xb);
        auVar36 = vpunpckhbw_avx(auVar28,auVar33);
        auVar28 = vpalignr_avx(auVar28,auVar5,0xb);
        auVar5 = vpalignr_avx(auVar5,auVar33,0xb);
        auVar37 = vpmovzxbd_avx2(auVar33);
        auVar29 = vpshufd_avx(auVar28,0xee);
        auVar38 = vpmovzxbd_avx2(auVar28);
        auVar5 = vpalignr_avx(auVar5,auVar5,10);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = uVar21;
        auVar33 = vpshufb_avx(auVar36,auVar33);
        auVar28 = vpshufd_avx(auVar5,0xee);
        auVar9 = vpmovzxbd_avx2(auVar5);
        auVar10 = vpmovzxbd_avx2(auVar29);
        auVar11 = vpmovzxbd_avx2(auVar33);
        auVar12 = vpmovzxbd_avx2(auVar28);
        auVar13 = vpmulld_avx2(auVar31,auVar37);
        auVar38 = vpmulld_avx2(auVar30,auVar38);
        auVar10 = vpmulld_avx2(auVar30,auVar10);
        auVar11 = vpmulld_avx2(auVar31,auVar11);
        auVar9 = vpmulld_avx2(auVar32,auVar9);
        auVar12 = vpmulld_avx2(auVar32,auVar12);
        auVar37._0_4_ = auVar9._0_4_ + auVar13._0_4_ + auVar38._0_4_ + iVar17;
        auVar37._4_4_ = auVar9._4_4_ + auVar13._4_4_ + auVar38._4_4_ + iVar17;
        auVar37._8_4_ = auVar9._8_4_ + auVar13._8_4_ + auVar38._8_4_ + iVar17;
        auVar37._12_4_ = auVar9._12_4_ + auVar13._12_4_ + auVar38._12_4_ + iVar17;
        auVar37._16_4_ = auVar9._16_4_ + auVar13._16_4_ + auVar38._16_4_ + iVar17;
        auVar37._20_4_ = auVar9._20_4_ + auVar13._20_4_ + auVar38._20_4_ + iVar17;
        auVar37._24_4_ = auVar9._24_4_ + auVar13._24_4_ + auVar38._24_4_ + iVar17;
        auVar37._28_4_ = auVar9._28_4_ + auVar13._28_4_ + auVar38._28_4_ + iVar17;
        auVar37 = vpsrld_avx2(auVar37,9);
        auVar37 = vpblendw_avx2(auVar37,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar38._0_4_ = auVar12._0_4_ + auVar10._0_4_ + iVar17 + auVar11._0_4_;
        auVar38._4_4_ = auVar12._4_4_ + auVar10._4_4_ + iVar17 + auVar11._4_4_;
        auVar38._8_4_ = auVar12._8_4_ + auVar10._8_4_ + iVar17 + auVar11._8_4_;
        auVar38._12_4_ = auVar12._12_4_ + auVar10._12_4_ + iVar17 + auVar11._12_4_;
        auVar38._16_4_ = auVar12._16_4_ + auVar10._16_4_ + iVar17 + auVar11._16_4_;
        auVar38._20_4_ = auVar12._20_4_ + auVar10._20_4_ + iVar17 + auVar11._20_4_;
        auVar38._24_4_ = auVar12._24_4_ + auVar10._24_4_ + iVar17 + auVar11._24_4_;
        auVar38._28_4_ = auVar12._28_4_ + auVar10._28_4_ + iVar17 + auVar11._28_4_;
        auVar38 = vpsrld_avx2(auVar38,9);
        auVar38 = vpblendw_avx2(auVar38,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar37 = vpackusdw_avx2(auVar37,auVar38);
        auVar37 = vpermq_avx2(auVar37,0xd8);
        *pauVar24 = auVar37;
        pauVar24 = pauVar24 + 1;
      } while (uVar19 * 3 != lVar22);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar21 = uVar19;
      if ((param_5 & 0xc) == 0) goto code_r0x003e4a7a;
    }
    iVar17 = _UNK_005e4b70;
    uVar16 = _UNK_005b1c50;
    auVar33 = _UNK_005b12a0;
    auVar5 = _UNK_005b0710;
    auVar7 = _UNK_005b04e0;
    auVar29._4_4_ = uVar25;
    auVar29._0_4_ = uVar25;
    auVar29._8_4_ = uVar25;
    auVar29._12_4_ = uVar25;
    auVar28._4_4_ = iVar4;
    auVar28._0_4_ = iVar4;
    auVar28._8_4_ = iVar4;
    auVar28._12_4_ = iVar4;
    uVar19 = (ulong)(param_5 & 0x7ffffffc);
    puVar23 = (ulong *)(param_2 + uVar21 * 3);
    do {
      auVar35._8_8_ = 0;
      auVar35._0_8_ = *puVar23;
      puVar23 = (ulong *)((long)puVar23 + 0xc);
      auVar36 = vpshufb_avx(auVar35,auVar5);
      auVar6 = vpshufb_avx(auVar35,auVar33);
      auVar34 = vpshufb_avx(auVar35,auVar7);
      auVar34 = vpmulld_avx(auVar29,auVar34);
      auVar35 = vpmulld_avx(auVar28,auVar36);
      auVar6 = vpmulld_avx(auVar8,auVar6);
      auVar36._0_4_ = auVar35._0_4_ + auVar6._0_4_ + auVar34._0_4_ + iVar17;
      auVar36._4_4_ = auVar35._4_4_ + auVar6._4_4_ + auVar34._4_4_ + iVar17;
      auVar36._8_4_ = auVar35._8_4_ + auVar6._8_4_ + auVar34._8_4_ + iVar17;
      auVar36._12_4_ = auVar35._12_4_ + auVar6._12_4_ + auVar34._12_4_ + iVar17;
      auVar36 = vpsrld_avx(auVar36,9);
      auVar34._8_8_ = 0;
      auVar34._0_8_ = uVar16;
      auVar36 = vpshufb_avx(auVar36,auVar34);
      *(long *)(*param_1 + uVar21 * 2) = auVar36._0_8_;
      uVar21 = uVar21 + 4;
    } while (uVar19 != uVar21);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e4a7a:
  auVar7 = vpshufd_avx(auVar26,0xe1);
  puVar20 = (ushort *)(param_2 + uVar19 * 3 + 1);
  do {
    uVar3 = *puVar20;
    pbVar1 = (byte *)((long)puVar20 + -1);
    puVar20 = (ushort *)((long)puVar20 + 3);
    auVar26 = vpmovzxbd_avx(ZEXT216(uVar3));
    auVar26 = vpmulld_avx(auVar7,auVar26);
    *(short *)(*param_1 + uVar19 * 2) =
         (short)(auVar26._4_4_ + 0x80100 + auVar26._0_4_ + (uint)*pbVar1 * iVar4 >> 9);
    uVar19 = uVar19 + 1;
  } while (uVar18 != uVar19);
  return;
}

