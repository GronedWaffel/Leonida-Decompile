/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2vyu444_2_c(undefined8 param_1,ulong *param_2,ulong *param_3,ulong *param_4,
                   undefined8 param_5,undefined1 (*param_6) [32],uint param_7,int param_8,
                   int param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  undefined1 *puVar30;
  undefined1 (*pauVar31) [32];
  ulong uVar32;
  uint uVar33;
  uint uVar34;
  undefined8 *puVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  long lVar39;
  ulong uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [16];
  undefined1 auVar49 [16];
  undefined1 in_ZMM5 [64];
  undefined1 auVar51 [32];
  undefined1 in_ZMM6 [64];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 in_ZMM10 [64];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar48 [32];
  undefined1 auVar50 [32];
  
  uVar29 = _UNK_005e4820;
  auVar51 = in_ZMM6._0_32_;
  auVar49 = in_ZMM5._0_16_;
  if ((int)param_7 < 1) {
    return;
  }
  puVar5 = (undefined1 *)*param_2;
  puVar6 = (undefined1 *)*param_3;
  puVar7 = (undefined1 *)param_2[1];
  puVar8 = (undefined1 *)param_3[1];
  puVar9 = (undefined1 *)*param_4;
  puVar10 = (undefined1 *)param_4[1];
  uVar37 = (ulong)param_7;
  iVar27 = 0x1000 - param_8;
  iVar24 = 0x1000 - param_9;
  if (param_7 < 4) {
    uVar40 = 0;
  }
  else {
    puVar30 = *param_6 + uVar37 * 3;
    uVar40 = 0;
    if (((((undefined1 (*) [32])(puVar5 + uVar37 * 2) <= param_6 || puVar30 <= puVar5) &&
         ((undefined1 (*) [32])(puVar7 + uVar37 * 2) <= param_6 || puVar30 <= puVar7)) &&
        ((undefined1 (*) [32])(puVar6 + uVar37 * 2) <= param_6 || puVar30 <= puVar6)) &&
       ((((undefined1 (*) [32])(puVar8 + uVar37 * 2) <= param_6 || puVar30 <= puVar8 &&
         ((undefined1 (*) [32])(puVar9 + uVar37 * 2) <= param_6 || puVar30 <= puVar9)) &&
        (uVar40 = 0, (undefined1 (*) [32])(puVar10 + uVar37 * 2) <= param_6 || puVar30 <= puVar10)))
       ) {
      if (param_7 < 0x10) {
        uVar32 = 0;
      }
      else {
        auVar54._4_4_ = _UNK_005e4c6c;
        auVar54._0_4_ = _UNK_005e4c6c;
        auVar54._8_4_ = _UNK_005e4c6c;
        auVar54._12_4_ = _UNK_005e4c6c;
        auVar54._16_4_ = _UNK_005e4c6c;
        auVar54._20_4_ = _UNK_005e4c6c;
        auVar54._24_4_ = _UNK_005e4c6c;
        auVar54._28_4_ = _UNK_005e4c6c;
        auVar61._4_4_ = _UNK_005e4d44;
        auVar61._0_4_ = _UNK_005e4d44;
        auVar61._8_4_ = _UNK_005e4d44;
        auVar61._12_4_ = _UNK_005e4d44;
        auVar61._16_4_ = _UNK_005e4d44;
        auVar61._20_4_ = _UNK_005e4d44;
        auVar61._24_4_ = _UNK_005e4d44;
        auVar61._28_4_ = _UNK_005e4d44;
        auVar49._4_4_ = param_8;
        auVar49._0_4_ = param_8;
        auVar49._8_4_ = param_8;
        auVar49._12_4_ = param_8;
        auVar50._16_4_ = param_8;
        auVar50._0_16_ = auVar49;
        auVar50._20_4_ = param_8;
        auVar50._24_4_ = param_8;
        auVar50._28_4_ = param_8;
        auVar51._4_4_ = iVar24;
        auVar51._0_4_ = iVar24;
        auVar51._8_4_ = iVar24;
        auVar51._12_4_ = iVar24;
        auVar51._16_4_ = iVar24;
        auVar51._20_4_ = iVar24;
        auVar51._24_4_ = iVar24;
        auVar51._28_4_ = iVar24;
        auVar52._4_4_ = param_9;
        auVar52._0_4_ = param_9;
        auVar52._8_4_ = param_9;
        auVar52._12_4_ = param_9;
        auVar52._16_4_ = param_9;
        auVar52._20_4_ = param_9;
        auVar52._24_4_ = param_9;
        auVar52._28_4_ = param_9;
        uVar32 = 0;
        auVar48 = vpcmpeqd_avx2(in_ZMM10._0_32_,in_ZMM10._0_32_);
        uVar40 = (ulong)(param_7 & 0x7ffffff0);
        pauVar31 = param_6;
        do {
          auVar17 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar5 + uVar32));
          auVar22._4_4_ = iVar27;
          auVar22._0_4_ = iVar27;
          auVar22._8_4_ = iVar27;
          auVar22._12_4_ = iVar27;
          auVar22._16_4_ = iVar27;
          auVar22._20_4_ = iVar27;
          auVar22._24_4_ = iVar27;
          auVar22._28_4_ = iVar27;
          auVar18 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar5 + uVar32 + 0x10));
          auVar19 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar7 + uVar32));
          auVar20 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar10 + uVar32));
          auVar18 = vpmulld_avx2(auVar22,auVar18);
          auVar22 = vpmulld_avx2(auVar22,auVar17);
          auVar17 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar7 + uVar32 + 0x10));
          auVar17 = vpmulld_avx2(auVar50,auVar17);
          auVar16._0_4_ = auVar17._0_4_ + auVar18._0_4_;
          auVar16._4_4_ = auVar17._4_4_ + auVar18._4_4_;
          auVar16._8_4_ = auVar17._8_4_ + auVar18._8_4_;
          auVar16._12_4_ = auVar17._12_4_ + auVar18._12_4_;
          auVar16._16_4_ = auVar17._16_4_ + auVar18._16_4_;
          auVar16._20_4_ = auVar17._20_4_ + auVar18._20_4_;
          auVar16._24_4_ = auVar17._24_4_ + auVar18._24_4_;
          auVar16._28_4_ = auVar17._28_4_ + auVar18._28_4_;
          auVar18 = vpmulld_avx2(auVar50,auVar19);
          auVar17 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar6 + uVar32));
          auVar21 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar8 + uVar32));
          auVar19._0_4_ = auVar18._0_4_ + auVar22._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar22._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar22._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar22._12_4_;
          auVar19._16_4_ = auVar18._16_4_ + auVar22._16_4_;
          auVar19._20_4_ = auVar18._20_4_ + auVar22._20_4_;
          auVar19._24_4_ = auVar18._24_4_ + auVar22._24_4_;
          auVar19._28_4_ = auVar18._28_4_ + auVar22._28_4_;
          auVar18 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar6 + uVar32 + 0x10));
          auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar8 + uVar32 + 0x10));
          auVar58 = vpmulld_avx2(auVar51,auVar17);
          auVar17 = vpmulld_avx2(auVar51,auVar18);
          auVar22 = vpmulld_avx2(auVar52,auVar22);
          auVar18._0_4_ = auVar22._0_4_ + auVar17._0_4_;
          auVar18._4_4_ = auVar22._4_4_ + auVar17._4_4_;
          auVar18._8_4_ = auVar22._8_4_ + auVar17._8_4_;
          auVar18._12_4_ = auVar22._12_4_ + auVar17._12_4_;
          auVar18._16_4_ = auVar22._16_4_ + auVar17._16_4_;
          auVar18._20_4_ = auVar22._20_4_ + auVar17._20_4_;
          auVar18._24_4_ = auVar22._24_4_ + auVar17._24_4_;
          auVar18._28_4_ = auVar22._28_4_ + auVar17._28_4_;
          auVar21 = vpmulld_avx2(auVar52,auVar21);
          auVar17._0_4_ = auVar21._0_4_ + auVar58._0_4_;
          auVar17._4_4_ = auVar21._4_4_ + auVar58._4_4_;
          auVar17._8_4_ = auVar21._8_4_ + auVar58._8_4_;
          auVar17._12_4_ = auVar21._12_4_ + auVar58._12_4_;
          auVar17._16_4_ = auVar21._16_4_ + auVar58._16_4_;
          auVar17._20_4_ = auVar21._20_4_ + auVar58._20_4_;
          auVar17._24_4_ = auVar21._24_4_ + auVar58._24_4_;
          auVar17._28_4_ = auVar21._28_4_ + auVar58._28_4_;
          auVar21 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar9 + uVar32));
          auVar58 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar9 + uVar32 + 0x10));
          auVar62 = vpsrad_avx2(auVar17,0x13);
          auVar17 = vpand_avx2(auVar54,auVar17);
          auVar22 = vpcmpeqd_avx2(auVar54,auVar17);
          auVar45 = vpmulld_avx2(auVar51,auVar21);
          auVar17 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar10 + uVar32 + 0x10));
          auVar58 = vpmulld_avx2(auVar51,auVar58);
          uVar32 = uVar32 + 0x20;
          auVar17 = vpmulld_avx2(auVar52,auVar17);
          auVar21._0_4_ = auVar17._0_4_ + auVar58._0_4_;
          auVar21._4_4_ = auVar17._4_4_ + auVar58._4_4_;
          auVar21._8_4_ = auVar17._8_4_ + auVar58._8_4_;
          auVar21._12_4_ = auVar17._12_4_ + auVar58._12_4_;
          auVar21._16_4_ = auVar17._16_4_ + auVar58._16_4_;
          auVar21._20_4_ = auVar17._20_4_ + auVar58._20_4_;
          auVar21._24_4_ = auVar17._24_4_ + auVar58._24_4_;
          auVar21._28_4_ = auVar17._28_4_ + auVar58._28_4_;
          auVar58 = vpmulld_avx2(auVar52,auVar20);
          auVar17 = vpmaxud_avx2(auVar62,auVar61);
          auVar17 = vpcmpeqd_avx2(auVar62,auVar17);
          auVar20._0_4_ = auVar45._0_4_ + auVar58._0_4_;
          auVar20._4_4_ = auVar45._4_4_ + auVar58._4_4_;
          auVar20._8_4_ = auVar45._8_4_ + auVar58._8_4_;
          auVar20._12_4_ = auVar45._12_4_ + auVar58._12_4_;
          auVar20._16_4_ = auVar45._16_4_ + auVar58._16_4_;
          auVar20._20_4_ = auVar45._20_4_ + auVar58._20_4_;
          auVar20._24_4_ = auVar45._24_4_ + auVar58._24_4_;
          auVar20._28_4_ = auVar45._28_4_ + auVar58._28_4_;
          auVar58 = vpcmpgtd_avx2(auVar62,auVar48);
          auVar17 = vblendvps_avx(auVar62,auVar58,auVar17);
          auVar57 = vpsrad_avx2(auVar18,0x13);
          auVar18 = vpand_avx2(auVar54,auVar18);
          auVar17 = vblendvps_avx(auVar62,auVar17,auVar22);
          auVar45 = vpmaxud_avx2(auVar57,auVar61);
          auVar58 = vpcmpgtd_avx2(auVar57,auVar48);
          auVar22 = vpcmpeqd_avx2(auVar54,auVar18);
          auVar18 = vpcmpeqd_avx2(auVar57,auVar45);
          auVar18 = vblendvps_avx(auVar57,auVar58,auVar18);
          auVar45 = vpsrad_avx2(auVar20,0x13);
          auVar20 = vpand_avx2(auVar54,auVar20);
          auVar18 = vblendvps_avx(auVar57,auVar18,auVar22);
          auVar22 = vpmaxud_avx2(auVar45,auVar61);
          auVar58 = vpcmpgtd_avx2(auVar45,auVar48);
          auVar20 = vpcmpeqd_avx2(auVar54,auVar20);
          auVar22 = vpcmpeqd_avx2(auVar45,auVar22);
          auVar57._0_4_ = uVar29 & auVar18._0_4_;
          auVar57._4_4_ = uVar29 & auVar18._4_4_;
          auVar57._8_4_ = uVar29 & auVar18._8_4_;
          auVar57._12_4_ = uVar29 & auVar18._12_4_;
          auVar57._16_4_ = uVar29 & auVar18._16_4_;
          auVar57._20_4_ = uVar29 & auVar18._20_4_;
          auVar57._24_4_ = uVar29 & auVar18._24_4_;
          auVar57._28_4_ = uVar29 & auVar18._28_4_;
          auVar18 = vblendvps_avx(auVar45,auVar58,auVar22);
          auVar58 = vpsrad_avx2(auVar21,0x13);
          auVar21 = vpand_avx2(auVar54,auVar21);
          auVar18 = vblendvps_avx(auVar45,auVar18,auVar20);
          auVar20 = vpmaxud_avx2(auVar58,auVar61);
          auVar22 = vpcmpgtd_avx2(auVar58,auVar48);
          auVar21 = vpcmpeqd_avx2(auVar54,auVar21);
          auVar20 = vpcmpeqd_avx2(auVar58,auVar20);
          auVar62._0_4_ = uVar29 & auVar18._0_4_;
          auVar62._4_4_ = uVar29 & auVar18._4_4_;
          auVar62._8_4_ = uVar29 & auVar18._8_4_;
          auVar62._12_4_ = uVar29 & auVar18._12_4_;
          auVar62._16_4_ = uVar29 & auVar18._16_4_;
          auVar62._20_4_ = uVar29 & auVar18._20_4_;
          auVar62._24_4_ = uVar29 & auVar18._24_4_;
          auVar62._28_4_ = uVar29 & auVar18._28_4_;
          auVar18 = vblendvps_avx(auVar58,auVar22,auVar20);
          auVar45 = vpsrad_avx2(auVar19,0x13);
          auVar19 = vpand_avx2(auVar19,auVar54);
          auVar18 = vblendvps_avx(auVar58,auVar18,auVar21);
          auVar22 = vpmaxud_avx2(auVar45,auVar61);
          auVar20 = vpcmpgtd_avx2(auVar45,auVar48);
          auVar21 = vpcmpeqd_avx2(auVar19,auVar54);
          auVar19 = vpcmpeqd_avx2(auVar45,auVar22);
          auVar58._0_4_ = uVar29 & auVar18._0_4_;
          auVar58._4_4_ = uVar29 & auVar18._4_4_;
          auVar58._8_4_ = uVar29 & auVar18._8_4_;
          auVar58._12_4_ = uVar29 & auVar18._12_4_;
          auVar58._16_4_ = uVar29 & auVar18._16_4_;
          auVar58._20_4_ = uVar29 & auVar18._20_4_;
          auVar58._24_4_ = uVar29 & auVar18._24_4_;
          auVar58._28_4_ = uVar29 & auVar18._28_4_;
          auVar18 = vblendvps_avx(auVar45,auVar20,auVar19);
          auVar59 = vpsrad_avx2(auVar16,0x13);
          auVar19 = vpand_avx2(auVar16,auVar54);
          auVar16 = vpackusdw_avx2(auVar62,auVar58);
          auVar18 = vblendvps_avx(auVar45,auVar18,auVar21);
          auVar20 = vpmaxud_avx2(auVar59,auVar61);
          auVar21 = vpcmpgtd_avx2(auVar59,auVar48);
          auVar19 = vpcmpeqd_avx2(auVar19,auVar54);
          auVar22 = vpermq_avx2(auVar16,0xd8);
          auVar16 = vpcmpeqd_avx2(auVar59,auVar20);
          auVar46._0_4_ = uVar29 & auVar18._0_4_;
          auVar46._4_4_ = uVar29 & auVar18._4_4_;
          auVar46._8_4_ = uVar29 & auVar18._8_4_;
          auVar46._12_4_ = uVar29 & auVar18._12_4_;
          auVar46._16_4_ = uVar29 & auVar18._16_4_;
          auVar46._20_4_ = uVar29 & auVar18._20_4_;
          auVar46._24_4_ = uVar29 & auVar18._24_4_;
          auVar46._28_4_ = uVar29 & auVar18._28_4_;
          auVar18 = vblendvps_avx(auVar59,auVar21,auVar16);
          auVar18 = vblendvps_avx(auVar59,auVar18,auVar19);
          auVar60._0_4_ = auVar17._0_4_ & uVar29;
          auVar60._4_4_ = auVar17._4_4_ & uVar29;
          auVar60._8_4_ = auVar17._8_4_ & uVar29;
          auVar60._12_4_ = auVar17._12_4_ & uVar29;
          auVar60._16_4_ = auVar17._16_4_ & uVar29;
          auVar60._20_4_ = auVar17._20_4_ & uVar29;
          auVar60._24_4_ = auVar17._24_4_ & uVar29;
          auVar60._28_4_ = auVar17._28_4_ & uVar29;
          auVar59._0_4_ = uVar29 & auVar18._0_4_;
          auVar59._4_4_ = uVar29 & auVar18._4_4_;
          auVar59._8_4_ = uVar29 & auVar18._8_4_;
          auVar59._12_4_ = uVar29 & auVar18._12_4_;
          auVar59._16_4_ = uVar29 & auVar18._16_4_;
          auVar59._20_4_ = uVar29 & auVar18._20_4_;
          auVar59._24_4_ = uVar29 & auVar18._24_4_;
          auVar59._28_4_ = uVar29 & auVar18._28_4_;
          auVar17 = vpackusdw_avx2(auVar60,auVar57);
          auVar18 = vpackusdw_avx2(auVar46,auVar59);
          auVar18 = vpermq_avx2(auVar18,0xd8);
          auVar11 = vpackuswb_avx(auVar17._0_16_,auVar17._16_16_);
          auVar43 = vpshufd_avx(auVar11,0xd8);
          auVar17 = vpackuswb_avx2(auVar22,auVar18);
          auVar17 = vpermq_avx2(auVar17,0xd8);
          auVar42 = auVar17._16_16_;
          auVar11 = vpalignr_avx(auVar17._0_16_,auVar17._0_16_,6);
          auVar15 = vpalignr_avx(auVar42,auVar42,0xb);
          auVar41 = vpalignr_avx(auVar43,auVar11,5);
          auVar11 = vpalignr_avx(auVar11,auVar15,5);
          auVar15 = vpalignr_avx(auVar15,auVar43,5);
          auVar43 = vpalignr_avx(auVar42,auVar41,5);
          auVar11 = vpalignr_avx(auVar15,auVar11,5);
          auVar15 = vpalignr_avx(auVar41,auVar15,5);
          auVar45._16_16_ = ZEXT116(1) * auVar11;
          auVar45._0_16_ = ZEXT116(0) * auVar11 | ZEXT116(1) * auVar43;
          auVar11 = vpshufb_avx(auVar15,UNK_005e24e0._0_16_);
          auVar17 = vpshufb_avx2(auVar45,_UNK_005e24e0);
          *(undefined1 (*) [16])pauVar31[1] = auVar11;
          *pauVar31 = auVar17;
          pauVar31 = (undefined1 (*) [32])(pauVar31[1] + 0x10);
        } while ((param_7 >> 4) << 5 != uVar32);
        if ((param_7 & 0x7ffffff0) == param_7) {
          return;
        }
        uVar32 = uVar40;
        if ((param_7 & 0xc) == 0) goto code_r0x003aef5d;
      }
      auVar15 = _UNK_005b1d90;
      auVar11 = _UNK_005b15e0;
      uVar29 = _UNK_005b0f60;
      auVar47._4_4_ = _UNK_005e4d44;
      auVar47._0_4_ = _UNK_005e4d44;
      auVar47._8_4_ = _UNK_005e4d44;
      auVar47._12_4_ = _UNK_005e4d44;
      auVar48._16_4_ = _UNK_005e4d44;
      auVar48._0_16_ = auVar47;
      auVar48._20_4_ = _UNK_005e4d44;
      auVar48._24_4_ = _UNK_005e4d44;
      auVar48._28_4_ = _UNK_005e4d44;
      auVar41._4_4_ = iVar27;
      auVar41._0_4_ = iVar27;
      auVar41._8_4_ = iVar27;
      auVar41._12_4_ = iVar27;
      auVar43._4_4_ = param_8;
      auVar43._0_4_ = param_8;
      auVar43._8_4_ = param_8;
      auVar43._12_4_ = param_8;
      auVar42._4_4_ = iVar24;
      auVar42._0_4_ = iVar24;
      auVar42._8_4_ = iVar24;
      auVar42._12_4_ = iVar24;
      auVar44._4_4_ = param_9;
      auVar44._0_4_ = param_9;
      auVar44._8_4_ = param_9;
      auVar44._12_4_ = param_9;
      auVar49 = vpcmpeqd_avx(auVar49,auVar49);
      auVar51 = vpcmpeqd_avx2(auVar51,auVar51);
      uVar40 = (ulong)(param_7 & 0x7ffffffc);
      puVar35 = (undefined8 *)(*param_6 + uVar32 * 3);
      do {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = *(ulong *)(puVar5 + uVar32 * 2);
        auVar1 = vpmovsxwd_avx(auVar1);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulong *)(puVar7 + uVar32 * 2);
        auVar2 = vpmovsxwd_avx(auVar2);
        auVar55._8_8_ = 0;
        auVar55._0_8_ = *(ulong *)(puVar8 + uVar32 * 2);
        auVar55 = vpmovsxwd_avx(auVar55);
        auVar56._8_8_ = 0;
        auVar56._0_8_ = *(ulong *)(puVar9 + uVar32 * 2);
        auVar56 = vpmovsxwd_avx(auVar56);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulong *)(puVar10 + uVar32 * 2);
        auVar3 = vpmovsxwd_avx(auVar3);
        auVar1 = vpmulld_avx(auVar41,auVar1);
        auVar2 = vpmulld_avx(auVar43,auVar2);
        auVar55 = vpmulld_avx(auVar44,auVar55);
        auVar56 = vpmulld_avx(auVar42,auVar56);
        auVar3 = vpmulld_avx(auVar44,auVar3);
        auVar12._0_4_ = auVar2._0_4_ + auVar1._0_4_;
        auVar12._4_4_ = auVar2._4_4_ + auVar1._4_4_;
        auVar12._8_4_ = auVar2._8_4_ + auVar1._8_4_;
        auVar12._12_4_ = auVar2._12_4_ + auVar1._12_4_;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulong *)(puVar6 + uVar32 * 2);
        auVar1 = vpmovsxwd_avx(auVar4);
        auVar13._0_4_ = auVar3._0_4_ + auVar56._0_4_;
        auVar13._4_4_ = auVar3._4_4_ + auVar56._4_4_;
        auVar13._8_4_ = auVar3._8_4_ + auVar56._8_4_;
        auVar13._12_4_ = auVar3._12_4_ + auVar56._12_4_;
        uVar32 = uVar32 + 4;
        auVar53._16_16_ = ZEXT116(1) * auVar12;
        auVar53._0_16_ = ZEXT116(0) * auVar12 | ZEXT116(1) * auVar13;
        auVar1 = vpmulld_avx(auVar42,auVar1);
        auVar14._0_4_ = auVar55._0_4_ + auVar1._0_4_;
        auVar14._4_4_ = auVar55._4_4_ + auVar1._4_4_;
        auVar14._8_4_ = auVar55._8_4_ + auVar1._8_4_;
        auVar14._12_4_ = auVar55._12_4_ + auVar1._12_4_;
        auVar56 = vpsrad_avx(auVar14,0x13);
        auVar55 = vpslld_avx(auVar14,4);
        auVar1 = vpmaxud_avx(auVar56,auVar47);
        auVar2 = vpcmpgtd_avx(auVar56,auVar49);
        auVar1 = vpcmpeqd_avx(auVar56,auVar1);
        auVar1 = vblendvps_avx(auVar56,auVar2,auVar1);
        auVar1 = vblendvps_avx(auVar56,auVar1,auVar55);
        auVar61 = vpsrad_avx2(auVar53,0x13);
        auVar54 = vpslld_avx2(auVar53,4);
        auVar50 = vpmaxud_avx2(auVar61,auVar48);
        auVar52 = vpcmpgtd_avx2(auVar61,auVar51);
        auVar1 = vpshufb_avx(auVar1,auVar15);
        auVar50 = vpcmpeqd_avx2(auVar61,auVar50);
        auVar50 = vblendvps_avx(auVar61,auVar52,auVar50);
        auVar50 = vblendvps_avx(auVar61,auVar50,auVar54);
        auVar2 = vpshufb_avx(auVar50._0_16_,ZEXT416(uVar29));
        auVar55 = vpshufb_avx(auVar50._16_16_,ZEXT416(uVar29));
        auVar2 = vpunpckldq_avx(auVar2,auVar55);
        auVar2 = vpshufb_avx(auVar2,auVar11);
        auVar1 = vpor_avx(auVar2,auVar1);
        *(int *)(puVar35 + 1) = auVar1._8_4_;
        *puVar35 = auVar1._0_8_;
        puVar35 = (undefined8 *)((long)puVar35 + 0xc);
      } while (uVar40 != uVar32);
      if ((param_7 & 0x7ffffffc) == param_7) {
        return;
      }
    }
  }
