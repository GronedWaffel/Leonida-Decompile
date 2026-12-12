/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgba64be_full_1_c
               (long param_1,ulong param_2,ulong *param_3,ulong *param_4,ulong param_5,ulong param_6
               ,uint param_7,int param_8)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 auVar11 [32];
  int iVar28;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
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
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  int iVar45;
  int iVar46;
  ulong uVar47;
  uint uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  ulong uVar55;
  int iVar56;
  uint uVar57;
  int iVar58;
  int iVar59;
  long lVar60;
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  
  iVar56 = _UNK_005e4b60;
  iVar54 = _UNK_005e49f8;
  iVar45 = _UNK_005e48a8;
  iVar52 = _UNK_005e48a4;
  iVar46 = _UNK_005e4828;
  auVar44 = _UNK_005e2040;
  auVar43 = _UNK_005e0be0;
  auVar42 = _UNK_005e0900;
  uVar9 = *param_3;
  uVar10 = *param_4;
  if (param_8 == 0) {
    if ((int)param_7 < 1) {
      return;
    }
    uVar47 = (ulong)param_7;
    if (7 < param_7) {
      uVar49 = param_6 + uVar47 * 8;
      if ((((param_2 + uVar47 * 4 <= param_6 || uVar49 <= param_2) &&
           (uVar9 + uVar47 * 4 <= param_6 || uVar49 <= uVar9)) &&
          (uVar10 + uVar47 * 4 <= param_6 || uVar49 <= uVar10)) &&
         ((param_1 + 0x9db4U <= param_6 || uVar49 <= param_1 + 0x9d9cU &&
          (param_5 + uVar47 * 4 <= param_6 || uVar49 <= param_5)))) {
        uVar3 = *(undefined4 *)(param_1 + 0x9db0);
        auVar70._4_4_ = _UNK_005e4d94;
        auVar70._0_4_ = _UNK_005e4d94;
        auVar70._8_4_ = _UNK_005e4d94;
        auVar70._12_4_ = _UNK_005e4d94;
        auVar70._16_4_ = _UNK_005e4d94;
        auVar70._20_4_ = _UNK_005e4d94;
        auVar70._24_4_ = _UNK_005e4d94;
        auVar70._28_4_ = _UNK_005e4d94;
        auVar65._4_4_ = _UNK_005e488c;
        auVar65._0_4_ = _UNK_005e488c;
        auVar65._8_4_ = _UNK_005e488c;
        auVar65._12_4_ = _UNK_005e488c;
        auVar65._16_4_ = _UNK_005e488c;
        auVar65._20_4_ = _UNK_005e488c;
        auVar65._24_4_ = _UNK_005e488c;
        auVar65._28_4_ = _UNK_005e488c;
        auVar66._4_4_ = _UNK_005e4b5c;
        auVar66._0_4_ = _UNK_005e4b5c;
        auVar66._8_4_ = _UNK_005e4b5c;
        auVar66._12_4_ = _UNK_005e4b5c;
        auVar66._16_4_ = _UNK_005e4b5c;
        auVar66._20_4_ = _UNK_005e4b5c;
        auVar66._24_4_ = _UNK_005e4b5c;
        auVar66._28_4_ = _UNK_005e4b5c;
        uVar50 = 0;
        uVar51 = (ulong)(param_7 & 0x7ffffff8);
        uVar49 = param_6 + uVar51 * 8;
        uVar4 = *(undefined4 *)(param_1 + 0x9dac);
        uVar5 = *(undefined4 *)(param_1 + 0x9da8);
        uVar6 = *(undefined4 *)(param_1 + 0x9da4);
        uVar7 = *(undefined4 *)(param_1 + 0x9da0);
        uVar8 = *(undefined4 *)(param_1 + 0x9d9c);
        do {
          piVar1 = (int *)(uVar9 + uVar50 * 4);
          auVar63._0_4_ = iVar45 + *piVar1;
          auVar63._4_4_ = iVar45 + piVar1[1];
          auVar63._8_4_ = iVar45 + piVar1[2];
          auVar63._12_4_ = iVar45 + piVar1[3];
          auVar63._16_4_ = iVar45 + piVar1[4];
          auVar63._20_4_ = iVar45 + piVar1[5];
          auVar63._24_4_ = iVar45 + piVar1[6];
          auVar63._28_4_ = iVar45 + piVar1[7];
          piVar1 = (int *)(uVar10 + uVar50 * 4);
          auVar69._0_4_ = iVar45 + *piVar1;
          auVar69._4_4_ = iVar45 + piVar1[1];
          auVar69._8_4_ = iVar45 + piVar1[2];
          auVar69._12_4_ = iVar45 + piVar1[3];
          auVar69._16_4_ = iVar45 + piVar1[4];
          auVar69._20_4_ = iVar45 + piVar1[5];
          auVar69._24_4_ = iVar45 + piVar1[6];
          auVar69._28_4_ = iVar45 + piVar1[7];
          auVar61 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + uVar50 * 4),2);
          auVar39._4_4_ = uVar8;
          auVar39._0_4_ = uVar8;
          auVar39._8_4_ = uVar8;
          auVar39._12_4_ = uVar8;
          auVar39._16_4_ = uVar8;
          auVar39._20_4_ = uVar8;
          auVar39._24_4_ = uVar8;
          auVar39._28_4_ = uVar8;
          auVar61 = vpsubd_avx2(auVar61,auVar39);
          auVar62 = vpsrad_avx2(auVar63,2);
          auVar64 = vpsrad_avx2(auVar69,2);
          auVar37._4_4_ = uVar6;
          auVar37._0_4_ = uVar6;
          auVar37._8_4_ = uVar6;
          auVar37._12_4_ = uVar6;
          auVar37._16_4_ = uVar6;
          auVar37._20_4_ = uVar6;
          auVar37._24_4_ = uVar6;
          auVar37._28_4_ = uVar6;
          auVar63 = vpmulld_avx2(auVar64,auVar37);
          auVar31._4_4_ = uVar4;
          auVar31._0_4_ = uVar4;
          auVar31._8_4_ = uVar4;
          auVar31._12_4_ = uVar4;
          auVar31._16_4_ = uVar4;
          auVar31._20_4_ = uVar4;
          auVar31._24_4_ = uVar4;
          auVar31._28_4_ = uVar4;
          auVar69 = vpmulld_avx2(auVar62,auVar31);
          auVar35._4_4_ = uVar5;
          auVar35._0_4_ = uVar5;
          auVar35._8_4_ = uVar5;
          auVar35._12_4_ = uVar5;
          auVar35._16_4_ = uVar5;
          auVar35._20_4_ = uVar5;
          auVar35._24_4_ = uVar5;
          auVar35._28_4_ = uVar5;
          auVar64 = vpmulld_avx2(auVar64,auVar35);
          auVar33._4_4_ = uVar3;
          auVar33._0_4_ = uVar3;
          auVar33._8_4_ = uVar3;
          auVar33._12_4_ = uVar3;
          auVar33._16_4_ = uVar3;
          auVar33._20_4_ = uVar3;
          auVar33._24_4_ = uVar3;
          auVar33._28_4_ = uVar3;
          auVar72 = vpmulld_avx2(auVar62,auVar33);
          auVar41._4_4_ = uVar7;
          auVar41._0_4_ = uVar7;
          auVar41._8_4_ = uVar7;
          auVar41._12_4_ = uVar7;
          auVar41._16_4_ = uVar7;
          auVar41._20_4_ = uVar7;
          auVar41._24_4_ = uVar7;
          auVar41._28_4_ = uVar7;
          auVar61 = vpmulld_avx2(auVar61,auVar41);
          iVar52 = auVar61._0_4_ + iVar54;
          iVar58 = auVar61._4_4_ + iVar54;
          iVar59 = auVar61._8_4_ + iVar54;
          iVar23 = auVar61._12_4_ + iVar54;
          iVar24 = auVar61._16_4_ + iVar54;
          iVar25 = auVar61._20_4_ + iVar54;
          iVar26 = auVar61._24_4_ + iVar54;
          iVar27 = auVar61._28_4_ + iVar54;
          auVar61._0_4_ = auVar63._0_4_ + iVar52;
          auVar61._4_4_ = auVar63._4_4_ + iVar58;
          auVar61._8_4_ = auVar63._8_4_ + iVar59;
          auVar61._12_4_ = auVar63._12_4_ + iVar23;
          auVar61._16_4_ = auVar63._16_4_ + iVar24;
          auVar61._20_4_ = auVar63._20_4_ + iVar25;
          auVar61._24_4_ = auVar63._24_4_ + iVar26;
          auVar61._28_4_ = auVar63._28_4_ + iVar27;
          auVar62._0_4_ = auVar64._0_4_ + auVar69._0_4_ + iVar52;
          auVar62._4_4_ = auVar64._4_4_ + auVar69._4_4_ + iVar58;
          auVar62._8_4_ = auVar64._8_4_ + auVar69._8_4_ + iVar59;
          auVar62._12_4_ = auVar64._12_4_ + auVar69._12_4_ + iVar23;
          auVar62._16_4_ = auVar64._16_4_ + auVar69._16_4_ + iVar24;
          auVar62._20_4_ = auVar64._20_4_ + auVar69._20_4_ + iVar25;
          auVar62._24_4_ = auVar64._24_4_ + auVar69._24_4_ + iVar26;
          auVar62._28_4_ = auVar64._28_4_ + auVar69._28_4_ + iVar27;
          auVar64._0_4_ = auVar72._0_4_ + iVar52;
          auVar64._4_4_ = auVar72._4_4_ + iVar58;
          auVar64._8_4_ = auVar72._8_4_ + iVar59;
          auVar64._12_4_ = auVar72._12_4_ + iVar23;
          auVar64._16_4_ = auVar72._16_4_ + iVar24;
          auVar64._20_4_ = auVar72._20_4_ + iVar25;
          auVar64._24_4_ = auVar72._24_4_ + iVar26;
          auVar64._28_4_ = auVar72._28_4_ + iVar27;
          auVar63 = vpsrad_avx2(auVar64,0xe);
          auVar62 = vpsrad_avx2(auVar62,0xe);
          auVar64 = vpsrad_avx2(auVar61,0xe);
          auVar72._0_4_ = iVar46 + auVar63._0_4_;
          auVar72._4_4_ = iVar46 + auVar63._4_4_;
          auVar72._8_4_ = iVar46 + auVar63._8_4_;
          auVar72._12_4_ = iVar46 + auVar63._12_4_;
          auVar72._16_4_ = iVar46 + auVar63._16_4_;
          auVar72._20_4_ = iVar46 + auVar63._20_4_;
          auVar72._24_4_ = iVar46 + auVar63._24_4_;
          auVar72._28_4_ = iVar46 + auVar63._28_4_;
          auVar69 = vpcmpgtd_avx2(auVar63,auVar65);
          auVar63 = vpminud_avx2(auVar72,auVar70);
          auVar63 = vpcmpeqd_avx2(auVar72,auVar63);
          auVar63 = vblendvps_avx(auVar69,auVar72,auVar63);
          auVar20._0_4_ = iVar46 + auVar62._0_4_;
          auVar20._4_4_ = iVar46 + auVar62._4_4_;
          auVar20._8_4_ = iVar46 + auVar62._8_4_;
          auVar20._12_4_ = iVar46 + auVar62._12_4_;
          auVar20._16_4_ = iVar46 + auVar62._16_4_;
          auVar20._20_4_ = iVar46 + auVar62._20_4_;
          auVar20._24_4_ = iVar46 + auVar62._24_4_;
          auVar20._28_4_ = iVar46 + auVar62._28_4_;
          auVar61 = vpcmpgtd_avx2(auVar62,auVar65);
          auVar62 = vpminud_avx2(auVar20,auVar70);
          auVar72 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar69 = vpblendw_avx2(auVar63,auVar72,0xaa);
          auVar63 = vpcmpeqd_avx2(auVar20,auVar62);
          auVar63 = vblendvps_avx(auVar61,auVar20,auVar63);
          auVar21._0_4_ = iVar46 + auVar64._0_4_;
          auVar21._4_4_ = iVar46 + auVar64._4_4_;
          auVar21._8_4_ = iVar46 + auVar64._8_4_;
          auVar21._12_4_ = iVar46 + auVar64._12_4_;
          auVar21._16_4_ = iVar46 + auVar64._16_4_;
          auVar21._20_4_ = iVar46 + auVar64._20_4_;
          auVar21._24_4_ = iVar46 + auVar64._24_4_;
          auVar21._28_4_ = iVar46 + auVar64._28_4_;
          auVar62 = vpcmpgtd_avx2(auVar64,auVar65);
          auVar64 = vpminud_avx2(auVar21,auVar70);
          auVar61 = vpblendw_avx2(auVar63,auVar72,0xaa);
          auVar63 = vpcmpeqd_avx2(auVar21,auVar64);
          auVar63 = vblendvps_avx(auVar62,auVar21,auVar63);
          auVar63 = vpblendw_avx2(auVar63,auVar72,0xaa);
          auVar63 = vpackusdw_avx2(auVar63,auVar61);
          auVar61 = vpslld_avx2(*(undefined1 (*) [32])(param_5 + uVar50 * 4),0xb);
          auVar22._0_4_ = iVar56 + auVar61._0_4_;
          auVar22._4_4_ = iVar56 + auVar61._4_4_;
          auVar22._8_4_ = iVar56 + auVar61._8_4_;
          auVar22._12_4_ = iVar56 + auVar61._12_4_;
          auVar22._16_4_ = iVar56 + auVar61._16_4_;
          auVar22._20_4_ = iVar56 + auVar61._20_4_;
          auVar22._24_4_ = iVar56 + auVar61._24_4_;
          auVar22._28_4_ = iVar56 + auVar61._28_4_;
          auVar61 = vpmaxsd_avx2(auVar22,auVar72);
          auVar61 = vpminsd_avx2(auVar61,auVar66);
          auVar61 = vpsrld_avx2(auVar61,0xe);
          auVar61 = vpblendw_avx2(auVar61,auVar72,0xaa);
          auVar69 = vpackusdw_avx2(auVar69,auVar61);
          auVar61 = vpermq_avx2(auVar63,0xee);
          auVar62 = vpermq_avx2(auVar63,0x44);
          auVar64 = vpermq_avx2(auVar69,0xee);
          auVar72 = vpermq_avx2(auVar69,0x44);
          auVar63 = vpshufb_avx2(auVar61,auVar43);
          auVar69 = vpshufb_avx2(auVar62,auVar43);
          auVar61 = vpshufb_avx2(auVar72,auVar42);
          auVar62 = vpshufb_avx2(auVar64,auVar42);
          auVar69 = vpblendd_avx2(auVar69,auVar61,0xaa);
          auVar63 = vpblendd_avx2(auVar63,auVar62,0xaa);
          auVar63 = vpshufb_avx2(auVar63,auVar44);
          auVar69 = vpshufb_avx2(auVar69,auVar44);
          *(undefined1 (*) [32])(param_6 + 0x20 + uVar50 * 8) = auVar63;
          *(undefined1 (*) [32])(param_6 + uVar50 * 8) = auVar69;
          uVar50 = uVar50 + 8;
        } while (uVar51 != uVar50);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
        goto code_r0x0035cee3;
      }
    }
    uVar51 = 0;
    uVar49 = param_6;
