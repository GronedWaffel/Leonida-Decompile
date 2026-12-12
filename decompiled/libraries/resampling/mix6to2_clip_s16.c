/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix6to2_clip_s16(long *param_1,undefined1 (*param_2) [16],int *param_3,ulong param_4)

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
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar24 [16];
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
  undefined1 auVar25 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  undefined2 uVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  
  iVar45 = _UNK_005e4804;
  if ((long)param_4 < 1) {
    return;
  }
  lVar11 = *(long *)param_2[1];
  iVar5 = *param_3;
  iVar6 = param_3[2];
  iVar7 = param_3[3];
  iVar8 = param_3[4];
  lVar12 = *param_1;
  lVar13 = *(long *)param_2[2];
  lVar14 = *(long *)(param_2[1] + 8);
  lVar15 = *(long *)*param_2;
  lVar16 = *(long *)(*param_2 + 8);
  lVar17 = *(long *)(param_2[2] + 8);
  lVar18 = param_1[1];
  iVar9 = param_3[7];
  iVar10 = param_3[0xb];
  if (3 < param_4) {
    auVar51._16_16_ = *param_2;
    auVar51._0_16_ = *param_2;
    auVar52._16_16_ = *(undefined1 (*) [16])(param_2[1] + 8);
    auVar52._0_16_ = *(undefined1 (*) [16])(param_2[1] + 8);
    uVar43 = 0;
    uVar42 = 0;
    auVar51 = vpermq_avx2(auVar51,0xe0);
    auVar52 = vpermq_avx2(auVar52,0xf4);
    auVar51 = vpblendd_avx2(auVar52,auVar51,0xcc);
    auVar54._8_8_ = lVar18;
    auVar54._0_8_ = lVar18;
    auVar54._16_8_ = lVar18;
    auVar54._24_8_ = lVar18;
    auVar51 = vpsubq_avx2(auVar54,auVar51);
    auVar49._8_8_ = _UNK_005e43e0;
    auVar49._0_8_ = _UNK_005e43e0;
    auVar49._16_8_ = _UNK_005e43e0;
    auVar49._24_8_ = _UNK_005e43e0;
    auVar50._8_8_ = _UNK_005e4618;
    auVar50._0_8_ = _UNK_005e4618;
    auVar50._16_8_ = _UNK_005e4618;
    auVar50._24_8_ = _UNK_005e4618;
    auVar52 = vpcmpgtq_avx2(auVar51 ^ auVar49,auVar50);
    auVar51 = vpcmpeqd_avx2(auVar50,auVar50);
    auVar51 = auVar51 & ~auVar52;
    if ((((SUB321(auVar51 >> 0x3f,0) & 1) == 0 && SUB321(auVar51 >> 0x7f,0) == '\0') &&
        SUB321(auVar51 >> 0xbf,0) == '\0') && -1 < auVar51[0x1f]) {
      if ((((((0x1f < (ulong)(lVar18 - lVar12)) && (0x1f < (ulong)(lVar12 - lVar11))) &&
            (0x1f < (ulong)(lVar12 - lVar14))) &&
           ((0x1f < (ulong)(lVar12 - lVar15) && (0x1f < (ulong)(lVar12 - lVar13))))) &&
          ((0x1f < (ulong)(lVar16 - lVar12) &&
           ((uVar42 = uVar43, 0x1f < (ulong)(lVar17 - lVar12) && (0x1f < (ulong)(lVar18 - lVar11))))
           ))) && (0x1f < (ulong)(lVar18 - lVar17))) {
        if (param_4 < 0x10) {
          uVar42 = 0;
        }
        else {
          auVar58._4_4_ = iVar6;
          auVar58._0_4_ = iVar6;
          auVar58._8_4_ = iVar6;
          auVar58._12_4_ = iVar6;
          auVar58._16_4_ = iVar6;
          auVar58._20_4_ = iVar6;
          auVar58._24_4_ = iVar6;
          auVar58._28_4_ = iVar6;
          auVar59._4_4_ = iVar7;
          auVar59._0_4_ = iVar7;
          auVar59._8_4_ = iVar7;
          auVar59._12_4_ = iVar7;
          auVar59._16_4_ = iVar7;
          auVar59._20_4_ = iVar7;
          auVar59._24_4_ = iVar7;
          auVar59._28_4_ = iVar7;
          auVar61._4_4_ = iVar5;
          auVar61._0_4_ = iVar5;
          auVar61._8_4_ = iVar5;
          auVar61._12_4_ = iVar5;
          auVar61._16_4_ = iVar5;
          auVar61._20_4_ = iVar5;
          auVar61._24_4_ = iVar5;
          auVar61._28_4_ = iVar5;
          auVar62._4_4_ = iVar8;
          auVar62._0_4_ = iVar8;
          auVar62._8_4_ = iVar8;
          auVar62._12_4_ = iVar8;
          auVar62._16_4_ = iVar8;
          auVar62._20_4_ = iVar8;
          auVar62._24_4_ = iVar8;
          auVar62._28_4_ = iVar8;
          auVar63._4_4_ = iVar9;
          auVar63._0_4_ = iVar9;
          auVar63._8_4_ = iVar9;
          auVar63._12_4_ = iVar9;
          auVar63._16_4_ = iVar9;
          auVar63._20_4_ = iVar9;
          auVar63._24_4_ = iVar9;
          auVar63._28_4_ = iVar9;
          auVar64._4_4_ = iVar10;
          auVar64._0_4_ = iVar10;
          auVar64._8_4_ = iVar10;
          auVar64._12_4_ = iVar10;
          auVar64._16_4_ = iVar10;
          auVar64._20_4_ = iVar10;
          auVar64._24_4_ = iVar10;
          auVar64._28_4_ = iVar10;
          uVar43 = 0;
          uVar42 = param_4 & 0x7ffffffffffffff0;
          do {
            auVar51 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar11 + uVar43 * 2));
            auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar14 + uVar43 * 2));
            auVar54 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar11 + 0x10 + uVar43 * 2));
            auVar49 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar14 + 0x10 + uVar43 * 2));
            auVar50 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar15 + uVar43 * 2));
            auVar38 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar13 + 0x10 + uVar43 * 2));
            auVar39 = vpmulld_avx2(auVar58,auVar51);
            auVar52 = vpmulld_avx2(auVar59,auVar52);
            auVar54 = vpmulld_avx2(auVar58,auVar54);
            auVar50 = vpmulld_avx2(auVar61,auVar50);
            auVar40 = vpmulld_avx2(auVar62,auVar38);
            auVar49 = vpmulld_avx2(auVar59,auVar49);
            auVar51 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar15 + 0x10 + uVar43 * 2));
            iVar46 = iVar45 + auVar39._0_4_ + auVar52._0_4_;
            iVar22 = iVar45 + auVar39._4_4_ + auVar52._4_4_;
            iVar26 = iVar45 + auVar39._8_4_ + auVar52._8_4_;
            iVar28 = iVar45 + auVar39._12_4_ + auVar52._12_4_;
            iVar30 = iVar45 + auVar39._16_4_ + auVar52._16_4_;
            iVar32 = iVar45 + auVar39._20_4_ + auVar52._20_4_;
            iVar34 = iVar45 + auVar39._24_4_ + auVar52._24_4_;
            iVar36 = iVar45 + auVar39._28_4_ + auVar52._28_4_;
            auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar13 + uVar43 * 2));
            iVar21 = auVar49._0_4_ + auVar54._0_4_ + iVar45;
            iVar23 = auVar49._4_4_ + auVar54._4_4_ + iVar45;
            iVar27 = auVar49._8_4_ + auVar54._8_4_ + iVar45;
            iVar29 = auVar49._12_4_ + auVar54._12_4_ + iVar45;
            iVar31 = auVar49._16_4_ + auVar54._16_4_ + iVar45;
            iVar33 = auVar49._20_4_ + auVar54._20_4_ + iVar45;
            iVar35 = auVar49._24_4_ + auVar54._24_4_ + iVar45;
            iVar37 = auVar49._28_4_ + auVar54._28_4_ + iVar45;
            auVar51 = vpmulld_avx2(auVar61,auVar51);
            auVar52 = vpmulld_avx2(auVar62,auVar52);
            auVar38._0_4_ = iVar21 + auVar51._0_4_ + auVar40._0_4_;
            auVar38._4_4_ = iVar23 + auVar51._4_4_ + auVar40._4_4_;
            auVar38._8_4_ = iVar27 + auVar51._8_4_ + auVar40._8_4_;
            auVar38._12_4_ = iVar29 + auVar51._12_4_ + auVar40._12_4_;
            auVar38._16_4_ = iVar31 + auVar51._16_4_ + auVar40._16_4_;
            auVar38._20_4_ = iVar33 + auVar51._20_4_ + auVar40._20_4_;
            auVar38._24_4_ = iVar35 + auVar51._24_4_ + auVar40._24_4_;
            auVar38._28_4_ = iVar37 + auVar51._28_4_ + auVar40._28_4_;
            auVar54 = vpsrad_avx2(auVar38,0xf);
            auVar39._0_4_ = iVar46 + auVar52._0_4_ + auVar50._0_4_;
            auVar39._4_4_ = iVar22 + auVar52._4_4_ + auVar50._4_4_;
            auVar39._8_4_ = iVar26 + auVar52._8_4_ + auVar50._8_4_;
            auVar39._12_4_ = iVar28 + auVar52._12_4_ + auVar50._12_4_;
            auVar39._16_4_ = iVar30 + auVar52._16_4_ + auVar50._16_4_;
            auVar39._20_4_ = iVar32 + auVar52._20_4_ + auVar50._20_4_;
            auVar39._24_4_ = iVar34 + auVar52._24_4_ + auVar50._24_4_;
            auVar39._28_4_ = iVar36 + auVar52._28_4_ + auVar50._28_4_;
            auVar51 = vpsrad_avx2(auVar39,0xf);
            auVar51 = vpackssdw_avx2(auVar51,auVar54);
            auVar51 = vpermq_avx2(auVar51,0xd8);
            *(undefined1 (*) [32])(lVar12 + uVar43 * 2) = auVar51;
            auVar51 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar16 + 0x10 + uVar43 * 2));
            auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar16 + uVar43 * 2));
            auVar54 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar17 + uVar43 * 2));
            auVar49 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar17 + 0x10 + uVar43 * 2));
            auVar52 = vpmulld_avx2(auVar63,auVar52);
            auVar54 = vpmulld_avx2(auVar64,auVar54);
            auVar51 = vpmulld_avx2(auVar63,auVar51);
            auVar49 = vpmulld_avx2(auVar64,auVar49);
            auVar40._0_4_ = iVar46 + auVar54._0_4_ + auVar52._0_4_;
            auVar40._4_4_ = iVar22 + auVar54._4_4_ + auVar52._4_4_;
            auVar40._8_4_ = iVar26 + auVar54._8_4_ + auVar52._8_4_;
            auVar40._12_4_ = iVar28 + auVar54._12_4_ + auVar52._12_4_;
            auVar40._16_4_ = iVar30 + auVar54._16_4_ + auVar52._16_4_;
            auVar40._20_4_ = iVar32 + auVar54._20_4_ + auVar52._20_4_;
            auVar40._24_4_ = iVar34 + auVar54._24_4_ + auVar52._24_4_;
            auVar40._28_4_ = iVar36 + auVar54._28_4_ + auVar52._28_4_;
            auVar25._0_4_ = iVar21 + auVar49._0_4_ + auVar51._0_4_;
            auVar25._4_4_ = iVar23 + auVar49._4_4_ + auVar51._4_4_;
            auVar25._8_4_ = iVar27 + auVar49._8_4_ + auVar51._8_4_;
            auVar25._12_4_ = iVar29 + auVar49._12_4_ + auVar51._12_4_;
            auVar25._16_4_ = iVar31 + auVar49._16_4_ + auVar51._16_4_;
            auVar25._20_4_ = iVar33 + auVar49._20_4_ + auVar51._20_4_;
            auVar25._24_4_ = iVar35 + auVar49._24_4_ + auVar51._24_4_;
            auVar25._28_4_ = iVar37 + auVar49._28_4_ + auVar51._28_4_;
            auVar52 = vpsrad_avx2(auVar25,0xf);
            auVar51 = vpsrad_avx2(auVar40,0xf);
            auVar51 = vpackssdw_avx2(auVar51,auVar52);
            auVar51 = vpermq_avx2(auVar51,0xd8);
            *(undefined1 (*) [32])(lVar18 + uVar43 * 2) = auVar51;
            uVar43 = uVar43 + 0x10;
          } while (uVar42 != uVar43);
          if (param_4 == uVar42) {
            return;
          }
          if ((param_4 & 0xc) == 0) goto code_r0x004aa93a;
        }
        iVar45 = _UNK_005e4804;
        auVar47._4_4_ = iVar6;
        auVar47._0_4_ = iVar6;
        auVar47._8_4_ = iVar6;
        auVar47._12_4_ = iVar6;
        auVar48._4_4_ = iVar7;
        auVar48._0_4_ = iVar7;
        auVar48._8_4_ = iVar7;
        auVar48._12_4_ = iVar7;
        auVar53._4_4_ = iVar5;
        auVar53._0_4_ = iVar5;
        auVar53._8_4_ = iVar5;
        auVar53._12_4_ = iVar5;
        auVar55._4_4_ = iVar8;
        auVar55._0_4_ = iVar8;
        auVar55._8_4_ = iVar8;
        auVar55._12_4_ = iVar8;
        auVar56._4_4_ = iVar9;
        auVar56._0_4_ = iVar9;
        auVar56._8_4_ = iVar9;
        auVar56._12_4_ = iVar9;
        auVar57._4_4_ = iVar10;
        auVar57._0_4_ = iVar10;
        auVar57._8_4_ = iVar10;
        auVar57._12_4_ = iVar10;
        uVar43 = param_4 & 0x7ffffffffffffffc;
        do {
          auVar60._8_8_ = 0;
          auVar60._0_8_ = *(ulong *)(lVar11 + uVar42 * 2);
          auVar60 = vpmovsxwd_avx(auVar60);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = *(ulong *)(lVar14 + uVar42 * 2);
          auVar1 = vpmovsxwd_avx(auVar1);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(lVar13 + uVar42 * 2);
          auVar2 = vpmovsxwd_avx(auVar2);
          auVar24 = vpmulld_avx(auVar47,auVar60);
          auVar1 = vpmulld_avx(auVar48,auVar1);
          auVar2 = vpmulld_avx(auVar55,auVar2);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(lVar15 + uVar42 * 2);
          auVar60 = vpmovsxwd_avx(auVar3);
          iVar46 = auVar1._0_4_ + auVar24._0_4_ + iVar45;
          iVar21 = auVar1._4_4_ + auVar24._4_4_ + iVar45;
          iVar22 = auVar1._8_4_ + auVar24._8_4_ + iVar45;
          iVar23 = auVar1._12_4_ + auVar24._12_4_ + iVar45;
          auVar60 = vpmulld_avx(auVar53,auVar60);
          auVar19._0_4_ = auVar60._0_4_ + auVar2._0_4_ + iVar46;
          auVar19._4_4_ = auVar60._4_4_ + auVar2._4_4_ + iVar21;
          auVar19._8_4_ = auVar60._8_4_ + auVar2._8_4_ + iVar22;
          auVar19._12_4_ = auVar60._12_4_ + auVar2._12_4_ + iVar23;
          auVar60 = vpsrad_avx(auVar19,0xf);
          auVar60 = vpackssdw_avx(auVar60,auVar60);
          *(long *)(lVar12 + uVar42 * 2) = auVar60._0_8_;
          auVar24._8_8_ = 0;
          auVar24._0_8_ = *(ulong *)(lVar16 + uVar42 * 2);
          auVar60 = vpmovsxwd_avx(auVar24);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(lVar17 + uVar42 * 2);
          auVar1 = vpmovsxwd_avx(auVar4);
          auVar60 = vpmulld_avx(auVar56,auVar60);
          auVar1 = vpmulld_avx(auVar57,auVar1);
          auVar20._0_4_ = auVar60._0_4_ + auVar1._0_4_ + iVar46;
          auVar20._4_4_ = auVar60._4_4_ + auVar1._4_4_ + iVar21;
          auVar20._8_4_ = auVar60._8_4_ + auVar1._8_4_ + iVar22;
          auVar20._12_4_ = auVar60._12_4_ + auVar1._12_4_ + iVar23;
          auVar60 = vpsrad_avx(auVar20,0xf);
          auVar60 = vpackssdw_avx(auVar60,auVar60);
          *(long *)(lVar18 + uVar42 * 2) = auVar60._0_8_;
          uVar42 = uVar42 + 4;
        } while (uVar43 != uVar42);
        uVar42 = uVar43;
        if (param_4 == uVar43) {
          return;
        }
      }
      goto code_r0x004aa93a;
    }
  }
  uVar42 = 0;
