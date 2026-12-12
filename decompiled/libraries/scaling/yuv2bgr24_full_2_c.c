/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgr24_full_2_c(long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5
                       ,undefined1 (*param_6) [16],uint param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 *puVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  int iVar33;
  ulong uVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  ulong uVar41;
  int iVar42;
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
  
  iVar38 = _UNK_005e4978;
  iVar36 = _UNK_005e48ec;
  uVar40 = _UNK_005b0f60;
  if ((int)param_7 < 1) {
    uVar32 = 0;
  }
  else {
    iVar35 = 0x1000 - param_8;
    iVar33 = 0x1000 - param_9;
    puVar6 = (undefined1 *)*param_4;
    puVar7 = (undefined1 *)*param_2;
    puVar8 = (undefined1 *)param_2[1];
    puVar9 = (undefined1 *)*param_3;
    puVar10 = (undefined1 *)param_3[1];
    puVar11 = (undefined1 *)param_4[1];
    uVar32 = (ulong)param_7;
    uVar41 = (ulong)param_7;
    if (param_7 < 8) {
      uVar34 = 0;
    }
    else {
      puVar29 = *param_6 + uVar41 * 3;
      uVar30 = 0;
      uVar34 = 0;
      if (((((undefined1 (*) [16])(puVar7 + uVar41 * 2) <= param_6 || puVar29 <= puVar7) &&
           ((undefined1 (*) [16])(puVar8 + uVar41 * 2) <= param_6 || puVar29 <= puVar8)) &&
          ((undefined1 (*) [16])(puVar9 + uVar41 * 2) <= param_6 || puVar29 <= puVar9)) &&
         ((((undefined1 (*) [16])(puVar10 + uVar41 * 2) <= param_6 || puVar29 <= puVar10 &&
           (uVar34 = uVar30,
           (undefined1 (*) [16])(puVar6 + uVar41 * 2) <= param_6 || puVar29 <= puVar6)) &&
          (((undefined1 (*) [16])(puVar11 + uVar41 * 2) <= param_6 || puVar29 <= puVar11 &&
           ((undefined1 (*) [16])(param_1 + 0x9db4U) <= param_6 ||
            puVar29 <= (undefined1 *)(param_1 + 0x9d9cU))))))) {
        uVar1 = *(undefined4 *)(param_1 + 0x9dac);
        uVar2 = *(undefined4 *)(param_1 + 0x9da8);
        uVar3 = *(undefined4 *)(param_1 + 0x9db0);
        uVar4 = *(undefined4 *)(param_1 + 0x9d9c);
        auVar47._4_4_ = uVar4;
        auVar47._0_4_ = uVar4;
        auVar47._8_4_ = uVar4;
        auVar47._12_4_ = uVar4;
        auVar47._16_4_ = uVar4;
        auVar47._20_4_ = uVar4;
        auVar47._24_4_ = uVar4;
        auVar47._28_4_ = uVar4;
        auVar52._4_4_ = _UNK_005e4b5c;
        auVar52._0_4_ = _UNK_005e4b5c;
        auVar52._8_4_ = _UNK_005e4b5c;
        auVar52._12_4_ = _UNK_005e4b5c;
        auVar52._16_4_ = _UNK_005e4b5c;
        auVar52._20_4_ = _UNK_005e4b5c;
        auVar52._24_4_ = _UNK_005e4b5c;
        auVar52._28_4_ = _UNK_005e4b5c;
        auVar54._4_4_ = _UNK_005e4820;
        auVar54._0_4_ = _UNK_005e4820;
        auVar54._8_4_ = _UNK_005e4820;
        auVar54._12_4_ = _UNK_005e4820;
        auVar54._16_4_ = _UNK_005e4820;
        auVar54._20_4_ = _UNK_005e4820;
        auVar54._24_4_ = _UNK_005e4820;
        auVar54._28_4_ = _UNK_005e4820;
        uVar34 = 0;
        uVar37 = param_7 & 0x7ffffff8;
        auVar50._4_4_ = iVar33;
        auVar50._0_4_ = iVar33;
        auVar50._8_4_ = iVar33;
        auVar50._12_4_ = iVar33;
        auVar50._16_4_ = iVar33;
        auVar50._20_4_ = iVar33;
        auVar50._24_4_ = iVar33;
        auVar50._28_4_ = iVar33;
        puVar29 = *param_6;
        uVar4 = *(undefined4 *)(param_1 + 0x9da4);
        uVar5 = *(undefined4 *)(param_1 + 0x9da0);
        auVar48._4_4_ = iVar35;
        auVar48._0_4_ = iVar35;
        auVar48._8_4_ = iVar35;
        auVar48._12_4_ = iVar35;
        auVar48._16_4_ = iVar35;
        auVar48._20_4_ = iVar35;
        auVar48._24_4_ = iVar35;
        auVar48._28_4_ = iVar35;
        auVar49._4_4_ = param_8;
        auVar49._0_4_ = param_8;
        auVar49._8_4_ = param_8;
        auVar49._12_4_ = param_8;
        auVar49._16_4_ = param_8;
        auVar49._20_4_ = param_8;
        auVar49._24_4_ = param_8;
        auVar49._28_4_ = param_8;
        auVar51._4_4_ = param_9;
        auVar51._0_4_ = param_9;
        auVar51._8_4_ = param_9;
        auVar51._12_4_ = param_9;
        auVar51._16_4_ = param_9;
        auVar51._20_4_ = param_9;
        auVar51._24_4_ = param_9;
        auVar51._28_4_ = param_9;
        do {
          auVar43 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar7 + uVar34));
          auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar8 + uVar34));
          auVar45 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar10 + uVar34));
          auVar24 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar11 + uVar34));
          auVar25 = vpmulld_avx2(auVar48,auVar43);
          auVar23 = vpmulld_avx2(auVar49,auVar23);
          auVar45 = vpmulld_avx2(auVar51,auVar45);
          auVar24 = vpmulld_avx2(auVar51,auVar24);
          auVar43._0_4_ = auVar23._0_4_ + auVar25._0_4_;
          auVar43._4_4_ = auVar23._4_4_ + auVar25._4_4_;
          auVar43._8_4_ = auVar23._8_4_ + auVar25._8_4_;
          auVar43._12_4_ = auVar23._12_4_ + auVar25._12_4_;
          auVar43._16_4_ = auVar23._16_4_ + auVar25._16_4_;
          auVar43._20_4_ = auVar23._20_4_ + auVar25._20_4_;
          auVar43._24_4_ = auVar23._24_4_ + auVar25._24_4_;
          auVar43._28_4_ = auVar23._28_4_ + auVar25._28_4_;
          auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar9 + uVar34));
          auVar43 = vpsrad_avx2(auVar43,10);
          auVar43 = vpsubd_avx2(auVar43,auVar47);
          auVar46._4_4_ = uVar5;
          auVar46._0_4_ = uVar5;
          auVar46._8_4_ = uVar5;
          auVar46._12_4_ = uVar5;
          auVar46._16_4_ = uVar5;
          auVar46._20_4_ = uVar5;
          auVar46._24_4_ = uVar5;
          auVar46._28_4_ = uVar5;
          auVar25 = vpmulld_avx2(auVar43,auVar46);
          auVar44 = vpmulld_avx2(auVar50,auVar23);
          auVar43 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar6 + uVar34));
          uVar34 = uVar34 + 0x10;
          auVar23._0_4_ = iVar36 + auVar44._0_4_ + auVar45._0_4_;
          auVar23._4_4_ = iVar36 + auVar44._4_4_ + auVar45._4_4_;
          auVar23._8_4_ = iVar36 + auVar44._8_4_ + auVar45._8_4_;
          auVar23._12_4_ = iVar36 + auVar44._12_4_ + auVar45._12_4_;
          auVar23._16_4_ = iVar36 + auVar44._16_4_ + auVar45._16_4_;
          auVar23._20_4_ = iVar36 + auVar44._20_4_ + auVar45._20_4_;
          auVar23._24_4_ = iVar36 + auVar44._24_4_ + auVar45._24_4_;
          auVar23._28_4_ = iVar36 + auVar44._28_4_ + auVar45._28_4_;
          iVar42 = iVar38 + auVar25._0_4_;
          iVar16 = iVar38 + auVar25._4_4_;
          iVar17 = iVar38 + auVar25._8_4_;
          iVar18 = iVar38 + auVar25._12_4_;
          iVar19 = iVar38 + auVar25._16_4_;
          iVar20 = iVar38 + auVar25._20_4_;
          iVar21 = iVar38 + auVar25._24_4_;
          iVar22 = iVar38 + auVar25._28_4_;
          auVar45 = vpsrad_avx2(auVar23,10);
          auVar27._4_4_ = uVar1;
          auVar27._0_4_ = uVar1;
          auVar27._8_4_ = uVar1;
          auVar27._12_4_ = uVar1;
          auVar27._16_4_ = uVar1;
          auVar27._20_4_ = uVar1;
          auVar27._24_4_ = uVar1;
          auVar27._28_4_ = uVar1;
          auVar23 = vpmulld_avx2(auVar45,auVar27);
          auVar28._4_4_ = uVar3;
          auVar28._0_4_ = uVar3;
          auVar28._8_4_ = uVar3;
          auVar28._12_4_ = uVar3;
          auVar28._16_4_ = uVar3;
          auVar28._20_4_ = uVar3;
          auVar28._24_4_ = uVar3;
          auVar28._28_4_ = uVar3;
          auVar46 = vpmulld_avx2(auVar45,auVar28);
          auVar43 = vpmulld_avx2(auVar50,auVar43);
          auVar45._0_4_ = iVar36 + auVar43._0_4_ + auVar24._0_4_;
          auVar45._4_4_ = iVar36 + auVar43._4_4_ + auVar24._4_4_;
          auVar45._8_4_ = iVar36 + auVar43._8_4_ + auVar24._8_4_;
          auVar45._12_4_ = iVar36 + auVar43._12_4_ + auVar24._12_4_;
          auVar45._16_4_ = iVar36 + auVar43._16_4_ + auVar24._16_4_;
          auVar45._20_4_ = iVar36 + auVar43._20_4_ + auVar24._20_4_;
          auVar45._24_4_ = iVar36 + auVar43._24_4_ + auVar24._24_4_;
          auVar45._28_4_ = iVar36 + auVar43._28_4_ + auVar24._28_4_;
          auVar45 = vpsrad_avx2(auVar45,10);
          auVar53._4_4_ = uVar4;
          auVar53._0_4_ = uVar4;
          auVar53._8_4_ = uVar4;
          auVar53._12_4_ = uVar4;
          auVar53._16_4_ = uVar4;
          auVar53._20_4_ = uVar4;
          auVar53._24_4_ = uVar4;
          auVar53._28_4_ = uVar4;
          auVar43 = vpmulld_avx2(auVar45,auVar53);
          auVar26._4_4_ = uVar2;
          auVar26._0_4_ = uVar2;
          auVar26._8_4_ = uVar2;
          auVar26._12_4_ = uVar2;
          auVar26._16_4_ = uVar2;
          auVar26._20_4_ = uVar2;
          auVar26._24_4_ = uVar2;
          auVar26._28_4_ = uVar2;
          auVar45 = vpmulld_avx2(auVar45,auVar26);
          auVar24._0_4_ = auVar43._0_4_ + iVar42;
          auVar24._4_4_ = auVar43._4_4_ + iVar16;
          auVar24._8_4_ = auVar43._8_4_ + iVar17;
          auVar24._12_4_ = auVar43._12_4_ + iVar18;
          auVar24._16_4_ = auVar43._16_4_ + iVar19;
          auVar24._20_4_ = auVar43._20_4_ + iVar20;
          auVar24._24_4_ = auVar43._24_4_ + iVar21;
          auVar24._28_4_ = auVar43._28_4_ + iVar22;
          auVar25._0_4_ = auVar45._0_4_ + auVar23._0_4_ + iVar42;
          auVar25._4_4_ = auVar45._4_4_ + auVar23._4_4_ + iVar16;
          auVar25._8_4_ = auVar45._8_4_ + auVar23._8_4_ + iVar17;
          auVar25._12_4_ = auVar45._12_4_ + auVar23._12_4_ + iVar18;
          auVar25._16_4_ = auVar45._16_4_ + auVar23._16_4_ + iVar19;
          auVar25._20_4_ = auVar45._20_4_ + auVar23._20_4_ + iVar20;
          auVar25._24_4_ = auVar45._24_4_ + auVar23._24_4_ + iVar21;
          auVar25._28_4_ = auVar45._28_4_ + auVar23._28_4_ + iVar22;
          auVar44._0_4_ = auVar46._0_4_ + iVar42;
          auVar44._4_4_ = auVar46._4_4_ + iVar16;
          auVar44._8_4_ = auVar46._8_4_ + iVar17;
          auVar44._12_4_ = auVar46._12_4_ + iVar18;
          auVar44._16_4_ = auVar46._16_4_ + iVar19;
          auVar44._20_4_ = auVar46._20_4_ + iVar20;
          auVar44._24_4_ = auVar46._24_4_ + iVar21;
          auVar44._28_4_ = auVar46._28_4_ + iVar22;
          auVar43 = vpor_avx2(auVar25,auVar24);
          auVar23 = vpor_avx2(auVar43,auVar44);
          auVar43 = vpminud_avx2(auVar23,auVar52);
          auVar45 = vpcmpeqd_avx2(auVar23,auVar43);
          auVar53 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar43 = vpmaxsd_avx2(auVar25,auVar53);
          auVar43 = vpminsd_avx2(auVar43,auVar52);
          auVar43 = vblendvps_avx(auVar43,auVar25,auVar45);
          auVar23 = vpmaxsd_avx2(auVar44,auVar53);
          auVar23 = vpminsd_avx2(auVar23,auVar52);
          auVar46 = vpsrld_avx2(auVar43,0x16);
          auVar43 = vblendvps_avx(auVar23,auVar44,auVar45);
          auVar25 = vpmaxsd_avx2(auVar24,auVar53);
          auVar23 = vpand_avx2(auVar54,auVar46);
          auVar44 = vpsrld_avx2(auVar43,0x16);
          auVar43 = vpminsd_avx2(auVar25,auVar52);
          auVar43 = vblendvps_avx(auVar43,auVar24,auVar45);
          auVar45 = vpand_avx2(auVar54,auVar44);
          auVar23 = vpackusdw_avx2(auVar45,auVar23);
          auVar43 = vpsrld_avx2(auVar43,0x16);
          auVar13 = vpshufb_avx(auVar43._0_16_,ZEXT416(uVar40));
          auVar12 = vpackuswb_avx(auVar23._0_16_,auVar23._16_16_);
          auVar14 = vpshufb_avx(auVar43._16_16_,ZEXT416(uVar40));
          auVar15 = vpunpckldq_avx(auVar13,auVar14);
          auVar14 = vpshufd_avx(auVar12,0xd8);
          auVar12 = vpshufb_avx(auVar14,_UNK_005b1490);
          auVar13 = vpshufb_avx(auVar15,_UNK_005b02f0);
          auVar14 = vpshufb_avx(auVar14,_UNK_005b14a0);
          auVar15 = vpshufb_avx(auVar15,_UNK_005b15c0);
          auVar12 = vpor_avx(auVar12,auVar13);
          auVar13 = vpor_avx(auVar14,auVar15);
          *(long *)param_6[1] = auVar13._0_8_;
          *param_6 = auVar12;
          param_6 = (undefined1 (*) [16])(param_6[1] + 8);
        } while ((param_7 >> 3) << 4 != uVar34);
        uVar34 = (ulong)uVar37;
        param_6 = (undefined1 (*) [16])(puVar29 + (ulong)uVar37 * 3);
        if (uVar37 == param_7) goto code_r0x00367635;
      }
    }
    uVar30 = (ulong)(uint)((int)uVar34 * 2);
    lVar31 = 0;
    do {
      iVar36 = ((*(short *)(puVar8 + lVar31 * 2 + uVar30) * param_8 +
                 *(short *)(puVar7 + lVar31 * 2 + uVar30) * iVar35 >> 10) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar42 = *(short *)(puVar9 + lVar31 * 2 + uVar30) * iVar33 + -0x4000000 +
               *(short *)(puVar10 + lVar31 * 2 + uVar30) * param_9 >> 10;
      iVar38 = *(short *)(puVar6 + lVar31 * 2 + uVar30) * iVar33 + -0x4000000 +
               *(short *)(puVar11 + lVar31 * 2 + uVar30) * param_9 >> 10;
      uVar40 = *(int *)(param_1 + 0x9da4) * iVar38 + 0x200000 + iVar36;
      uVar39 = *(int *)(param_1 + 0x9dac) * iVar42 +
               iVar38 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar36;
      uVar37 = iVar42 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar36;
      if (0x3fffffff < (uVar40 | uVar37 | uVar39)) {
        uVar40 = ~((int)uVar40 >> 0x1f) & uVar40;
        if (0x3ffffffe < (int)uVar40) {
          uVar40 = 0x3fffffff;
        }
        uVar39 = ~((int)uVar39 >> 0x1f) & uVar39;
        if (0x3ffffffe < (int)uVar39) {
          uVar39 = 0x3fffffff;
        }
        uVar37 = ~((int)uVar37 >> 0x1f) & uVar37;
        if (0x3ffffffe < (int)uVar37) {
          uVar37 = 0x3fffffff;
        }
      }
      lVar31 = lVar31 + 1;
      (*param_6)[0] = (char)(uVar37 >> 0x16);
      (*param_6)[1] = (char)(uVar39 >> 0x16);
      (*param_6)[2] = (char)(uVar40 >> 0x16);
      param_6 = (undefined1 (*) [16])(*param_6 + 3);
    } while (uVar41 - uVar34 != lVar31);
  }
code_r0x00367635:
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar32 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar32 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar32 * 4) = 0;
  return;
}

