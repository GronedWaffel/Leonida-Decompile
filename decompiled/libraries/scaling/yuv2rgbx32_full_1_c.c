/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgbx32_full_1_c(long param_1,ulong param_2,ulong *param_3,ulong *param_4,undefined8 param_5
                        ,ulong param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 auVar7 [32];
  int iVar18;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  uint uVar28;
  long lVar29;
  ulong uVar30;
  int iVar31;
  uint uVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  ulong uVar36;
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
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
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  
  iVar26 = _UNK_005e4d90;
  iVar31 = _UNK_005e4978;
  iVar22 = _UNK_005e48ec;
  uVar24 = *param_3;
  uVar4 = *param_4;
  if (param_8 == 0) {
    if ((int)param_7 < 1) goto code_r0x0034ef65;
    uVar23 = (ulong)param_7;
    if (param_7 < 8) {
code_r0x0034f478:
      uVar30 = 0;
      uVar25 = param_6;
    }
    else {
      uVar25 = param_6 + uVar23 * 4;
      if ((((param_6 < param_2 + uVar23 * 2 && param_2 < uVar25) ||
           (param_6 < uVar24 + uVar23 * 2 && uVar24 < uVar25)) ||
          (param_6 < uVar4 + uVar23 * 2 && uVar4 < uVar25)) ||
         (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar25)) goto code_r0x0034f478;
      uVar1 = *(undefined4 *)(param_1 + 0x9db0);
      auVar56._4_4_ = uVar1;
      auVar56._0_4_ = uVar1;
      auVar56._8_4_ = uVar1;
      auVar56._12_4_ = uVar1;
      auVar56._16_4_ = uVar1;
      auVar56._20_4_ = uVar1;
      auVar56._24_4_ = uVar1;
      auVar56._28_4_ = uVar1;
      uVar1 = *(undefined4 *)(param_1 + 0x9dac);
      auVar52._4_4_ = uVar1;
      auVar52._0_4_ = uVar1;
      auVar52._8_4_ = uVar1;
      auVar52._12_4_ = uVar1;
      auVar52._16_4_ = uVar1;
      auVar52._20_4_ = uVar1;
      auVar52._24_4_ = uVar1;
      auVar52._28_4_ = uVar1;
      uVar1 = *(undefined4 *)(param_1 + 0x9da8);
      auVar37._4_4_ = uVar1;
      auVar37._0_4_ = uVar1;
      auVar37._8_4_ = uVar1;
      auVar37._12_4_ = uVar1;
      auVar37._16_4_ = uVar1;
      auVar37._20_4_ = uVar1;
      auVar37._24_4_ = uVar1;
      auVar37._28_4_ = uVar1;
      uVar1 = *(undefined4 *)(param_1 + 0x9da4);
      auVar38._4_4_ = uVar1;
      auVar38._0_4_ = uVar1;
      auVar38._8_4_ = uVar1;
      auVar38._12_4_ = uVar1;
      auVar38._16_4_ = uVar1;
      auVar38._20_4_ = uVar1;
      auVar38._24_4_ = uVar1;
      auVar38._28_4_ = uVar1;
      uVar1 = *(undefined4 *)(param_1 + 0x9da0);
      auVar51._4_4_ = uVar1;
      auVar51._0_4_ = uVar1;
      auVar51._8_4_ = uVar1;
      auVar51._12_4_ = uVar1;
      auVar51._16_4_ = uVar1;
      auVar51._20_4_ = uVar1;
      auVar51._24_4_ = uVar1;
      auVar51._28_4_ = uVar1;
      uVar1 = *(undefined4 *)(param_1 + 0x9d9c);
      auVar43._4_4_ = uVar1;
      auVar43._0_4_ = uVar1;
      auVar43._8_4_ = uVar1;
      auVar43._12_4_ = uVar1;
      auVar43._16_4_ = uVar1;
      auVar43._20_4_ = uVar1;
      auVar43._24_4_ = uVar1;
      auVar43._28_4_ = uVar1;
      auVar46._4_4_ = _UNK_005e4b5c;
      auVar46._0_4_ = _UNK_005e4b5c;
      auVar46._8_4_ = _UNK_005e4b5c;
      auVar46._12_4_ = _UNK_005e4b5c;
      auVar46._16_4_ = _UNK_005e4b5c;
      auVar46._20_4_ = _UNK_005e4b5c;
      auVar46._24_4_ = _UNK_005e4b5c;
      auVar46._28_4_ = _UNK_005e4b5c;
      auVar48._4_4_ = _UNK_005e4820;
      auVar48._0_4_ = _UNK_005e4820;
      auVar48._8_4_ = _UNK_005e4820;
      auVar48._12_4_ = _UNK_005e4820;
      auVar48._16_4_ = _UNK_005e4820;
      auVar48._20_4_ = _UNK_005e4820;
      auVar48._24_4_ = _UNK_005e4820;
      auVar48._28_4_ = _UNK_005e4820;
      uVar27 = 0;
      uVar30 = (ulong)(param_7 & 0x7ffffff8);
      uVar25 = param_6 + uVar30 * 4;
      do {
        auVar53 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar27 * 2));
        auVar55 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar24 + uVar27 * 2));
        auVar19 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar4 + uVar27 * 2));
        auVar53 = vpslld_avx2(auVar53,2);
        auVar55 = vpslld_avx2(auVar55,2);
        auVar57 = vpslld_avx2(auVar19,2);
        auVar19 = vpsubd_avx2(auVar53,auVar43);
        auVar53._0_4_ = auVar55._0_4_ + iVar26;
        auVar53._4_4_ = auVar55._4_4_ + iVar26;
        auVar53._8_4_ = auVar55._8_4_ + iVar26;
        auVar53._12_4_ = auVar55._12_4_ + iVar26;
        auVar53._16_4_ = auVar55._16_4_ + iVar26;
        auVar53._20_4_ = auVar55._20_4_ + iVar26;
        auVar53._24_4_ = auVar55._24_4_ + iVar26;
        auVar53._28_4_ = auVar55._28_4_ + iVar26;
        auVar55._0_4_ = auVar57._0_4_ + iVar26;
        auVar55._4_4_ = auVar57._4_4_ + iVar26;
        auVar55._8_4_ = auVar57._8_4_ + iVar26;
        auVar55._12_4_ = auVar57._12_4_ + iVar26;
        auVar55._16_4_ = auVar57._16_4_ + iVar26;
        auVar55._20_4_ = auVar57._20_4_ + iVar26;
        auVar55._24_4_ = auVar57._24_4_ + iVar26;
        auVar55._28_4_ = auVar57._28_4_ + iVar26;
        auVar19 = vpmulld_avx2(auVar19,auVar51);
        auVar57 = vpmulld_avx2(auVar55,auVar38);
        auVar54 = vpmulld_avx2(auVar52,auVar53);
        auVar55 = vpmulld_avx2(auVar37,auVar55);
        auVar53 = vpmulld_avx2(auVar56,auVar53);
        iVar22 = auVar19._0_4_ + iVar31;
        iVar34 = auVar19._4_4_ + iVar31;
        iVar12 = auVar19._8_4_ + iVar31;
        iVar13 = auVar19._12_4_ + iVar31;
        iVar14 = auVar19._16_4_ + iVar31;
        iVar15 = auVar19._20_4_ + iVar31;
        iVar16 = auVar19._24_4_ + iVar31;
        iVar17 = auVar19._28_4_ + iVar31;
        auVar19._0_4_ = iVar22 + auVar57._0_4_;
        auVar19._4_4_ = iVar34 + auVar57._4_4_;
        auVar19._8_4_ = iVar12 + auVar57._8_4_;
        auVar19._12_4_ = iVar13 + auVar57._12_4_;
        auVar19._16_4_ = iVar14 + auVar57._16_4_;
        auVar19._20_4_ = iVar15 + auVar57._20_4_;
        auVar19._24_4_ = iVar16 + auVar57._24_4_;
        auVar19._28_4_ = iVar17 + auVar57._28_4_;
        auVar57._0_4_ = auVar55._0_4_ + auVar54._0_4_ + iVar22;
        auVar57._4_4_ = auVar55._4_4_ + auVar54._4_4_ + iVar34;
        auVar57._8_4_ = auVar55._8_4_ + auVar54._8_4_ + iVar12;
        auVar57._12_4_ = auVar55._12_4_ + auVar54._12_4_ + iVar13;
        auVar57._16_4_ = auVar55._16_4_ + auVar54._16_4_ + iVar14;
        auVar57._20_4_ = auVar55._20_4_ + auVar54._20_4_ + iVar15;
        auVar57._24_4_ = auVar55._24_4_ + auVar54._24_4_ + iVar16;
        auVar57._28_4_ = auVar55._28_4_ + auVar54._28_4_ + iVar17;
        auVar54._0_4_ = auVar53._0_4_ + iVar22;
        auVar54._4_4_ = auVar53._4_4_ + iVar34;
        auVar54._8_4_ = auVar53._8_4_ + iVar12;
        auVar54._12_4_ = auVar53._12_4_ + iVar13;
        auVar54._16_4_ = auVar53._16_4_ + iVar14;
        auVar54._20_4_ = auVar53._20_4_ + iVar15;
        auVar54._24_4_ = auVar53._24_4_ + iVar16;
        auVar54._28_4_ = auVar53._28_4_ + iVar17;
        auVar53 = vpor_avx2(auVar57,auVar19);
        auVar55 = vpor_avx2(auVar53,auVar54);
        auVar53 = vpminud_avx2(auVar55,auVar46);
        auVar40 = vpcmpeqd_avx2(auVar55,auVar53);
        auVar41 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar53 = vpmaxsd_avx2(auVar57,auVar41);
        auVar53 = vpminsd_avx2(auVar53,auVar46);
        auVar53 = vblendvps_avx(auVar53,auVar57,auVar40);
        auVar55 = vpmaxsd_avx2(auVar54,auVar41);
        auVar55 = vpminsd_avx2(auVar55,auVar46);
        auVar50 = vpsrld_avx2(auVar53,0x16);
        auVar53 = vblendvps_avx(auVar55,auVar54,auVar40);
        auVar57 = vpmaxsd_avx2(auVar19,auVar41);
        auVar55 = vpand_avx2(auVar50,auVar48);
        auVar57 = vpminsd_avx2(auVar57,auVar46);
        auVar54 = vpsrld_avx2(auVar53,0x16);
        auVar53 = vblendvps_avx(auVar57,auVar19,auVar40);
        auVar39 = auVar54._16_16_;
        auVar53 = vpsrld_avx2(auVar53,0x16);
        auVar5 = vpackusdw_avx(auVar54._0_16_,auVar39);
        auVar39 = vpcmpeqd_avx(auVar39,auVar39);
        auVar53 = vpand_avx2(auVar53,auVar48);
        auVar5 = vpackuswb_avx(auVar5,auVar5);
        auVar53 = vpackusdw_avx2(auVar53,auVar55);
        auVar39 = vpunpcklbw_avx(auVar5,auVar39);
        auVar5 = vpackuswb_avx(auVar53._0_16_,auVar53._16_16_);
        auVar5 = vpshufb_avx(auVar5,_UNK_005b1480);
        auVar6 = vpunpcklwd_avx(auVar5,auVar39);
        auVar5 = vpunpckhwd_avx(auVar5,auVar39);
        *(undefined1 (*) [16])(param_6 + 0x10 + uVar27 * 4) = auVar5;
        *(undefined1 (*) [16])(param_6 + uVar27 * 4) = auVar6;
        uVar27 = uVar27 + 8;
      } while (uVar30 != uVar27);
      if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x0034f219;
    }
    uVar27 = (ulong)(uint)((int)uVar30 * 2);
    lVar29 = 0;
    do {
      iVar22 = *(short *)(uVar24 + uVar27 + lVar29 * 2) * 4 + -0x10000;
      iVar26 = (*(short *)(param_2 + uVar27 + lVar29 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar31 = *(short *)(uVar4 + uVar27 + lVar29 * 2) * 4 + -0x10000;
      uVar28 = iVar26 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar31;
      uVar32 = *(int *)(param_1 + 0x9dac) * iVar22 +
               iVar31 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar26;
      uVar35 = iVar22 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar26;
      if (0x3fffffff < (uVar28 | uVar35 | uVar32)) {
        uVar28 = ~((int)uVar28 >> 0x1f) & uVar28;
        if (0x3ffffffe < (int)uVar28) {
          uVar28 = 0x3fffffff;
        }
        uVar32 = ~((int)uVar32 >> 0x1f) & uVar32;
        if (0x3ffffffe < (int)uVar32) {
          uVar32 = 0x3fffffff;
        }
        uVar35 = ~((int)uVar35 >> 0x1f) & uVar35;
        if (0x3ffffffe < (int)uVar35) {
          uVar35 = 0x3fffffff;
        }
      }
      *(char *)(uVar25 + lVar29 * 4) = (char)(uVar28 >> 0x16);
      *(char *)(uVar25 + 1 + lVar29 * 4) = (char)(uVar32 >> 0x16);
      *(char *)(uVar25 + 2 + lVar29 * 4) = (char)(uVar35 >> 0x16);
      *(undefined1 *)(uVar25 + 3 + lVar29 * 4) = 0xff;
      lVar29 = lVar29 + 1;
    } while (uVar23 - uVar30 != lVar29);
    goto code_r0x0034f219;
  }
  if ((int)param_7 < 1) {
code_r0x0034ef65:
    param_7 = 0;
    goto code_r0x0034f219;
  }
  iVar26 = 0x1000 - param_8;
  uVar23 = param_3[1];
  uVar25 = param_4[1];
  uVar27 = (ulong)param_7;
  if (param_7 < 8) {
code_r0x0034edfa:
    uVar33 = 0;
    uVar30 = param_6;
  }
  else {
    uVar30 = param_6 + uVar27 * 4;
    if ((((param_2 < uVar30 && param_6 < param_2 + uVar27 * 2) ||
         (param_6 < uVar24 + uVar27 * 2 && uVar24 < uVar30)) ||
        ((param_6 < uVar23 + uVar27 * 2 && uVar23 < uVar30 ||
         ((param_6 < uVar4 + uVar27 * 2 && uVar4 < uVar30 ||
          (param_6 < uVar25 + uVar27 * 2 && uVar25 < uVar30)))))) ||
       (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar30)) goto code_r0x0034edfa;
    uVar1 = *(undefined4 *)(param_1 + 0x9db0);
    uVar2 = *(undefined4 *)(param_1 + 0x9dac);
    uVar3 = *(undefined4 *)(param_1 + 0x9da8);
    auVar40._4_4_ = uVar3;
    auVar40._0_4_ = uVar3;
    auVar40._8_4_ = uVar3;
    auVar40._12_4_ = uVar3;
    auVar40._16_4_ = uVar3;
    auVar40._20_4_ = uVar3;
    auVar40._24_4_ = uVar3;
    auVar40._28_4_ = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x9da4);
    auVar41._4_4_ = uVar3;
    auVar41._0_4_ = uVar3;
    auVar41._8_4_ = uVar3;
    auVar41._12_4_ = uVar3;
    auVar41._16_4_ = uVar3;
    auVar41._20_4_ = uVar3;
    auVar41._24_4_ = uVar3;
    auVar41._28_4_ = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x9da0);
    auVar50._4_4_ = uVar3;
    auVar50._0_4_ = uVar3;
    auVar50._8_4_ = uVar3;
    auVar50._12_4_ = uVar3;
    auVar50._16_4_ = uVar3;
    auVar50._20_4_ = uVar3;
    auVar50._24_4_ = uVar3;
    auVar50._28_4_ = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x9d9c);
    auVar42._4_4_ = uVar3;
    auVar42._0_4_ = uVar3;
    auVar42._8_4_ = uVar3;
    auVar42._12_4_ = uVar3;
    auVar42._16_4_ = uVar3;
    auVar42._20_4_ = uVar3;
    auVar42._24_4_ = uVar3;
    auVar42._28_4_ = uVar3;
    auVar47._4_4_ = _UNK_005e4b5c;
    auVar47._0_4_ = _UNK_005e4b5c;
    auVar47._8_4_ = _UNK_005e4b5c;
    auVar47._12_4_ = _UNK_005e4b5c;
    auVar47._16_4_ = _UNK_005e4b5c;
    auVar47._20_4_ = _UNK_005e4b5c;
    auVar47._24_4_ = _UNK_005e4b5c;
    auVar47._28_4_ = _UNK_005e4b5c;
    auVar49._4_4_ = _UNK_005e4820;
    auVar49._0_4_ = _UNK_005e4820;
    auVar49._8_4_ = _UNK_005e4820;
    auVar49._12_4_ = _UNK_005e4820;
    auVar49._16_4_ = _UNK_005e4820;
    auVar49._20_4_ = _UNK_005e4820;
    auVar49._24_4_ = _UNK_005e4820;
    auVar49._28_4_ = _UNK_005e4820;
    uVar36 = 0;
    uVar33 = (ulong)(param_7 & 0x7ffffff8);
    uVar30 = param_6 + uVar33 * 4;
    auVar44._4_4_ = iVar26;
    auVar44._0_4_ = iVar26;
    auVar44._8_4_ = iVar26;
    auVar44._12_4_ = iVar26;
    auVar44._16_4_ = iVar26;
    auVar44._20_4_ = iVar26;
    auVar44._24_4_ = iVar26;
    auVar44._28_4_ = iVar26;
    auVar45._4_4_ = param_8;
    auVar45._0_4_ = param_8;
    auVar45._8_4_ = param_8;
    auVar45._12_4_ = param_8;
    auVar45._16_4_ = param_8;
    auVar45._20_4_ = param_8;
    auVar45._24_4_ = param_8;
    auVar45._28_4_ = param_8;
    do {
      auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar24 + uVar36 * 2));
      auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar23 + uVar36 * 2));
      auVar37 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar25 + uVar36 * 2));
      auVar38 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar36 * 2));
      auVar51 = vpmulld_avx2(auVar44,auVar56);
      auVar52 = vpmulld_avx2(auVar45,auVar52);
      auVar37 = vpmulld_avx2(auVar45,auVar37);
      auVar56 = vpslld_avx2(auVar38,2);
      auVar56 = vpsubd_avx2(auVar56,auVar42);
      auVar38 = vpmulld_avx2(auVar56,auVar50);
      auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar4 + uVar36 * 2));
      auVar7._0_4_ = auVar51._0_4_ + auVar52._0_4_ + iVar22;
      auVar7._4_4_ = auVar51._4_4_ + auVar52._4_4_ + iVar22;
      auVar7._8_4_ = auVar51._8_4_ + auVar52._8_4_ + iVar22;
      auVar7._12_4_ = auVar51._12_4_ + auVar52._12_4_ + iVar22;
      auVar7._16_4_ = auVar51._16_4_ + auVar52._16_4_ + iVar22;
      auVar7._20_4_ = auVar51._20_4_ + auVar52._20_4_ + iVar22;
      auVar7._24_4_ = auVar51._24_4_ + auVar52._24_4_ + iVar22;
      auVar7._28_4_ = auVar51._28_4_ + auVar52._28_4_ + iVar22;
      auVar51 = vpsrad_avx2(auVar7,10);
      auVar20._4_4_ = uVar2;
      auVar20._0_4_ = uVar2;
      auVar20._8_4_ = uVar2;
      auVar20._12_4_ = uVar2;
      auVar20._16_4_ = uVar2;
      auVar20._20_4_ = uVar2;
      auVar20._24_4_ = uVar2;
      auVar20._28_4_ = uVar2;
      auVar52 = vpmulld_avx2(auVar51,auVar20);
      iVar34 = auVar38._0_4_ + iVar31;
      iVar12 = auVar38._4_4_ + iVar31;
      iVar13 = auVar38._8_4_ + iVar31;
      iVar14 = auVar38._12_4_ + iVar31;
      iVar15 = auVar38._16_4_ + iVar31;
      iVar16 = auVar38._20_4_ + iVar31;
      iVar17 = auVar38._24_4_ + iVar31;
      iVar18 = auVar38._28_4_ + iVar31;
      auVar56 = vpmulld_avx2(auVar44,auVar56);
      auVar8._0_4_ = iVar22 + auVar56._0_4_ + auVar37._0_4_;
      auVar8._4_4_ = iVar22 + auVar56._4_4_ + auVar37._4_4_;
      auVar8._8_4_ = iVar22 + auVar56._8_4_ + auVar37._8_4_;
      auVar8._12_4_ = iVar22 + auVar56._12_4_ + auVar37._12_4_;
      auVar8._16_4_ = iVar22 + auVar56._16_4_ + auVar37._16_4_;
      auVar8._20_4_ = iVar22 + auVar56._20_4_ + auVar37._20_4_;
      auVar8._24_4_ = iVar22 + auVar56._24_4_ + auVar37._24_4_;
      auVar8._28_4_ = iVar22 + auVar56._28_4_ + auVar37._28_4_;
      auVar37 = vpsrad_avx2(auVar8,10);
      auVar56 = vpmulld_avx2(auVar37,auVar41);
      auVar37 = vpmulld_avx2(auVar37,auVar40);
      auVar9._0_4_ = auVar56._0_4_ + iVar34;
      auVar9._4_4_ = auVar56._4_4_ + iVar12;
      auVar9._8_4_ = auVar56._8_4_ + iVar13;
      auVar9._12_4_ = auVar56._12_4_ + iVar14;
      auVar9._16_4_ = auVar56._16_4_ + iVar15;
      auVar9._20_4_ = auVar56._20_4_ + iVar16;
      auVar9._24_4_ = auVar56._24_4_ + iVar17;
      auVar9._28_4_ = auVar56._28_4_ + iVar18;
      auVar10._0_4_ = iVar34 + auVar37._0_4_ + auVar52._0_4_;
      auVar10._4_4_ = iVar12 + auVar37._4_4_ + auVar52._4_4_;
      auVar10._8_4_ = iVar13 + auVar37._8_4_ + auVar52._8_4_;
      auVar10._12_4_ = iVar14 + auVar37._12_4_ + auVar52._12_4_;
      auVar10._16_4_ = iVar15 + auVar37._16_4_ + auVar52._16_4_;
      auVar10._20_4_ = iVar16 + auVar37._20_4_ + auVar52._20_4_;
      auVar10._24_4_ = iVar17 + auVar37._24_4_ + auVar52._24_4_;
      auVar10._28_4_ = iVar18 + auVar37._28_4_ + auVar52._28_4_;
      auVar21._4_4_ = uVar1;
      auVar21._0_4_ = uVar1;
      auVar21._8_4_ = uVar1;
      auVar21._12_4_ = uVar1;
      auVar21._16_4_ = uVar1;
      auVar21._20_4_ = uVar1;
      auVar21._24_4_ = uVar1;
      auVar21._28_4_ = uVar1;
      auVar56 = vpmulld_avx2(auVar51,auVar21);
      auVar11._0_4_ = iVar34 + auVar56._0_4_;
      auVar11._4_4_ = iVar12 + auVar56._4_4_;
      auVar11._8_4_ = iVar13 + auVar56._8_4_;
      auVar11._12_4_ = iVar14 + auVar56._12_4_;
      auVar11._16_4_ = iVar15 + auVar56._16_4_;
      auVar11._20_4_ = iVar16 + auVar56._20_4_;
      auVar11._24_4_ = iVar17 + auVar56._24_4_;
      auVar11._28_4_ = iVar18 + auVar56._28_4_;
      auVar56 = vpor_avx2(auVar9,auVar11);
      auVar52 = vpor_avx2(auVar56,auVar10);
      auVar56 = vpminud_avx2(auVar52,auVar47);
      auVar52 = vpcmpeqd_avx2(auVar52,auVar56);
      auVar51 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
      auVar56 = vpmaxsd_avx2(auVar10,auVar51);
      auVar56 = vpminsd_avx2(auVar56,auVar47);
      auVar56 = vblendvps_avx(auVar56,auVar10,auVar52);
      auVar37 = vpmaxsd_avx2(auVar11,auVar51);
      auVar37 = vpminsd_avx2(auVar37,auVar47);
      auVar38 = vpsrld_avx2(auVar56,0x16);
      auVar56 = vblendvps_avx(auVar37,auVar11,auVar52);
      auVar37 = vpmaxsd_avx2(auVar9,auVar51);
      auVar37 = vpminsd_avx2(auVar37,auVar47);
      auVar51 = vpsrld_avx2(auVar56,0x16);
      auVar56 = vblendvps_avx(auVar37,auVar9,auVar52);
      auVar39 = auVar51._16_16_;
      auVar5 = vpackusdw_avx(auVar51._0_16_,auVar39);
      auVar52 = vpsrld_avx2(auVar56,0x16);
      auVar39 = vpcmpeqd_avx(auVar39,auVar39);
      auVar5 = vpackuswb_avx(auVar5,auVar5);
      auVar56 = vpand_avx2(auVar49,auVar38);
      auVar52 = vpand_avx2(auVar52,auVar49);
      auVar56 = vpackusdw_avx2(auVar52,auVar56);
      auVar39 = vpunpcklbw_avx(auVar5,auVar39);
      auVar5 = vpackuswb_avx(auVar56._0_16_,auVar56._16_16_);
      auVar5 = vpshufb_avx(auVar5,_UNK_005b1480);
      auVar6 = vpunpcklwd_avx(auVar5,auVar39);
      auVar5 = vpunpckhwd_avx(auVar5,auVar39);
      *(undefined1 (*) [16])(param_6 + 0x10 + uVar36 * 4) = auVar5;
      *(undefined1 (*) [16])(param_6 + uVar36 * 4) = auVar6;
      uVar36 = uVar36 + 8;
    } while (uVar33 != uVar36);
    if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x0034f219;
  }
  uVar36 = (ulong)(uint)((int)uVar33 * 2);
  lVar29 = 0;
  do {
    iVar34 = (*(short *)(param_2 + uVar36 + lVar29 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
             *(int *)(param_1 + 0x9da0);
    iVar22 = *(short *)(uVar24 + uVar36 + lVar29 * 2) * iVar26 + -0x4000000 +
             *(short *)(uVar23 + uVar36 + lVar29 * 2) * param_8 >> 10;
    iVar31 = *(short *)(uVar4 + uVar36 + lVar29 * 2) * iVar26 + -0x4000000 +
             *(short *)(uVar25 + uVar36 + lVar29 * 2) * param_8 >> 10;
    uVar28 = *(int *)(param_1 + 0x9da4) * iVar31 + 0x200000 + iVar34;
    uVar32 = *(int *)(param_1 + 0x9dac) * iVar22 +
             iVar31 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar34;
    uVar35 = iVar22 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar34;
    if (0x3fffffff < (uVar28 | uVar35 | uVar32)) {
      uVar28 = ~((int)uVar28 >> 0x1f) & uVar28;
      if (0x3ffffffe < (int)uVar28) {
        uVar28 = 0x3fffffff;
      }
      uVar32 = ~((int)uVar32 >> 0x1f) & uVar32;
      if (0x3ffffffe < (int)uVar32) {
        uVar32 = 0x3fffffff;
      }
      uVar35 = ~((int)uVar35 >> 0x1f) & uVar35;
      if (0x3ffffffe < (int)uVar35) {
        uVar35 = 0x3fffffff;
      }
    }
    *(char *)(uVar30 + lVar29 * 4) = (char)(uVar28 >> 0x16);
    *(char *)(uVar30 + 1 + lVar29 * 4) = (char)(uVar32 >> 0x16);
    *(char *)(uVar30 + 2 + lVar29 * 4) = (char)(uVar35 >> 0x16);
    *(undefined1 *)(uVar30 + 3 + lVar29 * 4) = 0xff;
    lVar29 = lVar29 + 1;
  } while (uVar27 - uVar33 != lVar29);
code_r0x0034f219:
  uVar24 = (ulong)param_7;
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar24 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar24 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar24 * 4) = 0;
  return;
}

