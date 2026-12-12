/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgr48be_full_1_c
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
  short sVar45;
  uint uVar46;
  int iVar47;
  int iVar48;
  undefined1 (*pauVar49) [32];
  int iVar50;
  int iVar51;
  uint uVar52;
  long lVar53;
  ulong uVar54;
  int iVar55;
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
  
  iVar55 = _UNK_005e49f8;
  iVar50 = _UNK_005e48a8;
  iVar51 = _UNK_005e48a4;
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
    uVar54 = (ulong)param_7;
    if (7 < param_7) {
      puVar12 = *param_6 + uVar54 * 6;
      if (((((undefined1 (*) [32])(param_2 + uVar54 * 4) <= param_6 || puVar12 <= param_2) &&
           ((undefined1 (*) [32])(puVar10 + uVar54 * 4) <= param_6 || puVar12 <= puVar10)) &&
          ((undefined1 (*) [32])(puVar11 + uVar54 * 4) <= param_6 || puVar12 <= puVar11)) &&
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
        auVar61._4_4_ = uVar8;
        auVar61._0_4_ = uVar8;
        auVar61._8_4_ = uVar8;
        auVar61._12_4_ = uVar8;
        auVar61._16_4_ = uVar8;
        auVar61._20_4_ = uVar8;
        auVar61._24_4_ = uVar8;
        auVar61._28_4_ = uVar8;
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
          auVar59._0_4_ = iVar50 + *piVar2;
          auVar59._4_4_ = iVar50 + piVar2[1];
          auVar59._8_4_ = iVar50 + piVar2[2];
          auVar59._12_4_ = iVar50 + piVar2[3];
          auVar59._16_4_ = iVar50 + piVar2[4];
          auVar59._20_4_ = iVar50 + piVar2[5];
          auVar59._24_4_ = iVar50 + piVar2[6];
          auVar59._28_4_ = iVar50 + piVar2[7];
          piVar2 = (int *)(puVar10 + lVar53);
          auVar60._0_4_ = iVar50 + *piVar2;
          auVar60._4_4_ = iVar50 + piVar2[1];
          auVar60._8_4_ = iVar50 + piVar2[2];
          auVar60._12_4_ = iVar50 + piVar2[3];
          auVar60._16_4_ = iVar50 + piVar2[4];
          auVar60._20_4_ = iVar50 + piVar2[5];
          auVar60._24_4_ = iVar50 + piVar2[6];
          auVar60._28_4_ = iVar50 + piVar2[7];
          pauVar3 = (undefined1 (*) [32])(param_2 + lVar53);
          lVar53 = lVar53 + 0x20;
          auVar57 = vpsrad_avx2(auVar59,2);
          auVar68 = vpsrad_avx2(auVar60,2);
          auVar40._4_4_ = uVar6;
          auVar40._0_4_ = uVar6;
          auVar40._8_4_ = uVar6;
          auVar40._12_4_ = uVar6;
          auVar40._16_4_ = uVar6;
          auVar40._20_4_ = uVar6;
          auVar40._24_4_ = uVar6;
          auVar40._28_4_ = uVar6;
          auVar59 = vpmulld_avx2(auVar68,auVar40);
          auVar71 = vpsrad_avx2(*pauVar3,2);
          auVar60 = vpmulld_avx2(auVar62,auVar57);
          auVar34._4_4_ = uVar7;
          auVar34._0_4_ = uVar7;
          auVar34._8_4_ = uVar7;
          auVar34._12_4_ = uVar7;
          auVar34._16_4_ = uVar7;
          auVar34._20_4_ = uVar7;
          auVar34._24_4_ = uVar7;
          auVar34._28_4_ = uVar7;
          auVar32 = vpmulld_avx2(auVar57,auVar34);
          auVar57 = vpsubd_avx2(auVar71,auVar61);
          auVar57 = vpmulld_avx2(auVar57,auVar58);
          iVar51 = auVar57._0_4_ + iVar55;
          iVar47 = auVar57._4_4_ + iVar55;
          iVar48 = auVar57._8_4_ + iVar55;
          iVar26 = auVar57._12_4_ + iVar55;
          iVar27 = auVar57._16_4_ + iVar55;
          iVar28 = auVar57._20_4_ + iVar55;
          iVar29 = auVar57._24_4_ + iVar55;
          iVar30 = auVar57._28_4_ + iVar55;
          auVar57._0_4_ = iVar51 + auVar60._0_4_;
          auVar57._4_4_ = iVar47 + auVar60._4_4_;
          auVar57._8_4_ = iVar48 + auVar60._8_4_;
          auVar57._12_4_ = iVar26 + auVar60._12_4_;
          auVar57._16_4_ = iVar27 + auVar60._16_4_;
          auVar57._20_4_ = iVar28 + auVar60._20_4_;
          auVar57._24_4_ = iVar29 + auVar60._24_4_;
          auVar57._28_4_ = iVar30 + auVar60._28_4_;
          auVar60 = vpsrad_avx2(auVar57,0xe);
          auVar35._4_4_ = uVar5;
          auVar35._0_4_ = uVar5;
          auVar35._8_4_ = uVar5;
          auVar35._12_4_ = uVar5;
          auVar35._16_4_ = uVar5;
          auVar35._20_4_ = uVar5;
          auVar35._24_4_ = uVar5;
          auVar35._28_4_ = uVar5;
          auVar57 = vpmulld_avx2(auVar68,auVar35);
          auVar68._0_4_ = iVar43 + auVar60._0_4_;
          auVar68._4_4_ = iVar43 + auVar60._4_4_;
          auVar68._8_4_ = iVar43 + auVar60._8_4_;
          auVar68._12_4_ = iVar43 + auVar60._12_4_;
          auVar68._16_4_ = iVar43 + auVar60._16_4_;
          auVar68._20_4_ = iVar43 + auVar60._20_4_;
          auVar68._24_4_ = iVar43 + auVar60._24_4_;
          auVar68._28_4_ = iVar43 + auVar60._28_4_;
          auVar60 = vpcmpgtd_avx2(auVar60,auVar66);
          auVar71._0_4_ = iVar51 + auVar32._0_4_ + auVar59._0_4_;
          auVar71._4_4_ = iVar47 + auVar32._4_4_ + auVar59._4_4_;
          auVar71._8_4_ = iVar48 + auVar32._8_4_ + auVar59._8_4_;
          auVar71._12_4_ = iVar26 + auVar32._12_4_ + auVar59._12_4_;
          auVar71._16_4_ = iVar27 + auVar32._16_4_ + auVar59._16_4_;
          auVar71._20_4_ = iVar28 + auVar32._20_4_ + auVar59._20_4_;
          auVar71._24_4_ = iVar29 + auVar32._24_4_ + auVar59._24_4_;
          auVar71._28_4_ = iVar30 + auVar32._28_4_ + auVar59._28_4_;
          auVar71 = vpsrad_avx2(auVar71,0xe);
          auVar32._0_4_ = iVar51 + auVar57._0_4_;
          auVar32._4_4_ = iVar47 + auVar57._4_4_;
          auVar32._8_4_ = iVar48 + auVar57._8_4_;
          auVar32._12_4_ = iVar26 + auVar57._12_4_;
          auVar32._16_4_ = iVar27 + auVar57._16_4_;
          auVar32._20_4_ = iVar28 + auVar57._20_4_;
          auVar32._24_4_ = iVar29 + auVar57._24_4_;
          auVar32._28_4_ = iVar30 + auVar57._28_4_;
          auVar59 = vpminud_avx2(auVar68,auVar56);
          auVar59 = vpcmpeqd_avx2(auVar68,auVar59);
          auVar57 = vpsrad_avx2(auVar32,0xe);
          auVar59 = vblendvps_avx(auVar60,auVar68,auVar59);
          auVar24._0_4_ = iVar43 + auVar71._0_4_;
          auVar24._4_4_ = iVar43 + auVar71._4_4_;
          auVar24._8_4_ = iVar43 + auVar71._8_4_;
          auVar24._12_4_ = iVar43 + auVar71._12_4_;
          auVar24._16_4_ = iVar43 + auVar71._16_4_;
          auVar24._20_4_ = iVar43 + auVar71._20_4_;
          auVar24._24_4_ = iVar43 + auVar71._24_4_;
          auVar24._28_4_ = iVar43 + auVar71._28_4_;
          auVar60 = vpcmpgtd_avx2(auVar71,auVar66);
          auVar71 = vpshufb_avx2(auVar59,_UNK_005e0f00);
          auVar59 = vpminud_avx2(auVar24,auVar56);
          auVar59 = vpcmpeqd_avx2(auVar24,auVar59);
          auVar59 = vblendvps_avx(auVar60,auVar24,auVar59);
          auVar25._0_4_ = iVar43 + auVar57._0_4_;
          auVar25._4_4_ = iVar43 + auVar57._4_4_;
          auVar25._8_4_ = iVar43 + auVar57._8_4_;
          auVar25._12_4_ = iVar43 + auVar57._12_4_;
          auVar25._16_4_ = iVar43 + auVar57._16_4_;
          auVar25._20_4_ = iVar43 + auVar57._20_4_;
          auVar25._24_4_ = iVar43 + auVar57._24_4_;
          auVar25._28_4_ = iVar43 + auVar57._28_4_;
          auVar57 = vpcmpgtd_avx2(auVar57,auVar66);
          auVar68 = vpminud_avx2(auVar25,auVar56);
          auVar60 = vpblendw_avx2(auVar59,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar59 = vpcmpeqd_avx2(auVar25,auVar68);
          auVar59 = vblendvps_avx(auVar57,auVar25,auVar59);
          auVar59 = vpblendw_avx2(auVar59,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar59 = vpackusdw_avx2(auVar59,auVar60);
          auVar60 = vpshufd_avx2(auVar71,0xe8);
          auVar57 = vpermq_avx2(auVar59,0xd8);
          auVar68 = vpermq_avx2(auVar59,0x85);
          auVar32 = vpermq_avx2(auVar60,0xe8);
          auVar15 = vpunpckhwd_avx(auVar59._16_16_,auVar57._0_16_);
          auVar15 = vpshufb_avx(auVar15,_UNK_005b0c20);
          auVar59 = vpshufb_avx2(auVar57,auVar42);
          auVar60 = vpshufb_avx2(auVar68,auVar42);
          auVar14 = vpshufd_avx(auVar32._0_16_,0xfa);
          auVar59 = vpblendw_avx2(auVar60,auVar59,0x6d);
          auVar15 = vpblendw_avx(auVar15,auVar14,0x92);
          auVar60 = vpermd_avx2(_UNK_005e1b00,auVar71);
          auVar59 = vpblendvb_avx2(auVar60,auVar59,_UNK_005e1860);
          auVar15 = vpshufb_avx(auVar15,auVar70);
          auVar59 = vpshufb_avx2(auVar59,auVar41);
          *(undefined1 (*) [16])param_6[1] = auVar15;
          *param_6 = auVar59;
          param_6 = (undefined1 (*) [32])(param_6[1] + 0x10);
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar53);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
        goto code_r0x0036d440;
      }
    }
    uVar44 = 0;
    pauVar49 = param_6;
code_r0x0036d440:
    do {
      iVar43 = *(int *)(param_1 + 0x9da4);
      iVar55 = *(int *)(puVar10 + uVar44 * 4) + -0x40000 >> 2;
      iVar51 = ((*(int *)(param_2 + uVar44 * 4) >> 2) - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar50 = *(int *)(puVar11 + uVar44 * 4) + -0x40000 >> 2;
      iVar47 = iVar55 * *(int *)(param_1 + 0x9db0) + -0x1fffe000 + iVar51 >> 0xe;
      sVar45 = -(ushort)(-0x8001 < iVar47);
      if ((short)iVar47 == iVar47) {
        sVar45 = (short)iVar47 + -0x8000;
      }
      iVar55 = iVar50 * *(int *)(param_1 + 0x9da8) + -0x1fffe000 + iVar51 +
               *(int *)(param_1 + 0x9dac) * iVar55 >> 0xe;
      uVar4 = swap_bytes(sVar45);
      *(undefined2 *)*pauVar49 = uVar4;
      sVar45 = -(ushort)(-0x8001 < iVar55);
      if ((short)iVar55 == iVar55) {
        sVar45 = (short)iVar55 + -0x8000;
      }
      iVar43 = iVar43 * iVar50 + -0x1fffe000 + iVar51 >> 0xe;
      uVar4 = swap_bytes(sVar45);
      *(undefined2 *)(*pauVar49 + 2) = uVar4;
      sVar45 = -(ushort)(-0x8001 < iVar43);
      if ((short)iVar43 == iVar43) {
        sVar45 = (short)iVar43 + -0x8000;
      }
      uVar44 = uVar44 + 1;
      uVar4 = swap_bytes(sVar45);
      *(undefined2 *)(*pauVar49 + 4) = uVar4;
      pauVar49 = (undefined1 (*) [32])(*pauVar49 + 6);
    } while (uVar54 != uVar44);
    return;
  }
  if ((int)param_7 < 1) {
    return;
  }
  puVar12 = (undefined1 *)param_3[1];
  puVar13 = (undefined1 *)param_4[1];
  uVar54 = (ulong)param_7;
  iVar50 = 0x1000 - param_8;
  if (7 < param_7) {
    puVar1 = *param_6 + uVar54 * 6;
    if (((((undefined1 (*) [32])(param_2 + uVar54 * 4) <= param_6 || puVar1 <= param_2) &&
         ((undefined1 (*) [32])(puVar10 + uVar54 * 4) <= param_6 || puVar1 <= puVar10)) &&
        (((undefined1 (*) [32])(puVar12 + uVar54 * 4) <= param_6 || puVar1 <= puVar12 &&
         (((undefined1 (*) [32])(puVar11 + uVar54 * 4) <= param_6 || puVar1 <= puVar11 &&
          ((undefined1 (*) [32])(puVar13 + uVar54 * 4) <= param_6 || puVar1 <= puVar13)))))) &&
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
      auVar69._4_4_ = _UNK_005e488c;
      auVar69._0_4_ = _UNK_005e488c;
      auVar69._8_4_ = _UNK_005e488c;
      auVar69._12_4_ = _UNK_005e488c;
      auVar69._16_4_ = _UNK_005e488c;
      auVar69._20_4_ = _UNK_005e488c;
      auVar69._24_4_ = _UNK_005e488c;
      auVar69._28_4_ = _UNK_005e488c;
      lVar53 = 0;
      uVar54 = (ulong)(param_7 & 0x7ffffff8);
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
      pauVar49 = (undefined1 (*) [32])(*param_6 + uVar54 * 6);
      uVar8 = *(undefined4 *)(param_1 + 0x9da4);
      uVar9 = *(undefined4 *)(param_1 + 0x9da0);
      do {
        auVar62 = vpmulld_avx2(auVar64,*(undefined1 (*) [32])(puVar10 + lVar53));
        auVar58 = vpmulld_avx2(auVar65,*(undefined1 (*) [32])(puVar12 + lVar53));
        auVar61 = vpmulld_avx2(auVar65,*(undefined1 (*) [32])(puVar13 + lVar53));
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
        auVar16._0_4_ = iVar51 + auVar62._0_4_ + auVar58._0_4_;
        auVar16._4_4_ = iVar51 + auVar62._4_4_ + auVar58._4_4_;
        auVar16._8_4_ = iVar51 + auVar62._8_4_ + auVar58._8_4_;
        auVar16._12_4_ = iVar51 + auVar62._12_4_ + auVar58._12_4_;
        auVar16._16_4_ = iVar51 + auVar62._16_4_ + auVar58._16_4_;
        auVar16._20_4_ = iVar51 + auVar62._20_4_ + auVar58._20_4_;
        auVar16._24_4_ = iVar51 + auVar62._24_4_ + auVar58._24_4_;
        auVar16._28_4_ = iVar51 + auVar62._28_4_ + auVar58._28_4_;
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
        auVar33._4_4_ = uVar7;
        auVar33._0_4_ = uVar7;
        auVar33._8_4_ = uVar7;
        auVar33._12_4_ = uVar7;
        auVar33._16_4_ = uVar7;
        auVar33._20_4_ = uVar7;
        auVar33._24_4_ = uVar7;
        auVar33._28_4_ = uVar7;
        auVar58 = vpmulld_avx2(auVar58,auVar33);
        iVar47 = iVar55 + auVar56._0_4_;
        iVar48 = iVar55 + auVar56._4_4_;
        iVar26 = iVar55 + auVar56._8_4_;
        iVar27 = iVar55 + auVar56._12_4_;
        iVar28 = iVar55 + auVar56._16_4_;
        iVar29 = iVar55 + auVar56._20_4_;
        iVar30 = iVar55 + auVar56._24_4_;
        iVar31 = iVar55 + auVar56._28_4_;
        auVar17._0_4_ = iVar51 + auVar66._0_4_ + auVar61._0_4_;
        auVar17._4_4_ = iVar51 + auVar66._4_4_ + auVar61._4_4_;
        auVar17._8_4_ = iVar51 + auVar66._8_4_ + auVar61._8_4_;
        auVar17._12_4_ = iVar51 + auVar66._12_4_ + auVar61._12_4_;
        auVar17._16_4_ = iVar51 + auVar66._16_4_ + auVar61._16_4_;
        auVar17._20_4_ = iVar51 + auVar66._20_4_ + auVar61._20_4_;
        auVar17._24_4_ = iVar51 + auVar66._24_4_ + auVar61._24_4_;
        auVar17._28_4_ = iVar51 + auVar66._28_4_ + auVar61._28_4_;
        auVar56 = vpsrld_avx2(auVar17,0xe);
        auVar37._4_4_ = uVar8;
        auVar37._0_4_ = uVar8;
        auVar37._8_4_ = uVar8;
        auVar37._12_4_ = uVar8;
        auVar37._16_4_ = uVar8;
        auVar37._20_4_ = uVar8;
        auVar37._24_4_ = uVar8;
        auVar37._28_4_ = uVar8;
        auVar61 = vpmulld_avx2(auVar56,auVar37);
        auVar38._4_4_ = uVar6;
        auVar38._0_4_ = uVar6;
        auVar38._8_4_ = uVar6;
        auVar38._12_4_ = uVar6;
        auVar38._16_4_ = uVar6;
        auVar38._20_4_ = uVar6;
        auVar38._24_4_ = uVar6;
        auVar38._28_4_ = uVar6;
        auVar56 = vpmulld_avx2(auVar56,auVar38);
        auVar18._0_4_ = auVar58._0_4_ + iVar47;
        auVar18._4_4_ = auVar58._4_4_ + iVar48;
        auVar18._8_4_ = auVar58._8_4_ + iVar26;
        auVar18._12_4_ = auVar58._12_4_ + iVar27;
        auVar18._16_4_ = auVar58._16_4_ + iVar28;
        auVar18._20_4_ = auVar58._20_4_ + iVar29;
        auVar18._24_4_ = auVar58._24_4_ + iVar30;
        auVar18._28_4_ = auVar58._28_4_ + iVar31;
        auVar59 = vpsrad_avx2(auVar18,0xe);
        auVar19._0_4_ = auVar61._0_4_ + iVar47;
        auVar19._4_4_ = auVar61._4_4_ + iVar48;
        auVar19._8_4_ = auVar61._8_4_ + iVar26;
        auVar19._12_4_ = auVar61._12_4_ + iVar27;
        auVar19._16_4_ = auVar61._16_4_ + iVar28;
        auVar19._20_4_ = auVar61._20_4_ + iVar29;
        auVar19._24_4_ = auVar61._24_4_ + iVar30;
        auVar19._28_4_ = auVar61._28_4_ + iVar31;
        auVar58 = vpsrad_avx2(auVar19,0xe);
        auVar20._0_4_ = auVar56._0_4_ + iVar47 + auVar62._0_4_;
        auVar20._4_4_ = auVar56._4_4_ + iVar48 + auVar62._4_4_;
        auVar20._8_4_ = auVar56._8_4_ + iVar26 + auVar62._8_4_;
        auVar20._12_4_ = auVar56._12_4_ + iVar27 + auVar62._12_4_;
        auVar20._16_4_ = auVar56._16_4_ + iVar28 + auVar62._16_4_;
        auVar20._20_4_ = auVar56._20_4_ + iVar29 + auVar62._20_4_;
        auVar20._24_4_ = auVar56._24_4_ + iVar30 + auVar62._24_4_;
        auVar20._28_4_ = auVar56._28_4_ + iVar31 + auVar62._28_4_;
        auVar21._0_4_ = iVar43 + auVar58._0_4_;
        auVar21._4_4_ = iVar43 + auVar58._4_4_;
        auVar21._8_4_ = iVar43 + auVar58._8_4_;
        auVar21._12_4_ = iVar43 + auVar58._12_4_;
        auVar21._16_4_ = iVar43 + auVar58._16_4_;
        auVar21._20_4_ = iVar43 + auVar58._20_4_;
        auVar21._24_4_ = iVar43 + auVar58._24_4_;
        auVar21._28_4_ = iVar43 + auVar58._28_4_;
        auVar61 = vpsrad_avx2(auVar20,0xe);
        auVar58 = vpcmpgtd_avx2(auVar58,auVar69);
        auVar62 = vpminud_avx2(auVar21,auVar67);
        auVar62 = vpcmpeqd_avx2(auVar21,auVar62);
        auVar62 = vblendvps_avx(auVar58,auVar21,auVar62);
        auVar22._0_4_ = iVar43 + auVar61._0_4_;
        auVar22._4_4_ = iVar43 + auVar61._4_4_;
        auVar22._8_4_ = iVar43 + auVar61._8_4_;
        auVar22._12_4_ = iVar43 + auVar61._12_4_;
        auVar22._16_4_ = iVar43 + auVar61._16_4_;
        auVar22._20_4_ = iVar43 + auVar61._20_4_;
        auVar22._24_4_ = iVar43 + auVar61._24_4_;
        auVar22._28_4_ = iVar43 + auVar61._28_4_;
        auVar58 = vpcmpgtd_avx2(auVar61,auVar69);
        auVar66 = vpshufb_avx2(auVar62,_UNK_005e0f00);
        auVar62 = vpminud_avx2(auVar22,auVar67);
        auVar62 = vpcmpeqd_avx2(auVar22,auVar62);
        auVar62 = vblendvps_avx(auVar58,auVar22,auVar62);
        auVar23._0_4_ = iVar43 + auVar59._0_4_;
        auVar23._4_4_ = iVar43 + auVar59._4_4_;
        auVar23._8_4_ = iVar43 + auVar59._8_4_;
        auVar23._12_4_ = iVar43 + auVar59._12_4_;
        auVar23._16_4_ = iVar43 + auVar59._16_4_;
        auVar23._20_4_ = iVar43 + auVar59._20_4_;
        auVar23._24_4_ = iVar43 + auVar59._24_4_;
        auVar23._28_4_ = iVar43 + auVar59._28_4_;
        auVar61 = vpcmpgtd_avx2(auVar59,auVar69);
        auVar56 = vpminud_avx2(auVar23,auVar67);
        auVar58 = vpblendw_avx2(auVar62,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar62 = vpcmpeqd_avx2(auVar23,auVar56);
        auVar62 = vblendvps_avx(auVar61,auVar23,auVar62);
        auVar62 = vpblendw_avx2(auVar62,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar62 = vpackusdw_avx2(auVar62,auVar58);
        auVar58 = vpshufd_avx2(auVar66,0xe8);
        auVar61 = vpermq_avx2(auVar62,0xd8);
        auVar56 = vpermq_avx2(auVar62,0x85);
        auVar59 = vpermq_avx2(auVar58,0xe8);
        auVar15 = vpunpckhwd_avx(auVar62._16_16_,auVar61._0_16_);
        auVar15 = vpshufb_avx(auVar15,_UNK_005b0c20);
        auVar62 = vpshufb_avx2(auVar61,auVar42);
        auVar58 = vpshufb_avx2(auVar56,auVar42);
        auVar14 = vpshufd_avx(auVar59._0_16_,0xfa);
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
      goto code_r0x0036d2d0;
    }
  }
  uVar54 = 0;
  pauVar49 = param_6;
code_r0x0036d2d0:
  do {
    iVar48 = ((*(int *)(param_2 + uVar54 * 4) >> 2) - *(int *)(param_1 + 0x9d9c)) *
             *(int *)(param_1 + 0x9da0);
    uVar46 = (uint)(*(int *)(puVar10 + uVar54 * 4) * iVar50 + -0x40000000 +
                   *(int *)(puVar12 + uVar54 * 4) * param_8) >> 0xe;
    iVar43 = *(int *)(param_1 + 0x9dac);
    iVar51 = *(int *)(param_1 + 0x9da4);
    uVar52 = (uint)(*(int *)(puVar11 + uVar54 * 4) * iVar50 + -0x40000000 +
                   *(int *)(puVar13 + uVar54 * 4) * param_8) >> 0xe;
    iVar55 = *(int *)(param_1 + 0x9da8);
    iVar47 = (int)(uVar46 * *(int *)(param_1 + 0x9db0) + -0x1fffe000 + iVar48) >> 0xe;
    sVar45 = -(ushort)(-0x8001 < iVar47);
    if ((short)iVar47 == iVar47) {
      sVar45 = (short)iVar47 + -0x8000;
    }
    uVar4 = swap_bytes(sVar45);
    *(undefined2 *)*pauVar49 = uVar4;
    iVar43 = (int)(uVar52 * iVar55 + -0x1fffe000 + iVar48 + iVar43 * uVar46) >> 0xe;
    sVar45 = -(ushort)(-0x8001 < iVar43);
    if ((short)iVar43 == iVar43) {
      sVar45 = (short)iVar43 + -0x8000;
    }
    iVar43 = (int)(iVar51 * uVar52 + -0x1fffe000 + iVar48) >> 0xe;
    uVar4 = swap_bytes(sVar45);
    *(undefined2 *)(*pauVar49 + 2) = uVar4;
    sVar45 = -(ushort)(-0x8001 < iVar43);
    if ((short)iVar43 == iVar43) {
      sVar45 = (short)iVar43 + -0x8000;
    }
    uVar54 = uVar54 + 1;
    uVar4 = swap_bytes(sVar45);
    *(undefined2 *)(*pauVar49 + 4) = uVar4;
    pauVar49 = (undefined1 (*) [32])(*pauVar49 + 6);
  } while (param_7 != uVar54);
  return;
}

