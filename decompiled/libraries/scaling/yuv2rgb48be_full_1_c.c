/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb48be_full_1_c
               (long param_1,undefined1 *param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
               undefined1 (*param_6) [32],uint param_7,int param_8)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 (*pauVar3) [32];
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar16 [32];
  int iVar31;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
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
  int iVar43;
  ulong uVar44;
  int iVar45;
  short sVar46;
  int iVar47;
  int iVar48;
  undefined1 (*pauVar49) [32];
  int iVar50;
  uint uVar51;
  uint uVar52;
  long lVar53;
  int iVar54;
  ulong uVar55;
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [16];
  undefined1 auVar71 [32];
  
  iVar54 = _UNK_005e49f8;
  iVar50 = _UNK_005e48a8;
  iVar45 = _UNK_005e48a4;
  iVar43 = _UNK_005e4828;
  auVar42 = _UNK_005e39c0;
  auVar41 = _UNK_005e2040;
  puVar10 = (undefined1 *)*param_3;
  puVar11 = (undefined1 *)*param_4;
  auVar70 = UNK_005e2040._0_16_;
  if (param_8 == 0) {
    if ((int)param_7 < 1) {
      return;
    }
    uVar55 = (ulong)param_7;
    if (7 < param_7) {
      puVar12 = *param_6 + uVar55 * 6;
      if (((((undefined1 (*) [32])(param_2 + uVar55 * 4) <= param_6 || puVar12 <= param_2) &&
           ((undefined1 (*) [32])(puVar10 + uVar55 * 4) <= param_6 || puVar12 <= puVar10)) &&
          ((undefined1 (*) [32])(puVar11 + uVar55 * 4) <= param_6 || puVar12 <= puVar11)) &&
         ((undefined1 (*) [32])(param_1 + 0x9db4U) <= param_6 ||
          puVar12 <= (undefined1 *)(param_1 + 0x9d9cU))) {
        uVar5 = *(undefined4 *)(param_1 + 0x9db0);
        uVar6 = *(undefined4 *)(param_1 + 0x9dac);
        uVar7 = *(undefined4 *)(param_1 + 0x9da8);
        uVar8 = *(undefined4 *)(param_1 + 0x9da4);
        auVar62._4_4_ = uVar8;
        auVar62._0_4_ = uVar8;
        auVar62._8_4_ = uVar8;
        auVar62._12_4_ = uVar8;
        auVar62._16_4_ = uVar8;
        auVar62._20_4_ = uVar8;
        auVar62._24_4_ = uVar8;
        auVar62._28_4_ = uVar8;
        uVar8 = *(undefined4 *)(param_1 + 0x9da0);
        auVar58._4_4_ = uVar8;
        auVar58._0_4_ = uVar8;
        auVar58._8_4_ = uVar8;
        auVar58._12_4_ = uVar8;
        auVar58._16_4_ = uVar8;
        auVar58._20_4_ = uVar8;
        auVar58._24_4_ = uVar8;
        auVar58._28_4_ = uVar8;
        uVar8 = *(undefined4 *)(param_1 + 0x9d9c);
        auVar60._4_4_ = uVar8;
        auVar60._0_4_ = uVar8;
        auVar60._8_4_ = uVar8;
        auVar60._12_4_ = uVar8;
        auVar60._16_4_ = uVar8;
        auVar60._20_4_ = uVar8;
        auVar60._24_4_ = uVar8;
        auVar60._28_4_ = uVar8;
        auVar56._4_4_ = _UNK_005e4d94;
        auVar56._0_4_ = _UNK_005e4d94;
        auVar56._8_4_ = _UNK_005e4d94;
        auVar56._12_4_ = _UNK_005e4d94;
        auVar56._16_4_ = _UNK_005e4d94;
        auVar56._20_4_ = _UNK_005e4d94;
        auVar56._24_4_ = _UNK_005e4d94;
        auVar56._28_4_ = _UNK_005e4d94;
        auVar66._4_4_ = _UNK_005e488c;
        auVar66._0_4_ = _UNK_005e488c;
        auVar66._8_4_ = _UNK_005e488c;
        auVar66._12_4_ = _UNK_005e488c;
        auVar66._16_4_ = _UNK_005e488c;
        auVar66._20_4_ = _UNK_005e488c;
        auVar66._24_4_ = _UNK_005e488c;
        auVar66._28_4_ = _UNK_005e488c;
        lVar53 = 0;
        uVar44 = (ulong)(param_7 & 0x7ffffff8);
        pauVar49 = (undefined1 (*) [32])(*param_6 + uVar44 * 6);
        do {
          piVar2 = (int *)(puVar11 + lVar53);
          auVar61._0_4_ = iVar50 + *piVar2;
          auVar61._4_4_ = iVar50 + piVar2[1];
          auVar61._8_4_ = iVar50 + piVar2[2];
          auVar61._12_4_ = iVar50 + piVar2[3];
          auVar61._16_4_ = iVar50 + piVar2[4];
          auVar61._20_4_ = iVar50 + piVar2[5];
          auVar61._24_4_ = iVar50 + piVar2[6];
          auVar61._28_4_ = iVar50 + piVar2[7];
          piVar2 = (int *)(puVar10 + lVar53);
          auVar32._0_4_ = iVar50 + *piVar2;
          auVar32._4_4_ = iVar50 + piVar2[1];
          auVar32._8_4_ = iVar50 + piVar2[2];
          auVar32._12_4_ = iVar50 + piVar2[3];
          auVar32._16_4_ = iVar50 + piVar2[4];
          auVar32._20_4_ = iVar50 + piVar2[5];
          auVar32._24_4_ = iVar50 + piVar2[6];
          auVar32._28_4_ = iVar50 + piVar2[7];
          pauVar3 = (undefined1 (*) [32])(param_2 + lVar53);
          lVar53 = lVar53 + 0x20;
          auVar57 = vpsrad_avx2(auVar61,2);
          auVar69 = vpsrad_avx2(auVar32,2);
          auVar40._4_4_ = uVar6;
          auVar40._0_4_ = uVar6;
          auVar40._8_4_ = uVar6;
          auVar40._12_4_ = uVar6;
          auVar40._16_4_ = uVar6;
          auVar40._20_4_ = uVar6;
          auVar40._24_4_ = uVar6;
          auVar40._28_4_ = uVar6;
          auVar61 = vpmulld_avx2(auVar69,auVar40);
          auVar71 = vpsrad_avx2(*pauVar3,2);
          auVar32 = vpmulld_avx2(auVar62,auVar57);
          auVar59._4_4_ = uVar7;
          auVar59._0_4_ = uVar7;
          auVar59._8_4_ = uVar7;
          auVar59._12_4_ = uVar7;
          auVar59._16_4_ = uVar7;
          auVar59._20_4_ = uVar7;
          auVar59._24_4_ = uVar7;
          auVar59._28_4_ = uVar7;
          auVar33 = vpmulld_avx2(auVar57,auVar59);
          auVar57 = vpsubd_avx2(auVar71,auVar60);
          auVar57 = vpmulld_avx2(auVar57,auVar58);
          iVar45 = auVar57._0_4_ + iVar54;
          iVar47 = auVar57._4_4_ + iVar54;
          iVar48 = auVar57._8_4_ + iVar54;
          iVar26 = auVar57._12_4_ + iVar54;
          iVar27 = auVar57._16_4_ + iVar54;
          iVar28 = auVar57._20_4_ + iVar54;
          iVar29 = auVar57._24_4_ + iVar54;
          iVar30 = auVar57._28_4_ + iVar54;
          auVar57._0_4_ = iVar45 + auVar32._0_4_;
          auVar57._4_4_ = iVar47 + auVar32._4_4_;
          auVar57._8_4_ = iVar48 + auVar32._8_4_;
          auVar57._12_4_ = iVar26 + auVar32._12_4_;
          auVar57._16_4_ = iVar27 + auVar32._16_4_;
          auVar57._20_4_ = iVar28 + auVar32._20_4_;
          auVar57._24_4_ = iVar29 + auVar32._24_4_;
          auVar57._28_4_ = iVar30 + auVar32._28_4_;
          auVar59 = vpsrad_avx2(auVar57,0xe);
          auVar35._4_4_ = uVar5;
          auVar35._0_4_ = uVar5;
          auVar35._8_4_ = uVar5;
          auVar35._12_4_ = uVar5;
          auVar35._16_4_ = uVar5;
          auVar35._20_4_ = uVar5;
          auVar35._24_4_ = uVar5;
          auVar35._28_4_ = uVar5;
          auVar32 = vpmulld_avx2(auVar69,auVar35);
          auVar69._0_4_ = iVar45 + auVar33._0_4_ + auVar61._0_4_;
          auVar69._4_4_ = iVar47 + auVar33._4_4_ + auVar61._4_4_;
          auVar69._8_4_ = iVar48 + auVar33._8_4_ + auVar61._8_4_;
          auVar69._12_4_ = iVar26 + auVar33._12_4_ + auVar61._12_4_;
          auVar69._16_4_ = iVar27 + auVar33._16_4_ + auVar61._16_4_;
          auVar69._20_4_ = iVar28 + auVar33._20_4_ + auVar61._20_4_;
          auVar69._24_4_ = iVar29 + auVar33._24_4_ + auVar61._24_4_;
          auVar69._28_4_ = iVar30 + auVar33._28_4_ + auVar61._28_4_;
          auVar57 = vpsrad_avx2(auVar69,0xe);
          auVar33._0_4_ = iVar45 + auVar32._0_4_;
          auVar33._4_4_ = iVar47 + auVar32._4_4_;
          auVar33._8_4_ = iVar48 + auVar32._8_4_;
          auVar33._12_4_ = iVar26 + auVar32._12_4_;
          auVar33._16_4_ = iVar27 + auVar32._16_4_;
          auVar33._20_4_ = iVar28 + auVar32._20_4_;
          auVar33._24_4_ = iVar29 + auVar32._24_4_;
          auVar33._28_4_ = iVar30 + auVar32._28_4_;
          auVar61 = vpsrad_avx2(auVar33,0xe);
          auVar71._0_4_ = iVar43 + auVar61._0_4_;
          auVar71._4_4_ = iVar43 + auVar61._4_4_;
          auVar71._8_4_ = iVar43 + auVar61._8_4_;
          auVar71._12_4_ = iVar43 + auVar61._12_4_;
          auVar71._16_4_ = iVar43 + auVar61._16_4_;
          auVar71._20_4_ = iVar43 + auVar61._20_4_;
          auVar71._24_4_ = iVar43 + auVar61._24_4_;
          auVar71._28_4_ = iVar43 + auVar61._28_4_;
          auVar32 = vpcmpgtd_avx2(auVar61,auVar66);
          auVar61 = vpminud_avx2(auVar71,auVar56);
          auVar61 = vpcmpeqd_avx2(auVar71,auVar61);
          auVar61 = vblendvps_avx(auVar32,auVar71,auVar61);
          auVar24._0_4_ = iVar43 + auVar57._0_4_;
          auVar24._4_4_ = iVar43 + auVar57._4_4_;
          auVar24._8_4_ = iVar43 + auVar57._8_4_;
          auVar24._12_4_ = iVar43 + auVar57._12_4_;
          auVar24._16_4_ = iVar43 + auVar57._16_4_;
          auVar24._20_4_ = iVar43 + auVar57._20_4_;
          auVar24._24_4_ = iVar43 + auVar57._24_4_;
          auVar24._28_4_ = iVar43 + auVar57._28_4_;
          auVar32 = vpcmpgtd_avx2(auVar57,auVar66);
          auVar33 = vpshufb_avx2(auVar61,_UNK_005e0f00);
          auVar61 = vpminud_avx2(auVar24,auVar56);
          auVar61 = vpcmpeqd_avx2(auVar24,auVar61);
          auVar61 = vblendvps_avx(auVar32,auVar24,auVar61);
          auVar25._0_4_ = iVar43 + auVar59._0_4_;
          auVar25._4_4_ = iVar43 + auVar59._4_4_;
          auVar25._8_4_ = iVar43 + auVar59._8_4_;
          auVar25._12_4_ = iVar43 + auVar59._12_4_;
          auVar25._16_4_ = iVar43 + auVar59._16_4_;
          auVar25._20_4_ = iVar43 + auVar59._20_4_;
          auVar25._24_4_ = iVar43 + auVar59._24_4_;
          auVar25._28_4_ = iVar43 + auVar59._28_4_;
          auVar57 = vpcmpgtd_avx2(auVar59,auVar66);
          auVar69 = vpminud_avx2(auVar25,auVar56);
          auVar32 = vpblendw_avx2(auVar61,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar61 = vpcmpeqd_avx2(auVar25,auVar69);
          auVar61 = vblendvps_avx(auVar57,auVar25,auVar61);
          auVar61 = vpblendw_avx2(auVar61,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar61 = vpackusdw_avx2(auVar61,auVar32);
          auVar32 = vpshufd_avx2(auVar33,0xe8);
          auVar57 = vpermq_avx2(auVar61,0xd8);
          auVar69 = vpermq_avx2(auVar61,0x85);
          auVar71 = vpermq_avx2(auVar32,0xe8);
          auVar15 = vpunpckhwd_avx(auVar61._16_16_,auVar57._0_16_);
          auVar15 = vpshufb_avx(auVar15,_UNK_005b0c20);
          auVar61 = vpshufb_avx2(auVar57,auVar42);
          auVar32 = vpshufb_avx2(auVar69,auVar42);
          auVar14 = vpshufd_avx(auVar71._0_16_,0xfa);
          auVar61 = vpblendw_avx2(auVar32,auVar61,0x6d);
          auVar15 = vpblendw_avx(auVar15,auVar14,0x92);
          auVar32 = vpermd_avx2(_UNK_005e1b00,auVar33);
          auVar61 = vpblendvb_avx2(auVar32,auVar61,_UNK_005e1860);
          auVar15 = vpshufb_avx(auVar15,auVar70);
          auVar61 = vpshufb_avx2(auVar61,auVar41);
          *(undefined1 (*) [16])param_6[1] = auVar15;
          *param_6 = auVar61;
          param_6 = (undefined1 (*) [32])(param_6[1] + 0x10);
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar53);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
        goto code_r0x0036bdb0;
      }
    }
    uVar44 = 0;
    pauVar49 = param_6;
code_r0x0036bdb0:
    do {
      iVar50 = ((*(int *)(param_2 + uVar44 * 4) >> 2) - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar54 = *(int *)(puVar11 + uVar44 * 4) + -0x40000 >> 2;
      iVar45 = *(int *)(puVar10 + uVar44 * 4) + -0x40000 >> 2;
      iVar43 = *(int *)(param_1 + 0x9db0);
      iVar47 = *(int *)(param_1 + 0x9da4) * iVar54 + -0x1fffe000 + iVar50 >> 0xe;
      sVar46 = -(ushort)(-0x8001 < iVar47);
      if ((short)iVar47 == iVar47) {
        sVar46 = (short)iVar47 + -0x8000;
      }
      iVar54 = iVar54 * *(int *)(param_1 + 0x9da8) + -0x1fffe000 + iVar50 +
               *(int *)(param_1 + 0x9dac) * iVar45 >> 0xe;
      uVar4 = swap_bytes(sVar46);
      *(undefined2 *)*pauVar49 = uVar4;
      sVar46 = -(ushort)(-0x8001 < iVar54);
      if ((short)iVar54 == iVar54) {
        sVar46 = (short)iVar54 + -0x8000;
      }
      iVar43 = iVar45 * iVar43 + -0x1fffe000 + iVar50 >> 0xe;
      uVar4 = swap_bytes(sVar46);
      *(undefined2 *)(*pauVar49 + 2) = uVar4;
      sVar46 = -(ushort)(-0x8001 < iVar43);
      if ((short)iVar43 == iVar43) {
        sVar46 = (short)iVar43 + -0x8000;
      }
      uVar44 = uVar44 + 1;
      uVar4 = swap_bytes(sVar46);
      *(undefined2 *)(*pauVar49 + 4) = uVar4;
      pauVar49 = (undefined1 (*) [32])(*pauVar49 + 6);
    } while (uVar55 != uVar44);
    return;
  }
  if ((int)param_7 < 1) {
    return;
  }
  puVar12 = (undefined1 *)param_3[1];
  puVar13 = (undefined1 *)param_4[1];
  uVar55 = (ulong)param_7;
  iVar50 = 0x1000 - param_8;
  if (7 < param_7) {
    puVar1 = *param_6 + uVar55 * 6;
    if (((((undefined1 (*) [32])(param_2 + uVar55 * 4) <= param_6 || puVar1 <= param_2) &&
         ((undefined1 (*) [32])(puVar10 + uVar55 * 4) <= param_6 || puVar1 <= puVar10)) &&
        (((undefined1 (*) [32])(puVar12 + uVar55 * 4) <= param_6 || puVar1 <= puVar12 &&
         (((undefined1 (*) [32])(puVar11 + uVar55 * 4) <= param_6 || puVar1 <= puVar11 &&
          ((undefined1 (*) [32])(puVar13 + uVar55 * 4) <= param_6 || puVar1 <= puVar13)))))) &&
       ((undefined1 (*) [32])(param_1 + 0x9db4U) <= param_6 ||
        puVar1 <= (undefined1 *)(param_1 + 0x9d9cU))) {
      uVar5 = *(undefined4 *)(param_1 + 0x9dac);
      uVar6 = *(undefined4 *)(param_1 + 0x9da8);
      uVar7 = *(undefined4 *)(param_1 + 0x9db0);
      uVar8 = *(undefined4 *)(param_1 + 0x9d9c);
      auVar63._4_4_ = uVar8;
      auVar63._0_4_ = uVar8;
      auVar63._8_4_ = uVar8;
      auVar63._12_4_ = uVar8;
      auVar63._16_4_ = uVar8;
      auVar63._20_4_ = uVar8;
      auVar63._24_4_ = uVar8;
      auVar63._28_4_ = uVar8;
      auVar67._4_4_ = _UNK_005e4d94;
      auVar67._0_4_ = _UNK_005e4d94;
      auVar67._8_4_ = _UNK_005e4d94;
      auVar67._12_4_ = _UNK_005e4d94;
      auVar67._16_4_ = _UNK_005e4d94;
      auVar67._20_4_ = _UNK_005e4d94;
      auVar67._24_4_ = _UNK_005e4d94;
      auVar67._28_4_ = _UNK_005e4d94;
      auVar68._4_4_ = _UNK_005e488c;
      auVar68._0_4_ = _UNK_005e488c;
      auVar68._8_4_ = _UNK_005e488c;
      auVar68._12_4_ = _UNK_005e488c;
      auVar68._16_4_ = _UNK_005e488c;
      auVar68._20_4_ = _UNK_005e488c;
      auVar68._24_4_ = _UNK_005e488c;
      auVar68._28_4_ = _UNK_005e488c;
      lVar53 = 0;
      uVar55 = (ulong)(param_7 & 0x7ffffff8);
      auVar64._4_4_ = iVar50;
      auVar64._0_4_ = iVar50;
      auVar64._8_4_ = iVar50;
      auVar64._12_4_ = iVar50;
      auVar64._16_4_ = iVar50;
      auVar64._20_4_ = iVar50;
      auVar64._24_4_ = iVar50;
      auVar64._28_4_ = iVar50;
      auVar65._4_4_ = param_8;
      auVar65._0_4_ = param_8;
      auVar65._8_4_ = param_8;
      auVar65._12_4_ = param_8;
      auVar65._16_4_ = param_8;
      auVar65._20_4_ = param_8;
      auVar65._24_4_ = param_8;
      auVar65._28_4_ = param_8;
      pauVar49 = (undefined1 (*) [32])(*param_6 + uVar55 * 6);
      uVar8 = *(undefined4 *)(param_1 + 0x9da4);
      uVar9 = *(undefined4 *)(param_1 + 0x9da0);
      do {
        auVar62 = vpmulld_avx2(auVar64,*(undefined1 (*) [32])(puVar10 + lVar53));
        auVar58 = vpmulld_avx2(auVar65,*(undefined1 (*) [32])(puVar12 + lVar53));
        auVar60 = vpmulld_avx2(auVar65,*(undefined1 (*) [32])(puVar13 + lVar53));
        auVar56 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + lVar53),2);
        auVar56 = vpsubd_avx2(auVar56,auVar63);
        auVar36._4_4_ = uVar9;
        auVar36._0_4_ = uVar9;
        auVar36._8_4_ = uVar9;
        auVar36._12_4_ = uVar9;
        auVar36._16_4_ = uVar9;
        auVar36._20_4_ = uVar9;
        auVar36._24_4_ = uVar9;
        auVar36._28_4_ = uVar9;
        auVar56 = vpmulld_avx2(auVar56,auVar36);
        auVar66 = vpmulld_avx2(auVar64,*(undefined1 (*) [32])(puVar11 + lVar53));
        lVar53 = lVar53 + 0x20;
        auVar16._0_4_ = iVar45 + auVar62._0_4_ + auVar58._0_4_;
        auVar16._4_4_ = iVar45 + auVar62._4_4_ + auVar58._4_4_;
        auVar16._8_4_ = iVar45 + auVar62._8_4_ + auVar58._8_4_;
        auVar16._12_4_ = iVar45 + auVar62._12_4_ + auVar58._12_4_;
        auVar16._16_4_ = iVar45 + auVar62._16_4_ + auVar58._16_4_;
        auVar16._20_4_ = iVar45 + auVar62._20_4_ + auVar58._20_4_;
        auVar16._24_4_ = iVar45 + auVar62._24_4_ + auVar58._24_4_;
        auVar16._28_4_ = iVar45 + auVar62._28_4_ + auVar58._28_4_;
        auVar58 = vpsrld_avx2(auVar16,0xe);
        auVar39._4_4_ = uVar5;
        auVar39._0_4_ = uVar5;
        auVar39._8_4_ = uVar5;
        auVar39._12_4_ = uVar5;
        auVar39._16_4_ = uVar5;
        auVar39._20_4_ = uVar5;
        auVar39._24_4_ = uVar5;
        auVar39._28_4_ = uVar5;
        auVar62 = vpmulld_avx2(auVar58,auVar39);
        auVar34._4_4_ = uVar7;
        auVar34._0_4_ = uVar7;
        auVar34._8_4_ = uVar7;
        auVar34._12_4_ = uVar7;
        auVar34._16_4_ = uVar7;
        auVar34._20_4_ = uVar7;
        auVar34._24_4_ = uVar7;
        auVar34._28_4_ = uVar7;
        auVar58 = vpmulld_avx2(auVar58,auVar34);
        iVar47 = iVar54 + auVar56._0_4_;
        iVar48 = iVar54 + auVar56._4_4_;
        iVar26 = iVar54 + auVar56._8_4_;
        iVar27 = iVar54 + auVar56._12_4_;
        iVar28 = iVar54 + auVar56._16_4_;
        iVar29 = iVar54 + auVar56._20_4_;
        iVar30 = iVar54 + auVar56._24_4_;
        iVar31 = iVar54 + auVar56._28_4_;
        auVar17._0_4_ = iVar45 + auVar66._0_4_ + auVar60._0_4_;
        auVar17._4_4_ = iVar45 + auVar66._4_4_ + auVar60._4_4_;
        auVar17._8_4_ = iVar45 + auVar66._8_4_ + auVar60._8_4_;
        auVar17._12_4_ = iVar45 + auVar66._12_4_ + auVar60._12_4_;
        auVar17._16_4_ = iVar45 + auVar66._16_4_ + auVar60._16_4_;
        auVar17._20_4_ = iVar45 + auVar66._20_4_ + auVar60._20_4_;
        auVar17._24_4_ = iVar45 + auVar66._24_4_ + auVar60._24_4_;
        auVar17._28_4_ = iVar45 + auVar66._28_4_ + auVar60._28_4_;
        auVar56 = vpsrld_avx2(auVar17,0xe);
        auVar37._4_4_ = uVar8;
        auVar37._0_4_ = uVar8;
        auVar37._8_4_ = uVar8;
        auVar37._12_4_ = uVar8;
        auVar37._16_4_ = uVar8;
        auVar37._20_4_ = uVar8;
        auVar37._24_4_ = uVar8;
        auVar37._28_4_ = uVar8;
        auVar60 = vpmulld_avx2(auVar56,auVar37);
        auVar38._4_4_ = uVar6;
        auVar38._0_4_ = uVar6;
        auVar38._8_4_ = uVar6;
        auVar38._12_4_ = uVar6;
        auVar38._16_4_ = uVar6;
        auVar38._20_4_ = uVar6;
        auVar38._24_4_ = uVar6;
        auVar38._28_4_ = uVar6;
        auVar56 = vpmulld_avx2(auVar56,auVar38);
        auVar18._0_4_ = auVar60._0_4_ + iVar47;
        auVar18._4_4_ = auVar60._4_4_ + iVar48;
        auVar18._8_4_ = auVar60._8_4_ + iVar26;
        auVar18._12_4_ = auVar60._12_4_ + iVar27;
        auVar18._16_4_ = auVar60._16_4_ + iVar28;
        auVar18._20_4_ = auVar60._20_4_ + iVar29;
        auVar18._24_4_ = auVar60._24_4_ + iVar30;
        auVar18._28_4_ = auVar60._28_4_ + iVar31;
        auVar19._0_4_ = auVar58._0_4_ + iVar47;
        auVar19._4_4_ = auVar58._4_4_ + iVar48;
        auVar19._8_4_ = auVar58._8_4_ + iVar26;
        auVar19._12_4_ = auVar58._12_4_ + iVar27;
        auVar19._16_4_ = auVar58._16_4_ + iVar28;
        auVar19._20_4_ = auVar58._20_4_ + iVar29;
        auVar19._24_4_ = auVar58._24_4_ + iVar30;
        auVar19._28_4_ = auVar58._28_4_ + iVar31;
        auVar58 = vpsrad_avx2(auVar19,0xe);
        auVar20._0_4_ = auVar56._0_4_ + iVar47 + auVar62._0_4_;
        auVar20._4_4_ = auVar56._4_4_ + iVar48 + auVar62._4_4_;
        auVar20._8_4_ = auVar56._8_4_ + iVar26 + auVar62._8_4_;
        auVar20._12_4_ = auVar56._12_4_ + iVar27 + auVar62._12_4_;
        auVar20._16_4_ = auVar56._16_4_ + iVar28 + auVar62._16_4_;
        auVar20._20_4_ = auVar56._20_4_ + iVar29 + auVar62._20_4_;
        auVar20._24_4_ = auVar56._24_4_ + iVar30 + auVar62._24_4_;
        auVar20._28_4_ = auVar56._28_4_ + iVar31 + auVar62._28_4_;
        auVar56 = vpsrad_avx2(auVar18,0xe);
        auVar21._0_4_ = iVar43 + auVar58._0_4_;
        auVar21._4_4_ = iVar43 + auVar58._4_4_;
        auVar21._8_4_ = iVar43 + auVar58._8_4_;
        auVar21._12_4_ = iVar43 + auVar58._12_4_;
        auVar21._16_4_ = iVar43 + auVar58._16_4_;
        auVar21._20_4_ = iVar43 + auVar58._20_4_;
        auVar21._24_4_ = iVar43 + auVar58._24_4_;
        auVar21._28_4_ = iVar43 + auVar58._28_4_;
        auVar60 = vpsrad_avx2(auVar20,0xe);
        auVar58 = vpcmpgtd_avx2(auVar58,auVar68);
        auVar62 = vpminud_avx2(auVar21,auVar67);
        auVar62 = vpcmpeqd_avx2(auVar21,auVar62);
        auVar62 = vblendvps_avx(auVar58,auVar21,auVar62);
        auVar22._0_4_ = iVar43 + auVar60._0_4_;
        auVar22._4_4_ = iVar43 + auVar60._4_4_;
        auVar22._8_4_ = iVar43 + auVar60._8_4_;
        auVar22._12_4_ = iVar43 + auVar60._12_4_;
        auVar22._16_4_ = iVar43 + auVar60._16_4_;
        auVar22._20_4_ = iVar43 + auVar60._20_4_;
        auVar22._24_4_ = iVar43 + auVar60._24_4_;
        auVar22._28_4_ = iVar43 + auVar60._28_4_;
        auVar58 = vpcmpgtd_avx2(auVar60,auVar68);
        auVar66 = vpshufb_avx2(auVar62,_UNK_005e0f00);
        auVar62 = vpminud_avx2(auVar22,auVar67);
        auVar62 = vpcmpeqd_avx2(auVar22,auVar62);
        auVar62 = vblendvps_avx(auVar58,auVar22,auVar62);
        auVar23._0_4_ = iVar43 + auVar56._0_4_;
        auVar23._4_4_ = iVar43 + auVar56._4_4_;
        auVar23._8_4_ = iVar43 + auVar56._8_4_;
        auVar23._12_4_ = iVar43 + auVar56._12_4_;
        auVar23._16_4_ = iVar43 + auVar56._16_4_;
        auVar23._20_4_ = iVar43 + auVar56._20_4_;
        auVar23._24_4_ = iVar43 + auVar56._24_4_;
        auVar23._28_4_ = iVar43 + auVar56._28_4_;
        auVar60 = vpcmpgtd_avx2(auVar56,auVar68);
        auVar56 = vpminud_avx2(auVar23,auVar67);
        auVar58 = vpblendw_avx2(auVar62,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar62 = vpcmpeqd_avx2(auVar23,auVar56);
        auVar62 = vblendvps_avx(auVar60,auVar23,auVar62);
        auVar62 = vpblendw_avx2(auVar62,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar62 = vpackusdw_avx2(auVar62,auVar58);
        auVar58 = vpshufd_avx2(auVar66,0xe8);
        auVar60 = vpermq_avx2(auVar62,0xd8);
        auVar56 = vpermq_avx2(auVar62,0x85);
        auVar61 = vpermq_avx2(auVar58,0xe8);
        auVar15 = vpunpckhwd_avx(auVar62._16_16_,auVar60._0_16_);
        auVar15 = vpshufb_avx(auVar15,_UNK_005b0c20);
        auVar62 = vpshufb_avx2(auVar60,auVar42);
        auVar58 = vpshufb_avx2(auVar56,auVar42);
        auVar14 = vpshufd_avx(auVar61._0_16_,0xfa);
        auVar62 = vpblendw_avx2(auVar58,auVar62,0x6d);
        auVar15 = vpblendw_avx(auVar15,auVar14,0x92);
        auVar58 = vpermd_avx2(_UNK_005e1b00,auVar66);
        auVar62 = vpblendvb_avx2(auVar58,auVar62,_UNK_005e1860);
        auVar15 = vpshufb_avx(auVar15,auVar70);
        auVar62 = vpshufb_avx2(auVar62,auVar41);
        *(undefined1 (*) [16])param_6[1] = auVar15;
        *param_6 = auVar62;
        param_6 = (undefined1 (*) [32])(param_6[1] + 0x10);
      } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar53);
      if ((param_7 & 0x7ffffff8) == param_7) {
        return;
      }
      goto code_r0x0036bc40;
    }
  }
  uVar55 = 0;
  pauVar49 = param_6;
code_r0x0036bc40:
  do {
    iVar43 = *(int *)(param_1 + 0x9dac);
    iVar48 = ((*(int *)(param_2 + uVar55 * 4) >> 2) - *(int *)(param_1 + 0x9d9c)) *
             *(int *)(param_1 + 0x9da0);
    uVar51 = (uint)(*(int *)(puVar10 + uVar55 * 4) * iVar50 + -0x40000000 +
                   *(int *)(puVar12 + uVar55 * 4) * param_8) >> 0xe;
    iVar45 = *(int *)(param_1 + 0x9db0);
    uVar52 = (uint)(*(int *)(puVar11 + uVar55 * 4) * iVar50 + -0x40000000 +
                   *(int *)(puVar13 + uVar55 * 4) * param_8) >> 0xe;
    iVar54 = *(int *)(param_1 + 0x9da8);
    iVar47 = (int)(*(int *)(param_1 + 0x9da4) * uVar52 + -0x1fffe000 + iVar48) >> 0xe;
    sVar46 = -(ushort)(-0x8001 < iVar47);
    if ((short)iVar47 == iVar47) {
      sVar46 = (short)iVar47 + -0x8000;
    }
    uVar4 = swap_bytes(sVar46);
    *(undefined2 *)*pauVar49 = uVar4;
    iVar43 = (int)(uVar52 * iVar54 + -0x1fffe000 + iVar48 + iVar43 * uVar51) >> 0xe;
    sVar46 = -(ushort)(-0x8001 < iVar43);
    if ((short)iVar43 == iVar43) {
      sVar46 = (short)iVar43 + -0x8000;
    }
    iVar43 = (int)(uVar51 * iVar45 + -0x1fffe000 + iVar48) >> 0xe;
    uVar4 = swap_bytes(sVar46);
    *(undefined2 *)(*pauVar49 + 2) = uVar4;
    sVar46 = -(ushort)(-0x8001 < iVar43);
    if ((short)iVar43 == iVar43) {
      sVar46 = (short)iVar43 + -0x8000;
    }
    uVar55 = uVar55 + 1;
    uVar4 = swap_bytes(sVar46);
    *(undefined2 *)(*pauVar49 + 4) = uVar4;
    pauVar49 = (undefined1 (*) [32])(*pauVar49 + 6);
  } while (param_7 != uVar55);
  return;
}

