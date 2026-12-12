/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48BEToUV_c(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined8 param_3,
                  undefined1 (*param_4) [32],undefined8 param_5,uint param_6,long param_7)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  int iVar22;
  uint *puVar23;
  undefined1 (*pauVar24) [32];
  ulong uVar25;
  ushort uVar26;
  undefined1 auVar44 [16];
  ulong uVar27;
  ulong uVar28;
  undefined1 (*pauVar29) [16];
  undefined4 uVar30;
  undefined1 auVar31 [16];
  undefined4 uVar32;
  undefined1 auVar33 [16];
  undefined4 uVar34;
  undefined4 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [16];
  
  iVar22 = _UNK_005e4d28;
  if ((int)param_6 < 1) {
    return;
  }
  iVar4 = *(int *)(param_7 + 0xc);
  iVar5 = *(int *)(param_7 + 0x18);
  uVar25 = (ulong)param_6;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = *(ulong *)(param_7 + 0x10);
  auVar33._8_8_ = 0;
  auVar33._0_8_ = *(ulong *)(param_7 + 0x1c);
  if (param_6 < 4) {
    uVar28 = 0;
  }
  else {
    uVar28 = 0;
    if ((((undefined1 (*) [32])(*param_2 + uVar25 * 2) <= param_1 ||
          (undefined1 (*) [32])(*param_1 + uVar25 * 2) <= param_2) &&
        ((undefined1 (*) [32])(*param_4 + uVar25 * 6) <= param_1 ||
         (undefined1 (*) [32])(*param_1 + uVar25 * 2) <= param_4)) &&
       ((undefined1 (*) [32])(*param_4 + uVar25 * 6) <= param_2 ||
        (undefined1 (*) [32])(*param_2 + uVar25 * 2) <= param_4)) {
      auVar12 = vpshufd_avx(auVar31,0x55);
      auVar7 = vpshufd_avx(auVar33,0x55);
      uVar30 = (undefined4)*(ulong *)(param_7 + 0x10);
      uVar32 = (undefined4)*(ulong *)(param_7 + 0x1c);
      if (param_6 < 0x10) {
        uVar27 = 0;
      }
      else {
        uVar34 = auVar12._0_4_;
        auVar46._4_4_ = uVar32;
        auVar46._0_4_ = uVar32;
        auVar46._8_4_ = uVar32;
        auVar46._12_4_ = uVar32;
        auVar46._16_4_ = uVar32;
        auVar46._20_4_ = uVar32;
        auVar46._24_4_ = uVar32;
        auVar46._28_4_ = uVar32;
        uVar35 = auVar7._0_4_;
        auVar47._4_4_ = uVar35;
        auVar47._0_4_ = uVar35;
        auVar47._8_4_ = uVar35;
        auVar47._12_4_ = uVar35;
        auVar47._16_4_ = uVar35;
        auVar47._20_4_ = uVar35;
        auVar47._24_4_ = uVar35;
        auVar47._28_4_ = uVar35;
        uVar27 = 0;
        uVar28 = (ulong)(param_6 & 0x7ffffff0);
        pauVar24 = param_4;
        do {
          pauVar1 = pauVar24 + 1;
          pauVar2 = pauVar24 + 2;
          auVar48 = *pauVar24;
          auVar41._4_4_ = uVar30;
          auVar41._0_4_ = uVar30;
          auVar41._8_4_ = uVar30;
          auVar41._12_4_ = uVar30;
          auVar41._16_4_ = uVar30;
          auVar41._20_4_ = uVar30;
          auVar41._24_4_ = uVar30;
          auVar41._28_4_ = uVar30;
          pauVar24 = pauVar24 + 3;
          auVar19 = vpshufb_avx2(*pauVar1,_UNK_005e2040);
          auVar20 = vpshufb_avx2(*pauVar2,_UNK_005e2040);
          auVar45 = vpshufb_avx2(auVar48,_UNK_005e2040);
          auVar48 = vpblendw_avx2(auVar20,auVar19,0x49);
          auVar49 = auVar45._0_16_;
          auVar38 = auVar19._0_16_;
          auVar9 = vpblendw_avx(auVar49,auVar38,0x24);
          auVar36 = auVar45._16_16_;
          auVar45 = vpblendw_avx2(auVar20,auVar19,0x92);
          auVar9 = vpblendw_avx(auVar9,auVar36,0x92);
          auVar44 = auVar20._0_16_;
          auVar39 = vpblendw_avx(auVar48._16_16_,auVar44,0x92);
          auVar40 = vpshufb_avx(auVar9,_UNK_005b1730);
          auVar9 = vpblendw_avx(auVar45._16_16_,auVar44,0x24);
          auVar42 = vpshufb_avx(auVar39,_UNK_005b1730);
          auVar39 = vpblendw_avx(auVar49,auVar38,0x49);
          auVar43 = vpshufb_avx(auVar9,_UNK_005b0970);
          auVar9 = vpblendw_avx(auVar49,auVar38,0x92);
          auVar13 = vpmovzxwd_avx2(auVar40);
          auVar39 = vpblendw_avx(auVar39,auVar36,0x24);
          auVar9 = vpblendw_avx(auVar9,auVar36,0x49);
          auVar14 = vpmovzxwd_avx2(auVar42);
          auVar37 = vpmovzxwd_avx2(auVar43);
          auVar39 = vpshufb_avx(auVar39,_UNK_005b0970);
          auVar45 = vpmovzxwd_avx2(auVar39);
          auVar9 = vpshufb_avx(auVar9,_UNK_005b1ef0);
          auVar15 = vpmovzxwd_avx2(auVar9);
          auVar48 = vpblendw_avx2(auVar20,auVar19,0x24);
          auVar9 = vpblendw_avx(auVar48._16_16_,auVar44,0x49);
          auVar9 = vpshufb_avx(auVar9,_UNK_005b1ef0);
          auVar20._4_4_ = iVar4;
          auVar20._0_4_ = iVar4;
          auVar20._8_4_ = iVar4;
          auVar20._12_4_ = iVar4;
          auVar20._16_4_ = iVar4;
          auVar20._20_4_ = iVar4;
          auVar20._24_4_ = iVar4;
          auVar20._28_4_ = iVar4;
          auVar48 = vpmovzxwd_avx2(auVar9);
          auVar19 = vpmulld_avx2(auVar20,auVar13);
          auVar20 = vpmulld_avx2(auVar20,auVar14);
          auVar16 = vpmulld_avx2(auVar41,auVar45);
          auVar17 = vpmulld_avx2(auVar46,auVar45);
          auVar45 = vpmulld_avx2(auVar41,auVar37);
          auVar21._4_4_ = uVar34;
          auVar21._0_4_ = uVar34;
          auVar21._8_4_ = uVar34;
          auVar21._12_4_ = uVar34;
          auVar21._16_4_ = uVar34;
          auVar21._20_4_ = uVar34;
          auVar21._24_4_ = uVar34;
          auVar21._28_4_ = uVar34;
          auVar41 = vpmulld_avx2(auVar21,auVar48);
          auVar18 = vpmulld_avx2(auVar47,auVar48);
          auVar48._0_4_ = auVar20._0_4_ + auVar45._0_4_ + auVar41._0_4_ + iVar22;
          auVar48._4_4_ = auVar20._4_4_ + auVar45._4_4_ + auVar41._4_4_ + iVar22;
          auVar48._8_4_ = auVar20._8_4_ + auVar45._8_4_ + auVar41._8_4_ + iVar22;
          auVar48._12_4_ = auVar20._12_4_ + auVar45._12_4_ + auVar41._12_4_ + iVar22;
          auVar48._16_4_ = auVar20._16_4_ + auVar45._16_4_ + auVar41._16_4_ + iVar22;
          auVar48._20_4_ = auVar20._20_4_ + auVar45._20_4_ + auVar41._20_4_ + iVar22;
          auVar48._24_4_ = auVar20._24_4_ + auVar45._24_4_ + auVar41._24_4_ + iVar22;
          auVar48._28_4_ = auVar20._28_4_ + auVar45._28_4_ + auVar41._28_4_ + iVar22;
          auVar20 = vpmulld_avx2(auVar21,auVar15);
          auVar48 = vpsrld_avx2(auVar48,0xf);
          auVar41 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar48 = vpblendw_avx2(auVar48,auVar41,0xaa);
          auVar45._0_4_ = auVar19._0_4_ + auVar16._0_4_ + auVar20._0_4_ + iVar22;
          auVar45._4_4_ = auVar19._4_4_ + auVar16._4_4_ + auVar20._4_4_ + iVar22;
          auVar45._8_4_ = auVar19._8_4_ + auVar16._8_4_ + auVar20._8_4_ + iVar22;
          auVar45._12_4_ = auVar19._12_4_ + auVar16._12_4_ + auVar20._12_4_ + iVar22;
          auVar45._16_4_ = auVar19._16_4_ + auVar16._16_4_ + auVar20._16_4_ + iVar22;
          auVar45._20_4_ = auVar19._20_4_ + auVar16._20_4_ + auVar20._20_4_ + iVar22;
          auVar45._24_4_ = auVar19._24_4_ + auVar16._24_4_ + auVar20._24_4_ + iVar22;
          auVar45._28_4_ = auVar19._28_4_ + auVar16._28_4_ + auVar20._28_4_ + iVar22;
          auVar45 = vpsrld_avx2(auVar45,0xf);
          auVar45 = vpblendw_avx2(auVar45,auVar41,0xaa);
          auVar48 = vpackusdw_avx2(auVar45,auVar48);
          auVar48 = vpermq_avx2(auVar48,0xd8);
          *(undefined1 (*) [32])(*param_1 + uVar27) = auVar48;
          auVar19._4_4_ = iVar5;
          auVar19._0_4_ = iVar5;
          auVar19._8_4_ = iVar5;
          auVar19._12_4_ = iVar5;
          auVar19._16_4_ = iVar5;
          auVar19._20_4_ = iVar5;
          auVar19._24_4_ = iVar5;
          auVar19._28_4_ = iVar5;
          auVar45 = vpmulld_avx2(auVar19,auVar13);
          auVar48 = vpmulld_avx2(auVar19,auVar14);
          auVar14 = vpmulld_avx2(auVar46,auVar37);
          auVar13._0_4_ = auVar14._0_4_ + auVar48._0_4_ + auVar18._0_4_ + iVar22;
          auVar13._4_4_ = auVar14._4_4_ + auVar48._4_4_ + auVar18._4_4_ + iVar22;
          auVar13._8_4_ = auVar14._8_4_ + auVar48._8_4_ + auVar18._8_4_ + iVar22;
          auVar13._12_4_ = auVar14._12_4_ + auVar48._12_4_ + auVar18._12_4_ + iVar22;
          auVar13._16_4_ = auVar14._16_4_ + auVar48._16_4_ + auVar18._16_4_ + iVar22;
          auVar13._20_4_ = auVar14._20_4_ + auVar48._20_4_ + auVar18._20_4_ + iVar22;
          auVar13._24_4_ = auVar14._24_4_ + auVar48._24_4_ + auVar18._24_4_ + iVar22;
          auVar13._28_4_ = auVar14._28_4_ + auVar48._28_4_ + auVar18._28_4_ + iVar22;
          auVar37 = vpmulld_avx2(auVar47,auVar15);
          auVar48 = vpsrld_avx2(auVar13,0xf);
          auVar48 = vpblendw_avx2(auVar48,auVar41,0xaa);
          auVar14._0_4_ = auVar45._0_4_ + auVar17._0_4_ + auVar37._0_4_ + iVar22;
          auVar14._4_4_ = auVar45._4_4_ + auVar17._4_4_ + auVar37._4_4_ + iVar22;
          auVar14._8_4_ = auVar45._8_4_ + auVar17._8_4_ + auVar37._8_4_ + iVar22;
          auVar14._12_4_ = auVar45._12_4_ + auVar17._12_4_ + auVar37._12_4_ + iVar22;
          auVar14._16_4_ = auVar45._16_4_ + auVar17._16_4_ + auVar37._16_4_ + iVar22;
          auVar14._20_4_ = auVar45._20_4_ + auVar17._20_4_ + auVar37._20_4_ + iVar22;
          auVar14._24_4_ = auVar45._24_4_ + auVar17._24_4_ + auVar37._24_4_ + iVar22;
          auVar14._28_4_ = auVar45._28_4_ + auVar17._28_4_ + auVar37._28_4_ + iVar22;
          auVar45 = vpsrld_avx2(auVar14,0xf);
          auVar45 = vpblendw_avx2(auVar45,auVar41,0xaa);
          auVar48 = vpackusdw_avx2(auVar45,auVar48);
          auVar48 = vpermq_avx2(auVar48,0xd8);
          *(undefined1 (*) [32])(*param_2 + uVar27) = auVar48;
          uVar27 = uVar27 + 0x20;
        } while ((param_6 >> 4) << 5 != uVar27);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return;
        }
        uVar27 = uVar28;
        if ((param_6 & 0xc) == 0) goto code_r0x003d7b3e;
      }
      iVar22 = _UNK_005e4d28;
      uVar6 = _UNK_005b1da0;
      auVar9 = _UNK_005b00e0;
      auVar39._4_4_ = iVar4;
      auVar39._0_4_ = iVar4;
      auVar39._8_4_ = iVar4;
      auVar39._12_4_ = iVar4;
      auVar40._4_4_ = uVar30;
      auVar40._0_4_ = uVar30;
      auVar40._8_4_ = uVar30;
      auVar40._12_4_ = uVar30;
      auVar42._4_4_ = iVar5;
      auVar42._0_4_ = iVar5;
      auVar42._8_4_ = iVar5;
      auVar42._12_4_ = iVar5;
      auVar43._4_4_ = uVar32;
      auVar43._0_4_ = uVar32;
      auVar43._8_4_ = uVar32;
      auVar43._12_4_ = uVar32;
      uVar28 = (ulong)(param_6 & 0x7ffffffc);
      pauVar29 = (undefined1 (*) [16])(*param_4 + uVar27 * 6);
      do {
        auVar44 = *pauVar29;
        pauVar3 = pauVar29 + 1;
        pauVar29 = (undefined1 (*) [16])(pauVar29[1] + 8);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = *(ulong *)*pauVar3;
        auVar37._16_16_ = ZEXT116(1) * auVar36;
        auVar37._0_16_ = ZEXT116(0) * auVar36 | ZEXT116(1) * auVar44;
        auVar46 = vpshufb_avx2(auVar37,_UNK_005e2040);
        auVar36 = auVar46._0_16_;
        auVar38 = auVar46._16_16_;
        auVar44 = vpblendw_avx(auVar36,auVar38,2);
        auVar49 = vpblendd_avx2(auVar36,auVar38,2);
        auVar10 = vpshufb_avx(auVar49,_UNK_005b0c70);
        auVar11 = vpshufb_avx(auVar44,_UNK_005b2020);
        auVar49 = vpshuflw_avx(auVar38,0xec);
        auVar44 = vpshufb_avx(auVar36,ZEXT416(uVar6));
        auVar44 = vpunpckldq_avx(auVar44,auVar49);
        auVar44 = vpmovzxwd_avx(auVar44);
        auVar49 = vpmulld_avx(auVar39,auVar11);
        auVar36 = vpmulld_avx(auVar40,auVar10);
        auVar38 = vpmulld_avx(auVar12,auVar44);
        auVar8 = vpmulld_avx(auVar7,auVar44);
        auVar10 = vpmulld_avx(auVar43,auVar10);
        auVar44._0_4_ = auVar49._0_4_ + auVar36._0_4_ + auVar38._0_4_ + iVar22;
        auVar44._4_4_ = auVar49._4_4_ + auVar36._4_4_ + auVar38._4_4_ + iVar22;
        auVar44._8_4_ = auVar49._8_4_ + auVar36._8_4_ + auVar38._8_4_ + iVar22;
        auVar44._12_4_ = auVar49._12_4_ + auVar36._12_4_ + auVar38._12_4_ + iVar22;
        auVar44 = vpsrld_avx(auVar44,0xf);
        auVar44 = vpshufb_avx(auVar44,auVar9);
        *(long *)(*param_1 + uVar27 * 2) = auVar44._0_8_;
        auVar44 = vpmulld_avx(auVar42,auVar11);
        auVar49._0_4_ = iVar22 + auVar44._0_4_ + auVar10._0_4_ + auVar8._0_4_;
        auVar49._4_4_ = iVar22 + auVar44._4_4_ + auVar10._4_4_ + auVar8._4_4_;
        auVar49._8_4_ = iVar22 + auVar44._8_4_ + auVar10._8_4_ + auVar8._8_4_;
        auVar49._12_4_ = iVar22 + auVar44._12_4_ + auVar10._12_4_ + auVar8._12_4_;
        auVar44 = vpsrld_avx(auVar49,0xf);
        auVar44 = vpshufb_avx(auVar44,auVar9);
        *(long *)(*param_2 + uVar27 * 2) = auVar44._0_8_;
        uVar27 = uVar27 + 4;
      } while (uVar28 != uVar27);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003d7b3e:
  auVar12 = _UNK_005b07b0;
  puVar23 = (uint *)(*param_4 + uVar28 * 6 + 2);
  do {
    uVar6 = *puVar23;
    uVar26 = swap_bytes(*(undefined2 *)((long)puVar23 + -2));
    puVar23 = (uint *)((long)puVar23 + 6);
    auVar9 = vpshufb_avx(ZEXT416(uVar6),auVar12);
    auVar7 = vpmulld_avx(auVar31,auVar9);
    auVar9 = vpmulld_avx(auVar33,auVar9);
    *(short *)(*param_1 + uVar28 * 2) =
         (short)(auVar7._4_4_ + 0x40004000 + auVar7._0_4_ + iVar4 * (uint)uVar26 >> 0xf);
    *(short *)(*param_2 + uVar28 * 2) =
         (short)(auVar9._4_4_ + 0x40004000 + auVar9._0_4_ + (uint)uVar26 * iVar5 >> 0xf);
    uVar28 = uVar28 + 1;
  } while (uVar25 != uVar28);
  return;
}

