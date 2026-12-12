/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgbx64le_full_2_c
               (long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
               ulong param_6,uint param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  short sVar29;
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  int iVar39;
  int iVar40;
  ulong uVar41;
  int iVar42;
  ulong uVar43;
  int iVar44;
  int iVar45;
  ulong uVar46;
  long lVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [16];
  undefined1 auVar53 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  
  iVar45 = _UNK_005e49f8;
  iVar40 = _UNK_005e48a4;
  iVar39 = _UNK_005e4828;
  auVar38 = _UNK_005e0be0;
  auVar37 = _UNK_005e0900;
  auVar52 = in_ZMM3._0_16_;
  if ((int)param_7 < 1) {
    return;
  }
  uVar7 = *param_2;
  uVar8 = param_2[1];
  iVar44 = 0x1000 - param_9;
  uVar9 = *param_3;
  uVar10 = param_3[1];
  uVar11 = *param_4;
  uVar12 = param_4[1];
  uVar43 = (ulong)param_7;
  iVar42 = 0x1000 - param_8;
  if (7 < param_7) {
    uVar46 = param_6 + uVar43 * 8;
    if ((((uVar7 + uVar43 * 4 <= param_6 || uVar46 <= uVar7) &&
         (uVar8 + uVar43 * 4 <= param_6 || uVar46 <= uVar8)) &&
        (uVar9 + uVar43 * 4 <= param_6 || uVar46 <= uVar9)) &&
       (((uVar10 + uVar43 * 4 <= param_6 || uVar46 <= uVar10 &&
         (uVar11 + uVar43 * 4 <= param_6 || uVar46 <= uVar11)) &&
        ((uVar12 + uVar43 * 4 <= param_6 || uVar46 <= uVar12 &&
         (param_1 + 0x9db4U <= param_6 || uVar46 <= param_1 + 0x9d9cU)))))) {
      uVar1 = *(undefined4 *)(param_1 + 0x9db0);
      auVar59._4_4_ = _UNK_005e4d94;
      auVar59._0_4_ = _UNK_005e4d94;
      auVar59._8_4_ = _UNK_005e4d94;
      auVar59._12_4_ = _UNK_005e4d94;
      auVar59._16_4_ = _UNK_005e4d94;
      auVar59._20_4_ = _UNK_005e4d94;
      auVar59._24_4_ = _UNK_005e4d94;
      auVar59._28_4_ = _UNK_005e4d94;
      auVar60._4_4_ = _UNK_005e488c;
      auVar60._0_4_ = _UNK_005e488c;
      auVar60._8_4_ = _UNK_005e488c;
      auVar60._12_4_ = _UNK_005e488c;
      auVar60._16_4_ = _UNK_005e488c;
      auVar60._20_4_ = _UNK_005e488c;
      auVar60._24_4_ = _UNK_005e488c;
      auVar60._28_4_ = _UNK_005e488c;
      uVar41 = (ulong)(param_7 & 0x7ffffff8);
      uVar46 = param_6 + uVar41 * 8;
      uVar2 = *(undefined4 *)(param_1 + 0x9dac);
      uVar3 = *(undefined4 *)(param_1 + 0x9da8);
      uVar4 = *(undefined4 *)(param_1 + 0x9da4);
      uVar5 = *(undefined4 *)(param_1 + 0x9da0);
      uVar6 = *(undefined4 *)(param_1 + 0x9d9c);
      auVar56._4_4_ = param_8;
      auVar56._0_4_ = param_8;
      auVar56._8_4_ = param_8;
      auVar56._12_4_ = param_8;
      auVar56._16_4_ = param_8;
      auVar56._20_4_ = param_8;
      auVar56._24_4_ = param_8;
      auVar56._28_4_ = param_8;
      auVar57._4_4_ = iVar44;
      auVar57._0_4_ = iVar44;
      auVar57._8_4_ = iVar44;
      auVar57._12_4_ = iVar44;
      auVar57._16_4_ = iVar44;
      auVar57._20_4_ = iVar44;
      auVar57._24_4_ = iVar44;
      auVar57._28_4_ = iVar44;
      lVar47 = 0;
      auVar58._4_4_ = param_9;
      auVar58._0_4_ = param_9;
      auVar58._8_4_ = param_9;
      auVar58._12_4_ = param_9;
      auVar58._16_4_ = param_9;
      auVar58._20_4_ = param_9;
      auVar58._24_4_ = param_9;
      auVar58._28_4_ = param_9;
      do {
        auVar32._4_4_ = iVar42;
        auVar32._0_4_ = iVar42;
        auVar32._8_4_ = iVar42;
        auVar32._12_4_ = iVar42;
        auVar32._16_4_ = iVar42;
        auVar32._20_4_ = iVar42;
        auVar32._24_4_ = iVar42;
        auVar32._28_4_ = iVar42;
        auVar25 = vpmulld_avx2(auVar56,*(undefined1 (*) [32])(uVar8 + lVar47));
        auVar53 = vpmulld_avx2(auVar58,*(undefined1 (*) [32])(uVar10 + lVar47));
        auVar55 = vpmulld_avx2(auVar58,*(undefined1 (*) [32])(uVar12 + lVar47));
        auVar26 = vpmulld_avx2(auVar32,*(undefined1 (*) [32])(uVar7 + lVar47));
        auVar50._0_4_ = auVar25._0_4_ + auVar26._0_4_;
        auVar50._4_4_ = auVar25._4_4_ + auVar26._4_4_;
        auVar50._8_4_ = auVar25._8_4_ + auVar26._8_4_;
        auVar50._12_4_ = auVar25._12_4_ + auVar26._12_4_;
        auVar50._16_4_ = auVar25._16_4_ + auVar26._16_4_;
        auVar50._20_4_ = auVar25._20_4_ + auVar26._20_4_;
        auVar50._24_4_ = auVar25._24_4_ + auVar26._24_4_;
        auVar50._28_4_ = auVar25._28_4_ + auVar26._28_4_;
        auVar26 = vpmulld_avx2(auVar57,*(undefined1 (*) [32])(uVar9 + lVar47));
        auVar50 = vpsrad_avx2(auVar50,0xe);
        auVar33._4_4_ = uVar6;
        auVar33._0_4_ = uVar6;
        auVar33._8_4_ = uVar6;
        auVar33._12_4_ = uVar6;
        auVar33._16_4_ = uVar6;
        auVar33._20_4_ = uVar6;
        auVar33._24_4_ = uVar6;
        auVar33._28_4_ = uVar6;
        auVar50 = vpsubd_avx2(auVar50,auVar33);
        auVar34._4_4_ = uVar5;
        auVar34._0_4_ = uVar5;
        auVar34._8_4_ = uVar5;
        auVar34._12_4_ = uVar5;
        auVar34._16_4_ = uVar5;
        auVar34._20_4_ = uVar5;
        auVar34._24_4_ = uVar5;
        auVar34._28_4_ = uVar5;
        auVar50 = vpmulld_avx2(auVar50,auVar34);
        auVar27 = vpmulld_avx2(auVar57,*(undefined1 (*) [32])(uVar11 + lVar47));
        auVar25._0_4_ = iVar40 + auVar26._0_4_ + auVar53._0_4_;
        auVar25._4_4_ = iVar40 + auVar26._4_4_ + auVar53._4_4_;
        auVar25._8_4_ = iVar40 + auVar26._8_4_ + auVar53._8_4_;
        auVar25._12_4_ = iVar40 + auVar26._12_4_ + auVar53._12_4_;
        auVar25._16_4_ = iVar40 + auVar26._16_4_ + auVar53._16_4_;
        auVar25._20_4_ = iVar40 + auVar26._20_4_ + auVar53._20_4_;
        auVar25._24_4_ = iVar40 + auVar26._24_4_ + auVar53._24_4_;
        auVar25._28_4_ = iVar40 + auVar26._28_4_ + auVar53._28_4_;
        auVar53 = vpsrad_avx2(auVar25,0xe);
        auVar35._4_4_ = uVar2;
        auVar35._0_4_ = uVar2;
        auVar35._8_4_ = uVar2;
        auVar35._12_4_ = uVar2;
        auVar35._16_4_ = uVar2;
        auVar35._20_4_ = uVar2;
        auVar35._24_4_ = uVar2;
        auVar35._28_4_ = uVar2;
        auVar25 = vpmulld_avx2(auVar53,auVar35);
        auVar36._4_4_ = uVar1;
        auVar36._0_4_ = uVar1;
        auVar36._8_4_ = uVar1;
        auVar36._12_4_ = uVar1;
        auVar36._16_4_ = uVar1;
        auVar36._20_4_ = uVar1;
        auVar36._24_4_ = uVar1;
        auVar36._28_4_ = uVar1;
        auVar28 = vpmulld_avx2(auVar53,auVar36);
        iVar15 = iVar45 + auVar50._0_4_;
        iVar18 = iVar45 + auVar50._4_4_;
        iVar19 = iVar45 + auVar50._8_4_;
        iVar20 = iVar45 + auVar50._12_4_;
        iVar21 = iVar45 + auVar50._16_4_;
        iVar22 = iVar45 + auVar50._20_4_;
        iVar23 = iVar45 + auVar50._24_4_;
        iVar24 = iVar45 + auVar50._28_4_;
        auVar53._0_4_ = iVar40 + auVar27._0_4_ + auVar55._0_4_;
        auVar53._4_4_ = iVar40 + auVar27._4_4_ + auVar55._4_4_;
        auVar53._8_4_ = iVar40 + auVar27._8_4_ + auVar55._8_4_;
        auVar53._12_4_ = iVar40 + auVar27._12_4_ + auVar55._12_4_;
        auVar53._16_4_ = iVar40 + auVar27._16_4_ + auVar55._16_4_;
        auVar53._20_4_ = iVar40 + auVar27._20_4_ + auVar55._20_4_;
        auVar53._24_4_ = iVar40 + auVar27._24_4_ + auVar55._24_4_;
        auVar53._28_4_ = iVar40 + auVar27._28_4_ + auVar55._28_4_;
        auVar53 = vpsrad_avx2(auVar53,0xe);
        auVar30._4_4_ = uVar4;
        auVar30._0_4_ = uVar4;
        auVar30._8_4_ = uVar4;
        auVar30._12_4_ = uVar4;
        auVar30._16_4_ = uVar4;
        auVar30._20_4_ = uVar4;
        auVar30._24_4_ = uVar4;
        auVar30._28_4_ = uVar4;
        auVar50 = vpmulld_avx2(auVar53,auVar30);
        auVar31._4_4_ = uVar3;
        auVar31._0_4_ = uVar3;
        auVar31._8_4_ = uVar3;
        auVar31._12_4_ = uVar3;
        auVar31._16_4_ = uVar3;
        auVar31._20_4_ = uVar3;
        auVar31._24_4_ = uVar3;
        auVar31._28_4_ = uVar3;
        auVar53 = vpmulld_avx2(auVar53,auVar31);
        auVar55._0_4_ = auVar50._0_4_ + iVar15;
        auVar55._4_4_ = auVar50._4_4_ + iVar18;
        auVar55._8_4_ = auVar50._8_4_ + iVar19;
        auVar55._12_4_ = auVar50._12_4_ + iVar20;
        auVar55._16_4_ = auVar50._16_4_ + iVar21;
        auVar55._20_4_ = auVar50._20_4_ + iVar22;
        auVar55._24_4_ = auVar50._24_4_ + iVar23;
        auVar55._28_4_ = auVar50._28_4_ + iVar24;
        auVar26._0_4_ = auVar53._0_4_ + auVar25._0_4_ + iVar15;
        auVar26._4_4_ = auVar53._4_4_ + auVar25._4_4_ + iVar18;
        auVar26._8_4_ = auVar53._8_4_ + auVar25._8_4_ + iVar19;
        auVar26._12_4_ = auVar53._12_4_ + auVar25._12_4_ + iVar20;
        auVar26._16_4_ = auVar53._16_4_ + auVar25._16_4_ + iVar21;
        auVar26._20_4_ = auVar53._20_4_ + auVar25._20_4_ + iVar22;
        auVar26._24_4_ = auVar53._24_4_ + auVar25._24_4_ + iVar23;
        auVar26._28_4_ = auVar53._28_4_ + auVar25._28_4_ + iVar24;
        auVar27._0_4_ = auVar28._0_4_ + iVar15;
        auVar27._4_4_ = auVar28._4_4_ + iVar18;
        auVar27._8_4_ = auVar28._8_4_ + iVar19;
        auVar27._12_4_ = auVar28._12_4_ + iVar20;
        auVar27._16_4_ = auVar28._16_4_ + iVar21;
        auVar27._20_4_ = auVar28._20_4_ + iVar22;
        auVar27._24_4_ = auVar28._24_4_ + iVar23;
        auVar27._28_4_ = auVar28._28_4_ + iVar24;
        auVar55 = vpsrad_avx2(auVar55,0xe);
        auVar50 = vpsrad_avx2(auVar27,0xe);
        auVar53 = vpsrad_avx2(auVar26,0xe);
        auVar28._0_4_ = iVar39 + auVar50._0_4_;
        auVar28._4_4_ = iVar39 + auVar50._4_4_;
        auVar28._8_4_ = iVar39 + auVar50._8_4_;
        auVar28._12_4_ = iVar39 + auVar50._12_4_;
        auVar28._16_4_ = iVar39 + auVar50._16_4_;
        auVar28._20_4_ = iVar39 + auVar50._20_4_;
        auVar28._24_4_ = iVar39 + auVar50._24_4_;
        auVar28._28_4_ = iVar39 + auVar50._28_4_;
        auVar25 = vpcmpgtd_avx2(auVar50,auVar60);
        auVar50 = vpminud_avx2(auVar28,auVar59);
        auVar50 = vpcmpeqd_avx2(auVar28,auVar50);
        auVar50 = vblendvps_avx(auVar25,auVar28,auVar50);
        auVar26 = vpshufb_avx2(auVar50,_UNK_005e3080);
        auVar16._0_4_ = iVar39 + auVar53._0_4_;
        auVar16._4_4_ = iVar39 + auVar53._4_4_;
        auVar16._8_4_ = iVar39 + auVar53._8_4_;
        auVar16._12_4_ = iVar39 + auVar53._12_4_;
        auVar16._16_4_ = iVar39 + auVar53._16_4_;
        auVar16._20_4_ = iVar39 + auVar53._20_4_;
        auVar16._24_4_ = iVar39 + auVar53._24_4_;
        auVar16._28_4_ = iVar39 + auVar53._28_4_;
        auVar25 = vpcmpgtd_avx2(auVar53,auVar60);
        auVar50 = vpminud_avx2(auVar16,auVar59);
        auVar50 = vpcmpeqd_avx2(auVar16,auVar50);
        auVar50 = vblendvps_avx(auVar25,auVar16,auVar50);
        auVar17._0_4_ = iVar39 + auVar55._0_4_;
        auVar17._4_4_ = iVar39 + auVar55._4_4_;
        auVar17._8_4_ = iVar39 + auVar55._8_4_;
        auVar17._12_4_ = iVar39 + auVar55._12_4_;
        auVar17._16_4_ = iVar39 + auVar55._16_4_;
        auVar17._20_4_ = iVar39 + auVar55._20_4_;
        auVar17._24_4_ = iVar39 + auVar55._24_4_;
        auVar17._28_4_ = iVar39 + auVar55._28_4_;
        auVar53 = vpcmpgtd_avx2(auVar55,auVar60);
        auVar55 = vpminud_avx2(auVar17,auVar59);
        auVar25 = vpblendw_avx2(auVar50,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar50 = vpcmpeqd_avx2(auVar17,auVar55);
        auVar50 = vblendvps_avx(auVar53,auVar17,auVar50);
        auVar53 = vpblendw_avx2(auVar50,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar55 = vpermq_avx2(auVar26,0xe8);
        auVar50 = vpackusdw_avx2(auVar53,auVar25);
        auVar52 = vpcmpeqd_avx(auVar53._0_16_,auVar53._0_16_);
        auVar51._16_16_ = ZEXT116(0) * auVar55._16_16_ | ZEXT116(1) * auVar52;
        auVar51._0_16_ = ZEXT116(0) * auVar52 | ZEXT116(1) * auVar55._0_16_;
        auVar25 = vpermq_avx2(auVar50,0x44);
        auVar53 = vpermq_avx2(auVar50,0xee);
        auVar55 = vpermq_avx2(auVar51,0x88);
        auVar26 = vpermq_avx2(auVar51,0xdd);
        auVar50 = vpshufb_avx2(auVar25,auVar38);
        auVar25 = vpshufb_avx2(auVar53,auVar38);
        auVar52 = auVar25._0_16_;
        auVar53 = vpshufb_avx2(auVar26,auVar37);
        auVar55 = vpshufb_avx2(auVar55,auVar37);
        auVar50 = vpblendd_avx2(auVar50,auVar55,0xaa);
        auVar25 = vpblendd_avx2(auVar25,auVar53,0xaa);
        *(undefined1 (*) [32])(param_6 + 0x20 + lVar47 * 2) = auVar25;
        *(undefined1 (*) [32])(param_6 + lVar47 * 2) = auVar50;
        lVar47 = lVar47 + 0x20;
      } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar47);
      if ((param_7 & 0x7ffffff8) == param_7) {
        return;
      }
      goto code_r0x0035aecf;
    }
  }
  uVar41 = 0;
  uVar46 = param_6;
code_r0x0035aecf:
  iVar39 = _UNK_005e4828;
  auVar48._4_4_ = _UNK_005e4a6c;
  auVar48._0_4_ = _UNK_005e4a6c;
  auVar48._8_4_ = _UNK_005e4a6c;
  auVar48._12_4_ = _UNK_005e4a6c;
  auVar49._4_4_ = _UNK_005e4a24;
  auVar49._0_4_ = _UNK_005e4a24;
  auVar49._8_4_ = _UNK_005e4a24;
  auVar49._12_4_ = _UNK_005e4a24;
  auVar52 = vpcmpeqd_avx(auVar52,auVar52);
  lVar47 = 0;
  do {
    iVar45 = ((*(int *)(uVar8 + uVar41 * 4 + lVar47 * 4) * param_8 +
               *(int *)(uVar7 + uVar41 * 4 + lVar47 * 4) * iVar42 >> 0xe) -
             *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
    iVar40 = (*(int *)(uVar9 + uVar41 * 4 + lVar47 * 4) * iVar44 + -0x40000000 +
              *(int *)(uVar10 + uVar41 * 4 + lVar47 * 4) * param_9 >> 0xe) *
             *(int *)(param_1 + 0x9db0) + -0x1fffe000 + iVar45 >> 0xe;
    auVar54 = vpsrad_avx(ZEXT416((uint)((*(int *)(uVar11 + uVar41 * 4 + lVar47 * 4) * iVar44 +
                                         -0x40000000 +
                                         *(int *)(uVar12 + uVar41 * 4 + lVar47 * 4) * param_9 >> 0xe
                                        ) * *(int *)(param_1 + 0x9da4) + -0x1fffe000 + iVar45)),0xe)
    ;
    auVar13._0_4_ = auVar54._0_4_ + iVar39;
    auVar13._4_4_ = auVar54._4_4_ + iVar39;
    auVar13._8_4_ = auVar54._8_4_ + iVar39;
    auVar13._12_4_ = auVar54._12_4_ + iVar39;
    auVar54 = vpcmpgtd_avx(auVar49,auVar54);
    auVar14 = vpmaxud_avx(auVar13,auVar48);
    sVar29 = -(ushort)(-0x8001 < iVar40);
    if ((short)iVar40 == iVar40) {
      sVar29 = (short)iVar40 + -0x8000;
    }
    auVar14 = vpcmpeqd_avx(auVar13,auVar14);
    auVar13 = vblendvps_avx(auVar13,auVar54 ^ auVar52,auVar14);
    auVar13 = vpshuflw_avx(auVar13,0xe8);
    *(int *)(uVar46 + lVar47 * 8) = auVar13._0_4_;
    *(short *)(uVar46 + 4 + lVar47 * 8) = sVar29;
    *(undefined2 *)(uVar46 + 6 + lVar47 * 8) = 0xffff;
    lVar47 = lVar47 + 1;
  } while (uVar43 - uVar41 != lVar47);
  return;
}

