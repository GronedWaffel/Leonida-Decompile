/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2x2rgb10_full_2_c
               (long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
               ulong param_6,uint param_7,int param_8,int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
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
  undefined1 auVar29 [32];
  long lVar30;
  ulong uVar31;
  int iVar32;
  ulong uVar33;
  int iVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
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
  ulong uVar34;
  
  uVar40 = _UNK_005e4c98;
  iVar43 = _UNK_005e4978;
  iVar38 = _UNK_005e48ec;
  iVar36 = _UNK_005e48a4;
  if ((int)param_7 < 1) {
    uVar31 = 0;
  }
  else {
    iVar35 = 0x1000 - param_8;
    iVar32 = 0x1000 - param_9;
    uVar8 = *param_4;
    uVar9 = *param_2;
    uVar10 = param_2[1];
    uVar11 = *param_3;
    uVar12 = param_3[1];
    uVar13 = param_4[1];
    uVar31 = (ulong)param_7;
    uVar42 = (ulong)param_7;
    if (param_7 < 8) {
      uVar33 = 0;
    }
    else {
      uVar41 = param_6 + uVar42 * 4;
      uVar34 = 0;
      uVar33 = 0;
      if ((((uVar9 + uVar42 * 2 <= param_6 || uVar41 <= uVar9) &&
           (uVar10 + uVar42 * 2 <= param_6 || uVar41 <= uVar10)) &&
          (uVar11 + uVar42 * 2 <= param_6 || uVar41 <= uVar11)) &&
         (((uVar12 + uVar42 * 2 <= param_6 || uVar41 <= uVar12 &&
           (uVar33 = uVar34, uVar8 + uVar42 * 2 <= param_6 || uVar41 <= uVar8)) &&
          ((uVar13 + uVar42 * 2 <= param_6 || uVar41 <= uVar13 &&
           (param_1 + 0x9db4U <= param_6 || uVar41 <= param_1 + 0x9d9cU)))))) {
        uVar2 = *(undefined4 *)(param_1 + 0x9db0);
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
        uVar37 = param_7 & 0x7ffffff8;
        uVar3 = *(undefined4 *)(param_1 + 0x9dac);
        uVar4 = *(undefined4 *)(param_1 + 0x9da8);
        uVar5 = *(undefined4 *)(param_1 + 0x9da4);
        uVar6 = *(undefined4 *)(param_1 + 0x9da0);
        uVar7 = *(undefined4 *)(param_1 + 0x9d9c);
        auVar47._4_4_ = iVar35;
        auVar47._0_4_ = iVar35;
        auVar47._8_4_ = iVar35;
        auVar47._12_4_ = iVar35;
        auVar47._16_4_ = iVar35;
        auVar47._20_4_ = iVar35;
        auVar47._24_4_ = iVar35;
        auVar47._28_4_ = iVar35;
        auVar48._4_4_ = param_8;
        auVar48._0_4_ = param_8;
        auVar48._8_4_ = param_8;
        auVar48._12_4_ = param_8;
        auVar48._16_4_ = param_8;
        auVar48._20_4_ = param_8;
        auVar48._24_4_ = param_8;
        auVar48._28_4_ = param_8;
        auVar49._4_4_ = iVar32;
        auVar49._0_4_ = iVar32;
        auVar49._8_4_ = iVar32;
        auVar49._12_4_ = iVar32;
        auVar49._16_4_ = iVar32;
        auVar49._20_4_ = iVar32;
        auVar49._24_4_ = iVar32;
        auVar49._28_4_ = iVar32;
        auVar50._4_4_ = param_9;
        auVar50._0_4_ = param_9;
        auVar50._8_4_ = param_9;
        auVar50._12_4_ = param_9;
        auVar50._16_4_ = param_9;
        auVar50._20_4_ = param_9;
        auVar50._24_4_ = param_9;
        auVar50._28_4_ = param_9;
        do {
          auVar44 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar9 + uVar41));
          auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar10 + uVar41));
          auVar46 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar12 + uVar41));
          auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar13 + uVar41));
          auVar24 = vpmulld_avx2(auVar47,auVar44);
          auVar22 = vpmulld_avx2(auVar48,auVar22);
          auVar46 = vpmulld_avx2(auVar50,auVar46);
          auVar23 = vpmulld_avx2(auVar50,auVar23);
          auVar44._0_4_ = auVar22._0_4_ + auVar24._0_4_;
          auVar44._4_4_ = auVar22._4_4_ + auVar24._4_4_;
          auVar44._8_4_ = auVar22._8_4_ + auVar24._8_4_;
          auVar44._12_4_ = auVar22._12_4_ + auVar24._12_4_;
          auVar44._16_4_ = auVar22._16_4_ + auVar24._16_4_;
          auVar44._20_4_ = auVar22._20_4_ + auVar24._20_4_;
          auVar44._24_4_ = auVar22._24_4_ + auVar24._24_4_;
          auVar44._28_4_ = auVar22._28_4_ + auVar24._28_4_;
          auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar11 + uVar41));
          auVar44 = vpsrad_avx2(auVar44,10);
          auVar52._4_4_ = uVar7;
          auVar52._0_4_ = uVar7;
          auVar52._8_4_ = uVar7;
          auVar52._12_4_ = uVar7;
          auVar52._16_4_ = uVar7;
          auVar52._20_4_ = uVar7;
          auVar52._24_4_ = uVar7;
          auVar52._28_4_ = uVar7;
          auVar44 = vpsubd_avx2(auVar44,auVar52);
          auVar25._4_4_ = uVar6;
          auVar25._0_4_ = uVar6;
          auVar25._8_4_ = uVar6;
          auVar25._12_4_ = uVar6;
          auVar25._16_4_ = uVar6;
          auVar25._20_4_ = uVar6;
          auVar25._24_4_ = uVar6;
          auVar25._28_4_ = uVar6;
          auVar24 = vpmulld_avx2(auVar44,auVar25);
          auVar45 = vpmulld_avx2(auVar49,auVar22);
          auVar44 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar8 + uVar41));
          auVar22._0_4_ = iVar38 + auVar45._0_4_ + auVar46._0_4_;
          auVar22._4_4_ = iVar38 + auVar45._4_4_ + auVar46._4_4_;
          auVar22._8_4_ = iVar38 + auVar45._8_4_ + auVar46._8_4_;
          auVar22._12_4_ = iVar38 + auVar45._12_4_ + auVar46._12_4_;
          auVar22._16_4_ = iVar38 + auVar45._16_4_ + auVar46._16_4_;
          auVar22._20_4_ = iVar38 + auVar45._20_4_ + auVar46._20_4_;
          auVar22._24_4_ = iVar38 + auVar45._24_4_ + auVar46._24_4_;
          auVar22._28_4_ = iVar38 + auVar45._28_4_ + auVar46._28_4_;
          iVar14 = iVar43 + auVar24._0_4_;
          iVar15 = iVar43 + auVar24._4_4_;
          iVar16 = iVar43 + auVar24._8_4_;
          iVar17 = iVar43 + auVar24._12_4_;
          iVar18 = iVar43 + auVar24._16_4_;
          iVar19 = iVar43 + auVar24._20_4_;
          iVar20 = iVar43 + auVar24._24_4_;
          iVar21 = iVar43 + auVar24._28_4_;
          auVar46 = vpsrad_avx2(auVar22,10);
          auVar28._4_4_ = uVar3;
          auVar28._0_4_ = uVar3;
          auVar28._8_4_ = uVar3;
          auVar28._12_4_ = uVar3;
          auVar28._16_4_ = uVar3;
          auVar28._20_4_ = uVar3;
          auVar28._24_4_ = uVar3;
          auVar28._28_4_ = uVar3;
          auVar22 = vpmulld_avx2(auVar46,auVar28);
          auVar29._4_4_ = uVar2;
          auVar29._0_4_ = uVar2;
          auVar29._8_4_ = uVar2;
          auVar29._12_4_ = uVar2;
          auVar29._16_4_ = uVar2;
          auVar29._20_4_ = uVar2;
          auVar29._24_4_ = uVar2;
          auVar29._28_4_ = uVar2;
          auVar52 = vpmulld_avx2(auVar46,auVar29);
          auVar44 = vpmulld_avx2(auVar49,auVar44);
          auVar46._0_4_ = iVar38 + auVar44._0_4_ + auVar23._0_4_;
          auVar46._4_4_ = iVar38 + auVar44._4_4_ + auVar23._4_4_;
          auVar46._8_4_ = iVar38 + auVar44._8_4_ + auVar23._8_4_;
          auVar46._12_4_ = iVar38 + auVar44._12_4_ + auVar23._12_4_;
          auVar46._16_4_ = iVar38 + auVar44._16_4_ + auVar23._16_4_;
          auVar46._20_4_ = iVar38 + auVar44._20_4_ + auVar23._20_4_;
          auVar46._24_4_ = iVar38 + auVar44._24_4_ + auVar23._24_4_;
          auVar46._28_4_ = iVar38 + auVar44._28_4_ + auVar23._28_4_;
          auVar46 = vpsrad_avx2(auVar46,10);
          auVar26._4_4_ = uVar5;
          auVar26._0_4_ = uVar5;
          auVar26._8_4_ = uVar5;
          auVar26._12_4_ = uVar5;
          auVar26._16_4_ = uVar5;
          auVar26._20_4_ = uVar5;
          auVar26._24_4_ = uVar5;
          auVar26._28_4_ = uVar5;
          auVar44 = vpmulld_avx2(auVar46,auVar26);
          auVar27._4_4_ = uVar4;
          auVar27._0_4_ = uVar4;
          auVar27._8_4_ = uVar4;
          auVar27._12_4_ = uVar4;
          auVar27._16_4_ = uVar4;
          auVar27._20_4_ = uVar4;
          auVar27._24_4_ = uVar4;
          auVar27._28_4_ = uVar4;
          auVar46 = vpmulld_avx2(auVar46,auVar27);
          auVar23._0_4_ = auVar44._0_4_ + iVar14;
          auVar23._4_4_ = auVar44._4_4_ + iVar15;
          auVar23._8_4_ = auVar44._8_4_ + iVar16;
          auVar23._12_4_ = auVar44._12_4_ + iVar17;
          auVar23._16_4_ = auVar44._16_4_ + iVar18;
          auVar23._20_4_ = auVar44._20_4_ + iVar19;
          auVar23._24_4_ = auVar44._24_4_ + iVar20;
          auVar23._28_4_ = auVar44._28_4_ + iVar21;
          auVar24._0_4_ = auVar46._0_4_ + auVar22._0_4_ + iVar14;
          auVar24._4_4_ = auVar46._4_4_ + auVar22._4_4_ + iVar15;
          auVar24._8_4_ = auVar46._8_4_ + auVar22._8_4_ + iVar16;
          auVar24._12_4_ = auVar46._12_4_ + auVar22._12_4_ + iVar17;
          auVar24._16_4_ = auVar46._16_4_ + auVar22._16_4_ + iVar18;
          auVar24._20_4_ = auVar46._20_4_ + auVar22._20_4_ + iVar19;
          auVar24._24_4_ = auVar46._24_4_ + auVar22._24_4_ + iVar20;
          auVar24._28_4_ = auVar46._28_4_ + auVar22._28_4_ + iVar21;
          auVar45._0_4_ = auVar52._0_4_ + iVar14;
          auVar45._4_4_ = auVar52._4_4_ + iVar15;
          auVar45._8_4_ = auVar52._8_4_ + iVar16;
          auVar45._12_4_ = auVar52._12_4_ + iVar17;
          auVar45._16_4_ = auVar52._16_4_ + iVar18;
          auVar45._20_4_ = auVar52._20_4_ + iVar19;
          auVar45._24_4_ = auVar52._24_4_ + iVar20;
          auVar45._28_4_ = auVar52._28_4_ + iVar21;
          auVar44 = vpor_avx2(auVar24,auVar23);
          auVar22 = vpor_avx2(auVar44,auVar45);
          auVar44 = vpminud_avx2(auVar22,auVar51);
          auVar46 = vpcmpeqd_avx2(auVar22,auVar44);
          auVar52 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar44 = vpmaxsd_avx2(auVar24,auVar52);
          auVar44 = vpminsd_avx2(auVar44,auVar51);
          auVar44 = vblendvps_avx(auVar44,auVar24,auVar46);
          auVar22 = vpmaxsd_avx2(auVar45,auVar52);
          auVar22 = vpminsd_avx2(auVar22,auVar51);
          auVar22 = vblendvps_avx(auVar22,auVar45,auVar46);
          auVar24 = vpmaxsd_avx2(auVar23,auVar52);
          auVar24 = vpminsd_avx2(auVar24,auVar51);
          auVar45 = vpsrld_avx2(auVar22,0x14);
          auVar22 = vblendvps_avx(auVar24,auVar23,auVar46);
          auVar44 = vpsrad_avx2(auVar44,10);
          auVar44 = vpand_avx2(auVar53,auVar44);
          piVar1 = (int *)(param_6 + uVar41 * 2);
          *piVar1 = auVar44._0_4_ + auVar45._0_4_ + (uVar40 & auVar22._0_4_) + iVar36;
          piVar1[1] = auVar44._4_4_ + auVar45._4_4_ + (uVar40 & auVar22._4_4_) + iVar36;
          piVar1[2] = auVar44._8_4_ + auVar45._8_4_ + (uVar40 & auVar22._8_4_) + iVar36;
          piVar1[3] = auVar44._12_4_ + auVar45._12_4_ + (uVar40 & auVar22._12_4_) + iVar36;
          piVar1[4] = auVar44._16_4_ + auVar45._16_4_ + (uVar40 & auVar22._16_4_) + iVar36;
          piVar1[5] = auVar44._20_4_ + auVar45._20_4_ + (uVar40 & auVar22._20_4_) + iVar36;
          piVar1[6] = auVar44._24_4_ + auVar45._24_4_ + (uVar40 & auVar22._24_4_) + iVar36;
          piVar1[7] = auVar44._28_4_ + auVar45._28_4_ + (uVar40 & auVar22._28_4_) + iVar36;
          uVar41 = uVar41 + 0x10;
        } while ((param_7 >> 3) << 4 != uVar41);
        uVar33 = (ulong)uVar37;
        param_6 = param_6 + (ulong)uVar37 * 4;
        if (uVar37 == param_7) goto code_r0x00374991;
      }
    }
    uVar41 = (ulong)(uint)((int)uVar33 * 2);
    lVar30 = 0;
    do {
      iVar36 = ((*(short *)(uVar10 + uVar41 + lVar30 * 2) * param_8 +
                 *(short *)(uVar9 + uVar41 + lVar30 * 2) * iVar35 >> 10) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar43 = *(short *)(uVar11 + uVar41 + lVar30 * 2) * iVar32 + -0x4000000 +
               *(short *)(uVar12 + uVar41 + lVar30 * 2) * param_9 >> 10;
      iVar38 = *(short *)(uVar8 + uVar41 + lVar30 * 2) * iVar32 + -0x4000000 +
               *(short *)(uVar13 + uVar41 + lVar30 * 2) * param_9 >> 10;
      uVar40 = *(int *)(param_1 + 0x9da4) * iVar38 + 0x200000 + iVar36;
      uVar39 = *(int *)(param_1 + 0x9dac) * iVar43 +
               iVar38 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar36;
      uVar37 = iVar43 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar36;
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
      *(uint *)(param_6 + lVar30 * 4) =
           (uVar40 & 0xfff00000) + 0xc0000000 + ((int)uVar39 >> 10 & 0xfffffc00U) + (uVar37 >> 0x14)
      ;
      lVar30 = lVar30 + 1;
    } while (uVar42 - uVar33 != lVar30);
  }
code_r0x00374991:
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar31 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar31 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar31 * 4) = 0;
  return;
}

