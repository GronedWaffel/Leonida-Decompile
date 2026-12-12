/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgr48be_full_2_c
               (long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
               undefined1 (*param_6) [32],uint param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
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
  int iVar43;
  ulong uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  long lVar48;
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  
  iVar42 = _UNK_005e49f8;
  iVar39 = _UNK_005e48a4;
  iVar40 = _UNK_005e4828;
  auVar38 = _UNK_005e39c0;
  auVar37 = _UNK_005e2040;
  if (0 < (int)param_7) {
    puVar9 = (undefined1 *)*param_2;
    puVar10 = (undefined1 *)param_2[1];
    puVar11 = (undefined1 *)*param_3;
    puVar12 = (undefined1 *)param_3[1];
    puVar13 = (undefined1 *)*param_4;
    puVar14 = (undefined1 *)param_4[1];
    uVar44 = (ulong)param_7;
    iVar46 = 0x1000 - param_8;
    iVar45 = 0x1000 - param_9;
    if (param_7 < 8) {
      uVar41 = 0;
    }
    else {
      puVar1 = *param_6 + uVar44 * 6;
      if ((((param_6 < (undefined1 (*) [32])(puVar9 + uVar44 * 4) && puVar9 < puVar1) ||
           (param_6 < (undefined1 (*) [32])(puVar10 + uVar44 * 4) && puVar10 < puVar1)) ||
          (param_6 < (undefined1 (*) [32])(puVar11 + uVar44 * 4) && puVar11 < puVar1)) ||
         (((param_6 < (undefined1 (*) [32])(puVar12 + uVar44 * 4) && puVar12 < puVar1 ||
           (param_6 < (undefined1 (*) [32])(puVar13 + uVar44 * 4) && puVar13 < puVar1)) ||
          ((param_6 < (undefined1 (*) [32])(puVar14 + uVar44 * 4) && puVar14 < puVar1 ||
           (param_6 < (undefined1 (*) [32])(param_1 + 0x9db4U) &&
            (undefined1 *)(param_1 + 0x9d9cU) < puVar1)))))) {
        uVar41 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x9db0);
        auVar55._4_4_ = _UNK_005e4d94;
        auVar55._0_4_ = _UNK_005e4d94;
        auVar55._8_4_ = _UNK_005e4d94;
        auVar55._12_4_ = _UNK_005e4d94;
        auVar55._16_4_ = _UNK_005e4d94;
        auVar55._20_4_ = _UNK_005e4d94;
        auVar55._24_4_ = _UNK_005e4d94;
        auVar55._28_4_ = _UNK_005e4d94;
        auVar56._4_4_ = _UNK_005e488c;
        auVar56._0_4_ = _UNK_005e488c;
        auVar56._8_4_ = _UNK_005e488c;
        auVar56._12_4_ = _UNK_005e488c;
        auVar56._16_4_ = _UNK_005e488c;
        auVar56._20_4_ = _UNK_005e488c;
        auVar56._24_4_ = _UNK_005e488c;
        auVar56._28_4_ = _UNK_005e488c;
        uVar41 = (ulong)(param_7 & 0x7ffffff8);
        puVar1 = *param_6;
        uVar4 = *(undefined4 *)(param_1 + 0x9dac);
        uVar5 = *(undefined4 *)(param_1 + 0x9da8);
        uVar6 = *(undefined4 *)(param_1 + 0x9da4);
        uVar7 = *(undefined4 *)(param_1 + 0x9da0);
        uVar8 = *(undefined4 *)(param_1 + 0x9d9c);
        lVar48 = 0;
        auVar52._4_4_ = param_8;
        auVar52._0_4_ = param_8;
        auVar52._8_4_ = param_8;
        auVar52._12_4_ = param_8;
        auVar52._16_4_ = param_8;
        auVar52._20_4_ = param_8;
        auVar52._24_4_ = param_8;
        auVar52._28_4_ = param_8;
        auVar53._4_4_ = iVar45;
        auVar53._0_4_ = iVar45;
        auVar53._8_4_ = iVar45;
        auVar53._12_4_ = iVar45;
        auVar53._16_4_ = iVar45;
        auVar53._20_4_ = iVar45;
        auVar53._24_4_ = iVar45;
        auVar53._28_4_ = iVar45;
        auVar54._4_4_ = param_9;
        auVar54._0_4_ = param_9;
        auVar54._8_4_ = param_9;
        auVar54._12_4_ = param_9;
        auVar54._16_4_ = param_9;
        auVar54._20_4_ = param_9;
        auVar54._24_4_ = param_9;
        auVar54._28_4_ = param_9;
        do {
          auVar36._4_4_ = iVar46;
          auVar36._0_4_ = iVar46;
          auVar36._8_4_ = iVar46;
          auVar36._12_4_ = iVar46;
          auVar36._16_4_ = iVar46;
          auVar36._20_4_ = iVar46;
          auVar36._24_4_ = iVar46;
          auVar36._28_4_ = iVar46;
          auVar26 = vpmulld_avx2(auVar52,*(undefined1 (*) [32])(puVar10 + lVar48));
          auVar50 = vpmulld_avx2(auVar54,*(undefined1 (*) [32])(puVar12 + lVar48));
          auVar51 = vpmulld_avx2(auVar54,*(undefined1 (*) [32])(puVar14 + lVar48));
          auVar27 = vpmulld_avx2(auVar36,*(undefined1 (*) [32])(puVar9 + lVar48));
          auVar49._0_4_ = auVar26._0_4_ + auVar27._0_4_;
          auVar49._4_4_ = auVar26._4_4_ + auVar27._4_4_;
          auVar49._8_4_ = auVar26._8_4_ + auVar27._8_4_;
          auVar49._12_4_ = auVar26._12_4_ + auVar27._12_4_;
          auVar49._16_4_ = auVar26._16_4_ + auVar27._16_4_;
          auVar49._20_4_ = auVar26._20_4_ + auVar27._20_4_;
          auVar49._24_4_ = auVar26._24_4_ + auVar27._24_4_;
          auVar49._28_4_ = auVar26._28_4_ + auVar27._28_4_;
          auVar27 = vpmulld_avx2(auVar53,*(undefined1 (*) [32])(puVar11 + lVar48));
          auVar49 = vpsrad_avx2(auVar49,0xe);
          auVar33._4_4_ = uVar8;
          auVar33._0_4_ = uVar8;
          auVar33._8_4_ = uVar8;
          auVar33._12_4_ = uVar8;
          auVar33._16_4_ = uVar8;
          auVar33._20_4_ = uVar8;
          auVar33._24_4_ = uVar8;
          auVar33._28_4_ = uVar8;
          auVar49 = vpsubd_avx2(auVar49,auVar33);
          auVar30._4_4_ = uVar7;
          auVar30._0_4_ = uVar7;
          auVar30._8_4_ = uVar7;
          auVar30._12_4_ = uVar7;
          auVar30._16_4_ = uVar7;
          auVar30._20_4_ = uVar7;
          auVar30._24_4_ = uVar7;
          auVar30._28_4_ = uVar7;
          auVar49 = vpmulld_avx2(auVar49,auVar30);
          auVar28 = vpmulld_avx2(auVar53,*(undefined1 (*) [32])(puVar13 + lVar48));
          lVar48 = lVar48 + 0x20;
          auVar26._0_4_ = iVar39 + auVar27._0_4_ + auVar50._0_4_;
          auVar26._4_4_ = iVar39 + auVar27._4_4_ + auVar50._4_4_;
          auVar26._8_4_ = iVar39 + auVar27._8_4_ + auVar50._8_4_;
          auVar26._12_4_ = iVar39 + auVar27._12_4_ + auVar50._12_4_;
          auVar26._16_4_ = iVar39 + auVar27._16_4_ + auVar50._16_4_;
          auVar26._20_4_ = iVar39 + auVar27._20_4_ + auVar50._20_4_;
          auVar26._24_4_ = iVar39 + auVar27._24_4_ + auVar50._24_4_;
          auVar26._28_4_ = iVar39 + auVar27._28_4_ + auVar50._28_4_;
          auVar50 = vpsrad_avx2(auVar26,0xe);
          auVar34._4_4_ = uVar4;
          auVar34._0_4_ = uVar4;
          auVar34._8_4_ = uVar4;
          auVar34._12_4_ = uVar4;
          auVar34._16_4_ = uVar4;
          auVar34._20_4_ = uVar4;
          auVar34._24_4_ = uVar4;
          auVar34._28_4_ = uVar4;
          auVar26 = vpmulld_avx2(auVar50,auVar34);
          auVar35._4_4_ = uVar3;
          auVar35._0_4_ = uVar3;
          auVar35._8_4_ = uVar3;
          auVar35._12_4_ = uVar3;
          auVar35._16_4_ = uVar3;
          auVar35._20_4_ = uVar3;
          auVar35._24_4_ = uVar3;
          auVar35._28_4_ = uVar3;
          auVar27 = vpmulld_avx2(auVar50,auVar35);
          iVar43 = iVar42 + auVar49._0_4_;
          iVar47 = iVar42 + auVar49._4_4_;
          iVar20 = iVar42 + auVar49._8_4_;
          iVar21 = iVar42 + auVar49._12_4_;
          iVar22 = iVar42 + auVar49._16_4_;
          iVar23 = iVar42 + auVar49._20_4_;
          iVar24 = iVar42 + auVar49._24_4_;
          iVar25 = iVar42 + auVar49._28_4_;
          auVar50._0_4_ = iVar39 + auVar28._0_4_ + auVar51._0_4_;
          auVar50._4_4_ = iVar39 + auVar28._4_4_ + auVar51._4_4_;
          auVar50._8_4_ = iVar39 + auVar28._8_4_ + auVar51._8_4_;
          auVar50._12_4_ = iVar39 + auVar28._12_4_ + auVar51._12_4_;
          auVar50._16_4_ = iVar39 + auVar28._16_4_ + auVar51._16_4_;
          auVar50._20_4_ = iVar39 + auVar28._20_4_ + auVar51._20_4_;
          auVar50._24_4_ = iVar39 + auVar28._24_4_ + auVar51._24_4_;
          auVar50._28_4_ = iVar39 + auVar28._28_4_ + auVar51._28_4_;
          auVar50 = vpsrad_avx2(auVar50,0xe);
          auVar31._4_4_ = uVar6;
          auVar31._0_4_ = uVar6;
          auVar31._8_4_ = uVar6;
          auVar31._12_4_ = uVar6;
          auVar31._16_4_ = uVar6;
          auVar31._20_4_ = uVar6;
          auVar31._24_4_ = uVar6;
          auVar31._28_4_ = uVar6;
          auVar49 = vpmulld_avx2(auVar50,auVar31);
          auVar32._4_4_ = uVar5;
          auVar32._0_4_ = uVar5;
          auVar32._8_4_ = uVar5;
          auVar32._12_4_ = uVar5;
          auVar32._16_4_ = uVar5;
          auVar32._20_4_ = uVar5;
          auVar32._24_4_ = uVar5;
          auVar32._28_4_ = uVar5;
          auVar50 = vpmulld_avx2(auVar50,auVar32);
          auVar51._0_4_ = auVar27._0_4_ + iVar43;
          auVar51._4_4_ = auVar27._4_4_ + iVar47;
          auVar51._8_4_ = auVar27._8_4_ + iVar20;
          auVar51._12_4_ = auVar27._12_4_ + iVar21;
          auVar51._16_4_ = auVar27._16_4_ + iVar22;
          auVar51._20_4_ = auVar27._20_4_ + iVar23;
          auVar51._24_4_ = auVar27._24_4_ + iVar24;
          auVar51._28_4_ = auVar27._28_4_ + iVar25;
          auVar51 = vpsrad_avx2(auVar51,0xe);
          auVar27._0_4_ = auVar50._0_4_ + auVar26._0_4_ + iVar43;
          auVar27._4_4_ = auVar50._4_4_ + auVar26._4_4_ + iVar47;
          auVar27._8_4_ = auVar50._8_4_ + auVar26._8_4_ + iVar20;
          auVar27._12_4_ = auVar50._12_4_ + auVar26._12_4_ + iVar21;
          auVar27._16_4_ = auVar50._16_4_ + auVar26._16_4_ + iVar22;
          auVar27._20_4_ = auVar50._20_4_ + auVar26._20_4_ + iVar23;
          auVar27._24_4_ = auVar50._24_4_ + auVar26._24_4_ + iVar24;
          auVar27._28_4_ = auVar50._28_4_ + auVar26._28_4_ + iVar25;
          auVar28._0_4_ = auVar49._0_4_ + iVar43;
          auVar28._4_4_ = auVar49._4_4_ + iVar47;
          auVar28._8_4_ = auVar49._8_4_ + iVar20;
          auVar28._12_4_ = auVar49._12_4_ + iVar21;
          auVar28._16_4_ = auVar49._16_4_ + iVar22;
          auVar28._20_4_ = auVar49._20_4_ + iVar23;
          auVar28._24_4_ = auVar49._24_4_ + iVar24;
          auVar28._28_4_ = auVar49._28_4_ + iVar25;
          auVar49 = vpsrad_avx2(auVar28,0xe);
          auVar50 = vpsrad_avx2(auVar27,0xe);
          auVar17._0_4_ = iVar40 + auVar49._0_4_;
          auVar17._4_4_ = iVar40 + auVar49._4_4_;
          auVar17._8_4_ = iVar40 + auVar49._8_4_;
          auVar17._12_4_ = iVar40 + auVar49._12_4_;
          auVar17._16_4_ = iVar40 + auVar49._16_4_;
          auVar17._20_4_ = iVar40 + auVar49._20_4_;
          auVar17._24_4_ = iVar40 + auVar49._24_4_;
          auVar17._28_4_ = iVar40 + auVar49._28_4_;
          auVar26 = vpcmpgtd_avx2(auVar49,auVar56);
          auVar49 = vpminud_avx2(auVar17,auVar55);
          auVar49 = vpcmpeqd_avx2(auVar17,auVar49);
          auVar49 = vblendvps_avx(auVar26,auVar17,auVar49);
          auVar18._0_4_ = iVar40 + auVar50._0_4_;
          auVar18._4_4_ = iVar40 + auVar50._4_4_;
          auVar18._8_4_ = iVar40 + auVar50._8_4_;
          auVar18._12_4_ = iVar40 + auVar50._12_4_;
          auVar18._16_4_ = iVar40 + auVar50._16_4_;
          auVar18._20_4_ = iVar40 + auVar50._20_4_;
          auVar18._24_4_ = iVar40 + auVar50._24_4_;
          auVar18._28_4_ = iVar40 + auVar50._28_4_;
          auVar26 = vpcmpgtd_avx2(auVar50,auVar56);
          auVar27 = vpshufb_avx2(auVar49,_UNK_005e0f00);
          auVar49 = vpminud_avx2(auVar18,auVar55);
          auVar49 = vpcmpeqd_avx2(auVar18,auVar49);
          auVar49 = vblendvps_avx(auVar26,auVar18,auVar49);
          auVar19._0_4_ = iVar40 + auVar51._0_4_;
          auVar19._4_4_ = iVar40 + auVar51._4_4_;
          auVar19._8_4_ = iVar40 + auVar51._8_4_;
          auVar19._12_4_ = iVar40 + auVar51._12_4_;
          auVar19._16_4_ = iVar40 + auVar51._16_4_;
          auVar19._20_4_ = iVar40 + auVar51._20_4_;
          auVar19._24_4_ = iVar40 + auVar51._24_4_;
          auVar19._28_4_ = iVar40 + auVar51._28_4_;
          auVar50 = vpcmpgtd_avx2(auVar51,auVar56);
          auVar51 = vpminud_avx2(auVar19,auVar55);
          auVar26 = vpblendw_avx2(auVar49,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar49 = vpcmpeqd_avx2(auVar19,auVar51);
          auVar49 = vblendvps_avx(auVar50,auVar19,auVar49);
          auVar49 = vpblendw_avx2(auVar49,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar49 = vpackusdw_avx2(auVar49,auVar26);
          auVar26 = vpshufd_avx2(auVar27,0xe8);
          auVar50 = vpermq_avx2(auVar49,0xd8);
          auVar51 = vpermq_avx2(auVar49,0x85);
          auVar28 = vpermq_avx2(auVar26,0xe8);
          auVar16 = vpunpckhwd_avx(auVar49._16_16_,auVar50._0_16_);
          auVar16 = vpshufb_avx(auVar16,_UNK_005b0c20);
          auVar49 = vpshufb_avx2(auVar50,auVar38);
          auVar26 = vpshufb_avx2(auVar51,auVar38);
          auVar15 = vpshufd_avx(auVar28._0_16_,0xfa);
          auVar49 = vpblendw_avx2(auVar26,auVar49,0x6d);
          auVar16 = vpblendw_avx(auVar16,auVar15,0x92);
          auVar26 = vpermd_avx2(_UNK_005e1b00,auVar27);
          auVar49 = vpblendvb_avx2(auVar26,auVar49,_UNK_005e1860);
          auVar16 = vpshufb_avx(auVar16,auVar37._0_16_);
          auVar49 = vpshufb_avx2(auVar49,auVar37);
          *(undefined1 (*) [16])param_6[1] = auVar16;
          *param_6 = auVar49;
          param_6 = (undefined1 (*) [32])(param_6[1] + 0x10);
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar48);
        param_6 = (undefined1 (*) [32])(puVar1 + uVar41 * 6);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
      }
    }
    lVar48 = 0;
    do {
      iVar47 = ((*(int *)(puVar10 + (uVar41 * 2 + lVar48 * 2) * 2) * param_8 +
                 *(int *)(puVar9 + (uVar41 * 2 + lVar48 * 2) * 2) * iVar46 >> 0xe) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar42 = *(int *)(puVar11 + (uVar41 * 2 + lVar48 * 2) * 2) * iVar45 + -0x40000000 +
               *(int *)(puVar12 + (uVar41 * 2 + lVar48 * 2) * 2) * param_9 >> 0xe;
      iVar40 = *(int *)(param_1 + 0x9da4);
      iVar39 = *(int *)(puVar13 + (uVar41 * 2 + lVar48 * 2) * 2) * iVar45 + -0x40000000 +
               *(int *)(puVar14 + (uVar41 * 2 + lVar48 * 2) * 2) * param_9 >> 0xe;
      iVar43 = iVar42 * *(int *)(param_1 + 0x9db0) + -0x1fffe000 + iVar47 >> 0xe;
      sVar29 = -(ushort)(-0x8001 < iVar43);
      if ((short)iVar43 == iVar43) {
        sVar29 = (short)iVar43 + -0x8000;
      }
      iVar42 = iVar39 * *(int *)(param_1 + 0x9da8) + -0x1fffe000 + iVar47 +
               *(int *)(param_1 + 0x9dac) * iVar42 >> 0xe;
      uVar2 = swap_bytes(sVar29);
      *(undefined2 *)*param_6 = uVar2;
      sVar29 = -(ushort)(-0x8001 < iVar42);
      if ((short)iVar42 == iVar42) {
        sVar29 = (short)iVar42 + -0x8000;
      }
      iVar40 = iVar40 * iVar39 + -0x1fffe000 + iVar47 >> 0xe;
      uVar2 = swap_bytes(sVar29);
      *(undefined2 *)(*param_6 + 2) = uVar2;
      sVar29 = -(ushort)(-0x8001 < iVar40);
      if ((short)iVar40 == iVar40) {
        sVar29 = (short)iVar40 + -0x8000;
      }
      lVar48 = lVar48 + 1;
      uVar2 = swap_bytes(sVar29);
      *(undefined2 *)(*param_6 + 4) = uVar2;
      param_6 = (undefined1 (*) [32])(*param_6 + 6);
    } while (uVar44 - uVar41 != lVar48);
  }
  return;
}

