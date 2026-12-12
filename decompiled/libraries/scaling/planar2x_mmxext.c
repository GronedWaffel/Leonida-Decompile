/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar2x_mmxext(ulong *param_1,undefined1 *param_2,ulong param_3,int param_4,uint param_5,
                    int param_6)

{
  byte *pbVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  byte bVar26;
  short sVar27;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  short sVar54;
  short sVar56;
  short sVar58;
  short sVar60;
  short sVar62;
  short sVar64;
  short sVar66;
  short sVar68;
  short sVar70;
  short sVar72;
  short sVar74;
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  short sVar55;
  short sVar57;
  short sVar59;
  short sVar61;
  short sVar63;
  short sVar65;
  short sVar67;
  short sVar69;
  short sVar71;
  short sVar73;
  short sVar75;
  short sVar76;
  short sVar77;
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  uint uVar78;
  uint uVar79;
  long lVar80;
  long lVar81;
  undefined7 uVar83;
  long lVar82;
  ulong uVar84;
  undefined7 uVar86;
  undefined1 *puVar85;
  ulong uVar87;
  long lVar88;
  long lVar89;
  long lVar90;
  undefined1 auVar146 [16];
  undefined1 *puVar91;
  long lVar92;
  undefined1 *puVar93;
  ulong uVar94;
  long lVar95;
  long lVar96;
  uint uVar97;
  int iVar99;
  long lVar100;
  long lVar101;
  uint uVar102;
  undefined1 *puVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar122;
  undefined1 uVar123;
  undefined1 uVar124;
  undefined1 uVar125;
  undefined1 uVar126;
  undefined1 uVar127;
  ulong uVar121;
  undefined1 uVar128;
  undefined1 uVar129;
  undefined1 uVar130;
  undefined1 uVar132;
  undefined1 uVar133;
  undefined1 uVar134;
  undefined1 uVar135;
  undefined1 uVar136;
  undefined1 uVar137;
  undefined1 uVar138;
  undefined1 uVar139;
  undefined1 uVar140;
  undefined1 uVar141;
  undefined1 uVar142;
  undefined1 uVar143;
  ulong uVar131;
  undefined1 uVar144;
  undefined1 uVar145;
  undefined1 auVar147 [32];
  undefined1 auVar148 [32];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [32];
  undefined1 auVar152 [16];
  undefined1 auVar153 [32];
  undefined1 auVar154 [32];
  undefined1 auVar155 [32];
  undefined1 auVar156 [32];
  undefined1 auVar157 [32];
  undefined1 auVar158 [32];
  undefined1 in_ZMM8 [64];
  undefined1 *puStack_1a8;
  undefined1 *puStack_1a0;
  long lStack_180;
  ulong uVar98;
  
  uVar78 = (uint)param_3;
  uVar97 = uVar78 - 1;
  uVar98 = (ulong)uVar97;
  *param_2 = (char)*param_1;
  if (1 < (int)uVar78) {
    if ((uVar78 < 9) ||
       ((param_2 + 1 < (undefined1 *)((long)param_1 + (param_3 & 0xffffffff)) &&
        (param_1 < param_2 + uVar98 * 2 + 1)))) {
      uVar84 = 0;
    }
    else {
      if (uVar78 < 0x21) {
        uVar87 = 0;
      }
      else {
        uVar87 = 0;
        uVar84 = (ulong)(uVar97 & 0x7fffffe0);
        do {
          auVar148 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87));
          auVar151 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87 + 0x10));
          auVar157 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87 + 0x11));
          auVar156 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87 + 1));
          sVar27 = auVar148._0_2_ + auVar156._0_2_;
          sVar35 = auVar148._2_2_ + auVar156._2_2_;
          sVar37 = auVar148._4_2_ + auVar156._4_2_;
          sVar39 = auVar148._6_2_ + auVar156._6_2_;
          sVar54 = auVar148._8_2_ + auVar156._8_2_;
          sVar56 = auVar148._10_2_ + auVar156._10_2_;
          sVar58 = auVar148._12_2_ + auVar156._12_2_;
          sVar60 = auVar148._14_2_ + auVar156._14_2_;
          sVar62 = auVar148._16_2_ + auVar156._16_2_;
          sVar64 = auVar148._18_2_ + auVar156._18_2_;
          sVar66 = auVar148._20_2_ + auVar156._20_2_;
          sVar68 = auVar148._22_2_ + auVar156._22_2_;
          sVar70 = auVar148._24_2_ + auVar156._24_2_;
          sVar72 = auVar148._26_2_ + auVar156._26_2_;
          sVar74 = auVar148._28_2_ + auVar156._28_2_;
          sVar76 = auVar148._30_2_ + auVar156._30_2_;
          sVar34 = auVar151._0_2_ + auVar157._0_2_;
          sVar36 = auVar151._2_2_ + auVar157._2_2_;
          sVar38 = auVar151._4_2_ + auVar157._4_2_;
          sVar40 = auVar151._6_2_ + auVar157._6_2_;
          sVar55 = auVar151._8_2_ + auVar157._8_2_;
          sVar57 = auVar151._10_2_ + auVar157._10_2_;
          sVar59 = auVar151._12_2_ + auVar157._12_2_;
          sVar61 = auVar151._14_2_ + auVar157._14_2_;
          sVar63 = auVar151._16_2_ + auVar157._16_2_;
          sVar65 = auVar151._18_2_ + auVar157._18_2_;
          sVar67 = auVar151._20_2_ + auVar157._20_2_;
          sVar69 = auVar151._22_2_ + auVar157._22_2_;
          sVar71 = auVar151._24_2_ + auVar157._24_2_;
          sVar73 = auVar151._26_2_ + auVar157._26_2_;
          sVar75 = auVar151._28_2_ + auVar157._28_2_;
          sVar77 = auVar151._30_2_ + auVar157._30_2_;
          auVar147._0_2_ = sVar27 + auVar148._0_2_ * 2;
          auVar147._2_2_ = sVar35 + auVar148._2_2_ * 2;
          auVar147._4_2_ = sVar37 + auVar148._4_2_ * 2;
          auVar147._6_2_ = sVar39 + auVar148._6_2_ * 2;
          auVar147._8_2_ = sVar54 + auVar148._8_2_ * 2;
          auVar147._10_2_ = sVar56 + auVar148._10_2_ * 2;
          auVar147._12_2_ = sVar58 + auVar148._12_2_ * 2;
          auVar147._14_2_ = sVar60 + auVar148._14_2_ * 2;
          auVar147._16_2_ = sVar62 + auVar148._16_2_ * 2;
          auVar147._18_2_ = sVar64 + auVar148._18_2_ * 2;
          auVar147._20_2_ = sVar66 + auVar148._20_2_ * 2;
          auVar147._22_2_ = sVar68 + auVar148._22_2_ * 2;
          auVar147._24_2_ = sVar70 + auVar148._24_2_ * 2;
          auVar147._26_2_ = sVar72 + auVar148._26_2_ * 2;
          auVar147._28_2_ = sVar74 + auVar148._28_2_ * 2;
          auVar147._30_2_ = sVar76 + auVar148._30_2_ * 2;
          auVar148._0_2_ = sVar34 + auVar151._0_2_ * 2;
          auVar148._2_2_ = sVar36 + auVar151._2_2_ * 2;
          auVar148._4_2_ = sVar38 + auVar151._4_2_ * 2;
          auVar148._6_2_ = sVar40 + auVar151._6_2_ * 2;
          auVar148._8_2_ = sVar55 + auVar151._8_2_ * 2;
          auVar148._10_2_ = sVar57 + auVar151._10_2_ * 2;
          auVar148._12_2_ = sVar59 + auVar151._12_2_ * 2;
          auVar148._14_2_ = sVar61 + auVar151._14_2_ * 2;
          auVar148._16_2_ = sVar63 + auVar151._16_2_ * 2;
          auVar148._18_2_ = sVar65 + auVar151._18_2_ * 2;
          auVar148._20_2_ = sVar67 + auVar151._20_2_ * 2;
          auVar148._22_2_ = sVar69 + auVar151._22_2_ * 2;
          auVar148._24_2_ = sVar71 + auVar151._24_2_ * 2;
          auVar148._26_2_ = sVar73 + auVar151._26_2_ * 2;
          auVar148._28_2_ = sVar75 + auVar151._28_2_ * 2;
          auVar148._30_2_ = sVar77 + auVar151._30_2_ * 2;
          auVar151._0_2_ = sVar27 + auVar156._0_2_ * 2;
          auVar151._2_2_ = sVar35 + auVar156._2_2_ * 2;
          auVar151._4_2_ = sVar37 + auVar156._4_2_ * 2;
          auVar151._6_2_ = sVar39 + auVar156._6_2_ * 2;
          auVar151._8_2_ = sVar54 + auVar156._8_2_ * 2;
          auVar151._10_2_ = sVar56 + auVar156._10_2_ * 2;
          auVar151._12_2_ = sVar58 + auVar156._12_2_ * 2;
          auVar151._14_2_ = sVar60 + auVar156._14_2_ * 2;
          auVar151._16_2_ = sVar62 + auVar156._16_2_ * 2;
          auVar151._18_2_ = sVar64 + auVar156._18_2_ * 2;
          auVar151._20_2_ = sVar66 + auVar156._20_2_ * 2;
          auVar151._22_2_ = sVar68 + auVar156._22_2_ * 2;
          auVar151._24_2_ = sVar70 + auVar156._24_2_ * 2;
          auVar151._26_2_ = sVar72 + auVar156._26_2_ * 2;
          auVar151._28_2_ = sVar74 + auVar156._28_2_ * 2;
          auVar151._30_2_ = sVar76 + auVar156._30_2_ * 2;
          auVar156._0_2_ = sVar34 + auVar157._0_2_ * 2;
          auVar156._2_2_ = sVar36 + auVar157._2_2_ * 2;
          auVar156._4_2_ = sVar38 + auVar157._4_2_ * 2;
          auVar156._6_2_ = sVar40 + auVar157._6_2_ * 2;
          auVar156._8_2_ = sVar55 + auVar157._8_2_ * 2;
          auVar156._10_2_ = sVar57 + auVar157._10_2_ * 2;
          auVar156._12_2_ = sVar59 + auVar157._12_2_ * 2;
          auVar156._14_2_ = sVar61 + auVar157._14_2_ * 2;
          auVar156._16_2_ = sVar63 + auVar157._16_2_ * 2;
          auVar156._18_2_ = sVar65 + auVar157._18_2_ * 2;
          auVar156._20_2_ = sVar67 + auVar157._20_2_ * 2;
          auVar156._22_2_ = sVar69 + auVar157._22_2_ * 2;
          auVar156._24_2_ = sVar71 + auVar157._24_2_ * 2;
          auVar156._26_2_ = sVar73 + auVar157._26_2_ * 2;
          auVar156._28_2_ = sVar75 + auVar157._28_2_ * 2;
          auVar156._30_2_ = sVar77 + auVar157._30_2_ * 2;
          auVar157 = vpsrlw_avx2(auVar148,2);
          auVar147 = vpsrlw_avx2(auVar147,2);
          auVar156 = vpsrlw_avx2(auVar156,2);
          auVar148 = vpsrlw_avx2(auVar151,2);
          auVar147 = vpackuswb_avx2(auVar147,auVar157);
          auVar148 = vpackuswb_avx2(auVar148,auVar156);
          auVar151 = vpunpcklbw_avx2(auVar147,auVar148);
          auVar147 = vpunpckhbw_avx2(auVar147,auVar148);
          *(undefined1 (*) [32])(param_2 + uVar87 * 2 + 0x21) = auVar147;
          *(undefined1 (*) [32])(param_2 + uVar87 * 2 + 1) = auVar151;
          uVar87 = uVar87 + 0x20;
        } while (uVar84 != uVar87);
        if ((uVar97 & 0x7fffffe0) == uVar97) goto code_r0x00461d0e;
        uVar87 = uVar84;
        if ((uVar97 & 0x18) == 0) goto code_r0x00461cd0;
      }
      uVar84 = (ulong)(uVar97 & 0x7ffffff8);
      do {
        auVar41._8_8_ = 0;
        auVar41._0_8_ = *(ulong *)((long)param_1 + uVar87);
        auVar41 = vpmovzxbw_avx(auVar41);
        auVar146._8_8_ = 0;
        auVar146._0_8_ = *(ulong *)((long)param_1 + uVar87 + 1);
        auVar146 = vpmovzxbw_avx(auVar146);
        sVar27 = auVar41._0_2_ + auVar146._0_2_;
        sVar34 = auVar41._2_2_ + auVar146._2_2_;
        sVar35 = auVar41._4_2_ + auVar146._4_2_;
        sVar36 = auVar41._6_2_ + auVar146._6_2_;
        sVar37 = auVar41._8_2_ + auVar146._8_2_;
        sVar38 = auVar41._10_2_ + auVar146._10_2_;
        sVar39 = auVar41._12_2_ + auVar146._12_2_;
        sVar40 = auVar41._14_2_ + auVar146._14_2_;
        auVar152._0_2_ = sVar27 + auVar41._0_2_ * 2;
        auVar152._2_2_ = sVar34 + auVar41._2_2_ * 2;
        auVar152._4_2_ = sVar35 + auVar41._4_2_ * 2;
        auVar152._6_2_ = sVar36 + auVar41._6_2_ * 2;
        auVar152._8_2_ = sVar37 + auVar41._8_2_ * 2;
        auVar152._10_2_ = sVar38 + auVar41._10_2_ * 2;
        auVar152._12_2_ = sVar39 + auVar41._12_2_ * 2;
        auVar152._14_2_ = sVar40 + auVar41._14_2_ * 2;
        auVar150._0_2_ = sVar27 + auVar146._0_2_ * 2;
        auVar150._2_2_ = sVar34 + auVar146._2_2_ * 2;
        auVar150._4_2_ = sVar35 + auVar146._4_2_ * 2;
        auVar150._6_2_ = sVar36 + auVar146._6_2_ * 2;
        auVar150._8_2_ = sVar37 + auVar146._8_2_ * 2;
        auVar150._10_2_ = sVar38 + auVar146._10_2_ * 2;
        auVar150._12_2_ = sVar39 + auVar146._12_2_ * 2;
        auVar150._14_2_ = sVar40 + auVar146._14_2_ * 2;
        auVar152 = vpsrlw_avx(auVar152,2);
        auVar146 = vpsrlw_avx(auVar150,2);
        auVar41 = vpunpckhwd_avx(auVar152,auVar146);
        auVar146 = vpunpcklwd_avx(auVar152,auVar146);
        auVar41 = vpackuswb_avx(auVar146,auVar41);
        *(undefined1 (*) [16])(param_2 + uVar87 * 2 + 1) = auVar41;
        uVar87 = uVar87 + 8;
      } while (uVar84 != uVar87);
      if ((uVar97 & 0x7ffffff8) == uVar97) goto code_r0x00461d0e;
    }
