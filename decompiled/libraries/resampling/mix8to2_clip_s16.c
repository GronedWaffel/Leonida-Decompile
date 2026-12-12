/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix8to2_clip_s16(long *param_1,undefined1 (*param_2) [32],int *param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  ulong uVar49;
  int iVar50;
  ulong uVar51;
  long lVar52;
  undefined2 uVar53;
  int iVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [16];
  undefined1 auVar67 [32];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [16];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  
  iVar50 = _UNK_005e4804;
  if ((long)param_4 < 1) {
    return;
  }
  lVar18 = *(long *)(param_2[1] + 8);
  lVar19 = *(long *)param_2[1];
  iVar10 = *param_3;
  iVar11 = param_3[4];
  iVar12 = param_3[6];
  iVar13 = param_3[9];
  iVar14 = param_3[0xd];
  iVar15 = param_3[0xf];
  lVar20 = param_1[1];
  iVar16 = param_3[2];
  lVar21 = *(long *)(param_2[1] + 0x18);
  lVar22 = *(long *)(*param_2 + 0x18);
  lVar23 = *(long *)*param_2;
  iVar17 = param_3[3];
  lVar24 = *(long *)(param_2[1] + 0x10);
  lVar25 = *param_1;
  lVar26 = *(long *)(*param_2 + 0x10);
  lVar27 = *(long *)(*param_2 + 8);
  if (param_4 < 4) {
    uVar51 = 0;
  }
  else {
    auVar69 = *param_2;
    uVar1 = *(undefined8 *)param_2[1];
    auVar64._8_8_ = uVar1;
    auVar64._0_8_ = uVar1;
    auVar64._16_8_ = uVar1;
    auVar64._24_8_ = uVar1;
    auVar71._8_8_ = lVar25;
    auVar71._0_8_ = lVar25;
    auVar70 = vpermq_avx2(auVar69,0xce);
    auVar72 = vpermq_avx2(param_2[1],0xd4);
    auVar55 = vpunpckhqdq_avx(auVar71,auVar69._0_16_);
    auVar59 = vpermq_avx2(param_2[1],0xd6);
    auVar70 = vpblendd_avx2(auVar70,auVar64,0xc0);
    auVar72 = vpblendd_avx2(ZEXT1632(auVar55),auVar72,0xf0);
    auVar69 = vpblendd_avx2(auVar59,auVar69,0xc);
    auVar59._8_8_ = lVar25;
    auVar59._0_8_ = lVar25;
    auVar59._16_8_ = lVar25;
    auVar59._24_8_ = lVar25;
    auVar59 = vpsubq_avx2(auVar59,auVar70);
    auVar61._8_8_ = lVar20;
    auVar61._0_8_ = lVar20;
    auVar61._16_8_ = lVar20;
    auVar61._24_8_ = lVar20;
    auVar69 = vpsubq_avx2(auVar61,auVar69);
    auVar55 = vpunpcklqdq_avx(*(undefined1 (*) [16])(param_2[1] + 0x10),auVar71);
    auVar62._16_16_ = ZEXT116(1) * auVar71;
    auVar62._0_16_ = ZEXT116(0) * auVar71 | ZEXT116(1) * auVar55;
    auVar67._8_8_ = _UNK_005e43e0;
    auVar67._0_8_ = _UNK_005e43e0;
    auVar67._16_8_ = _UNK_005e43e0;
    auVar67._24_8_ = _UNK_005e43e0;
    auVar72 = vpsubq_avx2(auVar72,auVar62);
    auVar70 = vpsubq_avx2(auVar61,auVar70);
    auVar65._8_8_ = _UNK_005e4768;
    auVar65._0_8_ = _UNK_005e4768;
    auVar65._16_8_ = _UNK_005e4768;
    auVar65._24_8_ = _UNK_005e4768;
    auVar69 = vpcmpgtq_avx2(auVar65,auVar69 ^ auVar67);
    auVar70 = vpcmpgtq_avx2(auVar65,auVar70 ^ auVar67);
    auVar72 = vpcmpgtq_avx2(auVar65,auVar72 ^ auVar67);
    auVar59 = vpcmpgtq_avx2(auVar65,auVar59 ^ auVar67);
    auVar69 = vpackssdw_avx2(auVar70,auVar69);
    auVar70 = vpackssdw_avx2(auVar59,auVar72);
    auVar69 = vpermq_avx2(auVar69,0xd8);
    auVar70 = vpermq_avx2(auVar70,0xd8);
    auVar69 = vpackssdw_avx2(auVar70,auVar69);
    if (((((((((((((((((SUB321(auVar69 >> 0xf,0) & 1) == 0 && (SUB321(auVar69 >> 0x1f,0) & 1) == 0)
                     && (SUB321(auVar69 >> 0x2f,0) & 1) == 0) &&
                    (SUB321(auVar69 >> 0x3f,0) & 1) == 0) && (SUB321(auVar69 >> 0x4f,0) & 1) == 0)
                  && (SUB321(auVar69 >> 0x5f,0) & 1) == 0) && (SUB321(auVar69 >> 0x6f,0) & 1) == 0)
                && SUB321(auVar69 >> 0x7f,0) == '\0') && (SUB321(auVar69 >> 0x8f,0) & 1) == 0) &&
              (SUB321(auVar69 >> 0x9f,0) & 1) == 0) && (SUB321(auVar69 >> 0xaf,0) & 1) == 0) &&
            SUB321(auVar69 >> 0xbf,0) == '\0') && (SUB321(auVar69 >> 0xcf,0) & 1) == 0) &&
          (SUB321(auVar69 >> 0xdf,0) & 1) == 0) && (SUB321(auVar69 >> 0xef,0) & 1) == 0) &&
        -1 < auVar69[0x1f]) && 0x1f < (ulong)(lVar20 - lVar25)) {
      if (param_4 < 0x10) {
        uVar49 = 0;
      }
      else {
        auVar69._4_4_ = iVar16;
        auVar69._0_4_ = iVar16;
        auVar69._8_4_ = iVar16;
        auVar69._12_4_ = iVar16;
        auVar69._16_4_ = iVar16;
        auVar69._20_4_ = iVar16;
        auVar69._24_4_ = iVar16;
        auVar69._28_4_ = iVar16;
        auVar70._4_4_ = iVar17;
        auVar70._0_4_ = iVar17;
        auVar70._8_4_ = iVar17;
        auVar70._12_4_ = iVar17;
        auVar70._16_4_ = iVar17;
        auVar70._20_4_ = iVar17;
        auVar70._24_4_ = iVar17;
        auVar70._28_4_ = iVar17;
        auVar72._4_4_ = iVar10;
        auVar72._0_4_ = iVar10;
        auVar72._8_4_ = iVar10;
        auVar72._12_4_ = iVar10;
        auVar72._16_4_ = iVar10;
        auVar72._20_4_ = iVar10;
        auVar72._24_4_ = iVar10;
        auVar72._28_4_ = iVar10;
        auVar73._4_4_ = iVar11;
        auVar73._0_4_ = iVar11;
        auVar73._8_4_ = iVar11;
        auVar73._12_4_ = iVar11;
        auVar73._16_4_ = iVar11;
        auVar73._20_4_ = iVar11;
        auVar73._24_4_ = iVar11;
        auVar73._28_4_ = iVar11;
        auVar74._4_4_ = iVar12;
        auVar74._0_4_ = iVar12;
        auVar74._8_4_ = iVar12;
        auVar74._12_4_ = iVar12;
        auVar74._16_4_ = iVar12;
        auVar74._20_4_ = iVar12;
        auVar74._24_4_ = iVar12;
        auVar74._28_4_ = iVar12;
        auVar75._4_4_ = iVar13;
        auVar75._0_4_ = iVar13;
        auVar75._8_4_ = iVar13;
        auVar75._12_4_ = iVar13;
        auVar75._16_4_ = iVar13;
        auVar75._20_4_ = iVar13;
        auVar75._24_4_ = iVar13;
        auVar75._28_4_ = iVar13;
        auVar76._4_4_ = iVar14;
        auVar76._0_4_ = iVar14;
        auVar76._8_4_ = iVar14;
        auVar76._12_4_ = iVar14;
        auVar76._16_4_ = iVar14;
        auVar76._20_4_ = iVar14;
        auVar76._24_4_ = iVar14;
        auVar76._28_4_ = iVar14;
        auVar77._4_4_ = iVar15;
        auVar77._0_4_ = iVar15;
        auVar77._8_4_ = iVar15;
        auVar77._12_4_ = iVar15;
        auVar77._16_4_ = iVar15;
        auVar77._20_4_ = iVar15;
        auVar77._24_4_ = iVar15;
        auVar77._28_4_ = iVar15;
        uVar49 = 0;
        uVar51 = param_4 & 0x7ffffffffffffff0;
        do {
          auVar59 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar26 + uVar49 * 2));
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar22 + uVar49 * 2));
          auVar61 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar26 + 0x10 + uVar49 * 2));
          auVar64 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar22 + 0x10 + uVar49 * 2));
          auVar65 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar23 + 0x10 + uVar49 * 2));
          auVar67 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar19 + uVar49 * 2));
          auVar47 = vpmulld_avx2(auVar69,auVar59);
          auVar48 = vpmulld_avx2(auVar70,auVar62);
          auVar61 = vpmulld_avx2(auVar69,auVar61);
          auVar64 = vpmulld_avx2(auVar70,auVar64);
          auVar67 = vpmulld_avx2(auVar73,auVar67);
          auVar65 = vpmulld_avx2(auVar72,auVar65);
          auVar59 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar19 + 0x10 + uVar49 * 2));
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar23 + uVar49 * 2));
          iVar54 = auVar64._0_4_ + auVar61._0_4_ + iVar50;
          iVar31 = auVar64._4_4_ + auVar61._4_4_ + iVar50;
          iVar35 = auVar64._8_4_ + auVar61._8_4_ + iVar50;
          iVar37 = auVar64._12_4_ + auVar61._12_4_ + iVar50;
          iVar39 = auVar64._16_4_ + auVar61._16_4_ + iVar50;
          iVar41 = auVar64._20_4_ + auVar61._20_4_ + iVar50;
          iVar43 = auVar64._24_4_ + auVar61._24_4_ + iVar50;
          iVar45 = auVar64._28_4_ + auVar61._28_4_ + iVar50;
          iVar30 = auVar48._0_4_ + auVar47._0_4_ + iVar50;
          iVar32 = auVar48._4_4_ + auVar47._4_4_ + iVar50;
          iVar36 = auVar48._8_4_ + auVar47._8_4_ + iVar50;
          iVar38 = auVar48._12_4_ + auVar47._12_4_ + iVar50;
          iVar40 = auVar48._16_4_ + auVar47._16_4_ + iVar50;
          iVar42 = auVar48._20_4_ + auVar47._20_4_ + iVar50;
          iVar44 = auVar48._24_4_ + auVar47._24_4_ + iVar50;
          iVar46 = auVar48._28_4_ + auVar47._28_4_ + iVar50;
          auVar61 = vpmulld_avx2(auVar73,auVar59);
          auVar64 = vpmulld_avx2(auVar72,auVar62);
          auVar59 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar24 + 0x10 + uVar49 * 2));
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar24 + uVar49 * 2));
          auVar59 = vpmulld_avx2(auVar74,auVar59);
          auVar62 = vpmulld_avx2(auVar74,auVar62);
          auVar47._0_4_ = iVar54 + auVar65._0_4_ + auVar61._0_4_ + auVar59._0_4_;
          auVar47._4_4_ = iVar31 + auVar65._4_4_ + auVar61._4_4_ + auVar59._4_4_;
          auVar47._8_4_ = iVar35 + auVar65._8_4_ + auVar61._8_4_ + auVar59._8_4_;
          auVar47._12_4_ = iVar37 + auVar65._12_4_ + auVar61._12_4_ + auVar59._12_4_;
          auVar47._16_4_ = iVar39 + auVar65._16_4_ + auVar61._16_4_ + auVar59._16_4_;
          auVar47._20_4_ = iVar41 + auVar65._20_4_ + auVar61._20_4_ + auVar59._20_4_;
          auVar47._24_4_ = iVar43 + auVar65._24_4_ + auVar61._24_4_ + auVar59._24_4_;
          auVar47._28_4_ = iVar45 + auVar65._28_4_ + auVar61._28_4_ + auVar59._28_4_;
          auVar59 = vpsrad_avx2(auVar47,0xf);
          auVar48._0_4_ = iVar30 + auVar64._0_4_ + auVar67._0_4_ + auVar62._0_4_;
          auVar48._4_4_ = iVar32 + auVar64._4_4_ + auVar67._4_4_ + auVar62._4_4_;
          auVar48._8_4_ = iVar36 + auVar64._8_4_ + auVar67._8_4_ + auVar62._8_4_;
          auVar48._12_4_ = iVar38 + auVar64._12_4_ + auVar67._12_4_ + auVar62._12_4_;
          auVar48._16_4_ = iVar40 + auVar64._16_4_ + auVar67._16_4_ + auVar62._16_4_;
          auVar48._20_4_ = iVar42 + auVar64._20_4_ + auVar67._20_4_ + auVar62._20_4_;
          auVar48._24_4_ = iVar44 + auVar64._24_4_ + auVar67._24_4_ + auVar62._24_4_;
          auVar48._28_4_ = iVar46 + auVar64._28_4_ + auVar67._28_4_ + auVar62._28_4_;
          auVar62 = vpsrad_avx2(auVar48,0xf);
          auVar59 = vpackssdw_avx2(auVar62,auVar59);
          auVar59 = vpermq_avx2(auVar59,0xd8);
          *(undefined1 (*) [32])(lVar25 + uVar49 * 2) = auVar59;
          auVar59 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar27 + uVar49 * 2));
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar27 + 0x10 + uVar49 * 2));
          auVar61 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar18 + 0x10 + uVar49 * 2));
          auVar64 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar18 + uVar49 * 2));
          auVar65 = vpmulld_avx2(auVar75,auVar62);
          auVar61 = vpmulld_avx2(auVar76,auVar61);
          auVar67 = vpmulld_avx2(auVar75,auVar59);
          auVar64 = vpmulld_avx2(auVar76,auVar64);
          auVar59 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + uVar49 * 2));
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + 0x10 + uVar49 * 2));
          auVar62 = vpmulld_avx2(auVar77,auVar62);
          auVar59 = vpmulld_avx2(auVar77,auVar59);
          auVar33._0_4_ = iVar30 + auVar67._0_4_ + auVar64._0_4_ + auVar59._0_4_;
          auVar33._4_4_ = iVar32 + auVar67._4_4_ + auVar64._4_4_ + auVar59._4_4_;
          auVar33._8_4_ = iVar36 + auVar67._8_4_ + auVar64._8_4_ + auVar59._8_4_;
          auVar33._12_4_ = iVar38 + auVar67._12_4_ + auVar64._12_4_ + auVar59._12_4_;
          auVar33._16_4_ = iVar40 + auVar67._16_4_ + auVar64._16_4_ + auVar59._16_4_;
          auVar33._20_4_ = iVar42 + auVar67._20_4_ + auVar64._20_4_ + auVar59._20_4_;
          auVar33._24_4_ = iVar44 + auVar67._24_4_ + auVar64._24_4_ + auVar59._24_4_;
          auVar33._28_4_ = iVar46 + auVar67._28_4_ + auVar64._28_4_ + auVar59._28_4_;
          auVar34._0_4_ = iVar54 + auVar65._0_4_ + auVar61._0_4_ + auVar62._0_4_;
          auVar34._4_4_ = iVar31 + auVar65._4_4_ + auVar61._4_4_ + auVar62._4_4_;
          auVar34._8_4_ = iVar35 + auVar65._8_4_ + auVar61._8_4_ + auVar62._8_4_;
          auVar34._12_4_ = iVar37 + auVar65._12_4_ + auVar61._12_4_ + auVar62._12_4_;
          auVar34._16_4_ = iVar39 + auVar65._16_4_ + auVar61._16_4_ + auVar62._16_4_;
          auVar34._20_4_ = iVar41 + auVar65._20_4_ + auVar61._20_4_ + auVar62._20_4_;
          auVar34._24_4_ = iVar43 + auVar65._24_4_ + auVar61._24_4_ + auVar62._24_4_;
          auVar34._28_4_ = iVar45 + auVar65._28_4_ + auVar61._28_4_ + auVar62._28_4_;
          auVar62 = vpsrad_avx2(auVar34,0xf);
          auVar59 = vpsrad_avx2(auVar33,0xf);
          auVar59 = vpackssdw_avx2(auVar59,auVar62);
          auVar59 = vpermq_avx2(auVar59,0xd8);
          *(undefined1 (*) [32])(lVar20 + uVar49 * 2) = auVar59;
          uVar49 = uVar49 + 0x10;
        } while (uVar51 != uVar49);
        if (param_4 == uVar51) {
          return;
        }
        uVar49 = uVar51;
        if ((param_4 & 0xc) == 0) goto code_r0x004ab2ec;
      }
      iVar50 = _UNK_005e4804;
      auVar55._4_4_ = iVar16;
      auVar55._0_4_ = iVar16;
      auVar55._8_4_ = iVar16;
      auVar55._12_4_ = iVar16;
      auVar56._4_4_ = iVar17;
      auVar56._0_4_ = iVar17;
      auVar56._8_4_ = iVar17;
      auVar56._12_4_ = iVar17;
      auVar57._4_4_ = iVar10;
      auVar57._0_4_ = iVar10;
      auVar57._8_4_ = iVar10;
      auVar57._12_4_ = iVar10;
      auVar58._4_4_ = iVar11;
      auVar58._0_4_ = iVar11;
      auVar58._8_4_ = iVar11;
      auVar58._12_4_ = iVar11;
      auVar60._4_4_ = iVar12;
      auVar60._0_4_ = iVar12;
      auVar60._8_4_ = iVar12;
      auVar60._12_4_ = iVar12;
      auVar63._4_4_ = iVar13;
      auVar63._0_4_ = iVar13;
      auVar63._8_4_ = iVar13;
      auVar63._12_4_ = iVar13;
      auVar66._4_4_ = iVar14;
      auVar66._0_4_ = iVar14;
      auVar66._8_4_ = iVar14;
      auVar66._12_4_ = iVar14;
      auVar68._4_4_ = iVar15;
      auVar68._0_4_ = iVar15;
      auVar68._8_4_ = iVar15;
      auVar68._12_4_ = iVar15;
      uVar51 = param_4 & 0x7ffffffffffffffc;
      do {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulong *)(lVar26 + uVar49 * 2);
        auVar71 = vpmovsxwd_avx(auVar2);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulong *)(lVar22 + uVar49 * 2);
        auVar2 = vpmovsxwd_avx(auVar3);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulong *)(lVar19 + uVar49 * 2);
        auVar3 = vpmovsxwd_avx(auVar4);
        auVar4 = vpmulld_avx(auVar55,auVar71);
        auVar2 = vpmulld_avx(auVar56,auVar2);
        auVar3 = vpmulld_avx(auVar58,auVar3);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(lVar23 + uVar49 * 2);
        auVar71 = vpmovsxwd_avx(auVar5);
        iVar54 = auVar2._0_4_ + auVar4._0_4_ + iVar50;
        iVar30 = auVar2._4_4_ + auVar4._4_4_ + iVar50;
        iVar31 = auVar2._8_4_ + auVar4._8_4_ + iVar50;
        iVar32 = auVar2._12_4_ + auVar4._12_4_ + iVar50;
        auVar2 = vpmulld_avx(auVar57,auVar71);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(lVar24 + uVar49 * 2);
        auVar71 = vpmovsxwd_avx(auVar6);
        auVar71 = vpmulld_avx(auVar60,auVar71);
        auVar28._0_4_ = iVar54 + auVar2._0_4_ + auVar3._0_4_ + auVar71._0_4_;
        auVar28._4_4_ = iVar30 + auVar2._4_4_ + auVar3._4_4_ + auVar71._4_4_;
        auVar28._8_4_ = iVar31 + auVar2._8_4_ + auVar3._8_4_ + auVar71._8_4_;
        auVar28._12_4_ = iVar32 + auVar2._12_4_ + auVar3._12_4_ + auVar71._12_4_;
        auVar71 = vpsrad_avx(auVar28,0xf);
        auVar71 = vpackssdw_avx(auVar71,auVar71);
        *(long *)(lVar25 + uVar49 * 2) = auVar71._0_8_;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = *(ulong *)(lVar27 + uVar49 * 2);
        auVar71 = vpmovsxwd_avx(auVar7);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = *(ulong *)(lVar18 + uVar49 * 2);
        auVar2 = vpmovsxwd_avx(auVar8);
        auVar3 = vpmulld_avx(auVar63,auVar71);
        auVar2 = vpmulld_avx(auVar66,auVar2);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = *(ulong *)(lVar21 + uVar49 * 2);
        auVar71 = vpmovsxwd_avx(auVar9);
        auVar71 = vpmulld_avx(auVar68,auVar71);
        auVar29._0_4_ = iVar54 + auVar3._0_4_ + auVar2._0_4_ + auVar71._0_4_;
        auVar29._4_4_ = iVar30 + auVar3._4_4_ + auVar2._4_4_ + auVar71._4_4_;
        auVar29._8_4_ = iVar31 + auVar3._8_4_ + auVar2._8_4_ + auVar71._8_4_;
        auVar29._12_4_ = iVar32 + auVar3._12_4_ + auVar2._12_4_ + auVar71._12_4_;
        auVar71 = vpsrad_avx(auVar29,0xf);
        auVar71 = vpackssdw_avx(auVar71,auVar71);
        *(long *)(lVar20 + uVar49 * 2) = auVar71._0_8_;
        uVar49 = uVar49 + 4;
      } while (uVar51 != uVar49);
      if (param_4 == uVar51) {
        return;
      }
    }
    else {
      uVar51 = 0;
    }
  }
