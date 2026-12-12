/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16leToUV_c(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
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
  int iVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  
  iVar19 = _UNK_005e48d0;
  if ((int)param_6 < 1) {
    return;
  }
  iVar2 = *(int *)(param_7 + 0xc);
  iVar3 = *(int *)(param_7 + 0x18);
  iVar25 = *(int *)(param_7 + 0x10) * 0x20;
  iVar23 = *(int *)(param_7 + 0x14) * 0x800;
  iVar20 = *(int *)(param_7 + 0x1c) * 0x20;
  iVar21 = *(int *)(param_7 + 0x20) * 0x800;
  if ((param_6 < 4) ||
     ((ulong)(param_2 - param_4) < 0x20 ||
      ((ulong)(param_1 - param_4) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar22 = 0;
  }
  else {
    if (param_6 < 0x10) {
      uVar27 = 0;
    }
    else {
      auVar43._4_4_ = _UNK_005e4ae4;
      auVar43._0_4_ = _UNK_005e4ae4;
      auVar43._8_4_ = _UNK_005e4ae4;
      auVar43._12_4_ = _UNK_005e4ae4;
      auVar43._16_4_ = _UNK_005e4ae4;
      auVar43._20_4_ = _UNK_005e4ae4;
      auVar43._24_4_ = _UNK_005e4ae4;
      auVar43._28_4_ = _UNK_005e4ae4;
      auVar45._4_4_ = _UNK_005e4ba4;
      auVar45._0_4_ = _UNK_005e4ba4;
      auVar45._8_4_ = _UNK_005e4ba4;
      auVar45._12_4_ = _UNK_005e4ba4;
      auVar45._16_4_ = _UNK_005e4ba4;
      auVar45._20_4_ = _UNK_005e4ba4;
      auVar45._24_4_ = _UNK_005e4ba4;
      auVar45._28_4_ = _UNK_005e4ba4;
      auVar46._4_4_ = _UNK_005e4cc4;
      auVar46._0_4_ = _UNK_005e4cc4;
      auVar46._8_4_ = _UNK_005e4cc4;
      auVar46._12_4_ = _UNK_005e4cc4;
      auVar46._16_4_ = _UNK_005e4cc4;
      auVar46._20_4_ = _UNK_005e4cc4;
      auVar46._24_4_ = _UNK_005e4cc4;
      auVar46._28_4_ = _UNK_005e4cc4;
      auVar41._4_4_ = iVar20;
      auVar41._0_4_ = iVar20;
      auVar41._8_4_ = iVar20;
      auVar41._12_4_ = iVar20;
      auVar41._16_4_ = iVar20;
      auVar41._20_4_ = iVar20;
      auVar41._24_4_ = iVar20;
      auVar41._28_4_ = iVar20;
      auVar42._4_4_ = iVar21;
      auVar42._0_4_ = iVar21;
      auVar42._8_4_ = iVar21;
      auVar42._12_4_ = iVar21;
      auVar42._16_4_ = iVar21;
      auVar42._20_4_ = iVar21;
      auVar42._24_4_ = iVar21;
      auVar42._28_4_ = iVar21;
      uVar27 = 0;
      uVar22 = (ulong)(param_6 & 0x7ffffff0);
      do {
        auVar11 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_4 + 0x10 + uVar27));
        auVar15._4_4_ = iVar2;
        auVar15._0_4_ = iVar2;
        auVar15._8_4_ = iVar2;
        auVar15._12_4_ = iVar2;
        auVar15._16_4_ = iVar2;
        auVar15._20_4_ = iVar2;
        auVar15._24_4_ = iVar2;
        auVar15._28_4_ = iVar2;
        auVar17._4_4_ = iVar25;
        auVar17._0_4_ = iVar25;
        auVar17._8_4_ = iVar25;
        auVar17._12_4_ = iVar25;
        auVar17._16_4_ = iVar25;
        auVar17._20_4_ = iVar25;
        auVar17._24_4_ = iVar25;
        auVar17._28_4_ = iVar25;
        auVar12 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_4 + uVar27));
        auVar36 = vpand_avx2(auVar45,auVar11);
        auVar30 = vpand_avx2(auVar43,auVar11);
        auVar11 = vpand_avx2(auVar46,auVar11);
        auVar9 = vpand_avx2(auVar45,auVar12);
        auVar10 = vpand_avx2(auVar43,auVar12);
        auVar12 = vpand_avx2(auVar46,auVar12);
        auVar13 = vpmulld_avx2(auVar11,auVar15);
        auVar14 = vpmulld_avx2(auVar17,auVar36);
        auVar15 = vpmulld_avx2(auVar12,auVar15);
        auVar16 = vpmulld_avx2(auVar41,auVar36);
        auVar17 = vpmulld_avx2(auVar17,auVar9);
        auVar18._4_4_ = iVar23;
        auVar18._0_4_ = iVar23;
        auVar18._8_4_ = iVar23;
        auVar18._12_4_ = iVar23;
        auVar18._16_4_ = iVar23;
        auVar18._20_4_ = iVar23;
        auVar18._24_4_ = iVar23;
        auVar18._28_4_ = iVar23;
        auVar9 = vpmulld_avx2(auVar41,auVar9);
        auVar38 = vpmulld_avx2(auVar18,auVar10);
        auVar10 = vpmulld_avx2(auVar42,auVar10);
        auVar36._0_4_ = auVar38._0_4_ + iVar19 + auVar17._0_4_ + auVar15._0_4_;
        auVar36._4_4_ = auVar38._4_4_ + iVar19 + auVar17._4_4_ + auVar15._4_4_;
        auVar36._8_4_ = auVar38._8_4_ + iVar19 + auVar17._8_4_ + auVar15._8_4_;
        auVar36._12_4_ = auVar38._12_4_ + iVar19 + auVar17._12_4_ + auVar15._12_4_;
        auVar36._16_4_ = auVar38._16_4_ + iVar19 + auVar17._16_4_ + auVar15._16_4_;
        auVar36._20_4_ = auVar38._20_4_ + iVar19 + auVar17._20_4_ + auVar15._20_4_;
        auVar36._24_4_ = auVar38._24_4_ + iVar19 + auVar17._24_4_ + auVar15._24_4_;
        auVar36._28_4_ = auVar38._28_4_ + iVar19 + auVar17._28_4_ + auVar15._28_4_;
        auVar15 = vpmulld_avx2(auVar18,auVar30);
        auVar17 = vpmulld_avx2(auVar42,auVar30);
        auVar38 = vpsrld_avx2(auVar36,0x11);
        auVar30._0_4_ = auVar15._0_4_ + iVar19 + auVar14._0_4_ + auVar13._0_4_;
        auVar30._4_4_ = auVar15._4_4_ + iVar19 + auVar14._4_4_ + auVar13._4_4_;
        auVar30._8_4_ = auVar15._8_4_ + iVar19 + auVar14._8_4_ + auVar13._8_4_;
        auVar30._12_4_ = auVar15._12_4_ + iVar19 + auVar14._12_4_ + auVar13._12_4_;
        auVar30._16_4_ = auVar15._16_4_ + iVar19 + auVar14._16_4_ + auVar13._16_4_;
        auVar30._20_4_ = auVar15._20_4_ + iVar19 + auVar14._20_4_ + auVar13._20_4_;
        auVar30._24_4_ = auVar15._24_4_ + iVar19 + auVar14._24_4_ + auVar13._24_4_;
        auVar30._28_4_ = auVar15._28_4_ + iVar19 + auVar14._28_4_ + auVar13._28_4_;
        auVar36 = vpsrld_avx2(auVar30,0x11);
        auVar36 = vpackusdw_avx2(auVar38,auVar36);
        auVar13._4_4_ = iVar3;
        auVar13._0_4_ = iVar3;
        auVar13._8_4_ = iVar3;
        auVar13._12_4_ = iVar3;
        auVar13._16_4_ = iVar3;
        auVar13._20_4_ = iVar3;
        auVar13._24_4_ = iVar3;
        auVar13._28_4_ = iVar3;
        auVar36 = vpermq_avx2(auVar36,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar27) = auVar36;
        auVar36 = vpmulld_avx2(auVar11,auVar13);
        auVar30 = vpmulld_avx2(auVar12,auVar13);
        auVar11._0_4_ = auVar9._0_4_ + auVar30._0_4_ + iVar19 + auVar10._0_4_;
        auVar11._4_4_ = auVar9._4_4_ + auVar30._4_4_ + iVar19 + auVar10._4_4_;
        auVar11._8_4_ = auVar9._8_4_ + auVar30._8_4_ + iVar19 + auVar10._8_4_;
        auVar11._12_4_ = auVar9._12_4_ + auVar30._12_4_ + iVar19 + auVar10._12_4_;
        auVar11._16_4_ = auVar9._16_4_ + auVar30._16_4_ + iVar19 + auVar10._16_4_;
        auVar11._20_4_ = auVar9._20_4_ + auVar30._20_4_ + iVar19 + auVar10._20_4_;
        auVar11._24_4_ = auVar9._24_4_ + auVar30._24_4_ + iVar19 + auVar10._24_4_;
        auVar11._28_4_ = auVar9._28_4_ + auVar30._28_4_ + iVar19 + auVar10._28_4_;
        auVar9._0_4_ = auVar16._0_4_ + auVar36._0_4_ + iVar19 + auVar17._0_4_;
        auVar9._4_4_ = auVar16._4_4_ + auVar36._4_4_ + iVar19 + auVar17._4_4_;
        auVar9._8_4_ = auVar16._8_4_ + auVar36._8_4_ + iVar19 + auVar17._8_4_;
        auVar9._12_4_ = auVar16._12_4_ + auVar36._12_4_ + iVar19 + auVar17._12_4_;
        auVar9._16_4_ = auVar16._16_4_ + auVar36._16_4_ + iVar19 + auVar17._16_4_;
        auVar9._20_4_ = auVar16._20_4_ + auVar36._20_4_ + iVar19 + auVar17._20_4_;
        auVar9._24_4_ = auVar16._24_4_ + auVar36._24_4_ + iVar19 + auVar17._24_4_;
        auVar9._28_4_ = auVar16._28_4_ + auVar36._28_4_ + iVar19 + auVar17._28_4_;
        auVar36 = vpsrld_avx2(auVar9,0x11);
        auVar30 = vpsrld_avx2(auVar11,0x11);
        auVar36 = vpackusdw_avx2(auVar30,auVar36);
        auVar36 = vpermq_avx2(auVar36,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar27) = auVar36;
        uVar27 = uVar27 + 0x20;
      } while ((param_6 >> 4) << 5 != uVar27);
      if ((param_6 & 0x7ffffff0) == param_6) {
        return;
      }
      uVar27 = uVar22;
      if ((param_6 & 0xc) == 0) goto code_r0x003db910;
    }
    iVar19 = _UNK_005e48d0;
    auVar35._4_4_ = _UNK_005e4ae4;
    auVar35._0_4_ = _UNK_005e4ae4;
    auVar35._8_4_ = _UNK_005e4ae4;
    auVar35._12_4_ = _UNK_005e4ae4;
    auVar37._4_4_ = _UNK_005e4ba4;
    auVar37._0_4_ = _UNK_005e4ba4;
    auVar37._8_4_ = _UNK_005e4ba4;
    auVar37._12_4_ = _UNK_005e4ba4;
    auVar39._4_4_ = _UNK_005e4cc4;
    auVar39._0_4_ = _UNK_005e4cc4;
    auVar39._8_4_ = _UNK_005e4cc4;
    auVar39._12_4_ = _UNK_005e4cc4;
    auVar28._4_4_ = iVar2;
    auVar28._0_4_ = iVar2;
    auVar28._8_4_ = iVar2;
    auVar28._12_4_ = iVar2;
    auVar29._4_4_ = iVar25;
    auVar29._0_4_ = iVar25;
    auVar29._8_4_ = iVar25;
    auVar29._12_4_ = iVar25;
    auVar31._4_4_ = iVar23;
    auVar31._0_4_ = iVar23;
    auVar31._8_4_ = iVar23;
    auVar31._12_4_ = iVar23;
    auVar32._4_4_ = iVar3;
    auVar32._0_4_ = iVar3;
    auVar32._8_4_ = iVar3;
    auVar32._12_4_ = iVar3;
    auVar33._4_4_ = iVar20;
    auVar33._0_4_ = iVar20;
    auVar33._8_4_ = iVar20;
    auVar33._12_4_ = iVar20;
    auVar34._4_4_ = iVar21;
    auVar34._0_4_ = iVar21;
    auVar34._8_4_ = iVar21;
    auVar34._12_4_ = iVar21;
    uVar22 = (ulong)(param_6 & 0x7ffffffc);
    do {
      auVar44._8_8_ = 0;
      auVar44._0_8_ = *(ulong *)(param_4 + uVar27 * 2);
      auVar4 = vpmovzxwd_avx(auVar44);
      auVar44 = vpand_avx(auVar4,auVar37);
      auVar40 = vpand_avx(auVar4,auVar35);
      auVar4 = vpand_avx(auVar4,auVar39);
      auVar5 = vpmulld_avx(auVar4,auVar28);
      auVar6 = vpmulld_avx(auVar29,auVar44);
      auVar7 = vpmulld_avx(auVar4,auVar32);
      auVar44 = vpmulld_avx(auVar33,auVar44);
      auVar4 = vpmulld_avx(auVar31,auVar40);
      auVar8 = vpmulld_avx(auVar34,auVar40);
      auVar40._0_4_ = auVar6._0_4_ + auVar5._0_4_ + auVar4._0_4_ + iVar19;
      auVar40._4_4_ = auVar6._4_4_ + auVar5._4_4_ + auVar4._4_4_ + iVar19;
      auVar40._8_4_ = auVar6._8_4_ + auVar5._8_4_ + auVar4._8_4_ + iVar19;
      auVar40._12_4_ = auVar6._12_4_ + auVar5._12_4_ + auVar4._12_4_ + iVar19;
      auVar4._0_4_ = auVar44._0_4_ + auVar7._0_4_ + auVar8._0_4_ + iVar19;
      auVar4._4_4_ = auVar44._4_4_ + auVar7._4_4_ + auVar8._4_4_ + iVar19;
      auVar4._8_4_ = auVar44._8_4_ + auVar7._8_4_ + auVar8._8_4_ + iVar19;
      auVar4._12_4_ = auVar44._12_4_ + auVar7._12_4_ + auVar8._12_4_ + iVar19;
      auVar44 = vpsrld_avx(auVar40,0x11);
      auVar40 = vpsrld_avx(auVar4,0x11);
      auVar44 = vpackusdw_avx(auVar44,auVar44);
      auVar40 = vpackusdw_avx(auVar40,auVar40);
      *(long *)(param_1 + uVar27 * 2) = auVar44._0_8_;
      *(long *)(param_2 + uVar27 * 2) = auVar40._0_8_;
      uVar27 = uVar27 + 4;
    } while (uVar22 != uVar27);
    if ((param_6 & 0x7ffffffc) == param_6) {
      return;
    }
  }
code_r0x003db910:
  do {
    uVar1 = *(ushort *)(param_4 + uVar22 * 2);
    uVar24 = uVar1 & 0x7e0;
    uVar26 = uVar1 & 0x1f;
    *(ushort *)(param_1 + uVar22 * 2) =
         (ushort)(iVar23 * uVar26 + 0x40010000 + iVar25 * uVar24 + (uVar1 & 0xf800) * iVar2 >> 0x11)
    ;
    *(ushort *)(param_2 + uVar22 * 2) =
         (ushort)(uVar26 * iVar21 + 0x40010000 + uVar24 * iVar20 + (uVar1 & 0xf800) * iVar3 >> 0x11)
    ;
    uVar22 = uVar22 + 1;
  } while (param_6 != uVar22);
  return;
}

