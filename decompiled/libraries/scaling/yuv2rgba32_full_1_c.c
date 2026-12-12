/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgba32_full_1_c(long param_1,ulong param_2,ulong *param_3,ulong *param_4,ulong param_5,
                        ulong param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  int iVar24;
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [16];
  undefined1 uVar35;
  int iVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  int iVar41;
  uint uVar42;
  ulong uVar43;
  ulong uVar44;
  long lVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar58 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  
  iVar36 = _UNK_005e4d90;
  iVar49 = _UNK_005e4d20;
  iVar46 = _UNK_005e4978;
  iVar41 = _UNK_005e48ec;
  uVar42 = _UNK_005e4820;
  auVar34 = _UNK_005b1480;
  uVar40 = *param_3;
  uVar7 = *param_4;
  if (param_8 == 0) {
    if (0 < (int)param_7) {
      uVar39 = (ulong)param_7;
      if (param_7 < 8) {
        uVar43 = 0;
      }
      else {
        uVar38 = param_6 + uVar39 * 4;
        uVar43 = 0;
        if ((((param_2 + uVar39 * 2 <= param_6 || uVar38 <= param_2) &&
             (uVar40 + uVar39 * 2 <= param_6 || uVar38 <= uVar40)) &&
            (uVar7 + uVar39 * 2 <= param_6 || uVar38 <= uVar7)) &&
           ((param_5 + uVar39 * 2 <= param_6 || uVar38 <= param_5 &&
            (param_1 + 0x9db4U <= param_6 || uVar38 <= param_1 + 0x9d9cU)))) {
          uVar1 = *(undefined4 *)(param_1 + 0x9dac);
          uVar2 = *(undefined4 *)(param_1 + 0x9db0);
          uVar3 = *(undefined4 *)(param_1 + 0x9da8);
          uVar4 = *(undefined4 *)(param_1 + 0x9da0);
          auVar58._4_4_ = uVar4;
          auVar58._0_4_ = uVar4;
          auVar58._8_4_ = uVar4;
          auVar58._12_4_ = uVar4;
          auVar58._16_4_ = uVar4;
          auVar58._20_4_ = uVar4;
          auVar58._24_4_ = uVar4;
          auVar58._28_4_ = uVar4;
          uVar4 = *(undefined4 *)(param_1 + 0x9d9c);
          auVar52._4_4_ = uVar4;
          auVar52._0_4_ = uVar4;
          auVar52._8_4_ = uVar4;
          auVar52._12_4_ = uVar4;
          auVar52._16_4_ = uVar4;
          auVar52._20_4_ = uVar4;
          auVar52._24_4_ = uVar4;
          auVar52._28_4_ = uVar4;
          auVar63._4_4_ = _UNK_005e4d44;
          auVar63._0_4_ = _UNK_005e4d44;
          auVar63._8_4_ = _UNK_005e4d44;
          auVar63._12_4_ = _UNK_005e4d44;
          auVar63._16_4_ = _UNK_005e4d44;
          auVar63._20_4_ = _UNK_005e4d44;
          auVar63._24_4_ = _UNK_005e4d44;
          auVar63._28_4_ = _UNK_005e4d44;
          auVar64._4_4_ = _UNK_005e4b5c;
          auVar64._0_4_ = _UNK_005e4b5c;
          auVar64._8_4_ = _UNK_005e4b5c;
          auVar64._12_4_ = _UNK_005e4b5c;
          auVar64._16_4_ = _UNK_005e4b5c;
          auVar64._20_4_ = _UNK_005e4b5c;
          auVar64._24_4_ = _UNK_005e4b5c;
          auVar64._28_4_ = _UNK_005e4b5c;
          auVar53._4_4_ = _UNK_005e4820;
          auVar53._0_4_ = _UNK_005e4820;
          auVar53._8_4_ = _UNK_005e4820;
          auVar53._12_4_ = _UNK_005e4820;
          auVar53._16_4_ = _UNK_005e4820;
          auVar53._20_4_ = _UNK_005e4820;
          auVar53._24_4_ = _UNK_005e4820;
          auVar53._28_4_ = _UNK_005e4820;
          uVar38 = 0;
          uVar43 = (ulong)(param_7 & 0x7ffffff8);
          uVar4 = *(undefined4 *)(param_1 + 0x9da4);
          do {
            auVar50 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar38 * 2));
            auVar62 = vpcmpeqd_avx2(in_ZMM3._0_32_,in_ZMM3._0_32_);
            auVar50 = vpslld_avx2(auVar50,2);
            auVar50 = vpsubd_avx2(auVar50,auVar52);
            auVar50 = vpmulld_avx2(auVar50,auVar58);
            iVar41 = auVar50._0_4_ + iVar46;
            iVar11 = auVar50._4_4_ + iVar46;
            iVar18 = auVar50._8_4_ + iVar46;
            iVar19 = auVar50._12_4_ + iVar46;
            iVar20 = auVar50._16_4_ + iVar46;
            iVar21 = auVar50._20_4_ + iVar46;
            iVar22 = auVar50._24_4_ + iVar46;
            iVar23 = auVar50._28_4_ + iVar46;
            auVar50 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar40 + uVar38 * 2));
            auVar50 = vpslld_avx2(auVar50,2);
            auVar57._0_4_ = auVar50._0_4_ + iVar36;
            auVar57._4_4_ = auVar50._4_4_ + iVar36;
            auVar57._8_4_ = auVar50._8_4_ + iVar36;
            auVar57._12_4_ = auVar50._12_4_ + iVar36;
            auVar57._16_4_ = auVar50._16_4_ + iVar36;
            auVar57._20_4_ = auVar50._20_4_ + iVar36;
            auVar57._24_4_ = auVar50._24_4_ + iVar36;
            auVar57._28_4_ = auVar50._28_4_ + iVar36;
            auVar54 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_5 + uVar38 * 2));
            auVar50._0_4_ = auVar54._0_4_ + iVar49;
            auVar50._4_4_ = auVar54._4_4_ + iVar49;
            auVar50._8_4_ = auVar54._8_4_ + iVar49;
            auVar50._12_4_ = auVar54._12_4_ + iVar49;
            auVar50._16_4_ = auVar54._16_4_ + iVar49;
            auVar50._20_4_ = auVar54._20_4_ + iVar49;
            auVar50._24_4_ = auVar54._24_4_ + iVar49;
            auVar50._28_4_ = auVar54._28_4_ + iVar49;
            auVar54 = vpsrad_avx2(auVar50,7);
            auVar68 = vpslld_avx2(auVar50,0x10);
            auVar50 = vpmaxud_avx2(auVar54,auVar63);
            auVar62 = vpcmpgtd_avx2(auVar54,auVar62);
            auVar50 = vpcmpeqd_avx2(auVar54,auVar50);
            auVar50 = vblendvps_avx(auVar54,auVar62,auVar50);
            auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar7 + uVar38 * 2));
            auVar50 = vblendvps_avx(auVar54,auVar50,auVar68);
            auVar54 = vpslld_avx2(auVar62,2);
            auVar62._0_4_ = auVar54._0_4_ + iVar36;
            auVar62._4_4_ = auVar54._4_4_ + iVar36;
            auVar62._8_4_ = auVar54._8_4_ + iVar36;
            auVar62._12_4_ = auVar54._12_4_ + iVar36;
            auVar62._16_4_ = auVar54._16_4_ + iVar36;
            auVar62._20_4_ = auVar54._20_4_ + iVar36;
            auVar62._24_4_ = auVar54._24_4_ + iVar36;
            auVar62._28_4_ = auVar54._28_4_ + iVar36;
            auVar25._4_4_ = uVar4;
            auVar25._0_4_ = uVar4;
            auVar25._8_4_ = uVar4;
            auVar25._12_4_ = uVar4;
            auVar25._16_4_ = uVar4;
            auVar25._20_4_ = uVar4;
            auVar25._24_4_ = uVar4;
            auVar25._28_4_ = uVar4;
            auVar68 = vpmulld_avx2(auVar62,auVar25);
            auVar30._4_4_ = uVar3;
            auVar30._0_4_ = uVar3;
            auVar30._8_4_ = uVar3;
            auVar30._12_4_ = uVar3;
            auVar30._16_4_ = uVar3;
            auVar30._20_4_ = uVar3;
            auVar30._24_4_ = uVar3;
            auVar30._28_4_ = uVar3;
            auVar62 = vpmulld_avx2(auVar62,auVar30);
            auVar61._4_4_ = uVar1;
            auVar61._0_4_ = uVar1;
            auVar61._8_4_ = uVar1;
            auVar61._12_4_ = uVar1;
            auVar61._16_4_ = uVar1;
            auVar61._20_4_ = uVar1;
            auVar61._24_4_ = uVar1;
            auVar61._28_4_ = uVar1;
            auVar25 = vpmulld_avx2(auVar57,auVar61);
            auVar28._4_4_ = uVar2;
            auVar28._0_4_ = uVar2;
            auVar28._8_4_ = uVar2;
            auVar28._12_4_ = uVar2;
            auVar28._16_4_ = uVar2;
            auVar28._20_4_ = uVar2;
            auVar28._24_4_ = uVar2;
            auVar28._28_4_ = uVar2;
            auVar57 = vpmulld_avx2(auVar57,auVar28);
            auVar54._0_4_ = iVar41 + auVar68._0_4_;
            auVar54._4_4_ = iVar11 + auVar68._4_4_;
            auVar54._8_4_ = iVar18 + auVar68._8_4_;
            auVar54._12_4_ = iVar19 + auVar68._12_4_;
            auVar54._16_4_ = iVar20 + auVar68._16_4_;
            auVar54._20_4_ = iVar21 + auVar68._20_4_;
            auVar54._24_4_ = iVar22 + auVar68._24_4_;
            auVar54._28_4_ = iVar23 + auVar68._28_4_;
            auVar68._0_4_ = iVar41 + auVar57._0_4_;
            auVar68._4_4_ = iVar11 + auVar57._4_4_;
            auVar68._8_4_ = iVar18 + auVar57._8_4_;
            auVar68._12_4_ = iVar19 + auVar57._12_4_;
            auVar68._16_4_ = iVar20 + auVar57._16_4_;
            auVar68._20_4_ = iVar21 + auVar57._20_4_;
            auVar68._24_4_ = iVar22 + auVar57._24_4_;
            auVar68._28_4_ = iVar23 + auVar57._28_4_;
            auVar55._0_4_ = iVar41 + auVar62._0_4_ + auVar25._0_4_;
            auVar55._4_4_ = iVar11 + auVar62._4_4_ + auVar25._4_4_;
            auVar55._8_4_ = iVar18 + auVar62._8_4_ + auVar25._8_4_;
            auVar55._12_4_ = iVar19 + auVar62._12_4_ + auVar25._12_4_;
            auVar55._16_4_ = iVar20 + auVar62._16_4_ + auVar25._16_4_;
            auVar55._20_4_ = iVar21 + auVar62._20_4_ + auVar25._20_4_;
            auVar55._24_4_ = iVar22 + auVar62._24_4_ + auVar25._24_4_;
            auVar55._28_4_ = iVar23 + auVar62._28_4_ + auVar25._28_4_;
            auVar57 = vpor_avx2(auVar55,auVar54);
            auVar62 = vpor_avx2(auVar57,auVar68);
            auVar57 = vpminud_avx2(auVar62,auVar64);
            auVar25 = vpcmpeqd_avx2(auVar57,auVar62);
            in_ZMM3 = ZEXT3264(auVar25);
            auVar61 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            auVar57 = vpmaxsd_avx2(auVar55,auVar61);
            auVar57 = vpminsd_avx2(auVar57,auVar64);
            auVar57 = vblendvps_avx(auVar57,auVar55,auVar25);
            auVar62 = vpmaxsd_avx2(auVar68,auVar61);
            auVar62 = vpminsd_avx2(auVar62,auVar64);
            auVar55 = vpsrld_avx2(auVar57,0x16);
            auVar57 = vblendvps_avx(auVar62,auVar68,auVar25);
            auVar68 = vpmaxsd_avx2(auVar54,auVar61);
            auVar62 = vpand_avx2(auVar53,auVar55);
            auVar68 = vpminsd_avx2(auVar68,auVar64);
            auVar55 = vpsrld_avx2(auVar57,0x16);
            auVar57 = vblendvps_avx(auVar68,auVar54,auVar25);
            auVar54 = vpand_avx2(auVar53,auVar55);
            auVar57 = vpsrld_avx2(auVar57,0x16);
            auVar57 = vpand_avx2(auVar53,auVar57);
            auVar57 = vpackusdw_avx2(auVar57,auVar62);
            auVar8 = vpackuswb_avx(auVar57._0_16_,auVar57._16_16_);
            auVar56._0_4_ = auVar50._0_4_ & uVar42;
            auVar56._4_4_ = auVar50._4_4_ & uVar42;
            auVar56._8_4_ = auVar50._8_4_ & uVar42;
            auVar56._12_4_ = auVar50._12_4_ & uVar42;
            auVar56._16_4_ = auVar50._16_4_ & uVar42;
            auVar56._20_4_ = auVar50._20_4_ & uVar42;
            auVar56._24_4_ = auVar50._24_4_ & uVar42;
            auVar56._28_4_ = auVar50._28_4_ & uVar42;
            auVar50 = vpackusdw_avx2(auVar54,auVar56);
            auVar9 = vpshufb_avx(auVar8,auVar34);
            auVar8 = vpackuswb_avx(auVar50._0_16_,auVar50._16_16_);
            auVar8 = vpshufb_avx(auVar8,auVar34);
            auVar10 = vpunpcklwd_avx(auVar9,auVar8);
            auVar8 = vpunpckhwd_avx(auVar9,auVar8);
            *(undefined1 (*) [16])(param_6 + 0x10 + uVar38 * 4) = auVar8;
            *(undefined1 (*) [16])(param_6 + uVar38 * 4) = auVar10;
            uVar38 = uVar38 + 8;
          } while (uVar43 != uVar38);
          param_6 = param_6 + uVar43 * 4;
          if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x0034db81;
        }
      }
      uVar38 = (ulong)(uint)((int)uVar43 * 2);
      lVar45 = 0;
      do {
        iVar46 = *(short *)(param_5 + uVar38 + lVar45 * 2) + 0x40;
        iVar41 = *(short *)(uVar40 + uVar38 + lVar45 * 2) * 4 + -0x10000;
        uVar47 = iVar46 >> 7;
        uVar42 = (int)~uVar47 >> 0x1f;
        if (uVar47 < 0x100) {
          uVar42 = uVar47;
        }
        uVar35 = (undefined1)uVar42;
        if (-1 < (short)iVar46) {
          uVar35 = (undefined1)uVar47;
        }
        iVar46 = *(short *)(uVar7 + uVar38 + lVar45 * 2) * 4 + -0x10000;
        iVar49 = (*(short *)(param_2 + uVar38 + lVar45 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
                 *(int *)(param_1 + 0x9da0);
        uVar42 = iVar49 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar46;
        uVar47 = iVar41 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar49;
        uVar48 = *(int *)(param_1 + 0x9dac) * iVar41 +
                 iVar46 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar49;
        if (0x3fffffff < (uVar42 | uVar47 | uVar48)) {
          uVar42 = ~((int)uVar42 >> 0x1f) & uVar42;
          if (0x3ffffffe < (int)uVar42) {
            uVar42 = 0x3fffffff;
          }
          uVar48 = ~((int)uVar48 >> 0x1f) & uVar48;
          if (0x3ffffffe < (int)uVar48) {
            uVar48 = 0x3fffffff;
          }
          uVar47 = ~((int)uVar47 >> 0x1f) & uVar47;
          if (0x3ffffffe < (int)uVar47) {
            uVar47 = 0x3fffffff;
          }
        }
        *(char *)(param_6 + lVar45 * 4) = (char)(uVar42 >> 0x16);
        *(char *)(param_6 + 1 + lVar45 * 4) = (char)(uVar48 >> 0x16);
        *(char *)(param_6 + 2 + lVar45 * 4) = (char)(uVar47 >> 0x16);
        *(undefined1 *)(param_6 + 3 + lVar45 * 4) = uVar35;
        lVar45 = lVar45 + 1;
      } while (uVar39 - uVar43 != lVar45);
      goto code_r0x0034db81;
    }
  }
  else if (0 < (int)param_7) {
    iVar36 = 0x1000 - param_8;
    uVar39 = param_3[1];
    uVar38 = param_4[1];
    uVar43 = (ulong)param_7;
    if (param_7 < 8) {
code_r0x0034d622:
      uVar44 = 0;
    }
    else {
      uVar37 = param_6 + uVar43 * 4;
      uVar44 = 0;
      if ((param_2 + uVar43 * 2 <= param_6 || uVar37 <= param_2) &&
         (uVar40 + uVar43 * 2 <= param_6 || uVar37 <= uVar40)) {
        if (((param_6 < uVar39 + uVar43 * 2 && uVar39 < uVar37) ||
            (((param_6 < uVar7 + uVar43 * 2 && uVar7 < uVar37 ||
              (param_6 < uVar38 + uVar43 * 2 && uVar38 < uVar37)) ||
             (param_6 < param_5 + uVar43 * 2 && param_5 < uVar37)))) ||
           (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar37)) goto code_r0x0034d622;
        uVar1 = *(undefined4 *)(param_1 + 0x9dac);
        uVar2 = *(undefined4 *)(param_1 + 0x9da8);
        uVar3 = *(undefined4 *)(param_1 + 0x9db0);
        auVar65._4_4_ = _UNK_005e4d44;
        auVar65._0_4_ = _UNK_005e4d44;
        auVar65._8_4_ = _UNK_005e4d44;
        auVar65._12_4_ = _UNK_005e4d44;
        auVar65._16_4_ = _UNK_005e4d44;
        auVar65._20_4_ = _UNK_005e4d44;
        auVar65._24_4_ = _UNK_005e4d44;
        auVar65._28_4_ = _UNK_005e4d44;
        auVar66._4_4_ = _UNK_005e4b5c;
        auVar66._0_4_ = _UNK_005e4b5c;
        auVar66._8_4_ = _UNK_005e4b5c;
        auVar66._12_4_ = _UNK_005e4b5c;
        auVar66._16_4_ = _UNK_005e4b5c;
        auVar66._20_4_ = _UNK_005e4b5c;
        auVar66._24_4_ = _UNK_005e4b5c;
        auVar66._28_4_ = _UNK_005e4b5c;
        auVar67._4_4_ = _UNK_005e4820;
        auVar67._0_4_ = _UNK_005e4820;
        auVar67._8_4_ = _UNK_005e4820;
        auVar67._12_4_ = _UNK_005e4820;
        auVar67._16_4_ = _UNK_005e4820;
        auVar67._20_4_ = _UNK_005e4820;
        auVar67._24_4_ = _UNK_005e4820;
        auVar67._28_4_ = _UNK_005e4820;
        uVar37 = 0;
        uVar44 = (ulong)(param_7 & 0x7ffffff8);
        uVar4 = *(undefined4 *)(param_1 + 0x9da4);
        uVar5 = *(undefined4 *)(param_1 + 0x9da0);
        auVar59._4_4_ = iVar36;
        auVar59._0_4_ = iVar36;
        auVar59._8_4_ = iVar36;
        auVar59._12_4_ = iVar36;
        auVar59._16_4_ = iVar36;
        auVar59._20_4_ = iVar36;
        auVar59._24_4_ = iVar36;
        auVar59._28_4_ = iVar36;
        auVar60._4_4_ = param_8;
        auVar60._0_4_ = param_8;
        auVar60._8_4_ = param_8;
        auVar60._12_4_ = param_8;
        auVar60._16_4_ = param_8;
        auVar60._20_4_ = param_8;
        auVar60._24_4_ = param_8;
        auVar60._28_4_ = param_8;
        uVar6 = *(undefined4 *)(param_1 + 0x9d9c);
        do {
          auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar40 + uVar37));
          auVar63 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar39 + uVar37));
          auVar64 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar7 + uVar37));
          auVar58 = vpcmpeqd_avx2(in_ZMM5._0_32_,in_ZMM5._0_32_);
          auVar53 = vpmulld_avx2(auVar59,auVar52);
          auVar63 = vpmulld_avx2(auVar60,auVar63);
          auVar64 = vpmulld_avx2(auVar59,auVar64);
          auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar38 + uVar37));
          auVar12._0_4_ = iVar41 + auVar53._0_4_ + auVar63._0_4_;
          auVar12._4_4_ = iVar41 + auVar53._4_4_ + auVar63._4_4_;
          auVar12._8_4_ = iVar41 + auVar53._8_4_ + auVar63._8_4_;
          auVar12._12_4_ = iVar41 + auVar53._12_4_ + auVar63._12_4_;
          auVar12._16_4_ = iVar41 + auVar53._16_4_ + auVar63._16_4_;
          auVar12._20_4_ = iVar41 + auVar53._20_4_ + auVar63._20_4_;
          auVar12._24_4_ = iVar41 + auVar53._24_4_ + auVar63._24_4_;
          auVar12._28_4_ = iVar41 + auVar53._28_4_ + auVar63._28_4_;
          auVar62 = vpsrad_avx2(auVar12,10);
          auVar63 = vpmulld_avx2(auVar60,auVar52);
          auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_5 + uVar37));
          auVar13._0_4_ = auVar52._0_4_ + iVar49;
          auVar13._4_4_ = auVar52._4_4_ + iVar49;
          auVar13._8_4_ = auVar52._8_4_ + iVar49;
          auVar13._12_4_ = auVar52._12_4_ + iVar49;
          auVar13._16_4_ = auVar52._16_4_ + iVar49;
          auVar13._20_4_ = auVar52._20_4_ + iVar49;
          auVar13._24_4_ = auVar52._24_4_ + iVar49;
          auVar13._28_4_ = auVar52._28_4_ + iVar49;
          auVar14._0_4_ = iVar41 + auVar64._0_4_ + auVar63._0_4_;
          auVar14._4_4_ = iVar41 + auVar64._4_4_ + auVar63._4_4_;
          auVar14._8_4_ = iVar41 + auVar64._8_4_ + auVar63._8_4_;
          auVar14._12_4_ = iVar41 + auVar64._12_4_ + auVar63._12_4_;
          auVar14._16_4_ = iVar41 + auVar64._16_4_ + auVar63._16_4_;
          auVar14._20_4_ = iVar41 + auVar64._20_4_ + auVar63._20_4_;
          auVar14._24_4_ = iVar41 + auVar64._24_4_ + auVar63._24_4_;
          auVar14._28_4_ = iVar41 + auVar64._28_4_ + auVar63._28_4_;
          auVar52 = vpsrad_avx2(auVar14,10);
          auVar57 = vpsrad_avx2(auVar13,7);
          auVar50 = vpslld_avx2(auVar13,0x10);
          auVar33._4_4_ = uVar4;
          auVar33._0_4_ = uVar4;
          auVar33._8_4_ = uVar4;
          auVar33._12_4_ = uVar4;
          auVar33._16_4_ = uVar4;
          auVar33._20_4_ = uVar4;
          auVar33._24_4_ = uVar4;
          auVar33._28_4_ = uVar4;
          auVar64 = vpmulld_avx2(auVar52,auVar33);
          auVar26._4_4_ = uVar2;
          auVar26._0_4_ = uVar2;
          auVar26._8_4_ = uVar2;
          auVar26._12_4_ = uVar2;
          auVar26._16_4_ = uVar2;
          auVar26._20_4_ = uVar2;
          auVar26._24_4_ = uVar2;
          auVar26._28_4_ = uVar2;
          auVar53 = vpmulld_avx2(auVar52,auVar26);
          auVar63 = vpmaxud_avx2(auVar57,auVar65);
          auVar52 = vpcmpgtd_avx2(auVar57,auVar58);
          auVar58 = vpcmpeqd_avx2(auVar57,auVar63);
          auVar58 = vblendvps_avx(auVar57,auVar52,auVar58);
          auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar37));
          auVar58 = vblendvps_avx(auVar57,auVar58,auVar50);
          auVar29._4_4_ = uVar1;
          auVar29._0_4_ = uVar1;
          auVar29._8_4_ = uVar1;
          auVar29._12_4_ = uVar1;
          auVar29._16_4_ = uVar1;
          auVar29._20_4_ = uVar1;
          auVar29._24_4_ = uVar1;
          auVar29._28_4_ = uVar1;
          auVar63 = vpmulld_avx2(auVar62,auVar29);
          auVar51._0_4_ = uVar42 & auVar58._0_4_;
          auVar51._4_4_ = uVar42 & auVar58._4_4_;
          auVar51._8_4_ = uVar42 & auVar58._8_4_;
          auVar51._12_4_ = uVar42 & auVar58._12_4_;
          auVar51._16_4_ = uVar42 & auVar58._16_4_;
          auVar51._20_4_ = uVar42 & auVar58._20_4_;
          auVar51._24_4_ = uVar42 & auVar58._24_4_;
          auVar51._28_4_ = uVar42 & auVar58._28_4_;
          auVar58 = vpslld_avx2(auVar52,2);
          auVar31._4_4_ = uVar6;
          auVar31._0_4_ = uVar6;
          auVar31._8_4_ = uVar6;
          auVar31._12_4_ = uVar6;
          auVar31._16_4_ = uVar6;
          auVar31._20_4_ = uVar6;
          auVar31._24_4_ = uVar6;
          auVar31._28_4_ = uVar6;
          auVar58 = vpsubd_avx2(auVar58,auVar31);
          auVar32._4_4_ = uVar5;
          auVar32._0_4_ = uVar5;
          auVar32._8_4_ = uVar5;
          auVar32._12_4_ = uVar5;
          auVar32._16_4_ = uVar5;
          auVar32._20_4_ = uVar5;
          auVar32._24_4_ = uVar5;
          auVar32._28_4_ = uVar5;
          auVar58 = vpmulld_avx2(auVar58,auVar32);
          iVar11 = iVar46 + auVar58._0_4_;
          iVar18 = iVar46 + auVar58._4_4_;
          iVar19 = iVar46 + auVar58._8_4_;
          iVar20 = iVar46 + auVar58._12_4_;
          iVar21 = iVar46 + auVar58._16_4_;
          iVar22 = iVar46 + auVar58._20_4_;
          iVar23 = iVar46 + auVar58._24_4_;
          iVar24 = iVar46 + auVar58._28_4_;
          auVar15._0_4_ = iVar11 + auVar64._0_4_;
          auVar15._4_4_ = iVar18 + auVar64._4_4_;
          auVar15._8_4_ = iVar19 + auVar64._8_4_;
          auVar15._12_4_ = iVar20 + auVar64._12_4_;
          auVar15._16_4_ = iVar21 + auVar64._16_4_;
          auVar15._20_4_ = iVar22 + auVar64._20_4_;
          auVar15._24_4_ = iVar23 + auVar64._24_4_;
          auVar15._28_4_ = iVar24 + auVar64._28_4_;
          auVar16._0_4_ = auVar53._0_4_ + iVar11 + auVar63._0_4_;
          auVar16._4_4_ = auVar53._4_4_ + iVar18 + auVar63._4_4_;
          auVar16._8_4_ = auVar53._8_4_ + iVar19 + auVar63._8_4_;
          auVar16._12_4_ = auVar53._12_4_ + iVar20 + auVar63._12_4_;
          auVar16._16_4_ = auVar53._16_4_ + iVar21 + auVar63._16_4_;
          auVar16._20_4_ = auVar53._20_4_ + iVar22 + auVar63._20_4_;
          auVar16._24_4_ = auVar53._24_4_ + iVar23 + auVar63._24_4_;
          auVar16._28_4_ = auVar53._28_4_ + iVar24 + auVar63._28_4_;
          auVar27._4_4_ = uVar3;
          auVar27._0_4_ = uVar3;
          auVar27._8_4_ = uVar3;
          auVar27._12_4_ = uVar3;
          auVar27._16_4_ = uVar3;
          auVar27._20_4_ = uVar3;
          auVar27._24_4_ = uVar3;
          auVar27._28_4_ = uVar3;
          auVar58 = vpmulld_avx2(auVar62,auVar27);
          auVar17._0_4_ = auVar58._0_4_ + iVar11;
          auVar17._4_4_ = auVar58._4_4_ + iVar18;
          auVar17._8_4_ = auVar58._8_4_ + iVar19;
          auVar17._12_4_ = auVar58._12_4_ + iVar20;
          auVar17._16_4_ = auVar58._16_4_ + iVar21;
          auVar17._20_4_ = auVar58._20_4_ + iVar22;
          auVar17._24_4_ = auVar58._24_4_ + iVar23;
          auVar17._28_4_ = auVar58._28_4_ + iVar24;
          auVar58 = vpor_avx2(auVar15,auVar17);
          auVar52 = vpor_avx2(auVar16,auVar58);
          auVar58 = vpminud_avx2(auVar52,auVar66);
          auVar52 = vpcmpeqd_avx2(auVar52,auVar58);
          auVar64 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar58 = vpmaxsd_avx2(auVar16,auVar64);
          auVar58 = vpminsd_avx2(auVar58,auVar66);
          auVar58 = vblendvps_avx(auVar58,auVar16,auVar52);
          auVar63 = vpmaxsd_avx2(auVar17,auVar64);
          auVar63 = vpminsd_avx2(auVar63,auVar66);
          auVar53 = vpsrld_avx2(auVar58,0x16);
          auVar58 = vblendvps_avx(auVar63,auVar17,auVar52);
          auVar64 = vpmaxsd_avx2(auVar15,auVar64);
          auVar63 = vpand_avx2(auVar67,auVar53);
          auVar64 = vpminsd_avx2(auVar64,auVar66);
          in_ZMM5 = ZEXT3264(auVar64);
          auVar52 = vblendvps_avx(auVar64,auVar15,auVar52);
          auVar52 = vpsrld_avx2(auVar52,0x16);
          auVar52 = vpand_avx2(auVar67,auVar52);
          auVar52 = vpackusdw_avx2(auVar52,auVar63);
          auVar8 = vpackuswb_avx(auVar52._0_16_,auVar52._16_16_);
          auVar58 = vpsrld_avx2(auVar58,0x16);
          auVar58 = vpand_avx2(auVar67,auVar58);
          auVar9 = vpshufb_avx(auVar8,auVar34);
          auVar58 = vpackusdw_avx2(auVar58,auVar51);
          auVar8 = vpackuswb_avx(auVar58._0_16_,auVar58._16_16_);
          auVar8 = vpshufb_avx(auVar8,auVar34);
          auVar10 = vpunpcklwd_avx(auVar9,auVar8);
          auVar8 = vpunpckhwd_avx(auVar9,auVar8);
          *(undefined1 (*) [16])(param_6 + 0x10 + uVar37 * 2) = auVar8;
          *(undefined1 (*) [16])(param_6 + uVar37 * 2) = auVar10;
          uVar37 = uVar37 + 0x10;
        } while ((param_7 >> 3) << 4 != uVar37);
        param_6 = param_6 + uVar44 * 4;
        if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x0034db81;
      }
    }
    uVar37 = (ulong)(uint)((int)uVar44 * 2);
    lVar45 = 0;
    do {
      iVar49 = *(short *)(uVar40 + uVar37 + lVar45 * 2) * iVar36 + -0x4000000 +
               *(short *)(uVar39 + uVar37 + lVar45 * 2) * param_8 >> 10;
      iVar46 = *(short *)(param_5 + uVar37 + lVar45 * 2) + 0x40;
      iVar41 = *(short *)(uVar7 + uVar37 + lVar45 * 2) * iVar36 + -0x4000000 +
               *(short *)(uVar38 + uVar37 + lVar45 * 2) * param_8 >> 10;
      uVar47 = iVar46 >> 7;
      uVar42 = (int)~uVar47 >> 0x1f;
      if (uVar47 < 0x100) {
        uVar42 = uVar47;
      }
      uVar35 = (undefined1)uVar42;
      if (-1 < (short)iVar46) {
        uVar35 = (undefined1)uVar47;
      }
      iVar46 = (*(short *)(param_2 + uVar37 + lVar45 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      uVar48 = *(int *)(param_1 + 0x9dac) * iVar49 +
               iVar41 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar46;
      uVar42 = iVar46 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar41;
      uVar47 = iVar49 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar46;
      if (0x3fffffff < (uVar42 | uVar47 | uVar48)) {
        uVar42 = ~((int)uVar42 >> 0x1f) & uVar42;
        if (0x3ffffffe < (int)uVar42) {
          uVar42 = 0x3fffffff;
        }
        uVar48 = ~((int)uVar48 >> 0x1f) & uVar48;
        if (0x3ffffffe < (int)uVar48) {
          uVar48 = 0x3fffffff;
        }
        uVar47 = ~((int)uVar47 >> 0x1f) & uVar47;
        if (0x3ffffffe < (int)uVar47) {
          uVar47 = 0x3fffffff;
        }
      }
      *(char *)(param_6 + lVar45 * 4) = (char)(uVar42 >> 0x16);
      *(char *)(param_6 + 1 + lVar45 * 4) = (char)(uVar48 >> 0x16);
      *(char *)(param_6 + 2 + lVar45 * 4) = (char)(uVar47 >> 0x16);
      *(undefined1 *)(param_6 + 3 + lVar45 * 4) = uVar35;
      lVar45 = lVar45 + 1;
    } while (uVar43 - uVar44 != lVar45);
    goto code_r0x0034db81;
  }
  param_7 = 0;
code_r0x0034db81:
  uVar40 = (ulong)param_7;
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar40 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar40 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar40 * 4) = 0;
  return;
}

