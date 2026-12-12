/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2x2bgr10_full_2_c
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
  undefined1 auVar30 [32];
  long lVar31;
  ulong uVar32;
  int iVar33;
  ulong uVar34;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  ulong uVar43;
  int iVar44;
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  ulong uVar35;
  
  uVar41 = _UNK_005e4c98;
  iVar44 = _UNK_005e4978;
  iVar39 = _UNK_005e48ec;
  iVar37 = _UNK_005e48a4;
  if ((int)param_7 < 1) {
    uVar32 = 0;
  }
  else {
    iVar36 = 0x1000 - param_8;
    iVar33 = 0x1000 - param_9;
    uVar8 = *param_4;
    uVar9 = *param_2;
    uVar10 = param_2[1];
    uVar11 = *param_3;
    uVar12 = param_3[1];
    uVar13 = param_4[1];
    uVar32 = (ulong)param_7;
    uVar43 = (ulong)param_7;
    if (param_7 < 8) {
      uVar34 = 0;
    }
    else {
      uVar42 = param_6 + uVar43 * 4;
      uVar35 = 0;
      uVar34 = 0;
      if ((((uVar9 + uVar43 * 2 <= param_6 || uVar42 <= uVar9) &&
           (uVar10 + uVar43 * 2 <= param_6 || uVar42 <= uVar10)) &&
          (uVar11 + uVar43 * 2 <= param_6 || uVar42 <= uVar11)) &&
         (((uVar12 + uVar43 * 2 <= param_6 || uVar42 <= uVar12 &&
           (uVar34 = uVar35, uVar8 + uVar43 * 2 <= param_6 || uVar42 <= uVar8)) &&
          ((uVar13 + uVar43 * 2 <= param_6 || uVar42 <= uVar13 &&
           (param_1 + 0x9db4U <= param_6 || uVar42 <= param_1 + 0x9d9cU)))))) {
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
        uVar42 = 0;
        uVar38 = param_7 & 0x7ffffff8;
        uVar3 = *(undefined4 *)(param_1 + 0x9dac);
        uVar4 = *(undefined4 *)(param_1 + 0x9da8);
        uVar5 = *(undefined4 *)(param_1 + 0x9da4);
        uVar6 = *(undefined4 *)(param_1 + 0x9da0);
        uVar7 = *(undefined4 *)(param_1 + 0x9d9c);
        auVar47._4_4_ = iVar36;
        auVar47._0_4_ = iVar36;
        auVar47._8_4_ = iVar36;
        auVar47._12_4_ = iVar36;
        auVar47._16_4_ = iVar36;
        auVar47._20_4_ = iVar36;
        auVar47._24_4_ = iVar36;
        auVar47._28_4_ = iVar36;
        auVar48._4_4_ = param_8;
        auVar48._0_4_ = param_8;
        auVar48._8_4_ = param_8;
        auVar48._12_4_ = param_8;
        auVar48._16_4_ = param_8;
        auVar48._20_4_ = param_8;
        auVar48._24_4_ = param_8;
        auVar48._28_4_ = param_8;
        auVar49._4_4_ = iVar33;
        auVar49._0_4_ = iVar33;
        auVar49._8_4_ = iVar33;
        auVar49._12_4_ = iVar33;
        auVar49._16_4_ = iVar33;
        auVar49._20_4_ = iVar33;
        auVar49._24_4_ = iVar33;
        auVar49._28_4_ = iVar33;
        auVar50._4_4_ = param_9;
        auVar50._0_4_ = param_9;
        auVar50._8_4_ = param_9;
        auVar50._12_4_ = param_9;
        auVar50._16_4_ = param_9;
        auVar50._20_4_ = param_9;
        auVar50._24_4_ = param_9;
        auVar50._28_4_ = param_9;
        do {
          auVar45 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar9 + uVar42));
          auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar10 + uVar42));
          auVar46 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar12 + uVar42));
          auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar13 + uVar42));
          auVar24 = vpmulld_avx2(auVar47,auVar45);
          auVar22 = vpmulld_avx2(auVar48,auVar22);
          auVar46 = vpmulld_avx2(auVar50,auVar46);
          auVar23 = vpmulld_avx2(auVar50,auVar23);
          auVar45._0_4_ = auVar22._0_4_ + auVar24._0_4_;
          auVar45._4_4_ = auVar22._4_4_ + auVar24._4_4_;
          auVar45._8_4_ = auVar22._8_4_ + auVar24._8_4_;
          auVar45._12_4_ = auVar22._12_4_ + auVar24._12_4_;
          auVar45._16_4_ = auVar22._16_4_ + auVar24._16_4_;
          auVar45._20_4_ = auVar22._20_4_ + auVar24._20_4_;
          auVar45._24_4_ = auVar22._24_4_ + auVar24._24_4_;
          auVar45._28_4_ = auVar22._28_4_ + auVar24._28_4_;
          auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar11 + uVar42));
          auVar45 = vpsrad_avx2(auVar45,10);
          auVar52._4_4_ = uVar7;
          auVar52._0_4_ = uVar7;
          auVar52._8_4_ = uVar7;
          auVar52._12_4_ = uVar7;
          auVar52._16_4_ = uVar7;
          auVar52._20_4_ = uVar7;
          auVar52._24_4_ = uVar7;
          auVar52._28_4_ = uVar7;
          auVar45 = vpsubd_avx2(auVar45,auVar52);
          auVar26._4_4_ = uVar6;
          auVar26._0_4_ = uVar6;
          auVar26._8_4_ = uVar6;
          auVar26._12_4_ = uVar6;
          auVar26._16_4_ = uVar6;
          auVar26._20_4_ = uVar6;
          auVar26._24_4_ = uVar6;
          auVar26._28_4_ = uVar6;
          auVar24 = vpmulld_avx2(auVar45,auVar26);
          auVar25 = vpmulld_avx2(auVar49,auVar22);
          auVar45 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar8 + uVar42));
          auVar22._0_4_ = iVar39 + auVar25._0_4_ + auVar46._0_4_;
          auVar22._4_4_ = iVar39 + auVar25._4_4_ + auVar46._4_4_;
          auVar22._8_4_ = iVar39 + auVar25._8_4_ + auVar46._8_4_;
          auVar22._12_4_ = iVar39 + auVar25._12_4_ + auVar46._12_4_;
          auVar22._16_4_ = iVar39 + auVar25._16_4_ + auVar46._16_4_;
          auVar22._20_4_ = iVar39 + auVar25._20_4_ + auVar46._20_4_;
          auVar22._24_4_ = iVar39 + auVar25._24_4_ + auVar46._24_4_;
          auVar22._28_4_ = iVar39 + auVar25._28_4_ + auVar46._28_4_;
          iVar14 = iVar44 + auVar24._0_4_;
          iVar15 = iVar44 + auVar24._4_4_;
          iVar16 = iVar44 + auVar24._8_4_;
          iVar17 = iVar44 + auVar24._12_4_;
          iVar18 = iVar44 + auVar24._16_4_;
          iVar19 = iVar44 + auVar24._20_4_;
          iVar20 = iVar44 + auVar24._24_4_;
          iVar21 = iVar44 + auVar24._28_4_;
          auVar46 = vpsrad_avx2(auVar22,10);
          auVar29._4_4_ = uVar3;
          auVar29._0_4_ = uVar3;
          auVar29._8_4_ = uVar3;
          auVar29._12_4_ = uVar3;
          auVar29._16_4_ = uVar3;
          auVar29._20_4_ = uVar3;
          auVar29._24_4_ = uVar3;
          auVar29._28_4_ = uVar3;
          auVar22 = vpmulld_avx2(auVar46,auVar29);
          auVar30._4_4_ = uVar2;
          auVar30._0_4_ = uVar2;
          auVar30._8_4_ = uVar2;
          auVar30._12_4_ = uVar2;
          auVar30._16_4_ = uVar2;
          auVar30._20_4_ = uVar2;
          auVar30._24_4_ = uVar2;
          auVar30._28_4_ = uVar2;
          auVar52 = vpmulld_avx2(auVar46,auVar30);
          auVar45 = vpmulld_avx2(auVar49,auVar45);
          auVar46._0_4_ = iVar39 + auVar45._0_4_ + auVar23._0_4_;
          auVar46._4_4_ = iVar39 + auVar45._4_4_ + auVar23._4_4_;
          auVar46._8_4_ = iVar39 + auVar45._8_4_ + auVar23._8_4_;
          auVar46._12_4_ = iVar39 + auVar45._12_4_ + auVar23._12_4_;
          auVar46._16_4_ = iVar39 + auVar45._16_4_ + auVar23._16_4_;
          auVar46._20_4_ = iVar39 + auVar45._20_4_ + auVar23._20_4_;
          auVar46._24_4_ = iVar39 + auVar45._24_4_ + auVar23._24_4_;
          auVar46._28_4_ = iVar39 + auVar45._28_4_ + auVar23._28_4_;
          auVar46 = vpsrad_avx2(auVar46,10);
          auVar27._4_4_ = uVar5;
          auVar27._0_4_ = uVar5;
          auVar27._8_4_ = uVar5;
          auVar27._12_4_ = uVar5;
          auVar27._16_4_ = uVar5;
          auVar27._20_4_ = uVar5;
          auVar27._24_4_ = uVar5;
          auVar27._28_4_ = uVar5;
          auVar45 = vpmulld_avx2(auVar46,auVar27);
          auVar28._4_4_ = uVar4;
          auVar28._0_4_ = uVar4;
          auVar28._8_4_ = uVar4;
          auVar28._12_4_ = uVar4;
          auVar28._16_4_ = uVar4;
          auVar28._20_4_ = uVar4;
          auVar28._24_4_ = uVar4;
          auVar28._28_4_ = uVar4;
          auVar46 = vpmulld_avx2(auVar46,auVar28);
          auVar23._0_4_ = auVar45._0_4_ + iVar14;
          auVar23._4_4_ = auVar45._4_4_ + iVar15;
          auVar23._8_4_ = auVar45._8_4_ + iVar16;
          auVar23._12_4_ = auVar45._12_4_ + iVar17;
          auVar23._16_4_ = auVar45._16_4_ + iVar18;
          auVar23._20_4_ = auVar45._20_4_ + iVar19;
          auVar23._24_4_ = auVar45._24_4_ + iVar20;
          auVar23._28_4_ = auVar45._28_4_ + iVar21;
          auVar24._0_4_ = auVar46._0_4_ + auVar22._0_4_ + iVar14;
          auVar24._4_4_ = auVar46._4_4_ + auVar22._4_4_ + iVar15;
          auVar24._8_4_ = auVar46._8_4_ + auVar22._8_4_ + iVar16;
          auVar24._12_4_ = auVar46._12_4_ + auVar22._12_4_ + iVar17;
          auVar24._16_4_ = auVar46._16_4_ + auVar22._16_4_ + iVar18;
          auVar24._20_4_ = auVar46._20_4_ + auVar22._20_4_ + iVar19;
          auVar24._24_4_ = auVar46._24_4_ + auVar22._24_4_ + iVar20;
          auVar24._28_4_ = auVar46._28_4_ + auVar22._28_4_ + iVar21;
          auVar25._0_4_ = auVar52._0_4_ + iVar14;
          auVar25._4_4_ = auVar52._4_4_ + iVar15;
          auVar25._8_4_ = auVar52._8_4_ + iVar16;
          auVar25._12_4_ = auVar52._12_4_ + iVar17;
          auVar25._16_4_ = auVar52._16_4_ + iVar18;
          auVar25._20_4_ = auVar52._20_4_ + iVar19;
          auVar25._24_4_ = auVar52._24_4_ + iVar20;
          auVar25._28_4_ = auVar52._28_4_ + iVar21;
          auVar45 = vpor_avx2(auVar24,auVar23);
          auVar22 = vpor_avx2(auVar45,auVar25);
          auVar45 = vpminud_avx2(auVar22,auVar51);
          auVar46 = vpcmpeqd_avx2(auVar22,auVar45);
          auVar52 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar45 = vpmaxsd_avx2(auVar24,auVar52);
          auVar45 = vpminsd_avx2(auVar45,auVar51);
          auVar45 = vblendvps_avx(auVar45,auVar24,auVar46);
          auVar22 = vpmaxsd_avx2(auVar25,auVar52);
          auVar22 = vpminsd_avx2(auVar22,auVar51);
          auVar22 = vblendvps_avx(auVar22,auVar25,auVar46);
          auVar24 = vpmaxsd_avx2(auVar23,auVar52);
          auVar24 = vpminsd_avx2(auVar24,auVar51);
          auVar46 = vblendvps_avx(auVar24,auVar23,auVar46);
          auVar46 = vpsrad_avx2(auVar46,0x14);
          auVar45 = vpsrad_avx2(auVar45,10);
          auVar45 = vpand_avx2(auVar53,auVar45);
          piVar1 = (int *)(param_6 + uVar42 * 2);
          *piVar1 = (uVar41 & auVar22._0_4_) + auVar46._0_4_ + auVar45._0_4_ + iVar37;
          piVar1[1] = (uVar41 & auVar22._4_4_) + auVar46._4_4_ + auVar45._4_4_ + iVar37;
          piVar1[2] = (uVar41 & auVar22._8_4_) + auVar46._8_4_ + auVar45._8_4_ + iVar37;
          piVar1[3] = (uVar41 & auVar22._12_4_) + auVar46._12_4_ + auVar45._12_4_ + iVar37;
          piVar1[4] = (uVar41 & auVar22._16_4_) + auVar46._16_4_ + auVar45._16_4_ + iVar37;
          piVar1[5] = (uVar41 & auVar22._20_4_) + auVar46._20_4_ + auVar45._20_4_ + iVar37;
          piVar1[6] = (uVar41 & auVar22._24_4_) + auVar46._24_4_ + auVar45._24_4_ + iVar37;
          piVar1[7] = (uVar41 & auVar22._28_4_) + auVar46._28_4_ + auVar45._28_4_ + iVar37;
          uVar42 = uVar42 + 0x10;
        } while ((param_7 >> 3) << 4 != uVar42);
        uVar34 = (ulong)uVar38;
        param_6 = param_6 + (ulong)uVar38 * 4;
        if (uVar38 == param_7) goto code_r0x00375ec1;
      }
    }
    uVar42 = (ulong)(uint)((int)uVar34 * 2);
    lVar31 = 0;
    do {
      iVar37 = ((*(short *)(uVar10 + uVar42 + lVar31 * 2) * param_8 +
                 *(short *)(uVar9 + uVar42 + lVar31 * 2) * iVar36 >> 10) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar44 = *(short *)(uVar11 + uVar42 + lVar31 * 2) * iVar33 + -0x4000000 +
               *(short *)(uVar12 + uVar42 + lVar31 * 2) * param_9 >> 10;
      iVar39 = *(short *)(uVar8 + uVar42 + lVar31 * 2) * iVar33 + -0x4000000 +
               *(short *)(uVar13 + uVar42 + lVar31 * 2) * param_9 >> 10;
      uVar41 = *(int *)(param_1 + 0x9da4) * iVar39 + 0x200000 + iVar37;
      uVar40 = *(int *)(param_1 + 0x9dac) * iVar44 +
               iVar39 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar37;
      uVar38 = iVar44 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar37;
      if (0x3fffffff < (uVar41 | uVar38 | uVar40)) {
        uVar41 = ~((int)uVar41 >> 0x1f) & uVar41;
        if (0x3ffffffe < (int)uVar41) {
          uVar41 = 0x3fffffff;
        }
        uVar40 = ~((int)uVar40 >> 0x1f) & uVar40;
        if (0x3ffffffe < (int)uVar40) {
          uVar40 = 0x3fffffff;
        }
        uVar38 = ~((int)uVar38 >> 0x1f) & uVar38;
        if (0x3ffffffe < (int)uVar38) {
          uVar38 = 0x3fffffff;
        }
      }
      *(uint *)(param_6 + lVar31 * 4) =
           ((int)uVar41 >> 0x14) + -0x40000000 +
           ((int)uVar40 >> 10 & 0xfffffc00U) + (uVar38 & 0xfff00000);
      lVar31 = lVar31 + 1;
    } while (uVar43 - uVar34 != lVar31);
  }
code_r0x00375ec1:
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar32 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar32 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar32 * 4) = 0;
  return;
}

