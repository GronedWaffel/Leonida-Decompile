/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb12leToUV_c(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                  uint param_6,long param_7)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  int iVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [32];
  
  iVar20 = _UNK_005e480c;
  if ((int)param_6 < 1) {
    return;
  }
  iVar2 = *(int *)(param_7 + 0xc);
  iVar3 = *(int *)(param_7 + 0x18);
  iVar26 = *(int *)(param_7 + 0x10) * 0x10;
  iVar24 = *(int *)(param_7 + 0x14) * 0x100;
  iVar21 = *(int *)(param_7 + 0x1c) * 0x10;
  iVar22 = *(int *)(param_7 + 0x20) * 0x100;
  if ((param_6 < 4) ||
     ((ulong)(param_2 - param_4) < 0x20 ||
      ((ulong)(param_1 - param_4) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar23 = 0;
  }
  else {
    if (param_6 < 0x10) {
      uVar28 = 0;
    }
    else {
      auVar43._4_4_ = _UNK_005e48e0;
      auVar43._0_4_ = _UNK_005e48e0;
      auVar43._8_4_ = _UNK_005e48e0;
      auVar43._12_4_ = _UNK_005e48e0;
      auVar43._16_4_ = _UNK_005e48e0;
      auVar43._20_4_ = _UNK_005e48e0;
      auVar43._24_4_ = _UNK_005e48e0;
      auVar43._28_4_ = _UNK_005e48e0;
      auVar44._4_4_ = _UNK_005e4ab4;
      auVar44._0_4_ = _UNK_005e4ab4;
      auVar44._8_4_ = _UNK_005e4ab4;
      auVar44._12_4_ = _UNK_005e4ab4;
      auVar44._16_4_ = _UNK_005e4ab4;
      auVar44._20_4_ = _UNK_005e4ab4;
      auVar44._24_4_ = _UNK_005e4ab4;
      auVar44._28_4_ = _UNK_005e4ab4;
      auVar46._4_4_ = _UNK_005e4c04;
      auVar46._0_4_ = _UNK_005e4c04;
      auVar46._8_4_ = _UNK_005e4c04;
      auVar46._12_4_ = _UNK_005e4c04;
      auVar46._16_4_ = _UNK_005e4c04;
      auVar46._20_4_ = _UNK_005e4c04;
      auVar46._24_4_ = _UNK_005e4c04;
      auVar46._28_4_ = _UNK_005e4c04;
      auVar42._4_4_ = iVar22;
      auVar42._0_4_ = iVar22;
      auVar42._8_4_ = iVar22;
      auVar42._12_4_ = iVar22;
      auVar42._16_4_ = iVar22;
      auVar42._20_4_ = iVar22;
      auVar42._24_4_ = iVar22;
      auVar42._28_4_ = iVar22;
      uVar28 = 0;
      uVar23 = (ulong)(param_6 & 0x7ffffff0);
      do {
        auVar40 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_4 + uVar28));
        auVar15._4_4_ = iVar2;
        auVar15._0_4_ = iVar2;
        auVar15._8_4_ = iVar2;
        auVar15._12_4_ = iVar2;
        auVar15._16_4_ = iVar2;
        auVar15._20_4_ = iVar2;
        auVar15._24_4_ = iVar2;
        auVar15._28_4_ = iVar2;
        auVar16._4_4_ = iVar26;
        auVar16._0_4_ = iVar26;
        auVar16._8_4_ = iVar26;
        auVar16._12_4_ = iVar26;
        auVar16._16_4_ = iVar26;
        auVar16._20_4_ = iVar26;
        auVar16._24_4_ = iVar26;
        auVar16._28_4_ = iVar26;
        auVar12 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_4 + 0x10 + uVar28));
        auVar9 = vpand_avx2(auVar44,auVar40);
        auVar38 = vpand_avx2(auVar43,auVar40);
        auVar10 = vpand_avx2(auVar46,auVar40);
        auVar11 = vpand_avx2(auVar44,auVar12);
        auVar40 = vpand_avx2(auVar43,auVar12);
        auVar12 = vpand_avx2(auVar46,auVar12);
        auVar13 = vpmulld_avx2(auVar10,auVar15);
        auVar14 = vpmulld_avx2(auVar16,auVar9);
        auVar15 = vpmulld_avx2(auVar12,auVar15);
        auVar16 = vpmulld_avx2(auVar16,auVar11);
        auVar18._4_4_ = iVar24;
        auVar18._0_4_ = iVar24;
        auVar18._8_4_ = iVar24;
        auVar18._12_4_ = iVar24;
        auVar18._16_4_ = iVar24;
        auVar18._20_4_ = iVar24;
        auVar18._24_4_ = iVar24;
        auVar18._28_4_ = iVar24;
        auVar30 = vpmulld_avx2(auVar18,auVar40);
        auVar17 = vpmulld_avx2(auVar42,auVar40);
        auVar40._0_4_ = auVar16._0_4_ + auVar15._0_4_ + auVar30._0_4_ + iVar20;
        auVar40._4_4_ = auVar16._4_4_ + auVar15._4_4_ + auVar30._4_4_ + iVar20;
        auVar40._8_4_ = auVar16._8_4_ + auVar15._8_4_ + auVar30._8_4_ + iVar20;
        auVar40._12_4_ = auVar16._12_4_ + auVar15._12_4_ + auVar30._12_4_ + iVar20;
        auVar40._16_4_ = auVar16._16_4_ + auVar15._16_4_ + auVar30._16_4_ + iVar20;
        auVar40._20_4_ = auVar16._20_4_ + auVar15._20_4_ + auVar30._20_4_ + iVar20;
        auVar40._24_4_ = auVar16._24_4_ + auVar15._24_4_ + auVar30._24_4_ + iVar20;
        auVar40._28_4_ = auVar16._28_4_ + auVar15._28_4_ + auVar30._28_4_ + iVar20;
        auVar15 = vpmulld_avx2(auVar18,auVar38);
        auVar16 = vpmulld_avx2(auVar42,auVar38);
        auVar40 = vpsrld_avx2(auVar40,0xd);
        auVar30 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar40 = vpblendw_avx2(auVar40,auVar30,0xaa);
        auVar38._0_4_ = auVar15._0_4_ + iVar20 + auVar14._0_4_ + auVar13._0_4_;
        auVar38._4_4_ = auVar15._4_4_ + iVar20 + auVar14._4_4_ + auVar13._4_4_;
        auVar38._8_4_ = auVar15._8_4_ + iVar20 + auVar14._8_4_ + auVar13._8_4_;
        auVar38._12_4_ = auVar15._12_4_ + iVar20 + auVar14._12_4_ + auVar13._12_4_;
        auVar38._16_4_ = auVar15._16_4_ + iVar20 + auVar14._16_4_ + auVar13._16_4_;
        auVar38._20_4_ = auVar15._20_4_ + iVar20 + auVar14._20_4_ + auVar13._20_4_;
        auVar38._24_4_ = auVar15._24_4_ + iVar20 + auVar14._24_4_ + auVar13._24_4_;
        auVar38._28_4_ = auVar15._28_4_ + iVar20 + auVar14._28_4_ + auVar13._28_4_;
        auVar14._4_4_ = iVar3;
        auVar14._0_4_ = iVar3;
        auVar14._8_4_ = iVar3;
        auVar14._12_4_ = iVar3;
        auVar14._16_4_ = iVar3;
        auVar14._20_4_ = iVar3;
        auVar14._24_4_ = iVar3;
        auVar14._28_4_ = iVar3;
        auVar38 = vpsrld_avx2(auVar38,0xd);
        auVar38 = vpblendw_avx2(auVar38,auVar30,0xaa);
        auVar40 = vpackusdw_avx2(auVar38,auVar40);
        auVar13._4_4_ = iVar21;
        auVar13._0_4_ = iVar21;
        auVar13._8_4_ = iVar21;
        auVar13._12_4_ = iVar21;
        auVar13._16_4_ = iVar21;
        auVar13._20_4_ = iVar21;
        auVar13._24_4_ = iVar21;
        auVar13._28_4_ = iVar21;
        auVar40 = vpermq_avx2(auVar40,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar28) = auVar40;
        auVar40 = vpmulld_avx2(auVar10,auVar14);
        auVar38 = vpmulld_avx2(auVar12,auVar14);
        auVar12 = vpmulld_avx2(auVar13,auVar9);
        auVar10 = vpmulld_avx2(auVar13,auVar11);
        auVar9._0_4_ = auVar10._0_4_ + auVar38._0_4_ + iVar20 + auVar17._0_4_;
        auVar9._4_4_ = auVar10._4_4_ + auVar38._4_4_ + iVar20 + auVar17._4_4_;
        auVar9._8_4_ = auVar10._8_4_ + auVar38._8_4_ + iVar20 + auVar17._8_4_;
        auVar9._12_4_ = auVar10._12_4_ + auVar38._12_4_ + iVar20 + auVar17._12_4_;
        auVar9._16_4_ = auVar10._16_4_ + auVar38._16_4_ + iVar20 + auVar17._16_4_;
        auVar9._20_4_ = auVar10._20_4_ + auVar38._20_4_ + iVar20 + auVar17._20_4_;
        auVar9._24_4_ = auVar10._24_4_ + auVar38._24_4_ + iVar20 + auVar17._24_4_;
        auVar9._28_4_ = auVar10._28_4_ + auVar38._28_4_ + iVar20 + auVar17._28_4_;
        auVar10._0_4_ = auVar12._0_4_ + auVar40._0_4_ + iVar20 + auVar16._0_4_;
        auVar10._4_4_ = auVar12._4_4_ + auVar40._4_4_ + iVar20 + auVar16._4_4_;
        auVar10._8_4_ = auVar12._8_4_ + auVar40._8_4_ + iVar20 + auVar16._8_4_;
        auVar10._12_4_ = auVar12._12_4_ + auVar40._12_4_ + iVar20 + auVar16._12_4_;
        auVar10._16_4_ = auVar12._16_4_ + auVar40._16_4_ + iVar20 + auVar16._16_4_;
        auVar10._20_4_ = auVar12._20_4_ + auVar40._20_4_ + iVar20 + auVar16._20_4_;
        auVar10._24_4_ = auVar12._24_4_ + auVar40._24_4_ + iVar20 + auVar16._24_4_;
        auVar10._28_4_ = auVar12._28_4_ + auVar40._28_4_ + iVar20 + auVar16._28_4_;
        auVar38 = vpsrld_avx2(auVar10,0xd);
        auVar40 = vpsrld_avx2(auVar9,0xd);
        auVar40 = vpblendw_avx2(auVar40,auVar30,0xaa);
        auVar38 = vpblendw_avx2(auVar38,auVar30,0xaa);
        auVar40 = vpackusdw_avx2(auVar38,auVar40);
        auVar40 = vpermq_avx2(auVar40,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar28) = auVar40;
        uVar28 = uVar28 + 0x20;
      } while ((param_6 >> 4) << 5 != uVar28);
      if ((param_6 & 0x7ffffff0) == param_6) {
        return;
      }
      uVar28 = uVar23;
      if ((param_6 & 0xc) == 0) goto code_r0x003dca90;
    }
    iVar20 = _UNK_005e480c;
    auVar19 = _UNK_005b00e0;
    auVar36._4_4_ = _UNK_005e48e0;
    auVar36._0_4_ = _UNK_005e48e0;
    auVar36._8_4_ = _UNK_005e48e0;
    auVar36._12_4_ = _UNK_005e48e0;
    auVar37._4_4_ = _UNK_005e4ab4;
    auVar37._0_4_ = _UNK_005e4ab4;
    auVar37._8_4_ = _UNK_005e4ab4;
    auVar37._12_4_ = _UNK_005e4ab4;
    auVar39._4_4_ = _UNK_005e4c04;
    auVar39._0_4_ = _UNK_005e4c04;
    auVar39._8_4_ = _UNK_005e4c04;
    auVar39._12_4_ = _UNK_005e4c04;
    auVar29._4_4_ = iVar2;
    auVar29._0_4_ = iVar2;
    auVar29._8_4_ = iVar2;
    auVar29._12_4_ = iVar2;
    auVar31._4_4_ = iVar26;
    auVar31._0_4_ = iVar26;
    auVar31._8_4_ = iVar26;
    auVar31._12_4_ = iVar26;
    auVar32._4_4_ = iVar24;
    auVar32._0_4_ = iVar24;
    auVar32._8_4_ = iVar24;
    auVar32._12_4_ = iVar24;
    auVar33._4_4_ = iVar3;
    auVar33._0_4_ = iVar3;
    auVar33._8_4_ = iVar3;
    auVar33._12_4_ = iVar3;
    auVar34._4_4_ = iVar21;
    auVar34._0_4_ = iVar21;
    auVar34._8_4_ = iVar21;
    auVar34._12_4_ = iVar21;
    auVar35._4_4_ = iVar22;
    auVar35._0_4_ = iVar22;
    auVar35._8_4_ = iVar22;
    auVar35._12_4_ = iVar22;
    uVar23 = (ulong)(param_6 & 0x7ffffffc);
    do {
      auVar45._8_8_ = 0;
      auVar45._0_8_ = *(ulong *)(param_4 + uVar28 * 2);
      auVar4 = vpmovzxwd_avx(auVar45);
      auVar45 = vpand_avx(auVar4,auVar37);
      auVar41 = vpand_avx(auVar4,auVar36);
      auVar4 = vpand_avx(auVar4,auVar39);
      auVar5 = vpmulld_avx(auVar4,auVar29);
      auVar6 = vpmulld_avx(auVar31,auVar45);
      auVar7 = vpmulld_avx(auVar4,auVar33);
      auVar45 = vpmulld_avx(auVar34,auVar45);
      auVar4 = vpmulld_avx(auVar32,auVar41);
      auVar8 = vpmulld_avx(auVar35,auVar41);
      auVar41._0_4_ = auVar6._0_4_ + auVar5._0_4_ + auVar4._0_4_ + iVar20;
      auVar41._4_4_ = auVar6._4_4_ + auVar5._4_4_ + auVar4._4_4_ + iVar20;
      auVar41._8_4_ = auVar6._8_4_ + auVar5._8_4_ + auVar4._8_4_ + iVar20;
      auVar41._12_4_ = auVar6._12_4_ + auVar5._12_4_ + auVar4._12_4_ + iVar20;
      auVar4._0_4_ = auVar45._0_4_ + auVar7._0_4_ + auVar8._0_4_ + iVar20;
      auVar4._4_4_ = auVar45._4_4_ + auVar7._4_4_ + auVar8._4_4_ + iVar20;
      auVar4._8_4_ = auVar45._8_4_ + auVar7._8_4_ + auVar8._8_4_ + iVar20;
      auVar4._12_4_ = auVar45._12_4_ + auVar7._12_4_ + auVar8._12_4_ + iVar20;
      auVar45 = vpsrld_avx(auVar41,0xd);
      auVar41 = vpsrld_avx(auVar4,0xd);
      auVar45 = vpshufb_avx(auVar45,auVar19);
      auVar41 = vpshufb_avx(auVar41,auVar19);
      *(long *)(param_1 + uVar28 * 2) = auVar45._0_8_;
      *(long *)(param_2 + uVar28 * 2) = auVar41._0_8_;
      uVar28 = uVar28 + 4;
    } while (uVar23 != uVar28);
    if ((param_6 & 0x7ffffffc) == param_6) {
      return;
    }
  }
code_r0x003dca90:
  do {
    uVar1 = *(ushort *)(param_4 + uVar23 * 2);
    uVar25 = uVar1 & 0xf0;
    uVar27 = uVar1 & 0xf;
    *(short *)(param_1 + uVar23 * 2) =
         (short)(iVar24 * uVar27 + 0x4001000 + iVar26 * uVar25 + (uVar1 & 0xf00) * iVar2 >> 0xd);
    *(short *)(param_2 + uVar23 * 2) =
         (short)(uVar27 * iVar22 + 0x4001000 + uVar25 * iVar21 + (uVar1 & 0xf00) * iVar3 >> 0xd);
    uVar23 = uVar23 + 1;
  } while (param_6 != uVar23);
  return;
}