code_r0x0035cee3:
    lVar60 = 0;
    do {
      iVar46 = *(int *)(param_1 + 0x9dac);
      iVar54 = *(int *)(uVar10 + uVar51 * 4 + lVar60 * 4) + -0x40000 >> 2;
      uVar57 = *(int *)(param_5 + uVar51 * 4 + lVar60 * 4) * 0x800 + 0x2000;
      iVar52 = *(int *)(param_1 + 0x9da8);
      iVar58 = ((*(int *)(param_2 + uVar51 * 4 + lVar60 * 4) >> 2) - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar59 = *(int *)(uVar9 + uVar51 * 4 + lVar60 * 4) + -0x40000 >> 2;
      iVar45 = *(int *)(param_1 + 0x9db0);
      iVar56 = *(int *)(param_1 + 0x9da4) * iVar54 + -0x1fffe000 + iVar58 >> 0xe;
      sVar29 = -(ushort)(-0x8001 < iVar56);
      if ((short)iVar56 == iVar56) {
        sVar29 = (short)iVar56 + -0x8000;
      }
      uVar2 = swap_bytes(sVar29);
      *(undefined2 *)(uVar49 + lVar60 * 8) = uVar2;
      iVar46 = iVar54 * iVar52 + -0x1fffe000 + iVar58 + iVar46 * iVar59 >> 0xe;
      sVar29 = -(ushort)(-0x8001 < iVar46);
      if ((short)iVar46 == iVar46) {
        sVar29 = (short)iVar46 + -0x8000;
      }
      iVar46 = iVar59 * iVar45 + -0x1fffe000 + iVar58 >> 0xe;
      uVar2 = swap_bytes(sVar29);
      *(undefined2 *)(uVar49 + 2 + lVar60 * 8) = uVar2;
      sVar29 = -(ushort)(-0x8001 < iVar46);
      if ((short)iVar46 == iVar46) {
        sVar29 = (short)iVar46 + -0x8000;
      }
      uVar2 = swap_bytes(sVar29);
      *(undefined2 *)(uVar49 + 4 + lVar60 * 8) = uVar2;
      uVar57 = ~((int)uVar57 >> 0x1f) & uVar57;
      if (0x3ffffffe < (int)uVar57) {
        uVar57 = 0x3fffffff;
      }
      uVar2 = swap_bytes((short)(uVar57 >> 0xe));
      *(undefined2 *)(uVar49 + 6 + lVar60 * 8) = uVar2;
      lVar60 = lVar60 + 1;
    } while (uVar47 - uVar51 != lVar60);
    return;
  }
  if ((int)param_7 < 1) {
    return;
  }
  uVar47 = param_3[1];
  uVar49 = param_4[1];
  uVar50 = (ulong)param_7;
  iVar45 = 0x1000 - param_8;
  if (7 < param_7) {
    uVar51 = param_6 + uVar50 * 8;
    if ((((param_2 + uVar50 * 4 <= param_6 || uVar51 <= param_2) &&
         (uVar9 + uVar50 * 4 <= param_6 || uVar51 <= uVar9)) &&
        ((uVar47 + uVar50 * 4 <= param_6 || uVar51 <= uVar47 &&
         (((uVar10 + uVar50 * 4 <= param_6 || uVar51 <= uVar10 &&
           (uVar49 + uVar50 * 4 <= param_6 || uVar51 <= uVar49)) &&
          (param_1 + 0x9db4U <= param_6 || uVar51 <= param_1 + 0x9d9cU)))))) &&
       (param_5 + uVar50 * 4 <= param_6 || uVar51 <= param_5)) {
      uVar3 = *(undefined4 *)(param_1 + 0x9db0);
      auVar71._4_4_ = _UNK_005e4d94;
      auVar71._0_4_ = _UNK_005e4d94;
      auVar71._8_4_ = _UNK_005e4d94;
      auVar71._12_4_ = _UNK_005e4d94;
      auVar71._16_4_ = _UNK_005e4d94;
      auVar71._20_4_ = _UNK_005e4d94;
      auVar71._24_4_ = _UNK_005e4d94;
      auVar71._28_4_ = _UNK_005e4d94;
      auVar73._4_4_ = _UNK_005e488c;
      auVar73._0_4_ = _UNK_005e488c;
      auVar73._8_4_ = _UNK_005e488c;
      auVar73._12_4_ = _UNK_005e488c;
      auVar73._16_4_ = _UNK_005e488c;
      auVar73._20_4_ = _UNK_005e488c;
      auVar73._24_4_ = _UNK_005e488c;
      auVar73._28_4_ = _UNK_005e488c;
      auVar74._4_4_ = _UNK_005e4b5c;
      auVar74._0_4_ = _UNK_005e4b5c;
      auVar74._8_4_ = _UNK_005e4b5c;
      auVar74._12_4_ = _UNK_005e4b5c;
      auVar74._16_4_ = _UNK_005e4b5c;
      auVar74._20_4_ = _UNK_005e4b5c;
      auVar74._24_4_ = _UNK_005e4b5c;
      auVar74._28_4_ = _UNK_005e4b5c;
      uVar55 = (ulong)(param_7 & 0x7ffffff8);
      uVar51 = param_6 + uVar55 * 8;
      uVar4 = *(undefined4 *)(param_1 + 0x9dac);
      uVar5 = *(undefined4 *)(param_1 + 0x9da8);
      uVar6 = *(undefined4 *)(param_1 + 0x9da4);
      uVar7 = *(undefined4 *)(param_1 + 0x9da0);
      uVar8 = *(undefined4 *)(param_1 + 0x9d9c);
      auVar67._4_4_ = iVar45;
      auVar67._0_4_ = iVar45;
      auVar67._8_4_ = iVar45;
      auVar67._12_4_ = iVar45;
      auVar67._16_4_ = iVar45;
      auVar67._20_4_ = iVar45;
      auVar67._24_4_ = iVar45;
      auVar67._28_4_ = iVar45;
      lVar60 = 0;
      auVar68._4_4_ = param_8;
      auVar68._0_4_ = param_8;
      auVar68._8_4_ = param_8;
      auVar68._12_4_ = param_8;
      auVar68._16_4_ = param_8;
      auVar68._20_4_ = param_8;
      auVar68._24_4_ = param_8;
      auVar68._28_4_ = param_8;
      do {
        auVar70 = vpmulld_avx2(auVar67,*(undefined1 (*) [32])(uVar9 + lVar60));
        auVar65 = vpmulld_avx2(auVar68,*(undefined1 (*) [32])(uVar47 + lVar60));
        auVar66 = vpmulld_avx2(auVar68,*(undefined1 (*) [32])(uVar49 + lVar60));
        auVar63 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + lVar60),2);
        auVar38._4_4_ = uVar8;
        auVar38._0_4_ = uVar8;
        auVar38._8_4_ = uVar8;
        auVar38._12_4_ = uVar8;
        auVar38._16_4_ = uVar8;
        auVar38._20_4_ = uVar8;
        auVar38._24_4_ = uVar8;
        auVar38._28_4_ = uVar8;
        auVar63 = vpsubd_avx2(auVar63,auVar38);
        auVar40._4_4_ = uVar7;
        auVar40._0_4_ = uVar7;
        auVar40._8_4_ = uVar7;
        auVar40._12_4_ = uVar7;
        auVar40._16_4_ = uVar7;
        auVar40._20_4_ = uVar7;
        auVar40._24_4_ = uVar7;
        auVar40._28_4_ = uVar7;
        auVar63 = vpmulld_avx2(auVar63,auVar40);
        auVar69 = vpmulld_avx2(auVar67,*(undefined1 (*) [32])(uVar10 + lVar60));
        auVar11._0_4_ = iVar52 + auVar70._0_4_ + auVar65._0_4_;
        auVar11._4_4_ = iVar52 + auVar70._4_4_ + auVar65._4_4_;
        auVar11._8_4_ = iVar52 + auVar70._8_4_ + auVar65._8_4_;
        auVar11._12_4_ = iVar52 + auVar70._12_4_ + auVar65._12_4_;
        auVar11._16_4_ = iVar52 + auVar70._16_4_ + auVar65._16_4_;
        auVar11._20_4_ = iVar52 + auVar70._20_4_ + auVar65._20_4_;
        auVar11._24_4_ = iVar52 + auVar70._24_4_ + auVar65._24_4_;
        auVar11._28_4_ = iVar52 + auVar70._28_4_ + auVar65._28_4_;
        auVar65 = vpsrld_avx2(auVar11,0xe);
        auVar30._4_4_ = uVar4;
        auVar30._0_4_ = uVar4;
        auVar30._8_4_ = uVar4;
        auVar30._12_4_ = uVar4;
        auVar30._16_4_ = uVar4;
        auVar30._20_4_ = uVar4;
        auVar30._24_4_ = uVar4;
        auVar30._28_4_ = uVar4;
        auVar70 = vpmulld_avx2(auVar65,auVar30);
        auVar32._4_4_ = uVar3;
        auVar32._0_4_ = uVar3;
        auVar32._8_4_ = uVar3;
        auVar32._12_4_ = uVar3;
        auVar32._16_4_ = uVar3;
        auVar32._20_4_ = uVar3;
        auVar32._24_4_ = uVar3;
        auVar32._28_4_ = uVar3;
        auVar65 = vpmulld_avx2(auVar65,auVar32);
        iVar58 = auVar63._0_4_ + iVar54;
        iVar59 = auVar63._4_4_ + iVar54;
        iVar23 = auVar63._8_4_ + iVar54;
        iVar24 = auVar63._12_4_ + iVar54;
        iVar25 = auVar63._16_4_ + iVar54;
        iVar26 = auVar63._20_4_ + iVar54;
        iVar27 = auVar63._24_4_ + iVar54;
        iVar28 = auVar63._28_4_ + iVar54;
        auVar12._0_4_ = iVar52 + auVar66._0_4_ + auVar69._0_4_;
        auVar12._4_4_ = iVar52 + auVar66._4_4_ + auVar69._4_4_;
        auVar12._8_4_ = iVar52 + auVar66._8_4_ + auVar69._8_4_;
        auVar12._12_4_ = iVar52 + auVar66._12_4_ + auVar69._12_4_;
        auVar12._16_4_ = iVar52 + auVar66._16_4_ + auVar69._16_4_;
        auVar12._20_4_ = iVar52 + auVar66._20_4_ + auVar69._20_4_;
        auVar12._24_4_ = iVar52 + auVar66._24_4_ + auVar69._24_4_;
        auVar12._28_4_ = iVar52 + auVar66._28_4_ + auVar69._28_4_;
        auVar63 = vpsrld_avx2(auVar12,0xe);
        auVar36._4_4_ = uVar6;
        auVar36._0_4_ = uVar6;
        auVar36._8_4_ = uVar6;
        auVar36._12_4_ = uVar6;
        auVar36._16_4_ = uVar6;
        auVar36._20_4_ = uVar6;
        auVar36._24_4_ = uVar6;
        auVar36._28_4_ = uVar6;
        auVar66 = vpmulld_avx2(auVar63,auVar36);
        auVar34._4_4_ = uVar5;
        auVar34._0_4_ = uVar5;
        auVar34._8_4_ = uVar5;
        auVar34._12_4_ = uVar5;
        auVar34._16_4_ = uVar5;
        auVar34._20_4_ = uVar5;
        auVar34._24_4_ = uVar5;
        auVar34._28_4_ = uVar5;
        auVar63 = vpmulld_avx2(auVar63,auVar34);
        auVar13._0_4_ = auVar66._0_4_ + iVar58;
        auVar13._4_4_ = auVar66._4_4_ + iVar59;
        auVar13._8_4_ = auVar66._8_4_ + iVar23;
        auVar13._12_4_ = auVar66._12_4_ + iVar24;
        auVar13._16_4_ = auVar66._16_4_ + iVar25;
        auVar13._20_4_ = auVar66._20_4_ + iVar26;
        auVar13._24_4_ = auVar66._24_4_ + iVar27;
        auVar13._28_4_ = auVar66._28_4_ + iVar28;
        auVar14._0_4_ = auVar65._0_4_ + iVar58;
        auVar14._4_4_ = auVar65._4_4_ + iVar59;
        auVar14._8_4_ = auVar65._8_4_ + iVar23;
        auVar14._12_4_ = auVar65._12_4_ + iVar24;
        auVar14._16_4_ = auVar65._16_4_ + iVar25;
        auVar14._20_4_ = auVar65._20_4_ + iVar26;
        auVar14._24_4_ = auVar65._24_4_ + iVar27;
        auVar14._28_4_ = auVar65._28_4_ + iVar28;
        auVar65 = vpsrad_avx2(auVar14,0xe);
        auVar15._0_4_ = auVar70._0_4_ + auVar63._0_4_ + iVar58;
        auVar15._4_4_ = auVar70._4_4_ + auVar63._4_4_ + iVar59;
        auVar15._8_4_ = auVar70._8_4_ + auVar63._8_4_ + iVar23;
        auVar15._12_4_ = auVar70._12_4_ + auVar63._12_4_ + iVar24;
        auVar15._16_4_ = auVar70._16_4_ + auVar63._16_4_ + iVar25;
        auVar15._20_4_ = auVar70._20_4_ + auVar63._20_4_ + iVar26;
        auVar15._24_4_ = auVar70._24_4_ + auVar63._24_4_ + iVar27;
        auVar15._28_4_ = auVar70._28_4_ + auVar63._28_4_ + iVar28;
        auVar69 = vpsrad_avx2(auVar13,0xe);
        auVar16._0_4_ = iVar46 + auVar65._0_4_;
        auVar16._4_4_ = iVar46 + auVar65._4_4_;
        auVar16._8_4_ = iVar46 + auVar65._8_4_;
        auVar16._12_4_ = iVar46 + auVar65._12_4_;
        auVar16._16_4_ = iVar46 + auVar65._16_4_;
        auVar16._20_4_ = iVar46 + auVar65._20_4_;
        auVar16._24_4_ = iVar46 + auVar65._24_4_;
        auVar16._28_4_ = iVar46 + auVar65._28_4_;
        auVar66 = vpsrad_avx2(auVar15,0xe);
        auVar65 = vpcmpgtd_avx2(auVar65,auVar73);
        auVar70 = vpminud_avx2(auVar16,auVar71);
        auVar70 = vpcmpeqd_avx2(auVar70,auVar16);
        auVar70 = vblendvps_avx(auVar65,auVar16,auVar70);
        auVar17._0_4_ = iVar46 + auVar66._0_4_;
        auVar17._4_4_ = iVar46 + auVar66._4_4_;
        auVar17._8_4_ = iVar46 + auVar66._8_4_;
        auVar17._12_4_ = iVar46 + auVar66._12_4_;
        auVar17._16_4_ = iVar46 + auVar66._16_4_;
        auVar17._20_4_ = iVar46 + auVar66._20_4_;
        auVar17._24_4_ = iVar46 + auVar66._24_4_;
        auVar17._28_4_ = iVar46 + auVar66._28_4_;
        auVar66 = vpcmpgtd_avx2(auVar66,auVar73);
        auVar63 = vpminud_avx2(auVar17,auVar71);
        auVar61 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar65 = vpblendw_avx2(auVar70,auVar61,0xaa);
        auVar70 = vpcmpeqd_avx2(auVar63,auVar17);
        auVar70 = vblendvps_avx(auVar66,auVar17,auVar70);
        auVar18._0_4_ = auVar69._0_4_ + iVar46;
        auVar18._4_4_ = auVar69._4_4_ + iVar46;
        auVar18._8_4_ = auVar69._8_4_ + iVar46;
        auVar18._12_4_ = auVar69._12_4_ + iVar46;
        auVar18._16_4_ = auVar69._16_4_ + iVar46;
        auVar18._20_4_ = auVar69._20_4_ + iVar46;
        auVar18._24_4_ = auVar69._24_4_ + iVar46;
        auVar18._28_4_ = auVar69._28_4_ + iVar46;
        auVar63 = vpcmpgtd_avx2(auVar69,auVar73);
        auVar69 = vpminud_avx2(auVar18,auVar71);
        auVar66 = vpblendw_avx2(auVar70,auVar61,0xaa);
        auVar70 = vpcmpeqd_avx2(auVar69,auVar18);
        auVar70 = vblendvps_avx(auVar63,auVar18,auVar70);
        auVar70 = vpblendw_avx2(auVar70,auVar61,0xaa);
        auVar70 = vpackusdw_avx2(auVar70,auVar66);
        auVar66 = vpslld_avx2(*(undefined1 (*) [32])(param_5 + lVar60),0xb);
        auVar19._0_4_ = auVar66._0_4_ + iVar56;
        auVar19._4_4_ = auVar66._4_4_ + iVar56;
        auVar19._8_4_ = auVar66._8_4_ + iVar56;
        auVar19._12_4_ = auVar66._12_4_ + iVar56;
        auVar19._16_4_ = auVar66._16_4_ + iVar56;
        auVar19._20_4_ = auVar66._20_4_ + iVar56;
        auVar19._24_4_ = auVar66._24_4_ + iVar56;
        auVar19._28_4_ = auVar66._28_4_ + iVar56;
        auVar66 = vpmaxsd_avx2(auVar19,auVar61);
        auVar66 = vpminsd_avx2(auVar66,auVar74);
        auVar66 = vpsrld_avx2(auVar66,0xe);
        auVar66 = vpblendw_avx2(auVar66,auVar61,0xaa);
        auVar65 = vpackusdw_avx2(auVar65,auVar66);
        auVar66 = vpermq_avx2(auVar70,0xee);
        auVar63 = vpermq_avx2(auVar70,0x44);
        auVar69 = vpermq_avx2(auVar65,0xee);
        auVar61 = vpermq_avx2(auVar65,0x44);
        auVar70 = vpshufb_avx2(auVar66,auVar43);
        auVar65 = vpshufb_avx2(auVar63,auVar43);
        auVar66 = vpshufb_avx2(auVar61,auVar42);
        auVar63 = vpshufb_avx2(auVar69,auVar42);
        auVar65 = vpblendd_avx2(auVar65,auVar66,0xaa);
        auVar70 = vpblendd_avx2(auVar70,auVar63,0xaa);
        auVar70 = vpshufb_avx2(auVar70,auVar44);
        auVar65 = vpshufb_avx2(auVar65,auVar44);
        *(undefined1 (*) [32])(param_6 + 0x20 + lVar60 * 2) = auVar70;
        *(undefined1 (*) [32])(param_6 + lVar60 * 2) = auVar65;
        lVar60 = lVar60 + 0x20;
      } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar60);
      if ((param_7 & 0x7ffffff8) == param_7) {
        return;
      }
      goto code_r0x0035d69c;
    }
  }
  uVar55 = 0;
  uVar51 = param_6;
