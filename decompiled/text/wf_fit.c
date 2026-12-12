/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wf_fit(long param_1,int param_2,int param_3,uint param_4,uint param_5,long param_6)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 (*pauVar5) [16];
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  byte bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  long lVar25;
  int iVar26;
  undefined1 (*pauVar27) [16];
  ulong uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  ulong *puVar38;
  int iVar39;
  int iVar40;
  undefined1 *puVar41;
  undefined1 (*pauVar42) [16];
  byte *pbVar43;
  uint uVar44;
  byte *pbVar45;
  undefined1 *puVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  long lVar50;
  uint uVar51;
  undefined1 *puVar52;
  long lVar53;
  undefined1 *puVar54;
  undefined1 (*pauVar55) [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [64];
  undefined1 auVar59 [16];
  undefined1 auVar60 [64];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [64];
  undefined1 auVar64 [16];
  undefined1 auVar65 [64];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [64];
  undefined1 auVar69 [16];
  undefined1 auVar70 [64];
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  undefined1 auVar71 [64];
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  undefined1 auVar79 [64];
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
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  long lStack_140;
  ulong uStack_88;
  ulong uStack_78;
  ulong uStack_68;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  uVar28 = _UNK_005b1c70;
  if (0 < (int)param_5) {
    lVar33 = (long)param_2;
    auVar58 = ZEXT1664(_UNK_005b0710);
    auVar60 = ZEXT1664(_UNK_005b12a0);
    auVar63 = ZEXT1664(_UNK_005b04e0);
    auVar65 = ZEXT864(_UNK_005b1c60);
    auVar68 = ZEXT864(_UNK_005b1190);
    lVar25 = lVar33 * 3;
    uVar34 = 0;
    do {
      iVar26 = (param_3 * (int)uVar34) / (int)param_5;
      uVar1 = uVar34 + 1;
      iVar29 = ((int)uVar1 * param_3) / (int)param_5;
      iVar39 = iVar26 + 1;
      if (iVar26 + 1 < iVar29) {
        iVar39 = iVar29;
      }
      if (0 < (int)param_4) {
        uVar47 = 0;
        do {
          iVar29 = (param_2 * (int)uVar47) / (int)param_4;
          uVar2 = uVar47 + 1;
          iVar30 = ((int)uVar2 * param_2) / (int)param_4;
          iVar40 = iVar29 + 1;
          if (iVar29 + 1 < iVar30) {
            iVar40 = iVar30;
          }
          lVar50 = 0;
          uVar37 = 0;
          iVar40 = iVar40 - iVar29;
          uVar51 = 0;
          uVar31 = iVar40 * (iVar39 - iVar26);
          lVar35 = lVar33 * iVar26 + (long)iVar29;
          lVar53 = lVar35 * 3;
          pauVar5 = (undefined1 (*) [16])(lVar53 + param_1);
          puVar6 = (undefined1 *)(param_1 + 3 + lVar53);
          puVar7 = *pauVar5 + iVar40 * 3;
          lStack_140 = (-3 - param_1) + lVar35 * -3;
          uVar36 = 0;
          puVar46 = puVar7;
          lVar53 = (long)iVar26;
          puVar54 = puVar6;
          pauVar55 = pauVar5;
          do {
            uVar44 = (uint)uVar37;
            uVar32 = (uint)uVar36;
            puVar52 = puVar54;
            if (puVar54 < puVar46) {
              puVar52 = puVar46;
            }
            puVar41 = puVar6 + lVar25 * lVar50;
            if (puVar41 < puVar7 + lVar25 * lVar50) {
              puVar41 = puVar7 + lVar25 * lVar50;
            }
            uVar48 = (ulong)(puVar41 + (lVar33 * -3 * lVar50 - (long)pauVar5) + -3 !=
                            (undefined1 *)0x0);
            if (0 < iVar40) {
              uVar8 = uVar48 + 1 +
                      ((long)(puVar41 + (lVar33 * -3 * lVar50 - (long)pauVar5) + -3) - uVar48) / 3;
              pbVar45 = (byte *)((lVar53 * lVar33 + (long)iVar29) * 3 + param_1);
              pbVar43 = pbVar45;
              if (3 < uVar8) {
                if (uVar8 < 0x10) {
                  uVar49 = 0;
                }
                else {
                  iVar72 = 0;
                  iVar73 = 0;
                  iVar74 = 0;
                  iVar75 = 0;
                  iVar76 = 0;
                  iVar77 = 0;
                  iVar78 = 0;
                  iVar80 = 0;
                  iVar81 = 0;
                  iVar82 = 0;
                  iVar83 = 0;
                  iVar84 = 0;
                  iVar85 = 0;
                  iVar86 = 0;
                  auVar58 = ZEXT464(uVar44);
                  iVar102 = 0;
                  iVar103 = 0;
                  iVar104 = 0;
                  iVar105 = 0;
                  iVar106 = 0;
                  iVar107 = 0;
                  iVar108 = 0;
                  iVar109 = 0;
                  iVar94 = 0;
                  iVar95 = 0;
                  iVar96 = 0;
                  iVar97 = 0;
                  iVar98 = 0;
                  iVar99 = 0;
                  iVar100 = 0;
                  iVar101 = 0;
                  iVar30 = 0;
                  iVar87 = 0;
                  iVar88 = 0;
                  iVar89 = 0;
                  iVar90 = 0;
                  iVar91 = 0;
                  iVar92 = 0;
                  iVar93 = 0;
                  uVar49 = uVar8 & 0x7ffffffffffffff0;
                  uVar37 = (ulong)(puVar52 + -uVar48 + lStack_140) / 3 + uVar48 + 1 &
                           0xfffffffffffffff0;
                  pauVar42 = pauVar55;
                  do {
                    auVar20 = *pauVar42;
                    auVar21 = *(undefined1 (*) [16])(pauVar42[1] + 8);
                    auVar67 = auVar68._0_16_;
                    auVar64 = auVar65._0_16_;
                    auVar110._8_8_ = 0;
                    auVar110._0_8_ = *(ulong *)pauVar42[1];
                    auVar22 = vpshufb_avx(auVar110,auVar64);
                    auVar69._8_8_ = 0;
                    auVar69._0_8_ = uVar28;
                    auVar19 = vpshufb_avx(auVar20,auVar69);
                    auVar66._8_8_ = 0;
                    auVar66._0_8_ = _UNK_005b0f50;
                    auVar111 = vpshufb_avx(auVar20,auVar66);
                    auVar66 = vpshufb_avx(auVar21,auVar66);
                    auVar22 = vpor_avx(auVar19,auVar22);
                    auVar19 = vpshufb_avx(auVar110,auVar67);
                    auVar19 = vpor_avx(auVar111,auVar19);
                    auVar59._8_8_ = 0;
                    auVar59._0_8_ = _UNK_005b08d0;
                    auVar111._8_8_ = 0;
                    auVar111._0_8_ = *(ulong *)pauVar42[1];
                    auVar111 = vpshufb_avx(auVar111,auVar59);
                    auVar56._8_8_ = 0;
                    auVar56._0_8_ = _UNK_005b1570;
                    auVar20 = vpshufb_avx(auVar20,auVar56);
                    auVar111 = vpor_avx(auVar20,auVar111);
                    pauVar27 = pauVar42 + 2;
                    pauVar42 = pauVar42 + 3;
                    uVar37 = uVar37 - 0x10;
                    uStack_88 = auVar22._0_8_;
                    auVar20._8_8_ = 0;
                    auVar20._0_8_ = uStack_88;
                    auVar23 = vpmovzxbd_avx2(auVar20);
                    auVar61._8_8_ = 0;
                    auVar61._0_8_ = *(ulong *)(*pauVar27 + 8);
                    auVar20 = vpshufb_avx(auVar61,auVar64);
                    auVar22 = vpshufb_avx(auVar21,auVar69);
                    auVar21 = vpshufb_avx(auVar21,auVar56);
                    auVar20 = vpor_avx(auVar20,auVar22);
                    auVar56 = vpshufb_avx(auVar61,auVar67);
                    auVar62._8_8_ = 0;
                    auVar62._0_8_ = *(ulong *)(*pauVar27 + 8);
                    auVar22 = vpshufb_avx(auVar62,auVar59);
                    iStack_58 = auVar58._0_4_;
                    iStack_54 = auVar58._4_4_;
                    iStack_50 = auVar58._8_4_;
                    iStack_4c = auVar58._12_4_;
                    iStack_48 = auVar58._16_4_;
                    iStack_44 = auVar58._20_4_;
                    iStack_40 = auVar58._24_4_;
                    iStack_3c = auVar58._28_4_;
                    uVar32 = uVar32 + auVar23._0_4_;
                    iVar72 = iVar72 + auVar23._4_4_;
                    iVar73 = iVar73 + auVar23._8_4_;
                    iVar74 = iVar74 + auVar23._12_4_;
                    iVar75 = iVar75 + auVar23._16_4_;
                    iVar76 = iVar76 + auVar23._20_4_;
                    iVar77 = iVar77 + auVar23._24_4_;
                    iVar78 = iVar78 + auVar23._28_4_;
                    auVar22 = vpor_avx(auVar21,auVar22);
                    auVar23 = vpmovzxbd_avx2(auVar20);
                    auVar20 = vpor_avx(auVar56,auVar66);
                    auVar65 = ZEXT1664(auVar64);
                    auVar68 = ZEXT1664(auVar67);
                    auVar24 = vpmovzxbd_avx2(auVar20);
                    iVar30 = iVar30 + auVar23._0_4_;
                    iVar87 = iVar87 + auVar23._4_4_;
                    iVar88 = iVar88 + auVar23._8_4_;
                    iVar89 = iVar89 + auVar23._12_4_;
                    iVar90 = iVar90 + auVar23._16_4_;
                    iVar91 = iVar91 + auVar23._20_4_;
                    iVar92 = iVar92 + auVar23._24_4_;
                    iVar93 = iVar93 + auVar23._28_4_;
                    uStack_78 = auVar19._0_8_;
                    auVar21._8_8_ = 0;
                    auVar21._0_8_ = uStack_78;
                    auVar23 = vpmovzxbd_avx2(auVar21);
                    iVar94 = iVar94 + auVar24._0_4_;
                    iVar95 = iVar95 + auVar24._4_4_;
                    iVar96 = iVar96 + auVar24._8_4_;
                    iVar97 = iVar97 + auVar24._12_4_;
                    iVar98 = iVar98 + auVar24._16_4_;
                    iVar99 = iVar99 + auVar24._20_4_;
                    iVar100 = iVar100 + auVar24._24_4_;
                    iVar101 = iVar101 + auVar24._28_4_;
                    auVar24 = vpmovzxbd_avx2(auVar22);
                    iVar102 = iVar102 + auVar24._0_4_;
                    iVar103 = iVar103 + auVar24._4_4_;
                    iVar104 = iVar104 + auVar24._8_4_;
                    iVar105 = iVar105 + auVar24._12_4_;
                    iVar106 = iVar106 + auVar24._16_4_;
                    iVar107 = iVar107 + auVar24._20_4_;
                    iVar108 = iVar108 + auVar24._24_4_;
                    iVar109 = iVar109 + auVar24._28_4_;
                    iStack_58 = iStack_58 + auVar23._0_4_;
                    iStack_54 = iStack_54 + auVar23._4_4_;
                    iStack_50 = iStack_50 + auVar23._8_4_;
                    iStack_4c = iStack_4c + auVar23._12_4_;
                    iStack_48 = iStack_48 + auVar23._16_4_;
                    iStack_44 = iStack_44 + auVar23._20_4_;
                    iStack_40 = iStack_40 + auVar23._24_4_;
                    iStack_3c = iStack_3c + auVar23._28_4_;
                    auVar58 = ZEXT3264(CONCAT428(iStack_3c,
                                                 CONCAT424(iStack_40,
                                                           CONCAT420(iStack_44,
                                                                     CONCAT416(iStack_48,
                                                                               CONCAT412(iStack_4c,
                                                                                         CONCAT48(
                                                  iStack_50,CONCAT44(iStack_54,iStack_58))))))));
                    uStack_68 = auVar111._0_8_;
                    auVar22._8_8_ = 0;
                    auVar22._0_8_ = uStack_68;
                    auVar23 = vpmovzxbd_avx2(auVar22);
                    uVar51 = uVar51 + auVar23._0_4_;
                    iVar80 = iVar80 + auVar23._4_4_;
                    iVar81 = iVar81 + auVar23._8_4_;
                    iVar82 = iVar82 + auVar23._12_4_;
                    iVar83 = iVar83 + auVar23._16_4_;
                    iVar84 = iVar84 + auVar23._20_4_;
                    iVar85 = iVar85 + auVar23._24_4_;
                    iVar86 = iVar86 + auVar23._28_4_;
                  } while (uVar37 != 0);
                  auVar19._0_4_ = iVar102 + uVar51 + iVar106 + iVar83;
                  auVar19._4_4_ = iVar103 + iVar80 + iVar107 + iVar84;
                  auVar19._8_4_ = iVar104 + iVar81 + iVar108 + iVar85;
                  auVar19._12_4_ = iVar105 + iVar82 + iVar109 + iVar86;
                  auVar20 = vpshufd_avx(auVar19,0xee);
                  auVar64._0_4_ = auVar19._0_4_ + auVar20._0_4_;
                  auVar64._4_4_ = auVar19._4_4_ + auVar20._4_4_;
                  auVar64._8_4_ = auVar19._8_4_ + auVar20._8_4_;
                  auVar64._12_4_ = auVar19._12_4_ + auVar20._12_4_;
                  auVar20 = vpshufd_avx(auVar64,0x55);
                  uVar51 = auVar64._0_4_ + auVar20._0_4_;
                  auVar67._0_4_ = iVar94 + iStack_58 + iVar98 + iStack_48;
                  auVar67._4_4_ = iVar95 + iStack_54 + iVar99 + iStack_44;
                  auVar67._8_4_ = iVar96 + iStack_50 + iVar100 + iStack_40;
                  auVar67._12_4_ = iVar97 + iStack_4c + iVar101 + iStack_3c;
                  auVar20 = vpshufd_avx(auVar67,0xee);
                  auVar10._0_4_ = auVar67._0_4_ + auVar20._0_4_;
                  auVar10._4_4_ = auVar67._4_4_ + auVar20._4_4_;
                  auVar10._8_4_ = auVar67._8_4_ + auVar20._8_4_;
                  auVar10._12_4_ = auVar67._12_4_ + auVar20._12_4_;
                  auVar20 = vpshufd_avx(auVar10,0x55);
                  uVar44 = auVar10._0_4_ + auVar20._0_4_;
                  uVar37 = (ulong)uVar44;
                  auVar11._0_4_ = iVar30 + uVar32 + iVar90 + iVar75;
                  auVar11._4_4_ = iVar87 + iVar72 + iVar91 + iVar76;
                  auVar11._8_4_ = iVar88 + iVar73 + iVar92 + iVar77;
                  auVar11._12_4_ = iVar89 + iVar74 + iVar93 + iVar78;
                  auVar20 = vpshufd_avx(auVar11,0xee);
                  auVar12._0_4_ = auVar11._0_4_ + auVar20._0_4_;
                  auVar12._4_4_ = auVar11._4_4_ + auVar20._4_4_;
                  auVar12._8_4_ = auVar11._8_4_ + auVar20._8_4_;
                  auVar12._12_4_ = auVar11._12_4_ + auVar20._12_4_;
                  auVar20 = vpshufd_avx(auVar12,0x55);
                  uVar32 = auVar12._0_4_ + auVar20._0_4_;
                  uVar36 = (ulong)uVar32;
                  if (uVar8 == uVar49) {
                    auVar58 = ZEXT1664(_UNK_005b0710);
                    auVar60 = ZEXT1664(_UNK_005b12a0);
                    auVar63 = ZEXT1664(_UNK_005b04e0);
                    goto code_r0x0012d975;
                  }
                  auVar58 = ZEXT1664(_UNK_005b0710);
                  auVar60 = ZEXT1664(_UNK_005b12a0);
                  auVar63 = ZEXT1664(_UNK_005b04e0);
                  if ((uVar8 & 0xc) == 0) {
                    pbVar43 = pbVar45 + uVar49 * 3;
                    goto code_r0x0012dd2b;
                  }
                }
                auVar70 = ZEXT464(uVar32);
                auVar79 = ZEXT464(uVar51);
                auVar71 = ZEXT464(uVar44);
                puVar38 = (ulong *)(*pauVar55 + uVar49 * 3);
                lVar35 = uVar49 - (uVar48 + 1 + (ulong)(puVar52 + -uVar48 + lStack_140) / 3 &
                                  0xfffffffffffffffc);
                do {
                  auVar57._8_8_ = 0;
                  auVar57._0_8_ = *puVar38;
                  puVar38 = (ulong *)((long)puVar38 + 0xc);
                  lVar35 = lVar35 + 4;
                  auVar20 = vpshufb_avx(auVar57,auVar58._0_16_);
                  auVar21 = vpshufb_avx(auVar57,auVar60._0_16_);
                  auVar22 = vpshufb_avx(auVar57,auVar63._0_16_);
                  auVar13._0_4_ = auVar70._0_4_ + auVar20._0_4_;
                  auVar13._4_4_ = auVar70._4_4_ + auVar20._4_4_;
                  auVar13._8_4_ = auVar70._8_4_ + auVar20._8_4_;
                  auVar13._12_4_ = auVar70._12_4_ + auVar20._12_4_;
                  auVar70 = ZEXT1664(auVar13);
                  auVar14._0_4_ = auVar71._0_4_ + auVar21._0_4_;
                  auVar14._4_4_ = auVar71._4_4_ + auVar21._4_4_;
                  auVar14._8_4_ = auVar71._8_4_ + auVar21._8_4_;
                  auVar14._12_4_ = auVar71._12_4_ + auVar21._12_4_;
                  auVar71 = ZEXT1664(auVar14);
                  auVar15._0_4_ = auVar79._0_4_ + auVar22._0_4_;
                  auVar15._4_4_ = auVar79._4_4_ + auVar22._4_4_;
                  auVar15._8_4_ = auVar79._8_4_ + auVar22._8_4_;
                  auVar15._12_4_ = auVar79._12_4_ + auVar22._12_4_;
                  auVar79 = ZEXT1664(auVar15);
                } while (lVar35 != 0);
                auVar20 = vpshufd_avx(auVar15,0xee);
                auVar16._0_4_ = auVar15._0_4_ + auVar20._0_4_;
                auVar16._4_4_ = auVar15._4_4_ + auVar20._4_4_;
                auVar16._8_4_ = auVar15._8_4_ + auVar20._8_4_;
                auVar16._12_4_ = auVar15._12_4_ + auVar20._12_4_;
                auVar20 = vpshufd_avx(auVar16,0x55);
                uVar51 = auVar16._0_4_ + auVar20._0_4_;
                auVar20 = vpshufd_avx(auVar14,0xee);
                auVar17._0_4_ = auVar14._0_4_ + auVar20._0_4_;
                auVar17._4_4_ = auVar14._4_4_ + auVar20._4_4_;
                auVar17._8_4_ = auVar14._8_4_ + auVar20._8_4_;
                auVar17._12_4_ = auVar14._12_4_ + auVar20._12_4_;
                auVar20 = vpshufd_avx(auVar17,0x55);
                uVar37 = (ulong)(uint)(auVar17._0_4_ + auVar20._0_4_);
                auVar20 = vpshufd_avx(auVar13,0xee);
                auVar18._0_4_ = auVar13._0_4_ + auVar20._0_4_;
                auVar18._4_4_ = auVar13._4_4_ + auVar20._4_4_;
                auVar18._8_4_ = auVar13._8_4_ + auVar20._8_4_;
                auVar18._12_4_ = auVar13._12_4_ + auVar20._12_4_;
                auVar20 = vpshufd_avx(auVar18,0x55);
                uVar36 = (ulong)(uint)(auVar18._0_4_ + auVar20._0_4_);
                pbVar43 = pbVar45 + (uVar8 & 0x7ffffffffffffffc) * 3;
                if (uVar8 == (uVar8 & 0x7ffffffffffffffc)) goto code_r0x0012d975;
              }
code_r0x0012dd2b:
              do {
                bVar9 = *pbVar43;
                pbVar3 = pbVar43 + 1;
                pbVar4 = pbVar43 + 2;
                pbVar43 = pbVar43 + 3;
                uVar36 = (ulong)((int)uVar36 + (uint)bVar9);
                uVar37 = (ulong)((int)uVar37 + (uint)*pbVar3);
                uVar51 = uVar51 + *pbVar4;
              } while (pbVar43 < pbVar45 + iVar40 * 3);
            }
code_r0x0012d975:
            lStack_140 = lStack_140 + lVar33 * -3;
            lVar53 = lVar53 + 1;
            lVar50 = lVar50 + 1;
            puVar46 = puVar46 + lVar25;
            puVar54 = puVar54 + lVar25;
            pauVar55 = (undefined1 (*) [16])(*pauVar55 + lVar25);
          } while (iVar39 != (int)lVar53);
          lVar53 = uVar47 + uVar34 * param_4;
          *(char *)(param_6 + lVar53 * 4) = (char)(uVar36 / uVar31);
          *(char *)(param_6 + 1 + lVar53 * 4) = (char)(uVar37 / uVar31);
          *(char *)(param_6 + 2 + lVar53 * 4) = (char)(uVar51 / uVar31);
          *(undefined1 *)(param_6 + 3 + lVar53 * 4) = 0xff;
          uVar47 = uVar2;
        } while (uVar2 != param_4);
      }
      uVar34 = uVar1;
    } while (uVar1 != param_5);
  }
  return;
}

