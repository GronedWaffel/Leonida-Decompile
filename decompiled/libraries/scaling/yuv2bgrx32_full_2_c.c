/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgrx32_full_2_c(long param_1,ulong *param_2,ulong *param_3,ulong *param_4,
                        undefined8 param_5,ulong param_6,uint param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  long lVar29;
  ulong uVar30;
  int iVar31;
  ulong uVar32;
  int iVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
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
  ulong uVar33;
  
  iVar37 = _UNK_005e4978;
  iVar35 = _UNK_005e48ec;
  uVar39 = _UNK_005b0f60;
  if ((int)param_7 < 1) {
    uVar30 = 0;
  }
  else {
    iVar34 = 0x1000 - param_8;
    iVar31 = 0x1000 - param_9;
    uVar6 = *param_4;
    uVar7 = *param_2;
    uVar8 = param_2[1];
    uVar9 = *param_3;
    uVar10 = param_3[1];
    uVar11 = param_4[1];
    uVar30 = (ulong)param_7;
    uVar41 = (ulong)param_7;
    if (param_7 < 8) {
      uVar32 = 0;
    }
    else {
      uVar40 = param_6 + uVar41 * 4;
      uVar33 = 0;
      uVar32 = 0;
      if ((((uVar7 + uVar41 * 2 <= param_6 || uVar40 <= uVar7) &&
           (uVar8 + uVar41 * 2 <= param_6 || uVar40 <= uVar8)) &&
          (uVar9 + uVar41 * 2 <= param_6 || uVar40 <= uVar9)) &&
         (((uVar10 + uVar41 * 2 <= param_6 || uVar40 <= uVar10 &&
           (uVar32 = uVar33, uVar6 + uVar41 * 2 <= param_6 || uVar40 <= uVar6)) &&
          ((uVar11 + uVar41 * 2 <= param_6 || uVar40 <= uVar11 &&
           (param_1 + 0x9db4U <= param_6 || uVar40 <= param_1 + 0x9d9cU)))))) {
        uVar1 = *(undefined4 *)(param_1 + 0x9dac);
        uVar2 = *(undefined4 *)(param_1 + 0x9da8);
        uVar3 = *(undefined4 *)(param_1 + 0x9db0);
        uVar4 = *(undefined4 *)(param_1 + 0x9d9c);
        auVar46._4_4_ = uVar4;
        auVar46._0_4_ = uVar4;
        auVar46._8_4_ = uVar4;
        auVar46._12_4_ = uVar4;
        auVar46._16_4_ = uVar4;
        auVar46._20_4_ = uVar4;
        auVar46._24_4_ = uVar4;
        auVar46._28_4_ = uVar4;
        auVar51._4_4_ = _UNK_005e4b5c;
        auVar51._0_4_ = _UNK_005e4b5c;
        auVar51._8_4_ = _UNK_005e4b5c;
        auVar51._12_4_ = _UNK_005e4b5c;
        auVar51._16_4_ = _UNK_005e4b5c;
        auVar51._20_4_ = _UNK_005e4b5c;
        auVar51._24_4_ = _UNK_005e4b5c;
        auVar51._28_4_ = _UNK_005e4b5c;
        auVar53._4_4_ = _UNK_005e4820;
        auVar53._0_4_ = _UNK_005e4820;
        auVar53._8_4_ = _UNK_005e4820;
        auVar53._12_4_ = _UNK_005e4820;
        auVar53._16_4_ = _UNK_005e4820;
        auVar53._20_4_ = _UNK_005e4820;
        auVar53._24_4_ = _UNK_005e4820;
        auVar53._28_4_ = _UNK_005e4820;
        uVar40 = 0;
        uVar36 = param_7 & 0x7ffffff8;
        auVar49._4_4_ = iVar31;
        auVar49._0_4_ = iVar31;
        auVar49._8_4_ = iVar31;
        auVar49._12_4_ = iVar31;
        auVar49._16_4_ = iVar31;
        auVar49._20_4_ = iVar31;
        auVar49._24_4_ = iVar31;
        auVar49._28_4_ = iVar31;
        uVar4 = *(undefined4 *)(param_1 + 0x9da4);
        uVar5 = *(undefined4 *)(param_1 + 0x9da0);
        auVar47._4_4_ = iVar34;
        auVar47._0_4_ = iVar34;
        auVar47._8_4_ = iVar34;
        auVar47._12_4_ = iVar34;
        auVar47._16_4_ = iVar34;
        auVar47._20_4_ = iVar34;
        auVar47._24_4_ = iVar34;
        auVar47._28_4_ = iVar34;
        auVar48._4_4_ = param_8;
        auVar48._0_4_ = param_8;
        auVar48._8_4_ = param_8;
        auVar48._12_4_ = param_8;
        auVar48._16_4_ = param_8;
        auVar48._20_4_ = param_8;
        auVar48._24_4_ = param_8;
        auVar48._28_4_ = param_8;
        auVar50._4_4_ = param_9;
        auVar50._0_4_ = param_9;
        auVar50._8_4_ = param_9;
        auVar50._12_4_ = param_9;
        auVar50._16_4_ = param_9;
        auVar50._20_4_ = param_9;
        auVar50._24_4_ = param_9;
        auVar50._28_4_ = param_9;
        do {
          auVar43 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar7 + uVar40));
          auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar8 + uVar40));
          auVar45 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar10 + uVar40));
          auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar11 + uVar40));
          auVar44 = vpmulld_avx2(auVar47,auVar43);
          auVar22 = vpmulld_avx2(auVar48,auVar22);
          auVar45 = vpmulld_avx2(auVar50,auVar45);
          auVar23 = vpmulld_avx2(auVar50,auVar23);
          auVar43._0_4_ = auVar22._0_4_ + auVar44._0_4_;
          auVar43._4_4_ = auVar22._4_4_ + auVar44._4_4_;
          auVar43._8_4_ = auVar22._8_4_ + auVar44._8_4_;
          auVar43._12_4_ = auVar22._12_4_ + auVar44._12_4_;
          auVar43._16_4_ = auVar22._16_4_ + auVar44._16_4_;
          auVar43._20_4_ = auVar22._20_4_ + auVar44._20_4_;
          auVar43._24_4_ = auVar22._24_4_ + auVar44._24_4_;
          auVar43._28_4_ = auVar22._28_4_ + auVar44._28_4_;
          auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar9 + uVar40));
          auVar43 = vpsrad_avx2(auVar43,10);
          auVar43 = vpsubd_avx2(auVar43,auVar46);
          auVar25._4_4_ = uVar5;
          auVar25._0_4_ = uVar5;
          auVar25._8_4_ = uVar5;
          auVar25._12_4_ = uVar5;
          auVar25._16_4_ = uVar5;
          auVar25._20_4_ = uVar5;
          auVar25._24_4_ = uVar5;
          auVar25._28_4_ = uVar5;
          auVar44 = vpmulld_avx2(auVar43,auVar25);
          auVar24 = vpmulld_avx2(auVar49,auVar22);
          auVar43 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar6 + uVar40));
          auVar22._0_4_ = iVar35 + auVar24._0_4_ + auVar45._0_4_;
          auVar22._4_4_ = iVar35 + auVar24._4_4_ + auVar45._4_4_;
          auVar22._8_4_ = iVar35 + auVar24._8_4_ + auVar45._8_4_;
          auVar22._12_4_ = iVar35 + auVar24._12_4_ + auVar45._12_4_;
          auVar22._16_4_ = iVar35 + auVar24._16_4_ + auVar45._16_4_;
          auVar22._20_4_ = iVar35 + auVar24._20_4_ + auVar45._20_4_;
          auVar22._24_4_ = iVar35 + auVar24._24_4_ + auVar45._24_4_;
          auVar22._28_4_ = iVar35 + auVar24._28_4_ + auVar45._28_4_;
          iVar42 = iVar37 + auVar44._0_4_;
          iVar15 = iVar37 + auVar44._4_4_;
          iVar16 = iVar37 + auVar44._8_4_;
          iVar17 = iVar37 + auVar44._12_4_;
          iVar18 = iVar37 + auVar44._16_4_;
          iVar19 = iVar37 + auVar44._20_4_;
          iVar20 = iVar37 + auVar44._24_4_;
          iVar21 = iVar37 + auVar44._28_4_;
          auVar45 = vpsrad_avx2(auVar22,10);
          auVar27._4_4_ = uVar1;
          auVar27._0_4_ = uVar1;
          auVar27._8_4_ = uVar1;
          auVar27._12_4_ = uVar1;
          auVar27._16_4_ = uVar1;
          auVar27._20_4_ = uVar1;
          auVar27._24_4_ = uVar1;
          auVar27._28_4_ = uVar1;
          auVar22 = vpmulld_avx2(auVar45,auVar27);
          auVar28._4_4_ = uVar3;
          auVar28._0_4_ = uVar3;
          auVar28._8_4_ = uVar3;
          auVar28._12_4_ = uVar3;
          auVar28._16_4_ = uVar3;
          auVar28._20_4_ = uVar3;
          auVar28._24_4_ = uVar3;
          auVar28._28_4_ = uVar3;
          auVar25 = vpmulld_avx2(auVar45,auVar28);
          auVar43 = vpmulld_avx2(auVar49,auVar43);
          auVar45._0_4_ = iVar35 + auVar43._0_4_ + auVar23._0_4_;
          auVar45._4_4_ = iVar35 + auVar43._4_4_ + auVar23._4_4_;
          auVar45._8_4_ = iVar35 + auVar43._8_4_ + auVar23._8_4_;
          auVar45._12_4_ = iVar35 + auVar43._12_4_ + auVar23._12_4_;
          auVar45._16_4_ = iVar35 + auVar43._16_4_ + auVar23._16_4_;
          auVar45._20_4_ = iVar35 + auVar43._20_4_ + auVar23._20_4_;
          auVar45._24_4_ = iVar35 + auVar43._24_4_ + auVar23._24_4_;
          auVar45._28_4_ = iVar35 + auVar43._28_4_ + auVar23._28_4_;
          auVar45 = vpsrad_avx2(auVar45,10);
          auVar52._4_4_ = uVar4;
          auVar52._0_4_ = uVar4;
          auVar52._8_4_ = uVar4;
          auVar52._12_4_ = uVar4;
          auVar52._16_4_ = uVar4;
          auVar52._20_4_ = uVar4;
          auVar52._24_4_ = uVar4;
          auVar52._28_4_ = uVar4;
          auVar43 = vpmulld_avx2(auVar45,auVar52);
          auVar26._4_4_ = uVar2;
          auVar26._0_4_ = uVar2;
          auVar26._8_4_ = uVar2;
          auVar26._12_4_ = uVar2;
          auVar26._16_4_ = uVar2;
          auVar26._20_4_ = uVar2;
          auVar26._24_4_ = uVar2;
          auVar26._28_4_ = uVar2;
          auVar45 = vpmulld_avx2(auVar45,auVar26);
          auVar23._0_4_ = auVar43._0_4_ + iVar42;
          auVar23._4_4_ = auVar43._4_4_ + iVar15;
          auVar23._8_4_ = auVar43._8_4_ + iVar16;
          auVar23._12_4_ = auVar43._12_4_ + iVar17;
          auVar23._16_4_ = auVar43._16_4_ + iVar18;
          auVar23._20_4_ = auVar43._20_4_ + iVar19;
          auVar23._24_4_ = auVar43._24_4_ + iVar20;
          auVar23._28_4_ = auVar43._28_4_ + iVar21;
          auVar44._0_4_ = auVar45._0_4_ + auVar22._0_4_ + iVar42;
          auVar44._4_4_ = auVar45._4_4_ + auVar22._4_4_ + iVar15;
          auVar44._8_4_ = auVar45._8_4_ + auVar22._8_4_ + iVar16;
          auVar44._12_4_ = auVar45._12_4_ + auVar22._12_4_ + iVar17;
          auVar44._16_4_ = auVar45._16_4_ + auVar22._16_4_ + iVar18;
          auVar44._20_4_ = auVar45._20_4_ + auVar22._20_4_ + iVar19;
          auVar44._24_4_ = auVar45._24_4_ + auVar22._24_4_ + iVar20;
          auVar44._28_4_ = auVar45._28_4_ + auVar22._28_4_ + iVar21;
          auVar24._0_4_ = auVar25._0_4_ + iVar42;
          auVar24._4_4_ = auVar25._4_4_ + iVar15;
          auVar24._8_4_ = auVar25._8_4_ + iVar16;
          auVar24._12_4_ = auVar25._12_4_ + iVar17;
          auVar24._16_4_ = auVar25._16_4_ + iVar18;
          auVar24._20_4_ = auVar25._20_4_ + iVar19;
          auVar24._24_4_ = auVar25._24_4_ + iVar20;
          auVar24._28_4_ = auVar25._28_4_ + iVar21;
          auVar43 = vpor_avx2(auVar44,auVar23);
          auVar22 = vpor_avx2(auVar43,auVar24);
          auVar43 = vpminud_avx2(auVar22,auVar51);
          auVar25 = vpcmpeqd_avx2(auVar22,auVar43);
          auVar52 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar43 = vpmaxsd_avx2(auVar44,auVar52);
          auVar43 = vpminsd_avx2(auVar43,auVar51);
          auVar43 = vblendvps_avx(auVar43,auVar44,auVar25);
          auVar22 = vpmaxsd_avx2(auVar24,auVar52);
          auVar22 = vpminsd_avx2(auVar22,auVar51);
          auVar45 = vpsrld_avx2(auVar43,0x16);
          auVar43 = vblendvps_avx(auVar22,auVar24,auVar25);
          auVar22 = vpand_avx2(auVar53,auVar45);
          auVar45 = vpmaxsd_avx2(auVar23,auVar52);
          auVar44 = vpsrld_avx2(auVar43,0x16);
          auVar43 = vpminsd_avx2(auVar45,auVar51);
          auVar45 = vpand_avx2(auVar53,auVar44);
          auVar43 = vblendvps_avx(auVar43,auVar23,auVar25);
          auVar22 = vpackusdw_avx2(auVar45,auVar22);
          auVar43 = vpsrld_avx2(auVar43,0x16);
          auVar13 = vpshufb_avx(auVar43._0_16_,ZEXT416(uVar39));
          auVar12 = vpackuswb_avx(auVar22._0_16_,auVar22._16_16_);
          auVar14 = vpshufb_avx(auVar12,_UNK_005b1480);
          auVar12 = vpshufb_avx(auVar43._16_16_,ZEXT416(uVar39));
          auVar13 = vpunpckldq_avx(auVar13,auVar12);
          auVar12 = vpcmpeqd_avx(auVar12,auVar12);
          auVar12 = vpunpcklbw_avx(auVar13,auVar12);
          auVar13 = vpunpcklwd_avx(auVar14,auVar12);
          auVar12 = vpunpckhwd_avx(auVar14,auVar12);
          *(undefined1 (*) [16])(param_6 + 0x10 + uVar40 * 2) = auVar12;
          *(undefined1 (*) [16])(param_6 + uVar40 * 2) = auVar13;
          uVar40 = uVar40 + 0x10;
        } while ((param_7 >> 3) << 4 != uVar40);
        uVar32 = (ulong)uVar36;
        param_6 = param_6 + (ulong)uVar36 * 4;
        if (uVar36 == param_7) goto code_r0x00354f0b;
      }
    }
    uVar40 = (ulong)(uint)((int)uVar32 * 2);
    lVar29 = 0;
    do {
      iVar35 = ((*(short *)(uVar8 + uVar40 + lVar29 * 2) * param_8 +
                 *(short *)(uVar7 + uVar40 + lVar29 * 2) * iVar34 >> 10) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar42 = *(short *)(uVar9 + uVar40 + lVar29 * 2) * iVar31 + -0x4000000 +
               *(short *)(uVar10 + uVar40 + lVar29 * 2) * param_9 >> 10;
      iVar37 = *(short *)(uVar6 + uVar40 + lVar29 * 2) * iVar31 + -0x4000000 +
               *(short *)(uVar11 + uVar40 + lVar29 * 2) * param_9 >> 10;
      uVar39 = *(int *)(param_1 + 0x9da4) * iVar37 + 0x200000 + iVar35;
      uVar38 = *(int *)(param_1 + 0x9dac) * iVar42 +
               iVar37 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar35;
      uVar36 = iVar42 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar35;
      if (0x3fffffff < (uVar39 | uVar36 | uVar38)) {
        uVar39 = ~((int)uVar39 >> 0x1f) & uVar39;
        if (0x3ffffffe < (int)uVar39) {
          uVar39 = 0x3fffffff;
        }
        uVar38 = ~((int)uVar38 >> 0x1f) & uVar38;
        if (0x3ffffffe < (int)uVar38) {
          uVar38 = 0x3fffffff;
        }
        uVar36 = ~((int)uVar36 >> 0x1f) & uVar36;
        if (0x3ffffffe < (int)uVar36) {
          uVar36 = 0x3fffffff;
        }
      }
      *(char *)(param_6 + lVar29 * 4) = (char)(uVar36 >> 0x16);
      *(char *)(param_6 + 1 + lVar29 * 4) = (char)(uVar38 >> 0x16);
      *(char *)(param_6 + 2 + lVar29 * 4) = (char)(uVar39 >> 0x16);
      *(undefined1 *)(param_6 + 3 + lVar29 * 4) = 0xff;
      lVar29 = lVar29 + 1;
    } while (uVar41 - uVar32 != lVar29);
  }
code_r0x00354f0b:
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar30 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar30 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar30 * 4) = 0;
  return;
}

