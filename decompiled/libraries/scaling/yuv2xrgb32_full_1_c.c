/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2xrgb32_full_1_c(long param_1,ulong param_2,ulong *param_3,ulong *param_4,undefined8 param_5
                        ,ulong param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auVar9 [32];
  int iVar20;
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int iVar30;
  ulong uVar31;
  uint uVar32;
  long lVar33;
  ulong uVar34;
  int iVar35;
  uint uVar36;
  ulong uVar37;
  int iVar38;
  uint uVar39;
  ulong uVar40;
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
  undefined1 auVar58 [32];
  
  iVar30 = _UNK_005e4d90;
  iVar35 = _UNK_005e4978;
  iVar26 = _UNK_005e48ec;
  uVar32 = _UNK_005b0f60;
  uVar28 = *param_3;
  uVar5 = *param_4;
  if (param_8 == 0) {
    if ((int)param_7 < 1) goto code_r0x003520e5;
    uVar27 = (ulong)param_7;
    if (param_7 < 8) {
code_r0x00352608:
      uVar34 = 0;
      uVar29 = param_6;
    }
    else {
      uVar29 = param_6 + uVar27 * 4;
      if ((((param_6 < param_2 + uVar27 * 2 && param_2 < uVar29) ||
           (param_6 < uVar28 + uVar27 * 2 && uVar28 < uVar29)) ||
          (param_6 < uVar5 + uVar27 * 2 && uVar5 < uVar29)) ||
         (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar29)) goto code_r0x00352608;
      uVar1 = *(undefined4 *)(param_1 + 0x9db0);
      uVar2 = *(undefined4 *)(param_1 + 0x9dac);
      auVar56._4_4_ = uVar2;
      auVar56._0_4_ = uVar2;
      auVar56._8_4_ = uVar2;
      auVar56._12_4_ = uVar2;
      auVar56._16_4_ = uVar2;
      auVar56._20_4_ = uVar2;
      auVar56._24_4_ = uVar2;
      auVar56._28_4_ = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x9da8);
      auVar43._4_4_ = uVar2;
      auVar43._0_4_ = uVar2;
      auVar43._8_4_ = uVar2;
      auVar43._12_4_ = uVar2;
      auVar43._16_4_ = uVar2;
      auVar43._20_4_ = uVar2;
      auVar43._24_4_ = uVar2;
      auVar43._28_4_ = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x9da4);
      auVar42._4_4_ = uVar2;
      auVar42._0_4_ = uVar2;
      auVar42._8_4_ = uVar2;
      auVar42._12_4_ = uVar2;
      auVar42._16_4_ = uVar2;
      auVar42._20_4_ = uVar2;
      auVar42._24_4_ = uVar2;
      auVar42._28_4_ = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x9da0);
      auVar46._4_4_ = uVar2;
      auVar46._0_4_ = uVar2;
      auVar46._8_4_ = uVar2;
      auVar46._12_4_ = uVar2;
      auVar46._16_4_ = uVar2;
      auVar46._20_4_ = uVar2;
      auVar46._24_4_ = uVar2;
      auVar46._28_4_ = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x9d9c);
      auVar41._4_4_ = uVar2;
      auVar41._0_4_ = uVar2;
      auVar41._8_4_ = uVar2;
      auVar41._12_4_ = uVar2;
      auVar41._16_4_ = uVar2;
      auVar41._20_4_ = uVar2;
      auVar41._24_4_ = uVar2;
      auVar41._28_4_ = uVar2;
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
      uVar31 = 0;
      uVar34 = (ulong)(param_7 & 0x7ffffff8);
      uVar29 = param_6 + uVar34 * 4;
      do {
        auVar55 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar28 + uVar31 * 2));
        auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar5 + uVar31 * 2));
        auVar57 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar31 * 2));
        auVar58 = vpslld_avx2(auVar55,2);
        auVar53 = vpslld_avx2(auVar22,2);
        auVar57 = vpslld_avx2(auVar57,2);
        auVar55._0_4_ = auVar58._0_4_ + iVar30;
        auVar55._4_4_ = auVar58._4_4_ + iVar30;
        auVar55._8_4_ = auVar58._8_4_ + iVar30;
        auVar55._12_4_ = auVar58._12_4_ + iVar30;
        auVar55._16_4_ = auVar58._16_4_ + iVar30;
        auVar55._20_4_ = auVar58._20_4_ + iVar30;
        auVar55._24_4_ = auVar58._24_4_ + iVar30;
        auVar55._28_4_ = auVar58._28_4_ + iVar30;
        auVar22._0_4_ = auVar53._0_4_ + iVar30;
        auVar22._4_4_ = auVar53._4_4_ + iVar30;
        auVar22._8_4_ = auVar53._8_4_ + iVar30;
        auVar22._12_4_ = auVar53._12_4_ + iVar30;
        auVar22._16_4_ = auVar53._16_4_ + iVar30;
        auVar22._20_4_ = auVar53._20_4_ + iVar30;
        auVar22._24_4_ = auVar53._24_4_ + iVar30;
        auVar22._28_4_ = auVar53._28_4_ + iVar30;
        auVar57 = vpsubd_avx2(auVar57,auVar41);
        auVar53 = vpmulld_avx2(auVar22,auVar42);
        auVar22 = vpmulld_avx2(auVar43,auVar22);
        auVar58 = vpmulld_avx2(auVar56,auVar55);
        auVar57 = vpmulld_avx2(auVar57,auVar46);
        auVar21._4_4_ = uVar1;
        auVar21._0_4_ = uVar1;
        auVar21._8_4_ = uVar1;
        auVar21._12_4_ = uVar1;
        auVar21._16_4_ = uVar1;
        auVar21._20_4_ = uVar1;
        auVar21._24_4_ = uVar1;
        auVar21._28_4_ = uVar1;
        auVar55 = vpmulld_avx2(auVar55,auVar21);
        iVar26 = auVar57._0_4_ + iVar35;
        iVar38 = auVar57._4_4_ + iVar35;
        iVar14 = auVar57._8_4_ + iVar35;
        iVar15 = auVar57._12_4_ + iVar35;
        iVar16 = auVar57._16_4_ + iVar35;
        iVar17 = auVar57._20_4_ + iVar35;
        iVar18 = auVar57._24_4_ + iVar35;
        iVar19 = auVar57._28_4_ + iVar35;
        auVar57._0_4_ = iVar26 + auVar53._0_4_;
        auVar57._4_4_ = iVar38 + auVar53._4_4_;
        auVar57._8_4_ = iVar14 + auVar53._8_4_;
        auVar57._12_4_ = iVar15 + auVar53._12_4_;
        auVar57._16_4_ = iVar16 + auVar53._16_4_;
        auVar57._20_4_ = iVar17 + auVar53._20_4_;
        auVar57._24_4_ = iVar18 + auVar53._24_4_;
        auVar57._28_4_ = iVar19 + auVar53._28_4_;
        auVar53._0_4_ = iVar26 + auVar22._0_4_ + auVar58._0_4_;
        auVar53._4_4_ = iVar38 + auVar22._4_4_ + auVar58._4_4_;
        auVar53._8_4_ = iVar14 + auVar22._8_4_ + auVar58._8_4_;
        auVar53._12_4_ = iVar15 + auVar22._12_4_ + auVar58._12_4_;
        auVar53._16_4_ = iVar16 + auVar22._16_4_ + auVar58._16_4_;
        auVar53._20_4_ = iVar17 + auVar22._20_4_ + auVar58._20_4_;
        auVar53._24_4_ = iVar18 + auVar22._24_4_ + auVar58._24_4_;
        auVar53._28_4_ = iVar19 + auVar22._28_4_ + auVar58._28_4_;
        auVar58._0_4_ = auVar55._0_4_ + iVar26;
        auVar58._4_4_ = auVar55._4_4_ + iVar38;
        auVar58._8_4_ = auVar55._8_4_ + iVar14;
        auVar58._12_4_ = auVar55._12_4_ + iVar15;
        auVar58._16_4_ = auVar55._16_4_ + iVar16;
        auVar58._20_4_ = auVar55._20_4_ + iVar17;
        auVar58._24_4_ = auVar55._24_4_ + iVar18;
        auVar58._28_4_ = auVar55._28_4_ + iVar19;
        auVar55 = vpor_avx2(auVar57,auVar53);
        auVar22 = vpor_avx2(auVar55,auVar58);
        auVar55 = vpminud_avx2(auVar22,auVar50);
        auVar21 = vpcmpeqd_avx2(auVar22,auVar55);
        auVar44 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar55 = vpmaxsd_avx2(auVar53,auVar44);
        auVar55 = vpminsd_avx2(auVar55,auVar50);
        auVar55 = vblendvps_avx(auVar55,auVar53,auVar21);
        auVar22 = vpmaxsd_avx2(auVar58,auVar44);
        auVar22 = vpminsd_avx2(auVar22,auVar50);
        auVar53 = vpsrld_avx2(auVar55,0x16);
        auVar55 = vblendvps_avx(auVar22,auVar58,auVar21);
        auVar22 = vpand_avx2(auVar52,auVar53);
        auVar53 = vpmaxsd_avx2(auVar57,auVar44);
        auVar58 = vpsrld_avx2(auVar55,0x16);
        auVar55 = vpminsd_avx2(auVar53,auVar50);
        auVar53 = vpand_avx2(auVar58,auVar52);
        auVar55 = vblendvps_avx(auVar55,auVar57,auVar21);
        auVar22 = vpackusdw_avx2(auVar22,auVar53);
        auVar55 = vpsrld_avx2(auVar55,0x16);
        auVar7 = vpshufb_avx(auVar55._0_16_,ZEXT416(uVar32));
        auVar6 = vpackuswb_avx(auVar22._0_16_,auVar22._16_16_);
        auVar8 = vpshufb_avx(auVar6,_UNK_005b1480);
        auVar6 = vpshufb_avx(auVar55._16_16_,ZEXT416(uVar32));
        auVar7 = vpunpckldq_avx(auVar7,auVar6);
        auVar6 = vpcmpeqd_avx(auVar6,auVar6);
        auVar6 = vpunpcklbw_avx(auVar6,auVar7);
        auVar7 = vpunpcklwd_avx(auVar6,auVar8);
        auVar6 = vpunpckhwd_avx(auVar6,auVar8);
        *(undefined1 (*) [16])(param_6 + 0x10 + uVar31 * 4) = auVar6;
        *(undefined1 (*) [16])(param_6 + uVar31 * 4) = auVar7;
        uVar31 = uVar31 + 8;
      } while (uVar34 != uVar31);
      if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x003523a9;
    }
    uVar31 = (ulong)(uint)((int)uVar34 * 2);
    lVar33 = 0;
    do {
      iVar26 = *(short *)(uVar28 + uVar31 + lVar33 * 2) * 4 + -0x10000;
      iVar30 = (*(short *)(param_2 + uVar31 + lVar33 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar35 = *(short *)(uVar5 + uVar31 + lVar33 * 2) * 4 + -0x10000;
      uVar32 = iVar30 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar35;
      uVar36 = *(int *)(param_1 + 0x9dac) * iVar26 +
               iVar35 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar30;
      uVar39 = iVar26 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar30;
      if (0x3fffffff < (uVar32 | uVar39 | uVar36)) {
        uVar32 = ~((int)uVar32 >> 0x1f) & uVar32;
        if (0x3ffffffe < (int)uVar32) {
          uVar32 = 0x3fffffff;
        }
        uVar36 = ~((int)uVar36 >> 0x1f) & uVar36;
        if (0x3ffffffe < (int)uVar36) {
          uVar36 = 0x3fffffff;
        }
        uVar39 = ~((int)uVar39 >> 0x1f) & uVar39;
        if (0x3ffffffe < (int)uVar39) {
          uVar39 = 0x3fffffff;
        }
      }
      *(undefined1 *)(uVar29 + lVar33 * 4) = 0xff;
      *(char *)(uVar29 + 1 + lVar33 * 4) = (char)(uVar32 >> 0x16);
      *(char *)(uVar29 + 2 + lVar33 * 4) = (char)(uVar36 >> 0x16);
      *(char *)(uVar29 + 3 + lVar33 * 4) = (char)(uVar39 >> 0x16);
      lVar33 = lVar33 + 1;
    } while (uVar27 - uVar34 != lVar33);
    goto code_r0x003523a9;
  }
  if ((int)param_7 < 1) {
code_r0x003520e5:
    param_7 = 0;
    goto code_r0x003523a9;
  }
  iVar30 = 0x1000 - param_8;
  uVar27 = param_3[1];
  uVar29 = param_4[1];
  uVar31 = (ulong)param_7;
  if (param_7 < 8) {
code_r0x00351f7a:
    uVar37 = 0;
    uVar34 = param_6;
  }
  else {
    uVar34 = param_6 + uVar31 * 4;
    if ((((param_2 < uVar34 && param_6 < param_2 + uVar31 * 2) ||
         (param_6 < uVar28 + uVar31 * 2 && uVar28 < uVar34)) ||
        ((param_6 < uVar27 + uVar31 * 2 && uVar27 < uVar34 ||
         ((param_6 < uVar5 + uVar31 * 2 && uVar5 < uVar34 ||
          (param_6 < uVar29 + uVar31 * 2 && uVar29 < uVar34)))))) ||
       (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar34)) goto code_r0x00351f7a;
    uVar1 = *(undefined4 *)(param_1 + 0x9db0);
    uVar2 = *(undefined4 *)(param_1 + 0x9dac);
    uVar3 = *(undefined4 *)(param_1 + 0x9da8);
    uVar4 = *(undefined4 *)(param_1 + 0x9da4);
    auVar44._4_4_ = uVar4;
    auVar44._0_4_ = uVar4;
    auVar44._8_4_ = uVar4;
    auVar44._12_4_ = uVar4;
    auVar44._16_4_ = uVar4;
    auVar44._20_4_ = uVar4;
    auVar44._24_4_ = uVar4;
    auVar44._28_4_ = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x9da0);
    auVar45._4_4_ = uVar4;
    auVar45._0_4_ = uVar4;
    auVar45._8_4_ = uVar4;
    auVar45._12_4_ = uVar4;
    auVar45._16_4_ = uVar4;
    auVar45._20_4_ = uVar4;
    auVar45._24_4_ = uVar4;
    auVar45._28_4_ = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x9d9c);
    auVar47._4_4_ = uVar4;
    auVar47._0_4_ = uVar4;
    auVar47._8_4_ = uVar4;
    auVar47._12_4_ = uVar4;
    auVar47._16_4_ = uVar4;
    auVar47._20_4_ = uVar4;
    auVar47._24_4_ = uVar4;
    auVar47._28_4_ = uVar4;
    auVar51._4_4_ = _UNK_005e4b5c;
    auVar51._0_4_ = _UNK_005e4b5c;
    auVar51._8_4_ = _UNK_005e4b5c;
    auVar51._12_4_ = _UNK_005e4b5c;
    auVar51._16_4_ = _UNK_005e4b5c;
    auVar51._20_4_ = _UNK_005e4b5c;
    auVar51._24_4_ = _UNK_005e4b5c;
    auVar51._28_4_ = _UNK_005e4b5c;
    auVar54._4_4_ = _UNK_005e4820;
    auVar54._0_4_ = _UNK_005e4820;
    auVar54._8_4_ = _UNK_005e4820;
    auVar54._12_4_ = _UNK_005e4820;
    auVar54._16_4_ = _UNK_005e4820;
    auVar54._20_4_ = _UNK_005e4820;
    auVar54._24_4_ = _UNK_005e4820;
    auVar54._28_4_ = _UNK_005e4820;
    uVar40 = 0;
    uVar37 = (ulong)(param_7 & 0x7ffffff8);
    uVar34 = param_6 + uVar37 * 4;
    auVar48._4_4_ = iVar30;
    auVar48._0_4_ = iVar30;
    auVar48._8_4_ = iVar30;
    auVar48._12_4_ = iVar30;
    auVar48._16_4_ = iVar30;
    auVar48._20_4_ = iVar30;
    auVar48._24_4_ = iVar30;
    auVar48._28_4_ = iVar30;
    auVar49._4_4_ = param_8;
    auVar49._0_4_ = param_8;
    auVar49._8_4_ = param_8;
    auVar49._12_4_ = param_8;
    auVar49._16_4_ = param_8;
    auVar49._20_4_ = param_8;
    auVar49._24_4_ = param_8;
    auVar49._28_4_ = param_8;
    do {
      auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar28 + uVar40 * 2));
      auVar43 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar27 + uVar40 * 2));
      auVar42 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar29 + uVar40 * 2));
      auVar46 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar40 * 2));
      auVar41 = vpmulld_avx2(auVar48,auVar56);
      auVar43 = vpmulld_avx2(auVar49,auVar43);
      auVar42 = vpmulld_avx2(auVar49,auVar42);
      auVar56 = vpslld_avx2(auVar46,2);
      auVar56 = vpsubd_avx2(auVar56,auVar47);
      auVar46 = vpmulld_avx2(auVar56,auVar45);
      auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar5 + uVar40 * 2));
      auVar9._0_4_ = iVar26 + auVar41._0_4_ + auVar43._0_4_;
      auVar9._4_4_ = iVar26 + auVar41._4_4_ + auVar43._4_4_;
      auVar9._8_4_ = iVar26 + auVar41._8_4_ + auVar43._8_4_;
      auVar9._12_4_ = iVar26 + auVar41._12_4_ + auVar43._12_4_;
      auVar9._16_4_ = iVar26 + auVar41._16_4_ + auVar43._16_4_;
      auVar9._20_4_ = iVar26 + auVar41._20_4_ + auVar43._20_4_;
      auVar9._24_4_ = iVar26 + auVar41._24_4_ + auVar43._24_4_;
      auVar9._28_4_ = iVar26 + auVar41._28_4_ + auVar43._28_4_;
      auVar41 = vpsrad_avx2(auVar9,10);
      auVar25._4_4_ = uVar2;
      auVar25._0_4_ = uVar2;
      auVar25._8_4_ = uVar2;
      auVar25._12_4_ = uVar2;
      auVar25._16_4_ = uVar2;
      auVar25._20_4_ = uVar2;
      auVar25._24_4_ = uVar2;
      auVar25._28_4_ = uVar2;
      auVar43 = vpmulld_avx2(auVar41,auVar25);
      auVar23._4_4_ = uVar1;
      auVar23._0_4_ = uVar1;
      auVar23._8_4_ = uVar1;
      auVar23._12_4_ = uVar1;
      auVar23._16_4_ = uVar1;
      auVar23._20_4_ = uVar1;
      auVar23._24_4_ = uVar1;
      auVar23._28_4_ = uVar1;
      auVar41 = vpmulld_avx2(auVar41,auVar23);
      iVar38 = auVar46._0_4_ + iVar35;
      iVar14 = auVar46._4_4_ + iVar35;
      iVar15 = auVar46._8_4_ + iVar35;
      iVar16 = auVar46._12_4_ + iVar35;
      iVar17 = auVar46._16_4_ + iVar35;
      iVar18 = auVar46._20_4_ + iVar35;
      iVar19 = auVar46._24_4_ + iVar35;
      iVar20 = auVar46._28_4_ + iVar35;
      auVar56 = vpmulld_avx2(auVar48,auVar56);
      auVar10._0_4_ = iVar26 + auVar56._0_4_ + auVar42._0_4_;
      auVar10._4_4_ = iVar26 + auVar56._4_4_ + auVar42._4_4_;
      auVar10._8_4_ = iVar26 + auVar56._8_4_ + auVar42._8_4_;
      auVar10._12_4_ = iVar26 + auVar56._12_4_ + auVar42._12_4_;
      auVar10._16_4_ = iVar26 + auVar56._16_4_ + auVar42._16_4_;
      auVar10._20_4_ = iVar26 + auVar56._20_4_ + auVar42._20_4_;
      auVar10._24_4_ = iVar26 + auVar56._24_4_ + auVar42._24_4_;
      auVar10._28_4_ = iVar26 + auVar56._28_4_ + auVar42._28_4_;
      auVar11._0_4_ = iVar38 + auVar41._0_4_;
      auVar11._4_4_ = iVar14 + auVar41._4_4_;
      auVar11._8_4_ = iVar15 + auVar41._8_4_;
      auVar11._12_4_ = iVar16 + auVar41._12_4_;
      auVar11._16_4_ = iVar17 + auVar41._16_4_;
      auVar11._20_4_ = iVar18 + auVar41._20_4_;
      auVar11._24_4_ = iVar19 + auVar41._24_4_;
      auVar11._28_4_ = iVar20 + auVar41._28_4_;
      auVar42 = vpsrad_avx2(auVar10,10);
      auVar56 = vpmulld_avx2(auVar42,auVar44);
      auVar24._4_4_ = uVar3;
      auVar24._0_4_ = uVar3;
      auVar24._8_4_ = uVar3;
      auVar24._12_4_ = uVar3;
      auVar24._16_4_ = uVar3;
      auVar24._20_4_ = uVar3;
      auVar24._24_4_ = uVar3;
      auVar24._28_4_ = uVar3;
      auVar42 = vpmulld_avx2(auVar42,auVar24);
      auVar12._0_4_ = auVar56._0_4_ + iVar38;
      auVar12._4_4_ = auVar56._4_4_ + iVar14;
      auVar12._8_4_ = auVar56._8_4_ + iVar15;
      auVar12._12_4_ = auVar56._12_4_ + iVar16;
      auVar12._16_4_ = auVar56._16_4_ + iVar17;
      auVar12._20_4_ = auVar56._20_4_ + iVar18;
      auVar12._24_4_ = auVar56._24_4_ + iVar19;
      auVar12._28_4_ = auVar56._28_4_ + iVar20;
      auVar13._0_4_ = iVar38 + auVar42._0_4_ + auVar43._0_4_;
      auVar13._4_4_ = iVar14 + auVar42._4_4_ + auVar43._4_4_;
      auVar13._8_4_ = iVar15 + auVar42._8_4_ + auVar43._8_4_;
      auVar13._12_4_ = iVar16 + auVar42._12_4_ + auVar43._12_4_;
      auVar13._16_4_ = iVar17 + auVar42._16_4_ + auVar43._16_4_;
      auVar13._20_4_ = iVar18 + auVar42._20_4_ + auVar43._20_4_;
      auVar13._24_4_ = iVar19 + auVar42._24_4_ + auVar43._24_4_;
      auVar13._28_4_ = iVar20 + auVar42._28_4_ + auVar43._28_4_;
      auVar56 = vpor_avx2(auVar12,auVar11);
      auVar43 = vpor_avx2(auVar13,auVar56);
      auVar56 = vpminud_avx2(auVar43,auVar51);
      auVar46 = vpcmpeqd_avx2(auVar56,auVar43);
      auVar41 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
      auVar56 = vpmaxsd_avx2(auVar13,auVar41);
      auVar56 = vpminsd_avx2(auVar56,auVar51);
      auVar56 = vblendvps_avx(auVar56,auVar13,auVar46);
      auVar43 = vpmaxsd_avx2(auVar11,auVar41);
      auVar43 = vpminsd_avx2(auVar43,auVar51);
      auVar42 = vpsrld_avx2(auVar56,0x16);
      auVar56 = vblendvps_avx(auVar43,auVar11,auVar46);
      auVar43 = vpand_avx2(auVar54,auVar42);
      auVar42 = vpmaxsd_avx2(auVar12,auVar41);
      auVar41 = vpsrld_avx2(auVar56,0x16);
      auVar56 = vpminsd_avx2(auVar42,auVar51);
      auVar42 = vpand_avx2(auVar54,auVar41);
      auVar56 = vblendvps_avx(auVar56,auVar12,auVar46);
      auVar43 = vpackusdw_avx2(auVar43,auVar42);
      auVar56 = vpsrld_avx2(auVar56,0x16);
      auVar7 = vpshufb_avx(auVar56._0_16_,ZEXT416(uVar32));
      auVar6 = vpackuswb_avx(auVar43._0_16_,auVar43._16_16_);
      auVar8 = vpshufb_avx(auVar6,_UNK_005b1480);
      auVar6 = vpshufb_avx(auVar56._16_16_,ZEXT416(uVar32));
      auVar7 = vpunpckldq_avx(auVar7,auVar6);
      auVar6 = vpcmpeqd_avx(auVar6,auVar6);
      auVar6 = vpunpcklbw_avx(auVar6,auVar7);
      auVar7 = vpunpcklwd_avx(auVar6,auVar8);
      auVar6 = vpunpckhwd_avx(auVar6,auVar8);
      *(undefined1 (*) [16])(param_6 + 0x10 + uVar40 * 4) = auVar6;
      *(undefined1 (*) [16])(param_6 + uVar40 * 4) = auVar7;
      uVar40 = uVar40 + 8;
    } while (uVar37 != uVar40);
    if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x003523a9;
  }
  uVar40 = (ulong)(uint)((int)uVar37 * 2);
  lVar33 = 0;
  do {
    iVar38 = (*(short *)(param_2 + uVar40 + lVar33 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
             *(int *)(param_1 + 0x9da0);
    iVar26 = *(short *)(uVar28 + uVar40 + lVar33 * 2) * iVar30 + -0x4000000 +
             *(short *)(uVar27 + uVar40 + lVar33 * 2) * param_8 >> 10;
    iVar35 = *(short *)(uVar5 + uVar40 + lVar33 * 2) * iVar30 + -0x4000000 +
             *(short *)(uVar29 + uVar40 + lVar33 * 2) * param_8 >> 10;
    uVar32 = *(int *)(param_1 + 0x9da4) * iVar35 + 0x200000 + iVar38;
    uVar36 = *(int *)(param_1 + 0x9dac) * iVar26 +
             iVar35 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar38;
    uVar39 = iVar26 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar38;
    if (0x3fffffff < (uVar32 | uVar39 | uVar36)) {
      uVar32 = ~((int)uVar32 >> 0x1f) & uVar32;
      if (0x3ffffffe < (int)uVar32) {
        uVar32 = 0x3fffffff;
      }
      uVar36 = ~((int)uVar36 >> 0x1f) & uVar36;
      if (0x3ffffffe < (int)uVar36) {
        uVar36 = 0x3fffffff;
      }
      uVar39 = ~((int)uVar39 >> 0x1f) & uVar39;
      if (0x3ffffffe < (int)uVar39) {
        uVar39 = 0x3fffffff;
      }
    }
    *(undefined1 *)(uVar34 + lVar33 * 4) = 0xff;
    *(char *)(uVar34 + 1 + lVar33 * 4) = (char)(uVar32 >> 0x16);
    *(char *)(uVar34 + 2 + lVar33 * 4) = (char)(uVar36 >> 0x16);
    *(char *)(uVar34 + 3 + lVar33 * 4) = (char)(uVar39 >> 0x16);
    lVar33 = lVar33 + 1;
  } while (uVar31 - uVar37 != lVar33);
code_r0x003523a9:
  uVar28 = (ulong)param_7;
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar28 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar28 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar28 * 4) = 0;
  return;
}