code_r0x004aa93a:
  lVar41 = 0;
  do {
    iVar46 = *(short *)(lVar14 + uVar42 * 2 + lVar41 * 2) * iVar7 +
             *(short *)(lVar11 + uVar42 * 2 + lVar41 * 2) * iVar6;
    iVar45 = *(short *)(lVar15 + uVar42 * 2 + lVar41 * 2) * iVar5 + 0x4000 + iVar46 +
             *(short *)(lVar13 + uVar42 * 2 + lVar41 * 2) * iVar8 >> 0xf;
    if (iVar45 < -0x7fff) {
      iVar45 = -0x8000;
    }
    uVar44 = (undefined2)iVar45;
    if (0x7ffe < iVar45) {
      uVar44 = 0x7fff;
    }
    *(undefined2 *)(lVar12 + uVar42 * 2 + lVar41 * 2) = uVar44;
    iVar45 = *(short *)(lVar16 + uVar42 * 2 + lVar41 * 2) * iVar9 + 0x4000 + iVar46 +
             *(short *)(lVar17 + uVar42 * 2 + lVar41 * 2) * iVar10 >> 0xf;
    if (iVar45 < -0x7fff) {
      iVar45 = -0x8000;
    }
    uVar44 = (undefined2)iVar45;
    if (0x7ffe < iVar45) {
      uVar44 = 0x7fff;
    }
    *(undefined2 *)(lVar18 + uVar42 * 2 + lVar41 * 2) = uVar44;
    lVar41 = lVar41 + 1;
  } while (param_4 - uVar42 != lVar41);
  return;
}

