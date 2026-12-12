/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr24ToUV_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3,
                undefined1 (*param_4) [16],undefined8 param_5,uint param_6,long param_7)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  int iVar27;
  ulong uVar28;
  byte *pbVar29;
  ulong uVar30;
  ulong *puVar31;
  undefined1 (*pauVar32) [16];
  ulong uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [16];
  undefined1 auVar52 [32];
  
  iVar27 = _UNK_005e4844;
  if ((int)param_6 < 1) {
    return;
  }
  uVar28 = (ulong)param_6;
  iVar7 = *(int *)(param_7 + 0xc);
  iVar8 = *(int *)(param_7 + 0x10);
  iVar9 = *(int *)(param_7 + 0x14);
  iVar10 = *(int *)(param_7 + 0x18);
  iVar11 = *(int *)(param_7 + 0x1c);
  iVar12 = *(int *)(param_7 + 0x20);
  if (param_6 < 4) {
    uVar33 = 0;
  }
  else {
    uVar33 = 0;
    if ((((undefined1 (*) [16])(*param_2 + uVar28 * 2) <= param_1 ||
          (undefined1 (*) [16])(*param_1 + uVar28 * 2) <= param_2) &&
        ((undefined1 (*) [16])(*param_4 + uVar28 * 3) <= param_1 ||
         (undefined1 (*) [16])(*param_1 + uVar28 * 2) <= param_4)) &&
       (uVar33 = 0,
       (undefined1 (*) [16])(*param_4 + uVar28 * 3) <= param_2 ||
       (undefined1 (*) [16])(*param_2 + uVar28 * 2) <= param_4)) {
      if (param_6 < 0x10) {
        uVar30 = 0;
      }
      else {
        auVar43._4_4_ = iVar8;
        auVar43._0_4_ = iVar8;
        auVar43._8_4_ = iVar8;
        auVar43._12_4_ = iVar8;
        auVar43._16_4_ = iVar8;
        auVar43._20_4_ = iVar8;
        auVar43._24_4_ = iVar8;
        auVar43._28_4_ = iVar8;
        auVar44._4_4_ = iVar9;
        auVar44._0_4_ = iVar9;
        auVar44._8_4_ = iVar9;
        auVar44._12_4_ = iVar9;
        auVar44._16_4_ = iVar9;
        auVar44._20_4_ = iVar9;
        auVar44._24_4_ = iVar9;
        auVar44._28_4_ = iVar9;
        auVar45._4_4_ = iVar10;
        auVar45._0_4_ = iVar10;
        auVar45._8_4_ = iVar10;
        auVar45._12_4_ = iVar10;
        auVar45._16_4_ = iVar10;
        auVar45._20_4_ = iVar10;
        auVar45._24_4_ = iVar10;
        auVar45._28_4_ = iVar10;
        auVar46._4_4_ = iVar11;
        auVar46._0_4_ = iVar11;
        auVar46._8_4_ = iVar11;
        auVar46._12_4_ = iVar11;
        auVar46._16_4_ = iVar11;
        auVar46._20_4_ = iVar11;
        auVar46._24_4_ = iVar11;
        auVar46._28_4_ = iVar11;
        auVar49._4_4_ = iVar12;
        auVar49._0_4_ = iVar12;
        auVar49._8_4_ = iVar12;
        auVar49._12_4_ = iVar12;
        auVar49._16_4_ = iVar12;
        auVar49._20_4_ = iVar12;
        auVar49._24_4_ = iVar12;
        auVar49._28_4_ = iVar12;
        uVar30 = 0;
        uVar33 = (ulong)(param_6 & 0x7ffffff0);
        pauVar32 = param_4;
        do {
          auVar3 = *pauVar32;
          pauVar1 = pauVar32 + 1;
          pauVar2 = pauVar32 + 2;
          auVar23._4_4_ = iVar7;
          auVar23._0_4_ = iVar7;
          auVar23._8_4_ = iVar7;
          auVar23._12_4_ = iVar7;
          auVar23._16_4_ = iVar7;
          auVar23._20_4_ = iVar7;
          auVar23._24_4_ = iVar7;
          auVar23._28_4_ = iVar7;
          pauVar32 = pauVar32 + 3;
          auVar15 = vpshufb_avx(auVar3,_UNK_005b2030);
          auVar16 = vpshufb_avx(*pauVar1,_UNK_005b2030);
          auVar17 = vpshufb_avx(*pauVar2,_UNK_005b2030);
          auVar3 = vpalignr_avx(auVar15,auVar17,0xb);
          auVar15 = vpalignr_avx(auVar16,auVar15,0xb);
          auVar16 = vpalignr_avx(auVar17,auVar16,0xb);
          auVar17 = vpalignr_avx(auVar3,auVar15,0xb);
          auVar3 = vpalignr_avx(auVar16,auVar3,0xb);
          auVar17 = vpalignr_avx(auVar17,auVar17,10);
          auVar34 = vpshufd_avx(auVar17,0xee);
          auVar42 = vpmovzxbd_avx2(auVar17);
          auVar17 = vpunpckhbw_avx(auVar16,auVar15);
          auVar16 = vpshufd_avx(auVar3,0xee);
          auVar20 = vpmovzxbd_avx2(auVar3);
          auVar37 = vpmovzxbd_avx2(auVar15);
          auVar3 = vpshufb_avx(auVar17,_UNK_005b0c80);
          auVar21 = vpmovzxbd_avx2(auVar16);
          auVar35 = vpmovzxbd_avx2(auVar34);
          auVar50 = vpmulld_avx2(auVar23,auVar20);
          auVar22 = vpmulld_avx2(auVar45,auVar20);
          auVar23 = vpmulld_avx2(auVar23,auVar21);
          auVar52 = vpmulld_avx2(auVar43,auVar37);
          auVar24 = vpmulld_avx2(auVar46,auVar37);
          auVar20 = vpmovzxbd_avx2(auVar3);
          auVar37 = vpmulld_avx2(auVar44,auVar42);
          auVar25 = vpmulld_avx2(auVar49,auVar42);
          auVar26 = vpmulld_avx2(auVar44,auVar35);
          auVar21 = vpmulld_avx2(auVar45,auVar21);
          auVar35 = vpmulld_avx2(auVar49,auVar35);
          auVar42._0_4_ = iVar27 + auVar37._0_4_ + auVar50._0_4_ + auVar52._0_4_;
          auVar42._4_4_ = iVar27 + auVar37._4_4_ + auVar50._4_4_ + auVar52._4_4_;
          auVar42._8_4_ = iVar27 + auVar37._8_4_ + auVar50._8_4_ + auVar52._8_4_;
          auVar42._12_4_ = iVar27 + auVar37._12_4_ + auVar50._12_4_ + auVar52._12_4_;
          auVar42._16_4_ = iVar27 + auVar37._16_4_ + auVar50._16_4_ + auVar52._16_4_;
          auVar42._20_4_ = iVar27 + auVar37._20_4_ + auVar50._20_4_ + auVar52._20_4_;
          auVar42._24_4_ = iVar27 + auVar37._24_4_ + auVar50._24_4_ + auVar52._24_4_;
          auVar42._28_4_ = iVar27 + auVar37._28_4_ + auVar50._28_4_ + auVar52._28_4_;
          auVar42 = vpsrld_avx2(auVar42,9);
          auVar52 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar42 = vpblendw_avx2(auVar42,auVar52,0xaa);
          auVar50 = vpmulld_avx2(auVar43,auVar20);
          auVar37 = vpmulld_avx2(auVar46,auVar20);
          auVar20._0_4_ = iVar27 + auVar35._0_4_ + auVar21._0_4_ + auVar37._0_4_;
          auVar20._4_4_ = iVar27 + auVar35._4_4_ + auVar21._4_4_ + auVar37._4_4_;
          auVar20._8_4_ = iVar27 + auVar35._8_4_ + auVar21._8_4_ + auVar37._8_4_;
          auVar20._12_4_ = iVar27 + auVar35._12_4_ + auVar21._12_4_ + auVar37._12_4_;
          auVar20._16_4_ = iVar27 + auVar35._16_4_ + auVar21._16_4_ + auVar37._16_4_;
          auVar20._20_4_ = iVar27 + auVar35._20_4_ + auVar21._20_4_ + auVar37._20_4_;
          auVar20._24_4_ = iVar27 + auVar35._24_4_ + auVar21._24_4_ + auVar37._24_4_;
          auVar20._28_4_ = iVar27 + auVar35._28_4_ + auVar21._28_4_ + auVar37._28_4_;
          auVar37._0_4_ = auVar26._0_4_ + auVar23._0_4_ + iVar27 + auVar50._0_4_;
          auVar37._4_4_ = auVar26._4_4_ + auVar23._4_4_ + iVar27 + auVar50._4_4_;
          auVar37._8_4_ = auVar26._8_4_ + auVar23._8_4_ + iVar27 + auVar50._8_4_;
          auVar37._12_4_ = auVar26._12_4_ + auVar23._12_4_ + iVar27 + auVar50._12_4_;
          auVar37._16_4_ = auVar26._16_4_ + auVar23._16_4_ + iVar27 + auVar50._16_4_;
          auVar37._20_4_ = auVar26._20_4_ + auVar23._20_4_ + iVar27 + auVar50._20_4_;
          auVar37._24_4_ = auVar26._24_4_ + auVar23._24_4_ + iVar27 + auVar50._24_4_;
          auVar37._28_4_ = auVar26._28_4_ + auVar23._28_4_ + iVar27 + auVar50._28_4_;
          auVar21._0_4_ = iVar27 + auVar25._0_4_ + auVar24._0_4_ + auVar22._0_4_;
          auVar21._4_4_ = iVar27 + auVar25._4_4_ + auVar24._4_4_ + auVar22._4_4_;
          auVar21._8_4_ = iVar27 + auVar25._8_4_ + auVar24._8_4_ + auVar22._8_4_;
          auVar21._12_4_ = iVar27 + auVar25._12_4_ + auVar24._12_4_ + auVar22._12_4_;
          auVar21._16_4_ = iVar27 + auVar25._16_4_ + auVar24._16_4_ + auVar22._16_4_;
          auVar21._20_4_ = iVar27 + auVar25._20_4_ + auVar24._20_4_ + auVar22._20_4_;
          auVar21._24_4_ = iVar27 + auVar25._24_4_ + auVar24._24_4_ + auVar22._24_4_;
          auVar21._28_4_ = iVar27 + auVar25._28_4_ + auVar24._28_4_ + auVar22._28_4_;
          auVar50 = vpsrld_avx2(auVar37,9);
          auVar35 = vpsrld_avx2(auVar20,9);
          auVar37 = vpsrld_avx2(auVar21,9);
          auVar20 = vpblendw_avx2(auVar50,auVar52,0xaa);
          auVar37 = vpblendw_avx2(auVar37,auVar52,0xaa);
          auVar21 = vpblendw_avx2(auVar35,auVar52,0xaa);
          auVar42 = vpackusdw_avx2(auVar42,auVar20);
          auVar20 = vpackusdw_avx2(auVar37,auVar21);
          auVar42 = vpermq_avx2(auVar42,0xd8);
          auVar20 = vpermq_avx2(auVar20,0xd8);
          *(undefined1 (*) [32])(*param_1 + uVar30) = auVar42;
          *(undefined1 (*) [32])(*param_2 + uVar30) = auVar20;
          uVar30 = uVar30 + 0x20;
        } while ((param_6 >> 4) << 5 != uVar30);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return;
        }
        uVar30 = uVar33;
        if ((param_6 & 0xc) == 0) goto code_r0x003d907a;
      }
      iVar27 = _UNK_005e4844;
      auVar17 = _UNK_005b12a0;
      auVar16 = _UNK_005b0710;
      auVar15 = _UNK_005b04e0;
      auVar3 = _UNK_005b00e0;
      auVar34._4_4_ = iVar7;
      auVar34._0_4_ = iVar7;
      auVar34._8_4_ = iVar7;
      auVar34._12_4_ = iVar7;
      auVar36._4_4_ = iVar8;
      auVar36._0_4_ = iVar8;
      auVar36._8_4_ = iVar8;
      auVar36._12_4_ = iVar8;
      auVar38._4_4_ = iVar9;
      auVar38._0_4_ = iVar9;
      auVar38._8_4_ = iVar9;
      auVar38._12_4_ = iVar9;
      auVar39._4_4_ = iVar10;
      auVar39._0_4_ = iVar10;
      auVar39._8_4_ = iVar10;
      auVar39._12_4_ = iVar10;
      auVar40._4_4_ = iVar11;
      auVar40._0_4_ = iVar11;
      auVar40._8_4_ = iVar11;
      auVar40._12_4_ = iVar11;
      auVar41._4_4_ = iVar12;
      auVar41._0_4_ = iVar12;
      auVar41._8_4_ = iVar12;
      auVar41._12_4_ = iVar12;
      uVar33 = (ulong)(param_6 & 0x7ffffffc);
      puVar31 = (ulong *)(*param_4 + uVar30 * 3);
      do {
        auVar47._8_8_ = 0;
        auVar47._0_8_ = *puVar31;
        puVar31 = (ulong *)((long)puVar31 + 0xc);
        auVar51 = vpshufb_avx(auVar47,auVar16);
        auVar18 = vpshufb_avx(auVar47,auVar17);
        auVar19 = vpshufb_avx(auVar47,auVar15);
        auVar48 = vpmulld_avx(auVar36,auVar18);
        auVar47 = vpmulld_avx(auVar38,auVar51);
        auVar18 = vpmulld_avx(auVar40,auVar18);
        auVar13 = vpmulld_avx(auVar41,auVar51);
        auVar14 = vpmulld_avx(auVar34,auVar19);
        auVar19 = vpmulld_avx(auVar39,auVar19);
        auVar51._0_4_ = auVar47._0_4_ + auVar48._0_4_ + auVar14._0_4_ + iVar27;
        auVar51._4_4_ = auVar47._4_4_ + auVar48._4_4_ + auVar14._4_4_ + iVar27;
        auVar51._8_4_ = auVar47._8_4_ + auVar48._8_4_ + auVar14._8_4_ + iVar27;
        auVar51._12_4_ = auVar47._12_4_ + auVar48._12_4_ + auVar14._12_4_ + iVar27;
        auVar48._0_4_ = auVar13._0_4_ + auVar18._0_4_ + auVar19._0_4_ + iVar27;
        auVar48._4_4_ = auVar13._4_4_ + auVar18._4_4_ + auVar19._4_4_ + iVar27;
        auVar48._8_4_ = auVar13._8_4_ + auVar18._8_4_ + auVar19._8_4_ + iVar27;
        auVar48._12_4_ = auVar13._12_4_ + auVar18._12_4_ + auVar19._12_4_ + iVar27;
        auVar51 = vpsrld_avx(auVar51,9);
        auVar48 = vpsrld_avx(auVar48,9);
        auVar51 = vpshufb_avx(auVar51,auVar3);
        auVar48 = vpshufb_avx(auVar48,auVar3);
        *(long *)(*param_1 + uVar30 * 2) = auVar51._0_8_;
        *(long *)(*param_2 + uVar30 * 2) = auVar48._0_8_;
        uVar30 = uVar30 + 4;
      } while (uVar33 != uVar30);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003d907a:
  pbVar29 = *param_4 + uVar33 * 3 + 2;
  do {
    bVar4 = pbVar29[-2];
    bVar5 = pbVar29[-1];
    bVar6 = *pbVar29;
    pbVar29 = pbVar29 + 3;
    *(short *)(*param_1 + uVar33 * 2) =
         (short)(iVar7 * (uint)bVar6 + 0x400100 + iVar9 * (uint)bVar4 + iVar8 * (uint)bVar5 >> 9);
    *(short *)(*param_2 + uVar33 * 2) =
         (short)((uint)bVar6 * iVar10 + 0x400100 + (uint)bVar4 * iVar12 + (uint)bVar5 * iVar11 >> 9)
    ;
    uVar33 = uVar33 + 1;
  } while (uVar28 != uVar33);
  return;
}

