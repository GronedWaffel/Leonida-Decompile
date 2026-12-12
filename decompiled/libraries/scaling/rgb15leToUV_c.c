/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15leToUV_c(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                  uint param_6,long param_7)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  ulong uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  ulong uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  
  iVar21 = _UNK_005e4cc0;
  if ((int)param_6 < 1) {
    return;
  }
  iVar3 = *(int *)(param_7 + 0xc);
  iVar4 = *(int *)(param_7 + 0x18);
  iVar27 = *(int *)(param_7 + 0x10) * 0x20;
  iVar25 = *(int *)(param_7 + 0x14) * 0x400;
  iVar22 = *(int *)(param_7 + 0x1c) * 0x20;
  iVar23 = *(int *)(param_7 + 0x20) * 0x400;
  if ((param_6 < 4) ||
     ((ulong)(param_2 - param_4) < 0x20 ||
      ((ulong)(param_1 - param_4) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar24 = 0;
  }
  else {
    if (param_6 < 0x10) {
      uVar29 = 0;
    }
    else {
      auVar45._4_4_ = _UNK_005e4ae4;
      auVar45._0_4_ = _UNK_005e4ae4;
      auVar45._8_4_ = _UNK_005e4ae4;
      auVar45._12_4_ = _UNK_005e4ae4;
      auVar45._16_4_ = _UNK_005e4ae4;
      auVar45._20_4_ = _UNK_005e4ae4;
      auVar45._24_4_ = _UNK_005e4ae4;
      auVar45._28_4_ = _UNK_005e4ae4;
      auVar46._4_4_ = _UNK_005e4b28;
      auVar46._0_4_ = _UNK_005e4b28;
      auVar46._8_4_ = _UNK_005e4b28;
      auVar46._12_4_ = _UNK_005e4b28;
      auVar46._16_4_ = _UNK_005e4b28;
      auVar46._20_4_ = _UNK_005e4b28;
      auVar46._24_4_ = _UNK_005e4b28;
      auVar46._28_4_ = _UNK_005e4b28;
      auVar47._4_4_ = _UNK_005e4b6c;
      auVar47._0_4_ = _UNK_005e4b6c;
      auVar47._8_4_ = _UNK_005e4b6c;
      auVar47._12_4_ = _UNK_005e4b6c;
      auVar47._16_4_ = _UNK_005e4b6c;
      auVar47._20_4_ = _UNK_005e4b6c;
      auVar47._24_4_ = _UNK_005e4b6c;
      auVar47._28_4_ = _UNK_005e4b6c;
      auVar43._4_4_ = iVar22;
      auVar43._0_4_ = iVar22;
      auVar43._8_4_ = iVar22;
      auVar43._12_4_ = iVar22;
      auVar43._16_4_ = iVar22;
      auVar43._20_4_ = iVar22;
      auVar43._24_4_ = iVar22;
      auVar43._28_4_ = iVar22;
      auVar44._4_4_ = iVar23;
      auVar44._0_4_ = iVar23;
      auVar44._8_4_ = iVar23;
      auVar44._12_4_ = iVar23;
      auVar44._16_4_ = iVar23;
      auVar44._20_4_ = iVar23;
      auVar44._24_4_ = iVar23;
      auVar44._28_4_ = iVar23;
      uVar29 = 0;
      uVar24 = (ulong)(param_6 & 0x7ffffff0);
      do {
        auVar12 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_4 + 0x10 + uVar29));
        auVar16._4_4_ = iVar3;
        auVar16._0_4_ = iVar3;
        auVar16._8_4_ = iVar3;
        auVar16._12_4_ = iVar3;
        auVar16._16_4_ = iVar3;
        auVar16._20_4_ = iVar3;
        auVar16._24_4_ = iVar3;
        auVar16._28_4_ = iVar3;
        auVar18._4_4_ = iVar27;
        auVar18._0_4_ = iVar27;
        auVar18._8_4_ = iVar27;
        auVar18._12_4_ = iVar27;
        auVar18._16_4_ = iVar27;
        auVar18._20_4_ = iVar27;
        auVar18._24_4_ = iVar27;
        auVar18._28_4_ = iVar27;
        auVar13 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_4 + uVar29));
        auVar38 = vpand_avx2(auVar46,auVar12);
        auVar32 = vpand_avx2(auVar45,auVar12);
        auVar12 = vpand_avx2(auVar47,auVar12);
        auVar10 = vpand_avx2(auVar46,auVar13);
        auVar11 = vpand_avx2(auVar45,auVar13);
        auVar13 = vpand_avx2(auVar47,auVar13);
        auVar14 = vpmulld_avx2(auVar12,auVar16);
        auVar15 = vpmulld_avx2(auVar18,auVar38);
        auVar16 = vpmulld_avx2(auVar13,auVar16);
        auVar17 = vpmulld_avx2(auVar43,auVar38);
        auVar18 = vpmulld_avx2(auVar18,auVar10);
        auVar19._4_4_ = iVar25;
        auVar19._0_4_ = iVar25;
        auVar19._8_4_ = iVar25;
        auVar19._12_4_ = iVar25;
        auVar19._16_4_ = iVar25;
        auVar19._20_4_ = iVar25;
        auVar19._24_4_ = iVar25;
        auVar19._28_4_ = iVar25;
        auVar10 = vpmulld_avx2(auVar43,auVar10);
        auVar40 = vpmulld_avx2(auVar19,auVar11);
        auVar11 = vpmulld_avx2(auVar44,auVar11);
        auVar38._0_4_ = auVar40._0_4_ + iVar21 + auVar18._0_4_ + auVar16._0_4_;
        auVar38._4_4_ = auVar40._4_4_ + iVar21 + auVar18._4_4_ + auVar16._4_4_;
        auVar38._8_4_ = auVar40._8_4_ + iVar21 + auVar18._8_4_ + auVar16._8_4_;
        auVar38._12_4_ = auVar40._12_4_ + iVar21 + auVar18._12_4_ + auVar16._12_4_;
        auVar38._16_4_ = auVar40._16_4_ + iVar21 + auVar18._16_4_ + auVar16._16_4_;
        auVar38._20_4_ = auVar40._20_4_ + iVar21 + auVar18._20_4_ + auVar16._20_4_;
        auVar38._24_4_ = auVar40._24_4_ + iVar21 + auVar18._24_4_ + auVar16._24_4_;
        auVar38._28_4_ = auVar40._28_4_ + iVar21 + auVar18._28_4_ + auVar16._28_4_;
        auVar16 = vpmulld_avx2(auVar19,auVar32);
        auVar18 = vpmulld_avx2(auVar44,auVar32);
        auVar40 = vpsrld_avx2(auVar38,0x10);
        auVar32._0_4_ = auVar16._0_4_ + iVar21 + auVar15._0_4_ + auVar14._0_4_;
        auVar32._4_4_ = auVar16._4_4_ + iVar21 + auVar15._4_4_ + auVar14._4_4_;
        auVar32._8_4_ = auVar16._8_4_ + iVar21 + auVar15._8_4_ + auVar14._8_4_;
        auVar32._12_4_ = auVar16._12_4_ + iVar21 + auVar15._12_4_ + auVar14._12_4_;
        auVar32._16_4_ = auVar16._16_4_ + iVar21 + auVar15._16_4_ + auVar14._16_4_;
        auVar32._20_4_ = auVar16._20_4_ + iVar21 + auVar15._20_4_ + auVar14._20_4_;
        auVar32._24_4_ = auVar16._24_4_ + iVar21 + auVar15._24_4_ + auVar14._24_4_;
        auVar32._28_4_ = auVar16._28_4_ + iVar21 + auVar15._28_4_ + auVar14._28_4_;
        auVar38 = vpsrld_avx2(auVar32,0x10);
        auVar38 = vpackusdw_avx2(auVar40,auVar38);
        auVar14._4_4_ = iVar4;
        auVar14._0_4_ = iVar4;
        auVar14._8_4_ = iVar4;
        auVar14._12_4_ = iVar4;
        auVar14._16_4_ = iVar4;
        auVar14._20_4_ = iVar4;
        auVar14._24_4_ = iVar4;
        auVar14._28_4_ = iVar4;
        auVar38 = vpermq_avx2(auVar38,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar29) = auVar38;
        auVar38 = vpmulld_avx2(auVar12,auVar14);
        auVar32 = vpmulld_avx2(auVar13,auVar14);
        auVar12._0_4_ = auVar10._0_4_ + auVar32._0_4_ + iVar21 + auVar11._0_4_;
        auVar12._4_4_ = auVar10._4_4_ + auVar32._4_4_ + iVar21 + auVar11._4_4_;
        auVar12._8_4_ = auVar10._8_4_ + auVar32._8_4_ + iVar21 + auVar11._8_4_;
        auVar12._12_4_ = auVar10._12_4_ + auVar32._12_4_ + iVar21 + auVar11._12_4_;
        auVar12._16_4_ = auVar10._16_4_ + auVar32._16_4_ + iVar21 + auVar11._16_4_;
        auVar12._20_4_ = auVar10._20_4_ + auVar32._20_4_ + iVar21 + auVar11._20_4_;
        auVar12._24_4_ = auVar10._24_4_ + auVar32._24_4_ + iVar21 + auVar11._24_4_;
        auVar12._28_4_ = auVar10._28_4_ + auVar32._28_4_ + iVar21 + auVar11._28_4_;
        auVar10._0_4_ = auVar17._0_4_ + auVar38._0_4_ + iVar21 + auVar18._0_4_;
        auVar10._4_4_ = auVar17._4_4_ + auVar38._4_4_ + iVar21 + auVar18._4_4_;
        auVar10._8_4_ = auVar17._8_4_ + auVar38._8_4_ + iVar21 + auVar18._8_4_;
        auVar10._12_4_ = auVar17._12_4_ + auVar38._12_4_ + iVar21 + auVar18._12_4_;
        auVar10._16_4_ = auVar17._16_4_ + auVar38._16_4_ + iVar21 + auVar18._16_4_;
        auVar10._20_4_ = auVar17._20_4_ + auVar38._20_4_ + iVar21 + auVar18._20_4_;
        auVar10._24_4_ = auVar17._24_4_ + auVar38._24_4_ + iVar21 + auVar18._24_4_;
        auVar10._28_4_ = auVar17._28_4_ + auVar38._28_4_ + iVar21 + auVar18._28_4_;
        auVar38 = vpsrld_avx2(auVar10,0x10);
        auVar32 = vpsrld_avx2(auVar12,0x10);
        auVar38 = vpackusdw_avx2(auVar32,auVar38);
        auVar38 = vpermq_avx2(auVar38,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar29) = auVar38;
        uVar29 = uVar29 + 0x20;
      } while ((param_6 >> 4) << 5 != uVar29);
      if ((param_6 & 0x7ffffff0) == param_6) {
        return;
      }
      uVar29 = uVar24;
      if ((param_6 & 0xc) == 0) goto code_r0x003dc1e0;
    }
    iVar21 = _UNK_005e4cc0;
    uVar20 = _UNK_005b20b0;
    auVar37._4_4_ = _UNK_005e4ae4;
    auVar37._0_4_ = _UNK_005e4ae4;
    auVar37._8_4_ = _UNK_005e4ae4;
    auVar37._12_4_ = _UNK_005e4ae4;
    auVar39._4_4_ = _UNK_005e4b28;
    auVar39._0_4_ = _UNK_005e4b28;
    auVar39._8_4_ = _UNK_005e4b28;
    auVar39._12_4_ = _UNK_005e4b28;
    auVar41._4_4_ = _UNK_005e4b6c;
    auVar41._0_4_ = _UNK_005e4b6c;
    auVar41._8_4_ = _UNK_005e4b6c;
    auVar41._12_4_ = _UNK_005e4b6c;
    auVar30._4_4_ = iVar3;
    auVar30._0_4_ = iVar3;
    auVar30._8_4_ = iVar3;
    auVar30._12_4_ = iVar3;
    auVar31._4_4_ = iVar27;
    auVar31._0_4_ = iVar27;
    auVar31._8_4_ = iVar27;
    auVar31._12_4_ = iVar27;
    auVar33._4_4_ = iVar25;
    auVar33._0_4_ = iVar25;
    auVar33._8_4_ = iVar25;
    auVar33._12_4_ = iVar25;
    auVar34._4_4_ = iVar4;
    auVar34._0_4_ = iVar4;
    auVar34._8_4_ = iVar4;
    auVar34._12_4_ = iVar4;
    auVar35._4_4_ = iVar22;
    auVar35._0_4_ = iVar22;
    auVar35._8_4_ = iVar22;
    auVar35._12_4_ = iVar22;
    auVar36._4_4_ = iVar23;
    auVar36._0_4_ = iVar23;
    auVar36._8_4_ = iVar23;
    auVar36._12_4_ = iVar23;
    uVar24 = (ulong)(param_6 & 0x7ffffffc);
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(param_4 + uVar29 * 2);
      auVar6 = vpmovzxwd_avx(auVar1);
      auVar1 = vpand_avx(auVar6,auVar39);
      auVar5 = vpand_avx(auVar6,auVar37);
      auVar6 = vpand_avx(auVar6,auVar41);
      auVar42 = vpmulld_avx(auVar6,auVar30);
      auVar7 = vpmulld_avx(auVar31,auVar1);
      auVar8 = vpmulld_avx(auVar6,auVar34);
      auVar1 = vpmulld_avx(auVar35,auVar1);
      auVar6 = vpmulld_avx(auVar33,auVar5);
      auVar9 = vpmulld_avx(auVar36,auVar5);
      auVar5._0_4_ = auVar7._0_4_ + auVar42._0_4_ + auVar6._0_4_ + iVar21;
      auVar5._4_4_ = auVar7._4_4_ + auVar42._4_4_ + auVar6._4_4_ + iVar21;
      auVar5._8_4_ = auVar7._8_4_ + auVar42._8_4_ + auVar6._8_4_ + iVar21;
      auVar5._12_4_ = auVar7._12_4_ + auVar42._12_4_ + auVar6._12_4_ + iVar21;
      auVar6._0_4_ = auVar1._0_4_ + auVar8._0_4_ + auVar9._0_4_ + iVar21;
      auVar6._4_4_ = auVar1._4_4_ + auVar8._4_4_ + auVar9._4_4_ + iVar21;
      auVar6._8_4_ = auVar1._8_4_ + auVar8._8_4_ + auVar9._8_4_ + iVar21;
      auVar6._12_4_ = auVar1._12_4_ + auVar8._12_4_ + auVar9._12_4_ + iVar21;
      auVar42._8_8_ = 0;
      auVar42._0_8_ = uVar20;
      auVar1 = vpshufb_avx(auVar5,auVar42);
      auVar5 = vpshufb_avx(auVar6,auVar42);
      *(long *)(param_1 + uVar29 * 2) = auVar1._0_8_;
      *(long *)(param_2 + uVar29 * 2) = auVar5._0_8_;
      uVar29 = uVar29 + 4;
    } while (uVar24 != uVar29);
    if ((param_6 & 0x7ffffffc) == param_6) {
      return;
    }
  }
code_r0x003dc1e0:
  do {
    uVar2 = *(ushort *)(param_4 + uVar24 * 2);
    uVar26 = uVar2 & 0x3e0;
    uVar28 = uVar2 & 0x1f;
    *(short *)(param_1 + uVar24 * 2) =
         (short)(iVar25 * uVar28 + 0x20008000 + iVar27 * uVar26 + (uVar2 & 0x7c00) * iVar3 >> 0x10);
    *(short *)(param_2 + uVar24 * 2) =
         (short)(uVar28 * iVar23 + 0x20008000 + uVar26 * iVar22 + (uVar2 & 0x7c00) * iVar4 >> 0x10);
    uVar24 = uVar24 + 1;
  } while (param_6 != uVar24);
  return;
}

