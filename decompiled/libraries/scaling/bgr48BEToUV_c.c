/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr48BEToUV_c(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined8 param_3,
                  undefined1 (*param_4) [32],undefined8 param_5,uint param_6,long param_7)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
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
  undefined1 auVar20 [16];
  int iVar21;
  uint *puVar22;
  undefined1 (*pauVar23) [32];
  ulong uVar24;
  ushort uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 (*pauVar28) [16];
  undefined4 uVar29;
  undefined1 auVar30 [32];
  undefined1 auVar34 [16];
  undefined4 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined4 uVar38;
  undefined1 auVar39 [16];
  undefined4 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [16];
  undefined1 auVar47 [32];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  
  iVar21 = _UNK_005e4d28;
  if ((int)param_6 < 1) {
    return;
  }
  uVar4 = *(ulong *)(param_7 + 0xc);
  uVar40 = (undefined4)uVar4;
  uVar5 = *(ulong *)(param_7 + 0x18);
  uVar31 = (undefined4)uVar5;
  iVar6 = *(int *)(param_7 + 0x14);
  iVar7 = *(int *)(param_7 + 0x20);
  uVar24 = (ulong)param_6;
  if (param_6 < 4) {
    uVar27 = 0;
  }
  else {
    uVar27 = 0;
    if ((((undefined1 (*) [32])(*param_2 + uVar24 * 2) <= param_1 ||
          (undefined1 (*) [32])(*param_1 + uVar24 * 2) <= param_2) &&
        ((undefined1 (*) [32])(*param_4 + uVar24 * 6) <= param_1 ||
         (undefined1 (*) [32])(*param_1 + uVar24 * 2) <= param_4)) &&
       ((undefined1 (*) [32])(*param_4 + uVar24 * 6) <= param_2 ||
        (undefined1 (*) [32])(*param_2 + uVar24 * 2) <= param_4)) {
      auVar41._8_8_ = 0;
      auVar41._0_8_ = uVar4;
      auVar41 = vpshufd_avx(auVar41,0x55);
      auVar33._8_8_ = 0;
      auVar33._0_8_ = uVar5;
      auVar33 = vpshufd_avx(auVar33,0x55);
      if (param_6 < 0x10) {
        uVar26 = 0;
      }
      else {
        uVar29 = auVar41._0_4_;
        auVar49._4_4_ = iVar6;
        auVar49._0_4_ = iVar6;
        auVar49._8_4_ = iVar6;
        auVar49._12_4_ = iVar6;
        auVar49._16_4_ = iVar6;
        auVar49._20_4_ = iVar6;
        auVar49._24_4_ = iVar6;
        auVar49._28_4_ = iVar6;
        auVar50._4_4_ = uVar31;
        auVar50._0_4_ = uVar31;
        auVar50._8_4_ = uVar31;
        auVar50._12_4_ = uVar31;
        auVar50._16_4_ = uVar31;
        auVar50._20_4_ = uVar31;
        auVar50._24_4_ = uVar31;
        auVar50._28_4_ = uVar31;
        uVar38 = auVar33._0_4_;
        auVar51._4_4_ = uVar38;
        auVar51._0_4_ = uVar38;
        auVar51._8_4_ = uVar38;
        auVar51._12_4_ = uVar38;
        auVar51._16_4_ = uVar38;
        auVar51._20_4_ = uVar38;
        auVar51._24_4_ = uVar38;
        auVar51._28_4_ = uVar38;
        auVar52._4_4_ = iVar7;
        auVar52._0_4_ = iVar7;
        auVar52._8_4_ = iVar7;
        auVar52._12_4_ = iVar7;
        auVar52._16_4_ = iVar7;
        auVar52._20_4_ = iVar7;
        auVar52._24_4_ = iVar7;
        auVar52._28_4_ = iVar7;
        uVar26 = 0;
        uVar27 = (ulong)(param_6 & 0x7ffffff0);
        auVar19._4_4_ = uVar40;
        auVar19._0_4_ = uVar40;
        auVar19._8_4_ = uVar40;
        auVar19._12_4_ = uVar40;
        auVar19._16_4_ = uVar40;
        auVar19._20_4_ = uVar40;
        auVar19._24_4_ = uVar40;
        auVar19._28_4_ = uVar40;
        pauVar23 = param_4;
        do {
          pauVar1 = pauVar23 + 2;
          auVar53 = *pauVar23;
          pauVar2 = pauVar23 + 1;
          pauVar23 = pauVar23 + 3;
          auVar47 = vpshufb_avx2(*pauVar1,_UNK_005e2040);
          auVar30 = vpshufb_avx2(auVar53,_UNK_005e2040);
          auVar35 = vpshufb_avx2(*pauVar2,_UNK_005e2040);
          auVar53 = vpblendw_avx2(auVar47,auVar35,0x49);
          auVar42 = auVar30._0_16_;
          auVar44 = auVar35._0_16_;
          auVar9 = vpblendw_avx(auVar42,auVar44,0x24);
          auVar43 = auVar30._16_16_;
          auVar32 = vpblendw_avx(auVar42,auVar44,0x49);
          auVar42 = vpblendw_avx(auVar42,auVar44,0x92);
          auVar9 = vpblendw_avx(auVar9,auVar43,0x92);
          auVar32 = vpblendw_avx(auVar32,auVar43,0x24);
          auVar42 = vpblendw_avx(auVar42,auVar43,0x49);
          auVar30 = vpblendw_avx2(auVar47,auVar35,0x24);
          auVar46 = auVar47._0_16_;
          auVar43 = vpblendw_avx(auVar53._16_16_,auVar46,0x92);
          auVar44 = vpblendw_avx(auVar30._16_16_,auVar46,0x49);
          auVar43 = vpshufb_avx(auVar43,_UNK_005b1730);
          auVar9 = vpshufb_avx(auVar9,_UNK_005b1730);
          auVar53 = vpblendw_avx2(auVar47,auVar35,0x92);
          auVar32 = vpshufb_avx(auVar32,_UNK_005b0970);
          auVar30 = vpmovzxwd_avx2(auVar9);
          auVar47 = vpmovzxwd_avx2(auVar32);
          auVar35 = vpmovzxwd_avx2(auVar43);
          auVar9 = vpblendw_avx(auVar53._16_16_,auVar46,0x24);
          auVar9 = vpshufb_avx(auVar9,_UNK_005b0970);
          auVar53 = vpmovzxwd_avx2(auVar9);
          auVar9 = vpshufb_avx(auVar42,_UNK_005b1ef0);
          auVar32 = vpshufb_avx(auVar44,_UNK_005b1ef0);
          auVar14._4_4_ = uVar29;
          auVar14._0_4_ = uVar29;
          auVar14._8_4_ = uVar29;
          auVar14._12_4_ = uVar29;
          auVar14._16_4_ = uVar29;
          auVar14._20_4_ = uVar29;
          auVar14._24_4_ = uVar29;
          auVar14._28_4_ = uVar29;
          auVar36 = vpmovzxwd_avx2(auVar32);
          auVar45 = vpmovzxwd_avx2(auVar9);
          auVar13 = vpmulld_avx2(auVar14,auVar47);
          auVar14 = vpmulld_avx2(auVar14,auVar53);
          auVar15 = vpmulld_avx2(auVar49,auVar30);
          auVar16 = vpmulld_avx2(auVar51,auVar53);
          auVar17 = vpmulld_avx2(auVar51,auVar47);
          auVar18 = vpmulld_avx2(auVar52,auVar30);
          auVar30 = vpmulld_avx2(auVar49,auVar35);
          auVar47 = vpmulld_avx2(auVar52,auVar35);
          auVar35 = vpmulld_avx2(auVar19,auVar36);
          auVar36 = vpmulld_avx2(auVar50,auVar36);
          auVar53._0_4_ = auVar30._0_4_ + auVar14._0_4_ + auVar35._0_4_ + iVar21;
          auVar53._4_4_ = auVar30._4_4_ + auVar14._4_4_ + auVar35._4_4_ + iVar21;
          auVar53._8_4_ = auVar30._8_4_ + auVar14._8_4_ + auVar35._8_4_ + iVar21;
          auVar53._12_4_ = auVar30._12_4_ + auVar14._12_4_ + auVar35._12_4_ + iVar21;
          auVar53._16_4_ = auVar30._16_4_ + auVar14._16_4_ + auVar35._16_4_ + iVar21;
          auVar53._20_4_ = auVar30._20_4_ + auVar14._20_4_ + auVar35._20_4_ + iVar21;
          auVar53._24_4_ = auVar30._24_4_ + auVar14._24_4_ + auVar35._24_4_ + iVar21;
          auVar53._28_4_ = auVar30._28_4_ + auVar14._28_4_ + auVar35._28_4_ + iVar21;
          auVar30._0_4_ = auVar47._0_4_ + auVar16._0_4_ + auVar36._0_4_ + iVar21;
          auVar30._4_4_ = auVar47._4_4_ + auVar16._4_4_ + auVar36._4_4_ + iVar21;
          auVar30._8_4_ = auVar47._8_4_ + auVar16._8_4_ + auVar36._8_4_ + iVar21;
          auVar30._12_4_ = auVar47._12_4_ + auVar16._12_4_ + auVar36._12_4_ + iVar21;
          auVar30._16_4_ = auVar47._16_4_ + auVar16._16_4_ + auVar36._16_4_ + iVar21;
          auVar30._20_4_ = auVar47._20_4_ + auVar16._20_4_ + auVar36._20_4_ + iVar21;
          auVar30._24_4_ = auVar47._24_4_ + auVar16._24_4_ + auVar36._24_4_ + iVar21;
          auVar30._28_4_ = auVar47._28_4_ + auVar16._28_4_ + auVar36._28_4_ + iVar21;
          auVar35 = vpmulld_avx2(auVar19,auVar45);
          auVar36 = vpmulld_avx2(auVar50,auVar45);
          auVar53 = vpsrld_avx2(auVar53,0xf);
          auVar30 = vpsrld_avx2(auVar30,0xf);
          auVar45 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar53 = vpblendw_avx2(auVar53,auVar45,0xaa);
          auVar30 = vpblendw_avx2(auVar30,auVar45,0xaa);
          auVar47._0_4_ = auVar35._0_4_ + iVar21 + auVar13._0_4_ + auVar15._0_4_;
          auVar47._4_4_ = auVar35._4_4_ + iVar21 + auVar13._4_4_ + auVar15._4_4_;
          auVar47._8_4_ = auVar35._8_4_ + iVar21 + auVar13._8_4_ + auVar15._8_4_;
          auVar47._12_4_ = auVar35._12_4_ + iVar21 + auVar13._12_4_ + auVar15._12_4_;
          auVar47._16_4_ = auVar35._16_4_ + iVar21 + auVar13._16_4_ + auVar15._16_4_;
          auVar47._20_4_ = auVar35._20_4_ + iVar21 + auVar13._20_4_ + auVar15._20_4_;
          auVar47._24_4_ = auVar35._24_4_ + iVar21 + auVar13._24_4_ + auVar15._24_4_;
          auVar47._28_4_ = auVar35._28_4_ + iVar21 + auVar13._28_4_ + auVar15._28_4_;
          auVar35._0_4_ = auVar17._0_4_ + auVar18._0_4_ + auVar36._0_4_ + iVar21;
          auVar35._4_4_ = auVar17._4_4_ + auVar18._4_4_ + auVar36._4_4_ + iVar21;
          auVar35._8_4_ = auVar17._8_4_ + auVar18._8_4_ + auVar36._8_4_ + iVar21;
          auVar35._12_4_ = auVar17._12_4_ + auVar18._12_4_ + auVar36._12_4_ + iVar21;
          auVar35._16_4_ = auVar17._16_4_ + auVar18._16_4_ + auVar36._16_4_ + iVar21;
          auVar35._20_4_ = auVar17._20_4_ + auVar18._20_4_ + auVar36._20_4_ + iVar21;
          auVar35._24_4_ = auVar17._24_4_ + auVar18._24_4_ + auVar36._24_4_ + iVar21;
          auVar35._28_4_ = auVar17._28_4_ + auVar18._28_4_ + auVar36._28_4_ + iVar21;
          auVar47 = vpsrld_avx2(auVar47,0xf);
          auVar35 = vpsrld_avx2(auVar35,0xf);
          auVar47 = vpblendw_avx2(auVar47,auVar45,0xaa);
          auVar35 = vpblendw_avx2(auVar35,auVar45,0xaa);
          auVar53 = vpackusdw_avx2(auVar47,auVar53);
          auVar30 = vpackusdw_avx2(auVar35,auVar30);
          auVar53 = vpermq_avx2(auVar53,0xd8);
          auVar30 = vpermq_avx2(auVar30,0xd8);
          *(undefined1 (*) [32])(*param_1 + uVar26) = auVar53;
          *(undefined1 (*) [32])(*param_2 + uVar26) = auVar30;
          uVar26 = uVar26 + 0x20;
        } while ((param_6 >> 4) << 5 != uVar26);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return;
        }
        uVar26 = uVar27;
        if ((param_6 & 0xc) == 0) goto code_r0x003d82be;
      }
      iVar21 = _UNK_005e4d28;
      auVar42 = _UNK_005b2020;
      uVar8 = _UNK_005b1da0;
      auVar32 = _UNK_005b0c70;
      auVar9 = _UNK_005b00e0;
      auVar48._4_4_ = iVar7;
      auVar48._0_4_ = iVar7;
      auVar48._8_4_ = iVar7;
      auVar48._12_4_ = iVar7;
      auVar43._4_4_ = uVar40;
      auVar43._0_4_ = uVar40;
      auVar43._8_4_ = uVar40;
      auVar43._12_4_ = uVar40;
      auVar44._4_4_ = iVar6;
      auVar44._0_4_ = iVar6;
      auVar44._8_4_ = iVar6;
      auVar44._12_4_ = iVar6;
      auVar46._4_4_ = uVar31;
      auVar46._0_4_ = uVar31;
      auVar46._8_4_ = uVar31;
      auVar46._12_4_ = uVar31;
      uVar27 = (ulong)(param_6 & 0x7ffffffc);
      pauVar28 = (undefined1 (*) [16])(*param_4 + uVar26 * 6);
      do {
        auVar39 = *pauVar28;
        pauVar3 = pauVar28 + 1;
        pauVar28 = (undefined1 (*) [16])(pauVar28[1] + 8);
        auVar37._8_8_ = 0;
        auVar37._0_8_ = *(ulong *)*pauVar3;
        auVar36._16_16_ = ZEXT116(1) * auVar37;
        auVar36._0_16_ = ZEXT116(0) * auVar37 | ZEXT116(1) * auVar39;
        auVar19 = vpshufb_avx2(auVar36,_UNK_005e2040);
        auVar34 = auVar19._0_16_;
        auVar37 = auVar19._16_16_;
        auVar39 = vpblendw_avx(auVar34,auVar37,2);
        auVar20 = vpblendd_avx2(auVar34,auVar37,2);
        auVar37 = vpshuflw_avx(auVar37,0xec);
        auVar34 = vpshufb_avx(auVar34,ZEXT416(uVar8));
        auVar11 = vpshufb_avx(auVar39,auVar42);
        auVar12 = vpshufb_avx(auVar20,auVar32);
        auVar39 = vpunpckldq_avx(auVar34,auVar37);
        auVar34 = vpmulld_avx(auVar44,auVar11);
        auVar37 = vpmulld_avx(auVar41,auVar12);
        auVar39 = vpmovzxwd_avx(auVar39);
        auVar11 = vpmulld_avx(auVar48,auVar11);
        auVar20 = vpmulld_avx(auVar43,auVar39);
        auVar10 = vpmulld_avx(auVar46,auVar39);
        auVar39._0_4_ = iVar21 + auVar20._0_4_ + auVar34._0_4_ + auVar37._0_4_;
        auVar39._4_4_ = iVar21 + auVar20._4_4_ + auVar34._4_4_ + auVar37._4_4_;
        auVar39._8_4_ = iVar21 + auVar20._8_4_ + auVar34._8_4_ + auVar37._8_4_;
        auVar39._12_4_ = iVar21 + auVar20._12_4_ + auVar34._12_4_ + auVar37._12_4_;
        auVar39 = vpsrld_avx(auVar39,0xf);
        auVar39 = vpshufb_avx(auVar39,auVar9);
        *(long *)(*param_1 + uVar26 * 2) = auVar39._0_8_;
        auVar39 = vpmulld_avx(auVar33,auVar12);
        auVar34._0_4_ = iVar21 + auVar11._0_4_ + auVar39._0_4_ + auVar10._0_4_;
        auVar34._4_4_ = iVar21 + auVar11._4_4_ + auVar39._4_4_ + auVar10._4_4_;
        auVar34._8_4_ = iVar21 + auVar11._8_4_ + auVar39._8_4_ + auVar10._8_4_;
        auVar34._12_4_ = iVar21 + auVar11._12_4_ + auVar39._12_4_ + auVar10._12_4_;
        auVar39 = vpsrld_avx(auVar34,0xf);
        auVar39 = vpshufb_avx(auVar39,auVar9);
        *(long *)(*param_2 + uVar26 * 2) = auVar39._0_8_;
        uVar26 = uVar26 + 4;
      } while (uVar27 != uVar26);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003d82be:
  auVar9 = _UNK_005b07b0;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar5;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uVar4;
  auVar41 = vpshufd_avx(auVar42,0xe1);
  auVar33 = vpshufd_avx(auVar32,0xe1);
  puVar22 = (uint *)(*param_4 + uVar27 * 6 + 2);
  do {
    uVar8 = *puVar22;
    uVar25 = swap_bytes(*(undefined2 *)((long)puVar22 + -2));
    puVar22 = (uint *)((long)puVar22 + 6);
    auVar42 = vpshufb_avx(ZEXT416(uVar8),auVar9);
    auVar32 = vpmulld_avx(auVar41,auVar42);
    auVar42 = vpmulld_avx(auVar33,auVar42);
    *(short *)(*param_1 + uVar27 * 2) =
         (short)(auVar32._4_4_ + 0x40004000 + auVar32._0_4_ + iVar6 * (uint)uVar25 >> 0xf);
    *(short *)(*param_2 + uVar27 * 2) =
         (short)(auVar42._4_4_ + 0x40004000 + auVar42._0_4_ + (uint)uVar25 * iVar7 >> 0xf);
    uVar27 = uVar27 + 1;
  } while (uVar24 != uVar27);
  return;
}