code_r0x00461cd0:
    do {
      param_2[uVar84 * 2 + 1] =
           (char)((uint)*(byte *)((long)param_1 + uVar84 + 1) +
                  (uint)*(byte *)((long)param_1 + uVar84) +
                  (uint)*(byte *)((long)param_1 + uVar84) * 2 >> 2);
      bVar26 = *(byte *)((long)param_1 + uVar84 + 1);
      param_2[uVar84 * 2 + 2] =
           (char)((uint)bVar26 + (uint)bVar26 * 2 + (uint)*(byte *)((long)param_1 + uVar84) >> 2);
      uVar84 = uVar84 + 1;
    } while (uVar98 != uVar84);
  }
code_r0x00461d0e:
  lVar80 = (long)(int)uVar97;
  lVar92 = (long)param_6;
  lVar2 = (long)(int)uVar78 * 2 + -1;
  puVar91 = param_2 + lVar92;
  param_2[(long)(int)uVar78 * 2 + -1] = *(undefined1 *)((long)param_1 + lVar80);
  if (1 < param_4) {
    lVar89 = (long)(int)param_5;
    auVar147 = vpcmpeqd_avx2(in_ZMM8._0_32_,in_ZMM8._0_32_);
    uVar79 = uVar78 & 0xfffffff0;
    lVar101 = (long)(int)uVar79;
    iVar99 = param_6 * 2;
    lVar90 = (long)iVar99;
    uVar102 = (uint)((param_3 & 0xfffffff0) != 0);
    lVar100 = (long)(int)(uVar79 - uVar102);
    uVar84 = (ulong)(param_4 - 2);
    puVar93 = (undefined1 *)((long)param_1 + lVar100);
    uVar87 = (ulong)(((uVar78 + ((param_3 & 0xfffffff0) != 0)) - uVar79) - 2);
    lVar88 = uVar87 * 2 + lVar90 * uVar84 + lVar100 * 2;
    uVar102 = ((uVar102 + uVar78) - uVar79) - 2;
    lVar81 = (uVar84 + 1) * lVar89;
    auVar149._4_4_ = iVar99;
    auVar149._0_4_ = iVar99;
    auVar149._8_4_ = iVar99;
    auVar149._12_4_ = iVar99;
    puVar3 = puVar93 + uVar87 + 1 + lVar89 * uVar84;
    puVar4 = puVar93 + uVar87 + 2 + lVar89 * uVar84;
    puVar5 = puVar93 + uVar87 + 2 + lVar81;
    puVar6 = puVar93 + uVar87 + 1 + lVar81;
    puVar7 = param_2 + lVar92 + 1 + lVar100 * 2;
    puVar8 = param_2 + lVar92 * 2 + lVar88 + 3;
    puVar9 = param_2 + lVar100 * 2 + lVar92 * 2 + 2;
    puVar10 = param_2 + lVar92 * 2 + lVar88 + 2;
    puVar11 = param_2 + lVar100 * 2 + lVar92 * 2 + 1;
    puVar91 = param_2 + lVar92 + 2 + lVar88;
    uVar86 = (undefined7)(param_3 >> 8);
    puVar12 = param_2 + lVar92 + 2 + lVar100 * 2;
    puVar13 = param_2 + lVar92 + 3 + lVar88;
    puVar14 = puVar93 + lVar89 + 1;
    auVar41 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar86,puVar11 < puVar91)),(uint)(puVar9 < puVar91)
                          ,1);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar12 < puVar91),2);
    puVar85 = puVar93 + lVar89;
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar93 < puVar91),3);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar14 < puVar91),4);
    puVar103 = (undefined1 *)((long)param_1 + lVar100 + 1);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar103 < puVar91),5);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar85 < puVar91),6);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar11 < puVar8),7);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar12 < puVar8),8);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar93 < puVar8),9);
    uVar83 = (undefined7)((ulong)puVar93 >> 8);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar14 < puVar8),10);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar103 < puVar8),0xb);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar85 < puVar8),0xc);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar12 < puVar10),0xd);
    auVar146 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar83,puVar11 < puVar4)),(uint)(puVar11 < puVar6)
                           ,1);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar93 < puVar10),0xe);
    auVar152 = vpinsrb_avx(auVar41,(uint)(puVar14 < puVar10),0xf);
    auVar41 = vpinsrb_avx(auVar146,(int)CONCAT71((int7)((ulong)puVar11 >> 8),puVar12 < puVar3),2);
    puVar91 = param_2 + lVar92;
    auVar41 = vpinsrb_avx(auVar41,(int)CONCAT71((int7)((ulong)puVar3 >> 8),puVar12 < puVar5),3);
    auVar41 = vpinsrb_avx(auVar41,(int)CONCAT71((int7)((ulong)puVar5 >> 8),puVar12 < puVar4),4);
    auVar146 = vpinsrb_avx(auVar41,(int)CONCAT71(uVar83,puVar12 < puVar6),5);
    auVar41 = vpshufb_avx(ZEXT416(param_5),_UNK_005b2070);
    auVar150 = vpshufb_avx(ZEXT416(param_5),_UNK_005b2320);
    auVar41 = vpor_avx(auVar149,auVar41);
    auVar148 = vpermq_avx2(ZEXT1632(auVar150),0x40);
    auVar41 = vpcmpgtd_avx((undefined1  [16])0x0,auVar41);
    auVar146 = vpinsrb_avx(auVar146,auVar41._0_4_,6);
    auVar41 = vpinsrb_avx(auVar146,(uint)auVar41[4],7);
    auVar157._4_4_ = param_6 * 2;
    auVar157._0_4_ = param_6 * 2;
    auVar157._8_4_ = param_6 * 2;
    auVar157._12_4_ = param_6 * 2;
    auVar157._16_4_ = param_6 * 2;
    auVar157._20_4_ = param_6 * 2;
    auVar157._24_4_ = param_6 * 2;
    auVar157._28_4_ = param_6 * 2;
    auVar148 = vpor_avx2(auVar157,auVar148);
    auVar148 = vpcmpgtd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar148);
    auVar41 = vpinsrb_avx(auVar41,auVar148._0_4_,8);
    auVar41 = vpinsrb_avx(auVar41,(uint)auVar148[4],9);
    auVar146 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar83,puVar103 < puVar10)),
                           (uint)(puVar85 < puVar10),1);
    auVar41 = vpinsrb_avx(auVar41,(uint)auVar148[8],10);
    auVar41 = vpinsrb_avx(auVar41,(uint)auVar148[0xc],0xb);
    auVar41 = vpinsrb_avx(auVar41,(uint)auVar148[0x10],0xc);
    auVar41 = vpinsrb_avx(auVar41,(uint)auVar148[0x14],0xd);
    auVar146 = vpinsrb_avx(auVar146,(uint)(puVar93 < puVar13),2);
    auVar41 = vpinsrb_avx(auVar41,(uint)auVar148[0x18],0xe);
    auVar150 = vpinsrb_avx(auVar41,(uint)auVar148[0x1c],0xf);
    auVar41 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar86,puVar7 < puVar10)),(uint)(puVar7 < puVar8),1
                         );
    auVar146 = vpinsrb_avx(auVar146,(uint)(puVar14 < puVar13),3);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar7 < puVar13),2);
    auVar42 = vpinsrb_avx(auVar41,(uint)(puVar7 < puVar3),3);
    auVar41 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar83,puVar103 < puVar13)),
                          (uint)(puVar85 < puVar13),1);
    auVar153._16_16_ = ZEXT116(1) * auVar146;
    auVar153._0_16_ = ZEXT116(0) * auVar146 | ZEXT116(1) * ZEXT416(param_5);
    auVar146 = vpor_avx(ZEXT416(param_5),auVar149);
    auVar158._0_2_ = auVar41._0_2_;
    auVar158._2_2_ = auVar158._0_2_;
    auVar158._4_2_ = auVar158._0_2_;
    auVar158._6_2_ = auVar158._0_2_;
    auVar158._8_2_ = auVar158._0_2_;
    auVar158._10_2_ = auVar158._0_2_;
    auVar158._12_2_ = auVar158._0_2_;
    auVar158._14_2_ = auVar158._0_2_;
    auVar158._16_2_ = auVar158._0_2_;
    auVar158._18_2_ = auVar158._0_2_;
    auVar158._20_2_ = auVar158._0_2_;
    auVar158._22_2_ = auVar158._0_2_;
    auVar158._24_2_ = auVar158._0_2_;
    auVar158._26_2_ = auVar158._0_2_;
    auVar158._28_2_ = auVar158._0_2_;
    auVar158._30_2_ = auVar158._0_2_;
    auVar41 = vpcmpgtd_avx((undefined1  [16])0x0,auVar146);
    auVar147 = vpblendd_avx2(auVar147,auVar153,0x10);
    uVar104 = auVar41[0];
    auVar147 = vpblendw_avx2(auVar147,auVar158,4);
    auVar41 = vpinsrb_avx(auVar42,(uint)(puVar7 < puVar5),4);
    auVar147 = vpblendd_avx2(ZEXT1632(auVar152),auVar147,0xf0);
    uVar84 = (ulong)uVar102 + 1;
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar7 < puVar4),5);
    uVar87 = uVar84 & 0x1fffffff8;
    puVar93 = param_2 + lVar100 * 2 + lVar92 * 2 + 1;
    uVar94 = uVar84 & 0xffffffffffffffe0;
    puVar85 = param_2 + lVar100 * 2 + lVar92 + 1;
    lStack_180 = (long)param_1 + 1;
    lVar81 = (long)param_1 + lVar89 + lVar100 + 1;
    puStack_1a0 = param_2 + lVar92 * 2 + 2;
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar7 < puVar6),6);
    puStack_1a8 = param_2 + lVar92 + 2;
    lVar88 = (long)param_1 + 1;
    iVar99 = 1;
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar9 < puVar10),7);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar9 < puVar13),8);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar9 < puVar3),9);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar9 < puVar5),10);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar9 < puVar4),0xb);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar9 < puVar6),0xc);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar11 < puVar13),0xd);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar11 < puVar3),0xe);
    auVar41 = vpinsrb_avx(auVar41,(uint)(puVar11 < puVar5),0xf);
    auVar154._16_16_ = ZEXT116(1) * auVar150;
    auVar154._0_16_ = ZEXT116(0) * auVar150 | ZEXT116(1) * auVar41;
    auVar147 = vpand_avx2(auVar154,auVar147);
    auVar148 = vpor_avx2(auVar147,ZEXT1632(CONCAT115(uVar104,CONCAT114(uVar104,CONCAT113(uVar104,
                                                  CONCAT112(uVar104,CONCAT111(uVar104,CONCAT110(
                                                  uVar104,CONCAT19(uVar104,CONCAT18(uVar104,CONCAT17
                                                  (uVar104,CONCAT16(uVar104,CONCAT15(uVar104,
                                                  CONCAT14(uVar104,CONCAT13(uVar104,CONCAT12(uVar104
                                                  ,CONCAT11(uVar104,uVar104)))))))))))))))));
    auVar147 = vpblendd_avx2(auVar147,auVar148,3);
    auVar147 = vpsllw_avx2(auVar147,7);
    do {
      lStack_180 = lStack_180 + lVar89;
      if ((param_3 & 0xfffffff0) == 0) {
        *puVar91 = (char)((uint)*(byte *)((long)param_1 + lVar89) +
                          (uint)(byte)*param_1 + (uint)(byte)*param_1 * 2 >> 2);
        puVar91[lVar92] =
             (char)((uint)*(byte *)((long)param_1 + lVar89) +
                    (uint)*(byte *)((long)param_1 + lVar89) * 2 + (uint)(byte)*param_1 >> 2);
        if (0 < (int)uVar97) goto code_r0x004625ea;
      }
      else {
        lVar95 = lVar89 + lVar101;
        lVar96 = lVar92 + lVar101 * 2;
        uVar121 = *param_1 << 8 | *param_1 & mmx_ff;
        uVar131 = *(ulong *)((long)param_1 + -lVar101 + lVar95);
        uVar131 = uVar131 << 8 | uVar131 & mmx_ff;
        lVar82 = -lVar101;
        do {
          uVar15 = *(undefined8 *)((long)param_1 + lVar82 + lVar101);
          uVar16 = *(undefined8 *)((long)param_1 + lVar82 + lVar95);
          uVar17 = *(undefined8 *)((long)param_1 + lVar82 + lVar101 + 1);
          uVar18 = *(undefined8 *)((long)param_1 + lVar82 + lVar95 + 1);
          uVar104 = (undefined1)uVar15;
          uVar129 = pavgb((char)uVar131,uVar104);
          uVar105 = (undefined1)((ulong)uVar15 >> 8);
          uVar132 = pavgb((char)(uVar131 >> 8),uVar105);
          uVar106 = (undefined1)((ulong)uVar15 >> 0x10);
          uVar134 = pavgb((char)(uVar131 >> 0x10),uVar106);
          uVar107 = (undefined1)((ulong)uVar15 >> 0x18);
          uVar136 = pavgb((char)(uVar131 >> 0x18),uVar107);
          uVar108 = (undefined1)((ulong)uVar15 >> 0x20);
          uVar138 = pavgb((char)(uVar131 >> 0x20),uVar108);
          uVar109 = (undefined1)((ulong)uVar15 >> 0x28);
          uVar140 = pavgb((char)(uVar131 >> 0x28),uVar109);
          uVar110 = (undefined1)((ulong)uVar15 >> 0x30);
          uVar142 = pavgb((char)(uVar131 >> 0x30),uVar110);
          uVar111 = (undefined1)((ulong)uVar15 >> 0x38);
          uVar144 = pavgb((char)(uVar131 >> 0x38),uVar111);
          uVar112 = pavgb((char)uVar18,uVar104);
          uVar113 = pavgb((char)((ulong)uVar18 >> 8),uVar105);
          uVar114 = pavgb((char)((ulong)uVar18 >> 0x10),uVar106);
          uVar115 = pavgb((char)((ulong)uVar18 >> 0x18),uVar107);
          uVar116 = pavgb((char)((ulong)uVar18 >> 0x20),uVar108);
          uVar117 = pavgb((char)((ulong)uVar18 >> 0x28),uVar109);
          uVar118 = pavgb((char)((ulong)uVar18 >> 0x30),uVar110);
          uVar119 = pavgb((char)((ulong)uVar18 >> 0x38),uVar111);
          uVar130 = pavgb(uVar129,uVar104);
          uVar133 = pavgb(uVar132,uVar105);
          uVar135 = pavgb(uVar134,uVar106);
          uVar137 = pavgb(uVar136,uVar107);
          uVar139 = pavgb(uVar138,uVar108);
          uVar141 = pavgb(uVar140,uVar109);
          uVar143 = pavgb(uVar142,uVar110);
          uVar145 = pavgb(uVar144,uVar111);
          uVar129 = pavgb(uVar112,uVar104);
          uVar132 = pavgb(uVar113,uVar105);
          uVar134 = pavgb(uVar114,uVar106);
          uVar136 = pavgb(uVar115,uVar107);
          uVar138 = pavgb(uVar116,uVar108);
          uVar140 = pavgb(uVar117,uVar109);
          uVar142 = pavgb(uVar118,uVar110);
          uVar144 = pavgb(uVar119,uVar111);
          uVar104 = (undefined1)uVar16;
          uVar120 = pavgb((char)uVar121,uVar104);
          uVar105 = (undefined1)((ulong)uVar16 >> 8);
          uVar122 = pavgb((char)(uVar121 >> 8),uVar105);
          uVar106 = (undefined1)((ulong)uVar16 >> 0x10);
          uVar123 = pavgb((char)(uVar121 >> 0x10),uVar106);
          uVar107 = (undefined1)((ulong)uVar16 >> 0x18);
          uVar124 = pavgb((char)(uVar121 >> 0x18),uVar107);
          uVar108 = (undefined1)((ulong)uVar16 >> 0x20);
          uVar125 = pavgb((char)(uVar121 >> 0x20),uVar108);
          uVar109 = (undefined1)((ulong)uVar16 >> 0x28);
          uVar126 = pavgb((char)(uVar121 >> 0x28),uVar109);
          uVar110 = (undefined1)((ulong)uVar16 >> 0x30);
          uVar127 = pavgb((char)(uVar121 >> 0x30),uVar110);
          uVar111 = (undefined1)((ulong)uVar16 >> 0x38);
          uVar128 = pavgb((char)(uVar121 >> 0x38),uVar111);
          uVar112 = pavgb((char)uVar17,uVar104);
          uVar113 = pavgb((char)((ulong)uVar17 >> 8),uVar105);
          uVar114 = pavgb((char)((ulong)uVar17 >> 0x10),uVar106);
          uVar115 = pavgb((char)((ulong)uVar17 >> 0x18),uVar107);
          uVar116 = pavgb((char)((ulong)uVar17 >> 0x20),uVar108);
          uVar117 = pavgb((char)((ulong)uVar17 >> 0x28),uVar109);
          uVar118 = pavgb((char)((ulong)uVar17 >> 0x30),uVar110);
          uVar119 = pavgb((char)((ulong)uVar17 >> 0x38),uVar111);
          uVar120 = pavgb(uVar120,uVar104);
          uVar122 = pavgb(uVar122,uVar105);
          uVar123 = pavgb(uVar123,uVar106);
          uVar124 = pavgb(uVar124,uVar107);
          uVar125 = pavgb(uVar125,uVar108);
          uVar126 = pavgb(uVar126,uVar109);
          uVar127 = pavgb(uVar127,uVar110);
          uVar128 = pavgb(uVar128,uVar111);
          uVar104 = pavgb(uVar112,uVar104);
          uVar105 = pavgb(uVar113,uVar105);
          uVar106 = pavgb(uVar114,uVar106);
          uVar107 = pavgb(uVar115,uVar107);
          uVar108 = pavgb(uVar116,uVar108);
          uVar109 = pavgb(uVar117,uVar109);
          uVar110 = pavgb(uVar118,uVar110);
          uVar111 = pavgb(uVar119,uVar111);
          *(ulong *)(puVar91 + lVar82 * 2 + lVar101 * 2) =
               CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar136,uVar137),uVar134),
                                                   uVar135),uVar132),uVar133),
                        CONCAT11(uVar129,uVar130));
          *(ulong *)(puVar91 + lVar82 * 2 + lVar101 * 2 + 8) =
               CONCAT17(uVar144,CONCAT16(uVar145,CONCAT15(uVar142,CONCAT14(uVar143,CONCAT13(uVar140,
                                                  CONCAT12(uVar141,CONCAT11(uVar138,uVar139)))))));
          *(ulong *)(puVar91 + lVar82 * 2 + lVar96) =
               CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar107,uVar124),uVar106),
                                                   uVar123),uVar105),uVar122),
                        CONCAT11(uVar104,uVar120));
          *(ulong *)(puVar91 + lVar82 * 2 + lVar96 + 8) =
               CONCAT17(uVar111,CONCAT16(uVar128,CONCAT15(uVar110,CONCAT14(uVar127,CONCAT13(uVar109,
                                                  CONCAT12(uVar126,CONCAT11(uVar108,uVar125)))))));
          lVar82 = lVar82 + 8;
          uVar121 = *(ulong *)((long)param_1 + lVar82 + lVar101 + -1);
          uVar131 = *(ulong *)((long)param_1 + lVar82 + lVar95 + -1);
        } while (lVar82 < 0);
        if ((int)(uVar79 - 1) < (int)uVar97) {
code_r0x004625ea:
          lVar95 = lVar100;
          if ((6 < uVar102) &&
             ((((((((((((((((((((((((((((((((SUB321(auVar147 >> 7,0) & 1) == 0 &&
                                           (SUB321(auVar147 >> 0xf,0) & 1) == 0) &&
                                          (SUB321(auVar147 >> 0x17,0) & 1) == 0) &&
                                         (SUB321(auVar147 >> 0x1f,0) & 1) == 0) &&
                                        (SUB321(auVar147 >> 0x27,0) & 1) == 0) &&
                                       (SUB321(auVar147 >> 0x2f,0) & 1) == 0) &&
                                      (SUB321(auVar147 >> 0x37,0) & 1) == 0) &&
                                     (SUB321(auVar147 >> 0x3f,0) & 1) == 0) &&
                                    (SUB321(auVar147 >> 0x47,0) & 1) == 0) &&
                                   (SUB321(auVar147 >> 0x4f,0) & 1) == 0) &&
                                  (SUB321(auVar147 >> 0x57,0) & 1) == 0) &&
                                 (SUB321(auVar147 >> 0x5f,0) & 1) == 0) &&
                                (SUB321(auVar147 >> 0x67,0) & 1) == 0) &&
                               (SUB321(auVar147 >> 0x6f,0) & 1) == 0) &&
                              (SUB321(auVar147 >> 0x77,0) & 1) == 0) &&
                             SUB321(auVar147 >> 0x7f,0) == '\0') &&
                            (SUB321(auVar147 >> 0x87,0) & 1) == 0) &&
                           (SUB321(auVar147 >> 0x8f,0) & 1) == 0) &&
                          (SUB321(auVar147 >> 0x97,0) & 1) == 0) &&
                         (SUB321(auVar147 >> 0x9f,0) & 1) == 0) &&
                        (SUB321(auVar147 >> 0xa7,0) & 1) == 0) &&
                       (SUB321(auVar147 >> 0xaf,0) & 1) == 0) &&
                      (SUB321(auVar147 >> 0xb7,0) & 1) == 0) && SUB321(auVar147 >> 0xbf,0) == '\0')
                    && (SUB321(auVar147 >> 199,0) & 1) == 0) &&
                   (SUB321(auVar147 >> 0xcf,0) & 1) == 0) && (SUB321(auVar147 >> 0xd7,0) & 1) == 0)
                 && (SUB321(auVar147 >> 0xdf,0) & 1) == 0) && (SUB321(auVar147 >> 0xe7,0) & 1) == 0)
               && (SUB321(auVar147 >> 0xef,0) & 1) == 0) && (SUB321(auVar147 >> 0xf7,0) & 1) == 0)
              && -1 < auVar147[0x1f])) {
            if (uVar102 < 0x1f) {
              uVar131 = 0;
            }
            else {
              uVar131 = 0;
              do {
                auVar148 = vpmovzxbw_avx2(*(undefined1 (*) [16])(puVar103 + (uVar131 - 1)));
                auVar151 = vpmovzxbw_avx2(*(undefined1 (*) [16])(puVar103 + uVar131 + 0xf));
                auVar156 = vpmovzxbw_avx2(*(undefined1 (*) [16])(lVar81 + uVar131 + 0x10));
                auVar157 = vpmovzxbw_avx2(*(undefined1 (*) [16])(lVar81 + uVar131));
                auVar154 = vpmovzxbw_avx2(*(undefined1 (*) [16])(lVar81 + (uVar131 - 1)));
                sVar27 = auVar151._0_2_ + auVar156._0_2_;
                sVar35 = auVar151._2_2_ + auVar156._2_2_;
                sVar37 = auVar151._4_2_ + auVar156._4_2_;
                sVar39 = auVar151._6_2_ + auVar156._6_2_;
                sVar54 = auVar151._8_2_ + auVar156._8_2_;
                sVar56 = auVar151._10_2_ + auVar156._10_2_;
                sVar58 = auVar151._12_2_ + auVar156._12_2_;
                sVar60 = auVar151._14_2_ + auVar156._14_2_;
                sVar62 = auVar151._16_2_ + auVar156._16_2_;
                sVar64 = auVar151._18_2_ + auVar156._18_2_;
                sVar66 = auVar151._20_2_ + auVar156._20_2_;
                sVar68 = auVar151._22_2_ + auVar156._22_2_;
                sVar70 = auVar151._24_2_ + auVar156._24_2_;
                sVar72 = auVar151._26_2_ + auVar156._26_2_;
                sVar74 = auVar151._28_2_ + auVar156._28_2_;
                sVar76 = auVar151._30_2_ + auVar156._30_2_;
                sVar34 = auVar148._0_2_ + auVar157._0_2_;
                sVar36 = auVar148._2_2_ + auVar157._2_2_;
                sVar38 = auVar148._4_2_ + auVar157._4_2_;
                sVar40 = auVar148._6_2_ + auVar157._6_2_;
                sVar55 = auVar148._8_2_ + auVar157._8_2_;
                sVar57 = auVar148._10_2_ + auVar157._10_2_;
                sVar59 = auVar148._12_2_ + auVar157._12_2_;
                sVar61 = auVar148._14_2_ + auVar157._14_2_;
                sVar63 = auVar148._16_2_ + auVar157._16_2_;
                sVar65 = auVar148._18_2_ + auVar157._18_2_;
                sVar67 = auVar148._20_2_ + auVar157._20_2_;
                sVar69 = auVar148._22_2_ + auVar157._22_2_;
                sVar71 = auVar148._24_2_ + auVar157._24_2_;
                sVar73 = auVar148._26_2_ + auVar157._26_2_;
                sVar75 = auVar148._28_2_ + auVar157._28_2_;
                sVar77 = auVar148._30_2_ + auVar157._30_2_;
                auVar155._0_2_ = sVar34 + auVar148._0_2_ * 2;
                auVar155._2_2_ = sVar36 + auVar148._2_2_ * 2;
                auVar155._4_2_ = sVar38 + auVar148._4_2_ * 2;
                auVar155._6_2_ = sVar40 + auVar148._6_2_ * 2;
                auVar155._8_2_ = sVar55 + auVar148._8_2_ * 2;
                auVar155._10_2_ = sVar57 + auVar148._10_2_ * 2;
                auVar155._12_2_ = sVar59 + auVar148._12_2_ * 2;
                auVar155._14_2_ = sVar61 + auVar148._14_2_ * 2;
                auVar155._16_2_ = sVar63 + auVar148._16_2_ * 2;
                auVar155._18_2_ = sVar65 + auVar148._18_2_ * 2;
                auVar155._20_2_ = sVar67 + auVar148._20_2_ * 2;
                auVar155._22_2_ = sVar69 + auVar148._22_2_ * 2;
                auVar155._24_2_ = sVar71 + auVar148._24_2_ * 2;
                auVar155._26_2_ = sVar73 + auVar148._26_2_ * 2;
                auVar155._28_2_ = sVar75 + auVar148._28_2_ * 2;
                auVar155._30_2_ = sVar77 + auVar148._30_2_ * 2;
                auVar43._0_2_ = sVar27 + auVar151._0_2_ * 2;
                auVar43._2_2_ = sVar35 + auVar151._2_2_ * 2;
                auVar43._4_2_ = sVar37 + auVar151._4_2_ * 2;
                auVar43._6_2_ = sVar39 + auVar151._6_2_ * 2;
                auVar43._8_2_ = sVar54 + auVar151._8_2_ * 2;
                auVar43._10_2_ = sVar56 + auVar151._10_2_ * 2;
                auVar43._12_2_ = sVar58 + auVar151._12_2_ * 2;
                auVar43._14_2_ = sVar60 + auVar151._14_2_ * 2;
                auVar43._16_2_ = sVar62 + auVar151._16_2_ * 2;
                auVar43._18_2_ = sVar64 + auVar151._18_2_ * 2;
                auVar43._20_2_ = sVar66 + auVar151._20_2_ * 2;
                auVar43._22_2_ = sVar68 + auVar151._22_2_ * 2;
                auVar43._24_2_ = sVar70 + auVar151._24_2_ * 2;
                auVar43._26_2_ = sVar72 + auVar151._26_2_ * 2;
                auVar43._28_2_ = sVar74 + auVar151._28_2_ * 2;
                auVar43._30_2_ = sVar76 + auVar151._30_2_ * 2;
                auVar44._0_2_ = sVar34 + auVar157._0_2_ * 2;
                auVar44._2_2_ = sVar36 + auVar157._2_2_ * 2;
                auVar44._4_2_ = sVar38 + auVar157._4_2_ * 2;
                auVar44._6_2_ = sVar40 + auVar157._6_2_ * 2;
                auVar44._8_2_ = sVar55 + auVar157._8_2_ * 2;
                auVar44._10_2_ = sVar57 + auVar157._10_2_ * 2;
                auVar44._12_2_ = sVar59 + auVar157._12_2_ * 2;
                auVar44._14_2_ = sVar61 + auVar157._14_2_ * 2;
                auVar44._16_2_ = sVar63 + auVar157._16_2_ * 2;
                auVar44._18_2_ = sVar65 + auVar157._18_2_ * 2;
                auVar44._20_2_ = sVar67 + auVar157._20_2_ * 2;
                auVar44._22_2_ = sVar69 + auVar157._22_2_ * 2;
                auVar44._24_2_ = sVar71 + auVar157._24_2_ * 2;
                auVar44._26_2_ = sVar73 + auVar157._26_2_ * 2;
                auVar44._28_2_ = sVar75 + auVar157._28_2_ * 2;
                auVar44._30_2_ = sVar77 + auVar157._30_2_ * 2;
                auVar45._0_2_ = sVar27 + auVar156._0_2_ * 2;
                auVar45._2_2_ = sVar35 + auVar156._2_2_ * 2;
                auVar45._4_2_ = sVar37 + auVar156._4_2_ * 2;
                auVar45._6_2_ = sVar39 + auVar156._6_2_ * 2;
                auVar45._8_2_ = sVar54 + auVar156._8_2_ * 2;
                auVar45._10_2_ = sVar56 + auVar156._10_2_ * 2;
                auVar45._12_2_ = sVar58 + auVar156._12_2_ * 2;
                auVar45._14_2_ = sVar60 + auVar156._14_2_ * 2;
                auVar45._16_2_ = sVar62 + auVar156._16_2_ * 2;
                auVar45._18_2_ = sVar64 + auVar156._18_2_ * 2;
                auVar45._20_2_ = sVar66 + auVar156._20_2_ * 2;
                auVar45._22_2_ = sVar68 + auVar156._22_2_ * 2;
                auVar45._24_2_ = sVar70 + auVar156._24_2_ * 2;
                auVar45._26_2_ = sVar72 + auVar156._26_2_ * 2;
                auVar45._28_2_ = sVar74 + auVar156._28_2_ * 2;
                auVar45._30_2_ = sVar76 + auVar156._30_2_ * 2;
                auVar156 = vpmovzxbw_avx2(*(undefined1 (*) [16])(puVar103 + uVar131));
                auVar157 = vpmovzxbw_avx2(*(undefined1 (*) [16])(puVar103 + uVar131 + 0x10));
                auVar151 = vpsrlw_avx2(auVar45,2);
                auVar148 = vpsrlw_avx2(auVar44,2);
                auVar153 = vpsrlw_avx2(auVar43,2);
                auVar155 = vpsrlw_avx2(auVar155,2);
                auVar148 = vpackuswb_avx2(auVar148,auVar151);
                auVar158 = vpmovzxbw_avx2(*(undefined1 (*) [16])(lVar81 + uVar131 + 0xf));
                auVar151 = vpackuswb_avx2(auVar155,auVar153);
                auVar46._0_2_ = auVar154._0_2_ * 3 + auVar156._0_2_;
                auVar46._2_2_ = auVar154._2_2_ * 3 + auVar156._2_2_;
                auVar46._4_2_ = auVar154._4_2_ * 3 + auVar156._4_2_;
                auVar46._6_2_ = auVar154._6_2_ * 3 + auVar156._6_2_;
                auVar46._8_2_ = auVar154._8_2_ * 3 + auVar156._8_2_;
                auVar46._10_2_ = auVar154._10_2_ * 3 + auVar156._10_2_;
                auVar46._12_2_ = auVar154._12_2_ * 3 + auVar156._12_2_;
                auVar46._14_2_ = auVar154._14_2_ * 3 + auVar156._14_2_;
                auVar46._16_2_ = auVar154._16_2_ * 3 + auVar156._16_2_;
                auVar46._18_2_ = auVar154._18_2_ * 3 + auVar156._18_2_;
                auVar46._20_2_ = auVar154._20_2_ * 3 + auVar156._20_2_;
                auVar46._22_2_ = auVar154._22_2_ * 3 + auVar156._22_2_;
                auVar46._24_2_ = auVar154._24_2_ * 3 + auVar156._24_2_;
                auVar46._26_2_ = auVar154._26_2_ * 3 + auVar156._26_2_;
                auVar46._28_2_ = auVar154._28_2_ * 3 + auVar156._28_2_;
                auVar46._30_2_ = auVar154._30_2_ * 3 + auVar156._30_2_;
                auVar47._0_2_ = auVar158._0_2_ * 3 + auVar157._0_2_;
                auVar47._2_2_ = auVar158._2_2_ * 3 + auVar157._2_2_;
                auVar47._4_2_ = auVar158._4_2_ * 3 + auVar157._4_2_;
                auVar47._6_2_ = auVar158._6_2_ * 3 + auVar157._6_2_;
                auVar47._8_2_ = auVar158._8_2_ * 3 + auVar157._8_2_;
                auVar47._10_2_ = auVar158._10_2_ * 3 + auVar157._10_2_;
                auVar47._12_2_ = auVar158._12_2_ * 3 + auVar157._12_2_;
                auVar47._14_2_ = auVar158._14_2_ * 3 + auVar157._14_2_;
                auVar47._16_2_ = auVar158._16_2_ * 3 + auVar157._16_2_;
                auVar47._18_2_ = auVar158._18_2_ * 3 + auVar157._18_2_;
                auVar47._20_2_ = auVar158._20_2_ * 3 + auVar157._20_2_;
                auVar47._22_2_ = auVar158._22_2_ * 3 + auVar157._22_2_;
                auVar47._24_2_ = auVar158._24_2_ * 3 + auVar157._24_2_;
                auVar47._26_2_ = auVar158._26_2_ * 3 + auVar157._26_2_;
                auVar47._28_2_ = auVar158._28_2_ * 3 + auVar157._28_2_;
                auVar47._30_2_ = auVar158._30_2_ * 3 + auVar157._30_2_;
                auVar157 = vpsrlw_avx2(auVar46,2);
                auVar156 = vpsrlw_avx2(auVar47,2);
                auVar156 = vpackuswb_avx2(auVar157,auVar156);
                auVar157 = vpunpcklbw_avx2(auVar156,auVar148);
                auVar148 = vpunpckhbw_avx2(auVar156,auVar148);
                *(undefined1 (*) [32])(puVar93 + uVar131 * 2 + 0x20) = auVar148;
                *(undefined1 (*) [32])(puVar93 + uVar131 * 2) = auVar157;
                auVar148 = vpmovzxbw_avx2(*(undefined1 (*) [16])(puVar103 + uVar131));
                auVar156 = vpmovzxbw_avx2(*(undefined1 (*) [16])(puVar103 + uVar131 + 0x10));
                auVar157 = vpmovzxbw_avx2(*(undefined1 (*) [16])(lVar81 + uVar131 + 0xf));
                auVar154 = vpmovzxbw_avx2(*(undefined1 (*) [16])(lVar81 + (uVar131 - 1)));
                auVar49._0_2_ = auVar156._0_2_ * 3 + auVar157._0_2_;
                auVar49._2_2_ = auVar156._2_2_ * 3 + auVar157._2_2_;
                auVar49._4_2_ = auVar156._4_2_ * 3 + auVar157._4_2_;
                auVar49._6_2_ = auVar156._6_2_ * 3 + auVar157._6_2_;
                auVar49._8_2_ = auVar156._8_2_ * 3 + auVar157._8_2_;
                auVar49._10_2_ = auVar156._10_2_ * 3 + auVar157._10_2_;
                auVar49._12_2_ = auVar156._12_2_ * 3 + auVar157._12_2_;
                auVar49._14_2_ = auVar156._14_2_ * 3 + auVar157._14_2_;
                auVar49._16_2_ = auVar156._16_2_ * 3 + auVar157._16_2_;
                auVar49._18_2_ = auVar156._18_2_ * 3 + auVar157._18_2_;
                auVar49._20_2_ = auVar156._20_2_ * 3 + auVar157._20_2_;
                auVar49._22_2_ = auVar156._22_2_ * 3 + auVar157._22_2_;
                auVar49._24_2_ = auVar156._24_2_ * 3 + auVar157._24_2_;
                auVar49._26_2_ = auVar156._26_2_ * 3 + auVar157._26_2_;
                auVar49._28_2_ = auVar156._28_2_ * 3 + auVar157._28_2_;
                auVar49._30_2_ = auVar156._30_2_ * 3 + auVar157._30_2_;
                auVar48._0_2_ = auVar148._0_2_ * 3 + auVar154._0_2_;
                auVar48._2_2_ = auVar148._2_2_ * 3 + auVar154._2_2_;
                auVar48._4_2_ = auVar148._4_2_ * 3 + auVar154._4_2_;
                auVar48._6_2_ = auVar148._6_2_ * 3 + auVar154._6_2_;
                auVar48._8_2_ = auVar148._8_2_ * 3 + auVar154._8_2_;
                auVar48._10_2_ = auVar148._10_2_ * 3 + auVar154._10_2_;
                auVar48._12_2_ = auVar148._12_2_ * 3 + auVar154._12_2_;
                auVar48._14_2_ = auVar148._14_2_ * 3 + auVar154._14_2_;
                auVar48._16_2_ = auVar148._16_2_ * 3 + auVar154._16_2_;
                auVar48._18_2_ = auVar148._18_2_ * 3 + auVar154._18_2_;
                auVar48._20_2_ = auVar148._20_2_ * 3 + auVar154._20_2_;
                auVar48._22_2_ = auVar148._22_2_ * 3 + auVar154._22_2_;
                auVar48._24_2_ = auVar148._24_2_ * 3 + auVar154._24_2_;
                auVar48._26_2_ = auVar148._26_2_ * 3 + auVar154._26_2_;
                auVar48._28_2_ = auVar148._28_2_ * 3 + auVar154._28_2_;
                auVar48._30_2_ = auVar148._30_2_ * 3 + auVar154._30_2_;
                auVar156 = vpsrlw_avx2(auVar49,2);
                auVar148 = vpsrlw_avx2(auVar48,2);
                auVar148 = vpackuswb_avx2(auVar148,auVar156);
                auVar156 = vpunpcklbw_avx2(auVar151,auVar148);
                auVar148 = vpunpckhbw_avx2(auVar151,auVar148);
                *(undefined1 (*) [32])(puVar85 + uVar131 * 2 + 0x20) = auVar148;
                *(undefined1 (*) [32])(puVar85 + uVar131 * 2) = auVar156;
                uVar131 = uVar131 + 0x20;
              } while (uVar94 != uVar131);
              if (uVar84 == uVar94) goto code_r0x00462430;
              uVar131 = uVar94;
              lVar95 = uVar94 + lVar100;
              if ((uVar84 & 0x18) == 0) goto code_r0x00462807;
            }
            do {
              auVar42._8_8_ = 0;
              auVar42._0_8_ = *(ulong *)(puVar103 + (uVar131 - 1));
              auVar41 = vpmovzxbw_avx(auVar42);
              auVar19._8_8_ = 0;
              auVar19._0_8_ = *(ulong *)(lVar81 + uVar131);
              auVar146 = vpmovzxbw_avx(auVar19);
              auVar20._8_8_ = 0;
              auVar20._0_8_ = *(ulong *)(lVar81 + (uVar131 - 1));
              auVar152 = vpmovzxbw_avx(auVar20);
              sVar27 = auVar41._0_2_ + auVar146._0_2_;
              sVar34 = auVar41._2_2_ + auVar146._2_2_;
              sVar35 = auVar41._4_2_ + auVar146._4_2_;
              sVar36 = auVar41._6_2_ + auVar146._6_2_;
              sVar37 = auVar41._8_2_ + auVar146._8_2_;
              sVar38 = auVar41._10_2_ + auVar146._10_2_;
              sVar39 = auVar41._12_2_ + auVar146._12_2_;
              sVar40 = auVar41._14_2_ + auVar146._14_2_;
              auVar28._0_2_ = sVar27 + auVar41._0_2_ * 2;
              auVar28._2_2_ = sVar34 + auVar41._2_2_ * 2;
              auVar28._4_2_ = sVar35 + auVar41._4_2_ * 2;
              auVar28._6_2_ = sVar36 + auVar41._6_2_ * 2;
              auVar28._8_2_ = sVar37 + auVar41._8_2_ * 2;
              auVar28._10_2_ = sVar38 + auVar41._10_2_ * 2;
              auVar28._12_2_ = sVar39 + auVar41._12_2_ * 2;
              auVar28._14_2_ = sVar40 + auVar41._14_2_ * 2;
              auVar29._0_2_ = sVar27 + auVar146._0_2_ * 2;
              auVar29._2_2_ = sVar34 + auVar146._2_2_ * 2;
              auVar29._4_2_ = sVar35 + auVar146._4_2_ * 2;
              auVar29._6_2_ = sVar36 + auVar146._6_2_ * 2;
              auVar29._8_2_ = sVar37 + auVar146._8_2_ * 2;
              auVar29._10_2_ = sVar38 + auVar146._10_2_ * 2;
              auVar29._12_2_ = sVar39 + auVar146._12_2_ * 2;
              auVar29._14_2_ = sVar40 + auVar146._14_2_ * 2;
              auVar21._8_8_ = 0;
              auVar21._0_8_ = *(ulong *)(puVar103 + uVar131);
              auVar41 = vpmovzxbw_avx(auVar21);
              auVar146 = vpsrlw_avx(auVar29,2);
              auVar150 = vpsrlw_avx(auVar28,2);
              auVar30._0_2_ = auVar152._0_2_ * 3 + auVar41._0_2_;
              auVar30._2_2_ = auVar152._2_2_ * 3 + auVar41._2_2_;
              auVar30._4_2_ = auVar152._4_2_ * 3 + auVar41._4_2_;
              auVar30._6_2_ = auVar152._6_2_ * 3 + auVar41._6_2_;
              auVar30._8_2_ = auVar152._8_2_ * 3 + auVar41._8_2_;
              auVar30._10_2_ = auVar152._10_2_ * 3 + auVar41._10_2_;
              auVar30._12_2_ = auVar152._12_2_ * 3 + auVar41._12_2_;
              auVar30._14_2_ = auVar152._14_2_ * 3 + auVar41._14_2_;
              auVar152 = vpsrlw_avx(auVar30,2);
              auVar41 = vpunpckhwd_avx(auVar152,auVar146);
              auVar146 = vpunpcklwd_avx(auVar152,auVar146);
              auVar41 = vpackuswb_avx(auVar146,auVar41);
              *(undefined1 (*) [16])(puVar93 + uVar131 * 2) = auVar41;
              auVar22._8_8_ = 0;
              auVar22._0_8_ = *(ulong *)(puVar103 + uVar131);
              auVar41 = vpmovzxbw_avx(auVar22);
              auVar23._8_8_ = 0;
              auVar23._0_8_ = *(ulong *)(lVar81 + (uVar131 - 1));
              auVar146 = vpmovzxbw_avx(auVar23);
              auVar31._0_2_ = auVar41._0_2_ * 3 + auVar146._0_2_;
              auVar31._2_2_ = auVar41._2_2_ * 3 + auVar146._2_2_;
              auVar31._4_2_ = auVar41._4_2_ * 3 + auVar146._4_2_;
              auVar31._6_2_ = auVar41._6_2_ * 3 + auVar146._6_2_;
              auVar31._8_2_ = auVar41._8_2_ * 3 + auVar146._8_2_;
              auVar31._10_2_ = auVar41._10_2_ * 3 + auVar146._10_2_;
              auVar31._12_2_ = auVar41._12_2_ * 3 + auVar146._12_2_;
              auVar31._14_2_ = auVar41._14_2_ * 3 + auVar146._14_2_;
              auVar146 = vpsrlw_avx(auVar31,2);
              auVar41 = vpunpckhwd_avx(auVar150,auVar146);
              auVar146 = vpunpcklwd_avx(auVar150,auVar146);
              auVar41 = vpackuswb_avx(auVar146,auVar41);
              *(undefined1 (*) [16])(puVar85 + uVar131 * 2) = auVar41;
              uVar131 = uVar131 + 8;
            } while (uVar87 != uVar131);
            lVar95 = uVar87 + lVar100;
            if (uVar84 == uVar87) goto code_r0x00462430;
          }
code_r0x00462807:
          lVar96 = 0;
          do {
            bVar26 = *(byte *)(lVar88 + lVar96 + lVar95 + -1);
            puStack_1a8[lVar96 * 2 + lVar95 * 2 + -1] =
                 (char)((uint)*(byte *)(lStack_180 + lVar96 + lVar95) +
                        (uint)bVar26 + (uint)bVar26 * 2 >> 2);
            bVar26 = *(byte *)(lStack_180 + lVar96 + lVar95);
            puStack_1a0[lVar96 * 2 + lVar95 * 2] =
                 (char)((uint)bVar26 + (uint)bVar26 * 2 +
                        (uint)*(byte *)(lVar88 + lVar96 + lVar95 + -1) >> 2);
            bVar26 = *(byte *)(lStack_180 + lVar96 + lVar95 + -1);
            puStack_1a0[lVar96 * 2 + lVar95 * 2 + -1] =
                 (char)((uint)bVar26 + (uint)bVar26 * 2 + (uint)*(byte *)(lVar88 + lVar96 + lVar95)
                       >> 2);
            bVar26 = *(byte *)(lVar88 + lVar96 + lVar95);
            puStack_1a8[lVar96 * 2 + lVar95 * 2] =
                 (char)((uint)*(byte *)(lStack_180 + lVar96 + lVar95 + -1) +
                        (uint)bVar26 + (uint)bVar26 * 2 >> 2);
            lVar96 = lVar96 + 1;
          } while (uVar97 - (int)lVar95 != (int)lVar96);
        }
      }