code_r0x0035d69c:
  lVar60 = 0;
  do {
    iVar54 = ((*(int *)(param_2 + uVar55 * 4 + lVar60 * 4) >> 2) - *(int *)(param_1 + 0x9d9c)) *
             *(int *)(param_1 + 0x9da0);
    uVar53 = (uint)(*(int *)(uVar9 + uVar55 * 4 + lVar60 * 4) * iVar45 + -0x40000000 +
                   *(int *)(uVar47 + uVar55 * 4 + lVar60 * 4) * param_8) >> 0xe;
    uVar48 = (uint)(*(int *)(uVar10 + uVar55 * 4 + lVar60 * 4) * iVar45 + -0x40000000 +
                   *(int *)(uVar49 + uVar55 * 4 + lVar60 * 4) * param_8) >> 0xe;
    iVar46 = *(int *)(param_1 + 0x9db0);
    uVar57 = *(int *)(param_5 + uVar55 * 4 + lVar60 * 4) * 0x800 + 0x2000;
    iVar52 = (int)(*(int *)(param_1 + 0x9da4) * uVar48 + -0x1fffe000 + iVar54) >> 0xe;
    sVar29 = -(ushort)(-0x8001 < iVar52);
    if ((short)iVar52 == iVar52) {
      sVar29 = (short)iVar52 + -0x8000;
    }
    iVar52 = (int)(uVar48 * *(int *)(param_1 + 0x9da8) + -0x1fffe000 + iVar54 +
                  *(int *)(param_1 + 0x9dac) * uVar53) >> 0xe;
    uVar2 = swap_bytes(sVar29);
    *(undefined2 *)(uVar51 + lVar60 * 8) = uVar2;
    sVar29 = -(ushort)(-0x8001 < iVar52);
    if ((short)iVar52 == iVar52) {
      sVar29 = (short)iVar52 + -0x8000;
    }
    iVar46 = (int)(uVar53 * iVar46 + -0x1fffe000 + iVar54) >> 0xe;
    uVar2 = swap_bytes(sVar29);
    *(undefined2 *)(uVar51 + 2 + lVar60 * 8) = uVar2;
    sVar29 = -(ushort)(-0x8001 < iVar46);
    if ((short)iVar46 == iVar46) {
      sVar29 = (short)iVar46 + -0x8000;
    }
    uVar2 = swap_bytes(sVar29);
    *(undefined2 *)(uVar51 + 4 + lVar60 * 8) = uVar2;
    uVar57 = ~((int)uVar57 >> 0x1f) & uVar57;
    if (0x3ffffffe < (int)uVar57) {
      uVar57 = 0x3fffffff;
    }
    uVar2 = swap_bytes((short)(uVar57 >> 0xe));
    *(undefined2 *)(uVar51 + 6 + lVar60 * 8) = uVar2;
    lVar60 = lVar60 + 1;
  } while (uVar50 - uVar55 != lVar60);
  return;
}

