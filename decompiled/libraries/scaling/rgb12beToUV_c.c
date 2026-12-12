/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb12beToUV_c(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                  uint param_6,long param_7)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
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
  ushort uVar23;
  int iVar24;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  undefined1 auVar30 [16];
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
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  
  iVar20 = _UNK_005e480c;
  if ((int)param_6 < 1) {
    return;
  }
  iVar1 = *(int *)(param_7 + 0xc);
  iVar2 = *(int *)(param_7 + 0x18);
  iVar24 = *(int *)(param_7 + 0x10) * 0x10;
  iVar26 = *(int *)(param_7 + 0x14) * 0x100;
  iVar21 = *(int *)(param_7 + 0x1c) * 0x10;
  iVar22 = *(int *)(param_7 + 0x20) * 0x100;
  if ((param_6 < 4) ||
     ((ulong)(param_2 - param_4) < 0x20 ||
      ((ulong)(param_1 - param_4) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar25 = 0;
  }
  else {
    if (param_6 < 0x10) {
      uVar29 = 0;
    }
    else {
      auVar44._4_4_ = _UNK_005e48e0;
      auVar44._0_4_ = _UNK_005e48e0;
      auVar44._8_4_ = _UNK_005e48e0;
      auVar44._12_4_ = _UNK_005e48e0;
      auVar44._16_4_ = _UNK_005e48e0;
      auVar44._20_4_ = _UNK_005e48e0;
      auVar44._24_4_ = _UNK_005e48e0;
      auVar44._28_4_ = _UNK_005e48e0;
      auVar45._4_4_ = _UNK_005e4ab4;
      auVar45._0_4_ = _UNK_005e4ab4;
      auVar45._8_4_ = _UNK_005e4ab4;
      auVar45._12_4_ = _UNK_005e4ab4;
      auVar45._16_4_ = _UNK_005e4ab4;
      auVar45._20_4_ = _UNK_005e4ab4;
      auVar45._24_4_ = _UNK_005e4ab4;
      auVar45._28_4_ = _UNK_005e4ab4;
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
      uVar29 = 0;
      uVar25 = (ulong)(param_6 & 0x7ffffff0);
      do {
        auVar14._4_4_ = iVar1;
        auVar14._0_4_ = iVar1;
        auVar14._8_4_ = iVar1;
        auVar14._12_4_ = iVar1;
        auVar14._16_4_ = iVar1;
        auVar14._20_4_ = iVar1;
        auVar14._24_4_ = iVar1;
        auVar14._28_4_ = iVar1;
        auVar15._4_4_ = iVar24;
        auVar15._0_4_ = iVar24;
        auVar15._8_4_ = iVar24;
        auVar15._12_4_ = iVar24;
        auVar15._16_4_ = iVar24;
        auVar15._20_4_ = iVar24;
        auVar15._24_4_ = iVar24;
        auVar15._28_4_ = iVar24;
        auVar38 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar29),_UNK_005e2040);
        auVar40 = vpmovzxwd_avx2(auVar38._0_16_);
        auVar11 = vpmovzxwd_avx2(auVar38._16_16_);
        auVar8 = vpand_avx2(auVar45,auVar40);
        auVar38 = vpand_avx2(auVar44,auVar40);
        auVar9 = vpand_avx2(auVar46,auVar40);
        auVar12 = vpmulld_avx2(auVar9,auVar14);
        auVar13 = vpmulld_avx2(auVar15,auVar8);
        auVar10 = vpand_avx2(auVar45,auVar11);
        auVar40 = vpand_avx2(auVar44,auVar11);
        auVar11 = vpand_avx2(auVar46,auVar11);
        auVar14 = vpmulld_avx2(auVar11,auVar14);
        auVar15 = vpmulld_avx2(auVar15,auVar10);
        auVar18._4_4_ = iVar26;
        auVar18._0_4_ = iVar26;
        auVar18._8_4_ = iVar26;
        auVar18._12_4_ = iVar26;
        auVar18._16_4_ = iVar26;
        auVar18._20_4_ = iVar26;
        auVar18._24_4_ = iVar26;
        auVar18._28_4_ = iVar26;
        auVar16 = vpmulld_avx2(auVar18,auVar40);
        auVar17 = vpmulld_avx2(auVar42,auVar40);
        auVar40._0_4_ = auVar15._0_4_ + auVar14._0_4_ + auVar16._0_4_ + iVar20;
        auVar40._4_4_ = auVar15._4_4_ + auVar14._4_4_ + auVar16._4_4_ + iVar20;
        auVar40._8_4_ = auVar15._8_4_ + auVar14._8_4_ + auVar16._8_4_ + iVar20;
        auVar40._12_4_ = auVar15._12_4_ + auVar14._12_4_ + auVar16._12_4_ + iVar20;
        auVar40._16_4_ = auVar15._16_4_ + auVar14._16_4_ + auVar16._16_4_ + iVar20;
        auVar40._20_4_ = auVar15._20_4_ + auVar14._20_4_ + auVar16._20_4_ + iVar20;
        auVar40._24_4_ = auVar15._24_4_ + auVar14._24_4_ + auVar16._24_4_ + iVar20;
        auVar40._28_4_ = auVar15._28_4_ + auVar14._28_4_ + auVar16._28_4_ + iVar20;
        auVar14 = vpmulld_avx2(auVar18,auVar38);
        auVar15 = vpmulld_avx2(auVar42,auVar38);
        auVar40 = vpsrld_avx2(auVar40,0xd);
        auVar40 = vpblendw_avx2(auVar40,ZEXT1632((undefined1  [16])0x0),0xaa);
        auVar38._0_4_ = auVar14._0_4_ + iVar20 + auVar13._0_4_ + auVar12._0_4_;
        auVar38._4_4_ = auVar14._4_4_ + iVar20 + auVar13._4_4_ + auVar12._4_4_;
        auVar38._8_4_ = auVar14._8_4_ + iVar20 + auVar13._8_4_ + auVar12._8_4_;
        auVar38._12_4_ = auVar14._12_4_ + iVar20 + auVar13._12_4_ + auVar12._12_4_;
        auVar38._16_4_ = auVar14._16_4_ + iVar20 + auVar13._16_4_ + auVar12._16_4_;
        auVar38._20_4_ = auVar14._20_4_ + iVar20 + auVar13._20_4_ + auVar12._20_4_;
        auVar38._24_4_ = auVar14._24_4_ + iVar20 + auVar13._24_4_ + auVar12._24_4_;
        auVar38._28_4_ = auVar14._28_4_ + iVar20 + auVar13._28_4_ + auVar12._28_4_;
        auVar38 = vpsrld_avx2(auVar38,0xd);
        auVar38 = vpblendw_avx2(auVar38,ZEXT1632((undefined1  [16])0x0),0xaa);
        auVar40 = vpackusdw_avx2(auVar38,auVar40);
        auVar12._4_4_ = iVar21;
        auVar12._0_4_ = iVar21;
        auVar12._8_4_ = iVar21;
        auVar12._12_4_ = iVar21;
        auVar12._16_4_ = iVar21;
        auVar12._20_4_ = iVar21;
        auVar12._24_4_ = iVar21;
        auVar12._28_4_ = iVar21;
        auVar40 = vpermq_avx2(auVar40,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar29) = auVar40;
        auVar13._4_4_ = iVar2;
        auVar13._0_4_ = iVar2;
        auVar13._8_4_ = iVar2;
        auVar13._12_4_ = iVar2;
        auVar13._16_4_ = iVar2;
        auVar13._20_4_ = iVar2;
        auVar13._24_4_ = iVar2;
        auVar13._28_4_ = iVar2;
        auVar40 = vpmulld_avx2(auVar12,auVar8);
        auVar38 = vpmulld_avx2(auVar9,auVar13);
        auVar9 = vpmulld_avx2(auVar11,auVar13);
        auVar10 = vpmulld_avx2(auVar12,auVar10);
        auVar8._0_4_ = auVar10._0_4_ + auVar9._0_4_ + auVar17._0_4_ + iVar20;
        auVar8._4_4_ = auVar10._4_4_ + auVar9._4_4_ + auVar17._4_4_ + iVar20;
        auVar8._8_4_ = auVar10._8_4_ + auVar9._8_4_ + auVar17._8_4_ + iVar20;
        auVar8._12_4_ = auVar10._12_4_ + auVar9._12_4_ + auVar17._12_4_ + iVar20;
        auVar8._16_4_ = auVar10._16_4_ + auVar9._16_4_ + auVar17._16_4_ + iVar20;
        auVar8._20_4_ = auVar10._20_4_ + auVar9._20_4_ + auVar17._20_4_ + iVar20;
        auVar8._24_4_ = auVar10._24_4_ + auVar9._24_4_ + auVar17._24_4_ + iVar20;
        auVar8._28_4_ = auVar10._28_4_ + auVar9._28_4_ + auVar17._28_4_ + iVar20;
        auVar9._0_4_ = auVar40._0_4_ + auVar38._0_4_ + auVar15._0_4_ + iVar20;
        auVar9._4_4_ = auVar40._4_4_ + auVar38._4_4_ + auVar15._4_4_ + iVar20;
        auVar9._8_4_ = auVar40._8_4_ + auVar38._8_4_ + auVar15._8_4_ + iVar20;
        auVar9._12_4_ = auVar40._12_4_ + auVar38._12_4_ + auVar15._12_4_ + iVar20;
        auVar9._16_4_ = auVar40._16_4_ + auVar38._16_4_ + auVar15._16_4_ + iVar20;
        auVar9._20_4_ = auVar40._20_4_ + auVar38._20_4_ + auVar15._20_4_ + iVar20;
        auVar9._24_4_ = auVar40._24_4_ + auVar38._24_4_ + auVar15._24_4_ + iVar20;
        auVar9._28_4_ = auVar40._28_4_ + auVar38._28_4_ + auVar15._28_4_ + iVar20;
        auVar38 = vpsrld_avx2(auVar9,0xd);
        auVar40 = vpsrld_avx2(auVar8,0xd);
        auVar40 = vpblendw_avx2(auVar40,ZEXT1632((undefined1  [16])0x0),0xaa);
        auVar38 = vpblendw_avx2(auVar38,ZEXT1632((undefined1  [16])0x0),0xaa);
        auVar40 = vpackusdw_avx2(auVar38,auVar40);
        auVar40 = vpermq_avx2(auVar40,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar29) = auVar40;
        uVar29 = uVar29 + 0x20;
      } while ((param_6 >> 4) << 5 != uVar29);
      if ((param_6 & 0x7ffffff0) == param_6) {
        return;
      }
      uVar29 = uVar25;
      if ((param_6 & 0xc) == 0) goto code_r0x003dcf30;
    }
    iVar20 = _UNK_005e480c;
    auVar19 = _UNK_005b00e0;
    auVar37._4_4_ = _UNK_005e48e0;
    auVar37._0_4_ = _UNK_005e48e0;
    auVar37._8_4_ = _UNK_005e48e0;
    auVar37._12_4_ = _UNK_005e48e0;
    auVar39._4_4_ = _UNK_005e4ab4;
    auVar39._0_4_ = _UNK_005e4ab4;
    auVar39._8_4_ = _UNK_005e4ab4;
    auVar39._12_4_ = _UNK_005e4ab4;
    auVar41._4_4_ = _UNK_005e4c04;
    auVar41._0_4_ = _UNK_005e4c04;
    auVar41._8_4_ = _UNK_005e4c04;
    auVar41._12_4_ = _UNK_005e4c04;
    auVar30._4_4_ = iVar1;
    auVar30._0_4_ = iVar1;
    auVar30._8_4_ = iVar1;
    auVar30._12_4_ = iVar1;
    auVar31._4_4_ = iVar24;
    auVar31._0_4_ = iVar24;
    auVar31._8_4_ = iVar24;
    auVar31._12_4_ = iVar24;
    auVar32._4_4_ = iVar26;
    auVar32._0_4_ = iVar26;
    auVar32._8_4_ = iVar26;
    auVar32._12_4_ = iVar26;
    auVar33._4_4_ = iVar2;
    auVar33._0_4_ = iVar2;
    auVar33._8_4_ = iVar2;
    auVar33._12_4_ = iVar2;
    auVar34._4_4_ = iVar21;
    auVar34._0_4_ = iVar21;
    auVar34._8_4_ = iVar21;
    auVar34._12_4_ = iVar21;
    auVar35._4_4_ = iVar22;
    auVar35._0_4_ = iVar22;
    auVar35._8_4_ = iVar22;
    auVar35._12_4_ = iVar22;
    uVar25 = (ulong)(param_6 & 0x7ffffffc);
    do {
      auVar43._8_8_ = 0;
      auVar43._0_8_ = *(ulong *)(param_4 + uVar29 * 2);
      auVar36 = vpshufb_avx(auVar43,_UNK_005b07b0);
      auVar3 = vpand_avx(auVar36,auVar39);
      auVar43 = vpand_avx(auVar36,auVar37);
      auVar4 = vpand_avx(auVar36,auVar41);
      auVar5 = vpmulld_avx(auVar4,auVar30);
      auVar6 = vpmulld_avx(auVar31,auVar3);
      auVar7 = vpmulld_avx(auVar32,auVar43);
      auVar36._0_4_ = auVar7._0_4_ + iVar20 + auVar5._0_4_ + auVar6._0_4_;
      auVar36._4_4_ = auVar7._4_4_ + iVar20 + auVar5._4_4_ + auVar6._4_4_;
      auVar36._8_4_ = auVar7._8_4_ + iVar20 + auVar5._8_4_ + auVar6._8_4_;
      auVar36._12_4_ = auVar7._12_4_ + iVar20 + auVar5._12_4_ + auVar6._12_4_;
      auVar36 = vpsrld_avx(auVar36,0xd);
      auVar36 = vpshufb_avx(auVar36,auVar19);
      *(long *)(param_1 + uVar29 * 2) = auVar36._0_8_;
      auVar36 = vpmulld_avx(auVar4,auVar33);
      auVar4 = vpmulld_avx(auVar34,auVar3);
      auVar43 = vpmulld_avx(auVar35,auVar43);
      auVar3._0_4_ = auVar43._0_4_ + iVar20 + auVar4._0_4_ + auVar36._0_4_;
      auVar3._4_4_ = auVar43._4_4_ + iVar20 + auVar4._4_4_ + auVar36._4_4_;
      auVar3._8_4_ = auVar43._8_4_ + iVar20 + auVar4._8_4_ + auVar36._8_4_;
      auVar3._12_4_ = auVar43._12_4_ + iVar20 + auVar4._12_4_ + auVar36._12_4_;
      auVar36 = vpsrld_avx(auVar3,0xd);
      auVar36 = vpshufb_avx(auVar36,auVar19);
      *(long *)(param_2 + uVar29 * 2) = auVar36._0_8_;
      uVar29 = uVar29 + 4;
    } while (uVar25 != uVar29);
    if ((param_6 & 0x7ffffffc) == param_6) {
      return;
    }
  }
code_r0x003dcf30:
  do {
    uVar23 = swap_bytes(*(undefined2 *)(param_4 + uVar25 * 2));
    uVar27 = uVar23 & 0xf0;
    uVar28 = uVar23 & 0xf;
    *(short *)(param_1 + uVar25 * 2) =
         (short)(iVar26 * uVar28 + 0x4001000 + iVar24 * uVar27 + (uVar23 & 0xf00) * iVar1 >> 0xd);
    *(short *)(param_2 + uVar25 * 2) =
         (short)(uVar28 * iVar22 + 0x4001000 + uVar27 * iVar21 + (uVar23 & 0xf00) * iVar2 >> 0xd);
    uVar25 = uVar25 + 1;
  } while (param_6 != uVar25);
  return;
}