code_r0x003aef5d:
  puVar30 = *param_6 + uVar40 * 3 + 2;
  uVar32 = (ulong)(uint)((int)uVar40 * 2);
  lVar39 = 0;
  do {
    uVar34 = *(short *)(puVar7 + lVar39 * 2 + uVar32) * param_8 +
             *(short *)(puVar5 + lVar39 * 2 + uVar32) * iVar27;
    uVar36 = (int)uVar34 >> 0x13;
    uVar28 = *(short *)(puVar8 + lVar39 * 2 + uVar32) * param_9 +
             *(short *)(puVar6 + lVar39 * 2 + uVar32) * iVar24;
    uVar23 = (int)uVar28 >> 0x13;
    uVar25 = *(short *)(puVar10 + lVar39 * 2 + uVar32) * param_9 +
             *(short *)(puVar9 + lVar39 * 2 + uVar32) * iVar24;
    uVar38 = (int)uVar25 >> 0x13;
    uVar29 = (uint)(byte)-(-1 < (int)uVar36);
    if (uVar36 < 0x100) {
      uVar29 = uVar36;
    }
    uVar26 = (uint)(byte)-(-1 < (int)uVar23);
    if (uVar23 < 0x100) {
      uVar26 = uVar23;
    }
    uVar33 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar33 = uVar38;
    }
    if ((uVar25 & 0x8000000) == 0) {
      uVar33 = uVar38;
    }
    if ((uVar34 & 0x8000000) == 0) {
      uVar29 = uVar36;
    }
    puVar30[-2] = (char)uVar33;
    if ((uVar28 & 0x8000000) == 0) {
      uVar26 = uVar23;
    }
    puVar30[-1] = (char)uVar29;
    lVar39 = lVar39 + 1;
    *puVar30 = (char)uVar26;
    puVar30 = puVar30 + 3;
  } while (uVar37 - uVar40 != lVar39);
  return;
}

