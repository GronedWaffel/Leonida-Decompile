/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb_to_uv(ulong param_1,ulong param_2,ulong *param_3,uint param_4,long param_5)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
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
  int iVar28;
  ulong uVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  
  iVar28 = _UNK_005e4844;
  if ((int)param_4 < 1) {
    return;
  }
  iVar6 = *(int *)(param_5 + 0xc);
  iVar7 = *(int *)(param_5 + 0x10);
  iVar8 = *(int *)(param_5 + 0x14);
  iVar9 = *(int *)(param_5 + 0x18);
  iVar10 = *(int *)(param_5 + 0x1c);
  iVar11 = *(int *)(param_5 + 0x20);
  uVar12 = *param_3;
  uVar13 = param_3[1];
  uVar14 = param_3[2];
  uVar31 = (ulong)param_4;
  if (param_4 < 4) {
    uVar32 = 0;
  }
  else {
    uVar29 = param_1 + uVar31 * 2;
    uVar1 = param_2 + uVar31 * 2;
    uVar32 = 0;
    uVar33 = 0;
    if ((((uVar1 <= param_1 || uVar29 <= param_2) &&
         (uVar12 + uVar31 <= param_1 || uVar29 <= uVar12)) &&
        (uVar13 + uVar31 <= param_1 || uVar29 <= uVar13)) &&
       (((uVar32 = uVar33, uVar31 + uVar14 <= param_1 || uVar29 <= uVar14 &&
         (uVar12 + uVar31 <= param_2 || uVar1 <= uVar12)) &&
        ((uVar13 + uVar31 <= param_2 || uVar1 <= uVar13 &&
         (uVar31 + uVar14 <= param_2 || uVar1 <= uVar14)))))) {
      if (param_4 < 0x10) {
        uVar32 = 0;
      }
      else {
        auVar45._4_4_ = iVar8;
        auVar45._0_4_ = iVar8;
        auVar45._8_4_ = iVar8;
        auVar45._12_4_ = iVar8;
        auVar45._16_4_ = iVar8;
        auVar45._20_4_ = iVar8;
        auVar45._24_4_ = iVar8;
        auVar45._28_4_ = iVar8;
        auVar46._4_4_ = iVar9;
        auVar46._0_4_ = iVar9;
        auVar46._8_4_ = iVar9;
        auVar46._12_4_ = iVar9;
        auVar46._16_4_ = iVar9;
        auVar46._20_4_ = iVar9;
        auVar46._24_4_ = iVar9;
        auVar46._28_4_ = iVar9;
        auVar47._4_4_ = iVar10;
        auVar47._0_4_ = iVar10;
        auVar47._8_4_ = iVar10;
        auVar47._12_4_ = iVar10;
        auVar47._16_4_ = iVar10;
        auVar47._20_4_ = iVar10;
        auVar47._24_4_ = iVar10;
        auVar47._28_4_ = iVar10;
        auVar49._4_4_ = iVar11;
        auVar49._0_4_ = iVar11;
        auVar49._8_4_ = iVar11;
        auVar49._12_4_ = iVar11;
        auVar49._16_4_ = iVar11;
        auVar49._20_4_ = iVar11;
        auVar49._24_4_ = iVar11;
        auVar49._28_4_ = iVar11;
        uVar29 = 0;
        uVar32 = (ulong)(param_4 & 0x7ffffff0);
        auVar27._4_4_ = iVar6;
        auVar27._0_4_ = iVar6;
        auVar27._8_4_ = iVar6;
        auVar27._12_4_ = iVar6;
        auVar27._16_4_ = iVar6;
        auVar27._20_4_ = iVar6;
        auVar27._24_4_ = iVar6;
        auVar27._28_4_ = iVar6;
        do {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(uVar13 + uVar29);
          auVar43 = vpmovzxbd_avx2(auVar2);
          auVar48._8_8_ = 0;
          auVar48._0_8_ = *(ulong *)(uVar12 + uVar29);
          auVar37 = vpmovzxbd_avx2(auVar48);
          auVar25._4_4_ = iVar7;
          auVar25._0_4_ = iVar7;
          auVar25._8_4_ = iVar7;
          auVar25._12_4_ = iVar7;
          auVar25._16_4_ = iVar7;
          auVar25._20_4_ = iVar7;
          auVar25._24_4_ = iVar7;
          auVar25._28_4_ = iVar7;
          auVar44._8_8_ = 0;
          auVar44._0_8_ = *(ulong *)(uVar12 + 8 + uVar29);
          auVar41 = vpmovzxbd_avx2(auVar44);
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(uVar13 + 8 + uVar29);
          auVar35 = vpmovzxbd_avx2(auVar16);
          auVar17._8_8_ = 0;
          auVar17._0_8_ = *(ulong *)(uVar14 + 8 + uVar29);
          auVar20 = vpmovzxbd_avx2(auVar17);
          auVar18._8_8_ = 0;
          auVar18._0_8_ = *(ulong *)(uVar14 + uVar29);
          auVar50 = vpmovzxbd_avx2(auVar18);
          auVar21 = vpmulld_avx2(auVar25,auVar37);
          auVar22 = vpmulld_avx2(auVar45,auVar43);
          auVar23 = vpmulld_avx2(auVar47,auVar37);
          auVar24 = vpmulld_avx2(auVar49,auVar43);
          auVar37 = vpmulld_avx2(auVar25,auVar41);
          auVar25 = vpmulld_avx2(auVar45,auVar35);
          auVar41 = vpmulld_avx2(auVar47,auVar41);
          auVar35 = vpmulld_avx2(auVar49,auVar35);
          auVar26 = vpmulld_avx2(auVar27,auVar20);
          auVar20 = vpmulld_avx2(auVar46,auVar20);
          auVar43._0_4_ = auVar37._0_4_ + auVar25._0_4_ + iVar28 + auVar26._0_4_;
          auVar43._4_4_ = auVar37._4_4_ + auVar25._4_4_ + iVar28 + auVar26._4_4_;
          auVar43._8_4_ = auVar37._8_4_ + auVar25._8_4_ + iVar28 + auVar26._8_4_;
          auVar43._12_4_ = auVar37._12_4_ + auVar25._12_4_ + iVar28 + auVar26._12_4_;
          auVar43._16_4_ = auVar37._16_4_ + auVar25._16_4_ + iVar28 + auVar26._16_4_;
          auVar43._20_4_ = auVar37._20_4_ + auVar25._20_4_ + iVar28 + auVar26._20_4_;
          auVar43._24_4_ = auVar37._24_4_ + auVar25._24_4_ + iVar28 + auVar26._24_4_;
          auVar43._28_4_ = auVar37._28_4_ + auVar25._28_4_ + iVar28 + auVar26._28_4_;
          auVar37._0_4_ = auVar41._0_4_ + auVar35._0_4_ + iVar28 + auVar20._0_4_;
          auVar37._4_4_ = auVar41._4_4_ + auVar35._4_4_ + iVar28 + auVar20._4_4_;
          auVar37._8_4_ = auVar41._8_4_ + auVar35._8_4_ + iVar28 + auVar20._8_4_;
          auVar37._12_4_ = auVar41._12_4_ + auVar35._12_4_ + iVar28 + auVar20._12_4_;
          auVar37._16_4_ = auVar41._16_4_ + auVar35._16_4_ + iVar28 + auVar20._16_4_;
          auVar37._20_4_ = auVar41._20_4_ + auVar35._20_4_ + iVar28 + auVar20._20_4_;
          auVar37._24_4_ = auVar41._24_4_ + auVar35._24_4_ + iVar28 + auVar20._24_4_;
          auVar37._28_4_ = auVar41._28_4_ + auVar35._28_4_ + iVar28 + auVar20._28_4_;
          auVar35 = vpmulld_avx2(auVar27,auVar50);
          auVar20 = vpmulld_avx2(auVar46,auVar50);
          auVar43 = vpsrld_avx2(auVar43,9);
          auVar37 = vpsrld_avx2(auVar37,9);
          auVar50 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar43 = vpblendw_avx2(auVar43,auVar50,0xaa);
          auVar37 = vpblendw_avx2(auVar37,auVar50,0xaa);
          auVar41._0_4_ = auVar21._0_4_ + auVar22._0_4_ + iVar28 + auVar35._0_4_;
          auVar41._4_4_ = auVar21._4_4_ + auVar22._4_4_ + iVar28 + auVar35._4_4_;
          auVar41._8_4_ = auVar21._8_4_ + auVar22._8_4_ + iVar28 + auVar35._8_4_;
          auVar41._12_4_ = auVar21._12_4_ + auVar22._12_4_ + iVar28 + auVar35._12_4_;
          auVar41._16_4_ = auVar21._16_4_ + auVar22._16_4_ + iVar28 + auVar35._16_4_;
          auVar41._20_4_ = auVar21._20_4_ + auVar22._20_4_ + iVar28 + auVar35._20_4_;
          auVar41._24_4_ = auVar21._24_4_ + auVar22._24_4_ + iVar28 + auVar35._24_4_;
          auVar41._28_4_ = auVar21._28_4_ + auVar22._28_4_ + iVar28 + auVar35._28_4_;
          auVar35._0_4_ = auVar23._0_4_ + auVar24._0_4_ + iVar28 + auVar20._0_4_;
          auVar35._4_4_ = auVar23._4_4_ + auVar24._4_4_ + iVar28 + auVar20._4_4_;
          auVar35._8_4_ = auVar23._8_4_ + auVar24._8_4_ + iVar28 + auVar20._8_4_;
          auVar35._12_4_ = auVar23._12_4_ + auVar24._12_4_ + iVar28 + auVar20._12_4_;
          auVar35._16_4_ = auVar23._16_4_ + auVar24._16_4_ + iVar28 + auVar20._16_4_;
          auVar35._20_4_ = auVar23._20_4_ + auVar24._20_4_ + iVar28 + auVar20._20_4_;
          auVar35._24_4_ = auVar23._24_4_ + auVar24._24_4_ + iVar28 + auVar20._24_4_;
          auVar35._28_4_ = auVar23._28_4_ + auVar24._28_4_ + iVar28 + auVar20._28_4_;
          auVar41 = vpsrld_avx2(auVar41,9);
          auVar35 = vpsrld_avx2(auVar35,9);
          auVar41 = vpblendw_avx2(auVar41,auVar50,0xaa);
          auVar35 = vpblendw_avx2(auVar35,auVar50,0xaa);
          auVar43 = vpackusdw_avx2(auVar41,auVar43);
          auVar37 = vpackusdw_avx2(auVar35,auVar37);
          auVar43 = vpermq_avx2(auVar43,0xd8);
          auVar37 = vpermq_avx2(auVar37,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar29 * 2) = auVar43;
          *(undefined1 (*) [32])(param_2 + uVar29 * 2) = auVar37;
          uVar29 = uVar29 + 0x10;
        } while (uVar32 != uVar29);
        if ((param_4 & 0x7ffffff0) == param_4) {
          return;
        }
        if ((param_4 & 0xc) == 0) goto code_r0x003c5870;
      }
      iVar28 = _UNK_005e4844;
      auVar2 = _UNK_005b00e0;
      auVar34._4_4_ = iVar6;
      auVar34._0_4_ = iVar6;
      auVar34._8_4_ = iVar6;
      auVar34._12_4_ = iVar6;
      auVar36._4_4_ = iVar7;
      auVar36._0_4_ = iVar7;
      auVar36._8_4_ = iVar7;
      auVar36._12_4_ = iVar7;
      auVar38._4_4_ = iVar8;
      auVar38._0_4_ = iVar8;
      auVar38._8_4_ = iVar8;
      auVar38._12_4_ = iVar8;
      auVar39._4_4_ = iVar9;
      auVar39._0_4_ = iVar9;
      auVar39._8_4_ = iVar9;
      auVar39._12_4_ = iVar9;
      auVar40._4_4_ = iVar10;
      auVar40._0_4_ = iVar10;
      auVar40._8_4_ = iVar10;
      auVar40._12_4_ = iVar10;
      auVar42._4_4_ = iVar11;
      auVar42._0_4_ = iVar11;
      auVar42._8_4_ = iVar11;
      auVar42._12_4_ = iVar11;
      uVar30 = param_4 & 0x7ffffffc;
      do {
        auVar48 = vpmovzxbd_avx(ZEXT416(*(uint *)(uVar12 + uVar32)));
        auVar44 = vpmovzxbd_avx(ZEXT416(*(uint *)(uVar13 + uVar32)));
        auVar16 = vpmovzxbd_avx(ZEXT416(*(uint *)(uVar14 + uVar32)));
        auVar17 = vpmulld_avx(auVar34,auVar16);
        auVar18 = vpmulld_avx(auVar36,auVar48);
        auVar19 = vpmulld_avx(auVar38,auVar44);
        auVar16 = vpmulld_avx(auVar39,auVar16);
        auVar48 = vpmulld_avx(auVar40,auVar48);
        auVar44 = vpmulld_avx(auVar42,auVar44);
        auVar15._0_4_ = auVar18._0_4_ + auVar19._0_4_ + auVar17._0_4_ + iVar28;
        auVar15._4_4_ = auVar18._4_4_ + auVar19._4_4_ + auVar17._4_4_ + iVar28;
        auVar15._8_4_ = auVar18._8_4_ + auVar19._8_4_ + auVar17._8_4_ + iVar28;
        auVar15._12_4_ = auVar18._12_4_ + auVar19._12_4_ + auVar17._12_4_ + iVar28;
        auVar19._0_4_ = auVar48._0_4_ + auVar44._0_4_ + auVar16._0_4_ + iVar28;
        auVar19._4_4_ = auVar48._4_4_ + auVar44._4_4_ + auVar16._4_4_ + iVar28;
        auVar19._8_4_ = auVar48._8_4_ + auVar44._8_4_ + auVar16._8_4_ + iVar28;
        auVar19._12_4_ = auVar48._12_4_ + auVar44._12_4_ + auVar16._12_4_ + iVar28;
        auVar48 = vpsrld_avx(auVar15,9);
        auVar44 = vpsrld_avx(auVar19,9);
        auVar48 = vpshufb_avx(auVar48,auVar2);
        auVar44 = vpshufb_avx(auVar44,auVar2);
        *(long *)(param_1 + uVar32 * 2) = auVar48._0_8_;
        *(long *)(param_2 + uVar32 * 2) = auVar44._0_8_;
        uVar32 = uVar32 + 4;
      } while (uVar30 != uVar32);
      uVar32 = (ulong)uVar30;
      if (uVar30 == param_4) {
        return;
      }
    }
  }
code_r0x003c5870:
  do {
    bVar3 = *(byte *)(uVar13 + uVar32);
    bVar4 = *(byte *)(uVar12 + uVar32);
    bVar5 = *(byte *)(uVar14 + uVar32);
    *(short *)(param_1 + uVar32 * 2) =
         (short)(iVar6 * (uint)bVar5 + 0x400100 + iVar8 * (uint)bVar3 + iVar7 * (uint)bVar4 >> 9);
    *(short *)(param_2 + uVar32 * 2) =
         (short)((uint)bVar5 * iVar9 + 0x400100 + (uint)bVar3 * iVar11 + (uint)bVar4 * iVar10 >> 9);
    uVar32 = uVar32 + 1;
  } while (uVar31 != uVar32);
  return;
}

