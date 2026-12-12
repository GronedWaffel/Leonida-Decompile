/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2x2bgr10_full_1_c
               (long param_1,ulong param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
               ulong param_6,uint param_7,int param_8)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  int iVar7;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar8 [32];
  int iVar19;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  int iVar31;
  ulong uVar32;
  int iVar33;
  uint uVar34;
  long lVar35;
  ulong uVar36;
  uint uVar37;
  ulong uVar38;
  int iVar39;
  uint uVar40;
  ulong uVar41;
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
  
  iVar31 = _UNK_005e4d90;
  uVar37 = _UNK_005e4c98;
  iVar39 = _UNK_005e4978;
  iVar33 = _UNK_005e48ec;
  iVar27 = _UNK_005e48a4;
  uVar29 = *param_3;
  uVar6 = *param_4;
  if (param_8 == 0) {
    if ((int)param_7 < 1) goto code_r0x00376267;
    uVar28 = (ulong)param_7;
    if (param_7 < 8) {
code_r0x00376737:
      uVar36 = 0;
      uVar30 = param_6;
    }
    else {
      uVar30 = param_6 + uVar28 * 4;
      if ((((param_6 < param_2 + uVar28 * 2 && param_2 < uVar30) ||
           (param_6 < uVar29 + uVar28 * 2 && uVar29 < uVar30)) ||
          (param_6 < uVar6 + uVar28 * 2 && uVar6 < uVar30)) ||
         (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar30)) goto code_r0x00376737;
      uVar2 = *(undefined4 *)(param_1 + 0x9db0);
      uVar3 = *(undefined4 *)(param_1 + 0x9dac);
      uVar4 = *(undefined4 *)(param_1 + 0x9da8);
      auVar56._4_4_ = uVar4;
      auVar56._0_4_ = uVar4;
      auVar56._8_4_ = uVar4;
      auVar56._12_4_ = uVar4;
      auVar56._16_4_ = uVar4;
      auVar56._20_4_ = uVar4;
      auVar56._24_4_ = uVar4;
      auVar56._28_4_ = uVar4;
      uVar4 = *(undefined4 *)(param_1 + 0x9da4);
      auVar45._4_4_ = uVar4;
      auVar45._0_4_ = uVar4;
      auVar45._8_4_ = uVar4;
      auVar45._12_4_ = uVar4;
      auVar45._16_4_ = uVar4;
      auVar45._20_4_ = uVar4;
      auVar45._24_4_ = uVar4;
      auVar45._28_4_ = uVar4;
      uVar4 = *(undefined4 *)(param_1 + 0x9da0);
      auVar43._4_4_ = uVar4;
      auVar43._0_4_ = uVar4;
      auVar43._8_4_ = uVar4;
      auVar43._12_4_ = uVar4;
      auVar43._16_4_ = uVar4;
      auVar43._20_4_ = uVar4;
      auVar43._24_4_ = uVar4;
      auVar43._28_4_ = uVar4;
      uVar4 = *(undefined4 *)(param_1 + 0x9d9c);
      auVar47._4_4_ = uVar4;
      auVar47._0_4_ = uVar4;
      auVar47._8_4_ = uVar4;
      auVar47._12_4_ = uVar4;
      auVar47._16_4_ = uVar4;
      auVar47._20_4_ = uVar4;
      auVar47._24_4_ = uVar4;
      auVar47._28_4_ = uVar4;
      auVar42._4_4_ = _UNK_005e4b5c;
      auVar42._0_4_ = _UNK_005e4b5c;
      auVar42._8_4_ = _UNK_005e4b5c;
      auVar42._12_4_ = _UNK_005e4b5c;
      auVar42._16_4_ = _UNK_005e4b5c;
      auVar42._20_4_ = _UNK_005e4b5c;
      auVar42._24_4_ = _UNK_005e4b5c;
      auVar42._28_4_ = _UNK_005e4b5c;
      auVar52._4_4_ = _UNK_005e4cbc;
      auVar52._0_4_ = _UNK_005e4cbc;
      auVar52._8_4_ = _UNK_005e4cbc;
      auVar52._12_4_ = _UNK_005e4cbc;
      auVar52._16_4_ = _UNK_005e4cbc;
      auVar52._20_4_ = _UNK_005e4cbc;
      auVar52._24_4_ = _UNK_005e4cbc;
      auVar52._28_4_ = _UNK_005e4cbc;
      uVar32 = 0;
      uVar36 = (ulong)(param_7 & 0x7ffffff8);
      uVar30 = param_6 + uVar36 * 4;
      do {
        auVar20 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar29 + uVar32 * 2));
        auVar54 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar32 * 2));
        auVar21 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar6 + uVar32 * 2));
        auVar55 = vpslld_avx2(auVar20,2);
        auVar54 = vpslld_avx2(auVar54,2);
        auVar57 = vpslld_avx2(auVar21,2);
        auVar20._0_4_ = auVar55._0_4_ + iVar31;
        auVar20._4_4_ = auVar55._4_4_ + iVar31;
        auVar20._8_4_ = auVar55._8_4_ + iVar31;
        auVar20._12_4_ = auVar55._12_4_ + iVar31;
        auVar20._16_4_ = auVar55._16_4_ + iVar31;
        auVar20._20_4_ = auVar55._20_4_ + iVar31;
        auVar20._24_4_ = auVar55._24_4_ + iVar31;
        auVar20._28_4_ = auVar55._28_4_ + iVar31;
        auVar44._4_4_ = uVar3;
        auVar44._0_4_ = uVar3;
        auVar44._8_4_ = uVar3;
        auVar44._12_4_ = uVar3;
        auVar44._16_4_ = uVar3;
        auVar44._20_4_ = uVar3;
        auVar44._24_4_ = uVar3;
        auVar44._28_4_ = uVar3;
        auVar22 = vpmulld_avx2(auVar20,auVar44);
        auVar50._4_4_ = uVar2;
        auVar50._0_4_ = uVar2;
        auVar50._8_4_ = uVar2;
        auVar50._12_4_ = uVar2;
        auVar50._16_4_ = uVar2;
        auVar50._20_4_ = uVar2;
        auVar50._24_4_ = uVar2;
        auVar50._28_4_ = uVar2;
        auVar20 = vpmulld_avx2(auVar20,auVar50);
        auVar21 = vpsubd_avx2(auVar54,auVar47);
        auVar54._0_4_ = auVar57._0_4_ + iVar31;
        auVar54._4_4_ = auVar57._4_4_ + iVar31;
        auVar54._8_4_ = auVar57._8_4_ + iVar31;
        auVar54._12_4_ = auVar57._12_4_ + iVar31;
        auVar54._16_4_ = auVar57._16_4_ + iVar31;
        auVar54._20_4_ = auVar57._20_4_ + iVar31;
        auVar54._24_4_ = auVar57._24_4_ + iVar31;
        auVar54._28_4_ = auVar57._28_4_ + iVar31;
        auVar21 = vpmulld_avx2(auVar21,auVar43);
        auVar55 = vpmulld_avx2(auVar54,auVar45);
        auVar54 = vpmulld_avx2(auVar56,auVar54);
        iVar33 = auVar21._0_4_ + iVar39;
        iVar7 = auVar21._4_4_ + iVar39;
        iVar13 = auVar21._8_4_ + iVar39;
        iVar14 = auVar21._12_4_ + iVar39;
        iVar15 = auVar21._16_4_ + iVar39;
        iVar16 = auVar21._20_4_ + iVar39;
        iVar17 = auVar21._24_4_ + iVar39;
        iVar18 = auVar21._28_4_ + iVar39;
        auVar21._0_4_ = iVar33 + auVar55._0_4_;
        auVar21._4_4_ = iVar7 + auVar55._4_4_;
        auVar21._8_4_ = iVar13 + auVar55._8_4_;
        auVar21._12_4_ = iVar14 + auVar55._12_4_;
        auVar21._16_4_ = iVar15 + auVar55._16_4_;
        auVar21._20_4_ = iVar16 + auVar55._20_4_;
        auVar21._24_4_ = iVar17 + auVar55._24_4_;
        auVar21._28_4_ = iVar18 + auVar55._28_4_;
        auVar55._0_4_ = iVar33 + auVar54._0_4_ + auVar22._0_4_;
        auVar55._4_4_ = iVar7 + auVar54._4_4_ + auVar22._4_4_;
        auVar55._8_4_ = iVar13 + auVar54._8_4_ + auVar22._8_4_;
        auVar55._12_4_ = iVar14 + auVar54._12_4_ + auVar22._12_4_;
        auVar55._16_4_ = iVar15 + auVar54._16_4_ + auVar22._16_4_;
        auVar55._20_4_ = iVar16 + auVar54._20_4_ + auVar22._20_4_;
        auVar55._24_4_ = iVar17 + auVar54._24_4_ + auVar22._24_4_;
        auVar55._28_4_ = iVar18 + auVar54._28_4_ + auVar22._28_4_;
        auVar22._0_4_ = auVar20._0_4_ + iVar33;
        auVar22._4_4_ = auVar20._4_4_ + iVar7;
        auVar22._8_4_ = auVar20._8_4_ + iVar13;
        auVar22._12_4_ = auVar20._12_4_ + iVar14;
        auVar22._16_4_ = auVar20._16_4_ + iVar15;
        auVar22._20_4_ = auVar20._20_4_ + iVar16;
        auVar22._24_4_ = auVar20._24_4_ + iVar17;
        auVar22._28_4_ = auVar20._28_4_ + iVar18;
        auVar20 = vpor_avx2(auVar55,auVar21);
        auVar54 = vpor_avx2(auVar20,auVar22);
        auVar20 = vpminud_avx2(auVar54,auVar42);
        auVar54 = vpcmpeqd_avx2(auVar54,auVar20);
        auVar50 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar20 = vpmaxsd_avx2(auVar55,auVar50);
        auVar20 = vpminsd_avx2(auVar20,auVar42);
        auVar20 = vblendvps_avx(auVar20,auVar55,auVar54);
        auVar55 = vpmaxsd_avx2(auVar22,auVar50);
        auVar55 = vpminsd_avx2(auVar55,auVar42);
        auVar44 = vpsrad_avx2(auVar20,10);
        auVar20 = vblendvps_avx(auVar55,auVar22,auVar54);
        auVar22 = vpmaxsd_avx2(auVar21,auVar50);
        auVar55 = vpand_avx2(auVar52,auVar44);
        auVar22 = vpminsd_avx2(auVar22,auVar42);
        auVar54 = vblendvps_avx(auVar22,auVar21,auVar54);
        auVar54 = vpsrad_avx2(auVar54,0x14);
        piVar1 = (int *)(param_6 + uVar32 * 4);
        *piVar1 = iVar27 + (auVar20._0_4_ & uVar37) + auVar54._0_4_ + auVar55._0_4_;
        piVar1[1] = iVar27 + (auVar20._4_4_ & uVar37) + auVar54._4_4_ + auVar55._4_4_;
        piVar1[2] = iVar27 + (auVar20._8_4_ & uVar37) + auVar54._8_4_ + auVar55._8_4_;
        piVar1[3] = iVar27 + (auVar20._12_4_ & uVar37) + auVar54._12_4_ + auVar55._12_4_;
        piVar1[4] = iVar27 + (auVar20._16_4_ & uVar37) + auVar54._16_4_ + auVar55._16_4_;
        piVar1[5] = iVar27 + (auVar20._20_4_ & uVar37) + auVar54._20_4_ + auVar55._20_4_;
        piVar1[6] = iVar27 + (auVar20._24_4_ & uVar37) + auVar54._24_4_ + auVar55._24_4_;
        piVar1[7] = iVar27 + (auVar20._28_4_ & uVar37) + auVar54._28_4_ + auVar55._28_4_;
        uVar32 = uVar32 + 8;
      } while (uVar36 != uVar32);
      if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x003764fc;
    }
    uVar32 = (ulong)(uint)((int)uVar36 * 2);
    lVar35 = 0;
    do {
      iVar27 = *(short *)(uVar29 + uVar32 + lVar35 * 2) * 4 + -0x10000;
      iVar39 = (*(short *)(param_2 + uVar32 + lVar35 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar33 = *(short *)(uVar6 + uVar32 + lVar35 * 2) * 4 + -0x10000;
      uVar37 = iVar39 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar33;
      uVar40 = *(int *)(param_1 + 0x9dac) * iVar27 +
               iVar33 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar39;
      uVar34 = iVar27 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar39;
      if (0x3fffffff < (uVar37 | uVar34 | uVar40)) {
        uVar37 = ~((int)uVar37 >> 0x1f) & uVar37;
        if (0x3ffffffe < (int)uVar37) {
          uVar37 = 0x3fffffff;
        }
        uVar40 = ~((int)uVar40 >> 0x1f) & uVar40;
        if (0x3ffffffe < (int)uVar40) {
          uVar40 = 0x3fffffff;
        }
        uVar34 = ~((int)uVar34 >> 0x1f) & uVar34;
        if (0x3ffffffe < (int)uVar34) {
          uVar34 = 0x3fffffff;
        }
      }
      *(uint *)(uVar30 + lVar35 * 4) =
           ((int)uVar37 >> 0x14) + -0x40000000 +
           ((int)uVar40 >> 10 & 0xfffffc00U) + (uVar34 & 0xfff00000);
      lVar35 = lVar35 + 1;
    } while (uVar28 - uVar36 != lVar35);
    goto code_r0x003764fc;
  }
  if ((int)param_7 < 1) {
code_r0x00376267:
    param_7 = 0;
    goto code_r0x003764fc;
  }
  iVar31 = 0x1000 - param_8;
  uVar28 = param_3[1];
  uVar30 = param_4[1];
  uVar32 = (ulong)param_7;
  if (param_7 < 8) {
code_r0x003760fe:
    uVar38 = 0;
    uVar36 = param_6;
  }
  else {
    uVar36 = param_6 + uVar32 * 4;
    if ((((param_2 < uVar36 && param_6 < param_2 + uVar32 * 2) ||
         (param_6 < uVar29 + uVar32 * 2 && uVar29 < uVar36)) ||
        ((param_6 < uVar28 + uVar32 * 2 && uVar28 < uVar36 ||
         ((param_6 < uVar6 + uVar32 * 2 && uVar6 < uVar36 ||
          (param_6 < uVar30 + uVar32 * 2 && uVar30 < uVar36)))))) ||
       (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar36)) goto code_r0x003760fe;
    uVar2 = *(undefined4 *)(param_1 + 0x9dac);
    uVar3 = *(undefined4 *)(param_1 + 0x9db0);
    uVar4 = *(undefined4 *)(param_1 + 0x9da8);
    uVar5 = *(undefined4 *)(param_1 + 0x9da0);
    auVar57._4_4_ = uVar5;
    auVar57._0_4_ = uVar5;
    auVar57._8_4_ = uVar5;
    auVar57._12_4_ = uVar5;
    auVar57._16_4_ = uVar5;
    auVar57._20_4_ = uVar5;
    auVar57._24_4_ = uVar5;
    auVar57._28_4_ = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 0x9d9c);
    auVar46._4_4_ = uVar5;
    auVar46._0_4_ = uVar5;
    auVar46._8_4_ = uVar5;
    auVar46._12_4_ = uVar5;
    auVar46._16_4_ = uVar5;
    auVar46._20_4_ = uVar5;
    auVar46._24_4_ = uVar5;
    auVar46._28_4_ = uVar5;
    auVar51._4_4_ = _UNK_005e4b5c;
    auVar51._0_4_ = _UNK_005e4b5c;
    auVar51._8_4_ = _UNK_005e4b5c;
    auVar51._12_4_ = _UNK_005e4b5c;
    auVar51._16_4_ = _UNK_005e4b5c;
    auVar51._20_4_ = _UNK_005e4b5c;
    auVar51._24_4_ = _UNK_005e4b5c;
    auVar51._28_4_ = _UNK_005e4b5c;
    auVar53._4_4_ = _UNK_005e4cbc;
    auVar53._0_4_ = _UNK_005e4cbc;
    auVar53._8_4_ = _UNK_005e4cbc;
    auVar53._12_4_ = _UNK_005e4cbc;
    auVar53._16_4_ = _UNK_005e4cbc;
    auVar53._20_4_ = _UNK_005e4cbc;
    auVar53._24_4_ = _UNK_005e4cbc;
    auVar53._28_4_ = _UNK_005e4cbc;
    uVar41 = 0;
    uVar38 = (ulong)(param_7 & 0x7ffffff8);
    uVar36 = param_6 + uVar38 * 4;
    auVar48._4_4_ = iVar31;
    auVar48._0_4_ = iVar31;
    auVar48._8_4_ = iVar31;
    auVar48._12_4_ = iVar31;
    auVar48._16_4_ = iVar31;
    auVar48._20_4_ = iVar31;
    auVar48._24_4_ = iVar31;
    auVar48._28_4_ = iVar31;
    uVar5 = *(undefined4 *)(param_1 + 0x9da4);
    auVar49._4_4_ = param_8;
    auVar49._0_4_ = param_8;
    auVar49._8_4_ = param_8;
    auVar49._12_4_ = param_8;
    auVar49._16_4_ = param_8;
    auVar49._20_4_ = param_8;
    auVar49._24_4_ = param_8;
    auVar49._28_4_ = param_8;
    do {
      auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar29 + uVar41 * 2));
      auVar45 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar28 + uVar41 * 2));
      auVar43 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar30 + uVar41 * 2));
      auVar47 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar41 * 2));
      auVar42 = vpmulld_avx2(auVar48,auVar56);
      auVar45 = vpmulld_avx2(auVar49,auVar45);
      auVar43 = vpmulld_avx2(auVar49,auVar43);
      auVar56 = vpslld_avx2(auVar47,2);
      auVar56 = vpsubd_avx2(auVar56,auVar46);
      auVar47 = vpmulld_avx2(auVar56,auVar57);
      auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar6 + uVar41 * 2));
      auVar8._0_4_ = iVar33 + auVar42._0_4_ + auVar45._0_4_;
      auVar8._4_4_ = iVar33 + auVar42._4_4_ + auVar45._4_4_;
      auVar8._8_4_ = iVar33 + auVar42._8_4_ + auVar45._8_4_;
      auVar8._12_4_ = iVar33 + auVar42._12_4_ + auVar45._12_4_;
      auVar8._16_4_ = iVar33 + auVar42._16_4_ + auVar45._16_4_;
      auVar8._20_4_ = iVar33 + auVar42._20_4_ + auVar45._20_4_;
      auVar8._24_4_ = iVar33 + auVar42._24_4_ + auVar45._24_4_;
      auVar8._28_4_ = iVar33 + auVar42._28_4_ + auVar45._28_4_;
      auVar42 = vpsrad_avx2(auVar8,10);
      auVar23._4_4_ = uVar2;
      auVar23._0_4_ = uVar2;
      auVar23._8_4_ = uVar2;
      auVar23._12_4_ = uVar2;
      auVar23._16_4_ = uVar2;
      auVar23._20_4_ = uVar2;
      auVar23._24_4_ = uVar2;
      auVar23._28_4_ = uVar2;
      auVar45 = vpmulld_avx2(auVar42,auVar23);
      auVar24._4_4_ = uVar3;
      auVar24._0_4_ = uVar3;
      auVar24._8_4_ = uVar3;
      auVar24._12_4_ = uVar3;
      auVar24._16_4_ = uVar3;
      auVar24._20_4_ = uVar3;
      auVar24._24_4_ = uVar3;
      auVar24._28_4_ = uVar3;
      auVar42 = vpmulld_avx2(auVar42,auVar24);
      iVar7 = auVar47._0_4_ + iVar39;
      iVar13 = auVar47._4_4_ + iVar39;
      iVar14 = auVar47._8_4_ + iVar39;
      iVar15 = auVar47._12_4_ + iVar39;
      iVar16 = auVar47._16_4_ + iVar39;
      iVar17 = auVar47._20_4_ + iVar39;
      iVar18 = auVar47._24_4_ + iVar39;
      iVar19 = auVar47._28_4_ + iVar39;
      auVar56 = vpmulld_avx2(auVar48,auVar56);
      auVar9._0_4_ = iVar33 + auVar56._0_4_ + auVar43._0_4_;
      auVar9._4_4_ = iVar33 + auVar56._4_4_ + auVar43._4_4_;
      auVar9._8_4_ = iVar33 + auVar56._8_4_ + auVar43._8_4_;
      auVar9._12_4_ = iVar33 + auVar56._12_4_ + auVar43._12_4_;
      auVar9._16_4_ = iVar33 + auVar56._16_4_ + auVar43._16_4_;
      auVar9._20_4_ = iVar33 + auVar56._20_4_ + auVar43._20_4_;
      auVar9._24_4_ = iVar33 + auVar56._24_4_ + auVar43._24_4_;
      auVar9._28_4_ = iVar33 + auVar56._28_4_ + auVar43._28_4_;
      auVar10._0_4_ = iVar7 + auVar42._0_4_;
      auVar10._4_4_ = iVar13 + auVar42._4_4_;
      auVar10._8_4_ = iVar14 + auVar42._8_4_;
      auVar10._12_4_ = iVar15 + auVar42._12_4_;
      auVar10._16_4_ = iVar16 + auVar42._16_4_;
      auVar10._20_4_ = iVar17 + auVar42._20_4_;
      auVar10._24_4_ = iVar18 + auVar42._24_4_;
      auVar10._28_4_ = iVar19 + auVar42._28_4_;
      auVar43 = vpsrad_avx2(auVar9,10);
      auVar25._4_4_ = uVar5;
      auVar25._0_4_ = uVar5;
      auVar25._8_4_ = uVar5;
      auVar25._12_4_ = uVar5;
      auVar25._16_4_ = uVar5;
      auVar25._20_4_ = uVar5;
      auVar25._24_4_ = uVar5;
      auVar25._28_4_ = uVar5;
      auVar56 = vpmulld_avx2(auVar43,auVar25);
      auVar26._4_4_ = uVar4;
      auVar26._0_4_ = uVar4;
      auVar26._8_4_ = uVar4;
      auVar26._12_4_ = uVar4;
      auVar26._16_4_ = uVar4;
      auVar26._20_4_ = uVar4;
      auVar26._24_4_ = uVar4;
      auVar26._28_4_ = uVar4;
      auVar43 = vpmulld_avx2(auVar43,auVar26);
      auVar11._0_4_ = iVar7 + auVar56._0_4_;
      auVar11._4_4_ = iVar13 + auVar56._4_4_;
      auVar11._8_4_ = iVar14 + auVar56._8_4_;
      auVar11._12_4_ = iVar15 + auVar56._12_4_;
      auVar11._16_4_ = iVar16 + auVar56._16_4_;
      auVar11._20_4_ = iVar17 + auVar56._20_4_;
      auVar11._24_4_ = iVar18 + auVar56._24_4_;
      auVar11._28_4_ = iVar19 + auVar56._28_4_;
      auVar12._0_4_ = iVar7 + auVar43._0_4_ + auVar45._0_4_;
      auVar12._4_4_ = iVar13 + auVar43._4_4_ + auVar45._4_4_;
      auVar12._8_4_ = iVar14 + auVar43._8_4_ + auVar45._8_4_;
      auVar12._12_4_ = iVar15 + auVar43._12_4_ + auVar45._12_4_;
      auVar12._16_4_ = iVar16 + auVar43._16_4_ + auVar45._16_4_;
      auVar12._20_4_ = iVar17 + auVar43._20_4_ + auVar45._20_4_;
      auVar12._24_4_ = iVar18 + auVar43._24_4_ + auVar45._24_4_;
      auVar12._28_4_ = iVar19 + auVar43._28_4_ + auVar45._28_4_;
      auVar56 = vpor_avx2(auVar11,auVar10);
      auVar45 = vpor_avx2(auVar12,auVar56);
      auVar56 = vpminud_avx2(auVar45,auVar51);
      auVar45 = vpcmpeqd_avx2(auVar56,auVar45);
      auVar47 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
      auVar56 = vpmaxsd_avx2(auVar12,auVar47);
      auVar56 = vpminsd_avx2(auVar56,auVar51);
      auVar56 = vblendvps_avx(auVar56,auVar12,auVar45);
      auVar43 = vpmaxsd_avx2(auVar10,auVar47);
      auVar43 = vpminsd_avx2(auVar43,auVar51);
      auVar42 = vpsrad_avx2(auVar56,10);
      auVar56 = vblendvps_avx(auVar43,auVar10,auVar45);
      auVar47 = vpmaxsd_avx2(auVar11,auVar47);
      auVar43 = vpand_avx2(auVar53,auVar42);
      auVar47 = vpminsd_avx2(auVar47,auVar51);
      auVar45 = vblendvps_avx(auVar47,auVar11,auVar45);
      auVar45 = vpsrad_avx2(auVar45,0x14);
      piVar1 = (int *)(param_6 + uVar41 * 4);
      *piVar1 = iVar27 + (uVar37 & auVar56._0_4_) + auVar45._0_4_ + auVar43._0_4_;
      piVar1[1] = iVar27 + (uVar37 & auVar56._4_4_) + auVar45._4_4_ + auVar43._4_4_;
      piVar1[2] = iVar27 + (uVar37 & auVar56._8_4_) + auVar45._8_4_ + auVar43._8_4_;
      piVar1[3] = iVar27 + (uVar37 & auVar56._12_4_) + auVar45._12_4_ + auVar43._12_4_;
      piVar1[4] = iVar27 + (uVar37 & auVar56._16_4_) + auVar45._16_4_ + auVar43._16_4_;
      piVar1[5] = iVar27 + (uVar37 & auVar56._20_4_) + auVar45._20_4_ + auVar43._20_4_;
      piVar1[6] = iVar27 + (uVar37 & auVar56._24_4_) + auVar45._24_4_ + auVar43._24_4_;
      piVar1[7] = iVar27 + (uVar37 & auVar56._28_4_) + auVar45._28_4_ + auVar43._28_4_;
      uVar41 = uVar41 + 8;
    } while (uVar38 != uVar41);
    if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x003764fc;
  }
  uVar41 = (ulong)(uint)((int)uVar38 * 2);
  lVar35 = 0;
  do {
    iVar33 = (*(short *)(param_2 + uVar41 + lVar35 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
             *(int *)(param_1 + 0x9da0);
    iVar27 = *(short *)(uVar29 + uVar41 + lVar35 * 2) * iVar31 + -0x4000000 +
             *(short *)(uVar28 + uVar41 + lVar35 * 2) * param_8 >> 10;
    iVar39 = *(short *)(uVar6 + uVar41 + lVar35 * 2) * iVar31 + -0x4000000 +
             *(short *)(uVar30 + uVar41 + lVar35 * 2) * param_8 >> 10;
    uVar37 = *(int *)(param_1 + 0x9da4) * iVar39 + 0x200000 + iVar33;
    uVar40 = *(int *)(param_1 + 0x9dac) * iVar27 +
             iVar39 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar33;
    uVar34 = iVar27 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar33;
    if (0x3fffffff < (uVar37 | uVar34 | uVar40)) {
      uVar37 = ~((int)uVar37 >> 0x1f) & uVar37;
      if (0x3ffffffe < (int)uVar37) {
        uVar37 = 0x3fffffff;
      }
      uVar40 = ~((int)uVar40 >> 0x1f) & uVar40;
      if (0x3ffffffe < (int)uVar40) {
        uVar40 = 0x3fffffff;
      }
      uVar34 = ~((int)uVar34 >> 0x1f) & uVar34;
      if (0x3ffffffe < (int)uVar34) {
        uVar34 = 0x3fffffff;
      }
    }
    *(uint *)(uVar36 + lVar35 * 4) =
         ((int)uVar37 >> 0x14) + -0x40000000 +
         ((int)uVar40 >> 10 & 0xfffffc00U) + (uVar34 & 0xfff00000);
    lVar35 = lVar35 + 1;
  } while (uVar32 - uVar38 != lVar35);
code_r0x003764fc:
  uVar29 = (ulong)param_7;
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar29 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar29 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar29 * 4) = 0;
  return;
}

