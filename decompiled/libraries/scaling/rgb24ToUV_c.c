/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24ToUV_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3,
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
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  int iVar32;
  byte *pbVar33;
  ulong uVar34;
  ulong *puVar35;
  undefined1 (*pauVar36) [16];
  ulong uVar37;
  ulong uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [16];
  undefined1 auVar52 [32];
  
  iVar32 = _UNK_005e4844;
  if ((int)param_6 < 1) {
    return;
  }
  uVar37 = (ulong)param_6;
  iVar7 = *(int *)(param_7 + 0x14);
  iVar8 = *(int *)(param_7 + 0xc);
  iVar9 = *(int *)(param_7 + 0x10);
  iVar10 = *(int *)(param_7 + 0x18);
  iVar11 = *(int *)(param_7 + 0x20);
  iVar12 = *(int *)(param_7 + 0x1c);
  if (param_6 < 4) {
    uVar38 = 0;
  }
  else {
    uVar38 = 0;
    if ((((undefined1 (*) [16])(*param_2 + uVar37 * 2) <= param_1 ||
          (undefined1 (*) [16])(*param_1 + uVar37 * 2) <= param_2) &&
        ((undefined1 (*) [16])(*param_4 + uVar37 * 3) <= param_1 ||
         (undefined1 (*) [16])(*param_1 + uVar37 * 2) <= param_4)) &&
       (uVar38 = 0,
       (undefined1 (*) [16])(*param_4 + uVar37 * 3) <= param_2 ||
       (undefined1 (*) [16])(*param_2 + uVar37 * 2) <= param_4)) {
      if (param_6 < 0x10) {
        uVar34 = 0;
      }
      else {
        auVar46._4_4_ = iVar12;
        auVar46._0_4_ = iVar12;
        auVar46._8_4_ = iVar12;
        auVar46._12_4_ = iVar12;
        auVar46._16_4_ = iVar12;
        auVar46._20_4_ = iVar12;
        auVar46._24_4_ = iVar12;
        auVar46._28_4_ = iVar12;
        auVar49._4_4_ = iVar11;
        auVar49._0_4_ = iVar11;
        auVar49._8_4_ = iVar11;
        auVar49._12_4_ = iVar11;
        auVar49._16_4_ = iVar11;
        auVar49._20_4_ = iVar11;
        auVar49._24_4_ = iVar11;
        auVar49._28_4_ = iVar11;
        uVar34 = 0;
        uVar38 = (ulong)(param_6 & 0x7ffffff0);
        auVar30._4_4_ = iVar8;
        auVar30._0_4_ = iVar8;
        auVar30._8_4_ = iVar8;
        auVar30._12_4_ = iVar8;
        auVar30._16_4_ = iVar8;
        auVar30._20_4_ = iVar8;
        auVar30._24_4_ = iVar8;
        auVar30._28_4_ = iVar8;
        auVar29._4_4_ = iVar9;
        auVar29._0_4_ = iVar9;
        auVar29._8_4_ = iVar9;
        auVar29._12_4_ = iVar9;
        auVar29._16_4_ = iVar9;
        auVar29._20_4_ = iVar9;
        auVar29._24_4_ = iVar9;
        auVar29._28_4_ = iVar9;
        auVar31._4_4_ = iVar7;
        auVar31._0_4_ = iVar7;
        auVar31._8_4_ = iVar7;
        auVar31._12_4_ = iVar7;
        auVar31._16_4_ = iVar7;
        auVar31._20_4_ = iVar7;
        auVar31._24_4_ = iVar7;
        auVar31._28_4_ = iVar7;
        pauVar36 = param_4;
        do {
          auVar3 = *pauVar36;
          pauVar1 = pauVar36 + 1;
          pauVar2 = pauVar36 + 2;
          pauVar36 = pauVar36 + 3;
          auVar15 = vpshufb_avx(auVar3,_UNK_005b2030);
          auVar16 = vpshufb_avx(*pauVar1,_UNK_005b2030);
          auVar17 = vpshufb_avx(*pauVar2,_UNK_005b2030);
          auVar3 = vpalignr_avx(auVar15,auVar17,0xb);
          auVar15 = vpalignr_avx(auVar16,auVar15,0xb);
          auVar16 = vpalignr_avx(auVar17,auVar16,0xb);
          auVar17 = vpalignr_avx(auVar3,auVar15,0xb);
          auVar17 = vpalignr_avx(auVar17,auVar17,10);
          auVar39 = vpshufd_avx(auVar17,0xee);
          auVar20 = vpmovzxbd_avx2(auVar17);
          auVar17 = vpunpckhbw_avx(auVar16,auVar15);
          auVar3 = vpalignr_avx(auVar16,auVar3,0xb);
          auVar45 = vpmovzxbd_avx2(auVar15);
          auVar15 = vpshufb_avx(auVar17,_UNK_005b0c80);
          auVar16 = vpshufd_avx(auVar3,0xee);
          auVar50 = vpmovzxbd_avx2(auVar3);
          auVar21 = vpmovzxbd_avx2(auVar39);
          auVar22 = vpmovzxbd_avx2(auVar16);
          auVar23 = vpmulld_avx2(auVar29,auVar45);
          auVar24 = vpmulld_avx2(auVar30,auVar20);
          auVar25 = vpmulld_avx2(auVar46,auVar45);
          auVar52 = vpmulld_avx2(auVar31,auVar50);
          auVar26 = vpmulld_avx2(auVar49,auVar50);
          auVar50 = vpmovzxbd_avx2(auVar15);
          auVar27 = vpmulld_avx2(auVar30,auVar21);
          auVar28 = vpmulld_avx2(auVar31,auVar22);
          auVar22 = vpmulld_avx2(auVar49,auVar22);
          auVar45._0_4_ = iVar32 + auVar24._0_4_ + auVar23._0_4_ + auVar52._0_4_;
          auVar45._4_4_ = iVar32 + auVar24._4_4_ + auVar23._4_4_ + auVar52._4_4_;
          auVar45._8_4_ = iVar32 + auVar24._8_4_ + auVar23._8_4_ + auVar52._8_4_;
          auVar45._12_4_ = iVar32 + auVar24._12_4_ + auVar23._12_4_ + auVar52._12_4_;
          auVar45._16_4_ = iVar32 + auVar24._16_4_ + auVar23._16_4_ + auVar52._16_4_;
          auVar45._20_4_ = iVar32 + auVar24._20_4_ + auVar23._20_4_ + auVar52._20_4_;
          auVar45._24_4_ = iVar32 + auVar24._24_4_ + auVar23._24_4_ + auVar52._24_4_;
          auVar45._28_4_ = iVar32 + auVar24._28_4_ + auVar23._28_4_ + auVar52._28_4_;
          auVar45 = vpsrld_avx2(auVar45,9);
          auVar52 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar45 = vpblendw_avx2(auVar45,auVar52,0xaa);
          auVar23 = vpmulld_avx2(auVar29,auVar50);
          auVar24 = vpmulld_avx2(auVar46,auVar50);
          auVar50._0_4_ = auVar27._0_4_ + auVar28._0_4_ + iVar32 + auVar23._0_4_;
          auVar50._4_4_ = auVar27._4_4_ + auVar28._4_4_ + iVar32 + auVar23._4_4_;
          auVar50._8_4_ = auVar27._8_4_ + auVar28._8_4_ + iVar32 + auVar23._8_4_;
          auVar50._12_4_ = auVar27._12_4_ + auVar28._12_4_ + iVar32 + auVar23._12_4_;
          auVar50._16_4_ = auVar27._16_4_ + auVar28._16_4_ + iVar32 + auVar23._16_4_;
          auVar50._20_4_ = auVar27._20_4_ + auVar28._20_4_ + iVar32 + auVar23._20_4_;
          auVar50._24_4_ = auVar27._24_4_ + auVar28._24_4_ + iVar32 + auVar23._24_4_;
          auVar50._28_4_ = auVar27._28_4_ + auVar28._28_4_ + iVar32 + auVar23._28_4_;
          auVar50 = vpsrld_avx2(auVar50,9);
          auVar50 = vpblendw_avx2(auVar50,auVar52,0xaa);
          auVar45 = vpackusdw_avx2(auVar45,auVar50);
          auVar45 = vpermq_avx2(auVar45,0xd8);
          *(undefined1 (*) [32])(*param_1 + uVar34) = auVar45;
          auVar23._4_4_ = iVar10;
          auVar23._0_4_ = iVar10;
          auVar23._8_4_ = iVar10;
          auVar23._12_4_ = iVar10;
          auVar23._16_4_ = iVar10;
          auVar23._20_4_ = iVar10;
          auVar23._24_4_ = iVar10;
          auVar23._28_4_ = iVar10;
          auVar45 = vpmulld_avx2(auVar23,auVar21);
          auVar50 = vpmulld_avx2(auVar23,auVar20);
          auVar20._0_4_ = iVar32 + auVar45._0_4_ + auVar22._0_4_ + auVar24._0_4_;
          auVar20._4_4_ = iVar32 + auVar45._4_4_ + auVar22._4_4_ + auVar24._4_4_;
          auVar20._8_4_ = iVar32 + auVar45._8_4_ + auVar22._8_4_ + auVar24._8_4_;
          auVar20._12_4_ = iVar32 + auVar45._12_4_ + auVar22._12_4_ + auVar24._12_4_;
          auVar20._16_4_ = iVar32 + auVar45._16_4_ + auVar22._16_4_ + auVar24._16_4_;
          auVar20._20_4_ = iVar32 + auVar45._20_4_ + auVar22._20_4_ + auVar24._20_4_;
          auVar20._24_4_ = iVar32 + auVar45._24_4_ + auVar22._24_4_ + auVar24._24_4_;
          auVar20._28_4_ = iVar32 + auVar45._28_4_ + auVar22._28_4_ + auVar24._28_4_;
          auVar21._0_4_ = iVar32 + auVar50._0_4_ + auVar25._0_4_ + auVar26._0_4_;
          auVar21._4_4_ = iVar32 + auVar50._4_4_ + auVar25._4_4_ + auVar26._4_4_;
          auVar21._8_4_ = iVar32 + auVar50._8_4_ + auVar25._8_4_ + auVar26._8_4_;
          auVar21._12_4_ = iVar32 + auVar50._12_4_ + auVar25._12_4_ + auVar26._12_4_;
          auVar21._16_4_ = iVar32 + auVar50._16_4_ + auVar25._16_4_ + auVar26._16_4_;
          auVar21._20_4_ = iVar32 + auVar50._20_4_ + auVar25._20_4_ + auVar26._20_4_;
          auVar21._24_4_ = iVar32 + auVar50._24_4_ + auVar25._24_4_ + auVar26._24_4_;
          auVar21._28_4_ = iVar32 + auVar50._28_4_ + auVar25._28_4_ + auVar26._28_4_;
          auVar50 = vpsrld_avx2(auVar20,9);
          auVar45 = vpsrld_avx2(auVar21,9);
          auVar45 = vpblendw_avx2(auVar45,auVar52,0xaa);
          auVar50 = vpblendw_avx2(auVar50,auVar52,0xaa);
          auVar45 = vpackusdw_avx2(auVar45,auVar50);
          auVar45 = vpermq_avx2(auVar45,0xd8);
          *(undefined1 (*) [32])(*param_2 + uVar34) = auVar45;
          uVar34 = uVar34 + 0x20;
        } while ((param_6 >> 4) << 5 != uVar34);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return;
        }
        uVar34 = uVar38;
        if ((param_6 & 0xc) == 0) goto code_r0x003db3ee;
      }
      iVar32 = _UNK_005e4844;
      auVar17 = _UNK_005b12a0;
      auVar16 = _UNK_005b0710;
      auVar15 = _UNK_005b04e0;
      auVar3 = _UNK_005b00e0;
      auVar39._4_4_ = iVar8;
      auVar39._0_4_ = iVar8;
      auVar39._8_4_ = iVar8;
      auVar39._12_4_ = iVar8;
      auVar40._4_4_ = iVar9;
      auVar40._0_4_ = iVar9;
      auVar40._8_4_ = iVar9;
      auVar40._12_4_ = iVar9;
      auVar41._4_4_ = iVar7;
      auVar41._0_4_ = iVar7;
      auVar41._8_4_ = iVar7;
      auVar41._12_4_ = iVar7;
      auVar42._4_4_ = iVar10;
      auVar42._0_4_ = iVar10;
      auVar42._8_4_ = iVar10;
      auVar42._12_4_ = iVar10;
      auVar43._4_4_ = iVar12;
      auVar43._0_4_ = iVar12;
      auVar43._8_4_ = iVar12;
      auVar43._12_4_ = iVar12;
      auVar44._4_4_ = iVar11;
      auVar44._0_4_ = iVar11;
      auVar44._8_4_ = iVar11;
      auVar44._12_4_ = iVar11;
      uVar38 = (ulong)(param_6 & 0x7ffffffc);
      puVar35 = (ulong *)(*param_4 + uVar34 * 3);
      do {
        auVar47._8_8_ = 0;
        auVar47._0_8_ = *puVar35;
        puVar35 = (ulong *)((long)puVar35 + 0xc);
        auVar51 = vpshufb_avx(auVar47,auVar16);
        auVar18 = vpshufb_avx(auVar47,auVar17);
        auVar19 = vpshufb_avx(auVar47,auVar15);
        auVar48 = vpmulld_avx(auVar39,auVar51);
        auVar47 = vpmulld_avx(auVar40,auVar18);
        auVar13 = vpmulld_avx(auVar42,auVar51);
        auVar18 = vpmulld_avx(auVar43,auVar18);
        auVar14 = vpmulld_avx(auVar41,auVar19);
        auVar19 = vpmulld_avx(auVar44,auVar19);
        auVar51._0_4_ = auVar48._0_4_ + auVar47._0_4_ + auVar14._0_4_ + iVar32;
        auVar51._4_4_ = auVar48._4_4_ + auVar47._4_4_ + auVar14._4_4_ + iVar32;
        auVar51._8_4_ = auVar48._8_4_ + auVar47._8_4_ + auVar14._8_4_ + iVar32;
        auVar51._12_4_ = auVar48._12_4_ + auVar47._12_4_ + auVar14._12_4_ + iVar32;
        auVar48._0_4_ = auVar13._0_4_ + auVar18._0_4_ + auVar19._0_4_ + iVar32;
        auVar48._4_4_ = auVar13._4_4_ + auVar18._4_4_ + auVar19._4_4_ + iVar32;
        auVar48._8_4_ = auVar13._8_4_ + auVar18._8_4_ + auVar19._8_4_ + iVar32;
        auVar48._12_4_ = auVar13._12_4_ + auVar18._12_4_ + auVar19._12_4_ + iVar32;
        auVar51 = vpsrld_avx(auVar51,9);
        auVar48 = vpsrld_avx(auVar48,9);
        auVar51 = vpshufb_avx(auVar51,auVar3);
        auVar48 = vpshufb_avx(auVar48,auVar3);
        *(long *)(*param_1 + uVar34 * 2) = auVar51._0_8_;
        *(long *)(*param_2 + uVar34 * 2) = auVar48._0_8_;
        uVar34 = uVar34 + 4;
      } while (uVar38 != uVar34);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003db3ee:
  pbVar33 = *param_4 + uVar38 * 3 + 2;
  do {
    bVar4 = pbVar33[-2];
    bVar5 = pbVar33[-1];
    bVar6 = *pbVar33;
    pbVar33 = pbVar33 + 3;
    *(short *)(*param_1 + uVar38 * 2) =
         (short)(iVar7 * (uint)bVar6 + 0x400100 + iVar9 * (uint)bVar5 + iVar8 * (uint)bVar4 >> 9);
    *(short *)(*param_2 + uVar38 * 2) =
         (short)((uint)bVar6 * iVar11 + 0x400100 + (uint)bVar5 * iVar12 + (uint)bVar4 * iVar10 >> 9)
    ;
    uVar38 = uVar38 + 1;
  } while (uVar37 != uVar38);
  return;
}