code_r0x00462430:
      iVar99 = iVar99 + 1;
      puVar91[lVar2] =
           (char)((uint)*(byte *)((long)param_1 + (long)(int)(param_5 + uVar97)) +
                  (uint)*(byte *)((long)param_1 + lVar80) +
                  (uint)*(byte *)((long)param_1 + lVar80) * 2 >> 2);
      bVar26 = *(byte *)((long)param_1 + (long)(int)(param_5 + uVar97));
      pbVar1 = (byte *)((long)param_1 + lVar80);
      param_1 = (ulong *)((long)param_1 + lVar89);
      puVar103 = puVar103 + lVar89;
      lVar81 = lVar81 + lVar89;
      lVar88 = lVar88 + lVar89;
      puVar91[(int)lVar2 + param_6] = (char)((uint)bVar26 + (uint)bVar26 * 2 + (uint)*pbVar1 >> 2);
      puStack_1a0 = puStack_1a0 + lVar90;
      puStack_1a8 = puStack_1a8 + lVar90;
      puVar91 = puVar91 + lVar90;
      puVar93 = puVar93 + lVar90;
      puVar85 = puVar85 + lVar90;
    } while (iVar99 != param_4);
  }
  *puVar91 = (char)*param_1;
  if ((int)uVar78 < 2) goto code_r0x00462914;
  if ((uVar78 < 9) ||
     ((puVar91 + 1 < (undefined1 *)((long)param_1 + (param_3 & 0xffffffff)) &&
      (param_1 < puVar91 + uVar98 * 2 + 1)))) {
    uVar84 = 0;
  }
  else {
    if (uVar78 < 0x21) {
      uVar87 = 0;
    }
    else {
      uVar87 = 0;
      uVar84 = (ulong)(uVar97 & 0x7fffffe0);
      do {
        auVar147 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87));
        auVar148 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87 + 0x10));
        auVar151 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87 + 0x11));
        auVar156 = vpmovzxbw_avx2(*(undefined1 (*) [16])((long)param_1 + uVar87 + 1));
        sVar27 = auVar147._0_2_ + auVar156._0_2_;
        sVar35 = auVar147._2_2_ + auVar156._2_2_;
        sVar37 = auVar147._4_2_ + auVar156._4_2_;
        sVar39 = auVar147._6_2_ + auVar156._6_2_;
        sVar54 = auVar147._8_2_ + auVar156._8_2_;
        sVar56 = auVar147._10_2_ + auVar156._10_2_;
        sVar58 = auVar147._12_2_ + auVar156._12_2_;
        sVar60 = auVar147._14_2_ + auVar156._14_2_;
        sVar62 = auVar147._16_2_ + auVar156._16_2_;
        sVar64 = auVar147._18_2_ + auVar156._18_2_;
        sVar66 = auVar147._20_2_ + auVar156._20_2_;
        sVar68 = auVar147._22_2_ + auVar156._22_2_;
        sVar70 = auVar147._24_2_ + auVar156._24_2_;
        sVar72 = auVar147._26_2_ + auVar156._26_2_;
        sVar74 = auVar147._28_2_ + auVar156._28_2_;
        sVar76 = auVar147._30_2_ + auVar156._30_2_;
        sVar34 = auVar148._0_2_ + auVar151._0_2_;
        sVar36 = auVar148._2_2_ + auVar151._2_2_;
        sVar38 = auVar148._4_2_ + auVar151._4_2_;
        sVar40 = auVar148._6_2_ + auVar151._6_2_;
        sVar55 = auVar148._8_2_ + auVar151._8_2_;
        sVar57 = auVar148._10_2_ + auVar151._10_2_;
        sVar59 = auVar148._12_2_ + auVar151._12_2_;
        sVar61 = auVar148._14_2_ + auVar151._14_2_;
        sVar63 = auVar148._16_2_ + auVar151._16_2_;
        sVar65 = auVar148._18_2_ + auVar151._18_2_;
        sVar67 = auVar148._20_2_ + auVar151._20_2_;
        sVar69 = auVar148._22_2_ + auVar151._22_2_;
        sVar71 = auVar148._24_2_ + auVar151._24_2_;
        sVar73 = auVar148._26_2_ + auVar151._26_2_;
        sVar75 = auVar148._28_2_ + auVar151._28_2_;
        sVar77 = auVar148._30_2_ + auVar151._30_2_;
        auVar50._0_2_ = sVar27 + auVar147._0_2_ * 2;
        auVar50._2_2_ = sVar35 + auVar147._2_2_ * 2;
        auVar50._4_2_ = sVar37 + auVar147._4_2_ * 2;
        auVar50._6_2_ = sVar39 + auVar147._6_2_ * 2;
        auVar50._8_2_ = sVar54 + auVar147._8_2_ * 2;
        auVar50._10_2_ = sVar56 + auVar147._10_2_ * 2;
        auVar50._12_2_ = sVar58 + auVar147._12_2_ * 2;
        auVar50._14_2_ = sVar60 + auVar147._14_2_ * 2;
        auVar50._16_2_ = sVar62 + auVar147._16_2_ * 2;
        auVar50._18_2_ = sVar64 + auVar147._18_2_ * 2;
        auVar50._20_2_ = sVar66 + auVar147._20_2_ * 2;
        auVar50._22_2_ = sVar68 + auVar147._22_2_ * 2;
        auVar50._24_2_ = sVar70 + auVar147._24_2_ * 2;
        auVar50._26_2_ = sVar72 + auVar147._26_2_ * 2;
        auVar50._28_2_ = sVar74 + auVar147._28_2_ * 2;
        auVar50._30_2_ = sVar76 + auVar147._30_2_ * 2;
        auVar51._0_2_ = sVar34 + auVar148._0_2_ * 2;
        auVar51._2_2_ = sVar36 + auVar148._2_2_ * 2;
        auVar51._4_2_ = sVar38 + auVar148._4_2_ * 2;
        auVar51._6_2_ = sVar40 + auVar148._6_2_ * 2;
        auVar51._8_2_ = sVar55 + auVar148._8_2_ * 2;
        auVar51._10_2_ = sVar57 + auVar148._10_2_ * 2;
        auVar51._12_2_ = sVar59 + auVar148._12_2_ * 2;
        auVar51._14_2_ = sVar61 + auVar148._14_2_ * 2;
        auVar51._16_2_ = sVar63 + auVar148._16_2_ * 2;
        auVar51._18_2_ = sVar65 + auVar148._18_2_ * 2;
        auVar51._20_2_ = sVar67 + auVar148._20_2_ * 2;
        auVar51._22_2_ = sVar69 + auVar148._22_2_ * 2;
        auVar51._24_2_ = sVar71 + auVar148._24_2_ * 2;
        auVar51._26_2_ = sVar73 + auVar148._26_2_ * 2;
        auVar51._28_2_ = sVar75 + auVar148._28_2_ * 2;
        auVar51._30_2_ = sVar77 + auVar148._30_2_ * 2;
        auVar52._0_2_ = sVar27 + auVar156._0_2_ * 2;
        auVar52._2_2_ = sVar35 + auVar156._2_2_ * 2;
        auVar52._4_2_ = sVar37 + auVar156._4_2_ * 2;
        auVar52._6_2_ = sVar39 + auVar156._6_2_ * 2;
        auVar52._8_2_ = sVar54 + auVar156._8_2_ * 2;
        auVar52._10_2_ = sVar56 + auVar156._10_2_ * 2;
        auVar52._12_2_ = sVar58 + auVar156._12_2_ * 2;
        auVar52._14_2_ = sVar60 + auVar156._14_2_ * 2;
        auVar52._16_2_ = sVar62 + auVar156._16_2_ * 2;
        auVar52._18_2_ = sVar64 + auVar156._18_2_ * 2;
        auVar52._20_2_ = sVar66 + auVar156._20_2_ * 2;
        auVar52._22_2_ = sVar68 + auVar156._22_2_ * 2;
        auVar52._24_2_ = sVar70 + auVar156._24_2_ * 2;
        auVar52._26_2_ = sVar72 + auVar156._26_2_ * 2;
        auVar52._28_2_ = sVar74 + auVar156._28_2_ * 2;
        auVar52._30_2_ = sVar76 + auVar156._30_2_ * 2;
        auVar53._0_2_ = sVar34 + auVar151._0_2_ * 2;
        auVar53._2_2_ = sVar36 + auVar151._2_2_ * 2;
        auVar53._4_2_ = sVar38 + auVar151._4_2_ * 2;
        auVar53._6_2_ = sVar40 + auVar151._6_2_ * 2;
        auVar53._8_2_ = sVar55 + auVar151._8_2_ * 2;
        auVar53._10_2_ = sVar57 + auVar151._10_2_ * 2;
        auVar53._12_2_ = sVar59 + auVar151._12_2_ * 2;
        auVar53._14_2_ = sVar61 + auVar151._14_2_ * 2;
        auVar53._16_2_ = sVar63 + auVar151._16_2_ * 2;
        auVar53._18_2_ = sVar65 + auVar151._18_2_ * 2;
        auVar53._20_2_ = sVar67 + auVar151._20_2_ * 2;
        auVar53._22_2_ = sVar69 + auVar151._22_2_ * 2;
        auVar53._24_2_ = sVar71 + auVar151._24_2_ * 2;
        auVar53._26_2_ = sVar73 + auVar151._26_2_ * 2;
        auVar53._28_2_ = sVar75 + auVar151._28_2_ * 2;
        auVar53._30_2_ = sVar77 + auVar151._30_2_ * 2;
        auVar147 = vpsrlw_avx2(auVar51,2);
        auVar156 = vpsrlw_avx2(auVar50,2);
        auVar151 = vpsrlw_avx2(auVar53,2);
        auVar148 = vpsrlw_avx2(auVar52,2);
        auVar147 = vpackuswb_avx2(auVar156,auVar147);
        auVar148 = vpackuswb_avx2(auVar148,auVar151);
        auVar151 = vpunpcklbw_avx2(auVar147,auVar148);
        auVar147 = vpunpckhbw_avx2(auVar147,auVar148);
        *(undefined1 (*) [32])(puVar91 + uVar87 * 2 + 0x21) = auVar147;
        *(undefined1 (*) [32])(puVar91 + uVar87 * 2 + 1) = auVar151;
        uVar87 = uVar87 + 0x20;
      } while (uVar84 != uVar87);
      if ((uVar97 & 0x7fffffe0) == uVar97) goto code_r0x00462914;
      uVar87 = uVar84;
      if ((uVar97 & 0x18) == 0) goto code_r0x004628e0;
    }
    uVar84 = (ulong)(uVar97 & 0x7ffffff8);
    do {
      auVar24._8_8_ = 0;
      auVar24._0_8_ = *(ulong *)((long)param_1 + uVar87);
      auVar41 = vpmovzxbw_avx(auVar24);
      auVar25._8_8_ = 0;
      auVar25._0_8_ = *(ulong *)((long)param_1 + uVar87 + 1);
      auVar146 = vpmovzxbw_avx(auVar25);
      sVar27 = auVar41._0_2_ + auVar146._0_2_;
      sVar34 = auVar41._2_2_ + auVar146._2_2_;
      sVar35 = auVar41._4_2_ + auVar146._4_2_;
      sVar36 = auVar41._6_2_ + auVar146._6_2_;
      sVar37 = auVar41._8_2_ + auVar146._8_2_;
      sVar38 = auVar41._10_2_ + auVar146._10_2_;
      sVar39 = auVar41._12_2_ + auVar146._12_2_;
      sVar40 = auVar41._14_2_ + auVar146._14_2_;
      auVar32._0_2_ = sVar27 + auVar41._0_2_ * 2;
      auVar32._2_2_ = sVar34 + auVar41._2_2_ * 2;
      auVar32._4_2_ = sVar35 + auVar41._4_2_ * 2;
      auVar32._6_2_ = sVar36 + auVar41._6_2_ * 2;
      auVar32._8_2_ = sVar37 + auVar41._8_2_ * 2;
      auVar32._10_2_ = sVar38 + auVar41._10_2_ * 2;
      auVar32._12_2_ = sVar39 + auVar41._12_2_ * 2;
      auVar32._14_2_ = sVar40 + auVar41._14_2_ * 2;
      auVar33._0_2_ = sVar27 + auVar146._0_2_ * 2;
      auVar33._2_2_ = sVar34 + auVar146._2_2_ * 2;
      auVar33._4_2_ = sVar35 + auVar146._4_2_ * 2;
      auVar33._6_2_ = sVar36 + auVar146._6_2_ * 2;
      auVar33._8_2_ = sVar37 + auVar146._8_2_ * 2;
      auVar33._10_2_ = sVar38 + auVar146._10_2_ * 2;
      auVar33._12_2_ = sVar39 + auVar146._12_2_ * 2;
      auVar33._14_2_ = sVar40 + auVar146._14_2_ * 2;
      auVar152 = vpsrlw_avx(auVar32,2);
      auVar146 = vpsrlw_avx(auVar33,2);
      auVar41 = vpunpckhwd_avx(auVar152,auVar146);
      auVar146 = vpunpcklwd_avx(auVar152,auVar146);
      auVar41 = vpackuswb_avx(auVar146,auVar41);
      *(undefined1 (*) [16])(puVar91 + uVar87 * 2 + 1) = auVar41;
      uVar87 = uVar87 + 8;
    } while (uVar84 != uVar87);
    if ((uVar97 & 0x7ffffff8) == uVar97) goto code_r0x00462914;
  }
code_r0x004628e0:
  do {
    puVar91[uVar84 * 2 + 1] =
         (char)((uint)*(byte *)((long)param_1 + uVar84 + 1) +
                (uint)*(byte *)((long)param_1 + uVar84) +
                (uint)*(byte *)((long)param_1 + uVar84) * 2 >> 2);
    bVar26 = *(byte *)((long)param_1 + uVar84 + 1);
    puVar91[uVar84 * 2 + 2] =
         (char)((uint)bVar26 + (uint)bVar26 * 2 + (uint)*(byte *)((long)param_1 + uVar84) >> 2);
    uVar84 = uVar84 + 1;
  } while (uVar98 != uVar84);
code_r0x00462914:
  puVar91[lVar2] = *(undefined1 *)((long)param_1 + lVar80);
  return;
}