code_r0x004ab2ec:
  lVar52 = 0;
  do {
    iVar50 = *(short *)(lVar22 + uVar51 * 2 + lVar52 * 2) * iVar17 +
             *(short *)(lVar26 + uVar51 * 2 + lVar52 * 2) * iVar16;
    iVar54 = *(short *)(lVar23 + uVar51 * 2 + lVar52 * 2) * iVar10 + 0x4000 + iVar50 +
             *(short *)(lVar24 + uVar51 * 2 + lVar52 * 2) * iVar12 +
             *(short *)(lVar19 + uVar51 * 2 + lVar52 * 2) * iVar11 >> 0xf;
    if (iVar54 < -0x7fff) {
      iVar54 = -0x8000;
    }
    uVar53 = (undefined2)iVar54;
    if (0x7ffe < iVar54) {
      uVar53 = 0x7fff;
    }
    *(undefined2 *)(lVar25 + uVar51 * 2 + lVar52 * 2) = uVar53;
    iVar50 = *(short *)(lVar27 + uVar51 * 2 + lVar52 * 2) * iVar13 + 0x4000 + iVar50 +
             *(short *)(lVar21 + uVar51 * 2 + lVar52 * 2) * iVar15 +
             *(short *)(lVar18 + uVar51 * 2 + lVar52 * 2) * iVar14 >> 0xf;
    if (iVar50 < -0x7fff) {
      iVar50 = -0x8000;
    }
    uVar53 = (undefined2)iVar50;
    if (0x7ffe < iVar50) {
      uVar53 = 0x7fff;
    }
    *(undefined2 *)(lVar20 + uVar51 * 2 + lVar52 * 2) = uVar53;
    lVar52 = lVar52 + 1;
  } while (param_4 - uVar51 != lVar52);
  return;
}

