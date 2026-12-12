/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb24_full_2_c(long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5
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
  long lVar29;
  undefined1 *puVar30;
  ulong uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  undefined1 (*pauVar42) [16];
  int iVar43;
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
  
  iVar37 = _UNK_005e4978;
  iVar34 = _UNK_005e48ec;
  uVar35 = _UNK_005b0f60;
  if ((int)param_7 < 1) {
    uVar31 = 0;
    goto code_r0x003661a6;
  }
  iVar33 = 0x1000 - param_8;
  iVar32 = 0x1000 - param_9;
  puVar6 = (undefined1 *)*param_2;
  puVar7 = (undefined1 *)param_2[1];
  puVar8 = (undefined1 *)*param_3;
  puVar9 = (undefined1 *)*param_4;
  puVar10 = (undefined1 *)param_3[1];
  puVar11 = (undefined1 *)param_4[1];
  uVar31 = (ulong)param_7;
  uVar41 = (ulong)param_7;
  if (param_7 < 8) {
code_r0x00365ccd:
    uVar40 = 0;
    pauVar42 = param_6;
  }
  else {
    puVar30 = *param_6 + uVar41 * 3;
    if ((((param_6 < (undefined1 (*) [16])(puVar6 + uVar41 * 2) && puVar6 < puVar30) ||
         (param_6 < (undefined1 (*) [16])(puVar7 + uVar41 * 2) && puVar7 < puVar30)) ||
        (param_6 < (undefined1 (*) [16])(puVar8 + uVar41 * 2) && puVar8 < puVar30)) ||
       (((param_6 < (undefined1 (*) [16])(puVar10 + uVar41 * 2) && puVar10 < puVar30 ||
         (param_6 < (undefined1 (*) [16])(puVar9 + uVar41 * 2) && puVar9 < puVar30)) ||
        ((param_6 < (undefined1 (*) [16])(puVar11 + uVar41 * 2) && puVar11 < puVar30 ||
         (param_6 < (undefined1 (*) [16])(param_1 + 0x9db4U) &&
          (undefined1 *)(param_1 + 0x9d9cU) < puVar30)))))) goto code_r0x00365ccd;
    uVar1 = *(undefined4 *)(param_1 + 0x9dac);
    uVar2 = *(undefined4 *)(param_1 + 0x9da8);
    uVar3 = *(undefined4 *)(param_1 + 0x9db0);
    uVar4 = *(undefined4 *)(param_1 + 0x9d9c);
    auVar48._4_4_ = uVar4;
    auVar48._0_4_ = uVar4;
    auVar48._8_4_ = uVar4;
    auVar48._12_4_ = uVar4;
    auVar48._16_4_ = uVar4;
    auVar48._20_4_ = uVar4;
    auVar48._24_4_ = uVar4;
    auVar48._28_4_ = uVar4;
    auVar53._4_4_ = _UNK_005e4b5c;
    auVar53._0_4_ = _UNK_005e4b5c;
    auVar53._8_4_ = _UNK_005e4b5c;
    auVar53._12_4_ = _UNK_005e4b5c;
    auVar53._16_4_ = _UNK_005e4b5c;
    auVar53._20_4_ = _UNK_005e4b5c;
    auVar53._24_4_ = _UNK_005e4b5c;
    auVar53._28_4_ = _UNK_005e4b5c;
    auVar55._4_4_ = _UNK_005e4820;
    auVar55._0_4_ = _UNK_005e4820;
    auVar55._8_4_ = _UNK_005e4820;
    auVar55._12_4_ = _UNK_005e4820;
    auVar55._16_4_ = _UNK_005e4820;
    auVar55._20_4_ = _UNK_005e4820;
    auVar55._24_4_ = _UNK_005e4820;
    auVar55._28_4_ = _UNK_005e4820;
    uVar39 = 0;
    uVar40 = (ulong)(param_7 & 0x7ffffff8);
    auVar51._4_4_ = iVar32;
    auVar51._0_4_ = iVar32;
    auVar51._8_4_ = iVar32;
    auVar51._12_4_ = iVar32;
    auVar51._16_4_ = iVar32;
    auVar51._20_4_ = iVar32;
    auVar51._24_4_ = iVar32;
    auVar51._28_4_ = iVar32;
    pauVar42 = (undefined1 (*) [16])(*param_6 + uVar40 * 3);
    uVar4 = *(undefined4 *)(param_1 + 0x9da4);
    uVar5 = *(undefined4 *)(param_1 + 0x9da0);
    auVar49._4_4_ = iVar33;
    auVar49._0_4_ = iVar33;
    auVar49._8_4_ = iVar33;
    auVar49._12_4_ = iVar33;
    auVar49._16_4_ = iVar33;
    auVar49._20_4_ = iVar33;
    auVar49._24_4_ = iVar33;
    auVar49._28_4_ = iVar33;
    auVar50._4_4_ = param_8;
    auVar50._0_4_ = param_8;
    auVar50._8_4_ = param_8;
    auVar50._12_4_ = param_8;
    auVar50._16_4_ = param_8;
    auVar50._20_4_ = param_8;
    auVar50._24_4_ = param_8;
    auVar50._28_4_ = param_8;
    auVar52._4_4_ = param_9;
    auVar52._0_4_ = param_9;
    auVar52._8_4_ = param_9;
    auVar52._12_4_ = param_9;
    auVar52._16_4_ = param_9;
    auVar52._20_4_ = param_9;
    auVar52._24_4_ = param_9;
    auVar52._28_4_ = param_9;
    do {
      auVar44 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar6 + uVar39));
      auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar7 + uVar39));
      auVar46 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar10 + uVar39));
      auVar24 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar11 + uVar39));
      auVar25 = vpmulld_avx2(auVar49,auVar44);
      auVar23 = vpmulld_avx2(auVar50,auVar23);
      auVar46 = vpmulld_avx2(auVar52,auVar46);
      auVar24 = vpmulld_avx2(auVar52,auVar24);
      auVar44._0_4_ = auVar23._0_4_ + auVar25._0_4_;
      auVar44._4_4_ = auVar23._4_4_ + auVar25._4_4_;
      auVar44._8_4_ = auVar23._8_4_ + auVar25._8_4_;
      auVar44._12_4_ = auVar23._12_4_ + auVar25._12_4_;
      auVar44._16_4_ = auVar23._16_4_ + auVar25._16_4_;
      auVar44._20_4_ = auVar23._20_4_ + auVar25._20_4_;
      auVar44._24_4_ = auVar23._24_4_ + auVar25._24_4_;
      auVar44._28_4_ = auVar23._28_4_ + auVar25._28_4_;
      auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar8 + uVar39));
      auVar44 = vpsrad_avx2(auVar44,10);
      auVar44 = vpsubd_avx2(auVar44,auVar48);
      auVar47._4_4_ = uVar5;
      auVar47._0_4_ = uVar5;
      auVar47._8_4_ = uVar5;
      auVar47._12_4_ = uVar5;
      auVar47._16_4_ = uVar5;
      auVar47._20_4_ = uVar5;
      auVar47._24_4_ = uVar5;
      auVar47._28_4_ = uVar5;
      auVar25 = vpmulld_avx2(auVar44,auVar47);
      auVar45 = vpmulld_avx2(auVar51,auVar23);
      auVar44 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar9 + uVar39));
      uVar39 = uVar39 + 0x10;
      auVar23._0_4_ = iVar34 + auVar45._0_4_ + auVar46._0_4_;
      auVar23._4_4_ = iVar34 + auVar45._4_4_ + auVar46._4_4_;
      auVar23._8_4_ = iVar34 + auVar45._8_4_ + auVar46._8_4_;
      auVar23._12_4_ = iVar34 + auVar45._12_4_ + auVar46._12_4_;
      auVar23._16_4_ = iVar34 + auVar45._16_4_ + auVar46._16_4_;
      auVar23._20_4_ = iVar34 + auVar45._20_4_ + auVar46._20_4_;
      auVar23._24_4_ = iVar34 + auVar45._24_4_ + auVar46._24_4_;
      auVar23._28_4_ = iVar34 + auVar45._28_4_ + auVar46._28_4_;
      iVar43 = iVar37 + auVar25._0_4_;
      iVar16 = iVar37 + auVar25._4_4_;
      iVar17 = iVar37 + auVar25._8_4_;
      iVar18 = iVar37 + auVar25._12_4_;
      iVar19 = iVar37 + auVar25._16_4_;
      iVar20 = iVar37 + auVar25._20_4_;
      iVar21 = iVar37 + auVar25._24_4_;
      iVar22 = iVar37 + auVar25._28_4_;
      auVar46 = vpsrad_avx2(auVar23,10);
      auVar27._4_4_ = uVar1;
      auVar27._0_4_ = uVar1;
      auVar27._8_4_ = uVar1;
      auVar27._12_4_ = uVar1;
      auVar27._16_4_ = uVar1;
      auVar27._20_4_ = uVar1;
      auVar27._24_4_ = uVar1;
      auVar27._28_4_ = uVar1;
      auVar23 = vpmulld_avx2(auVar46,auVar27);
      auVar28._4_4_ = uVar3;
      auVar28._0_4_ = uVar3;
      auVar28._8_4_ = uVar3;
      auVar28._12_4_ = uVar3;
      auVar28._16_4_ = uVar3;
      auVar28._20_4_ = uVar3;
      auVar28._24_4_ = uVar3;
      auVar28._28_4_ = uVar3;
      auVar47 = vpmulld_avx2(auVar46,auVar28);
      auVar44 = vpmulld_avx2(auVar51,auVar44);
      auVar46._0_4_ = iVar34 + auVar44._0_4_ + auVar24._0_4_;
      auVar46._4_4_ = iVar34 + auVar44._4_4_ + auVar24._4_4_;
      auVar46._8_4_ = iVar34 + auVar44._8_4_ + auVar24._8_4_;
      auVar46._12_4_ = iVar34 + auVar44._12_4_ + auVar24._12_4_;
      auVar46._16_4_ = iVar34 + auVar44._16_4_ + auVar24._16_4_;
      auVar46._20_4_ = iVar34 + auVar44._20_4_ + auVar24._20_4_;
      auVar46._24_4_ = iVar34 + auVar44._24_4_ + auVar24._24_4_;
      auVar46._28_4_ = iVar34 + auVar44._28_4_ + auVar24._28_4_;
      auVar46 = vpsrad_avx2(auVar46,10);
      auVar54._4_4_ = uVar4;
      auVar54._0_4_ = uVar4;
      auVar54._8_4_ = uVar4;
      auVar54._12_4_ = uVar4;
      auVar54._16_4_ = uVar4;
      auVar54._20_4_ = uVar4;
      auVar54._24_4_ = uVar4;
      auVar54._28_4_ = uVar4;
      auVar44 = vpmulld_avx2(auVar46,auVar54);
      auVar26._4_4_ = uVar2;
      auVar26._0_4_ = uVar2;
      auVar26._8_4_ = uVar2;
      auVar26._12_4_ = uVar2;
      auVar26._16_4_ = uVar2;
      auVar26._20_4_ = uVar2;
      auVar26._24_4_ = uVar2;
      auVar26._28_4_ = uVar2;
      auVar46 = vpmulld_avx2(auVar46,auVar26);
      auVar24._0_4_ = auVar44._0_4_ + iVar43;
      auVar24._4_4_ = auVar44._4_4_ + iVar16;
      auVar24._8_4_ = auVar44._8_4_ + iVar17;
      auVar24._12_4_ = auVar44._12_4_ + iVar18;
      auVar24._16_4_ = auVar44._16_4_ + iVar19;
      auVar24._20_4_ = auVar44._20_4_ + iVar20;
      auVar24._24_4_ = auVar44._24_4_ + iVar21;
      auVar24._28_4_ = auVar44._28_4_ + iVar22;
      auVar25._0_4_ = auVar46._0_4_ + auVar23._0_4_ + iVar43;
      auVar25._4_4_ = auVar46._4_4_ + auVar23._4_4_ + iVar16;
      auVar25._8_4_ = auVar46._8_4_ + auVar23._8_4_ + iVar17;
      auVar25._12_4_ = auVar46._12_4_ + auVar23._12_4_ + iVar18;
      auVar25._16_4_ = auVar46._16_4_ + auVar23._16_4_ + iVar19;
      auVar25._20_4_ = auVar46._20_4_ + auVar23._20_4_ + iVar20;
      auVar25._24_4_ = auVar46._24_4_ + auVar23._24_4_ + iVar21;
      auVar25._28_4_ = auVar46._28_4_ + auVar23._28_4_ + iVar22;
      auVar45._0_4_ = auVar47._0_4_ + iVar43;
      auVar45._4_4_ = auVar47._4_4_ + iVar16;
      auVar45._8_4_ = auVar47._8_4_ + iVar17;
      auVar45._12_4_ = auVar47._12_4_ + iVar18;
      auVar45._16_4_ = auVar47._16_4_ + iVar19;
      auVar45._20_4_ = auVar47._20_4_ + iVar20;
      auVar45._24_4_ = auVar47._24_4_ + iVar21;
      auVar45._28_4_ = auVar47._28_4_ + iVar22;
      auVar44 = vpor_avx2(auVar25,auVar24);
      auVar23 = vpor_avx2(auVar44,auVar45);
      auVar44 = vpminud_avx2(auVar23,auVar53);
      auVar46 = vpcmpeqd_avx2(auVar23,auVar44);
      auVar54 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
      auVar44 = vpmaxsd_avx2(auVar25,auVar54);
      auVar44 = vpminsd_avx2(auVar44,auVar53);
      auVar44 = vblendvps_avx(auVar44,auVar25,auVar46);
      auVar23 = vpmaxsd_avx2(auVar45,auVar54);
      auVar23 = vpminsd_avx2(auVar23,auVar53);
      auVar47 = vpsrld_avx2(auVar44,0x16);
      auVar44 = vblendvps_avx(auVar23,auVar45,auVar46);
      auVar25 = vpmaxsd_avx2(auVar24,auVar54);
      auVar23 = vpand_avx2(auVar55,auVar47);
      auVar25 = vpminsd_avx2(auVar25,auVar53);
      auVar45 = vpsrld_avx2(auVar44,0x16);
      auVar44 = vblendvps_avx(auVar25,auVar24,auVar46);
      auVar12 = vpshufb_avx(auVar45._0_16_,ZEXT416(uVar35));
      auVar44 = vpsrld_avx2(auVar44,0x16);
      auVar13 = vpshufb_avx(auVar45._16_16_,ZEXT416(uVar35));
      auVar44 = vpand_avx2(auVar55,auVar44);
      auVar12 = vpunpckldq_avx(auVar12,auVar13);
      auVar13 = vpshufb_avx(auVar12,_UNK_005b02f0);
      auVar14 = vpshufb_avx(auVar12,_UNK_005b15c0);
      auVar44 = vpackusdw_avx2(auVar44,auVar23);
      auVar12 = vpackuswb_avx(auVar44._0_16_,auVar44._16_16_);
      auVar15 = vpshufd_avx(auVar12,0xd8);
      auVar12 = vpshufb_avx(auVar15,_UNK_005b1490);
      auVar15 = vpshufb_avx(auVar15,_UNK_005b14a0);
      auVar12 = vpor_avx(auVar12,auVar13);
      auVar13 = vpor_avx(auVar15,auVar14);
      *(long *)param_6[1] = auVar13._0_8_;
      *param_6 = auVar12;
      param_6 = (undefined1 (*) [16])(param_6[1] + 8);
    } while ((param_7 >> 3) << 4 != uVar39);
    if ((param_7 & 0x7ffffff8) == param_7) goto code_r0x003661a6;
  }
  uVar39 = (ulong)(uint)((int)uVar40 * 2);
  lVar29 = 0;
  do {
    iVar37 = ((*(short *)(puVar7 + lVar29 * 2 + uVar39) * param_8 +
               *(short *)(puVar6 + lVar29 * 2 + uVar39) * iVar33 >> 10) - *(int *)(param_1 + 0x9d9c)
             ) * *(int *)(param_1 + 0x9da0);
    iVar43 = *(short *)(puVar8 + lVar29 * 2 + uVar39) * iVar32 + -0x4000000 +
             *(short *)(puVar10 + lVar29 * 2 + uVar39) * param_9 >> 10;
    iVar34 = *(short *)(puVar9 + lVar29 * 2 + uVar39) * iVar32 + -0x4000000 +
             *(short *)(puVar11 + lVar29 * 2 + uVar39) * param_9 >> 10;
    uVar36 = *(int *)(param_1 + 0x9dac) * iVar43 +
             iVar34 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar37;
    uVar35 = *(int *)(param_1 + 0x9da4) * iVar34 + 0x200000 + iVar37;
    uVar38 = iVar43 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar37;
    if (0x3fffffff < (uVar35 | uVar38 | uVar36)) {
      uVar35 = ~((int)uVar35 >> 0x1f) & uVar35;
      if (0x3ffffffe < (int)uVar35) {
        uVar35 = 0x3fffffff;
      }
      uVar36 = ~((int)uVar36 >> 0x1f) & uVar36;
      if (0x3ffffffe < (int)uVar36) {
        uVar36 = 0x3fffffff;
      }
      uVar38 = ~((int)uVar38 >> 0x1f) & uVar38;
      if (0x3ffffffe < (int)uVar38) {
        uVar38 = 0x3fffffff;
      }
    }
    lVar29 = lVar29 + 1;
    (*pauVar42)[0] = (char)(uVar35 >> 0x16);
    (*pauVar42)[1] = (char)(uVar36 >> 0x16);
    (*pauVar42)[2] = (char)(uVar38 >> 0x16);
    pauVar42 = (undefined1 (*) [16])(*pauVar42 + 3);
  } while (uVar41 - uVar40 != lVar29);
code_r0x003661a6:
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar31 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar31 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar31 * 4) = 0;
  return;
}

