/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgrx64be_full_2_c
               (long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
               ulong param_6,uint param_7,int param_8,int param_9)

{
  undefined2 uVar1;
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
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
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
  short sVar42;
  int iVar43;
  int iVar44;
  ulong uVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  long lVar49;
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  
  iVar43 = _UNK_005e49f8;
  iVar39 = _UNK_005e48a4;
  iVar40 = _UNK_005e4828;
  auVar38 = _UNK_005e2040;
  auVar37 = _UNK_005e0be0;
  auVar36 = _UNK_005e0900;
  if (0 < (int)param_7) {
    uVar8 = *param_2;
    uVar9 = param_2[1];
    uVar10 = *param_3;
    uVar11 = param_3[1];
    uVar12 = *param_4;
    uVar13 = param_4[1];
    uVar45 = (ulong)param_7;
    iVar47 = 0x1000 - param_8;
    iVar46 = 0x1000 - param_9;
    if (param_7 < 8) {
      uVar41 = 0;
    }
    else {
      uVar41 = param_6 + uVar45 * 8;
      if ((((param_6 < uVar8 + uVar45 * 4 && uVar8 < uVar41) ||
           (param_6 < uVar9 + uVar45 * 4 && uVar9 < uVar41)) ||
          (param_6 < uVar10 + uVar45 * 4 && uVar10 < uVar41)) ||
         (((param_6 < uVar11 + uVar45 * 4 && uVar11 < uVar41 ||
           (param_6 < uVar12 + uVar45 * 4 && uVar12 < uVar41)) ||
          ((param_6 < uVar13 + uVar45 * 4 && uVar13 < uVar41 ||
           (param_6 < param_1 + 0x9db4U && param_1 + 0x9d9cU < uVar41)))))) {
        uVar41 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x9db0);
        auVar56._4_4_ = _UNK_005e4d94;
        auVar56._0_4_ = _UNK_005e4d94;
        auVar56._8_4_ = _UNK_005e4d94;
        auVar56._12_4_ = _UNK_005e4d94;
        auVar56._16_4_ = _UNK_005e4d94;
        auVar56._20_4_ = _UNK_005e4d94;
        auVar56._24_4_ = _UNK_005e4d94;
        auVar56._28_4_ = _UNK_005e4d94;
        auVar57._4_4_ = _UNK_005e488c;
        auVar57._0_4_ = _UNK_005e488c;
        auVar57._8_4_ = _UNK_005e488c;
        auVar57._12_4_ = _UNK_005e488c;
        auVar57._16_4_ = _UNK_005e488c;
        auVar57._20_4_ = _UNK_005e488c;
        auVar57._24_4_ = _UNK_005e488c;
        auVar57._28_4_ = _UNK_005e488c;
        uVar41 = (ulong)(param_7 & 0x7ffffff8);
        uVar3 = *(undefined4 *)(param_1 + 0x9dac);
        uVar4 = *(undefined4 *)(param_1 + 0x9da8);
        uVar5 = *(undefined4 *)(param_1 + 0x9da4);
        uVar6 = *(undefined4 *)(param_1 + 0x9da0);
        uVar7 = *(undefined4 *)(param_1 + 0x9d9c);
        lVar49 = 0;
        auVar54._4_4_ = iVar46;
        auVar54._0_4_ = iVar46;
        auVar54._8_4_ = iVar46;
        auVar54._12_4_ = iVar46;
        auVar54._16_4_ = iVar46;
        auVar54._20_4_ = iVar46;
        auVar54._24_4_ = iVar46;
        auVar54._28_4_ = iVar46;
        auVar55._4_4_ = param_9;
        auVar55._0_4_ = param_9;
        auVar55._8_4_ = param_9;
        auVar55._12_4_ = param_9;
        auVar55._16_4_ = param_9;
        auVar55._20_4_ = param_9;
        auVar55._24_4_ = param_9;
        auVar55._28_4_ = param_9;
        do {
          auVar35._4_4_ = iVar47;
          auVar35._0_4_ = iVar47;
          auVar35._8_4_ = iVar47;
          auVar35._12_4_ = iVar47;
          auVar35._16_4_ = iVar47;
          auVar35._20_4_ = iVar47;
          auVar35._24_4_ = iVar47;
          auVar35._28_4_ = iVar47;
          auVar34._4_4_ = param_8;
          auVar34._0_4_ = param_8;
          auVar34._8_4_ = param_8;
          auVar34._12_4_ = param_8;
          auVar34._16_4_ = param_8;
          auVar34._20_4_ = param_8;
          auVar34._24_4_ = param_8;
          auVar34._28_4_ = param_8;
          auVar52 = vpmulld_avx2(auVar55,*(undefined1 (*) [32])(uVar11 + lVar49));
          auVar53 = vpmulld_avx2(auVar55,*(undefined1 (*) [32])(uVar13 + lVar49));
          auVar25 = vpmulld_avx2(auVar35,*(undefined1 (*) [32])(uVar8 + lVar49));
          auVar26 = vpmulld_avx2(auVar34,*(undefined1 (*) [32])(uVar9 + lVar49));
          auVar50._0_4_ = auVar26._0_4_ + auVar25._0_4_;
          auVar50._4_4_ = auVar26._4_4_ + auVar25._4_4_;
          auVar50._8_4_ = auVar26._8_4_ + auVar25._8_4_;
          auVar50._12_4_ = auVar26._12_4_ + auVar25._12_4_;
          auVar50._16_4_ = auVar26._16_4_ + auVar25._16_4_;
          auVar50._20_4_ = auVar26._20_4_ + auVar25._20_4_;
          auVar50._24_4_ = auVar26._24_4_ + auVar25._24_4_;
          auVar50._28_4_ = auVar26._28_4_ + auVar25._28_4_;
          auVar26 = vpmulld_avx2(auVar54,*(undefined1 (*) [32])(uVar10 + lVar49));
          auVar50 = vpsrad_avx2(auVar50,0xe);
          auVar31._4_4_ = uVar7;
          auVar31._0_4_ = uVar7;
          auVar31._8_4_ = uVar7;
          auVar31._12_4_ = uVar7;
          auVar31._16_4_ = uVar7;
          auVar31._20_4_ = uVar7;
          auVar31._24_4_ = uVar7;
          auVar31._28_4_ = uVar7;
          auVar50 = vpsubd_avx2(auVar50,auVar31);
          auVar28._4_4_ = uVar6;
          auVar28._0_4_ = uVar6;
          auVar28._8_4_ = uVar6;
          auVar28._12_4_ = uVar6;
          auVar28._16_4_ = uVar6;
          auVar28._20_4_ = uVar6;
          auVar28._24_4_ = uVar6;
          auVar28._28_4_ = uVar6;
          auVar50 = vpmulld_avx2(auVar50,auVar28);
          auVar27 = vpmulld_avx2(auVar54,*(undefined1 (*) [32])(uVar12 + lVar49));
          auVar25._0_4_ = iVar39 + auVar26._0_4_ + auVar52._0_4_;
          auVar25._4_4_ = iVar39 + auVar26._4_4_ + auVar52._4_4_;
          auVar25._8_4_ = iVar39 + auVar26._8_4_ + auVar52._8_4_;
          auVar25._12_4_ = iVar39 + auVar26._12_4_ + auVar52._12_4_;
          auVar25._16_4_ = iVar39 + auVar26._16_4_ + auVar52._16_4_;
          auVar25._20_4_ = iVar39 + auVar26._20_4_ + auVar52._20_4_;
          auVar25._24_4_ = iVar39 + auVar26._24_4_ + auVar52._24_4_;
          auVar25._28_4_ = iVar39 + auVar26._28_4_ + auVar52._28_4_;
          auVar52 = vpsrad_avx2(auVar25,0xe);
          auVar32._4_4_ = uVar3;
          auVar32._0_4_ = uVar3;
          auVar32._8_4_ = uVar3;
          auVar32._12_4_ = uVar3;
          auVar32._16_4_ = uVar3;
          auVar32._20_4_ = uVar3;
          auVar32._24_4_ = uVar3;
          auVar32._28_4_ = uVar3;
          auVar25 = vpmulld_avx2(auVar52,auVar32);
          auVar33._4_4_ = uVar2;
          auVar33._0_4_ = uVar2;
          auVar33._8_4_ = uVar2;
          auVar33._12_4_ = uVar2;
          auVar33._16_4_ = uVar2;
          auVar33._20_4_ = uVar2;
          auVar33._24_4_ = uVar2;
          auVar33._28_4_ = uVar2;
          auVar26 = vpmulld_avx2(auVar52,auVar33);
          iVar44 = iVar43 + auVar50._0_4_;
          iVar48 = iVar43 + auVar50._4_4_;
          iVar19 = iVar43 + auVar50._8_4_;
          iVar20 = iVar43 + auVar50._12_4_;
          iVar21 = iVar43 + auVar50._16_4_;
          iVar22 = iVar43 + auVar50._20_4_;
          iVar23 = iVar43 + auVar50._24_4_;
          iVar24 = iVar43 + auVar50._28_4_;
          auVar52._0_4_ = iVar39 + auVar27._0_4_ + auVar53._0_4_;
          auVar52._4_4_ = iVar39 + auVar27._4_4_ + auVar53._4_4_;
          auVar52._8_4_ = iVar39 + auVar27._8_4_ + auVar53._8_4_;
          auVar52._12_4_ = iVar39 + auVar27._12_4_ + auVar53._12_4_;
          auVar52._16_4_ = iVar39 + auVar27._16_4_ + auVar53._16_4_;
          auVar52._20_4_ = iVar39 + auVar27._20_4_ + auVar53._20_4_;
          auVar52._24_4_ = iVar39 + auVar27._24_4_ + auVar53._24_4_;
          auVar52._28_4_ = iVar39 + auVar27._28_4_ + auVar53._28_4_;
          auVar52 = vpsrad_avx2(auVar52,0xe);
          auVar29._4_4_ = uVar5;
          auVar29._0_4_ = uVar5;
          auVar29._8_4_ = uVar5;
          auVar29._12_4_ = uVar5;
          auVar29._16_4_ = uVar5;
          auVar29._20_4_ = uVar5;
          auVar29._24_4_ = uVar5;
          auVar29._28_4_ = uVar5;
          auVar50 = vpmulld_avx2(auVar52,auVar29);
          auVar30._4_4_ = uVar4;
          auVar30._0_4_ = uVar4;
          auVar30._8_4_ = uVar4;
          auVar30._12_4_ = uVar4;
          auVar30._16_4_ = uVar4;
          auVar30._20_4_ = uVar4;
          auVar30._24_4_ = uVar4;
          auVar30._28_4_ = uVar4;
          auVar52 = vpmulld_avx2(auVar52,auVar30);
          auVar53._0_4_ = auVar26._0_4_ + iVar44;
          auVar53._4_4_ = auVar26._4_4_ + iVar48;
          auVar53._8_4_ = auVar26._8_4_ + iVar19;
          auVar53._12_4_ = auVar26._12_4_ + iVar20;
          auVar53._16_4_ = auVar26._16_4_ + iVar21;
          auVar53._20_4_ = auVar26._20_4_ + iVar22;
          auVar53._24_4_ = auVar26._24_4_ + iVar23;
          auVar53._28_4_ = auVar26._28_4_ + iVar24;
          auVar53 = vpsrad_avx2(auVar53,0xe);
          auVar26._0_4_ = auVar52._0_4_ + auVar25._0_4_ + iVar44;
          auVar26._4_4_ = auVar52._4_4_ + auVar25._4_4_ + iVar48;
          auVar26._8_4_ = auVar52._8_4_ + auVar25._8_4_ + iVar19;
          auVar26._12_4_ = auVar52._12_4_ + auVar25._12_4_ + iVar20;
          auVar26._16_4_ = auVar52._16_4_ + auVar25._16_4_ + iVar21;
          auVar26._20_4_ = auVar52._20_4_ + auVar25._20_4_ + iVar22;
          auVar26._24_4_ = auVar52._24_4_ + auVar25._24_4_ + iVar23;
          auVar26._28_4_ = auVar52._28_4_ + auVar25._28_4_ + iVar24;
          auVar27._0_4_ = auVar50._0_4_ + iVar44;
          auVar27._4_4_ = auVar50._4_4_ + iVar48;
          auVar27._8_4_ = auVar50._8_4_ + iVar19;
          auVar27._12_4_ = auVar50._12_4_ + iVar20;
          auVar27._16_4_ = auVar50._16_4_ + iVar21;
          auVar27._20_4_ = auVar50._20_4_ + iVar22;
          auVar27._24_4_ = auVar50._24_4_ + iVar23;
          auVar27._28_4_ = auVar50._28_4_ + iVar24;
          auVar50 = vpsrad_avx2(auVar27,0xe);
          auVar52 = vpsrad_avx2(auVar26,0xe);
          auVar16._0_4_ = iVar40 + auVar50._0_4_;
          auVar16._4_4_ = iVar40 + auVar50._4_4_;
          auVar16._8_4_ = iVar40 + auVar50._8_4_;
          auVar16._12_4_ = iVar40 + auVar50._12_4_;
          auVar16._16_4_ = iVar40 + auVar50._16_4_;
          auVar16._20_4_ = iVar40 + auVar50._20_4_;
          auVar16._24_4_ = iVar40 + auVar50._24_4_;
          auVar16._28_4_ = iVar40 + auVar50._28_4_;
          auVar25 = vpcmpgtd_avx2(auVar50,auVar57);
          auVar50 = vpminud_avx2(auVar16,auVar56);
          auVar50 = vpcmpeqd_avx2(auVar16,auVar50);
          auVar50 = vblendvps_avx(auVar25,auVar16,auVar50);
          auVar26 = vpshufb_avx2(auVar50,_UNK_005e3080);
          auVar17._0_4_ = iVar40 + auVar52._0_4_;
          auVar17._4_4_ = iVar40 + auVar52._4_4_;
          auVar17._8_4_ = iVar40 + auVar52._8_4_;
          auVar17._12_4_ = iVar40 + auVar52._12_4_;
          auVar17._16_4_ = iVar40 + auVar52._16_4_;
          auVar17._20_4_ = iVar40 + auVar52._20_4_;
          auVar17._24_4_ = iVar40 + auVar52._24_4_;
          auVar17._28_4_ = iVar40 + auVar52._28_4_;
          auVar25 = vpcmpgtd_avx2(auVar52,auVar57);
          auVar50 = vpminud_avx2(auVar17,auVar56);
          auVar50 = vpcmpeqd_avx2(auVar17,auVar50);
          auVar50 = vblendvps_avx(auVar25,auVar17,auVar50);
          auVar18._0_4_ = iVar40 + auVar53._0_4_;
          auVar18._4_4_ = iVar40 + auVar53._4_4_;
          auVar18._8_4_ = iVar40 + auVar53._8_4_;
          auVar18._12_4_ = iVar40 + auVar53._12_4_;
          auVar18._16_4_ = iVar40 + auVar53._16_4_;
          auVar18._20_4_ = iVar40 + auVar53._20_4_;
          auVar18._24_4_ = iVar40 + auVar53._24_4_;
          auVar18._28_4_ = iVar40 + auVar53._28_4_;
          auVar52 = vpcmpgtd_avx2(auVar53,auVar57);
          auVar53 = vpminud_avx2(auVar18,auVar56);
          auVar25 = vpblendw_avx2(auVar50,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar50 = vpcmpeqd_avx2(auVar18,auVar53);
          auVar50 = vblendvps_avx(auVar52,auVar18,auVar50);
          auVar50 = vpblendw_avx2(auVar50,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar52 = vpermq_avx2(auVar26,0xe8);
          auVar50 = vpackusdw_avx2(auVar50,auVar25);
          auVar14 = vpcmpeqd_avx(auVar25._0_16_,auVar25._0_16_);
          auVar50 = vpermq_avx2(auVar50,0xd8);
          auVar15 = vpshufb_avx(auVar52._0_16_,auVar38._0_16_);
          auVar51._16_16_ = ZEXT116(1) * auVar14;
          auVar51._0_16_ = ZEXT116(0) * auVar14 | ZEXT116(1) * auVar15;
          auVar50 = vpshufb_avx2(auVar50,auVar38);
          auVar25 = vpermq_avx2(auVar50,0x88);
          auVar52 = vpermq_avx2(auVar50,0xdd);
          auVar53 = vpermq_avx2(auVar51,0x88);
          auVar26 = vpermq_avx2(auVar51,0xdd);
          auVar50 = vpshufb_avx2(auVar25,auVar37);
          auVar25 = vpshufb_avx2(auVar52,auVar37);
          auVar52 = vpshufb_avx2(auVar26,auVar36);
          auVar53 = vpshufb_avx2(auVar53,auVar36);
          auVar50 = vpblendd_avx2(auVar50,auVar53,0xaa);
          auVar25 = vpblendd_avx2(auVar25,auVar52,0xaa);
          *(undefined1 (*) [32])(param_6 + 0x20 + lVar49 * 2) = auVar25;
          *(undefined1 (*) [32])(param_6 + lVar49 * 2) = auVar50;
          lVar49 = lVar49 + 0x20;
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar49);
        param_6 = param_6 + uVar41 * 8;
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
      }
    }
    lVar49 = 0;
    do {
      iVar48 = ((*(int *)(uVar9 + uVar41 * 4 + lVar49 * 4) * param_8 +
                 *(int *)(uVar8 + uVar41 * 4 + lVar49 * 4) * iVar47 >> 0xe) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar43 = *(int *)(uVar10 + uVar41 * 4 + lVar49 * 4) * iVar46 + -0x40000000 +
               *(int *)(uVar11 + uVar41 * 4 + lVar49 * 4) * param_9 >> 0xe;
      iVar40 = *(int *)(param_1 + 0x9da4);
      iVar39 = *(int *)(uVar12 + uVar41 * 4 + lVar49 * 4) * iVar46 + -0x40000000 +
               *(int *)(uVar13 + uVar41 * 4 + lVar49 * 4) * param_9 >> 0xe;
      iVar44 = iVar43 * *(int *)(param_1 + 0x9db0) + -0x1fffe000 + iVar48 >> 0xe;
      sVar42 = -(ushort)(-0x8001 < iVar44);
      if ((short)iVar44 == iVar44) {
        sVar42 = (short)iVar44 + -0x8000;
      }
      iVar43 = iVar39 * *(int *)(param_1 + 0x9da8) + -0x1fffe000 + iVar48 +
               *(int *)(param_1 + 0x9dac) * iVar43 >> 0xe;
      uVar1 = swap_bytes(sVar42);
      *(undefined2 *)(param_6 + lVar49 * 8) = uVar1;
      sVar42 = -(ushort)(-0x8001 < iVar43);
      if ((short)iVar43 == iVar43) {
        sVar42 = (short)iVar43 + -0x8000;
      }
      iVar40 = iVar40 * iVar39 + -0x1fffe000 + iVar48 >> 0xe;
      uVar1 = swap_bytes(sVar42);
      *(undefined2 *)(param_6 + 2 + lVar49 * 8) = uVar1;
      sVar42 = -(ushort)(-0x8001 < iVar40);
      if ((short)iVar40 == iVar40) {
        sVar42 = (short)iVar40 + -0x8000;
      }
      uVar1 = swap_bytes(sVar42);
      *(undefined2 *)(param_6 + 4 + lVar49 * 8) = uVar1;
      *(undefined2 *)(param_6 + 6 + lVar49 * 8) = 0xffff;
      lVar49 = lVar49 + 1;
    } while (uVar45 - uVar41 != lVar49);
  }
  return;
}

