/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix6to2_s16(long *param_1,undefined1 (*param_2) [16],int *param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar25 [16];
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [16];
  ulong uVar43;
  long lVar44;
  ulong uVar45;
  int iVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [16];
  undefined1 auVar53 [32];
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [16];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  
  iVar46 = _UNK_005e4804;
  if ((long)param_4 < 1) {
    return;
  }
  lVar11 = *(long *)param_2[1];
  lVar12 = *param_1;
  lVar13 = param_1[1];
  iVar5 = param_3[3];
  iVar6 = *param_3;
  iVar7 = param_3[2];
  lVar14 = *(long *)param_2[2];
  lVar15 = *(long *)(param_2[1] + 8);
  lVar16 = *(long *)*param_2;
  lVar17 = *(long *)(*param_2 + 8);
  lVar18 = *(long *)(param_2[2] + 8);
  iVar8 = param_3[0xb];
  iVar9 = param_3[4];
  iVar10 = param_3[7];
  if (3 < param_4) {
    auVar53._16_16_ = *param_2;
    auVar53._0_16_ = *param_2;
    auVar55._16_16_ = *(undefined1 (*) [16])(param_2[1] + 8);
    auVar55._0_16_ = *(undefined1 (*) [16])(param_2[1] + 8);
    uVar45 = 0;
    auVar53 = vpermq_avx2(auVar53,0xe0);
    auVar55 = vpermq_avx2(auVar55,0xf4);
    auVar53 = vpblendd_avx2(auVar55,auVar53,0xcc);
    auVar49._8_8_ = lVar13;
    auVar49._0_8_ = lVar13;
    auVar49._16_8_ = lVar13;
    auVar49._24_8_ = lVar13;
    auVar53 = vpsubq_avx2(auVar49,auVar53);
    auVar50._8_8_ = _UNK_005e43e0;
    auVar50._0_8_ = _UNK_005e43e0;
    auVar50._16_8_ = _UNK_005e43e0;
    auVar50._24_8_ = _UNK_005e43e0;
    auVar51._8_8_ = _UNK_005e4618;
    auVar51._0_8_ = _UNK_005e4618;
    auVar51._16_8_ = _UNK_005e4618;
    auVar51._24_8_ = _UNK_005e4618;
    auVar55 = vpcmpgtq_avx2(auVar53 ^ auVar50,auVar51);
    auVar53 = vpcmpeqd_avx2(auVar51,auVar51);
    auVar53 = auVar53 & ~auVar55;
    if ((((SUB321(auVar53 >> 0x3f,0) & 1) != 0 || SUB321(auVar53 >> 0x7f,0) != '\0') ||
        SUB321(auVar53 >> 0xbf,0) != '\0') || auVar53[0x1f] < '\0') goto code_r0x004aa149;
    if (((((0x1f < (ulong)(lVar13 - lVar12)) && (0x1f < (ulong)(lVar12 - lVar11))) &&
         (0x1f < (ulong)(lVar12 - lVar15))) &&
        ((0x1f < (ulong)(lVar12 - lVar16) && (0x1f < (ulong)(lVar12 - lVar14))))) &&
       ((0x1f < (ulong)(lVar17 - lVar12) &&
        ((0x1f < (ulong)(lVar18 - lVar12) && (0x1f < (ulong)(lVar13 - lVar11))))))) {
      uVar45 = 0;
      if (0x1f < (ulong)(lVar13 - lVar18)) {
        if (param_4 < 0x10) {
          uVar43 = 0;
        }
        else {
          auVar58._4_4_ = iVar7;
          auVar58._0_4_ = iVar7;
          auVar58._8_4_ = iVar7;
          auVar58._12_4_ = iVar7;
          auVar58._16_4_ = iVar7;
          auVar58._20_4_ = iVar7;
          auVar58._24_4_ = iVar7;
          auVar58._28_4_ = iVar7;
          auVar59._4_4_ = iVar5;
          auVar59._0_4_ = iVar5;
          auVar59._8_4_ = iVar5;
          auVar59._12_4_ = iVar5;
          auVar59._16_4_ = iVar5;
          auVar59._20_4_ = iVar5;
          auVar59._24_4_ = iVar5;
          auVar59._28_4_ = iVar5;
          auVar60._4_4_ = iVar6;
          auVar60._0_4_ = iVar6;
          auVar60._8_4_ = iVar6;
          auVar60._12_4_ = iVar6;
          auVar60._16_4_ = iVar6;
          auVar60._20_4_ = iVar6;
          auVar60._24_4_ = iVar6;
          auVar60._28_4_ = iVar6;
          auVar62._4_4_ = iVar9;
          auVar62._0_4_ = iVar9;
          auVar62._8_4_ = iVar9;
          auVar62._12_4_ = iVar9;
          auVar62._16_4_ = iVar9;
          auVar62._20_4_ = iVar9;
          auVar62._24_4_ = iVar9;
          auVar62._28_4_ = iVar9;
          auVar63._4_4_ = iVar10;
          auVar63._0_4_ = iVar10;
          auVar63._8_4_ = iVar10;
          auVar63._12_4_ = iVar10;
          auVar63._16_4_ = iVar10;
          auVar63._20_4_ = iVar10;
          auVar63._24_4_ = iVar10;
          auVar63._28_4_ = iVar10;
          auVar64._4_4_ = iVar8;
          auVar64._0_4_ = iVar8;
          auVar64._8_4_ = iVar8;
          auVar64._12_4_ = iVar8;
          auVar64._16_4_ = iVar8;
          auVar64._20_4_ = iVar8;
          auVar64._24_4_ = iVar8;
          auVar64._28_4_ = iVar8;
          uVar45 = param_4 & 0x7ffffffffffffff0;
          uVar43 = 0;
          do {
            auVar53 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar11 + uVar43 * 2));
            auVar55 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar11 + 0x10 + uVar43 * 2));
            auVar49 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar15 + uVar43 * 2));
            auVar50 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar15 + 0x10 + uVar43 * 2));
            auVar51 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar16 + 0x10 + uVar43 * 2));
            auVar38 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar14 + uVar43 * 2));
            auVar39 = vpmulld_avx2(auVar58,auVar55);
            auVar50 = vpmulld_avx2(auVar59,auVar50);
            auVar40 = vpmulld_avx2(auVar58,auVar53);
            auVar49 = vpmulld_avx2(auVar59,auVar49);
            auVar51 = vpmulld_avx2(auVar60,auVar51);
            auVar41 = vpmulld_avx2(auVar62,auVar38);
            auVar53 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar16 + uVar43 * 2));
            auVar55 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar14 + 0x10 + uVar43 * 2));
            iVar19 = iVar46 + auVar39._0_4_ + auVar50._0_4_;
            iVar23 = iVar46 + auVar39._4_4_ + auVar50._4_4_;
            iVar26 = iVar46 + auVar39._8_4_ + auVar50._8_4_;
            iVar28 = iVar46 + auVar39._12_4_ + auVar50._12_4_;
            iVar30 = iVar46 + auVar39._16_4_ + auVar50._16_4_;
            iVar32 = iVar46 + auVar39._20_4_ + auVar50._20_4_;
            iVar34 = iVar46 + auVar39._24_4_ + auVar50._24_4_;
            iVar36 = iVar46 + auVar39._28_4_ + auVar50._28_4_;
            iVar22 = iVar46 + auVar40._0_4_ + auVar49._0_4_;
            iVar24 = iVar46 + auVar40._4_4_ + auVar49._4_4_;
            iVar27 = iVar46 + auVar40._8_4_ + auVar49._8_4_;
            iVar29 = iVar46 + auVar40._12_4_ + auVar49._12_4_;
            iVar31 = iVar46 + auVar40._16_4_ + auVar49._16_4_;
            iVar33 = iVar46 + auVar40._20_4_ + auVar49._20_4_;
            iVar35 = iVar46 + auVar40._24_4_ + auVar49._24_4_;
            iVar37 = iVar46 + auVar40._28_4_ + auVar49._28_4_;
            auVar53 = vpmulld_avx2(auVar60,auVar53);
            auVar55 = vpmulld_avx2(auVar62,auVar55);
            auVar38._0_4_ = iVar19 + auVar55._0_4_ + auVar51._0_4_;
            auVar38._4_4_ = iVar23 + auVar55._4_4_ + auVar51._4_4_;
            auVar38._8_4_ = iVar26 + auVar55._8_4_ + auVar51._8_4_;
            auVar38._12_4_ = iVar28 + auVar55._12_4_ + auVar51._12_4_;
            auVar38._16_4_ = iVar30 + auVar55._16_4_ + auVar51._16_4_;
            auVar38._20_4_ = iVar32 + auVar55._20_4_ + auVar51._20_4_;
            auVar38._24_4_ = iVar34 + auVar55._24_4_ + auVar51._24_4_;
            auVar38._28_4_ = iVar36 + auVar55._28_4_ + auVar51._28_4_;
            auVar39._0_4_ = iVar22 + auVar53._0_4_ + auVar41._0_4_;
            auVar39._4_4_ = iVar24 + auVar53._4_4_ + auVar41._4_4_;
            auVar39._8_4_ = iVar27 + auVar53._8_4_ + auVar41._8_4_;
            auVar39._12_4_ = iVar29 + auVar53._12_4_ + auVar41._12_4_;
            auVar39._16_4_ = iVar31 + auVar53._16_4_ + auVar41._16_4_;
            auVar39._20_4_ = iVar33 + auVar53._20_4_ + auVar41._20_4_;
            auVar39._24_4_ = iVar35 + auVar53._24_4_ + auVar41._24_4_;
            auVar39._28_4_ = iVar37 + auVar53._28_4_ + auVar41._28_4_;
            auVar55 = vpsrld_avx2(auVar39,0xf);
            auVar53 = vpsrld_avx2(auVar38,0xf);
            auVar51 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            auVar53 = vpblendw_avx2(auVar53,auVar51,0xaa);
            auVar55 = vpblendw_avx2(auVar55,auVar51,0xaa);
            auVar53 = vpackusdw_avx2(auVar55,auVar53);
            auVar53 = vpermq_avx2(auVar53,0xd8);
            *(undefined1 (*) [32])(lVar12 + uVar43 * 2) = auVar53;
            auVar53 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar17 + uVar43 * 2));
            auVar55 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar17 + 0x10 + uVar43 * 2));
            auVar49 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar18 + 0x10 + uVar43 * 2));
            auVar50 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar18 + uVar43 * 2));
            auVar55 = vpmulld_avx2(auVar63,auVar55);
            auVar49 = vpmulld_avx2(auVar64,auVar49);
            auVar53 = vpmulld_avx2(auVar63,auVar53);
            auVar50 = vpmulld_avx2(auVar64,auVar50);
            auVar40._0_4_ = iVar19 + auVar49._0_4_ + auVar55._0_4_;
            auVar40._4_4_ = iVar23 + auVar49._4_4_ + auVar55._4_4_;
            auVar40._8_4_ = iVar26 + auVar49._8_4_ + auVar55._8_4_;
            auVar40._12_4_ = iVar28 + auVar49._12_4_ + auVar55._12_4_;
            auVar40._16_4_ = iVar30 + auVar49._16_4_ + auVar55._16_4_;
            auVar40._20_4_ = iVar32 + auVar49._20_4_ + auVar55._20_4_;
            auVar40._24_4_ = iVar34 + auVar49._24_4_ + auVar55._24_4_;
            auVar40._28_4_ = iVar36 + auVar49._28_4_ + auVar55._28_4_;
            auVar41._0_4_ = iVar22 + auVar50._0_4_ + auVar53._0_4_;
            auVar41._4_4_ = iVar24 + auVar50._4_4_ + auVar53._4_4_;
            auVar41._8_4_ = iVar27 + auVar50._8_4_ + auVar53._8_4_;
            auVar41._12_4_ = iVar29 + auVar50._12_4_ + auVar53._12_4_;
            auVar41._16_4_ = iVar31 + auVar50._16_4_ + auVar53._16_4_;
            auVar41._20_4_ = iVar33 + auVar50._20_4_ + auVar53._20_4_;
            auVar41._24_4_ = iVar35 + auVar50._24_4_ + auVar53._24_4_;
            auVar41._28_4_ = iVar37 + auVar50._28_4_ + auVar53._28_4_;
            auVar55 = vpsrld_avx2(auVar41,0xf);
            auVar53 = vpsrld_avx2(auVar40,0xf);
            auVar53 = vpblendw_avx2(auVar53,auVar51,0xaa);
            auVar55 = vpblendw_avx2(auVar55,auVar51,0xaa);
            auVar53 = vpackusdw_avx2(auVar55,auVar53);
            auVar53 = vpermq_avx2(auVar53,0xd8);
            *(undefined1 (*) [32])(lVar13 + uVar43 * 2) = auVar53;
            uVar43 = uVar43 + 0x10;
          } while (uVar45 != uVar43);
          if (param_4 == uVar45) {
            return;
          }
          uVar43 = uVar45;
          if ((param_4 & 0xc) == 0) goto code_r0x004aa149;
        }
        iVar46 = _UNK_005e4804;
        auVar42 = _UNK_005b00e0;
        auVar47._4_4_ = iVar7;
        auVar47._0_4_ = iVar7;
        auVar47._8_4_ = iVar7;
        auVar47._12_4_ = iVar7;
        auVar48._4_4_ = iVar5;
        auVar48._0_4_ = iVar5;
        auVar48._8_4_ = iVar5;
        auVar48._12_4_ = iVar5;
        auVar52._4_4_ = iVar6;
        auVar52._0_4_ = iVar6;
        auVar52._8_4_ = iVar6;
        auVar52._12_4_ = iVar6;
        auVar54._4_4_ = iVar9;
        auVar54._0_4_ = iVar9;
        auVar54._8_4_ = iVar9;
        auVar54._12_4_ = iVar9;
        auVar56._4_4_ = iVar10;
        auVar56._0_4_ = iVar10;
        auVar56._8_4_ = iVar10;
        auVar56._12_4_ = iVar10;
        auVar57._4_4_ = iVar8;
        auVar57._0_4_ = iVar8;
        auVar57._8_4_ = iVar8;
        auVar57._12_4_ = iVar8;
        uVar45 = param_4 & 0x7ffffffffffffffc;
        do {
          auVar61._8_8_ = 0;
          auVar61._0_8_ = *(ulong *)(lVar11 + uVar43 * 2);
          auVar61 = vpmovsxwd_avx(auVar61);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = *(ulong *)(lVar15 + uVar43 * 2);
          auVar1 = vpmovsxwd_avx(auVar1);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(lVar14 + uVar43 * 2);
          auVar2 = vpmovsxwd_avx(auVar2);
          auVar25 = vpmulld_avx(auVar47,auVar61);
          auVar1 = vpmulld_avx(auVar48,auVar1);
          auVar2 = vpmulld_avx(auVar54,auVar2);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(lVar16 + uVar43 * 2);
          auVar61 = vpmovsxwd_avx(auVar3);
          iVar19 = auVar1._0_4_ + auVar25._0_4_ + iVar46;
          iVar22 = auVar1._4_4_ + auVar25._4_4_ + iVar46;
          iVar23 = auVar1._8_4_ + auVar25._8_4_ + iVar46;
          iVar24 = auVar1._12_4_ + auVar25._12_4_ + iVar46;
          auVar61 = vpmulld_avx(auVar52,auVar61);
          auVar20._0_4_ = iVar19 + auVar61._0_4_ + auVar2._0_4_;
          auVar20._4_4_ = iVar22 + auVar61._4_4_ + auVar2._4_4_;
          auVar20._8_4_ = iVar23 + auVar61._8_4_ + auVar2._8_4_;
          auVar20._12_4_ = iVar24 + auVar61._12_4_ + auVar2._12_4_;
          auVar61 = vpsrld_avx(auVar20,0xf);
          auVar61 = vpshufb_avx(auVar61,auVar42);
          *(long *)(lVar12 + uVar43 * 2) = auVar61._0_8_;
          auVar25._8_8_ = 0;
          auVar25._0_8_ = *(ulong *)(lVar17 + uVar43 * 2);
          auVar61 = vpmovsxwd_avx(auVar25);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(lVar18 + uVar43 * 2);
          auVar1 = vpmovsxwd_avx(auVar4);
          auVar61 = vpmulld_avx(auVar56,auVar61);
          auVar1 = vpmulld_avx(auVar57,auVar1);
          auVar21._0_4_ = iVar19 + auVar61._0_4_ + auVar1._0_4_;
          auVar21._4_4_ = iVar22 + auVar61._4_4_ + auVar1._4_4_;
          auVar21._8_4_ = iVar23 + auVar61._8_4_ + auVar1._8_4_;
          auVar21._12_4_ = iVar24 + auVar61._12_4_ + auVar1._12_4_;
          auVar61 = vpsrld_avx(auVar21,0xf);
          auVar61 = vpshufb_avx(auVar61,auVar42);
          *(long *)(lVar13 + uVar43 * 2) = auVar61._0_8_;
          uVar43 = uVar43 + 4;
        } while (uVar45 != uVar43);
        if (param_4 == uVar45) {
          return;
        }
      }
      goto code_r0x004aa149;
    }
  }
  uVar45 = 0;
code_r0x004aa149:
  lVar44 = 0;
  do {
    iVar46 = *(short *)(lVar15 + uVar45 * 2 + lVar44 * 2) * iVar5 +
             *(short *)(lVar11 + uVar45 * 2 + lVar44 * 2) * iVar7;
    *(short *)(lVar12 + uVar45 * 2 + lVar44 * 2) =
         (short)((uint)(*(short *)(lVar16 + uVar45 * 2 + lVar44 * 2) * iVar6 + 0x4000 + iVar46 +
                       *(short *)(lVar14 + uVar45 * 2 + lVar44 * 2) * iVar9) >> 0xf);
    *(short *)(lVar13 + uVar45 * 2 + lVar44 * 2) =
         (short)((uint)(*(short *)(lVar17 + uVar45 * 2 + lVar44 * 2) * iVar10 + 0x4000 + iVar46 +
                       *(short *)(lVar18 + uVar45 * 2 + lVar44 * 2) * iVar8) >> 0xf);
    lVar44 = lVar44 + 1;
  } while (param_4 - uVar45 != lVar44);
  return;
}

