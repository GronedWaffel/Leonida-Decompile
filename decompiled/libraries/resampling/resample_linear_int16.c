/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int resample_linear_int16(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar23;
  int iVar24;
  int iVar25;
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
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  int iVar58;
  ulong uVar59;
  uint uVar60;
  long lVar61;
  ulong uVar62;
  ulong uVar63;
  int iVar64;
  uint uVar65;
  uint uVar66;
  int iVar67;
  int iVar68;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  undefined1 auVar69 [64];
  undefined1 auVar77 [64];
  undefined1 auVar78 [64];
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  int iVar109;
  int iVar110;
  
  iVar64 = *(int *)(param_1 + 0x28);
  iVar9 = *(int *)(param_1 + 0x38);
  iVar58 = 0;
  if (iVar9 <= iVar64) {
    iVar58 = 0;
    do {
      iVar58 = iVar58 + 1;
      iVar64 = iVar64 - iVar9;
    } while (iVar9 <= iVar64);
  }
  iVar67 = *(int *)(param_1 + 0x2c);
  if (0 < (int)param_4) {
    iVar10 = *(int *)(param_1 + 0x24);
    uVar55 = *(uint *)(param_1 + 0x10);
    uVar63 = (ulong)(int)uVar55;
    uVar11 = *(uint *)(param_1 + 0x30);
    iVar12 = *(int *)(param_1 + 0x20);
    if ((long)uVar63 < 1) {
      uVar63 = 0;
      (*(code *)PTR_memset_0058b470)(param_2,0,(ulong)param_4 * 2);
      do {
        iVar67 = iVar67 + iVar10;
        uVar55 = 0;
        if ((int)uVar11 <= iVar67) {
          uVar55 = uVar11;
        }
        for (iVar64 = (uint)((int)uVar11 <= iVar67) + iVar64 + iVar12; iVar9 <= iVar64;
            iVar64 = iVar64 - iVar9) {
          iVar58 = iVar58 + 1;
        }
        iVar67 = iVar67 - uVar55;
        uVar63 = uVar63 + 1;
      } while (uVar63 != param_4);
    }
    else {
      uVar59 = 0;
      uVar60 = uVar55 & 0x7ffffffc;
      uVar57 = uVar55 & 0x7fffffe0;
      lVar14 = *(long *)(param_1 + 8);
      iVar13 = *(int *)(param_1 + 0x14);
      do {
        lVar61 = (long)(iVar13 * iVar64);
        lVar1 = lVar14 + lVar61 * 2;
        lVar2 = lVar1 + (long)iVar13 * 2;
        lVar3 = param_3 + (long)iVar58 * 2;
        if (uVar55 < 4) {
          uVar66 = 0x4000;
          uVar65 = 0x4000;
          uVar56 = 0;
code_r0x004aee40:
          do {
            iVar68 = (int)*(short *)(lVar3 + uVar56 * 2);
            uVar65 = uVar65 + *(short *)(lVar1 + uVar56 * 2) * iVar68;
            uVar62 = uVar56 + 1;
            uVar66 = uVar66 + *(short *)(lVar2 + uVar56 * 2) * iVar68;
            uVar56 = uVar62;
          } while (uVar63 != uVar62);
        }
        else if (uVar55 < 0x20) {
          uVar66 = 0x4000;
          uVar65 = 0x4000;
          uVar56 = 0;
code_r0x004aedbd:
          auVar77 = ZEXT464(uVar66);
          auVar69 = ZEXT464(uVar65);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(lVar3 + uVar56 * 2);
            auVar20 = vpmovsxwd_avx(auVar6);
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(lVar1 + uVar56 * 2);
            auVar21 = vpmovzxwd_avx(auVar7);
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(lVar2 + uVar56 * 2);
            auVar22 = vpmovzxwd_avx(auVar8);
            uVar56 = uVar56 + 4;
            auVar21 = vpmaddwd_avx(auVar21,auVar20);
            auVar20 = vpmaddwd_avx(auVar22,auVar20);
            auVar16._0_4_ = auVar21._0_4_ + auVar69._0_4_;
            auVar16._4_4_ = auVar21._4_4_ + auVar69._4_4_;
            auVar16._8_4_ = auVar21._8_4_ + auVar69._8_4_;
            auVar16._12_4_ = auVar21._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(auVar16);
            auVar17._0_4_ = auVar20._0_4_ + auVar77._0_4_;
            auVar17._4_4_ = auVar20._4_4_ + auVar77._4_4_;
            auVar17._8_4_ = auVar20._8_4_ + auVar77._8_4_;
            auVar17._12_4_ = auVar20._12_4_ + auVar77._12_4_;
            auVar77 = ZEXT1664(auVar17);
          } while (uVar60 != uVar56);
          auVar21 = vpshufd_avx(auVar17,0xee);
          auVar18._0_4_ = auVar17._0_4_ + auVar21._0_4_;
          auVar18._4_4_ = auVar17._4_4_ + auVar21._4_4_;
          auVar18._8_4_ = auVar17._8_4_ + auVar21._8_4_;
          auVar18._12_4_ = auVar17._12_4_ + auVar21._12_4_;
          auVar21 = vpshufd_avx(auVar18,0x55);
          uVar66 = auVar18._0_4_ + auVar21._0_4_;
          auVar21 = vpshufd_avx(auVar16,0xee);
          auVar19._0_4_ = auVar16._0_4_ + auVar21._0_4_;
          auVar19._4_4_ = auVar16._4_4_ + auVar21._4_4_;
          auVar19._8_4_ = auVar16._8_4_ + auVar21._8_4_;
          auVar19._12_4_ = auVar16._12_4_ + auVar21._12_4_;
          auVar21 = vpshufd_avx(auVar19,0x55);
          uVar65 = auVar19._0_4_ + auVar21._0_4_;
          uVar56 = (ulong)uVar60;
          if (uVar60 != uVar55) goto code_r0x004aee40;
        }
        else {
          iVar88 = 0;
          iVar89 = 0;
          iVar90 = 0;
          iVar91 = 0;
          iVar92 = 0;
          iVar93 = 0;
          iVar94 = 0;
          iVar79 = 0;
          iVar80 = 0;
          iVar81 = 0;
          iVar82 = 0;
          iVar83 = 0;
          iVar84 = 0;
          iVar85 = 0;
          iVar86 = 0;
          iVar95 = 0;
          iVar96 = 0;
          iVar97 = 0;
          iVar98 = 0;
          iVar99 = 0;
          iVar100 = 0;
          iVar101 = 0;
          iVar102 = 0;
          iVar103 = 0;
          iVar104 = 0;
          iVar105 = 0;
          iVar106 = 0;
          iVar107 = 0;
          iVar108 = 0;
          iVar109 = 0;
          iVar110 = 0;
          auVar69 = ZEXT1664((undefined1  [16])0x0);
          auVar77 = ZEXT1664((undefined1  [16])0x0);
          auVar78 = ZEXT1664((undefined1  [16])0x0);
          lVar4 = lVar14 + 0x30 + (long)iVar13 * 2 + lVar61 * 2;
          lVar5 = lVar14 + 0x30 + lVar61 * 2;
          lVar61 = param_3 + 0x30 + (long)iVar58 * 2;
          uVar56 = 0;
          iVar87 = _UNK_005e4804;
          iVar68 = _UNK_005e4804;
          iVar70 = iVar88;
          iVar71 = iVar89;
          iVar72 = iVar90;
          iVar73 = iVar91;
          iVar74 = iVar92;
          iVar75 = iVar93;
          iVar76 = iVar94;
          do {
            auVar47 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar61 + -0x30 + uVar56));
            auVar48 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar5 + -0x30 + uVar56));
            auVar49 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar61 + -0x20 + uVar56));
            auVar50 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar61 + uVar56));
            auVar51 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar5 + uVar56));
            auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar5 + -0x20 + uVar56));
            auVar53 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar61 + -0x10 + uVar56));
            auVar54 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar5 + -0x10 + uVar56));
            auVar48 = vpmulld_avx2(auVar48,auVar47);
            auVar51 = vpmulld_avx2(auVar51,auVar50);
            iVar68 = auVar48._0_4_ + iVar68;
            iVar70 = auVar48._4_4_ + iVar70;
            iVar71 = auVar48._8_4_ + iVar71;
            iVar72 = auVar48._12_4_ + iVar72;
            iVar73 = auVar48._16_4_ + iVar73;
            iVar74 = auVar48._20_4_ + iVar74;
            iVar75 = auVar48._24_4_ + iVar75;
            iVar76 = auVar48._28_4_ + iVar76;
            auVar52 = vpmulld_avx2(auVar52,auVar49);
            iVar23 = auVar51._0_4_ + auVar78._0_4_;
            iVar26 = auVar51._4_4_ + auVar78._4_4_;
            iVar29 = auVar51._8_4_ + auVar78._8_4_;
            iVar32 = auVar51._12_4_ + auVar78._12_4_;
            iVar35 = auVar51._16_4_ + auVar78._16_4_;
            iVar38 = auVar51._20_4_ + auVar78._20_4_;
            iVar41 = auVar51._24_4_ + auVar78._24_4_;
            iVar44 = auVar51._28_4_ + auVar78._28_4_;
            auVar78 = ZEXT3264(CONCAT428(iVar44,CONCAT424(iVar41,CONCAT420(iVar38,CONCAT416(iVar35,
                                                  CONCAT412(iVar32,CONCAT48(iVar29,CONCAT44(iVar26,
                                                  iVar23))))))));
            auVar48 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar4 + -0x30 + uVar56));
            auVar51 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar4 + -0x10 + uVar56));
            iVar24 = auVar52._0_4_ + auVar69._0_4_;
            iVar27 = auVar52._4_4_ + auVar69._4_4_;
            iVar30 = auVar52._8_4_ + auVar69._8_4_;
            iVar33 = auVar52._12_4_ + auVar69._12_4_;
            iVar36 = auVar52._16_4_ + auVar69._16_4_;
            iVar39 = auVar52._20_4_ + auVar69._20_4_;
            iVar42 = auVar52._24_4_ + auVar69._24_4_;
            iVar45 = auVar52._28_4_ + auVar69._28_4_;
            auVar69 = ZEXT3264(CONCAT428(iVar45,CONCAT424(iVar42,CONCAT420(iVar39,CONCAT416(iVar36,
                                                  CONCAT412(iVar33,CONCAT48(iVar30,CONCAT44(iVar27,
                                                  iVar24))))))));
            auVar54 = vpmulld_avx2(auVar54,auVar53);
            auVar52 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar4 + uVar56));
            iVar25 = auVar54._0_4_ + auVar77._0_4_;
            iVar28 = auVar54._4_4_ + auVar77._4_4_;
            iVar31 = auVar54._8_4_ + auVar77._8_4_;
            iVar34 = auVar54._12_4_ + auVar77._12_4_;
            iVar37 = auVar54._16_4_ + auVar77._16_4_;
            iVar40 = auVar54._20_4_ + auVar77._20_4_;
            iVar43 = auVar54._24_4_ + auVar77._24_4_;
            iVar46 = auVar54._28_4_ + auVar77._28_4_;
            auVar77 = ZEXT3264(CONCAT428(iVar46,CONCAT424(iVar43,CONCAT420(iVar40,CONCAT416(iVar37,
                                                  CONCAT412(iVar34,CONCAT48(iVar31,CONCAT44(iVar28,
                                                  iVar25))))))));
            auVar54 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar4 + -0x20 + uVar56));
            auVar47 = vpmulld_avx2(auVar48,auVar47);
            uVar56 = uVar56 + 0x40;
            iVar87 = auVar47._0_4_ + iVar87;
            iVar88 = auVar47._4_4_ + iVar88;
            iVar89 = auVar47._8_4_ + iVar89;
            iVar90 = auVar47._12_4_ + iVar90;
            iVar91 = auVar47._16_4_ + iVar91;
            iVar92 = auVar47._20_4_ + iVar92;
            iVar93 = auVar47._24_4_ + iVar93;
            iVar94 = auVar47._28_4_ + iVar94;
            auVar47 = vpmulld_avx2(auVar52,auVar50);
            auVar48 = vpmulld_avx2(auVar54,auVar49);
            auVar49 = vpmulld_avx2(auVar51,auVar53);
            iVar103 = auVar47._0_4_ + iVar103;
            iVar104 = auVar47._4_4_ + iVar104;
            iVar105 = auVar47._8_4_ + iVar105;
            iVar106 = auVar47._12_4_ + iVar106;
            iVar107 = auVar47._16_4_ + iVar107;
            iVar108 = auVar47._20_4_ + iVar108;
            iVar109 = auVar47._24_4_ + iVar109;
            iVar110 = auVar47._28_4_ + iVar110;
            iVar79 = auVar48._0_4_ + iVar79;
            iVar80 = auVar48._4_4_ + iVar80;
            iVar81 = auVar48._8_4_ + iVar81;
            iVar82 = auVar48._12_4_ + iVar82;
            iVar83 = auVar48._16_4_ + iVar83;
            iVar84 = auVar48._20_4_ + iVar84;
            iVar85 = auVar48._24_4_ + iVar85;
            iVar86 = auVar48._28_4_ + iVar86;
            iVar95 = auVar49._0_4_ + iVar95;
            iVar96 = auVar49._4_4_ + iVar96;
            iVar97 = auVar49._8_4_ + iVar97;
            iVar98 = auVar49._12_4_ + iVar98;
            iVar99 = auVar49._16_4_ + iVar99;
            iVar100 = auVar49._20_4_ + iVar100;
            iVar101 = auVar49._24_4_ + iVar101;
            iVar102 = auVar49._28_4_ + iVar102;
          } while ((uVar55 >> 5) << 6 != uVar56);
          auVar21._0_4_ = iVar103 + iVar95 + iVar79 + iVar87 + iVar107 + iVar99 + iVar83 + iVar91;
          auVar21._4_4_ = iVar104 + iVar96 + iVar80 + iVar88 + iVar108 + iVar100 + iVar84 + iVar92;
          auVar21._8_4_ = iVar105 + iVar97 + iVar81 + iVar89 + iVar109 + iVar101 + iVar85 + iVar93;
          auVar21._12_4_ = iVar106 + iVar98 + iVar82 + iVar90 + iVar110 + iVar102 + iVar86 + iVar94;
          auVar22 = vpshufd_avx(auVar21,0xee);
          auVar20._0_4_ = auVar21._0_4_ + auVar22._0_4_;
          auVar20._4_4_ = auVar21._4_4_ + auVar22._4_4_;
          auVar20._8_4_ = auVar21._8_4_ + auVar22._8_4_;
          auVar20._12_4_ = auVar21._12_4_ + auVar22._12_4_;
          auVar21 = vpshufd_avx(auVar20,0x55);
          uVar66 = auVar20._0_4_ + auVar21._0_4_;
          auVar22._0_4_ = iVar23 + iVar25 + iVar24 + iVar68 + iVar35 + iVar37 + iVar36 + iVar73;
          auVar22._4_4_ = iVar26 + iVar28 + iVar27 + iVar70 + iVar38 + iVar40 + iVar39 + iVar74;
          auVar22._8_4_ = iVar29 + iVar31 + iVar30 + iVar71 + iVar41 + iVar43 + iVar42 + iVar75;
          auVar22._12_4_ = iVar32 + iVar34 + iVar33 + iVar72 + iVar44 + iVar46 + iVar45 + iVar76;
          auVar21 = vpshufd_avx(auVar22,0xee);
          auVar15._0_4_ = auVar22._0_4_ + auVar21._0_4_;
          auVar15._4_4_ = auVar22._4_4_ + auVar21._4_4_;
          auVar15._8_4_ = auVar22._8_4_ + auVar21._8_4_;
          auVar15._12_4_ = auVar22._12_4_ + auVar21._12_4_;
          auVar21 = vpshufd_avx(auVar15,0x55);
          uVar65 = auVar15._0_4_ + auVar21._0_4_;
          if (uVar57 != uVar55) {
            uVar56 = (ulong)uVar57;
            if ((uVar63 & 0x1c) == 0) goto code_r0x004aee40;
            goto code_r0x004aedbd;
          }
        }
        uVar56 = (long)iVar67 * (long)(int)(uVar66 - uVar65);
        if ((uVar56 | (long)(int)uVar11) >> 0x20 == 0) {
          iVar68 = (int)((uVar56 & 0xffffffff) / (ulong)uVar11);
        }
        else {
          iVar68 = (int)((long)uVar56 / (long)(int)uVar11);
        }
        iVar68 = (int)(uVar65 + iVar68) >> 0xf;
        if (iVar68 < -0x7fff) {
          iVar68 = -0x8000;
        }
        if (0x7ffe < iVar68) {
          iVar68 = 0x7fff;
        }
        iVar67 = iVar67 + iVar10;
        *(short *)(param_2 + uVar59 * 2) = (short)iVar68;
        uVar66 = 0;
        if ((int)uVar11 <= iVar67) {
          uVar66 = uVar11;
        }
        for (iVar64 = iVar64 + iVar12 + (uint)((int)uVar11 <= iVar67); iVar9 <= iVar64;
            iVar64 = iVar64 - iVar9) {
          iVar58 = iVar58 + 1;
        }
        iVar67 = iVar67 - uVar66;
        uVar59 = uVar59 + 1;
      } while (uVar59 != param_4);
    }
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x2c) = iVar67;
    *(int *)(param_1 + 0x28) = iVar64;
  }
  return iVar58;
}

