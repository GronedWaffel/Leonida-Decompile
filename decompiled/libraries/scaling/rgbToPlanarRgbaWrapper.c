/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
rgbToPlanarRgbaWrapper
          (long param_1,undefined8 *param_2,uint *param_3,int param_4,undefined8 param_5,
          long *param_6,undefined1 (*param_7) [16])

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined1 (*pauVar24) [16];
  undefined1 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [32];
  undefined1 auVar98 [32];
  undefined1 auVar99 [32];
  undefined1 auVar100 [32];
  undefined1 auVar101 [32];
  undefined1 auVar102 [32];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [32];
  undefined1 auVar116 [32];
  undefined1 auVar117 [32];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar118 [32];
  undefined1 auVar119 [32];
  undefined1 auVar120 [32];
  undefined1 auVar121 [32];
  undefined1 auVar122 [32];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [32];
  undefined1 auVar136 [32];
  undefined1 auVar137 [32];
  undefined1 auVar138 [32];
  undefined1 auVar139 [32];
  undefined1 auVar140 [32];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [32];
  undefined1 auVar148 [32];
  undefined1 auVar149 [32];
  undefined1 auVar150 [32];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [32];
  undefined1 auVar156 [32];
  undefined1 auVar157 [32];
  undefined1 auVar158 [32];
  undefined1 auVar159 [32];
  undefined1 auVar160 [32];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [32];
  undefined1 auVar170 [32];
  undefined1 auVar171 [32];
  undefined1 auVar172 [32];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [32];
  undefined1 auVar184 [32];
  undefined1 auVar185 [32];
  undefined1 auVar186 [32];
  undefined1 auVar187 [32];
  undefined1 auVar188 [32];
  undefined1 auVar189 [32];
  undefined1 auVar190 [32];
  undefined1 auVar191 [32];
  undefined1 auVar192 [32];
  int iStack_60;
  
  auVar45 = _UNK_005e3dc0;
  auVar56 = _UNK_005e3600;
  auVar171 = _UNK_005e1ce0;
  auVar67 = _UNK_005e1520;
  auVar158 = _UNK_005e1280;
  auVar82 = _UNK_005e0a80;
  uVar11 = _UNK_005b1c70;
  uVar10 = _UNK_005b1c60;
  uVar9 = _UNK_005b1a20;
  uVar32 = _UNK_005b1570;
  uVar26 = _UNK_005b1190;
  uVar31 = _UNK_005b0f60;
  uVar16 = _UNK_005b0f50;
  uVar8 = _UNK_005b0b60;
  uVar21 = _UNK_005b08d0;
  auVar42 = _UNK_005b0870;
  uVar7 = _UNK_005b0060;
  iVar22 = *(int *)(param_1 + 0x48);
  if (iVar22 - 2U < 0x1b) {
    uVar1 = *(uint *)(*param_7 + 8);
    iVar2 = *(int *)*param_7;
    uVar3 = *(uint *)(*param_7 + 4);
    uVar4 = *(uint *)(*param_7 + 0xc);
    auVar41 = *param_7;
    uVar27 = (long)(int)(uVar3 * param_4) + param_6[1];
    uVar28 = (long)(iVar2 * param_4) + *param_6;
    uVar15 = (long)(int)(uVar1 * param_4) + param_6[2];
    puVar14 = (undefined1 *)((long)(int)(param_4 * uVar4) + param_6[3]);
    auVar66 = vpermd_avx2(_UNK_005e13c0,ZEXT1632(auVar41));
    auVar81 = vpermd_avx2(_UNK_005e2f40,ZEXT1632(auVar41));
    iStack_60 = (int)param_5;
    switch(iVar22) {
    case 2:
      if (0 < iStack_60) {
        uVar7 = *(uint *)(param_1 + 0x38);
        uVar20 = (ulong)uVar7;
        if (0 < (int)uVar7) {
          uVar8 = *param_3;
          lVar34 = (long)(int)uVar8;
          pauVar19 = (undefined1 (*) [16])*param_2;
          auVar42 = vpshufd_avx(auVar41,0x8d);
          auVar41 = vpshufd_avx(auVar41,0xd3);
          auVar151._8_8_ = puVar14;
          auVar151._0_8_ = puVar14;
          auVar103._8_8_ = 0;
          auVar103._0_8_ = uVar28;
          auVar123._8_8_ = 0;
          auVar123._0_8_ = uVar15;
          auVar62 = vpunpcklqdq_avx(auVar123,auVar103);
          uVar29 = (ulong)(iStack_60 - 1);
          auVar89 = vpunpcklqdq_avx(auVar151,auVar123);
          auVar44._16_16_ = ZEXT116(1) * auVar42;
          auVar44._0_16_ = ZEXT116(0) * auVar42 | ZEXT116(1) * auVar41;
          auVar147._16_16_ = ZEXT116(1) * auVar62;
          auVar147._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar89;
          auVar161._8_8_ = uVar27;
          auVar161._0_8_ = uVar27;
          auVar42 = vpunpcklqdq_avx(auVar103,auVar161);
          lVar35 = (long)(int)uVar3 * uVar29 + uVar27 + uVar20;
          puVar25 = *pauVar19 + uVar29 * lVar34 + uVar20 * 3;
          uVar17 = (long)iVar2 * uVar29 + uVar28 + uVar20;
          uVar33 = (long)(int)uVar1 * uVar29 + uVar15 + uVar20;
          auVar155._16_16_ = ZEXT116(1) * auVar151;
          auVar155._0_16_ = ZEXT116(0) * auVar151 | ZEXT116(1) * auVar42;
          pauVar24 = (undefined1 (*) [16])(puVar14 + uVar20 + (long)(int)uVar4 * uVar29);
          bVar36 = uVar15 < uVar17;
          bVar37 = uVar28 < uVar33;
          auVar82 = vpermd_avx2(_UNK_005e37e0,auVar44);
          auVar60._8_8_ = lVar35;
          auVar60._0_8_ = lVar35;
          auVar173._8_8_ = puVar25;
          auVar173._0_8_ = puVar25;
          auVar47._8_8_ = 0;
          auVar47._0_8_ = uVar17;
          auVar41 = vpunpcklqdq_avx(auVar47,auVar60);
          auVar171 = vpor_avx2(auVar44,auVar82);
          auVar97._8_8_ = _UNK_005e43e0;
          auVar97._0_8_ = _UNK_005e43e0;
          auVar97._16_8_ = _UNK_005e43e0;
          auVar97._24_8_ = _UNK_005e43e0;
          auVar70._8_8_ = 0;
          auVar70._0_8_ = uVar33;
          auVar62 = vpunpcklqdq_avx(auVar70,auVar47);
          bVar38 = puVar14 < puVar25;
          auVar189._16_16_ = ZEXT116(1) * auVar41;
          auVar189._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar173;
          auVar89 = vpunpcklqdq_avx(auVar70,auVar173);
          bVar39 = pauVar19 < pauVar24;
          auVar64._16_16_ = ZEXT116(1) * auVar60;
          auVar64._0_16_ = ZEXT116(0) * auVar60 | ZEXT116(1) * auVar89;
          auVar174._8_8_ = pauVar19;
          auVar174._0_8_ = pauVar19;
          auVar124._8_8_ = 0;
          auVar124._0_8_ = uVar15;
          auVar89 = vpunpcklqdq_avx(auVar124,auVar174);
          auVar115._16_16_ = ZEXT116(1) * auVar42;
          auVar115._0_16_ = ZEXT116(0) * auVar42 | ZEXT116(1) * auVar174;
          auVar135._16_16_ = ZEXT116(1) * auVar161;
          auVar135._0_16_ = ZEXT116(0) * auVar161 | ZEXT116(1) * auVar89;
          auVar155 = auVar155 ^ auVar97;
          auVar82 = vpcmpgtq_avx2(auVar64 ^ auVar97,auVar147 ^ auVar97);
          auVar162._8_8_ = pauVar24;
          auVar162._0_8_ = pauVar24;
          auVar67 = vpcmpgtq_avx2(auVar189 ^ auVar97,auVar155);
          auVar158 = vpcmpeqd_avx2(auVar155,auVar155);
          auVar71._8_8_ = 0;
          auVar71._0_8_ = uVar33;
          auVar42 = vpunpcklqdq_avx(auVar162,auVar71);
          auVar82 = vpackssdw_avx2(auVar82,auVar67);
          auVar54._16_16_ = ZEXT116(1) * auVar62;
          auVar54._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar42;
          auVar79._16_16_ = ZEXT116(1) * auVar162;
          auVar79._0_16_ = ZEXT116(0) * auVar162 | ZEXT116(1) * auVar41;
          auVar42 = vpackssdw_avx(auVar82._0_16_,auVar82._16_16_);
          auVar82 = vpcmpgtq_avx2(auVar79 ^ auVar97,auVar115 ^ auVar97);
          auVar67 = vpcmpgtq_avx2(auVar54 ^ auVar97,auVar135 ^ auVar97);
          auVar82 = vpackssdw_avx2(auVar67,auVar82);
          auVar41 = vpackssdw_avx(auVar82._0_16_,auVar82._16_16_);
          auVar42 = vpand_avx(auVar42,auVar41);
          auVar82 = vpcmpgtd_avx2(ZEXT1632((undefined1  [16])0x0),auVar171);
          auVar41 = vpshufd_avx(auVar42,0xd8);
          auVar42 = vpackssdw_avx(auVar82._0_16_,auVar82._16_16_);
          auVar42 = vpor_avx(auVar42,auVar41);
          auVar42 = vpsllw_avx(auVar42,0xf);
          uVar17 = (ulong)(uVar7 & 0x7fffffe0);
          uVar31 = uVar7 & 0x7ffffff8;
          iVar22 = 0;
          puVar25 = *pauVar19 + 1;
          do {
            if (uVar7 < 8 ||
                (((((int)(uVar4 | uVar8) < 0 || bVar37 && bVar36) || (int)(uVar3 | uVar8) < 0) ||
                 bVar39 && bVar38) ||
                ((((((((SUB161(auVar42 >> 0xf,0) & 1) != 0 || (SUB161(auVar42 >> 0x1f,0) & 1) != 0)
                     || (SUB161(auVar42 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar42 >> 0x3f,0) & 1) != 0) || (SUB161(auVar42 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar42 >> 0x5f,0) & 1) != 0) || (SUB161(auVar42 >> 0x6f,0) & 1) != 0)
                || auVar42[0xf] < '\0'))) {
              uVar29 = 0;
code_r0x003f738d:
              puVar18 = puVar25 + uVar29 * 3;
              do {
                *(undefined1 *)(uVar15 + uVar29) = (*(undefined1 (*) [16])(puVar18 + -1))[0];
                *(undefined1 *)(uVar28 + uVar29) = *puVar18;
                puVar23 = puVar18 + 1;
                puVar18 = puVar18 + 3;
                *(undefined1 *)(uVar27 + uVar29) = *puVar23;
                puVar14[uVar29] = 0xff;
                uVar29 = uVar29 + 1;
              } while (uVar20 != uVar29);
            }
            else if (uVar7 < 0x20) {
              uVar29 = 0;
code_r0x003f7311:
              pauVar24 = (undefined1 (*) [16])(*pauVar19 + uVar29 * 3);
              do {
                auVar41 = *pauVar24;
                uVar33 = *(ulong *)pauVar24[1];
                pauVar24 = (undefined1 (*) [16])(pauVar24[1] + 8);
                auVar40._8_8_ = 0;
                auVar40._0_8_ = uVar10;
                auVar175._8_8_ = 0;
                auVar175._0_8_ = uVar33;
                auVar62 = vpshufb_avx(auVar175,auVar40);
                auVar48._8_8_ = 0;
                auVar48._0_8_ = uVar11;
                auVar89 = vpshufb_avx(auVar41,auVar48);
                auVar62 = vpor_avx(auVar89,auVar62);
                auVar72._8_8_ = 0;
                auVar72._0_8_ = uVar16;
                auVar89 = vpshufb_avx(auVar41,auVar72);
                auVar104._8_8_ = 0;
                auVar104._0_8_ = uVar32;
                auVar108 = vpshufb_avx(auVar41,auVar104);
                *(long *)(uVar15 + uVar29) = auVar62._0_8_;
                auVar61._8_8_ = 0;
                auVar61._0_8_ = uVar26;
                auVar41 = vpshufb_avx(auVar175,auVar61);
                auVar85._8_8_ = 0;
                auVar85._0_8_ = uVar21;
                auVar176._8_8_ = 0;
                auVar176._0_8_ = uVar33;
                auVar62 = vpshufb_avx(auVar176,auVar85);
                auVar41 = vpor_avx(auVar89,auVar41);
                auVar62 = vpor_avx(auVar108,auVar62);
                *(long *)(uVar28 + uVar29) = auVar41._0_8_;
                *(long *)(uVar27 + uVar29) = auVar62._0_8_;
                *(undefined8 *)(puVar14 + uVar29) = 0xffffffffffffffff;
                uVar29 = uVar29 + 8;
              } while (uVar31 != uVar29);
              uVar29 = (ulong)uVar31;
              if (uVar31 != uVar7) goto code_r0x003f738d;
            }
            else {
              uVar29 = 0;
              pauVar24 = pauVar19;
              do {
                auVar169._16_16_ = ZEXT116(1) * pauVar24[3];
                auVar169._0_16_ = ZEXT116(0) * pauVar24[3] | ZEXT116(1) * *pauVar24;
                auVar183._16_16_ = ZEXT116(1) * pauVar24[4];
                auVar183._0_16_ = ZEXT116(0) * pauVar24[4] | ZEXT116(1) * pauVar24[1];
                auVar185._16_16_ = ZEXT116(1) * pauVar24[5];
                auVar185._0_16_ = ZEXT116(0) * pauVar24[5] | ZEXT116(1) * pauVar24[2];
                pauVar24 = pauVar24 + 6;
                auVar67 = vpshufb_avx2(auVar169,auVar56);
                auVar171 = vpshufb_avx2(auVar185,auVar56);
                auVar66 = vpshufb_avx2(auVar183,auVar56);
                auVar82 = vpalignr_avx2(auVar67,auVar171,0xb);
                auVar67 = vpalignr_avx2(auVar66,auVar67,0xb);
                auVar171 = vpalignr_avx2(auVar171,auVar66,0xb);
                auVar66 = vpalignr_avx2(auVar171,auVar82,0xb);
                auVar171 = vpblendvb_avx2(auVar171,auVar67,auVar45);
                auVar82 = vpalignr_avx2(auVar82,auVar67,0xb);
                auVar82 = vpalignr_avx2(auVar82,auVar82,10);
                *(undefined1 (*) [32])(uVar15 + uVar29) = auVar82;
                *(undefined1 (*) [32])(uVar28 + uVar29) = auVar171;
                *(undefined1 (*) [32])(uVar27 + uVar29) = auVar66;
                *(undefined1 (*) [32])(puVar14 + uVar29) = auVar158;
                uVar29 = uVar29 + 0x20;
              } while (uVar17 != uVar29);
              if ((uVar7 & 0x7fffffe0) != uVar7) {
                uVar29 = uVar17;
                if ((uVar7 & 0x18) == 0) goto code_r0x003f738d;
                goto code_r0x003f7311;
              }
            }
            uVar15 = uVar15 + (long)(int)uVar1;
            uVar28 = uVar28 + (long)iVar2;
            uVar27 = uVar27 + (long)(int)uVar3;
            puVar14 = puVar14 + (int)uVar4;
            pauVar19 = (undefined1 (*) [16])(*pauVar19 + lVar34);
            iVar22 = iVar22 + 1;
            puVar25 = puVar25 + lVar34;
          } while (iVar22 != iStack_60);
        }
      }
      break;
    case 3:
      if (0 < iStack_60) {
        uVar7 = *(uint *)(param_1 + 0x38);
        uVar20 = (ulong)uVar7;
        if (0 < (int)uVar7) {
          uVar8 = *param_3;
          lVar34 = (long)(int)uVar8;
          pauVar19 = (undefined1 (*) [16])*param_2;
          auVar42 = vpshufd_avx(auVar41,0x29);
          auVar153._8_8_ = puVar14;
          auVar153._0_8_ = puVar14;
          uVar29 = (ulong)(iStack_60 - 1);
          auVar129._8_8_ = 0;
          auVar129._0_8_ = uVar27;
          auVar41 = vpunpcklqdq_avx(auVar153,auVar129);
          auVar82 = vpermd_avx2(_UNK_005e2f60,ZEXT1632(auVar42));
          lVar35 = (long)(int)uVar1 * uVar29 + uVar15 + uVar20;
          puVar25 = *pauVar19 + uVar29 * lVar34 + uVar20 * 3;
          uVar17 = (long)iVar2 * uVar29 + uVar28 + uVar20;
          uVar33 = (long)(int)uVar3 * uVar29 + uVar27 + uVar20;
          auVar171 = vpor_avx2(auVar66,auVar82);
          auVar57._8_8_ = _UNK_005e43e0;
          auVar57._0_8_ = _UNK_005e43e0;
          auVar57._16_8_ = _UNK_005e43e0;
          auVar57._24_8_ = _UNK_005e43e0;
          auVar109._8_8_ = 0;
          auVar109._0_8_ = uVar28;
          auVar42 = vpunpcklqdq_avx(auVar129,auVar109);
          pauVar24 = (undefined1 (*) [16])(puVar14 + uVar20 + (long)(int)uVar4 * uVar29);
          bVar36 = uVar27 < uVar17;
          auVar149._16_16_ = ZEXT116(1) * auVar42;
          auVar149._0_16_ = ZEXT116(0) * auVar42 | ZEXT116(1) * auVar41;
          bVar37 = uVar28 < uVar33;
          auVar75._8_8_ = lVar35;
          auVar75._0_8_ = lVar35;
          auVar178._8_8_ = puVar25;
          auVar178._0_8_ = puVar25;
          auVar42._8_8_ = 0;
          auVar42._0_8_ = uVar17;
          auVar41 = vpunpcklqdq_avx(auVar42,auVar75);
          auVar165._8_8_ = uVar15;
          auVar165._0_8_ = uVar15;
          auVar90._8_8_ = 0;
          auVar90._0_8_ = uVar33;
          auVar62 = vpunpcklqdq_avx(auVar90,auVar42);
          bVar38 = puVar14 < puVar25;
          auVar191._16_16_ = ZEXT116(1) * auVar41;
          auVar191._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar178;
          auVar42 = vpunpcklqdq_avx(auVar90,auVar178);
          auVar89 = vpunpcklqdq_avx(auVar109,auVar165);
          bVar39 = pauVar19 < pauVar24;
          auVar82._16_16_ = ZEXT116(1) * auVar75;
          auVar82._0_16_ = ZEXT116(0) * auVar75 | ZEXT116(1) * auVar42;
          auVar158._16_16_ = ZEXT116(1) * auVar153;
          auVar158._0_16_ = ZEXT116(0) * auVar153 | ZEXT116(1) * auVar89;
          auVar158 = auVar158 ^ auVar57;
          auVar179._8_8_ = pauVar19;
          auVar179._0_8_ = pauVar19;
          auVar82 = vpcmpgtq_avx2(auVar82 ^ auVar57,auVar149 ^ auVar57);
          auVar130._8_8_ = 0;
          auVar130._0_8_ = uVar27;
          auVar42 = vpunpcklqdq_avx(auVar130,auVar179);
          auVar119._16_16_ = ZEXT116(1) * auVar89;
          auVar119._0_16_ = ZEXT116(0) * auVar89 | ZEXT116(1) * auVar179;
          auVar67 = vpcmpgtq_avx2(auVar191 ^ auVar57,auVar158);
          auVar158 = vpcmpeqd_avx2(auVar158,auVar158);
          auVar138._16_16_ = ZEXT116(1) * auVar165;
          auVar138._0_16_ = ZEXT116(0) * auVar165 | ZEXT116(1) * auVar42;
          auVar82 = vpackssdw_avx2(auVar82,auVar67);
          auVar42 = vpackssdw_avx(auVar82._0_16_,auVar82._16_16_);
          auVar166._8_8_ = pauVar24;
          auVar166._0_8_ = pauVar24;
          auVar91._8_8_ = 0;
          auVar91._0_8_ = uVar33;
          auVar89 = vpunpcklqdq_avx(auVar166,auVar91);
          auVar67._16_16_ = ZEXT116(1) * auVar62;
          auVar67._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar89;
          auVar100._16_16_ = ZEXT116(1) * auVar166;
          auVar100._0_16_ = ZEXT116(0) * auVar166 | ZEXT116(1) * auVar41;
          auVar82 = vpcmpgtq_avx2(auVar100 ^ auVar57,auVar119 ^ auVar57);
          auVar67 = vpcmpgtq_avx2(auVar67 ^ auVar57,auVar138 ^ auVar57);
          auVar82 = vpackssdw_avx2(auVar67,auVar82);
          auVar41 = vpackssdw_avx(auVar82._0_16_,auVar82._16_16_);
          auVar82 = vpcmpgtd_avx2(ZEXT1632((undefined1  [16])0x0),auVar171);
          auVar42 = vpand_avx(auVar42,auVar41);
          auVar41 = vpshufd_avx(auVar42,0xd8);
          auVar42 = vpackssdw_avx(auVar82._0_16_,auVar82._16_16_);
          auVar42 = vpor_avx(auVar42,auVar41);
          auVar42 = vpsllw_avx(auVar42,0xf);
          uVar17 = (ulong)(uVar7 & 0x7fffffe0);
          uVar31 = uVar7 & 0x7ffffff8;
          puVar25 = *pauVar19 + 1;
          iVar22 = 0;
          do {
            if (uVar7 < 8 ||
                (((((int)(uVar4 | uVar8) < 0 || bVar37 && bVar36) || (int)(uVar1 | uVar8) < 0) ||
                 bVar39 && bVar38) ||
                ((((((((SUB161(auVar42 >> 0xf,0) & 1) != 0 || (SUB161(auVar42 >> 0x1f,0) & 1) != 0)
                     || (SUB161(auVar42 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar42 >> 0x3f,0) & 1) != 0) || (SUB161(auVar42 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar42 >> 0x5f,0) & 1) != 0) || (SUB161(auVar42 >> 0x6f,0) & 1) != 0)
                || auVar42[0xf] < '\0'))) {
              uVar29 = 0;
code_r0x003f804d:
              puVar18 = puVar25 + uVar29 * 3;
              do {
                *(undefined1 *)(uVar27 + uVar29) = (*(undefined1 (*) [16])(puVar18 + -1))[0];
                *(undefined1 *)(uVar28 + uVar29) = *puVar18;
                puVar23 = puVar18 + 1;
                puVar18 = puVar18 + 3;
                *(undefined1 *)(uVar15 + uVar29) = *puVar23;
                puVar14[uVar29] = 0xff;
                uVar29 = uVar29 + 1;
              } while (uVar20 != uVar29);
            }
            else if (uVar7 < 0x20) {
              uVar29 = 0;
code_r0x003f7fd1:
              pauVar24 = (undefined1 (*) [16])(*pauVar19 + uVar29 * 3);
              do {
                auVar41 = *pauVar24;
                uVar33 = *(ulong *)pauVar24[1];
                pauVar24 = (undefined1 (*) [16])(pauVar24[1] + 8);
                auVar43._8_8_ = 0;
                auVar43._0_8_ = uVar10;
                auVar180._8_8_ = 0;
                auVar180._0_8_ = uVar33;
                auVar62 = vpshufb_avx(auVar180,auVar43);
                auVar51._8_8_ = 0;
                auVar51._0_8_ = uVar11;
                auVar89 = vpshufb_avx(auVar41,auVar51);
                auVar62 = vpor_avx(auVar89,auVar62);
                auVar76._8_8_ = 0;
                auVar76._0_8_ = uVar16;
                auVar89 = vpshufb_avx(auVar41,auVar76);
                auVar110._8_8_ = 0;
                auVar110._0_8_ = uVar32;
                auVar108 = vpshufb_avx(auVar41,auVar110);
                *(long *)(uVar27 + uVar29) = auVar62._0_8_;
                auVar41._8_8_ = 0;
                auVar41._0_8_ = uVar26;
                auVar41 = vpshufb_avx(auVar180,auVar41);
                auVar92._8_8_ = 0;
                auVar92._0_8_ = uVar21;
                auVar181._8_8_ = 0;
                auVar181._0_8_ = uVar33;
                auVar62 = vpshufb_avx(auVar181,auVar92);
                auVar41 = vpor_avx(auVar89,auVar41);
                auVar62 = vpor_avx(auVar108,auVar62);
                *(long *)(uVar28 + uVar29) = auVar41._0_8_;
                *(long *)(uVar15 + uVar29) = auVar62._0_8_;
                *(undefined8 *)(puVar14 + uVar29) = 0xffffffffffffffff;
                uVar29 = uVar29 + 8;
              } while (uVar31 != uVar29);
              uVar29 = (ulong)uVar31;
              if (uVar31 != uVar7) goto code_r0x003f804d;
            }
            else {
              uVar29 = 0;
              pauVar24 = pauVar19;
              do {
                auVar171._16_16_ = ZEXT116(1) * pauVar24[3];
                auVar171._0_16_ = ZEXT116(0) * pauVar24[3] | ZEXT116(1) * *pauVar24;
                auVar184._16_16_ = ZEXT116(1) * pauVar24[4];
                auVar184._0_16_ = ZEXT116(0) * pauVar24[4] | ZEXT116(1) * pauVar24[1];
                auVar187._16_16_ = ZEXT116(1) * pauVar24[5];
                auVar187._0_16_ = ZEXT116(0) * pauVar24[5] | ZEXT116(1) * pauVar24[2];
                pauVar24 = pauVar24 + 6;
                auVar67 = vpshufb_avx2(auVar171,auVar56);
                auVar171 = vpshufb_avx2(auVar187,auVar56);
                auVar66 = vpshufb_avx2(auVar184,auVar56);
                auVar82 = vpalignr_avx2(auVar67,auVar171,0xb);
                auVar67 = vpalignr_avx2(auVar66,auVar67,0xb);
                auVar171 = vpalignr_avx2(auVar171,auVar66,0xb);
                auVar66 = vpalignr_avx2(auVar171,auVar82,0xb);
                auVar171 = vpblendvb_avx2(auVar171,auVar67,auVar45);
                auVar82 = vpalignr_avx2(auVar82,auVar67,0xb);
                auVar82 = vpalignr_avx2(auVar82,auVar82,10);
                *(undefined1 (*) [32])(uVar27 + uVar29) = auVar82;
                *(undefined1 (*) [32])(uVar28 + uVar29) = auVar171;
                *(undefined1 (*) [32])(uVar15 + uVar29) = auVar66;
                *(undefined1 (*) [32])(puVar14 + uVar29) = auVar158;
                uVar29 = uVar29 + 0x20;
              } while (uVar17 != uVar29);
              if ((uVar7 & 0x7fffffe0) != uVar7) {
                uVar29 = uVar17;
                if ((uVar7 & 0x18) == 0) goto code_r0x003f804d;
                goto code_r0x003f7fd1;
              }
            }
            uVar27 = uVar27 + (long)(int)uVar3;
            uVar28 = uVar28 + (long)iVar2;
            uVar15 = uVar15 + (long)(int)uVar1;
            puVar14 = puVar14 + (int)uVar4;
            pauVar19 = (undefined1 (*) [16])(*pauVar19 + lVar34);
            iVar22 = iVar22 + 1;
            puVar25 = puVar25 + lVar34;
          } while (iVar22 != iStack_60);
        }
      }
      break;
    default:
      goto code_r0x003f7c24;
    case 0x19:
      if (0 < iStack_60) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar21 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          uVar6 = *param_3;
          puVar18 = (undefined1 *)*param_2;
          auVar41 = vpshufd_avx(auVar41,0x4e);
          auVar163._8_8_ = puVar14;
          auVar163._0_8_ = puVar14;
          uVar32 = (ulong)(iStack_60 - 1);
          auVar141._8_8_ = 0;
          auVar141._0_8_ = uVar15;
          auVar62 = vpunpcklqdq_avx(auVar163,auVar141);
          auVar56 = vpermd_avx2(_UNK_005e0920,ZEXT1632(auVar41));
          uVar26 = (long)iVar2 * uVar32 + uVar28 + uVar21;
          uVar16 = (long)(int)uVar1 * uVar32 + uVar15 + uVar21;
          lVar34 = (long)(int)uVar3 * uVar32 + uVar27 + uVar21;
          puVar23 = puVar14 + uVar21 + (long)(int)uVar4 * uVar32;
          auVar117 = vpor_avx2(auVar81,auVar56);
          auVar65._8_8_ = _UNK_005e43e0;
          auVar65._0_8_ = _UNK_005e43e0;
          auVar65._16_8_ = _UNK_005e43e0;
          auVar65._24_8_ = _UNK_005e43e0;
          bVar36 = uVar15 < uVar26;
          auVar125._8_8_ = 0;
          auVar125._0_8_ = uVar28;
          auVar41 = vpunpcklqdq_avx(auVar141,auVar125);
          bVar37 = uVar28 < uVar16;
          auVar156._16_16_ = ZEXT116(1) * auVar41;
          auVar156._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar62;
          puVar25 = puVar18 + uVar21 * 4 + uVar32 * (long)(int)uVar6;
          auVar73._8_8_ = lVar34;
          auVar73._0_8_ = lVar34;
          auVar49._8_8_ = 0;
          auVar49._0_8_ = uVar26;
          auVar41 = vpunpcklqdq_avx(auVar49,auVar73);
          auVar177._8_8_ = uVar27;
          auVar177._0_8_ = uVar27;
          auVar86._8_8_ = 0;
          auVar86._0_8_ = uVar16;
          auVar62 = vpunpcklqdq_avx(auVar86,auVar49);
          bVar38 = puVar14 < puVar25;
          auVar89 = vpunpcklqdq_avx(auVar125,auVar177);
          bVar39 = puVar18 < puVar23;
          auVar170._16_16_ = ZEXT116(1) * auVar163;
          auVar170._0_16_ = ZEXT116(0) * auVar163 | ZEXT116(1) * auVar89;
          auVar105._8_8_ = puVar25;
          auVar105._0_8_ = puVar25;
          auVar190._16_16_ = ZEXT116(1) * auVar41;
          auVar190._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar105;
          auVar108 = vpunpcklqdq_avx(auVar86,auVar105);
          auVar80._16_16_ = ZEXT116(1) * auVar73;
          auVar80._0_16_ = ZEXT116(0) * auVar73 | ZEXT116(1) * auVar108;
          auVar106._8_8_ = puVar18;
          auVar106._0_8_ = puVar18;
          auVar136._16_16_ = ZEXT116(1) * auVar89;
          auVar136._0_16_ = ZEXT116(0) * auVar89 | ZEXT116(1) * auVar106;
          auVar142._8_8_ = 0;
          auVar142._0_8_ = uVar15;
          auVar89 = vpunpcklqdq_avx(auVar142,auVar106);
          auVar116._16_16_ = ZEXT116(1) * auVar177;
          auVar116._0_16_ = ZEXT116(0) * auVar177 | ZEXT116(1) * auVar89;
          auVar143._8_8_ = puVar23;
          auVar143._0_8_ = puVar23;
          auVar87._8_8_ = 0;
          auVar87._0_8_ = uVar16;
          auVar89 = vpunpcklqdq_avx(auVar143,auVar87);
          auVar55._16_16_ = ZEXT116(1) * auVar62;
          auVar55._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar89;
          auVar98._16_16_ = ZEXT116(1) * auVar143;
          auVar98._0_16_ = ZEXT116(0) * auVar143 | ZEXT116(1) * auVar41;
          auVar56 = vpcmpgtq_avx2(auVar80 ^ auVar65,auVar156 ^ auVar65);
          auVar45 = vpcmpgtq_avx2(auVar190 ^ auVar65,auVar170 ^ auVar65);
          auVar66 = vpcmpgtq_avx2(auVar98 ^ auVar65,auVar136 ^ auVar65);
          auVar81 = vpcmpgtq_avx2(auVar55 ^ auVar65,auVar116 ^ auVar65);
          auVar56 = vpackssdw_avx2(auVar56,auVar45);
          auVar45 = vpackssdw_avx2(auVar81,auVar66);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar62 = vpackssdw_avx(auVar45._0_16_,auVar45._16_16_);
          auVar56 = vpcmpgtd_avx2(ZEXT1632((undefined1  [16])0x0),auVar117);
          auVar41 = vpand_avx(auVar41,auVar62);
          auVar62 = vpshufd_avx(auVar41,0xd8);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar41 = vpor_avx(auVar41,auVar62);
          auVar41 = vpsllw_avx(auVar41,0xf);
          uVar16 = (ulong)(uVar5 & 0x7ffffff0);
          uVar30 = uVar5 & 0x7ffffffc;
          iVar22 = 0;
          do {
            if (uVar5 < 4 ||
                (((((int)(uVar4 | uVar6) < 0 || bVar37 && bVar36) || (int)(uVar3 | uVar6) < 0) ||
                 bVar39 && bVar38) ||
                ((((((((SUB161(auVar41 >> 0xf,0) & 1) != 0 || (SUB161(auVar41 >> 0x1f,0) & 1) != 0)
                     || (SUB161(auVar41 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x3f,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0)
                || auVar41[0xf] < '\0'))) {
              uVar26 = 0;
code_r0x003f77b0:
              do {
                *(undefined1 *)(uVar15 + uVar26) = puVar18[uVar26 * 4 + 1];
                *(undefined1 *)(uVar28 + uVar26) = puVar18[uVar26 * 4 + 2];
                *(undefined1 *)(uVar27 + uVar26) = puVar18[uVar26 * 4 + 3];
                puVar14[uVar26] = puVar18[uVar26 * 4];
                uVar26 = uVar26 + 1;
              } while (uVar21 != uVar26);
            }
            else if (uVar5 < 0x10) {
              uVar26 = 0;
code_r0x003f7760:
              do {
                auVar62 = *(undefined1 (*) [16])(puVar18 + uVar26 * 4);
                auVar89 = vpshufb_avx(auVar62,ZEXT416(uVar9));
                auVar108 = vpshufb_avx(auVar62,ZEXT416(uVar31));
                auVar50 = vpshufb_avx(auVar62,ZEXT416(uVar8));
                auVar62 = vpshufb_avx(auVar62,ZEXT416(uVar7));
                *(int *)(uVar15 + uVar26) = auVar89._0_4_;
                *(int *)(uVar28 + uVar26) = auVar50._0_4_;
                *(int *)(uVar27 + uVar26) = auVar62._0_4_;
                *(int *)(puVar14 + uVar26) = auVar108._0_4_;
                uVar26 = uVar26 + 4;
              } while (uVar30 != uVar26);
              uVar26 = (ulong)uVar30;
              if (uVar30 != uVar5) goto code_r0x003f77b0;
            }
            else {
              uVar26 = 0;
              do {
                auVar56 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4);
                auVar45 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4 + 0x20);
                auVar66 = vpshufb_avx2(auVar56,auVar67);
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar67);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar108 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar171);
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar171);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar62 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar158);
                auVar56 = vpshufb_avx2(auVar56,auVar82);
                *(undefined1 (*) [16])(uVar15 + uVar26) = auVar62;
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar158);
                auVar45 = vpshufb_avx2(auVar45,auVar82);
                auVar89 = vpunpckldq_avx(auVar56._0_16_,auVar56._16_16_);
                auVar56 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar45 = vpermd_avx2(ZEXT1632(auVar42),auVar45);
                auVar62 = vpblendd_avx2(auVar62,auVar56._0_16_,0xc);
                auVar89 = vpblendd_avx2(auVar89,auVar45._0_16_,0xc);
                *(undefined1 (*) [16])(uVar28 + uVar26) = auVar62;
                *(undefined1 (*) [16])(uVar27 + uVar26) = auVar89;
                *(undefined1 (*) [16])(puVar14 + uVar26) = auVar108;
                uVar26 = uVar26 + 0x10;
              } while (uVar16 != uVar26);
              if ((uVar5 & 0x7ffffff0) != uVar5) {
                uVar26 = uVar16;
                if ((uVar5 & 0xc) == 0) goto code_r0x003f77b0;
                goto code_r0x003f7760;
              }
            }
            uVar15 = uVar15 + (long)(int)uVar1;
            uVar28 = uVar28 + (long)iVar2;
            uVar27 = uVar27 + (long)(int)uVar3;
            puVar18 = puVar18 + (int)uVar6;
            puVar14 = puVar14 + (int)uVar4;
            iVar22 = iVar22 + 1;
          } while (iVar22 != iStack_60);
        }
      }
      break;
    case 0x1a:
      if (0 < iStack_60) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar21 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          uVar6 = *param_3;
          puVar18 = (undefined1 *)*param_2;
          auVar41 = vpshufd_avx(auVar41,0x4e);
          auVar167._8_8_ = puVar14;
          auVar167._0_8_ = puVar14;
          uVar32 = (ulong)(iStack_60 - 1);
          auVar144._8_8_ = 0;
          auVar144._0_8_ = uVar15;
          auVar62 = vpunpcklqdq_avx(auVar167,auVar144);
          auVar56 = vpermd_avx2(_UNK_005e0920,ZEXT1632(auVar41));
          uVar26 = (long)iVar2 * uVar32 + uVar28 + uVar21;
          uVar16 = (long)(int)uVar1 * uVar32 + uVar15 + uVar21;
          lVar34 = (long)(int)uVar3 * uVar32 + uVar27 + uVar21;
          puVar23 = puVar14 + uVar21 + (long)(int)uVar4 * uVar32;
          auVar117 = vpor_avx2(auVar81,auVar56);
          auVar68._8_8_ = _UNK_005e43e0;
          auVar68._0_8_ = _UNK_005e43e0;
          auVar68._16_8_ = _UNK_005e43e0;
          auVar68._24_8_ = _UNK_005e43e0;
          bVar36 = uVar15 < uVar26;
          auVar131._8_8_ = 0;
          auVar131._0_8_ = uVar28;
          auVar41 = vpunpcklqdq_avx(auVar144,auVar131);
          bVar37 = uVar28 < uVar16;
          auVar159._16_16_ = ZEXT116(1) * auVar41;
          auVar159._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar62;
          puVar25 = puVar18 + uVar21 * 4 + uVar32 * (long)(int)uVar6;
          auVar77._8_8_ = lVar34;
          auVar77._0_8_ = lVar34;
          auVar52._8_8_ = 0;
          auVar52._0_8_ = uVar26;
          auVar41 = vpunpcklqdq_avx(auVar52,auVar77);
          auVar182._8_8_ = uVar27;
          auVar182._0_8_ = uVar27;
          auVar93._8_8_ = 0;
          auVar93._0_8_ = uVar16;
          auVar62 = vpunpcklqdq_avx(auVar93,auVar52);
          bVar38 = puVar14 < puVar25;
          auVar89 = vpunpcklqdq_avx(auVar131,auVar182);
          bVar39 = puVar18 < puVar23;
          auVar172._16_16_ = ZEXT116(1) * auVar167;
          auVar172._0_16_ = ZEXT116(0) * auVar167 | ZEXT116(1) * auVar89;
          auVar111._8_8_ = puVar25;
          auVar111._0_8_ = puVar25;
          auVar192._16_16_ = ZEXT116(1) * auVar41;
          auVar192._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar111;
          auVar108 = vpunpcklqdq_avx(auVar93,auVar111);
          auVar83._16_16_ = ZEXT116(1) * auVar77;
          auVar83._0_16_ = ZEXT116(0) * auVar77 | ZEXT116(1) * auVar108;
          auVar112._8_8_ = puVar18;
          auVar112._0_8_ = puVar18;
          auVar139._16_16_ = ZEXT116(1) * auVar89;
          auVar139._0_16_ = ZEXT116(0) * auVar89 | ZEXT116(1) * auVar112;
          auVar145._8_8_ = 0;
          auVar145._0_8_ = uVar15;
          auVar89 = vpunpcklqdq_avx(auVar145,auVar112);
          auVar120._16_16_ = ZEXT116(1) * auVar182;
          auVar120._0_16_ = ZEXT116(0) * auVar182 | ZEXT116(1) * auVar89;
          auVar146._8_8_ = puVar23;
          auVar146._0_8_ = puVar23;
          auVar94._8_8_ = 0;
          auVar94._0_8_ = uVar16;
          auVar89 = vpunpcklqdq_avx(auVar146,auVar94);
          auVar58._16_16_ = ZEXT116(1) * auVar62;
          auVar58._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar89;
          auVar101._16_16_ = ZEXT116(1) * auVar146;
          auVar101._0_16_ = ZEXT116(0) * auVar146 | ZEXT116(1) * auVar41;
          auVar56 = vpcmpgtq_avx2(auVar83 ^ auVar68,auVar159 ^ auVar68);
          auVar45 = vpcmpgtq_avx2(auVar192 ^ auVar68,auVar172 ^ auVar68);
          auVar66 = vpcmpgtq_avx2(auVar101 ^ auVar68,auVar139 ^ auVar68);
          auVar81 = vpcmpgtq_avx2(auVar58 ^ auVar68,auVar120 ^ auVar68);
          auVar56 = vpackssdw_avx2(auVar56,auVar45);
          auVar45 = vpackssdw_avx2(auVar81,auVar66);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar62 = vpackssdw_avx(auVar45._0_16_,auVar45._16_16_);
          auVar56 = vpcmpgtd_avx2(ZEXT1632((undefined1  [16])0x0),auVar117);
          auVar41 = vpand_avx(auVar41,auVar62);
          auVar62 = vpshufd_avx(auVar41,0xd8);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar41 = vpor_avx(auVar41,auVar62);
          auVar41 = vpsllw_avx(auVar41,0xf);
          uVar16 = (ulong)(uVar5 & 0x7ffffff0);
          uVar30 = uVar5 & 0x7ffffffc;
          iVar22 = 0;
          do {
            if (uVar5 < 4 ||
                (((((int)(uVar4 | uVar6) < 0 || bVar37 && bVar36) || (int)(uVar3 | uVar6) < 0) ||
                 bVar39 && bVar38) ||
                ((((((((SUB161(auVar41 >> 0xf,0) & 1) != 0 || (SUB161(auVar41 >> 0x1f,0) & 1) != 0)
                     || (SUB161(auVar41 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x3f,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0)
                || auVar41[0xf] < '\0'))) {
              uVar26 = 0;
code_r0x003f8470:
              do {
                *(undefined1 *)(uVar15 + uVar26) = puVar18[uVar26 * 4];
                *(undefined1 *)(uVar28 + uVar26) = puVar18[uVar26 * 4 + 1];
                *(undefined1 *)(uVar27 + uVar26) = puVar18[uVar26 * 4 + 2];
                puVar14[uVar26] = puVar18[uVar26 * 4 + 3];
                uVar26 = uVar26 + 1;
              } while (uVar21 != uVar26);
            }
            else if (uVar5 < 0x10) {
              uVar26 = 0;
code_r0x003f8420:
              do {
                auVar62 = *(undefined1 (*) [16])(puVar18 + uVar26 * 4);
                auVar89 = vpshufb_avx(auVar62,ZEXT416(uVar31));
                auVar108 = vpshufb_avx(auVar62,ZEXT416(uVar9));
                auVar50 = vpshufb_avx(auVar62,ZEXT416(uVar8));
                auVar62 = vpshufb_avx(auVar62,ZEXT416(uVar7));
                *(int *)(uVar15 + uVar26) = auVar89._0_4_;
                *(int *)(uVar28 + uVar26) = auVar108._0_4_;
                *(int *)(uVar27 + uVar26) = auVar50._0_4_;
                *(int *)(puVar14 + uVar26) = auVar62._0_4_;
                uVar26 = uVar26 + 4;
              } while (uVar30 != uVar26);
              uVar26 = (ulong)uVar30;
              if (uVar30 != uVar5) goto code_r0x003f8470;
            }
            else {
              uVar26 = 0;
              do {
                auVar56 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4);
                auVar45 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4 + 0x20);
                auVar66 = vpshufb_avx2(auVar56,auVar67);
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar67);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar62 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar171);
                *(undefined1 (*) [16])(uVar15 + uVar26) = auVar62;
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar171);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar62 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar158);
                auVar56 = vpshufb_avx2(auVar56,auVar82);
                *(undefined1 (*) [16])(uVar28 + uVar26) = auVar62;
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar158);
                auVar45 = vpshufb_avx2(auVar45,auVar82);
                auVar89 = vpunpckldq_avx(auVar56._0_16_,auVar56._16_16_);
                auVar56 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar45 = vpermd_avx2(ZEXT1632(auVar42),auVar45);
                auVar62 = vpblendd_avx2(auVar62,auVar56._0_16_,0xc);
                auVar89 = vpblendd_avx2(auVar89,auVar45._0_16_,0xc);
                *(undefined1 (*) [16])(uVar27 + uVar26) = auVar62;
                *(undefined1 (*) [16])(puVar14 + uVar26) = auVar89;
                uVar26 = uVar26 + 0x10;
              } while (uVar16 != uVar26);
              if ((uVar5 & 0x7ffffff0) != uVar5) {
                uVar26 = uVar16;
                if ((uVar5 & 0xc) == 0) goto code_r0x003f8470;
                goto code_r0x003f8420;
              }
            }
            uVar15 = uVar15 + (long)(int)uVar1;
            uVar28 = uVar28 + (long)iVar2;
            uVar27 = uVar27 + (long)(int)uVar3;
            puVar18 = puVar18 + (int)uVar6;
            puVar14 = puVar14 + (int)uVar4;
            iVar22 = iVar22 + 1;
          } while (iVar22 != iStack_60);
        }
      }
      break;
    case 0x1b:
      if (0 < iStack_60) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar21 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          uVar6 = *param_3;
          puVar18 = (undefined1 *)*param_2;
          auVar154._8_8_ = puVar14;
          auVar154._0_8_ = puVar14;
          uVar32 = (ulong)(iStack_60 - 1);
          auVar132._8_8_ = 0;
          auVar132._0_8_ = uVar27;
          auVar89 = vpunpcklqdq_avx(auVar154,auVar132);
          auVar121._4_4_ = uVar6;
          auVar121._0_4_ = uVar6;
          auVar121._8_4_ = uVar6;
          auVar121._12_4_ = uVar6;
          auVar121._16_4_ = uVar6;
          auVar121._20_4_ = uVar6;
          auVar121._24_4_ = uVar6;
          auVar121._28_4_ = uVar6;
          auVar56 = vpblendd_avx2(auVar66,auVar121,0x40);
          auVar62 = vpshufd_avx(auVar41,0x74);
          uVar26 = (long)iVar2 * uVar32 + uVar28 + uVar21;
          uVar16 = (long)(int)uVar3 * uVar32 + uVar27 + uVar21;
          lVar34 = (long)(int)uVar1 * uVar32 + uVar15 + uVar21;
          puVar23 = puVar14 + uVar21 + (long)(int)uVar4 * uVar32;
          auVar56 = vpblendd_avx2(ZEXT1632(auVar62),auVar56,0xf0);
          auVar62 = vpshufd_avx(auVar41,0xd9);
          auVar41 = vpshufd_avx(auVar41,0x8c);
          bVar36 = uVar27 < uVar26;
          auVar46._16_16_ = ZEXT116(1) * auVar41;
          auVar46._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar41;
          bVar37 = uVar28 < uVar16;
          auVar45 = vpblendd_avx2(ZEXT1632(auVar62),auVar46,0xf0);
          puVar25 = puVar18 + uVar21 * 4 + uVar32 * (long)(int)uVar6;
          auVar117 = vpor_avx2(auVar56,auVar45);
          auVar78._8_8_ = lVar34;
          auVar78._0_8_ = lVar34;
          auVar63._8_8_ = 0;
          auVar63._0_8_ = uVar26;
          auVar41 = vpunpcklqdq_avx(auVar63,auVar78);
          auVar95._8_8_ = 0;
          auVar95._0_8_ = uVar16;
          auVar62 = vpunpcklqdq_avx(auVar95,auVar63);
          bVar38 = puVar14 < puVar25;
          bVar39 = puVar18 < puVar23;
          auVar53._8_8_ = 0;
          auVar53._0_8_ = uVar28;
          auVar108 = vpunpcklqdq_avx(auVar132,auVar53);
          auVar113._8_8_ = puVar25;
          auVar113._0_8_ = puVar25;
          auVar150._16_16_ = ZEXT116(1) * auVar108;
          auVar150._0_16_ = ZEXT116(0) * auVar108 | ZEXT116(1) * auVar89;
          auVar188._16_16_ = ZEXT116(1) * auVar41;
          auVar188._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar113;
          auVar89 = vpunpcklqdq_avx(auVar95,auVar113);
          auVar84._16_16_ = ZEXT116(1) * auVar78;
          auVar84._0_16_ = ZEXT116(0) * auVar78 | ZEXT116(1) * auVar89;
          auVar168._8_8_ = uVar15;
          auVar168._0_8_ = uVar15;
          auVar89 = vpunpcklqdq_avx(auVar53,auVar168);
          auVar114._8_8_ = puVar18;
          auVar114._0_8_ = puVar18;
          auVar160._16_16_ = ZEXT116(1) * auVar154;
          auVar160._0_16_ = ZEXT116(0) * auVar154 | ZEXT116(1) * auVar89;
          auVar59._16_16_ = ZEXT116(1) * auVar89;
          auVar59._0_16_ = ZEXT116(0) * auVar89 | ZEXT116(1) * auVar114;
          auVar133._8_8_ = 0;
          auVar133._0_8_ = uVar27;
          auVar89 = vpunpcklqdq_avx(auVar133,auVar114);
          auVar122._16_16_ = ZEXT116(1) * auVar168;
          auVar122._0_16_ = ZEXT116(0) * auVar168 | ZEXT116(1) * auVar89;
          auVar134._8_8_ = puVar23;
          auVar134._0_8_ = puVar23;
          auVar96._8_8_ = 0;
          auVar96._0_8_ = uVar16;
          auVar89 = vpunpcklqdq_avx(auVar134,auVar96);
          auVar69._16_16_ = ZEXT116(1) * auVar62;
          auVar69._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar89;
          auVar102._16_16_ = ZEXT116(1) * auVar134;
          auVar102._0_16_ = ZEXT116(0) * auVar134 | ZEXT116(1) * auVar41;
          auVar140._8_8_ = _UNK_005e43e0;
          auVar140._0_8_ = _UNK_005e43e0;
          auVar140._16_8_ = _UNK_005e43e0;
          auVar140._24_8_ = _UNK_005e43e0;
          auVar56 = vpcmpgtq_avx2(auVar102 ^ auVar140,auVar59 ^ auVar140);
          auVar45 = vpcmpgtq_avx2(auVar84 ^ auVar140,auVar150 ^ auVar140);
          auVar66 = vpcmpgtq_avx2(auVar69 ^ auVar140,auVar122 ^ auVar140);
          auVar81 = vpcmpgtq_avx2(auVar188 ^ auVar140,auVar160 ^ auVar140);
          auVar56 = vpackssdw_avx2(auVar66,auVar56);
          auVar45 = vpackssdw_avx2(auVar45,auVar81);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar62 = vpackssdw_avx(auVar45._0_16_,auVar45._16_16_);
          auVar56 = vpcmpgtd_avx2(ZEXT1632((undefined1  [16])0x0),auVar117);
          auVar41 = vpand_avx(auVar62,auVar41);
          auVar62 = vpshufd_avx(auVar41,0xd8);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar41 = vpor_avx(auVar41,auVar62);
          auVar41 = vpsllw_avx(auVar41,0xf);
          uVar30 = uVar5 & 0x7ffffffc;
          uVar16 = (ulong)(uVar5 & 0x7ffffff0);
          iVar22 = 0;
          do {
            if (uVar5 < 4 ||
                (((((int)(uVar4 | uVar6) < 0 || bVar37 && bVar36) || (int)(uVar1 | uVar6) < 0) ||
                 bVar39 && bVar38) ||
                ((((((((SUB161(auVar41 >> 0xf,0) & 1) != 0 || (SUB161(auVar41 >> 0x1f,0) & 1) != 0)
                     || (SUB161(auVar41 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x3f,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0)
                || auVar41[0xf] < '\0'))) {
              uVar26 = 0;
code_r0x003f88b0:
              do {
                *(undefined1 *)(uVar27 + uVar26) = puVar18[uVar26 * 4 + 1];
                *(undefined1 *)(uVar28 + uVar26) = puVar18[uVar26 * 4 + 2];
                *(undefined1 *)(uVar15 + uVar26) = puVar18[uVar26 * 4 + 3];
                puVar14[uVar26] = puVar18[uVar26 * 4];
                uVar26 = uVar26 + 1;
              } while (uVar21 != uVar26);
            }
            else if (uVar5 < 0x10) {
              uVar26 = 0;
code_r0x003f8860:
              do {
                auVar62 = *(undefined1 (*) [16])(puVar18 + uVar26 * 4);
                auVar89 = vpshufb_avx(auVar62,ZEXT416(uVar9));
                auVar108 = vpshufb_avx(auVar62,ZEXT416(uVar31));
                auVar50 = vpshufb_avx(auVar62,ZEXT416(uVar8));
                auVar62 = vpshufb_avx(auVar62,ZEXT416(uVar7));
                *(int *)(uVar27 + uVar26) = auVar89._0_4_;
                *(int *)(uVar28 + uVar26) = auVar50._0_4_;
                *(int *)(uVar15 + uVar26) = auVar62._0_4_;
                *(int *)(puVar14 + uVar26) = auVar108._0_4_;
                uVar26 = uVar26 + 4;
              } while (uVar30 != uVar26);
              uVar26 = (ulong)uVar30;
              if (uVar30 != uVar5) goto code_r0x003f88b0;
            }
            else {
              uVar26 = 0;
              do {
                auVar56 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4);
                auVar45 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4 + 0x20);
                auVar66 = vpshufb_avx2(auVar56,auVar67);
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar67);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar108 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar171);
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar171);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar62 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar158);
                auVar56 = vpshufb_avx2(auVar56,auVar82);
                *(undefined1 (*) [16])(uVar27 + uVar26) = auVar62;
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar158);
                auVar45 = vpshufb_avx2(auVar45,auVar82);
                auVar89 = vpunpckldq_avx(auVar56._0_16_,auVar56._16_16_);
                auVar56 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar45 = vpermd_avx2(ZEXT1632(auVar42),auVar45);
                auVar62 = vpblendd_avx2(auVar62,auVar56._0_16_,0xc);
                auVar89 = vpblendd_avx2(auVar89,auVar45._0_16_,0xc);
                *(undefined1 (*) [16])(uVar28 + uVar26) = auVar62;
                *(undefined1 (*) [16])(uVar15 + uVar26) = auVar89;
                *(undefined1 (*) [16])(puVar14 + uVar26) = auVar108;
                uVar26 = uVar26 + 0x10;
              } while (uVar16 != uVar26);
              if ((uVar5 & 0x7ffffff0) != uVar5) {
                uVar26 = uVar16;
                if ((uVar5 & 0xc) == 0) goto code_r0x003f88b0;
                goto code_r0x003f8860;
              }
            }
            uVar27 = uVar27 + (long)(int)uVar3;
            uVar28 = uVar28 + (long)iVar2;
            uVar15 = uVar15 + (long)(int)uVar1;
            puVar18 = puVar18 + (int)uVar6;
            puVar14 = puVar14 + (int)uVar4;
            iVar22 = iVar22 + 1;
          } while (iVar22 != iStack_60);
        }
      }
      break;
    case 0x1c:
      if (0 < iStack_60) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar21 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          uVar6 = *param_3;
          puVar18 = (undefined1 *)*param_2;
          auVar152._8_8_ = puVar14;
          auVar152._0_8_ = puVar14;
          uVar32 = (ulong)(iStack_60 - 1);
          auVar126._8_8_ = 0;
          auVar126._0_8_ = uVar27;
          auVar89 = vpunpcklqdq_avx(auVar152,auVar126);
          auVar117._4_4_ = uVar6;
          auVar117._0_4_ = uVar6;
          auVar117._8_4_ = uVar6;
          auVar117._12_4_ = uVar6;
          auVar117._16_4_ = uVar6;
          auVar117._20_4_ = uVar6;
          auVar117._24_4_ = uVar6;
          auVar117._28_4_ = uVar6;
          auVar56 = vpblendd_avx2(auVar66,auVar117,0x40);
          auVar62 = vpshufd_avx(auVar41,0x74);
          uVar26 = (long)iVar2 * uVar32 + uVar28 + uVar21;
          uVar16 = (long)(int)uVar3 * uVar32 + uVar27 + uVar21;
          lVar34 = (long)(int)uVar1 * uVar32 + uVar15 + uVar21;
          puVar23 = puVar14 + uVar21 + (long)(int)uVar4 * uVar32;
          auVar56 = vpblendd_avx2(ZEXT1632(auVar62),auVar56,0xf0);
          auVar62 = vpshufd_avx(auVar41,0xd9);
          auVar41 = vpshufd_avx(auVar41,0x8c);
          bVar36 = uVar27 < uVar26;
          auVar45._16_16_ = ZEXT116(1) * auVar41;
          auVar45._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar41;
          bVar37 = uVar28 < uVar16;
          auVar45 = vpblendd_avx2(ZEXT1632(auVar62),auVar45,0xf0);
          puVar25 = puVar18 + uVar21 * 4 + uVar32 * (long)(int)uVar6;
          auVar117 = vpor_avx2(auVar56,auVar45);
          auVar74._8_8_ = lVar34;
          auVar74._0_8_ = lVar34;
          auVar62._8_8_ = 0;
          auVar62._0_8_ = uVar26;
          auVar41 = vpunpcklqdq_avx(auVar62,auVar74);
          auVar88._8_8_ = 0;
          auVar88._0_8_ = uVar16;
          auVar62 = vpunpcklqdq_avx(auVar88,auVar62);
          bVar38 = puVar14 < puVar25;
          bVar39 = puVar18 < puVar23;
          auVar50._8_8_ = 0;
          auVar50._0_8_ = uVar28;
          auVar108 = vpunpcklqdq_avx(auVar126,auVar50);
          auVar107._8_8_ = puVar25;
          auVar107._0_8_ = puVar25;
          auVar148._16_16_ = ZEXT116(1) * auVar108;
          auVar148._0_16_ = ZEXT116(0) * auVar108 | ZEXT116(1) * auVar89;
          auVar186._16_16_ = ZEXT116(1) * auVar41;
          auVar186._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar107;
          auVar89 = vpunpcklqdq_avx(auVar88,auVar107);
          auVar81._16_16_ = ZEXT116(1) * auVar74;
          auVar81._0_16_ = ZEXT116(0) * auVar74 | ZEXT116(1) * auVar89;
          auVar164._8_8_ = uVar15;
          auVar164._0_8_ = uVar15;
          auVar89 = vpunpcklqdq_avx(auVar50,auVar164);
          auVar108._8_8_ = puVar18;
          auVar108._0_8_ = puVar18;
          auVar157._16_16_ = ZEXT116(1) * auVar152;
          auVar157._0_16_ = ZEXT116(0) * auVar152 | ZEXT116(1) * auVar89;
          auVar56._16_16_ = ZEXT116(1) * auVar89;
          auVar56._0_16_ = ZEXT116(0) * auVar89 | ZEXT116(1) * auVar108;
          auVar127._8_8_ = 0;
          auVar127._0_8_ = uVar27;
          auVar89 = vpunpcklqdq_avx(auVar127,auVar108);
          auVar118._16_16_ = ZEXT116(1) * auVar164;
          auVar118._0_16_ = ZEXT116(0) * auVar164 | ZEXT116(1) * auVar89;
          auVar128._8_8_ = puVar23;
          auVar128._0_8_ = puVar23;
          auVar89._8_8_ = 0;
          auVar89._0_8_ = uVar16;
          auVar89 = vpunpcklqdq_avx(auVar128,auVar89);
          auVar66._16_16_ = ZEXT116(1) * auVar62;
          auVar66._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar89;
          auVar99._16_16_ = ZEXT116(1) * auVar128;
          auVar99._0_16_ = ZEXT116(0) * auVar128 | ZEXT116(1) * auVar41;
          auVar137._8_8_ = _UNK_005e43e0;
          auVar137._0_8_ = _UNK_005e43e0;
          auVar137._16_8_ = _UNK_005e43e0;
          auVar137._24_8_ = _UNK_005e43e0;
          auVar56 = vpcmpgtq_avx2(auVar99 ^ auVar137,auVar56 ^ auVar137);
          auVar45 = vpcmpgtq_avx2(auVar81 ^ auVar137,auVar148 ^ auVar137);
          auVar66 = vpcmpgtq_avx2(auVar66 ^ auVar137,auVar118 ^ auVar137);
          auVar81 = vpcmpgtq_avx2(auVar186 ^ auVar137,auVar157 ^ auVar137);
          auVar56 = vpackssdw_avx2(auVar66,auVar56);
          auVar45 = vpackssdw_avx2(auVar45,auVar81);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar62 = vpackssdw_avx(auVar45._0_16_,auVar45._16_16_);
          auVar56 = vpcmpgtd_avx2(ZEXT1632((undefined1  [16])0x0),auVar117);
          auVar41 = vpand_avx(auVar62,auVar41);
          auVar62 = vpshufd_avx(auVar41,0xd8);
          auVar41 = vpackssdw_avx(auVar56._0_16_,auVar56._16_16_);
          auVar41 = vpor_avx(auVar41,auVar62);
          auVar41 = vpsllw_avx(auVar41,0xf);
          uVar30 = uVar5 & 0x7ffffffc;
          uVar16 = (ulong)(uVar5 & 0x7ffffff0);
          iVar22 = 0;
          do {
            if (uVar5 < 4 ||
                (((((int)(uVar4 | uVar6) < 0 || bVar37 && bVar36) || (int)(uVar1 | uVar6) < 0) ||
                 bVar39 && bVar38) ||
                ((((((((SUB161(auVar41 >> 0xf,0) & 1) != 0 || (SUB161(auVar41 >> 0x1f,0) & 1) != 0)
                     || (SUB161(auVar41 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x3f,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0)
                || auVar41[0xf] < '\0'))) {
              uVar26 = 0;
code_r0x003f7bf0:
              do {
                *(undefined1 *)(uVar27 + uVar26) = puVar18[uVar26 * 4];
                *(undefined1 *)(uVar28 + uVar26) = puVar18[uVar26 * 4 + 1];
                *(undefined1 *)(uVar15 + uVar26) = puVar18[uVar26 * 4 + 2];
                puVar14[uVar26] = puVar18[uVar26 * 4 + 3];
                uVar26 = uVar26 + 1;
              } while (uVar21 != uVar26);
            }
            else if (uVar5 < 0x10) {
              uVar26 = 0;
code_r0x003f7ba0:
              do {
                auVar62 = *(undefined1 (*) [16])(puVar18 + uVar26 * 4);
                auVar89 = vpshufb_avx(auVar62,ZEXT416(uVar31));
                auVar108 = vpshufb_avx(auVar62,ZEXT416(uVar9));
                auVar50 = vpshufb_avx(auVar62,ZEXT416(uVar8));
                auVar62 = vpshufb_avx(auVar62,ZEXT416(uVar7));
                *(int *)(uVar27 + uVar26) = auVar89._0_4_;
                *(int *)(uVar28 + uVar26) = auVar108._0_4_;
                *(int *)(uVar15 + uVar26) = auVar50._0_4_;
                *(int *)(puVar14 + uVar26) = auVar62._0_4_;
                uVar26 = uVar26 + 4;
              } while (uVar30 != uVar26);
              uVar26 = (ulong)uVar30;
              if (uVar30 != uVar5) goto code_r0x003f7bf0;
            }
            else {
              uVar26 = 0;
              do {
                auVar56 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4);
                auVar45 = *(undefined1 (*) [32])(puVar18 + uVar26 * 4 + 0x20);
                auVar66 = vpshufb_avx2(auVar56,auVar67);
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar67);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar62 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar171);
                *(undefined1 (*) [16])(uVar27 + uVar26) = auVar62;
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar171);
                auVar66 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar62 = vpblendd_avx2(auVar62,auVar66._0_16_,0xc);
                auVar66 = vpshufb_avx2(auVar56,auVar158);
                auVar56 = vpshufb_avx2(auVar56,auVar82);
                *(undefined1 (*) [16])(uVar28 + uVar26) = auVar62;
                auVar62 = vpunpckldq_avx(auVar66._0_16_,auVar66._16_16_);
                auVar66 = vpshufb_avx2(auVar45,auVar158);
                auVar45 = vpshufb_avx2(auVar45,auVar82);
                auVar89 = vpunpckldq_avx(auVar56._0_16_,auVar56._16_16_);
                auVar56 = vpermd_avx2(ZEXT1632(auVar42),auVar66);
                auVar45 = vpermd_avx2(ZEXT1632(auVar42),auVar45);
                auVar62 = vpblendd_avx2(auVar62,auVar56._0_16_,0xc);
                auVar89 = vpblendd_avx2(auVar89,auVar45._0_16_,0xc);
                *(undefined1 (*) [16])(uVar15 + uVar26) = auVar62;
                *(undefined1 (*) [16])(puVar14 + uVar26) = auVar89;
                uVar26 = uVar26 + 0x10;
              } while (uVar16 != uVar26);
              if ((uVar5 & 0x7ffffff0) != uVar5) {
                uVar26 = uVar16;
                if ((uVar5 & 0xc) == 0) goto code_r0x003f7bf0;
                goto code_r0x003f7ba0;
              }
            }
            uVar27 = uVar27 + (long)(int)uVar3;
            uVar28 = uVar28 + (long)iVar2;
            uVar15 = uVar15 + (long)(int)uVar1;
            puVar18 = puVar18 + (int)uVar6;
            puVar14 = puVar14 + (int)uVar4;
            iVar22 = iVar22 + 1;
          } while (iVar22 != iStack_60);
        }
      }
    }
  }
  else {
code_r0x003f7c24:
    uVar12 = av_get_pix_fmt_name(iVar22);
    uVar13 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x4c));
    av_log(param_1,0x10,&UNK_005931bd,uVar12,uVar13);
  }
  return param_5;
}

