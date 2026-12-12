/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix8to2_s16(long *param_1,undefined1 (*param_2) [32],int *param_3,ulong param_4)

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
  int iVar28;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar34 [16];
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
  int iVar47;
  int iVar48;
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  ulong uVar51;
  int iVar52;
  ulong uVar53;
  long lVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [32];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [16];
  undefined1 auVar68 [32];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [16];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  
  iVar52 = _UNK_005e4804;
  if ((long)param_4 < 1) {
    return;
  }
  lVar18 = *(long *)(param_2[1] + 8);
  lVar19 = *(long *)param_2[1];
  lVar20 = *(long *)(param_2[1] + 0x18);
  iVar10 = *param_3;
  iVar11 = param_3[3];
  iVar12 = param_3[4];
  iVar13 = param_3[6];
  iVar14 = param_3[9];
  iVar15 = param_3[0xd];
  iVar16 = param_3[2];
  iVar17 = param_3[0xf];
  lVar21 = *(long *)(param_2[1] + 0x10);
  lVar22 = *(long *)(*param_2 + 0x18);
  lVar23 = *(long *)*param_2;
  lVar24 = *(long *)(*param_2 + 0x10);
  lVar25 = *param_1;
  lVar26 = param_1[1];
  lVar27 = *(long *)(*param_2 + 8);
  if (param_4 < 4) {
    uVar53 = 0;
  }
  else {
    auVar70 = *param_2;
    uVar1 = *(undefined8 *)param_2[1];
    auVar64._8_8_ = uVar1;
    auVar64._0_8_ = uVar1;
    auVar64._16_8_ = uVar1;
    auVar64._24_8_ = uVar1;
    auVar72._8_8_ = lVar25;
    auVar72._0_8_ = lVar25;
    auVar71 = vpermq_avx2(auVar70,0xce);
    auVar73 = vpermq_avx2(param_2[1],0xd4);
    auVar34 = vpunpckhqdq_avx(auVar72,auVar70._0_16_);
    auVar62 = vpermq_avx2(param_2[1],0xd6);
    auVar71 = vpblendd_avx2(auVar71,auVar64,0xc0);
    auVar73 = vpblendd_avx2(ZEXT1632(auVar34),auVar73,0xf0);
    auVar70 = vpblendd_avx2(auVar62,auVar70,0xc);
    auVar62._8_8_ = lVar25;
    auVar62._0_8_ = lVar25;
    auVar62._16_8_ = lVar25;
    auVar62._24_8_ = lVar25;
    auVar62 = vpsubq_avx2(auVar62,auVar71);
    auVar61._8_8_ = lVar26;
    auVar61._0_8_ = lVar26;
    auVar61._16_8_ = lVar26;
    auVar61._24_8_ = lVar26;
    auVar70 = vpsubq_avx2(auVar61,auVar70);
    auVar34 = vpunpcklqdq_avx(*(undefined1 (*) [16])(param_2[1] + 0x10),auVar72);
    auVar66._16_16_ = ZEXT116(1) * auVar72;
    auVar66._0_16_ = ZEXT116(0) * auVar72 | ZEXT116(1) * auVar34;
    auVar68._8_8_ = _UNK_005e43e0;
    auVar68._0_8_ = _UNK_005e43e0;
    auVar68._16_8_ = _UNK_005e43e0;
    auVar68._24_8_ = _UNK_005e43e0;
    auVar73 = vpsubq_avx2(auVar73,auVar66);
    auVar71 = vpsubq_avx2(auVar61,auVar71);
    auVar65._8_8_ = _UNK_005e4768;
    auVar65._0_8_ = _UNK_005e4768;
    auVar65._16_8_ = _UNK_005e4768;
    auVar65._24_8_ = _UNK_005e4768;
    auVar70 = vpcmpgtq_avx2(auVar65,auVar70 ^ auVar68);
    auVar71 = vpcmpgtq_avx2(auVar65,auVar71 ^ auVar68);
    auVar73 = vpcmpgtq_avx2(auVar65,auVar73 ^ auVar68);
    auVar62 = vpcmpgtq_avx2(auVar65,auVar62 ^ auVar68);
    auVar70 = vpackssdw_avx2(auVar71,auVar70);
    auVar71 = vpackssdw_avx2(auVar62,auVar73);
    auVar70 = vpermq_avx2(auVar70,0xd8);
    auVar71 = vpermq_avx2(auVar71,0xd8);
    auVar70 = vpackssdw_avx2(auVar71,auVar70);
    if (((((((((((((((((SUB321(auVar70 >> 0xf,0) & 1) == 0 && (SUB321(auVar70 >> 0x1f,0) & 1) == 0)
                     && (SUB321(auVar70 >> 0x2f,0) & 1) == 0) &&
                    (SUB321(auVar70 >> 0x3f,0) & 1) == 0) && (SUB321(auVar70 >> 0x4f,0) & 1) == 0)
                  && (SUB321(auVar70 >> 0x5f,0) & 1) == 0) && (SUB321(auVar70 >> 0x6f,0) & 1) == 0)
                && SUB321(auVar70 >> 0x7f,0) == '\0') && (SUB321(auVar70 >> 0x8f,0) & 1) == 0) &&
              (SUB321(auVar70 >> 0x9f,0) & 1) == 0) && (SUB321(auVar70 >> 0xaf,0) & 1) == 0) &&
            SUB321(auVar70 >> 0xbf,0) == '\0') && (SUB321(auVar70 >> 0xcf,0) & 1) == 0) &&
          (SUB321(auVar70 >> 0xdf,0) & 1) == 0) && (SUB321(auVar70 >> 0xef,0) & 1) == 0) &&
        -1 < auVar70[0x1f]) && 0x1f < (ulong)(lVar26 - lVar25)) {
      if (param_4 < 0x10) {
        uVar51 = 0;
      }
      else {
        auVar70._4_4_ = iVar11;
        auVar70._0_4_ = iVar11;
        auVar70._8_4_ = iVar11;
        auVar70._12_4_ = iVar11;
        auVar70._16_4_ = iVar11;
        auVar70._20_4_ = iVar11;
        auVar70._24_4_ = iVar11;
        auVar70._28_4_ = iVar11;
        auVar71._4_4_ = iVar10;
        auVar71._0_4_ = iVar10;
        auVar71._8_4_ = iVar10;
        auVar71._12_4_ = iVar10;
        auVar71._16_4_ = iVar10;
        auVar71._20_4_ = iVar10;
        auVar71._24_4_ = iVar10;
        auVar71._28_4_ = iVar10;
        auVar73._4_4_ = iVar12;
        auVar73._0_4_ = iVar12;
        auVar73._8_4_ = iVar12;
        auVar73._12_4_ = iVar12;
        auVar73._16_4_ = iVar12;
        auVar73._20_4_ = iVar12;
        auVar73._24_4_ = iVar12;
        auVar73._28_4_ = iVar12;
        auVar74._4_4_ = iVar13;
        auVar74._0_4_ = iVar13;
        auVar74._8_4_ = iVar13;
        auVar74._12_4_ = iVar13;
        auVar74._16_4_ = iVar13;
        auVar74._20_4_ = iVar13;
        auVar74._24_4_ = iVar13;
        auVar74._28_4_ = iVar13;
        auVar75._4_4_ = iVar14;
        auVar75._0_4_ = iVar14;
        auVar75._8_4_ = iVar14;
        auVar75._12_4_ = iVar14;
        auVar75._16_4_ = iVar14;
        auVar75._20_4_ = iVar14;
        auVar75._24_4_ = iVar14;
        auVar75._28_4_ = iVar14;
        auVar76._4_4_ = iVar15;
        auVar76._0_4_ = iVar15;
        auVar76._8_4_ = iVar15;
        auVar76._12_4_ = iVar15;
        auVar76._16_4_ = iVar15;
        auVar76._20_4_ = iVar15;
        auVar76._24_4_ = iVar15;
        auVar76._28_4_ = iVar15;
        auVar77._4_4_ = iVar17;
        auVar77._0_4_ = iVar17;
        auVar77._8_4_ = iVar17;
        auVar77._12_4_ = iVar17;
        auVar77._16_4_ = iVar17;
        auVar77._20_4_ = iVar17;
        auVar77._24_4_ = iVar17;
        auVar77._28_4_ = iVar17;
        uVar51 = 0;
        uVar53 = param_4 & 0x7ffffffffffffff0;
        do {
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar24 + 0x10 + uVar51 * 2));
          auVar57._4_4_ = iVar16;
          auVar57._0_4_ = iVar16;
          auVar57._8_4_ = iVar16;
          auVar57._12_4_ = iVar16;
          auVar57._16_4_ = iVar16;
          auVar57._20_4_ = iVar16;
          auVar57._24_4_ = iVar16;
          auVar57._28_4_ = iVar16;
          auVar66 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar24 + uVar51 * 2));
          auVar61 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar22 + 0x10 + uVar51 * 2));
          auVar64 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar22 + uVar51 * 2));
          auVar65 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar19 + 0x10 + uVar51 * 2));
          auVar68 = vpmulld_avx2(auVar57,auVar66);
          auVar49 = vpmulld_avx2(auVar57,auVar62);
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar23 + uVar51 * 2));
          auVar61 = vpmulld_avx2(auVar70,auVar61);
          auVar64 = vpmulld_avx2(auVar70,auVar64);
          auVar65 = vpmulld_avx2(auVar73,auVar65);
          auVar66 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar23 + 0x10 + uVar51 * 2));
          iVar28 = auVar64._0_4_ + auVar68._0_4_ + iVar52;
          iVar32 = auVar64._4_4_ + auVar68._4_4_ + iVar52;
          iVar37 = auVar64._8_4_ + auVar68._8_4_ + iVar52;
          iVar39 = auVar64._12_4_ + auVar68._12_4_ + iVar52;
          iVar41 = auVar64._16_4_ + auVar68._16_4_ + iVar52;
          iVar43 = auVar64._20_4_ + auVar68._20_4_ + iVar52;
          iVar45 = auVar64._24_4_ + auVar68._24_4_ + iVar52;
          iVar47 = auVar64._28_4_ + auVar68._28_4_ + iVar52;
          iVar31 = auVar61._0_4_ + auVar49._0_4_ + iVar52;
          iVar33 = auVar61._4_4_ + auVar49._4_4_ + iVar52;
          iVar38 = auVar61._8_4_ + auVar49._8_4_ + iVar52;
          iVar40 = auVar61._12_4_ + auVar49._12_4_ + iVar52;
          iVar42 = auVar61._16_4_ + auVar49._16_4_ + iVar52;
          iVar44 = auVar61._20_4_ + auVar49._20_4_ + iVar52;
          iVar46 = auVar61._24_4_ + auVar49._24_4_ + iVar52;
          iVar48 = auVar61._28_4_ + auVar49._28_4_ + iVar52;
          auVar61 = vpmulld_avx2(auVar71,auVar62);
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar19 + uVar51 * 2));
          auVar64 = vpmulld_avx2(auVar71,auVar66);
          auVar68 = vpmulld_avx2(auVar73,auVar62);
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + 0x10 + uVar51 * 2));
          auVar66 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + uVar51 * 2));
          auVar66 = vpmulld_avx2(auVar74,auVar66);
          auVar50 = vpmulld_avx2(auVar74,auVar62);
          auVar49._0_4_ = iVar28 + auVar61._0_4_ + auVar68._0_4_ + auVar66._0_4_;
          auVar49._4_4_ = iVar32 + auVar61._4_4_ + auVar68._4_4_ + auVar66._4_4_;
          auVar49._8_4_ = iVar37 + auVar61._8_4_ + auVar68._8_4_ + auVar66._8_4_;
          auVar49._12_4_ = iVar39 + auVar61._12_4_ + auVar68._12_4_ + auVar66._12_4_;
          auVar49._16_4_ = iVar41 + auVar61._16_4_ + auVar68._16_4_ + auVar66._16_4_;
          auVar49._20_4_ = iVar43 + auVar61._20_4_ + auVar68._20_4_ + auVar66._20_4_;
          auVar49._24_4_ = iVar45 + auVar61._24_4_ + auVar68._24_4_ + auVar66._24_4_;
          auVar49._28_4_ = iVar47 + auVar61._28_4_ + auVar68._28_4_ + auVar66._28_4_;
          auVar62 = vpsrld_avx2(auVar49,0xf);
          auVar57 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar62 = vpblendw_avx2(auVar62,auVar57,0xaa);
          auVar35._0_4_ = iVar31 + auVar64._0_4_ + auVar65._0_4_ + auVar50._0_4_;
          auVar35._4_4_ = iVar33 + auVar64._4_4_ + auVar65._4_4_ + auVar50._4_4_;
          auVar35._8_4_ = iVar38 + auVar64._8_4_ + auVar65._8_4_ + auVar50._8_4_;
          auVar35._12_4_ = iVar40 + auVar64._12_4_ + auVar65._12_4_ + auVar50._12_4_;
          auVar35._16_4_ = iVar42 + auVar64._16_4_ + auVar65._16_4_ + auVar50._16_4_;
          auVar35._20_4_ = iVar44 + auVar64._20_4_ + auVar65._20_4_ + auVar50._20_4_;
          auVar35._24_4_ = iVar46 + auVar64._24_4_ + auVar65._24_4_ + auVar50._24_4_;
          auVar35._28_4_ = iVar48 + auVar64._28_4_ + auVar65._28_4_ + auVar50._28_4_;
          auVar66 = vpsrld_avx2(auVar35,0xf);
          auVar66 = vpblendw_avx2(auVar66,auVar57,0xaa);
          auVar62 = vpackusdw_avx2(auVar62,auVar66);
          auVar62 = vpermq_avx2(auVar62,0xd8);
          *(undefined1 (*) [32])(lVar25 + uVar51 * 2) = auVar62;
          auVar62 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar27 + 0x10 + uVar51 * 2));
          auVar66 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar18 + 0x10 + uVar51 * 2));
          auVar61 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar27 + uVar51 * 2));
          auVar64 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar18 + uVar51 * 2));
          auVar65 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar20 + uVar51 * 2));
          auVar68 = vpmulld_avx2(auVar75,auVar62);
          auVar49 = vpmulld_avx2(auVar76,auVar66);
          auVar62 = vpmulld_avx2(auVar75,auVar61);
          auVar61 = vpmulld_avx2(auVar76,auVar64);
          auVar66 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar20 + 0x10 + uVar51 * 2));
          auVar64 = vpmulld_avx2(auVar77,auVar65);
          auVar50._0_4_ = iVar28 + auVar62._0_4_ + auVar61._0_4_ + auVar64._0_4_;
          auVar50._4_4_ = iVar32 + auVar62._4_4_ + auVar61._4_4_ + auVar64._4_4_;
          auVar50._8_4_ = iVar37 + auVar62._8_4_ + auVar61._8_4_ + auVar64._8_4_;
          auVar50._12_4_ = iVar39 + auVar62._12_4_ + auVar61._12_4_ + auVar64._12_4_;
          auVar50._16_4_ = iVar41 + auVar62._16_4_ + auVar61._16_4_ + auVar64._16_4_;
          auVar50._20_4_ = iVar43 + auVar62._20_4_ + auVar61._20_4_ + auVar64._20_4_;
          auVar50._24_4_ = iVar45 + auVar62._24_4_ + auVar61._24_4_ + auVar64._24_4_;
          auVar50._28_4_ = iVar47 + auVar62._28_4_ + auVar61._28_4_ + auVar64._28_4_;
          auVar62 = vpsrld_avx2(auVar50,0xf);
          auVar62 = vpblendw_avx2(auVar62,auVar57,0xaa);
          auVar66 = vpmulld_avx2(auVar77,auVar66);
          auVar36._0_4_ = iVar31 + auVar68._0_4_ + auVar49._0_4_ + auVar66._0_4_;
          auVar36._4_4_ = iVar33 + auVar68._4_4_ + auVar49._4_4_ + auVar66._4_4_;
          auVar36._8_4_ = iVar38 + auVar68._8_4_ + auVar49._8_4_ + auVar66._8_4_;
          auVar36._12_4_ = iVar40 + auVar68._12_4_ + auVar49._12_4_ + auVar66._12_4_;
          auVar36._16_4_ = iVar42 + auVar68._16_4_ + auVar49._16_4_ + auVar66._16_4_;
          auVar36._20_4_ = iVar44 + auVar68._20_4_ + auVar49._20_4_ + auVar66._20_4_;
          auVar36._24_4_ = iVar46 + auVar68._24_4_ + auVar49._24_4_ + auVar66._24_4_;
          auVar36._28_4_ = iVar48 + auVar68._28_4_ + auVar49._28_4_ + auVar66._28_4_;
          auVar66 = vpsrld_avx2(auVar36,0xf);
          auVar66 = vpblendw_avx2(auVar66,auVar57,0xaa);
          auVar62 = vpackusdw_avx2(auVar62,auVar66);
          auVar62 = vpermq_avx2(auVar62,0xd8);
          *(undefined1 (*) [32])(lVar26 + uVar51 * 2) = auVar62;
          uVar51 = uVar51 + 0x10;
        } while (uVar53 != uVar51);
        if (param_4 == uVar53) {
          return;
        }
        uVar51 = uVar53;
        if ((param_4 & 0xc) == 0) goto code_r0x004aa7bd;
      }
      iVar52 = _UNK_005e4804;
      auVar34 = _UNK_005b00e0;
      auVar55._4_4_ = iVar16;
      auVar55._0_4_ = iVar16;
      auVar55._8_4_ = iVar16;
      auVar55._12_4_ = iVar16;
      auVar56._4_4_ = iVar11;
      auVar56._0_4_ = iVar11;
      auVar56._8_4_ = iVar11;
      auVar56._12_4_ = iVar11;
      auVar58._4_4_ = iVar10;
      auVar58._0_4_ = iVar10;
      auVar58._8_4_ = iVar10;
      auVar58._12_4_ = iVar10;
      auVar59._4_4_ = iVar12;
      auVar59._0_4_ = iVar12;
      auVar59._8_4_ = iVar12;
      auVar59._12_4_ = iVar12;
      auVar60._4_4_ = iVar13;
      auVar60._0_4_ = iVar13;
      auVar60._8_4_ = iVar13;
      auVar60._12_4_ = iVar13;
      auVar63._4_4_ = iVar14;
      auVar63._0_4_ = iVar14;
      auVar63._8_4_ = iVar14;
      auVar63._12_4_ = iVar14;
      auVar67._4_4_ = iVar15;
      auVar67._0_4_ = iVar15;
      auVar67._8_4_ = iVar15;
      auVar67._12_4_ = iVar15;
      auVar69._4_4_ = iVar17;
      auVar69._0_4_ = iVar17;
      auVar69._8_4_ = iVar17;
      auVar69._12_4_ = iVar17;
      uVar53 = param_4 & 0x7ffffffffffffffc;
      do {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulong *)(lVar24 + uVar51 * 2);
        auVar72 = vpmovsxwd_avx(auVar2);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulong *)(lVar22 + uVar51 * 2);
        auVar2 = vpmovsxwd_avx(auVar3);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulong *)(lVar19 + uVar51 * 2);
        auVar3 = vpmovsxwd_avx(auVar4);
        auVar4 = vpmulld_avx(auVar55,auVar72);
        auVar2 = vpmulld_avx(auVar56,auVar2);
        auVar3 = vpmulld_avx(auVar59,auVar3);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(lVar23 + uVar51 * 2);
        auVar72 = vpmovsxwd_avx(auVar5);
        iVar28 = auVar2._0_4_ + auVar4._0_4_ + iVar52;
        iVar31 = auVar2._4_4_ + auVar4._4_4_ + iVar52;
        iVar32 = auVar2._8_4_ + auVar4._8_4_ + iVar52;
        iVar33 = auVar2._12_4_ + auVar4._12_4_ + iVar52;
        auVar2 = vpmulld_avx(auVar58,auVar72);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(lVar21 + uVar51 * 2);
        auVar72 = vpmovsxwd_avx(auVar6);
        auVar72 = vpmulld_avx(auVar60,auVar72);
        auVar29._0_4_ = iVar28 + auVar2._0_4_ + auVar3._0_4_ + auVar72._0_4_;
        auVar29._4_4_ = iVar31 + auVar2._4_4_ + auVar3._4_4_ + auVar72._4_4_;
        auVar29._8_4_ = iVar32 + auVar2._8_4_ + auVar3._8_4_ + auVar72._8_4_;
        auVar29._12_4_ = iVar33 + auVar2._12_4_ + auVar3._12_4_ + auVar72._12_4_;
        auVar72 = vpsrld_avx(auVar29,0xf);
        auVar72 = vpshufb_avx(auVar72,auVar34);
        *(long *)(lVar25 + uVar51 * 2) = auVar72._0_8_;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = *(ulong *)(lVar27 + uVar51 * 2);
        auVar72 = vpmovsxwd_avx(auVar7);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = *(ulong *)(lVar18 + uVar51 * 2);
        auVar2 = vpmovsxwd_avx(auVar8);
        auVar3 = vpmulld_avx(auVar63,auVar72);
        auVar2 = vpmulld_avx(auVar67,auVar2);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = *(ulong *)(lVar20 + uVar51 * 2);
        auVar72 = vpmovsxwd_avx(auVar9);
        auVar72 = vpmulld_avx(auVar69,auVar72);
        auVar30._0_4_ = iVar28 + auVar3._0_4_ + auVar2._0_4_ + auVar72._0_4_;
        auVar30._4_4_ = iVar31 + auVar3._4_4_ + auVar2._4_4_ + auVar72._4_4_;
        auVar30._8_4_ = iVar32 + auVar3._8_4_ + auVar2._8_4_ + auVar72._8_4_;
        auVar30._12_4_ = iVar33 + auVar3._12_4_ + auVar2._12_4_ + auVar72._12_4_;
        auVar72 = vpsrld_avx(auVar30,0xf);
        auVar72 = vpshufb_avx(auVar72,auVar34);
        *(long *)(lVar26 + uVar51 * 2) = auVar72._0_8_;
        uVar51 = uVar51 + 4;
      } while (uVar53 != uVar51);
      if (param_4 == uVar53) {
        return;
      }
    }
    else {
      uVar53 = 0;
    }
  }
