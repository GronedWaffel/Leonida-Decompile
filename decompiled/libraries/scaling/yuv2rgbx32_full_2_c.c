/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgbx32_full_2_c(long param_1,ulong *param_2,ulong *param_3,ulong *param_4,
                        undefined8 param_5,ulong param_6,uint param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  long lVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  int iVar38;
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  
  iVar32 = _UNK_005e4978;
  iVar29 = _UNK_005e48ec;
  if ((int)param_7 < 1) {
    uVar26 = 0;
    goto code_r0x0034ed65;
  }
  iVar28 = 0x1000 - param_8;
  iVar27 = 0x1000 - param_9;
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = *param_3;
  uVar8 = *param_4;
  uVar9 = param_3[1];
  uVar10 = param_4[1];
  uVar26 = (ulong)param_7;
  uVar36 = (ulong)param_7;
  if (param_7 < 8) {
code_r0x0034e8b7:
    uVar35 = 0;
    uVar37 = param_6;
  }
  else {
    uVar37 = param_6 + uVar36 * 4;
    if ((((param_6 < uVar5 + uVar36 * 2 && uVar5 < uVar37) ||
         (param_6 < uVar6 + uVar36 * 2 && uVar6 < uVar37)) ||
        (param_6 < uVar7 + uVar36 * 2 && uVar7 < uVar37)) ||
       (((param_6 < uVar9 + uVar36 * 2 && uVar9 < uVar37 ||
         (param_6 < uVar8 + uVar36 * 2 && uVar8 < uVar37)) ||
        ((param_6 < uVar10 + uVar36 * 2 && uVar10 < uVar37 ||
         (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar37)))))) goto code_r0x0034e8b7;
    uVar1 = *(undefined4 *)(param_1 + 0x9dac);
    uVar2 = *(undefined4 *)(param_1 + 0x9db0);
    uVar3 = *(undefined4 *)(param_1 + 0x9da8);
    uVar4 = *(undefined4 *)(param_1 + 0x9da0);
    auVar44._4_4_ = uVar4;
    auVar44._0_4_ = uVar4;
    auVar44._8_4_ = uVar4;
    auVar44._12_4_ = uVar4;
    auVar44._16_4_ = uVar4;
    auVar44._20_4_ = uVar4;
    auVar44._24_4_ = uVar4;
    auVar44._28_4_ = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x9d9c);
    auVar45._4_4_ = uVar4;
    auVar45._0_4_ = uVar4;
    auVar45._8_4_ = uVar4;
    auVar45._12_4_ = uVar4;
    auVar45._16_4_ = uVar4;
    auVar45._20_4_ = uVar4;
    auVar45._24_4_ = uVar4;
    auVar45._28_4_ = uVar4;
    auVar50._4_4_ = _UNK_005e4b5c;
    auVar50._0_4_ = _UNK_005e4b5c;
    auVar50._8_4_ = _UNK_005e4b5c;
    auVar50._12_4_ = _UNK_005e4b5c;
    auVar50._16_4_ = _UNK_005e4b5c;
    auVar50._20_4_ = _UNK_005e4b5c;
    auVar50._24_4_ = _UNK_005e4b5c;
    auVar50._28_4_ = _UNK_005e4b5c;
    auVar52._4_4_ = _UNK_005e4820;
    auVar52._0_4_ = _UNK_005e4820;
    auVar52._8_4_ = _UNK_005e4820;
    auVar52._12_4_ = _UNK_005e4820;
    auVar52._16_4_ = _UNK_005e4820;
    auVar52._20_4_ = _UNK_005e4820;
    auVar52._24_4_ = _UNK_005e4820;
    auVar52._28_4_ = _UNK_005e4820;
    uVar34 = 0;
    uVar35 = (ulong)(param_7 & 0x7ffffff8);
    uVar37 = param_6 + uVar35 * 4;
    auVar48._4_4_ = iVar27;
    auVar48._0_4_ = iVar27;
    auVar48._8_4_ = iVar27;
    auVar48._12_4_ = iVar27;
    auVar48._16_4_ = iVar27;
    auVar48._20_4_ = iVar27;
    auVar48._24_4_ = iVar27;
    auVar48._28_4_ = iVar27;
    uVar4 = *(undefined4 *)(param_1 + 0x9da4);
    auVar46._4_4_ = iVar28;
    auVar46._0_4_ = iVar28;
    auVar46._8_4_ = iVar28;
    auVar46._12_4_ = iVar28;
    auVar46._16_4_ = iVar28;
    auVar46._20_4_ = iVar28;
    auVar46._24_4_ = iVar28;
    auVar46._28_4_ = iVar28;
    auVar47._4_4_ = param_8;
    auVar47._0_4_ = param_8;
    auVar47._8_4_ = param_8;
    auVar47._12_4_ = param_8;
    auVar47._16_4_ = param_8;
    auVar47._20_4_ = param_8;
    auVar47._24_4_ = param_8;
    auVar47._28_4_ = param_8;
    auVar49._4_4_ = param_9;
    auVar49._0_4_ = param_9;
    auVar49._8_4_ = param_9;
    auVar49._12_4_ = param_9;
    auVar49._16_4_ = param_9;
    auVar49._20_4_ = param_9;
    auVar49._24_4_ = param_9;
    auVar49._28_4_ = param_9;
    do {
      auVar39 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar5 + uVar34));
      auVar20 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar6 + uVar34));
      auVar42 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar9 + uVar34));
      auVar21 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar10 + uVar34));
      auVar22 = vpmulld_avx2(auVar46,auVar39);
      auVar20 = vpmulld_avx2(auVar47,auVar20);
      auVar42 = vpmulld_avx2(auVar49,auVar42);
      auVar21 = vpmulld_avx2(auVar49,auVar21);
      auVar39._0_4_ = auVar22._0_4_ + auVar20._0_4_;
      auVar39._4_4_ = auVar22._4_4_ + auVar20._4_4_;
      auVar39._8_4_ = auVar22._8_4_ + auVar20._8_4_;
      auVar39._12_4_ = auVar22._12_4_ + auVar20._12_4_;
      auVar39._16_4_ = auVar22._16_4_ + auVar20._16_4_;
      auVar39._20_4_ = auVar22._20_4_ + auVar20._20_4_;
      auVar39._24_4_ = auVar22._24_4_ + auVar20._24_4_;
      auVar39._28_4_ = auVar22._28_4_ + auVar20._28_4_;
      auVar20 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar7 + uVar34));
      auVar39 = vpsrad_avx2(auVar39,10);
      auVar39 = vpsubd_avx2(auVar39,auVar45);
      auVar39 = vpmulld_avx2(auVar39,auVar44);
      iVar38 = iVar32 + auVar39._0_4_;
      iVar13 = iVar32 + auVar39._4_4_;
      iVar14 = iVar32 + auVar39._8_4_;
      iVar15 = iVar32 + auVar39._12_4_;
      iVar16 = iVar32 + auVar39._16_4_;
      iVar17 = iVar32 + auVar39._20_4_;
      iVar18 = iVar32 + auVar39._24_4_;
      iVar19 = iVar32 + auVar39._28_4_;
      auVar22 = vpmulld_avx2(auVar48,auVar20);
      auVar39 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar8 + uVar34));
      auVar20._0_4_ = iVar29 + auVar22._0_4_ + auVar42._0_4_;
      auVar20._4_4_ = iVar29 + auVar22._4_4_ + auVar42._4_4_;
      auVar20._8_4_ = iVar29 + auVar22._8_4_ + auVar42._8_4_;
      auVar20._12_4_ = iVar29 + auVar22._12_4_ + auVar42._12_4_;
      auVar20._16_4_ = iVar29 + auVar22._16_4_ + auVar42._16_4_;
      auVar20._20_4_ = iVar29 + auVar22._20_4_ + auVar42._20_4_;
      auVar20._24_4_ = iVar29 + auVar22._24_4_ + auVar42._24_4_;
      auVar20._28_4_ = iVar29 + auVar22._28_4_ + auVar42._28_4_;
      auVar42 = vpsrad_avx2(auVar20,10);
      auVar43._4_4_ = uVar1;
      auVar43._0_4_ = uVar1;
      auVar43._8_4_ = uVar1;
      auVar43._12_4_ = uVar1;
      auVar43._16_4_ = uVar1;
      auVar43._20_4_ = uVar1;
      auVar43._24_4_ = uVar1;
      auVar43._28_4_ = uVar1;
      auVar20 = vpmulld_avx2(auVar42,auVar43);
      auVar24._4_4_ = uVar2;
      auVar24._0_4_ = uVar2;
      auVar24._8_4_ = uVar2;
      auVar24._12_4_ = uVar2;
      auVar24._16_4_ = uVar2;
      auVar24._20_4_ = uVar2;
      auVar24._24_4_ = uVar2;
      auVar24._28_4_ = uVar2;
      auVar43 = vpmulld_avx2(auVar42,auVar24);
      auVar39 = vpmulld_avx2(auVar48,auVar39);
      auVar42._0_4_ = iVar29 + auVar39._0_4_ + auVar21._0_4_;
      auVar42._4_4_ = iVar29 + auVar39._4_4_ + auVar21._4_4_;
      auVar42._8_4_ = iVar29 + auVar39._8_4_ + auVar21._8_4_;
      auVar42._12_4_ = iVar29 + auVar39._12_4_ + auVar21._12_4_;
      auVar42._16_4_ = iVar29 + auVar39._16_4_ + auVar21._16_4_;
      auVar42._20_4_ = iVar29 + auVar39._20_4_ + auVar21._20_4_;
      auVar42._24_4_ = iVar29 + auVar39._24_4_ + auVar21._24_4_;
      auVar42._28_4_ = iVar29 + auVar39._28_4_ + auVar21._28_4_;
      auVar42 = vpsrad_avx2(auVar42,10);
      auVar51._4_4_ = uVar4;
      auVar51._0_4_ = uVar4;
      auVar51._8_4_ = uVar4;
      auVar51._12_4_ = uVar4;
      auVar51._16_4_ = uVar4;
      auVar51._20_4_ = uVar4;
      auVar51._24_4_ = uVar4;
      auVar51._28_4_ = uVar4;
      auVar39 = vpmulld_avx2(auVar42,auVar51);
      auVar23._4_4_ = uVar3;
      auVar23._0_4_ = uVar3;
      auVar23._8_4_ = uVar3;
      auVar23._12_4_ = uVar3;
      auVar23._16_4_ = uVar3;
      auVar23._20_4_ = uVar3;
      auVar23._24_4_ = uVar3;
      auVar23._28_4_ = uVar3;
      auVar42 = vpmulld_avx2(auVar42,auVar23);
      auVar21._0_4_ = auVar39._0_4_ + iVar38;
      auVar21._4_4_ = auVar39._4_4_ + iVar13;
      auVar21._8_4_ = auVar39._8_4_ + iVar14;
      auVar21._12_4_ = auVar39._12_4_ + iVar15;
      auVar21._16_4_ = auVar39._16_4_ + iVar16;
      auVar21._20_4_ = auVar39._20_4_ + iVar17;
      auVar21._24_4_ = auVar39._24_4_ + iVar18;
      auVar21._28_4_ = auVar39._28_4_ + iVar19;
      auVar22._0_4_ = auVar42._0_4_ + auVar20._0_4_ + iVar38;
      auVar22._4_4_ = auVar42._4_4_ + auVar20._4_4_ + iVar13;
      auVar22._8_4_ = auVar42._8_4_ + auVar20._8_4_ + iVar14;
      auVar22._12_4_ = auVar42._12_4_ + auVar20._12_4_ + iVar15;
      auVar22._16_4_ = auVar42._16_4_ + auVar20._16_4_ + iVar16;
      auVar22._20_4_ = auVar42._20_4_ + auVar20._20_4_ + iVar17;
      auVar22._24_4_ = auVar42._24_4_ + auVar20._24_4_ + iVar18;
      auVar22._28_4_ = auVar42._28_4_ + auVar20._28_4_ + iVar19;
      auVar40._0_4_ = auVar43._0_4_ + iVar38;
      auVar40._4_4_ = auVar43._4_4_ + iVar13;
      auVar40._8_4_ = auVar43._8_4_ + iVar14;
      auVar40._12_4_ = auVar43._12_4_ + iVar15;
      auVar40._16_4_ = auVar43._16_4_ + iVar16;
      auVar40._20_4_ = auVar43._20_4_ + iVar17;
      auVar40._24_4_ = auVar43._24_4_ + iVar18;
      auVar40._28_4_ = auVar43._28_4_ + iVar19;
      auVar39 = vpor_avx2(auVar21,auVar22);
      auVar20 = vpor_avx2(auVar39,auVar40);
      auVar39 = vpminud_avx2(auVar20,auVar50);
      auVar42 = vpcmpeqd_avx2(auVar20,auVar39);
      auVar51 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
      auVar39 = vpmaxsd_avx2(auVar22,auVar51);
      auVar39 = vpminsd_avx2(auVar39,auVar50);
      auVar39 = vblendvps_avx(auVar39,auVar22,auVar42);
      auVar20 = vpmaxsd_avx2(auVar40,auVar51);
      auVar20 = vpminsd_avx2(auVar20,auVar50);
      auVar43 = vpsrld_avx2(auVar39,0x16);
      auVar39 = vblendvps_avx(auVar20,auVar40,auVar42);
      auVar22 = vpmaxsd_avx2(auVar21,auVar51);
      auVar20 = vpand_avx2(auVar52,auVar43);
      auVar22 = vpminsd_avx2(auVar22,auVar50);
      auVar40 = vpsrld_avx2(auVar39,0x16);
      auVar39 = vblendvps_avx(auVar22,auVar21,auVar42);
      auVar41 = auVar40._16_16_;
      auVar39 = vpsrld_avx2(auVar39,0x16);
      auVar11 = vpackusdw_avx(auVar40._0_16_,auVar41);
      auVar41 = vpcmpeqd_avx(auVar41,auVar41);
      auVar39 = vpand_avx2(auVar52,auVar39);
      auVar11 = vpackuswb_avx(auVar11,auVar11);
      auVar39 = vpackusdw_avx2(auVar39,auVar20);
      auVar41 = vpunpcklbw_avx(auVar11,auVar41);
      auVar11 = vpackuswb_avx(auVar39._0_16_,auVar39._16_16_);
      auVar11 = vpshufb_avx(auVar11,_UNK_005b1480);
      auVar12 = vpunpcklwd_avx(auVar11,auVar41);
      auVar11 = vpunpckhwd_avx(auVar11,auVar41);
      *(undefined1 (*) [16])(param_6 + 0x10 + uVar34 * 2) = auVar11;
      *(undefined1 (*) [16])(param_6 + uVar34 * 2) = auVar12;
      uVar34 = uVar34 + 0x10;
    } while ((param_7 >> 3) << 4 != uVar34);
    if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x0034ed65;
  }
  uVar34 = (ulong)(uint)((int)uVar35 * 2);
  lVar25 = 0;
  do {
    iVar32 = ((*(short *)(uVar6 + uVar34 + lVar25 * 2) * param_8 +
               *(short *)(uVar5 + uVar34 + lVar25 * 2) * iVar28 >> 10) - *(int *)(param_1 + 0x9d9c))
             * *(int *)(param_1 + 0x9da0);
    iVar38 = *(short *)(uVar7 + uVar34 + lVar25 * 2) * iVar27 + -0x4000000 +
             *(short *)(uVar9 + uVar34 + lVar25 * 2) * param_9 >> 10;
    iVar29 = *(short *)(uVar8 + uVar34 + lVar25 * 2) * iVar27 + -0x4000000 +
             *(short *)(uVar10 + uVar34 + lVar25 * 2) * param_9 >> 10;
    uVar31 = *(int *)(param_1 + 0x9dac) * iVar38 +
             iVar29 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar32;
    uVar30 = *(int *)(param_1 + 0x9da4) * iVar29 + 0x200000 + iVar32;
    uVar33 = iVar38 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar32;
    if (0x3fffffff < (uVar30 | uVar33 | uVar31)) {
      uVar30 = ~((int)uVar30 >> 0x1f) & uVar30;
      if (0x3ffffffe < (int)uVar30) {
        uVar30 = 0x3fffffff;
      }
      uVar31 = ~((int)uVar31 >> 0x1f) & uVar31;
      if (0x3ffffffe < (int)uVar31) {
        uVar31 = 0x3fffffff;
      }
      uVar33 = ~((int)uVar33 >> 0x1f) & uVar33;
      if (0x3ffffffe < (int)uVar33) {
        uVar33 = 0x3fffffff;
      }
    }
    *(char *)(uVar37 + lVar25 * 4) = (char)(uVar30 >> 0x16);
    *(char *)(uVar37 + 1 + lVar25 * 4) = (char)(uVar31 >> 0x16);
    *(char *)(uVar37 + 2 + lVar25 * 4) = (char)(uVar33 >> 0x16);
    *(undefined1 *)(uVar37 + 3 + lVar25 * 4) = 0xff;
    lVar25 = lVar25 + 1;
  } while (uVar36 - uVar35 != lVar25);
code_r0x0034ed65:
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar26 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar26 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar26 * 4) = 0;
  return;
}

