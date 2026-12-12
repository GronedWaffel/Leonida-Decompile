/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr64LEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                  uint param_6,long param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  int iVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  
  iVar27 = _UNK_005e4d28;
  if ((int)param_6 < 1) {
    return;
  }
  uVar34 = (ulong)param_6;
  iVar4 = *(int *)(param_7 + 0xc);
  iVar5 = *(int *)(param_7 + 0x10);
  iVar6 = *(int *)(param_7 + 0x14);
  iVar7 = *(int *)(param_7 + 0x18);
  iVar8 = *(int *)(param_7 + 0x1c);
  iVar9 = *(int *)(param_7 + 0x20);
  if (param_6 < 5) {
    uVar35 = 0;
  }
  else {
    uVar30 = param_2 + uVar34 * 2;
    uVar31 = param_1 + uVar34 * 2;
    uVar33 = (param_4 - 2) + uVar34 * 8;
    uVar35 = 0;
    if (((uVar30 <= param_1 || uVar31 <= param_2) && (uVar33 <= param_1 || uVar31 <= param_4)) &&
       (uVar33 <= param_2 || uVar30 <= param_4)) {
      if (param_6 < 0x11) {
        uVar31 = 0;
      }
      else {
        uVar30 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar30 = (ulong)(param_6 & 0xf);
        }
        uVar33 = 0;
        uVar31 = uVar34 - uVar30;
        do {
          auVar38 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar44 = vpblendw_avx2(auVar38,*(undefined1 (*) [32])(param_4 + 0x60 + uVar33 * 8),0x11);
          auVar1 = *(undefined1 (*) [16])(param_4 + 0x60 + uVar33 * 8);
          auVar2 = *(undefined1 (*) [16])(param_4 + 0x70 + uVar33 * 8);
          auVar3 = *(undefined1 (*) [16])(param_4 + 0x40 + uVar33 * 8);
          auVar36 = *(undefined1 (*) [16])(param_4 + 0x50 + uVar33 * 8);
          auVar37 = *(undefined1 (*) [16])(param_4 + 0x20 + uVar33 * 8);
          auVar39 = *(undefined1 (*) [16])(param_4 + 0x30 + uVar33 * 8);
          auVar41 = vpshufb_avx(auVar2,_UNK_005b2090);
          auVar42 = vpshufb_avx(auVar1,_UNK_005b2090);
          auVar46 = vpshufb_avx(auVar3,_UNK_005b0820);
          auVar40 = vpackusdw_avx(auVar44._0_16_,auVar44._16_16_);
          auVar44 = vpblendw_avx2(auVar38,*(undefined1 (*) [32])(param_4 + 0x40 + uVar33 * 8),0x11);
          auVar42 = vpunpckldq_avx(auVar42,auVar41);
          auVar41 = vpshufb_avx(auVar36,_UNK_005b0820);
          auVar46 = vpunpckldq_avx(auVar46,auVar41);
          auVar41 = vpshufb_avx(auVar37,_UNK_005b2090);
          auVar11 = vpblendd_avx2(auVar46,auVar42,0xc);
          auVar42 = vpshufb_avx(auVar39,_UNK_005b2090);
          auVar10 = vpunpckldq_avx(auVar41,auVar42);
          auVar41 = vpackusdw_avx(auVar44._0_16_,auVar44._16_16_);
          auVar40 = vpackusdw_avx(auVar41,auVar40);
          auVar44 = vpblendw_avx2(auVar38,*(undefined1 (*) [32])(param_4 + 0x20 + uVar33 * 8),0x11);
          auVar15 = vpmovzxwd_avx2(auVar40);
          auVar41 = vpackusdw_avx(auVar44._0_16_,auVar44._16_16_);
          auVar44 = vpblendw_avx2(auVar38,*(undefined1 (*) [32])(param_4 + uVar33 * 8),0x11);
          auVar42 = vpackusdw_avx(auVar44._0_16_,auVar44._16_16_);
          auVar40 = *(undefined1 (*) [16])(param_4 + 0x10 + uVar33 * 8);
          auVar42 = vpackusdw_avx(auVar42,auVar41);
          auVar41 = *(undefined1 (*) [16])(param_4 + uVar33 * 8);
          auVar46 = vpshufb_avx(auVar40,_UNK_005b0820);
          auVar45 = vpshufb_avx(auVar41,_UNK_005b0820);
          auVar46 = vpunpckldq_avx(auVar45,auVar46);
          auVar46 = vpblendd_avx2(auVar46,auVar10,0xc);
          auVar39 = vpshufb_avx(auVar39,_UNK_005b0d70);
          auVar37 = vpshufb_avx(auVar37,_UNK_005b0d70);
          auVar40 = vpshufb_avx(auVar40,_UNK_005b1330);
          auVar41 = vpshufb_avx(auVar41,_UNK_005b1330);
          auVar37 = vpunpckldq_avx(auVar37,auVar39);
          auVar36 = vpshufb_avx(auVar36,_UNK_005b1330);
          auVar3 = vpshufb_avx(auVar3,_UNK_005b1330);
          auVar16 = vpmovzxwd_avx2(auVar46);
          auVar39 = vpunpckldq_avx(auVar41,auVar40);
          auVar3 = vpunpckldq_avx(auVar3,auVar36);
          auVar22._4_4_ = iVar5;
          auVar22._0_4_ = iVar5;
          auVar22._8_4_ = iVar5;
          auVar22._12_4_ = iVar5;
          auVar22._16_4_ = iVar5;
          auVar22._20_4_ = iVar5;
          auVar22._24_4_ = iVar5;
          auVar22._28_4_ = iVar5;
          auVar17 = vpmovzxwd_avx2(auVar42);
          auVar18 = vpmovzxwd_avx2(auVar11);
          auVar36 = vpblendd_avx2(auVar39,auVar37,0xc);
          auVar1 = vpshufb_avx(auVar1,_UNK_005b0d70);
          auVar26._4_4_ = iVar6;
          auVar26._0_4_ = iVar6;
          auVar26._8_4_ = iVar6;
          auVar26._12_4_ = iVar6;
          auVar26._16_4_ = iVar6;
          auVar26._20_4_ = iVar6;
          auVar26._24_4_ = iVar6;
          auVar26._28_4_ = iVar6;
          auVar19 = vpmovzxwd_avx2(auVar36);
          auVar2 = vpshufb_avx(auVar2,_UNK_005b0d70);
          auVar1 = vpunpckldq_avx(auVar1,auVar2);
          auVar1 = vpblendd_avx2(auVar3,auVar1,0xc);
          auVar20 = vpmovzxwd_avx2(auVar1);
          auVar21 = vpmulld_avx2(auVar22,auVar16);
          auVar43 = vpmulld_avx2(auVar22,auVar18);
          auVar22 = vpmulld_avx2(auVar26,auVar17);
          auVar23 = vpmulld_avx2(auVar26,auVar15);
          auVar25._4_4_ = iVar4;
          auVar25._0_4_ = iVar4;
          auVar25._8_4_ = iVar4;
          auVar25._12_4_ = iVar4;
          auVar25._16_4_ = iVar4;
          auVar25._20_4_ = iVar4;
          auVar25._24_4_ = iVar4;
          auVar25._28_4_ = iVar4;
          auVar24 = vpmulld_avx2(auVar25,auVar20);
          auVar44._0_4_ = auVar24._0_4_ + iVar27 + auVar23._0_4_ + auVar43._0_4_;
          auVar44._4_4_ = auVar24._4_4_ + iVar27 + auVar23._4_4_ + auVar43._4_4_;
          auVar44._8_4_ = auVar24._8_4_ + iVar27 + auVar23._8_4_ + auVar43._8_4_;
          auVar44._12_4_ = auVar24._12_4_ + iVar27 + auVar23._12_4_ + auVar43._12_4_;
          auVar44._16_4_ = auVar24._16_4_ + iVar27 + auVar23._16_4_ + auVar43._16_4_;
          auVar44._20_4_ = auVar24._20_4_ + iVar27 + auVar23._20_4_ + auVar43._20_4_;
          auVar44._24_4_ = auVar24._24_4_ + iVar27 + auVar23._24_4_ + auVar43._24_4_;
          auVar44._28_4_ = auVar24._28_4_ + iVar27 + auVar23._28_4_ + auVar43._28_4_;
          auVar23 = vpmulld_avx2(auVar25,auVar19);
          auVar24._4_4_ = iVar8;
          auVar24._0_4_ = iVar8;
          auVar24._8_4_ = iVar8;
          auVar24._12_4_ = iVar8;
          auVar24._16_4_ = iVar8;
          auVar24._20_4_ = iVar8;
          auVar24._24_4_ = iVar8;
          auVar24._28_4_ = iVar8;
          auVar44 = vpsrld_avx2(auVar44,0xf);
          auVar44 = vpblendw_avx2(auVar44,auVar38,0xaa);
          auVar43._0_4_ = auVar23._0_4_ + iVar27 + auVar22._0_4_ + auVar21._0_4_;
          auVar43._4_4_ = auVar23._4_4_ + iVar27 + auVar22._4_4_ + auVar21._4_4_;
          auVar43._8_4_ = auVar23._8_4_ + iVar27 + auVar22._8_4_ + auVar21._8_4_;
          auVar43._12_4_ = auVar23._12_4_ + iVar27 + auVar22._12_4_ + auVar21._12_4_;
          auVar43._16_4_ = auVar23._16_4_ + iVar27 + auVar22._16_4_ + auVar21._16_4_;
          auVar43._20_4_ = auVar23._20_4_ + iVar27 + auVar22._20_4_ + auVar21._20_4_;
          auVar43._24_4_ = auVar23._24_4_ + iVar27 + auVar22._24_4_ + auVar21._24_4_;
          auVar43._28_4_ = auVar23._28_4_ + iVar27 + auVar22._28_4_ + auVar21._28_4_;
          auVar21._4_4_ = iVar9;
          auVar21._0_4_ = iVar9;
          auVar21._8_4_ = iVar9;
          auVar21._12_4_ = iVar9;
          auVar21._16_4_ = iVar9;
          auVar21._20_4_ = iVar9;
          auVar21._24_4_ = iVar9;
          auVar21._28_4_ = iVar9;
          auVar43 = vpsrld_avx2(auVar43,0xf);
          auVar43 = vpblendw_avx2(auVar43,auVar38,0xaa);
          auVar44 = vpackusdw_avx2(auVar43,auVar44);
          auVar43 = vpmulld_avx2(auVar24,auVar18);
          auVar44 = vpermq_avx2(auVar44,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar33 * 2) = auVar44;
          auVar18 = vpmulld_avx2(auVar24,auVar16);
          auVar17 = vpmulld_avx2(auVar21,auVar17);
          auVar44 = vpmulld_avx2(auVar21,auVar15);
          auVar23._4_4_ = iVar7;
          auVar23._0_4_ = iVar7;
          auVar23._8_4_ = iVar7;
          auVar23._12_4_ = iVar7;
          auVar23._16_4_ = iVar7;
          auVar23._20_4_ = iVar7;
          auVar23._24_4_ = iVar7;
          auVar23._28_4_ = iVar7;
          auVar16 = vpmulld_avx2(auVar23,auVar20);
          auVar15._0_4_ = auVar44._0_4_ + auVar43._0_4_ + iVar27 + auVar16._0_4_;
          auVar15._4_4_ = auVar44._4_4_ + auVar43._4_4_ + iVar27 + auVar16._4_4_;
          auVar15._8_4_ = auVar44._8_4_ + auVar43._8_4_ + iVar27 + auVar16._8_4_;
          auVar15._12_4_ = auVar44._12_4_ + auVar43._12_4_ + iVar27 + auVar16._12_4_;
          auVar15._16_4_ = auVar44._16_4_ + auVar43._16_4_ + iVar27 + auVar16._16_4_;
          auVar15._20_4_ = auVar44._20_4_ + auVar43._20_4_ + iVar27 + auVar16._20_4_;
          auVar15._24_4_ = auVar44._24_4_ + auVar43._24_4_ + iVar27 + auVar16._24_4_;
          auVar15._28_4_ = auVar44._28_4_ + auVar43._28_4_ + iVar27 + auVar16._28_4_;
          auVar43 = vpmulld_avx2(auVar23,auVar19);
          auVar44 = vpsrld_avx2(auVar15,0xf);
          auVar44 = vpblendw_avx2(auVar44,auVar38,0xaa);
          auVar16._0_4_ = auVar17._0_4_ + auVar18._0_4_ + iVar27 + auVar43._0_4_;
          auVar16._4_4_ = auVar17._4_4_ + auVar18._4_4_ + iVar27 + auVar43._4_4_;
          auVar16._8_4_ = auVar17._8_4_ + auVar18._8_4_ + iVar27 + auVar43._8_4_;
          auVar16._12_4_ = auVar17._12_4_ + auVar18._12_4_ + iVar27 + auVar43._12_4_;
          auVar16._16_4_ = auVar17._16_4_ + auVar18._16_4_ + iVar27 + auVar43._16_4_;
          auVar16._20_4_ = auVar17._20_4_ + auVar18._20_4_ + iVar27 + auVar43._20_4_;
          auVar16._24_4_ = auVar17._24_4_ + auVar18._24_4_ + iVar27 + auVar43._24_4_;
          auVar16._28_4_ = auVar17._28_4_ + auVar18._28_4_ + iVar27 + auVar43._28_4_;
          auVar43 = vpsrld_avx2(auVar16,0xf);
          auVar43 = vpblendw_avx2(auVar43,auVar38,0xaa);
          auVar44 = vpackusdw_avx2(auVar43,auVar44);
          auVar44 = vpermq_avx2(auVar44,0xd8);
          *(undefined1 (*) [32])(param_2 + uVar33 * 2) = auVar44;
          uVar33 = uVar33 + 0x10;
        } while (uVar31 != uVar33);
        uVar35 = uVar31;
        if ((uint)uVar30 < 5) goto code_r0x003d7a70;
      }
      iVar27 = _UNK_005e4d28;
      auVar3 = _UNK_005b1330;
      auVar2 = _UNK_005b0820;
      auVar1 = _UNK_005b00e0;
      auVar36._4_4_ = iVar4;
      auVar36._0_4_ = iVar4;
      auVar36._8_4_ = iVar4;
      auVar36._12_4_ = iVar4;
      auVar37._4_4_ = iVar5;
      auVar37._0_4_ = iVar5;
      auVar37._8_4_ = iVar5;
      auVar37._12_4_ = iVar5;
      auVar39._4_4_ = iVar6;
      auVar39._0_4_ = iVar6;
      auVar39._8_4_ = iVar6;
      auVar39._12_4_ = iVar6;
      auVar40._4_4_ = iVar7;
      auVar40._0_4_ = iVar7;
      auVar40._8_4_ = iVar7;
      auVar40._12_4_ = iVar7;
      auVar41._4_4_ = iVar8;
      auVar41._0_4_ = iVar8;
      auVar41._8_4_ = iVar8;
      auVar41._12_4_ = iVar8;
      auVar42._4_4_ = iVar9;
      auVar42._0_4_ = iVar9;
      auVar42._8_4_ = iVar9;
      auVar42._12_4_ = iVar9;
      uVar35 = 4;
      if ((param_6 & 3) != 0) {
        uVar35 = (ulong)(param_6 & 3);
      }
      uVar35 = uVar34 - uVar35;
      do {
        auVar46 = *(undefined1 (*) [16])(param_4 + uVar31 * 8);
        auVar45 = *(undefined1 (*) [16])(param_4 + 0x10 + uVar31 * 8);
        auVar10 = vpblendw_avx(auVar45,(undefined1  [16])0x0,0xee);
        auVar11 = vpblendw_avx(auVar46,(undefined1  [16])0x0,0xee);
        auVar13 = vpshufb_avx(auVar46,auVar2);
        auVar14 = vpshufb_avx(auVar46,auVar3);
        auVar46 = vpackusdw_avx(auVar11,auVar10);
        auVar10 = vpshufb_avx(auVar45,auVar2);
        auVar45 = vpshufb_avx(auVar45,auVar3);
        auVar11 = vpunpckldq_avx(auVar14,auVar45);
        auVar46 = vpackusdw_avx(auVar46,auVar46);
        auVar45 = vpunpckldq_avx(auVar13,auVar10);
        auVar46 = vpmovzxwd_avx(auVar46);
        auVar45 = vpmovzxwd_avx(auVar45);
        auVar10 = vpmovzxwd_avx(auVar11);
        auVar11 = vpmulld_avx(auVar36,auVar10);
        auVar13 = vpmulld_avx(auVar37,auVar45);
        auVar10 = vpmulld_avx(auVar40,auVar10);
        auVar14 = vpmulld_avx(auVar41,auVar45);
        auVar45 = vpmulld_avx(auVar39,auVar46);
        auVar12 = vpmulld_avx(auVar42,auVar46);
        auVar46._0_4_ = auVar45._0_4_ + auVar13._0_4_ + auVar11._0_4_ + iVar27;
        auVar46._4_4_ = auVar45._4_4_ + auVar13._4_4_ + auVar11._4_4_ + iVar27;
        auVar46._8_4_ = auVar45._8_4_ + auVar13._8_4_ + auVar11._8_4_ + iVar27;
        auVar46._12_4_ = auVar45._12_4_ + auVar13._12_4_ + auVar11._12_4_ + iVar27;
        auVar45._0_4_ = auVar12._0_4_ + auVar14._0_4_ + auVar10._0_4_ + iVar27;
        auVar45._4_4_ = auVar12._4_4_ + auVar14._4_4_ + auVar10._4_4_ + iVar27;
        auVar45._8_4_ = auVar12._8_4_ + auVar14._8_4_ + auVar10._8_4_ + iVar27;
        auVar45._12_4_ = auVar12._12_4_ + auVar14._12_4_ + auVar10._12_4_ + iVar27;
        auVar46 = vpsrld_avx(auVar46,0xf);
        auVar45 = vpsrld_avx(auVar45,0xf);
        auVar46 = vpshufb_avx(auVar46,auVar1);
        auVar45 = vpshufb_avx(auVar45,auVar1);
        *(long *)(param_1 + uVar31 * 2) = auVar46._0_8_;
        *(long *)(param_2 + uVar31 * 2) = auVar45._0_8_;
        uVar31 = uVar31 + 4;
      } while (uVar35 != uVar31);
    }
  }
code_r0x003d7a70:
  do {
    uVar28 = (uint)*(ushort *)(param_4 + 2 + uVar35 * 8);
    uVar29 = (uint)*(ushort *)(param_4 + uVar35 * 8);
    uVar32 = (uint)*(ushort *)(param_4 + 4 + uVar35 * 8);
    *(short *)(param_1 + uVar35 * 2) =
         (short)(iVar4 * uVar32 + 0x40004000 + iVar6 * uVar29 + iVar5 * uVar28 >> 0xf);
    *(short *)(param_2 + uVar35 * 2) =
         (short)(uVar32 * iVar7 + 0x40004000 + uVar29 * iVar9 + uVar28 * iVar8 >> 0xf);
    uVar35 = uVar35 + 1;
  } while (uVar34 != uVar35);
  return;
}

