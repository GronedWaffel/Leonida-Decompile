/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64LEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                  uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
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
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  int iVar29;
  ulong uVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined4 uVar36;
  undefined1 auVar37 [16];
  undefined4 uVar38;
  undefined1 auVar39 [32];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined4 uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [64];
  undefined4 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [64];
  
  iVar29 = _UNK_005e4d28;
  if ((int)param_6 < 1) {
    return;
  }
  uVar32 = *(ulong *)(param_7 + 0x10);
  auVar47 = ZEXT864(uVar32);
  uVar33 = *(ulong *)(param_7 + 0x1c);
  auVar50 = ZEXT864(uVar33);
  iVar4 = *(int *)(param_7 + 0xc);
  iVar5 = *(int *)(param_7 + 0x18);
  uVar30 = (ulong)param_6;
  if (param_6 < 5) {
    uVar34 = 0;
  }
  else {
    uVar35 = param_2 + uVar30 * 2;
    uVar1 = param_1 + uVar30 * 2;
    uVar2 = (param_4 - 2) + uVar30 * 8;
    uVar34 = 0;
    if (((uVar35 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
       (uVar34 = 0, uVar2 <= param_2 || uVar35 <= param_4)) {
      auVar46._8_8_ = 0;
      auVar46._0_8_ = uVar32;
      auVar8 = vpshufd_avx(auVar46,0x55);
      auVar49._8_8_ = 0;
      auVar49._0_8_ = uVar33;
      auVar10 = vpshufd_avx(auVar49,0x55);
      if (param_6 < 0x11) {
        uVar33 = 0;
      }
      else {
        uVar36 = auVar8._0_4_;
        uVar45 = (undefined4)uVar32;
        uVar32 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar32 = (ulong)(param_6 & 0xf);
        }
        uVar35 = 0;
        uVar34 = uVar30 - uVar32;
        uVar48 = (undefined4)uVar33;
        uVar38 = auVar10._0_4_;
        do {
          auVar42 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar41 = vpblendw_avx2(auVar42,*(undefined1 (*) [32])(param_4 + 0x60 + uVar35 * 8),0x11);
          auVar3 = *(undefined1 (*) [16])(param_4 + 0x60 + uVar35 * 8);
          auVar43 = *(undefined1 (*) [16])(param_4 + 0x70 + uVar35 * 8);
          auVar44 = *(undefined1 (*) [16])(param_4 + 0x50 + uVar35 * 8);
          auVar37 = *(undefined1 (*) [16])(param_4 + 0x20 + uVar35 * 8);
          auVar40 = *(undefined1 (*) [16])(param_4 + 0x30 + uVar35 * 8);
          auVar6 = *(undefined1 (*) [16])(param_4 + 0x10 + uVar35 * 8);
          auVar13 = vpshufb_avx(auVar43,_UNK_005b2090);
          auVar14 = vpshufb_avx(auVar3,_UNK_005b2090);
          auVar7 = vpackusdw_avx(auVar41._0_16_,auVar41._16_16_);
          auVar41 = vpblendw_avx2(auVar42,*(undefined1 (*) [32])(param_4 + 0x40 + uVar35 * 8),0x11);
          auVar15 = vpunpckldq_avx(auVar14,auVar13);
          auVar11 = vpshufb_avx(auVar44,_UNK_005b0820);
          auVar13 = vpackusdw_avx(auVar41._0_16_,auVar41._16_16_);
          auVar14 = vpackusdw_avx(auVar13,auVar7);
          auVar41 = vpblendw_avx2(auVar42,*(undefined1 (*) [32])(param_4 + 0x20 + uVar35 * 8),0x11);
          auVar13 = vpackusdw_avx(auVar41._0_16_,auVar41._16_16_);
          auVar41 = vpblendw_avx2(auVar42,*(undefined1 (*) [32])(param_4 + uVar35 * 8),0x11);
          auVar9 = vpackusdw_avx(auVar41._0_16_,auVar41._16_16_);
          auVar7 = *(undefined1 (*) [16])(param_4 + 0x40 + uVar35 * 8);
          auVar9 = vpackusdw_avx(auVar9,auVar13);
          auVar13 = *(undefined1 (*) [16])(param_4 + uVar35 * 8);
          auVar12 = vpshufb_avx(auVar7,_UNK_005b0820);
          auVar12 = vpunpckldq_avx(auVar12,auVar11);
          auVar11 = vpshufb_avx(auVar37,_UNK_005b2090);
          auVar26 = vpblendd_avx2(auVar12,auVar15,0xc);
          auVar12 = vpshufb_avx(auVar40,_UNK_005b2090);
          auVar15 = vpshufb_avx(auVar13,_UNK_005b0820);
          auVar12 = vpunpckldq_avx(auVar11,auVar12);
          auVar11 = vpshufb_avx(auVar6,_UNK_005b0820);
          auVar11 = vpunpckldq_avx(auVar15,auVar11);
          auVar11 = vpblendd_avx2(auVar11,auVar12,0xc);
          auVar40 = vpshufb_avx(auVar40,_UNK_005b0d70);
          auVar37 = vpshufb_avx(auVar37,_UNK_005b0d70);
          auVar6 = vpshufb_avx(auVar6,_UNK_005b1330);
          auVar13 = vpshufb_avx(auVar13,_UNK_005b1330);
          auVar37 = vpunpckldq_avx(auVar37,auVar40);
          auVar16 = vpmovzxwd_avx2(auVar11);
          auVar3 = vpshufb_avx(auVar3,_UNK_005b0d70);
          auVar40 = vpunpckldq_avx(auVar13,auVar6);
          auVar17 = vpmovzxwd_avx2(auVar9);
          auVar18 = vpmovzxwd_avx2(auVar26);
          auVar19 = vpmovzxwd_avx2(auVar14);
          auVar40 = vpblendd_avx2(auVar40,auVar37,0xc);
          auVar37 = vpshufb_avx(auVar7,_UNK_005b1330);
          auVar20 = vpmovzxwd_avx2(auVar40);
          auVar43 = vpshufb_avx(auVar43,_UNK_005b0d70);
          auVar43 = vpunpckldq_avx(auVar3,auVar43);
          auVar3 = vpshufb_avx(auVar44,_UNK_005b1330);
          auVar24._4_4_ = uVar45;
          auVar24._0_4_ = uVar45;
          auVar24._8_4_ = uVar45;
          auVar24._12_4_ = uVar45;
          auVar24._16_4_ = uVar45;
          auVar24._20_4_ = uVar45;
          auVar24._24_4_ = uVar45;
          auVar24._28_4_ = uVar45;
          auVar3 = vpunpckldq_avx(auVar37,auVar3);
          auVar25._4_4_ = iVar4;
          auVar25._0_4_ = iVar4;
          auVar25._8_4_ = iVar4;
          auVar25._12_4_ = iVar4;
          auVar25._16_4_ = iVar4;
          auVar25._20_4_ = iVar4;
          auVar25._24_4_ = iVar4;
          auVar25._28_4_ = iVar4;
          auVar3 = vpblendd_avx2(auVar3,auVar43,0xc);
          auVar21 = vpmovzxwd_avx2(auVar3);
          auVar22 = vpmulld_avx2(auVar24,auVar16);
          auVar23 = vpmulld_avx2(auVar25,auVar17);
          auVar39 = vpmulld_avx2(auVar25,auVar19);
          auVar24 = vpmulld_avx2(auVar24,auVar18);
          auVar28._4_4_ = uVar36;
          auVar28._0_4_ = uVar36;
          auVar28._8_4_ = uVar36;
          auVar28._12_4_ = uVar36;
          auVar28._16_4_ = uVar36;
          auVar28._20_4_ = uVar36;
          auVar28._24_4_ = uVar36;
          auVar28._28_4_ = uVar36;
          auVar25 = vpmulld_avx2(auVar28,auVar21);
          auVar41._0_4_ = auVar39._0_4_ + auVar24._0_4_ + iVar29 + auVar25._0_4_;
          auVar41._4_4_ = auVar39._4_4_ + auVar24._4_4_ + iVar29 + auVar25._4_4_;
          auVar41._8_4_ = auVar39._8_4_ + auVar24._8_4_ + iVar29 + auVar25._8_4_;
          auVar41._12_4_ = auVar39._12_4_ + auVar24._12_4_ + iVar29 + auVar25._12_4_;
          auVar41._16_4_ = auVar39._16_4_ + auVar24._16_4_ + iVar29 + auVar25._16_4_;
          auVar41._20_4_ = auVar39._20_4_ + auVar24._20_4_ + iVar29 + auVar25._20_4_;
          auVar41._24_4_ = auVar39._24_4_ + auVar24._24_4_ + iVar29 + auVar25._24_4_;
          auVar41._28_4_ = auVar39._28_4_ + auVar24._28_4_ + iVar29 + auVar25._28_4_;
          auVar24 = vpmulld_avx2(auVar28,auVar20);
          auVar27._4_4_ = uVar48;
          auVar27._0_4_ = uVar48;
          auVar27._8_4_ = uVar48;
          auVar27._12_4_ = uVar48;
          auVar27._16_4_ = uVar48;
          auVar27._20_4_ = uVar48;
          auVar27._24_4_ = uVar48;
          auVar27._28_4_ = uVar48;
          auVar41 = vpsrld_avx2(auVar41,0xf);
          auVar41 = vpblendw_avx2(auVar41,auVar42,0xaa);
          auVar39._0_4_ = auVar23._0_4_ + auVar22._0_4_ + iVar29 + auVar24._0_4_;
          auVar39._4_4_ = auVar23._4_4_ + auVar22._4_4_ + iVar29 + auVar24._4_4_;
          auVar39._8_4_ = auVar23._8_4_ + auVar22._8_4_ + iVar29 + auVar24._8_4_;
          auVar39._12_4_ = auVar23._12_4_ + auVar22._12_4_ + iVar29 + auVar24._12_4_;
          auVar39._16_4_ = auVar23._16_4_ + auVar22._16_4_ + iVar29 + auVar24._16_4_;
          auVar39._20_4_ = auVar23._20_4_ + auVar22._20_4_ + iVar29 + auVar24._20_4_;
          auVar39._24_4_ = auVar23._24_4_ + auVar22._24_4_ + iVar29 + auVar24._24_4_;
          auVar39._28_4_ = auVar23._28_4_ + auVar22._28_4_ + iVar29 + auVar24._28_4_;
          auVar23._4_4_ = iVar5;
          auVar23._0_4_ = iVar5;
          auVar23._8_4_ = iVar5;
          auVar23._12_4_ = iVar5;
          auVar23._16_4_ = iVar5;
          auVar23._20_4_ = iVar5;
          auVar23._24_4_ = iVar5;
          auVar23._28_4_ = iVar5;
          auVar39 = vpsrld_avx2(auVar39,0xf);
          auVar39 = vpblendw_avx2(auVar39,auVar42,0xaa);
          auVar41 = vpackusdw_avx2(auVar39,auVar41);
          auVar39 = vpmulld_avx2(auVar27,auVar16);
          auVar41 = vpermq_avx2(auVar41,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar35 * 2) = auVar41;
          auVar41 = vpmulld_avx2(auVar23,auVar17);
          auVar17 = vpmulld_avx2(auVar23,auVar19);
          auVar18 = vpmulld_avx2(auVar27,auVar18);
          auVar22._4_4_ = uVar38;
          auVar22._0_4_ = uVar38;
          auVar22._8_4_ = uVar38;
          auVar22._12_4_ = uVar38;
          auVar22._16_4_ = uVar38;
          auVar22._20_4_ = uVar38;
          auVar22._24_4_ = uVar38;
          auVar22._28_4_ = uVar38;
          auVar19 = vpmulld_avx2(auVar22,auVar21);
          auVar20 = vpmulld_avx2(auVar22,auVar20);
          auVar16._0_4_ = auVar17._0_4_ + auVar18._0_4_ + iVar29 + auVar19._0_4_;
          auVar16._4_4_ = auVar17._4_4_ + auVar18._4_4_ + iVar29 + auVar19._4_4_;
          auVar16._8_4_ = auVar17._8_4_ + auVar18._8_4_ + iVar29 + auVar19._8_4_;
          auVar16._12_4_ = auVar17._12_4_ + auVar18._12_4_ + iVar29 + auVar19._12_4_;
          auVar16._16_4_ = auVar17._16_4_ + auVar18._16_4_ + iVar29 + auVar19._16_4_;
          auVar16._20_4_ = auVar17._20_4_ + auVar18._20_4_ + iVar29 + auVar19._20_4_;
          auVar16._24_4_ = auVar17._24_4_ + auVar18._24_4_ + iVar29 + auVar19._24_4_;
          auVar16._28_4_ = auVar17._28_4_ + auVar18._28_4_ + iVar29 + auVar19._28_4_;
          auVar17._0_4_ = auVar41._0_4_ + auVar39._0_4_ + iVar29 + auVar20._0_4_;
          auVar17._4_4_ = auVar41._4_4_ + auVar39._4_4_ + iVar29 + auVar20._4_4_;
          auVar17._8_4_ = auVar41._8_4_ + auVar39._8_4_ + iVar29 + auVar20._8_4_;
          auVar17._12_4_ = auVar41._12_4_ + auVar39._12_4_ + iVar29 + auVar20._12_4_;
          auVar17._16_4_ = auVar41._16_4_ + auVar39._16_4_ + iVar29 + auVar20._16_4_;
          auVar17._20_4_ = auVar41._20_4_ + auVar39._20_4_ + iVar29 + auVar20._20_4_;
          auVar17._24_4_ = auVar41._24_4_ + auVar39._24_4_ + iVar29 + auVar20._24_4_;
          auVar17._28_4_ = auVar41._28_4_ + auVar39._28_4_ + iVar29 + auVar20._28_4_;
          auVar39 = vpsrld_avx2(auVar17,0xf);
          auVar41 = vpsrld_avx2(auVar16,0xf);
          auVar41 = vpblendw_avx2(auVar41,auVar42,0xaa);
          auVar39 = vpblendw_avx2(auVar39,auVar42,0xaa);
          auVar41 = vpackusdw_avx2(auVar39,auVar41);
          auVar41 = vpermq_avx2(auVar41,0xd8);
          *(undefined1 (*) [32])(param_2 + uVar35 * 2) = auVar41;
          uVar35 = uVar35 + 0x10;
        } while (uVar34 != uVar35);
        auVar47 = ZEXT1664(auVar46);
        auVar50 = ZEXT1664(auVar49);
        uVar33 = uVar34;
        if ((uint)uVar32 < 5) goto code_r0x003d6ef0;
      }
      iVar29 = _UNK_005e4d28;
      auVar3 = _UNK_005b1330;
      auVar49 = _UNK_005b0820;
      auVar46 = _UNK_005b00e0;
      auVar43._4_4_ = iVar5;
      auVar43._0_4_ = iVar5;
      auVar43._8_4_ = iVar5;
      auVar43._12_4_ = iVar5;
      uVar36 = auVar50._0_4_;
      auVar44._4_4_ = uVar36;
      auVar44._0_4_ = uVar36;
      auVar44._8_4_ = uVar36;
      auVar44._12_4_ = uVar36;
      uVar36 = auVar47._0_4_;
      uVar34 = 4;
      if ((param_6 & 3) != 0) {
        uVar34 = (ulong)(param_6 & 3);
      }
      uVar34 = uVar30 - uVar34;
      do {
        auVar37 = *(undefined1 (*) [16])(param_4 + uVar33 * 8);
        auVar40 = *(undefined1 (*) [16])(param_4 + 0x10 + uVar33 * 8);
        auVar6 = vpblendw_avx(auVar40,(undefined1  [16])0x0,0xee);
        auVar7 = vpblendw_avx(auVar37,(undefined1  [16])0x0,0xee);
        auVar13 = vpshufb_avx(auVar37,auVar49);
        auVar6 = vpackusdw_avx(auVar7,auVar6);
        auVar7 = vpshufb_avx(auVar40,auVar49);
        auVar14 = vpshufb_avx(auVar40,auVar3);
        auVar40 = vpackusdw_avx(auVar6,auVar6);
        auVar37 = vpshufb_avx(auVar37,auVar3);
        auVar6 = vpunpckldq_avx(auVar13,auVar7);
        auVar13 = vpunpckldq_avx(auVar37,auVar14);
        auVar37 = vpmovzxwd_avx(auVar40);
        auVar40 = vpmovzxwd_avx(auVar6);
        auVar6._4_4_ = uVar36;
        auVar6._0_4_ = uVar36;
        auVar6._8_4_ = uVar36;
        auVar6._12_4_ = uVar36;
        auVar7 = vpmulld_avx(auVar40,auVar6);
        auVar6 = vpmovzxwd_avx(auVar13);
        auVar40 = vpmulld_avx(auVar44,auVar40);
        auVar13 = vpmulld_avx(auVar8,auVar6);
        auVar6 = vpmulld_avx(auVar10,auVar6);
        auVar14._4_4_ = iVar4;
        auVar14._0_4_ = iVar4;
        auVar14._8_4_ = iVar4;
        auVar14._12_4_ = iVar4;
        auVar14 = vpmulld_avx(auVar37,auVar14);
        auVar9 = vpmulld_avx(auVar43,auVar37);
        auVar37._0_4_ = iVar29 + auVar9._0_4_ + auVar40._0_4_ + auVar6._0_4_;
        auVar37._4_4_ = iVar29 + auVar9._4_4_ + auVar40._4_4_ + auVar6._4_4_;
        auVar37._8_4_ = iVar29 + auVar9._8_4_ + auVar40._8_4_ + auVar6._8_4_;
        auVar37._12_4_ = iVar29 + auVar9._12_4_ + auVar40._12_4_ + auVar6._12_4_;
        auVar37 = vpsrld_avx(auVar37,0xf);
        auVar37 = vpshufb_avx(auVar37,auVar46);
        auVar40._0_4_ = iVar29 + auVar14._0_4_ + auVar13._0_4_ + auVar7._0_4_;
        auVar40._4_4_ = iVar29 + auVar14._4_4_ + auVar13._4_4_ + auVar7._4_4_;
        auVar40._8_4_ = iVar29 + auVar14._8_4_ + auVar13._8_4_ + auVar7._8_4_;
        auVar40._12_4_ = iVar29 + auVar14._12_4_ + auVar13._12_4_ + auVar7._12_4_;
        auVar40 = vpsrld_avx(auVar40,0xf);
        auVar40 = vpshufb_avx(auVar40,auVar46);
        *(long *)(param_1 + uVar33 * 2) = auVar40._0_8_;
        *(long *)(param_2 + uVar33 * 2) = auVar37._0_8_;
        uVar33 = uVar33 + 4;
      } while (uVar34 != uVar33);
    }
  }
code_r0x003d6ef0:
  do {
    uVar31 = (uint)*(ushort *)(param_4 + uVar34 * 8);
    auVar8 = vpmovzxwd_avx(ZEXT416(*(uint *)(param_4 + 2 + uVar34 * 8)));
    auVar10 = vpmulld_avx(auVar47._0_16_,auVar8);
    auVar8 = vpmulld_avx(auVar50._0_16_,auVar8);
    *(short *)(param_1 + uVar34 * 2) =
         (short)(auVar10._4_4_ + 0x40004000 + auVar10._0_4_ + iVar4 * uVar31 >> 0xf);
    *(short *)(param_2 + uVar34 * 2) =
         (short)(auVar8._4_4_ + 0x40004000 + auVar8._0_4_ + uVar31 * iVar5 >> 0xf);
    uVar34 = uVar34 + 1;
  } while (uVar30 != uVar34);
  return;
}

