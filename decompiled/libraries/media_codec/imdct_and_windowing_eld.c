/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imdct_and_windowing_eld(long param_1,long param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  ulong uVar15;
  long lVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  int iVar48;
  uint uVar49;
  long lVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  uint uVar96;
  undefined1 *puVar97;
  uint uVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  ulong uVar102;
  long lVar103;
  int iVar104;
  long lVar105;
  uint uVar106;
  undefined1 *puVar108;
  uint *puVar109;
  ulong uVar110;
  ulong uVar111;
  undefined1 (*pauVar112) [16];
  ulong uVar113;
  ulong uVar114;
  long lVar115;
  ulong uVar116;
  uint uVar117;
  float *pfVar118;
  ulong uVar119;
  ulong uVar120;
  undefined1 (*pauVar121) [32];
  ulong uVar122;
  undefined1 auVar123 [16];
  undefined1 auVar124 [32];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar128 [32];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar133 [32];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [32];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [32];
  undefined1 auVar140 [16];
  undefined1 auVar141 [32];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [32];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  ulong uVar107;
  undefined1 auVar127 [32];
  undefined1 auVar132 [32];
  
  lVar50 = *(long *)(param_2 + 0x9da8);
  iVar48 = *(int *)(param_1 + 0x5b14);
  uVar113 = 0;
  uVar98 = (uint)(iVar48 == 0) * 0x20;
  puVar109 = (uint *)(param_2 + 0x1d18 + (ulong)(iVar48 == 0) * 0x80);
  uVar1 = uVar98 + 0x1e0;
  uVar122 = (ulong)uVar1;
  uVar98 = uVar98 | 0x1df;
  uVar106 = uVar1 >> 1;
  uVar107 = (ulong)uVar106;
  do {
    uVar17 = *(undefined4 *)(param_2 + 0x15a0 + uVar113 * 4);
    uVar102 = (ulong)uVar98;
    uVar98 = uVar98 - 2;
    *(uint *)(param_2 + 0x15a0 + uVar113 * 4) =
         *(uint *)(param_2 + 0x15a0 + uVar102 * 4) ^ 0x80000000;
    *(undefined4 *)(param_2 + 0x15a0 + uVar102 * 4) = uVar17;
    uVar49 = *(uint *)(param_2 + 0x15a4 + uVar113 * 4);
    *(uint *)(param_2 + 0x15a4 + uVar113 * 4) = *puVar109;
    *puVar109 = uVar49 ^ 0x80000000;
    uVar113 = uVar113 + 2;
    puVar109 = puVar109 + -2;
  } while (uVar113 < uVar107);
  uVar98 = uVar1 >> 2;
  puVar13 = (undefined1 *)(param_1 + 0x12c0);
  if (iVar48 == 0) {
    puVar108 = ff_aac_eld_window_512;
    (**(code **)(param_1 + 0x2528))(*(undefined8 *)(param_1 + 0x24e0),puVar13,param_2 + 0x15a0,4);
  }
  else {
    puVar108 = ff_aac_eld_window_480;
    (**(code **)(param_1 + 0x2520))(*(undefined8 *)(param_1 + 0x24d8),puVar13,param_2 + 0x15a0,4);
  }
  uVar49 = _UNK_005e4a4c;
  lVar105 = 0;
  uVar102 = uVar122 - 1 >> 1;
  uVar113 = uVar102 * 2 - 0xe;
  do {
    puVar109 = (uint *)(puVar13 + lVar105 * 8);
    auVar129._0_4_ = uVar49 ^ *puVar109;
    auVar129._4_4_ = uVar49 ^ puVar109[1];
    auVar129._8_4_ = uVar49 ^ puVar109[2];
    auVar129._12_4_ = uVar49 ^ puVar109[3];
    auVar132._16_4_ = uVar49 ^ puVar109[4];
    auVar132._0_16_ = auVar129;
    auVar132._20_4_ = uVar49 ^ puVar109[5];
    auVar132._24_4_ = uVar49 ^ puVar109[6];
    auVar132._28_4_ = uVar49 ^ puVar109[7];
    puVar109 = (uint *)(param_1 + 0x12e0 + lVar105 * 8);
    auVar125._0_4_ = uVar49 ^ *puVar109;
    auVar125._4_4_ = uVar49 ^ puVar109[1];
    auVar125._8_4_ = uVar49 ^ puVar109[2];
    auVar125._12_4_ = uVar49 ^ puVar109[3];
    auVar127._16_4_ = uVar49 ^ puVar109[4];
    auVar127._0_16_ = auVar125;
    auVar127._20_4_ = uVar49 ^ puVar109[5];
    auVar127._24_4_ = uVar49 ^ puVar109[6];
    auVar127._28_4_ = uVar49 ^ puVar109[7];
    *(uint *)(puVar13 + lVar105 * 8) = auVar129._0_4_;
    uVar17 = vextractps_avx(auVar129,2);
    *(undefined4 *)(param_1 + 0x12c8 + lVar105 * 8) = uVar17;
    *(uint *)(param_1 + 0x12d0 + lVar105 * 8) = auVar132._16_4_;
    uVar17 = vextractps_avx(auVar132._16_16_,2);
    *(undefined4 *)(param_1 + 0x12d8 + lVar105 * 8) = uVar17;
    *(uint *)(param_1 + 0x12e0 + lVar105 * 8) = auVar125._0_4_;
    uVar17 = vextractps_avx(auVar125,2);
    *(undefined4 *)(param_1 + 0x12e8 + lVar105 * 8) = uVar17;
    *(uint *)(param_1 + 0x12f0 + lVar105 * 8) = auVar127._16_4_;
    uVar17 = vextractps_avx(auVar127._16_16_,2);
    *(undefined4 *)(param_1 + 0x12f8 + lVar105 * 8) = uVar17;
    lVar105 = lVar105 + 8;
  } while (uVar102 - 7 != lVar105);
  do {
    pbVar14 = (byte *)(param_1 + 0x12c3 + uVar113 * 4);
    *pbVar14 = *pbVar14 ^ 0x80;
    uVar113 = uVar113 + 2;
  } while (uVar113 < uVar122);
  iVar48 = uVar1 * 2;
  puVar2 = (undefined1 *)(param_2 + 0x35a0 + uVar107 * 4);
  uVar116 = (ulong)(uVar106 + uVar1 * 2);
  uVar49 = uVar1 * 3;
  uVar96 = uVar1 >> 2;
  uVar113 = (ulong)uVar96;
  uVar120 = (ulong)((uVar106 + uVar96) - uVar98);
  uVar102 = (ulong)(uVar1 - uVar98);
  puVar8 = puVar108 + uVar102 * 4;
  if (uVar120 - uVar113 < 0x30) {
code_r0x0019fbe2:
    lVar105 = uVar113 * 4 - uVar122;
    lVar115 = 0;
    iVar99 = ~uVar96 + uVar106;
    do {
      lVar103 = (long)iVar99;
      uVar117 = uVar1 + iVar99;
      iVar99 = iVar99 + -1;
      *(float *)(lVar105 + lVar50 + lVar115 * 4) =
           -(*(float *)(param_2 + 0x35a0 + uVar116 * 4 + uVar113 * 4 + lVar115 * 4) *
            *(float *)(puVar108 + (long)(int)(((uVar49 + uVar96) - uVar98) + (int)lVar115) * 4)) -
           (*(float *)(param_2 + 0x35a0 + (ulong)uVar117 * 4) *
            *(float *)(puVar108 + (long)(int)(((iVar48 + uVar96) - uVar98) + (int)lVar115) * 4) -
           (*(float *)(puVar13 + lVar103 * 4) * *(float *)(puVar108 + lVar115 * 4 + lVar105) +
           *(float *)(param_2 + 0x35a0 + uVar122 * 2 + uVar113 * 4 + lVar115 * 4) *
           *(float *)(puVar108 + lVar115 * 4 + uVar102 * 4 + uVar113 * 4)));
      lVar115 = lVar115 + 1;
    } while (uVar120 - uVar113 != lVar115);
  }
  else {
    iVar99 = (uVar49 + uVar96) - uVar98;
    uVar117 = (uint)(~uVar113 + uVar120);
    if (((int)(iVar99 + uVar117) < iVar99) ||
       (iVar100 = (iVar48 + uVar96) - uVar98, (int)(iVar100 + uVar117) < iVar100))
    goto code_r0x0019fbe2;
    iVar101 = uVar106 + ~uVar96;
    if ((iVar101 < (int)(iVar101 - uVar117)) ||
       ((iVar101 + uVar1 < uVar117 || (~uVar113 + uVar120 >> 0x20 != 0)))) goto code_r0x0019fbe2;
    iVar104 = ~uVar96 + uVar106;
    lVar105 = uVar120 * 4 - uVar122;
    lVar115 = lVar50 + lVar105;
    auVar123._8_8_ = 0;
    auVar123._0_8_ = puVar108 + (uVar102 + uVar120) * 4;
    auVar126._8_8_ = 0;
    auVar126._0_8_ = puVar108 + lVar105;
    auVar125 = vpunpcklqdq_avx(auVar123,auVar126);
    auVar130._8_8_ = 0;
    auVar130._0_8_ = puVar108 + (((long)iVar100 + uVar120) * 4 - uVar122);
    auVar134._8_8_ = 0;
    auVar134._0_8_ = puVar108 + (((long)iVar99 + uVar120) * 4 - uVar122);
    auVar129 = vpunpcklqdq_avx(auVar134,auVar130);
    auVar124._16_16_ = ZEXT116(1) * auVar125;
    auVar124._0_16_ = ZEXT116(0) * auVar125 | ZEXT116(1) * auVar129;
    auVar137._8_8_ = 0;
    auVar137._0_8_ = param_2 + uVar120 * 4 + 0x35a0 + uVar122 * 2;
    auVar140._8_8_ = 0;
    auVar140._0_8_ = param_1 + 0x12c4 + (long)iVar104 * 4;
    auVar125 = vpunpcklqdq_avx(auVar137,auVar140);
    uVar15 = param_2 + 0x35a0 + uVar122 * 3;
    auVar131._8_8_ = 0;
    auVar131._0_8_ = puVar108 + (long)iVar99 * 4;
    auVar149._8_8_ = 0;
    auVar149._0_8_ = puVar108 + (long)iVar100 * 4;
    auVar129 = vpunpcklqdq_avx(auVar131,auVar149);
    auVar142._8_8_ = 0;
    auVar142._0_8_ = param_2 + 0x35a0 + (uVar120 + uVar116) * 4;
    auVar145._8_8_ = 0;
    auVar145._0_8_ = param_2 + 0x35a4 + (ulong)(iVar104 + uVar1) * 4;
    auVar123 = vpunpcklqdq_avx(auVar142,auVar145);
    auVar147._8_8_ = 0;
    auVar147._0_8_ = uVar122 + 0x35a0 + param_2 + uVar116 * 4;
    auVar148._8_8_ = 0;
    auVar148._0_8_ = param_2 + (uVar113 + (iVar104 + uVar1)) * 4 + uVar120 * -4 + 0x35a4;
    auVar126 = vpunpcklqdq_avx(auVar147,auVar148);
    auVar128._16_16_ = ZEXT116(1) * auVar125;
    auVar128._0_16_ = ZEXT116(0) * auVar125 | ZEXT116(1) * auVar123;
    auVar138._8_8_ = 0;
    auVar138._0_8_ = puVar8 + uVar122;
    auVar143._8_8_ = 0;
    auVar143._0_8_ = puVar108;
    auVar125 = vpunpcklqdq_avx(auVar138,auVar143);
    auVar144._8_8_ = _UNK_005e43e0;
    auVar144._0_8_ = _UNK_005e43e0;
    auVar144._16_8_ = _UNK_005e43e0;
    auVar144._24_8_ = _UNK_005e43e0;
    auVar135._8_8_ = 0;
    auVar135._0_8_ = uVar15;
    auVar146._8_8_ = 0;
    auVar146._0_8_ = param_1 + (uVar113 + (long)iVar104) * 4 + uVar120 * -4 + 0x12c4;
    auVar123 = vpunpcklqdq_avx(auVar135,auVar146);
    auVar133._16_16_ = ZEXT116(1) * auVar125;
    auVar133._0_16_ = ZEXT116(0) * auVar125 | ZEXT116(1) * auVar129;
    auVar136._16_16_ = ZEXT116(1) * auVar123;
    auVar136._0_16_ = ZEXT116(0) * auVar123 | ZEXT116(1) * auVar126;
    auVar139._8_8_ = lVar115;
    auVar139._0_8_ = lVar115;
    auVar139._16_8_ = lVar115;
    auVar139._24_8_ = lVar115;
    auVar141._8_8_ = lVar50;
    auVar141._0_8_ = lVar50;
    auVar141._16_8_ = lVar50;
    auVar141._24_8_ = lVar50;
    auVar127 = vpcmpgtq_avx2(auVar139 ^ auVar144,auVar136 ^ auVar144);
    auVar132 = vpcmpgtq_avx2(auVar139 ^ auVar144,auVar133 ^ auVar144);
    auVar128 = vpcmpgtq_avx2(auVar128 ^ auVar144,auVar141 ^ auVar144);
    auVar124 = vpcmpgtq_avx2(auVar124 ^ auVar144,auVar141 ^ auVar144);
    auVar127 = vpand_avx2(auVar128,auVar127);
    auVar132 = vpand_avx2(auVar124,auVar132);
    auVar127 = vpackssdw_avx2(auVar132,auVar127);
    if ((((((((SUB321(auVar127 >> 0x1f,0) & 1) != 0 || (SUB321(auVar127 >> 0x3f,0) & 1) != 0) ||
            (SUB321(auVar127 >> 0x5f,0) & 1) != 0) || SUB321(auVar127 >> 0x7f,0) != '\0') ||
          (SUB321(auVar127 >> 0x9f,0) & 1) != 0) || SUB321(auVar127 >> 0xbf,0) != '\0') ||
        (SUB321(auVar127 >> 0xdf,0) & 1) != 0) || auVar127[0x1f] < '\0') goto code_r0x0019fbe2;
    uVar119 = 0;
    do {
      auVar127 = vpermilps_avx(*(undefined1 (*) [32])(param_1 + 0x12a4 + (long)iVar101 * 4),0x1b);
      pfVar118 = (float *)(uVar15 + uVar119 * 4);
      fVar33 = pfVar118[1];
      fVar37 = pfVar118[2];
      fVar38 = pfVar118[3];
      fVar39 = pfVar118[4];
      fVar40 = pfVar118[5];
      fVar44 = pfVar118[6];
      fVar45 = pfVar118[7];
      pfVar3 = (float *)(puVar108 + uVar119 * 4 + uVar122 + uVar102 * 4);
      fVar46 = pfVar3[1];
      fVar47 = pfVar3[2];
      fVar51 = pfVar3[3];
      fVar52 = pfVar3[4];
      fVar53 = pfVar3[5];
      fVar54 = pfVar3[6];
      fVar55 = pfVar3[7];
      auVar132 = vpermpd_avx2(auVar127,0x4e);
      pfVar9 = (float *)(puVar108 + uVar119 * 4);
      fVar18 = pfVar9[1];
      fVar21 = pfVar9[2];
      fVar24 = pfVar9[3];
      fVar27 = pfVar9[4];
      fVar30 = pfVar9[5];
      fVar34 = pfVar9[6];
      fVar41 = pfVar9[7];
      auVar127 = vpermilps_avx(*(undefined1 (*) [32])
                                (param_2 + 0x3584 + (ulong)(iVar101 + uVar1) * 4),0x1b);
      auVar127 = vpermpd_avx2(auVar127,0x4e);
      pfVar10 = (float *)(puVar108 + (long)(iVar100 + (int)uVar119) * 4);
      fVar19 = pfVar10[1];
      fVar22 = pfVar10[2];
      fVar25 = pfVar10[3];
      fVar28 = pfVar10[4];
      fVar31 = pfVar10[5];
      fVar35 = pfVar10[6];
      fVar42 = pfVar10[7];
      pfVar4 = (float *)(param_2 + 0x35a0 + uVar122 + uVar116 * 4 + uVar119 * 4);
      fVar56 = pfVar4[1];
      fVar57 = pfVar4[2];
      fVar58 = pfVar4[3];
      fVar59 = pfVar4[4];
      fVar60 = pfVar4[5];
      fVar61 = pfVar4[6];
      fVar62 = pfVar4[7];
      pfVar11 = (float *)(puVar108 + (long)(iVar99 + (int)uVar119) * 4);
      fVar20 = pfVar11[1];
      fVar23 = pfVar11[2];
      fVar26 = pfVar11[3];
      fVar29 = pfVar11[4];
      fVar32 = pfVar11[5];
      fVar36 = pfVar11[6];
      fVar43 = pfVar11[7];
      pfVar5 = (float *)(lVar50 + uVar119 * 4);
      *pfVar5 = -(*pfVar4 * *pfVar11) -
                (auVar127._0_4_ * *pfVar10 - (auVar132._0_4_ * *pfVar9 + *pfVar118 * *pfVar3));
      pfVar5[1] = -(fVar56 * fVar20) -
                  (auVar127._4_4_ * fVar19 - (auVar132._4_4_ * fVar18 + fVar33 * fVar46));
      pfVar5[2] = -(fVar57 * fVar23) -
                  (auVar127._8_4_ * fVar22 - (auVar132._8_4_ * fVar21 + fVar37 * fVar47));
      pfVar5[3] = -(fVar58 * fVar26) -
                  (auVar127._12_4_ * fVar25 - (auVar132._12_4_ * fVar24 + fVar38 * fVar51));
      pfVar5[4] = -(fVar59 * fVar29) -
                  (auVar127._16_4_ * fVar28 - (auVar132._16_4_ * fVar27 + fVar39 * fVar52));
      pfVar5[5] = -(fVar60 * fVar32) -
                  (auVar127._20_4_ * fVar31 - (auVar132._20_4_ * fVar30 + fVar40 * fVar53));
      pfVar5[6] = -(fVar61 * fVar36) -
                  (auVar127._24_4_ * fVar35 - (auVar132._24_4_ * fVar34 + fVar44 * fVar54));
      pfVar5[7] = -(fVar62 * fVar43) -
                  (auVar127._28_4_ * fVar42 - (auVar132._28_4_ * fVar41 + fVar45 * fVar55));
      uVar119 = uVar119 + 8;
      iVar101 = iVar101 + -8;
    } while (uVar120 - uVar113 != uVar119);
  }
  uVar116 = (ulong)uVar49;
  lVar105 = param_2 + 0x35a0;
  puVar6 = (undefined1 *)(lVar105 + uVar122 * 4);
  puVar7 = (undefined1 *)(lVar50 + (ulong)uVar98 * 4);
  puVar97 = (undefined1 *)(lVar50 + uVar116);
  uVar120 = (ulong)(uVar1 * 2);
  puVar12 = puVar108 + uVar122;
  if ((((puVar7 < (undefined1 *)(param_1 + 0x12c0 + uVar120) && puVar13 < puVar97) ||
       (puVar7 < puVar108 + (long)(int)((uVar49 + uVar106) - uVar98) * 4 + uVar120 &&
        puVar108 + (long)(int)((uVar49 + uVar106) - uVar98) * 4 < puVar97)) ||
      (puVar7 < puVar108 + (long)(int)((iVar48 + uVar106) - uVar98) * 4 + uVar120 &&
       puVar108 + (long)(int)((iVar48 + uVar106) - uVar98) * 4 < puVar97)) ||
     (((puVar7 < puVar108 + (long)(int)((uVar1 + uVar106) - uVar98) * 4 + uVar120 &&
        puVar108 + (long)(int)((uVar1 + uVar106) - uVar98) * 4 < puVar97 ||
       (puVar7 < puVar108 + uVar116 && puVar12 < puVar97)) ||
      ((puVar7 < (undefined1 *)(lVar105 + uVar116 * 4) &&
        (undefined1 *)(param_2 + 0x35a0 + uVar122 * 10) < puVar97 ||
       ((puVar7 < (undefined1 *)(param_2 + 0x35a0 + uVar122 * 6) && puVar6 < puVar97 ||
        (puVar7 < puVar6 && puVar2 < puVar97)))))))) {
    lVar103 = 0x359c;
    uVar120 = 0;
    lVar115 = param_2 + uVar122 * 4;
    do {
      iVar99 = (int)uVar120;
      pfVar118 = (float *)(lVar115 + lVar103);
      pfVar3 = (float *)(param_2 + uVar122 * 0xc + lVar103);
      lVar103 = lVar103 + -4;
      *(float *)(puVar7 + uVar120 * 4) =
           *pfVar3 * *(float *)(puVar108 + (long)(int)(((uVar49 + uVar106) - uVar98) + iVar99) * 4)
           - (*(float *)(lVar115 + 0x35a0 + uVar120 * 4) *
              *(float *)(puVar108 + (long)(int)(((iVar48 + uVar106) - uVar98) + iVar99) * 4) +
             -(*(float *)(puVar13 + uVar120 * 4) * *(float *)(puVar12 + uVar120 * 4)) +
             *(float *)(puVar108 + (long)(int)(((uVar1 + uVar106) - uVar98) + iVar99) * 4) *
             *pfVar118);
      uVar120 = uVar120 + 1;
    } while (uVar107 != uVar120);
  }
  else {
    lVar103 = 0xd60;
    uVar120 = 0;
    lVar115 = param_2 + uVar122 * 4;
    do {
      auVar127 = vpermilps_avx(*(undefined1 (*) [32])(lVar115 + lVar103 * 4),0x1b);
      iVar99 = (int)uVar120;
      pfVar118 = (float *)(puVar13 + uVar120 * 4);
      fVar33 = pfVar118[1];
      fVar37 = pfVar118[2];
      fVar38 = pfVar118[3];
      fVar39 = pfVar118[4];
      fVar40 = pfVar118[5];
      fVar44 = pfVar118[6];
      fVar45 = pfVar118[7];
      auVar132 = vpermpd_avx2(auVar127,0x4e);
      pfVar5 = (float *)(puVar108 + (long)(int)(((uVar1 + uVar106) - uVar98) + iVar99) * 4);
      fVar46 = pfVar5[1];
      fVar47 = pfVar5[2];
      fVar51 = pfVar5[3];
      fVar52 = pfVar5[4];
      fVar53 = pfVar5[5];
      fVar54 = pfVar5[6];
      fVar55 = pfVar5[7];
      pfVar3 = (float *)(puVar12 + uVar120 * 4);
      fVar18 = pfVar3[1];
      fVar21 = pfVar3[2];
      fVar24 = pfVar3[3];
      fVar27 = pfVar3[4];
      fVar30 = pfVar3[5];
      fVar34 = pfVar3[6];
      fVar41 = pfVar3[7];
      pfVar11 = (float *)(lVar115 + 0x35a0 + uVar120 * 4);
      fVar56 = pfVar11[1];
      fVar57 = pfVar11[2];
      fVar58 = pfVar11[3];
      fVar59 = pfVar11[4];
      fVar60 = pfVar11[5];
      fVar61 = pfVar11[6];
      fVar62 = pfVar11[7];
      pfVar9 = (float *)(puVar108 + (long)(int)(((iVar48 + uVar106) - uVar98) + iVar99) * 4);
      fVar19 = pfVar9[1];
      fVar22 = pfVar9[2];
      fVar25 = pfVar9[3];
      fVar28 = pfVar9[4];
      fVar31 = pfVar9[5];
      fVar35 = pfVar9[6];
      fVar42 = pfVar9[7];
      auVar127 = vpermilps_avx(*(undefined1 (*) [32])(param_2 + uVar122 * 0xc + lVar103 * 4),0x1b);
      lVar103 = lVar103 + -8;
      auVar127 = vpermpd_avx2(auVar127,0x4e);
      pfVar10 = (float *)(puVar108 + (long)(int)(((uVar49 + uVar106) - uVar98) + iVar99) * 4);
      fVar20 = pfVar10[1];
      fVar23 = pfVar10[2];
      fVar26 = pfVar10[3];
      fVar29 = pfVar10[4];
      fVar32 = pfVar10[5];
      fVar36 = pfVar10[6];
      fVar43 = pfVar10[7];
      pfVar4 = (float *)(puVar7 + uVar120 * 4);
      *pfVar4 = auVar127._0_4_ * *pfVar10 -
                (*pfVar11 * *pfVar9 + -(*pfVar118 * *pfVar3) + auVar132._0_4_ * *pfVar5);
      pfVar4[1] = auVar127._4_4_ * fVar20 -
                  (fVar56 * fVar19 + -(fVar33 * fVar18) + auVar132._4_4_ * fVar46);
      pfVar4[2] = auVar127._8_4_ * fVar23 -
                  (fVar57 * fVar22 + -(fVar37 * fVar21) + auVar132._8_4_ * fVar47);
      pfVar4[3] = auVar127._12_4_ * fVar26 -
                  (fVar58 * fVar25 + -(fVar38 * fVar24) + auVar132._12_4_ * fVar51);
      pfVar4[4] = auVar127._16_4_ * fVar29 -
                  (fVar59 * fVar28 + -(fVar39 * fVar27) + auVar132._16_4_ * fVar52);
      pfVar4[5] = auVar127._20_4_ * fVar32 -
                  (fVar60 * fVar31 + -(fVar40 * fVar30) + auVar132._20_4_ * fVar53);
      pfVar4[6] = auVar127._24_4_ * fVar36 -
                  (fVar61 * fVar35 + -(fVar44 * fVar34) + auVar132._24_4_ * fVar54);
      pfVar4[7] = auVar127._28_4_ * fVar43 -
                  (fVar62 * fVar42 + -(fVar45 * fVar41) + auVar132._28_4_ * fVar55);
      uVar120 = uVar120 + 8;
    } while (uVar107 != uVar120);
  }
  uVar120 = (ulong)(iVar48 - uVar98);
  uVar15 = (ulong)(uVar49 - uVar98);
  uVar110 = (ulong)(uVar106 + uVar1);
  uVar114 = (ulong)(uVar98 + uVar106);
  uVar111 = (ulong)((uVar106 + uVar1) * 4);
  puVar6 = (undefined1 *)(lVar50 + uVar114 * 4);
  puVar7 = puVar6 + uVar122;
  uVar119 = 0;
  if ((((((undefined1 *)(param_1 + 0x12c0 + uVar116) <= puVar6 || puVar7 <= puVar13 + uVar107 * 4)
        && (puVar108 + uVar15 * 4 + uVar122 <= puVar6 || puVar7 <= puVar108 + uVar15 * 4)) &&
       (puVar108 + uVar120 * 4 + uVar122 <= puVar6 || puVar7 <= puVar108 + uVar120 * 4)) &&
      ((puVar8 + uVar122 <= puVar6 || puVar7 <= puVar8 &&
       (uVar119 = 0,
       (undefined1 *)(uVar111 + 0x35a0 + param_2 + uVar122) <= puVar6 ||
       puVar7 <= (undefined1 *)(param_2 + 0x35a0 + uVar111))))) &&
     (puVar2 <= puVar6 || puVar7 <= (undefined1 *)(param_2 + 0x35a0 + uVar122))) {
    uVar122 = 0;
    uVar119 = (ulong)(uVar96 & 0xfffffff0);
    lVar115 = lVar50 + 0x20 + uVar114 * 4;
    lVar103 = param_2 + 0x35c0 + uVar110 * 4;
    pauVar121 = (undefined1 (*) [32])((ulong)(uVar1 * 2) + 0x3580 + param_2);
    lVar16 = (ulong)(uVar1 * 2) + 0x12e0 + param_1;
    do {
      auVar127 = vpermilps_avx(*pauVar121,0x1b);
      auVar132 = vpermilps_avx(pauVar121[-1],0x1b);
      pfVar3 = (float *)(lVar16 + -0x20 + uVar122 * 4);
      fVar51 = pfVar3[1];
      fVar52 = pfVar3[2];
      fVar53 = pfVar3[3];
      fVar54 = pfVar3[4];
      fVar55 = pfVar3[5];
      fVar56 = pfVar3[6];
      fVar57 = pfVar3[7];
      pfVar118 = (float *)(lVar16 + uVar122 * 4);
      fVar58 = *pfVar118;
      fVar59 = pfVar118[1];
      fVar60 = pfVar118[2];
      fVar61 = pfVar118[3];
      fVar62 = pfVar118[4];
      fVar63 = pfVar118[5];
      fVar64 = pfVar118[6];
      fVar65 = pfVar118[7];
      pauVar121 = pauVar121 + -2;
      auVar127 = vpermpd_avx2(auVar127,0x4e);
      auVar132 = vpermpd_avx2(auVar132,0x4e);
      pfVar4 = (float *)(puVar108 + uVar122 * 4 + uVar120 * 4);
      fVar66 = pfVar4[1];
      fVar67 = pfVar4[2];
      fVar68 = pfVar4[3];
      fVar69 = pfVar4[4];
      fVar70 = pfVar4[5];
      fVar71 = pfVar4[6];
      fVar72 = pfVar4[7];
      pfVar118 = (float *)(puVar108 + uVar122 * 4 + uVar120 * 4 + 0x20);
      fVar73 = *pfVar118;
      fVar74 = pfVar118[1];
      fVar75 = pfVar118[2];
      fVar76 = pfVar118[3];
      fVar77 = pfVar118[4];
      fVar78 = pfVar118[5];
      fVar79 = pfVar118[6];
      fVar80 = pfVar118[7];
      pfVar5 = (float *)(puVar108 + uVar122 * 4 + uVar102 * 4);
      fVar20 = pfVar5[1];
      fVar24 = pfVar5[2];
      fVar28 = pfVar5[3];
      fVar32 = pfVar5[4];
      fVar41 = pfVar5[5];
      fVar37 = pfVar5[6];
      fVar44 = pfVar5[7];
      pfVar118 = (float *)(puVar108 + uVar122 * 4 + uVar102 * 4 + 0x20);
      fVar18 = *pfVar118;
      fVar21 = pfVar118[1];
      fVar25 = pfVar118[2];
      fVar29 = pfVar118[3];
      fVar34 = pfVar118[4];
      fVar42 = pfVar118[5];
      fVar38 = pfVar118[6];
      fVar45 = pfVar118[7];
      pfVar9 = (float *)(lVar103 + -0x20 + uVar122 * 4);
      fVar81 = pfVar9[1];
      fVar82 = pfVar9[2];
      fVar83 = pfVar9[3];
      fVar84 = pfVar9[4];
      fVar85 = pfVar9[5];
      fVar86 = pfVar9[6];
      fVar87 = pfVar9[7];
      pfVar118 = (float *)(lVar103 + uVar122 * 4);
      fVar88 = *pfVar118;
      fVar89 = pfVar118[1];
      fVar90 = pfVar118[2];
      fVar91 = pfVar118[3];
      fVar92 = pfVar118[4];
      fVar93 = pfVar118[5];
      fVar94 = pfVar118[6];
      fVar95 = pfVar118[7];
      pfVar10 = (float *)(puVar108 + uVar122 * 4 + uVar15 * 4);
      fVar22 = pfVar10[1];
      fVar26 = pfVar10[2];
      fVar30 = pfVar10[3];
      fVar35 = pfVar10[4];
      fVar43 = pfVar10[5];
      fVar39 = pfVar10[6];
      fVar46 = pfVar10[7];
      pfVar118 = (float *)(puVar108 + uVar122 * 4 + uVar15 * 4 + 0x20);
      fVar19 = *pfVar118;
      fVar23 = pfVar118[1];
      fVar27 = pfVar118[2];
      fVar31 = pfVar118[3];
      fVar36 = pfVar118[4];
      fVar33 = pfVar118[5];
      fVar40 = pfVar118[6];
      fVar47 = pfVar118[7];
      pfVar118 = (float *)(lVar115 + -0x20 + uVar122 * 4);
      *pfVar118 = -(*pfVar9 * *pfVar10) - (-(*pfVar3 * *pfVar5) + auVar127._0_4_ * *pfVar4);
      pfVar118[1] = -(fVar81 * fVar22) - (-(fVar51 * fVar20) + auVar127._4_4_ * fVar66);
      pfVar118[2] = -(fVar82 * fVar26) - (-(fVar52 * fVar24) + auVar127._8_4_ * fVar67);
      pfVar118[3] = -(fVar83 * fVar30) - (-(fVar53 * fVar28) + auVar127._12_4_ * fVar68);
      pfVar118[4] = -(fVar84 * fVar35) - (-(fVar54 * fVar32) + auVar127._16_4_ * fVar69);
      pfVar118[5] = -(fVar85 * fVar43) - (-(fVar55 * fVar41) + auVar127._20_4_ * fVar70);
      pfVar118[6] = -(fVar86 * fVar39) - (-(fVar56 * fVar37) + auVar127._24_4_ * fVar71);
      pfVar118[7] = -(fVar87 * fVar46) - (-(fVar57 * fVar44) + auVar127._28_4_ * fVar72);
      pfVar118 = (float *)(lVar115 + uVar122 * 4);
      *pfVar118 = -(fVar88 * fVar19) - (-(fVar58 * fVar18) + auVar132._0_4_ * fVar73);
      pfVar118[1] = -(fVar89 * fVar23) - (-(fVar59 * fVar21) + auVar132._4_4_ * fVar74);
      pfVar118[2] = -(fVar90 * fVar27) - (-(fVar60 * fVar25) + auVar132._8_4_ * fVar75);
      pfVar118[3] = -(fVar91 * fVar31) - (-(fVar61 * fVar29) + auVar132._12_4_ * fVar76);
      pfVar118[4] = -(fVar92 * fVar36) - (-(fVar62 * fVar34) + auVar132._16_4_ * fVar77);
      pfVar118[5] = -(fVar93 * fVar33) - (-(fVar63 * fVar42) + auVar132._20_4_ * fVar78);
      pfVar118[6] = -(fVar94 * fVar40) - (-(fVar64 * fVar38) + auVar132._24_4_ * fVar79);
      pfVar118[7] = -(fVar95 * fVar47) - (-(fVar65 * fVar45) + auVar132._28_4_ * fVar80);
      uVar122 = uVar122 + 0x10;
    } while (uVar119 != uVar122);
    if (uVar96 == (uVar96 & 0xfffffff0)) goto code_r0x001a03b3;
    if ((uVar1 & 0x20) != 0) {
      uVar122 = (ulong)(uVar1 & 0xffffffc0);
      pauVar112 = (undefined1 (*) [16])((uVar1 * 2 - uVar122) + 0x3590 + param_2);
      lVar115 = 0;
      do {
        auVar125 = vpermilps_avx(*pauVar112,0x1b);
        pfVar118 = (float *)(param_1 + 0x12c0 + uVar1 * 2 + uVar122 + lVar115 * 4);
        fVar24 = pfVar118[1];
        fVar25 = pfVar118[2];
        fVar26 = pfVar118[3];
        pauVar112 = pauVar112 + -1;
        pfVar3 = (float *)(puVar108 + lVar115 * 4 + uVar122 + uVar120 * 4);
        fVar27 = pfVar3[1];
        fVar28 = pfVar3[2];
        fVar29 = pfVar3[3];
        pfVar4 = (float *)(puVar108 + lVar115 * 4 + uVar122 + uVar102 * 4);
        fVar18 = pfVar4[1];
        fVar20 = pfVar4[2];
        fVar22 = pfVar4[3];
        pfVar5 = (float *)(param_2 + 0x35a0 + uVar122 + uVar110 * 4 + lVar115 * 4);
        fVar30 = pfVar5[1];
        fVar31 = pfVar5[2];
        fVar32 = pfVar5[3];
        pfVar9 = (float *)(puVar108 + lVar115 * 4 + uVar122 + uVar15 * 4);
        fVar19 = pfVar9[1];
        fVar21 = pfVar9[2];
        fVar23 = pfVar9[3];
        pfVar10 = (float *)(lVar50 + uVar122 + uVar114 * 4 + lVar115 * 4);
        *pfVar10 = -(*pfVar5 * *pfVar9) - (-(*pfVar118 * *pfVar4) + auVar125._0_4_ * *pfVar3);
        pfVar10[1] = -(fVar30 * fVar19) - (-(fVar24 * fVar18) + auVar125._4_4_ * fVar27);
        pfVar10[2] = -(fVar31 * fVar21) - (-(fVar25 * fVar20) + auVar125._8_4_ * fVar28);
        pfVar10[3] = -(fVar32 * fVar23) - (-(fVar26 * fVar22) + auVar125._12_4_ * fVar29);
        lVar115 = lVar115 + 4;
      } while (uVar113 - uVar119 != lVar115);
      goto code_r0x001a03b3;
    }
  }
  uVar122 = (ulong)(uint)((int)uVar119 * 4);
  lVar115 = 0;
  pfVar118 = (float *)((uVar1 * 2 - uVar122) + 0x359c + param_2);
  do {
    fVar18 = *pfVar118;
    pfVar118 = pfVar118 + -1;
    *(float *)(lVar50 + uVar122 + uVar114 * 4 + lVar115 * 4) =
         -(*(float *)(param_2 + 0x35a0 + uVar122 + uVar110 * 4 + lVar115 * 4) *
          *(float *)(puVar108 + lVar115 * 4 + uVar122 + uVar15 * 4)) -
         (-(*(float *)(param_1 + 0x12c0 + uVar122 + uVar1 * 2 + lVar115 * 4) *
           *(float *)(puVar108 + lVar115 * 4 + uVar122 + uVar102 * 4)) +
         *(float *)(puVar108 + lVar115 * 4 + uVar122 + uVar120 * 4) * fVar18);
    lVar115 = lVar115 + 1;
  } while (uVar113 - uVar119 != lVar115);
code_r0x001a03b3:
  (*(code *)PTR_memmove_0058b670)(lVar105 + (ulong)(uVar1 * 4),lVar105,uVar1 * 8);
  (*(code *)PTR_memcpy_0058b460)(lVar105,puVar13,(ulong)(uVar1 * 4));
  return;
}