code_r0x004aa7bd:
  lVar54 = 0;
  do {
    iVar52 = *(short *)(lVar22 + uVar53 * 2 + lVar54 * 2) * iVar11 +
             *(short *)(lVar24 + uVar53 * 2 + lVar54 * 2) * iVar16;
    *(short *)(lVar25 + uVar53 * 2 + lVar54 * 2) =
         (short)((uint)(*(short *)(lVar23 + uVar53 * 2 + lVar54 * 2) * iVar10 + 0x4000 + iVar52 +
                       *(short *)(lVar21 + uVar53 * 2 + lVar54 * 2) * iVar13 +
                       *(short *)(lVar19 + uVar53 * 2 + lVar54 * 2) * iVar12) >> 0xf);
    *(short *)(lVar26 + uVar53 * 2 + lVar54 * 2) =
         (short)((uint)(*(short *)(lVar27 + uVar53 * 2 + lVar54 * 2) * iVar14 + 0x4000 + iVar52 +
                       *(short *)(lVar20 + uVar53 * 2 + lVar54 * 2) * iVar17 +
                       *(short *)(lVar18 + uVar53 * 2 + lVar54 * 2) * iVar15) >> 0xf);
    lVar54 = lVar54 + 1;
  } while (param_4 - uVar53 != lVar54);
  return;
}

