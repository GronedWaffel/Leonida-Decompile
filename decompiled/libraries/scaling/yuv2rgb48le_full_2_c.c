/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb48le_full_2_c
               (long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
               undefined1 (*param_6) [32],uint param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  short sVar30;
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
  undefined1 (*pauVar46) [32];
  long lVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [16];
  undefined1 auVar51 [32];
  undefined1 auVar52 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  
  iVar45 = _UNK_005e49f8;
  iVar40 = _UNK_005e48a4;
  iVar39 = _UNK_005e4828;
  auVar38 = _UNK_005e39c0;
  auVar52 = in_ZMM3._0_16_;
  if ((int)param_7 < 1) {
    return;
  }
  puVar8 = (undefined1 *)*param_2;
  puVar9 = (undefined1 *)param_2[1];
  iVar44 = 0x1000 - param_9;
  puVar10 = (undefined1 *)*param_3;
  puVar11 = (undefined1 *)param_3[1];
  puVar12 = (undefined1 *)*param_4;
  puVar13 = (undefined1 *)param_4[1];
  uVar43 = (ulong)param_7;
  iVar42 = 0x1000 - param_8;
  if (7 < param_7) {
    puVar1 = *param_6 + uVar43 * 6;
    if (((((undefined1 (*) [32])(puVar8 + uVar43 * 4) <= param_6 || puVar1 <= puVar8) &&
         ((undefined1 (*) [32])(puVar9 + uVar43 * 4) <= param_6 || puVar1 <= puVar9)) &&
        ((undefined1 (*) [32])(puVar10 + uVar43 * 4) <= param_6 || puVar1 <= puVar10)) &&
       ((((undefined1 (*) [32])(puVar11 + uVar43 * 4) <= param_6 || puVar1 <= puVar11 &&
         ((undefined1 (*) [32])(puVar12 + uVar43 * 4) <= param_6 || puVar1 <= puVar12)) &&
        (((undefined1 (*) [32])(puVar13 + uVar43 * 4) <= param_6 || puVar1 <= puVar13 &&
         ((undefined1 (*) [32])(param_1 + 0x9db4U) <= param_6 ||
          puVar1 <= (undefined1 *)(param_1 + 0x9d9cU))))))) {
      uVar2 = *(undefined4 *)(param_1 + 0x9db0);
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
      pauVar46 = (undefined1 (*) [32])(*param_6 + uVar41 * 6);
      uVar3 = *(undefined4 *)(param_1 + 0x9dac);
      uVar4 = *(undefined4 *)(param_1 + 0x9da8);
      uVar5 = *(undefined4 *)(param_1 + 0x9da4);
      uVar6 = *(undefined4 *)(param_1 + 0x9da0);
      uVar7 = *(undefined4 *)(param_1 + 0x9d9c);
      auVar55._4_4_ = iVar42;
      auVar55._0_4_ = iVar42;
      auVar55._8_4_ = iVar42;
      auVar55._12_4_ = iVar42;
      auVar55._16_4_ = iVar42;
      auVar55._20_4_ = iVar42;
      auVar55._24_4_ = iVar42;
      auVar55._28_4_ = iVar42;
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
        auVar37 = _UNK_005e1860;
        auVar26 = vpmulld_avx2(auVar55,*(undefined1 (*) [32])(puVar8 + lVar47));
        auVar51 = vpmulld_avx2(auVar56,*(undefined1 (*) [32])(puVar9 + lVar47));
        auVar54 = vpmulld_avx2(auVar58,*(undefined1 (*) [32])(puVar11 + lVar47));
        auVar27 = vpmulld_avx2(auVar58,*(undefined1 (*) [32])(puVar13 + lVar47));
        auVar49._0_4_ = auVar51._0_4_ + auVar26._0_4_;
        auVar49._4_4_ = auVar51._4_4_ + auVar26._4_4_;
        auVar49._8_4_ = auVar51._8_4_ + auVar26._8_4_;
        auVar49._12_4_ = auVar51._12_4_ + auVar26._12_4_;
        auVar49._16_4_ = auVar51._16_4_ + auVar26._16_4_;
        auVar49._20_4_ = auVar51._20_4_ + auVar26._20_4_;
        auVar49._24_4_ = auVar51._24_4_ + auVar26._24_4_;
        auVar49._28_4_ = auVar51._28_4_ + auVar26._28_4_;
        auVar51 = vpmulld_avx2(auVar57,*(undefined1 (*) [32])(puVar10 + lVar47));
        auVar49 = vpsrad_avx2(auVar49,0xe);
        auVar33._4_4_ = uVar7;
        auVar33._0_4_ = uVar7;
        auVar33._8_4_ = uVar7;
        auVar33._12_4_ = uVar7;
        auVar33._16_4_ = uVar7;
        auVar33._20_4_ = uVar7;
        auVar33._24_4_ = uVar7;
        auVar33._28_4_ = uVar7;
        auVar49 = vpsubd_avx2(auVar49,auVar33);
        auVar34._4_4_ = uVar6;
        auVar34._0_4_ = uVar6;
        auVar34._8_4_ = uVar6;
        auVar34._12_4_ = uVar6;
        auVar34._16_4_ = uVar6;
        auVar34._20_4_ = uVar6;
        auVar34._24_4_ = uVar6;
        auVar34._28_4_ = uVar6;
        auVar49 = vpmulld_avx2(auVar49,auVar34);
        auVar28 = vpmulld_avx2(auVar57,*(undefined1 (*) [32])(puVar12 + lVar47));
        lVar47 = lVar47 + 0x20;
        auVar26._0_4_ = iVar40 + auVar51._0_4_ + auVar54._0_4_;
        auVar26._4_4_ = iVar40 + auVar51._4_4_ + auVar54._4_4_;
        auVar26._8_4_ = iVar40 + auVar51._8_4_ + auVar54._8_4_;
        auVar26._12_4_ = iVar40 + auVar51._12_4_ + auVar54._12_4_;
        auVar26._16_4_ = iVar40 + auVar51._16_4_ + auVar54._16_4_;
        auVar26._20_4_ = iVar40 + auVar51._20_4_ + auVar54._20_4_;
        auVar26._24_4_ = iVar40 + auVar51._24_4_ + auVar54._24_4_;
        auVar26._28_4_ = iVar40 + auVar51._28_4_ + auVar54._28_4_;
        auVar51 = vpsrad_avx2(auVar26,0xe);
        auVar35._4_4_ = uVar3;
        auVar35._0_4_ = uVar3;
        auVar35._8_4_ = uVar3;
        auVar35._12_4_ = uVar3;
        auVar35._16_4_ = uVar3;
        auVar35._20_4_ = uVar3;
        auVar35._24_4_ = uVar3;
        auVar35._28_4_ = uVar3;
        auVar26 = vpmulld_avx2(auVar51,auVar35);
        auVar36._4_4_ = uVar2;
        auVar36._0_4_ = uVar2;
        auVar36._8_4_ = uVar2;
        auVar36._12_4_ = uVar2;
        auVar36._16_4_ = uVar2;
        auVar36._20_4_ = uVar2;
        auVar36._24_4_ = uVar2;
        auVar36._28_4_ = uVar2;
        auVar29 = vpmulld_avx2(auVar51,auVar36);
        iVar16 = iVar45 + auVar49._0_4_;
        iVar19 = iVar45 + auVar49._4_4_;
        iVar20 = iVar45 + auVar49._8_4_;
        iVar21 = iVar45 + auVar49._12_4_;
        iVar22 = iVar45 + auVar49._16_4_;
        iVar23 = iVar45 + auVar49._20_4_;
        iVar24 = iVar45 + auVar49._24_4_;
        iVar25 = iVar45 + auVar49._28_4_;
        auVar51._0_4_ = iVar40 + auVar28._0_4_ + auVar27._0_4_;
        auVar51._4_4_ = iVar40 + auVar28._4_4_ + auVar27._4_4_;
        auVar51._8_4_ = iVar40 + auVar28._8_4_ + auVar27._8_4_;
        auVar51._12_4_ = iVar40 + auVar28._12_4_ + auVar27._12_4_;
        auVar51._16_4_ = iVar40 + auVar28._16_4_ + auVar27._16_4_;
        auVar51._20_4_ = iVar40 + auVar28._20_4_ + auVar27._20_4_;
        auVar51._24_4_ = iVar40 + auVar28._24_4_ + auVar27._24_4_;
        auVar51._28_4_ = iVar40 + auVar28._28_4_ + auVar27._28_4_;
        auVar51 = vpsrad_avx2(auVar51,0xe);
        auVar31._4_4_ = uVar5;
        auVar31._0_4_ = uVar5;
        auVar31._8_4_ = uVar5;
        auVar31._12_4_ = uVar5;
        auVar31._16_4_ = uVar5;
        auVar31._20_4_ = uVar5;
        auVar31._24_4_ = uVar5;
        auVar31._28_4_ = uVar5;
        auVar49 = vpmulld_avx2(auVar51,auVar31);
        auVar32._4_4_ = uVar4;
        auVar32._0_4_ = uVar4;
        auVar32._8_4_ = uVar4;
        auVar32._12_4_ = uVar4;
        auVar32._16_4_ = uVar4;
        auVar32._20_4_ = uVar4;
        auVar32._24_4_ = uVar4;
        auVar32._28_4_ = uVar4;
        auVar51 = vpmulld_avx2(auVar51,auVar32);
        auVar54._0_4_ = auVar49._0_4_ + iVar16;
        auVar54._4_4_ = auVar49._4_4_ + iVar19;
        auVar54._8_4_ = auVar49._8_4_ + iVar20;
        auVar54._12_4_ = auVar49._12_4_ + iVar21;
        auVar54._16_4_ = auVar49._16_4_ + iVar22;
        auVar54._20_4_ = auVar49._20_4_ + iVar23;
        auVar54._24_4_ = auVar49._24_4_ + iVar24;
        auVar54._28_4_ = auVar49._28_4_ + iVar25;
        auVar27._0_4_ = auVar51._0_4_ + auVar26._0_4_ + iVar16;
        auVar27._4_4_ = auVar51._4_4_ + auVar26._4_4_ + iVar19;
        auVar27._8_4_ = auVar51._8_4_ + auVar26._8_4_ + iVar20;
        auVar27._12_4_ = auVar51._12_4_ + auVar26._12_4_ + iVar21;
        auVar27._16_4_ = auVar51._16_4_ + auVar26._16_4_ + iVar22;
        auVar27._20_4_ = auVar51._20_4_ + auVar26._20_4_ + iVar23;
        auVar27._24_4_ = auVar51._24_4_ + auVar26._24_4_ + iVar24;
        auVar27._28_4_ = auVar51._28_4_ + auVar26._28_4_ + iVar25;
        auVar28._0_4_ = auVar29._0_4_ + iVar16;
        auVar28._4_4_ = auVar29._4_4_ + iVar19;
        auVar28._8_4_ = auVar29._8_4_ + iVar20;
        auVar28._12_4_ = auVar29._12_4_ + iVar21;
        auVar28._16_4_ = auVar29._16_4_ + iVar22;
        auVar28._20_4_ = auVar29._20_4_ + iVar23;
        auVar28._24_4_ = auVar29._24_4_ + iVar24;
        auVar28._28_4_ = auVar29._28_4_ + iVar25;
        auVar54 = vpsrad_avx2(auVar54,0xe);
        auVar49 = vpsrad_avx2(auVar28,0xe);
        auVar51 = vpsrad_avx2(auVar27,0xe);
        auVar29._0_4_ = iVar39 + auVar49._0_4_;
        auVar29._4_4_ = iVar39 + auVar49._4_4_;
        auVar29._8_4_ = iVar39 + auVar49._8_4_;
        auVar29._12_4_ = iVar39 + auVar49._12_4_;
        auVar29._16_4_ = iVar39 + auVar49._16_4_;
        auVar29._20_4_ = iVar39 + auVar49._20_4_;
        auVar29._24_4_ = iVar39 + auVar49._24_4_;
        auVar29._28_4_ = iVar39 + auVar49._28_4_;
        auVar26 = vpcmpgtd_avx2(auVar49,auVar60);
        auVar49 = vpminud_avx2(auVar29,auVar59);
        auVar49 = vpcmpeqd_avx2(auVar29,auVar49);
        auVar49 = vblendvps_avx(auVar26,auVar29,auVar49);
        auVar17._0_4_ = iVar39 + auVar51._0_4_;
        auVar17._4_4_ = iVar39 + auVar51._4_4_;
        auVar17._8_4_ = iVar39 + auVar51._8_4_;
        auVar17._12_4_ = iVar39 + auVar51._12_4_;
        auVar17._16_4_ = iVar39 + auVar51._16_4_;
        auVar17._20_4_ = iVar39 + auVar51._20_4_;
        auVar17._24_4_ = iVar39 + auVar51._24_4_;
        auVar17._28_4_ = iVar39 + auVar51._28_4_;
        auVar26 = vpcmpgtd_avx2(auVar51,auVar60);
        auVar27 = vpshufb_avx2(auVar49,_UNK_005e0f00);
        auVar49 = vpminud_avx2(auVar17,auVar59);
        auVar49 = vpcmpeqd_avx2(auVar17,auVar49);
        auVar49 = vblendvps_avx(auVar26,auVar17,auVar49);
        auVar18._0_4_ = iVar39 + auVar54._0_4_;
        auVar18._4_4_ = iVar39 + auVar54._4_4_;
        auVar18._8_4_ = iVar39 + auVar54._8_4_;
        auVar18._12_4_ = iVar39 + auVar54._12_4_;
        auVar18._16_4_ = iVar39 + auVar54._16_4_;
        auVar18._20_4_ = iVar39 + auVar54._20_4_;
        auVar18._24_4_ = iVar39 + auVar54._24_4_;
        auVar18._28_4_ = iVar39 + auVar54._28_4_;
        auVar51 = vpcmpgtd_avx2(auVar54,auVar60);
        auVar54 = vpminud_avx2(auVar18,auVar59);
        auVar26 = vpblendw_avx2(auVar49,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar49 = vpcmpeqd_avx2(auVar18,auVar54);
        auVar49 = vblendvps_avx(auVar51,auVar18,auVar49);
        auVar49 = vpblendw_avx2(auVar49,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar49 = vpackusdw_avx2(auVar49,auVar26);
        auVar26 = vpshufd_avx2(auVar27,0xe8);
        auVar51 = vpermq_avx2(auVar49,0xd8);
        auVar54 = vpermq_avx2(auVar49,0x85);
        auVar28 = vpermq_avx2(auVar26,0xe8);
        auVar52 = vpunpckhwd_avx(auVar49._16_16_,auVar51._0_16_);
        auVar48 = vpshufb_avx(auVar52,_UNK_005b0c20);
        auVar49 = vpshufb_avx2(auVar51,auVar38);
        auVar26 = vpshufb_avx2(auVar54,auVar38);
        auVar50 = vpshufd_avx(auVar28._0_16_,0xfa);
        auVar49 = vpblendw_avx2(auVar26,auVar49,0x6d);
        auVar52 = UNK_005e1b00._0_16_;
        auVar48 = vpblendw_avx(auVar48,auVar50,0x92);
        auVar26 = vpermd_avx2(_UNK_005e1b00,auVar27);
        *(undefined1 (*) [16])param_6[1] = auVar48;
        auVar49 = vpblendvb_avx2(auVar26,auVar49,auVar37);
        *param_6 = auVar49;
        param_6 = (undefined1 (*) [32])(param_6[1] + 0x10);
      } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar47);
      if ((param_7 & 0x7ffffff8) == param_7) {
        return;
      }
      goto code_r0x0036892f;
    }
  }
  uVar41 = 0;
  pauVar46 = param_6;
code_r0x0036892f:
  iVar39 = _UNK_005e4828;
  auVar48._4_4_ = _UNK_005e4a6c;
  auVar48._0_4_ = _UNK_005e4a6c;
  auVar48._8_4_ = _UNK_005e4a6c;
  auVar48._12_4_ = _UNK_005e4a6c;
  auVar50._4_4_ = _UNK_005e4a24;
  auVar50._0_4_ = _UNK_005e4a24;
  auVar50._8_4_ = _UNK_005e4a24;
  auVar50._12_4_ = _UNK_005e4a24;
  auVar52 = vpcmpeqd_avx(auVar52,auVar52);
  lVar47 = 0;
  do {
    iVar45 = ((*(int *)(puVar9 + lVar47 * 4 + uVar41 * 4) * param_8 +
               *(int *)(puVar8 + lVar47 * 4 + uVar41 * 4) * iVar42 >> 0xe) -
             *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
    iVar40 = (*(int *)(puVar10 + lVar47 * 4 + uVar41 * 4) * iVar44 + -0x40000000 +
              *(int *)(puVar11 + lVar47 * 4 + uVar41 * 4) * param_9 >> 0xe) *
             *(int *)(param_1 + 0x9db0) + -0x1fffe000 + iVar45 >> 0xe;
    auVar53 = vpsrad_avx(ZEXT416((uint)((*(int *)(puVar12 + lVar47 * 4 + uVar41 * 4) * iVar44 +
                                         -0x40000000 +
                                         *(int *)(puVar13 + lVar47 * 4 + uVar41 * 4) * param_9 >>
                                        0xe) * *(int *)(param_1 + 0x9da4) + -0x1fffe000 + iVar45)),
                         0xe);
    auVar14._0_4_ = auVar53._0_4_ + iVar39;
    auVar14._4_4_ = auVar53._4_4_ + iVar39;
    auVar14._8_4_ = auVar53._8_4_ + iVar39;
    auVar14._12_4_ = auVar53._12_4_ + iVar39;
    auVar53 = vpcmpgtd_avx(auVar50,auVar53);
    auVar15 = vpmaxud_avx(auVar14,auVar48);
    sVar30 = -(ushort)(-0x8001 < iVar40);
    if ((short)iVar40 == iVar40) {
      sVar30 = (short)iVar40 + -0x8000;
    }
    lVar47 = lVar47 + 1;
    auVar15 = vpcmpeqd_avx(auVar14,auVar15);
    auVar14 = vblendvps_avx(auVar14,auVar53 ^ auVar52,auVar15);
    auVar14 = vpshuflw_avx(auVar14,0xe8);
    *(int *)*pauVar46 = auVar14._0_4_;
    *(short *)(*pauVar46 + 4) = sVar30;
    pauVar46 = (undefined1 (*) [32])(*pauVar46 + 6);
  } while (uVar43 - uVar41 != lVar47);
  return;
}

