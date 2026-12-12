/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgr24_full_1_c(long param_1,undefined1 *param_2,ulong *param_3,ulong *param_4,
                       undefined8 param_5,undefined1 (*param_6) [16],uint param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 auVar12 [32];
  int iVar23;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  int iVar29;
  undefined1 *puVar30;
  ulong uVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  ulong uVar38;
  undefined1 *puVar39;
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
  
  iVar32 = _UNK_005e4d90;
  iVar33 = _UNK_005e4978;
  iVar29 = _UNK_005e48ec;
  uVar35 = _UNK_005b0f60;
  puVar5 = (undefined1 *)*param_3;
  puVar6 = (undefined1 *)*param_4;
  if (param_8 == 0) {
    if (0 < (int)param_7) {
      uVar31 = (ulong)param_7;
      if (param_7 < 8) {
        uVar40 = 0;
      }
      else {
        puVar39 = *param_6 + uVar31 * 3;
        uVar40 = 0;
        if (((((undefined1 (*) [16])(param_2 + uVar31 * 2) <= param_6 || puVar39 <= param_2) &&
             ((undefined1 (*) [16])(puVar5 + uVar31 * 2) <= param_6 || puVar39 <= puVar5)) &&
            ((undefined1 (*) [16])(puVar6 + uVar31 * 2) <= param_6 || puVar39 <= puVar6)) &&
           ((undefined1 (*) [16])(param_1 + 0x9db4U) <= param_6 ||
            puVar39 <= (undefined1 *)(param_1 + 0x9d9cU))) {
          uVar1 = *(undefined4 *)(param_1 + 0x9db0);
          uVar2 = *(undefined4 *)(param_1 + 0x9dac);
          auVar57._4_4_ = uVar2;
          auVar57._0_4_ = uVar2;
          auVar57._8_4_ = uVar2;
          auVar57._12_4_ = uVar2;
          auVar57._16_4_ = uVar2;
          auVar57._20_4_ = uVar2;
          auVar57._24_4_ = uVar2;
          auVar57._28_4_ = uVar2;
          uVar2 = *(undefined4 *)(param_1 + 0x9da8);
          auVar44._4_4_ = uVar2;
          auVar44._0_4_ = uVar2;
          auVar44._8_4_ = uVar2;
          auVar44._12_4_ = uVar2;
          auVar44._16_4_ = uVar2;
          auVar44._20_4_ = uVar2;
          auVar44._24_4_ = uVar2;
          auVar44._28_4_ = uVar2;
          uVar2 = *(undefined4 *)(param_1 + 0x9da4);
          auVar43._4_4_ = uVar2;
          auVar43._0_4_ = uVar2;
          auVar43._8_4_ = uVar2;
          auVar43._12_4_ = uVar2;
          auVar43._16_4_ = uVar2;
          auVar43._20_4_ = uVar2;
          auVar43._24_4_ = uVar2;
          auVar43._28_4_ = uVar2;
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
          uVar38 = 0;
          uVar40 = (ulong)(param_7 & 0x7ffffff8);
          puVar39 = *param_6;
          do {
            auVar56 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar5 + uVar38));
            auVar53 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar38));
            auVar25 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar6 + uVar38));
            uVar38 = uVar38 + 0x10;
            auVar55 = vpslld_avx2(auVar56,2);
            auVar53 = vpslld_avx2(auVar53,2);
            auVar58 = vpslld_avx2(auVar25,2);
            auVar56._0_4_ = auVar55._0_4_ + iVar32;
            auVar56._4_4_ = auVar55._4_4_ + iVar32;
            auVar56._8_4_ = auVar55._8_4_ + iVar32;
            auVar56._12_4_ = auVar55._12_4_ + iVar32;
            auVar56._16_4_ = auVar55._16_4_ + iVar32;
            auVar56._20_4_ = auVar55._20_4_ + iVar32;
            auVar56._24_4_ = auVar55._24_4_ + iVar32;
            auVar56._28_4_ = auVar55._28_4_ + iVar32;
            auVar25 = vpsubd_avx2(auVar53,auVar41);
            auVar53._0_4_ = auVar58._0_4_ + iVar32;
            auVar53._4_4_ = auVar58._4_4_ + iVar32;
            auVar53._8_4_ = auVar58._8_4_ + iVar32;
            auVar53._12_4_ = auVar58._12_4_ + iVar32;
            auVar53._16_4_ = auVar58._16_4_ + iVar32;
            auVar53._20_4_ = auVar58._20_4_ + iVar32;
            auVar53._24_4_ = auVar58._24_4_ + iVar32;
            auVar53._28_4_ = auVar58._28_4_ + iVar32;
            auVar58 = vpmulld_avx2(auVar57,auVar56);
            auVar24._4_4_ = uVar1;
            auVar24._0_4_ = uVar1;
            auVar24._8_4_ = uVar1;
            auVar24._12_4_ = uVar1;
            auVar24._16_4_ = uVar1;
            auVar24._20_4_ = uVar1;
            auVar24._24_4_ = uVar1;
            auVar24._28_4_ = uVar1;
            auVar56 = vpmulld_avx2(auVar56,auVar24);
            auVar25 = vpmulld_avx2(auVar25,auVar46);
            auVar55 = vpmulld_avx2(auVar53,auVar43);
            auVar53 = vpmulld_avx2(auVar44,auVar53);
            iVar29 = auVar25._0_4_ + iVar33;
            iVar36 = auVar25._4_4_ + iVar33;
            iVar17 = auVar25._8_4_ + iVar33;
            iVar18 = auVar25._12_4_ + iVar33;
            iVar19 = auVar25._16_4_ + iVar33;
            iVar20 = auVar25._20_4_ + iVar33;
            iVar21 = auVar25._24_4_ + iVar33;
            iVar22 = auVar25._28_4_ + iVar33;
            auVar25._0_4_ = iVar29 + auVar55._0_4_;
            auVar25._4_4_ = iVar36 + auVar55._4_4_;
            auVar25._8_4_ = iVar17 + auVar55._8_4_;
            auVar25._12_4_ = iVar18 + auVar55._12_4_;
            auVar25._16_4_ = iVar19 + auVar55._16_4_;
            auVar25._20_4_ = iVar20 + auVar55._20_4_;
            auVar25._24_4_ = iVar21 + auVar55._24_4_;
            auVar25._28_4_ = iVar22 + auVar55._28_4_;
            auVar55._0_4_ = iVar29 + auVar53._0_4_ + auVar58._0_4_;
            auVar55._4_4_ = iVar36 + auVar53._4_4_ + auVar58._4_4_;
            auVar55._8_4_ = iVar17 + auVar53._8_4_ + auVar58._8_4_;
            auVar55._12_4_ = iVar18 + auVar53._12_4_ + auVar58._12_4_;
            auVar55._16_4_ = iVar19 + auVar53._16_4_ + auVar58._16_4_;
            auVar55._20_4_ = iVar20 + auVar53._20_4_ + auVar58._20_4_;
            auVar55._24_4_ = iVar21 + auVar53._24_4_ + auVar58._24_4_;
            auVar55._28_4_ = iVar22 + auVar53._28_4_ + auVar58._28_4_;
            auVar58._0_4_ = auVar56._0_4_ + iVar29;
            auVar58._4_4_ = auVar56._4_4_ + iVar36;
            auVar58._8_4_ = auVar56._8_4_ + iVar17;
            auVar58._12_4_ = auVar56._12_4_ + iVar18;
            auVar58._16_4_ = auVar56._16_4_ + iVar19;
            auVar58._20_4_ = auVar56._20_4_ + iVar20;
            auVar58._24_4_ = auVar56._24_4_ + iVar21;
            auVar58._28_4_ = auVar56._28_4_ + iVar22;
            auVar56 = vpor_avx2(auVar25,auVar55);
            auVar53 = vpor_avx2(auVar56,auVar58);
            auVar56 = vpminud_avx2(auVar53,auVar50);
            auVar24 = vpcmpeqd_avx2(auVar53,auVar56);
            auVar45 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            auVar56 = vpmaxsd_avx2(auVar55,auVar45);
            auVar56 = vpminsd_avx2(auVar56,auVar50);
            auVar56 = vblendvps_avx(auVar56,auVar55,auVar24);
            auVar53 = vpmaxsd_avx2(auVar58,auVar45);
            auVar53 = vpminsd_avx2(auVar53,auVar50);
            auVar42 = vpsrld_avx2(auVar56,0x16);
            auVar56 = vblendvps_avx(auVar53,auVar58,auVar24);
            auVar55 = vpmaxsd_avx2(auVar25,auVar45);
            auVar53 = vpand_avx2(auVar52,auVar42);
            auVar58 = vpsrld_avx2(auVar56,0x16);
            auVar56 = vpminsd_avx2(auVar55,auVar50);
            auVar56 = vblendvps_avx(auVar56,auVar25,auVar24);
            auVar25 = vpand_avx2(auVar58,auVar52);
            auVar53 = vpackusdw_avx2(auVar25,auVar53);
            auVar56 = vpsrld_avx2(auVar56,0x16);
            auVar9 = vpshufb_avx(auVar56._0_16_,ZEXT416(uVar35));
            auVar8 = vpackuswb_avx(auVar53._0_16_,auVar53._16_16_);
            auVar10 = vpshufb_avx(auVar56._16_16_,ZEXT416(uVar35));
            auVar11 = vpunpckldq_avx(auVar9,auVar10);
            auVar10 = vpshufd_avx(auVar8,0xd8);
            auVar8 = vpshufb_avx(auVar10,_UNK_005b1490);
            auVar9 = vpshufb_avx(auVar11,_UNK_005b02f0);
            auVar10 = vpshufb_avx(auVar10,_UNK_005b14a0);
            auVar11 = vpshufb_avx(auVar11,_UNK_005b15c0);
            auVar8 = vpor_avx(auVar8,auVar9);
            auVar9 = vpor_avx(auVar11,auVar10);
            *(long *)param_6[1] = auVar9._0_8_;
            *param_6 = auVar8;
            param_6 = (undefined1 (*) [16])(param_6[1] + 8);
          } while ((param_7 >> 3) << 4 != uVar38);
          param_6 = (undefined1 (*) [16])(puVar39 + uVar40 * 3);
          if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x00367b82;
        }
      }
      do {
        iVar29 = *(short *)(puVar5 + uVar40 * 2) * 4 + -0x10000;
        iVar32 = (*(short *)(param_2 + uVar40 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
                 *(int *)(param_1 + 0x9da0);
        iVar33 = *(short *)(puVar6 + uVar40 * 2) * 4 + -0x10000;
        uVar35 = iVar32 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar33;
        uVar34 = *(int *)(param_1 + 0x9dac) * iVar29 +
                 iVar33 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar32;
        uVar37 = iVar29 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar32;
        if (0x3fffffff < (uVar35 | uVar37 | uVar34)) {
          uVar35 = ~((int)uVar35 >> 0x1f) & uVar35;
          if (0x3ffffffe < (int)uVar35) {
            uVar35 = 0x3fffffff;
          }
          uVar34 = ~((int)uVar34 >> 0x1f) & uVar34;
          if (0x3ffffffe < (int)uVar34) {
            uVar34 = 0x3fffffff;
          }
          uVar37 = ~((int)uVar37 >> 0x1f) & uVar37;
          if (0x3ffffffe < (int)uVar37) {
            uVar37 = 0x3fffffff;
          }
        }
        uVar40 = uVar40 + 1;
        (*param_6)[0] = (char)(uVar37 >> 0x16);
        (*param_6)[1] = (char)(uVar34 >> 0x16);
        (*param_6)[2] = (char)(uVar35 >> 0x16);
        param_6 = (undefined1 (*) [16])(*param_6 + 3);
      } while (uVar31 != uVar40);
      goto code_r0x00367b82;
    }
  }
  else if (0 < (int)param_7) {
    iVar32 = 0x1000 - param_8;
    puVar39 = (undefined1 *)param_3[1];
    puVar7 = (undefined1 *)param_4[1];
    uVar31 = (ulong)param_7;
    if (param_7 < 8) {
      uVar40 = 0;
    }
    else {
      puVar30 = *param_6 + uVar31 * 3;
      uVar40 = 0;
      if (((((undefined1 (*) [16])(param_2 + uVar31 * 2) <= param_6 || puVar30 <= param_2) &&
           ((undefined1 (*) [16])(puVar5 + uVar31 * 2) <= param_6 || puVar30 <= puVar5)) &&
          (((undefined1 (*) [16])(puVar39 + uVar31 * 2) <= param_6 || puVar30 <= puVar39 &&
           (((undefined1 (*) [16])(puVar6 + uVar31 * 2) <= param_6 || puVar30 <= puVar6 &&
            ((undefined1 (*) [16])(puVar7 + uVar31 * 2) <= param_6 || puVar30 <= puVar7)))))) &&
         (uVar40 = 0,
         (undefined1 (*) [16])(param_1 + 0x9db4U) <= param_6 ||
         puVar30 <= (undefined1 *)(param_1 + 0x9d9cU))) {
        uVar1 = *(undefined4 *)(param_1 + 0x9db0);
        uVar2 = *(undefined4 *)(param_1 + 0x9dac);
        uVar3 = *(undefined4 *)(param_1 + 0x9da8);
        uVar4 = *(undefined4 *)(param_1 + 0x9da4);
        auVar42._4_4_ = uVar4;
        auVar42._0_4_ = uVar4;
        auVar42._8_4_ = uVar4;
        auVar42._12_4_ = uVar4;
        auVar42._16_4_ = uVar4;
        auVar42._20_4_ = uVar4;
        auVar42._24_4_ = uVar4;
        auVar42._28_4_ = uVar4;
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
        uVar37 = param_7 & 0x7ffffff8;
        auVar48._4_4_ = iVar32;
        auVar48._0_4_ = iVar32;
        auVar48._8_4_ = iVar32;
        auVar48._12_4_ = iVar32;
        auVar48._16_4_ = iVar32;
        auVar48._20_4_ = iVar32;
        auVar48._24_4_ = iVar32;
        auVar48._28_4_ = iVar32;
        puVar30 = *param_6;
        auVar49._4_4_ = param_8;
        auVar49._0_4_ = param_8;
        auVar49._8_4_ = param_8;
        auVar49._12_4_ = param_8;
        auVar49._16_4_ = param_8;
        auVar49._20_4_ = param_8;
        auVar49._24_4_ = param_8;
        auVar49._28_4_ = param_8;
        do {
          auVar57 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar5 + uVar40));
          auVar44 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar39 + uVar40));
          auVar43 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar7 + uVar40));
          auVar46 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar40));
          auVar41 = vpmulld_avx2(auVar48,auVar57);
          auVar44 = vpmulld_avx2(auVar49,auVar44);
          auVar43 = vpmulld_avx2(auVar49,auVar43);
          auVar57 = vpslld_avx2(auVar46,2);
          auVar57 = vpsubd_avx2(auVar57,auVar47);
          auVar46 = vpmulld_avx2(auVar57,auVar45);
          auVar57 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar6 + uVar40));
          uVar40 = uVar40 + 0x10;
          auVar12._0_4_ = iVar29 + auVar41._0_4_ + auVar44._0_4_;
          auVar12._4_4_ = iVar29 + auVar41._4_4_ + auVar44._4_4_;
          auVar12._8_4_ = iVar29 + auVar41._8_4_ + auVar44._8_4_;
          auVar12._12_4_ = iVar29 + auVar41._12_4_ + auVar44._12_4_;
          auVar12._16_4_ = iVar29 + auVar41._16_4_ + auVar44._16_4_;
          auVar12._20_4_ = iVar29 + auVar41._20_4_ + auVar44._20_4_;
          auVar12._24_4_ = iVar29 + auVar41._24_4_ + auVar44._24_4_;
          auVar12._28_4_ = iVar29 + auVar41._28_4_ + auVar44._28_4_;
          auVar41 = vpsrad_avx2(auVar12,10);
          auVar28._4_4_ = uVar2;
          auVar28._0_4_ = uVar2;
          auVar28._8_4_ = uVar2;
          auVar28._12_4_ = uVar2;
          auVar28._16_4_ = uVar2;
          auVar28._20_4_ = uVar2;
          auVar28._24_4_ = uVar2;
          auVar28._28_4_ = uVar2;
          auVar44 = vpmulld_avx2(auVar41,auVar28);
          auVar26._4_4_ = uVar1;
          auVar26._0_4_ = uVar1;
          auVar26._8_4_ = uVar1;
          auVar26._12_4_ = uVar1;
          auVar26._16_4_ = uVar1;
          auVar26._20_4_ = uVar1;
          auVar26._24_4_ = uVar1;
          auVar26._28_4_ = uVar1;
          auVar41 = vpmulld_avx2(auVar41,auVar26);
          iVar36 = auVar46._0_4_ + iVar33;
          iVar17 = auVar46._4_4_ + iVar33;
          iVar18 = auVar46._8_4_ + iVar33;
          iVar19 = auVar46._12_4_ + iVar33;
          iVar20 = auVar46._16_4_ + iVar33;
          iVar21 = auVar46._20_4_ + iVar33;
          iVar22 = auVar46._24_4_ + iVar33;
          iVar23 = auVar46._28_4_ + iVar33;
          auVar57 = vpmulld_avx2(auVar48,auVar57);
          auVar13._0_4_ = iVar29 + auVar57._0_4_ + auVar43._0_4_;
          auVar13._4_4_ = iVar29 + auVar57._4_4_ + auVar43._4_4_;
          auVar13._8_4_ = iVar29 + auVar57._8_4_ + auVar43._8_4_;
          auVar13._12_4_ = iVar29 + auVar57._12_4_ + auVar43._12_4_;
          auVar13._16_4_ = iVar29 + auVar57._16_4_ + auVar43._16_4_;
          auVar13._20_4_ = iVar29 + auVar57._20_4_ + auVar43._20_4_;
          auVar13._24_4_ = iVar29 + auVar57._24_4_ + auVar43._24_4_;
          auVar13._28_4_ = iVar29 + auVar57._28_4_ + auVar43._28_4_;
          auVar14._0_4_ = iVar36 + auVar41._0_4_;
          auVar14._4_4_ = iVar17 + auVar41._4_4_;
          auVar14._8_4_ = iVar18 + auVar41._8_4_;
          auVar14._12_4_ = iVar19 + auVar41._12_4_;
          auVar14._16_4_ = iVar20 + auVar41._16_4_;
          auVar14._20_4_ = iVar21 + auVar41._20_4_;
          auVar14._24_4_ = iVar22 + auVar41._24_4_;
          auVar14._28_4_ = iVar23 + auVar41._28_4_;
          auVar43 = vpsrad_avx2(auVar13,10);
          auVar57 = vpmulld_avx2(auVar43,auVar42);
          auVar27._4_4_ = uVar3;
          auVar27._0_4_ = uVar3;
          auVar27._8_4_ = uVar3;
          auVar27._12_4_ = uVar3;
          auVar27._16_4_ = uVar3;
          auVar27._20_4_ = uVar3;
          auVar27._24_4_ = uVar3;
          auVar27._28_4_ = uVar3;
          auVar43 = vpmulld_avx2(auVar43,auVar27);
          auVar15._0_4_ = auVar57._0_4_ + iVar36;
          auVar15._4_4_ = auVar57._4_4_ + iVar17;
          auVar15._8_4_ = auVar57._8_4_ + iVar18;
          auVar15._12_4_ = auVar57._12_4_ + iVar19;
          auVar15._16_4_ = auVar57._16_4_ + iVar20;
          auVar15._20_4_ = auVar57._20_4_ + iVar21;
          auVar15._24_4_ = auVar57._24_4_ + iVar22;
          auVar15._28_4_ = auVar57._28_4_ + iVar23;
          auVar16._0_4_ = iVar36 + auVar43._0_4_ + auVar44._0_4_;
          auVar16._4_4_ = iVar17 + auVar43._4_4_ + auVar44._4_4_;
          auVar16._8_4_ = iVar18 + auVar43._8_4_ + auVar44._8_4_;
          auVar16._12_4_ = iVar19 + auVar43._12_4_ + auVar44._12_4_;
          auVar16._16_4_ = iVar20 + auVar43._16_4_ + auVar44._16_4_;
          auVar16._20_4_ = iVar21 + auVar43._20_4_ + auVar44._20_4_;
          auVar16._24_4_ = iVar22 + auVar43._24_4_ + auVar44._24_4_;
          auVar16._28_4_ = iVar23 + auVar43._28_4_ + auVar44._28_4_;
          auVar57 = vpor_avx2(auVar15,auVar14);
          auVar44 = vpor_avx2(auVar16,auVar57);
          auVar57 = vpminud_avx2(auVar44,auVar51);
          auVar43 = vpcmpeqd_avx2(auVar57,auVar44);
          auVar46 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar57 = vpmaxsd_avx2(auVar16,auVar46);
          auVar57 = vpminsd_avx2(auVar57,auVar51);
          auVar57 = vblendvps_avx(auVar57,auVar16,auVar43);
          auVar44 = vpmaxsd_avx2(auVar14,auVar46);
          auVar44 = vpminsd_avx2(auVar44,auVar51);
          auVar41 = vpsrld_avx2(auVar57,0x16);
          auVar57 = vblendvps_avx(auVar44,auVar14,auVar43);
          auVar46 = vpmaxsd_avx2(auVar15,auVar46);
          auVar44 = vpand_avx2(auVar54,auVar41);
          auVar41 = vpsrld_avx2(auVar57,0x16);
          auVar57 = vpminsd_avx2(auVar46,auVar51);
          auVar57 = vblendvps_avx(auVar57,auVar15,auVar43);
          auVar43 = vpand_avx2(auVar54,auVar41);
          auVar44 = vpackusdw_avx2(auVar43,auVar44);
          auVar57 = vpsrld_avx2(auVar57,0x16);
          auVar9 = vpshufb_avx(auVar57._0_16_,ZEXT416(uVar35));
          auVar8 = vpackuswb_avx(auVar44._0_16_,auVar44._16_16_);
          auVar10 = vpshufb_avx(auVar57._16_16_,ZEXT416(uVar35));
          auVar11 = vpunpckldq_avx(auVar9,auVar10);
          auVar10 = vpshufd_avx(auVar8,0xd8);
          auVar8 = vpshufb_avx(auVar10,_UNK_005b1490);
          auVar9 = vpshufb_avx(auVar11,_UNK_005b02f0);
          auVar10 = vpshufb_avx(auVar10,_UNK_005b14a0);
          auVar11 = vpshufb_avx(auVar11,_UNK_005b15c0);
          auVar8 = vpor_avx(auVar9,auVar8);
          auVar9 = vpor_avx(auVar10,auVar11);
          *(long *)param_6[1] = auVar9._0_8_;
          *param_6 = auVar8;
          param_6 = (undefined1 (*) [16])(param_6[1] + 8);
        } while ((param_7 >> 3) << 4 != uVar40);
        param_6 = (undefined1 (*) [16])(puVar30 + (ulong)uVar37 * 3);
        uVar40 = (ulong)uVar37;
        if (uVar37 == param_7) goto code_r0x00367b82;
      }
    }
    do {
      iVar36 = (*(short *)(param_2 + uVar40 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar29 = *(short *)(puVar5 + uVar40 * 2) * iVar32 + -0x4000000 +
               *(short *)(puVar39 + uVar40 * 2) * param_8 >> 10;
      iVar33 = *(short *)(puVar6 + uVar40 * 2) * iVar32 + -0x4000000 +
               *(short *)(puVar7 + uVar40 * 2) * param_8 >> 10;
      uVar35 = *(int *)(param_1 + 0x9da4) * iVar33 + 0x200000 + iVar36;
      uVar34 = *(int *)(param_1 + 0x9dac) * iVar29 +
               iVar33 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar36;
      uVar37 = iVar29 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar36;
      if (0x3fffffff < (uVar35 | uVar37 | uVar34)) {
        uVar35 = ~((int)uVar35 >> 0x1f) & uVar35;
        if (0x3ffffffe < (int)uVar35) {
          uVar35 = 0x3fffffff;
        }
        uVar34 = ~((int)uVar34 >> 0x1f) & uVar34;
        if (0x3ffffffe < (int)uVar34) {
          uVar34 = 0x3fffffff;
        }
        uVar37 = ~((int)uVar37 >> 0x1f) & uVar37;
        if (0x3ffffffe < (int)uVar37) {
          uVar37 = 0x3fffffff;
        }
      }
      uVar40 = uVar40 + 1;
      (*param_6)[0] = (char)(uVar37 >> 0x16);
      (*param_6)[1] = (char)(uVar34 >> 0x16);
      (*param_6)[2] = (char)(uVar35 >> 0x16);
      param_6 = (undefined1 (*) [16])(*param_6 + 3);
    } while (uVar31 != uVar40);
    goto code_r0x00367b82;
  }
  param_7 = 0;
code_r0x00367b82:
  uVar31 = (ulong)param_7;
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar31 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar31 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar31 * 4) = 0;
  return;
}

