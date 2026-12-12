/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar2x_c(byte *param_1,byte *param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  short sVar16;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  short sVar44;
  short sVar46;
  short sVar48;
  short sVar50;
  short sVar52;
  short sVar54;
  short sVar56;
  short sVar58;
  short sVar60;
  short sVar62;
  short sVar64;
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  short sVar45;
  short sVar47;
  short sVar49;
  short sVar51;
  short sVar53;
  short sVar55;
  short sVar57;
  short sVar59;
  short sVar61;
  short sVar63;
  short sVar65;
  short sVar66;
  short sVar67;
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  long lVar68;
  int iVar69;
  int iVar70;
  ulong uVar71;
  long lVar72;
  byte *pbVar73;
  long lVar74;
  byte *pbVar75;
  undefined7 uVar77;
  byte *pbVar76;
  long lVar78;
  undefined1 auVar88 [16];
  long lVar79;
  byte *pbVar80;
  ulong uVar81;
  byte *pbVar82;
  uint uVar83;
  uint uVar84;
  long lVar86;
  byte *pbVar87;
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 uVar91;
  undefined1 auVar92 [32];
  undefined1 auVar93 [32];
  undefined1 auVar94 [32];
  undefined1 auVar95 [16];
  undefined1 auVar96 [32];
  undefined1 auVar97 [32];
  undefined1 auVar98 [32];
  undefined1 auVar99 [16];
  undefined1 auVar100 [32];
  undefined1 auVar101 [16];
  undefined1 auVar102 [32];
  ulong uVar85;
  
  uVar83 = param_3 - 1;
  uVar85 = (ulong)uVar83;
  *param_2 = *param_1;
  if (1 < (int)param_3) {
    if (param_3 < 9) {
      uVar71 = 0;
    }
    else if ((param_2 + 1 < param_1 + param_3) && (param_1 < param_2 + uVar85 * 2 + 1)) {
      uVar71 = 0;
    }
    else {
      if (param_3 < 0x21) {
        uVar81 = 0;
      }
      else {
        uVar81 = 0;
        uVar71 = (ulong)(uVar83 & 0x7fffffe0);
        do {
          auVar90 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81));
          auVar94 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 0x10));
          auVar100 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 0x11));
          auVar98 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 1));
          sVar16 = auVar90._0_2_ + auVar98._0_2_;
          sVar24 = auVar90._2_2_ + auVar98._2_2_;
          sVar26 = auVar90._4_2_ + auVar98._4_2_;
          sVar28 = auVar90._6_2_ + auVar98._6_2_;
          sVar44 = auVar90._8_2_ + auVar98._8_2_;
          sVar46 = auVar90._10_2_ + auVar98._10_2_;
          sVar48 = auVar90._12_2_ + auVar98._12_2_;
          sVar50 = auVar90._14_2_ + auVar98._14_2_;
          sVar52 = auVar90._16_2_ + auVar98._16_2_;
          sVar54 = auVar90._18_2_ + auVar98._18_2_;
          sVar56 = auVar90._20_2_ + auVar98._20_2_;
          sVar58 = auVar90._22_2_ + auVar98._22_2_;
          sVar60 = auVar90._24_2_ + auVar98._24_2_;
          sVar62 = auVar90._26_2_ + auVar98._26_2_;
          sVar64 = auVar90._28_2_ + auVar98._28_2_;
          sVar66 = auVar90._30_2_ + auVar98._30_2_;
          sVar23 = auVar94._0_2_ + auVar100._0_2_;
          sVar25 = auVar94._2_2_ + auVar100._2_2_;
          sVar27 = auVar94._4_2_ + auVar100._4_2_;
          sVar29 = auVar94._6_2_ + auVar100._6_2_;
          sVar45 = auVar94._8_2_ + auVar100._8_2_;
          sVar47 = auVar94._10_2_ + auVar100._10_2_;
          sVar49 = auVar94._12_2_ + auVar100._12_2_;
          sVar51 = auVar94._14_2_ + auVar100._14_2_;
          sVar53 = auVar94._16_2_ + auVar100._16_2_;
          sVar55 = auVar94._18_2_ + auVar100._18_2_;
          sVar57 = auVar94._20_2_ + auVar100._20_2_;
          sVar59 = auVar94._22_2_ + auVar100._22_2_;
          sVar61 = auVar94._24_2_ + auVar100._24_2_;
          sVar63 = auVar94._26_2_ + auVar100._26_2_;
          sVar65 = auVar94._28_2_ + auVar100._28_2_;
          sVar67 = auVar94._30_2_ + auVar100._30_2_;
          auVar89._0_2_ = sVar16 + auVar90._0_2_ * 2;
          auVar89._2_2_ = sVar24 + auVar90._2_2_ * 2;
          auVar89._4_2_ = sVar26 + auVar90._4_2_ * 2;
          auVar89._6_2_ = sVar28 + auVar90._6_2_ * 2;
          auVar89._8_2_ = sVar44 + auVar90._8_2_ * 2;
          auVar89._10_2_ = sVar46 + auVar90._10_2_ * 2;
          auVar89._12_2_ = sVar48 + auVar90._12_2_ * 2;
          auVar89._14_2_ = sVar50 + auVar90._14_2_ * 2;
          auVar89._16_2_ = sVar52 + auVar90._16_2_ * 2;
          auVar89._18_2_ = sVar54 + auVar90._18_2_ * 2;
          auVar89._20_2_ = sVar56 + auVar90._20_2_ * 2;
          auVar89._22_2_ = sVar58 + auVar90._22_2_ * 2;
          auVar89._24_2_ = sVar60 + auVar90._24_2_ * 2;
          auVar89._26_2_ = sVar62 + auVar90._26_2_ * 2;
          auVar89._28_2_ = sVar64 + auVar90._28_2_ * 2;
          auVar89._30_2_ = sVar66 + auVar90._30_2_ * 2;
          auVar90._0_2_ = sVar23 + auVar94._0_2_ * 2;
          auVar90._2_2_ = sVar25 + auVar94._2_2_ * 2;
          auVar90._4_2_ = sVar27 + auVar94._4_2_ * 2;
          auVar90._6_2_ = sVar29 + auVar94._6_2_ * 2;
          auVar90._8_2_ = sVar45 + auVar94._8_2_ * 2;
          auVar90._10_2_ = sVar47 + auVar94._10_2_ * 2;
          auVar90._12_2_ = sVar49 + auVar94._12_2_ * 2;
          auVar90._14_2_ = sVar51 + auVar94._14_2_ * 2;
          auVar90._16_2_ = sVar53 + auVar94._16_2_ * 2;
          auVar90._18_2_ = sVar55 + auVar94._18_2_ * 2;
          auVar90._20_2_ = sVar57 + auVar94._20_2_ * 2;
          auVar90._22_2_ = sVar59 + auVar94._22_2_ * 2;
          auVar90._24_2_ = sVar61 + auVar94._24_2_ * 2;
          auVar90._26_2_ = sVar63 + auVar94._26_2_ * 2;
          auVar90._28_2_ = sVar65 + auVar94._28_2_ * 2;
          auVar90._30_2_ = sVar67 + auVar94._30_2_ * 2;
          auVar94._0_2_ = sVar16 + auVar98._0_2_ * 2;
          auVar94._2_2_ = sVar24 + auVar98._2_2_ * 2;
          auVar94._4_2_ = sVar26 + auVar98._4_2_ * 2;
          auVar94._6_2_ = sVar28 + auVar98._6_2_ * 2;
          auVar94._8_2_ = sVar44 + auVar98._8_2_ * 2;
          auVar94._10_2_ = sVar46 + auVar98._10_2_ * 2;
          auVar94._12_2_ = sVar48 + auVar98._12_2_ * 2;
          auVar94._14_2_ = sVar50 + auVar98._14_2_ * 2;
          auVar94._16_2_ = sVar52 + auVar98._16_2_ * 2;
          auVar94._18_2_ = sVar54 + auVar98._18_2_ * 2;
          auVar94._20_2_ = sVar56 + auVar98._20_2_ * 2;
          auVar94._22_2_ = sVar58 + auVar98._22_2_ * 2;
          auVar94._24_2_ = sVar60 + auVar98._24_2_ * 2;
          auVar94._26_2_ = sVar62 + auVar98._26_2_ * 2;
          auVar94._28_2_ = sVar64 + auVar98._28_2_ * 2;
          auVar94._30_2_ = sVar66 + auVar98._30_2_ * 2;
          auVar98._0_2_ = sVar23 + auVar100._0_2_ * 2;
          auVar98._2_2_ = sVar25 + auVar100._2_2_ * 2;
          auVar98._4_2_ = sVar27 + auVar100._4_2_ * 2;
          auVar98._6_2_ = sVar29 + auVar100._6_2_ * 2;
          auVar98._8_2_ = sVar45 + auVar100._8_2_ * 2;
          auVar98._10_2_ = sVar47 + auVar100._10_2_ * 2;
          auVar98._12_2_ = sVar49 + auVar100._12_2_ * 2;
          auVar98._14_2_ = sVar51 + auVar100._14_2_ * 2;
          auVar98._16_2_ = sVar53 + auVar100._16_2_ * 2;
          auVar98._18_2_ = sVar55 + auVar100._18_2_ * 2;
          auVar98._20_2_ = sVar57 + auVar100._20_2_ * 2;
          auVar98._22_2_ = sVar59 + auVar100._22_2_ * 2;
          auVar98._24_2_ = sVar61 + auVar100._24_2_ * 2;
          auVar98._26_2_ = sVar63 + auVar100._26_2_ * 2;
          auVar98._28_2_ = sVar65 + auVar100._28_2_ * 2;
          auVar98._30_2_ = sVar67 + auVar100._30_2_ * 2;
          auVar100 = vpsrlw_avx2(auVar90,2);
          auVar89 = vpsrlw_avx2(auVar89,2);
          auVar98 = vpsrlw_avx2(auVar98,2);
          auVar90 = vpsrlw_avx2(auVar94,2);
          auVar89 = vpackuswb_avx2(auVar89,auVar100);
          auVar90 = vpackuswb_avx2(auVar90,auVar98);
          auVar94 = vpunpcklbw_avx2(auVar89,auVar90);
          auVar89 = vpunpckhbw_avx2(auVar89,auVar90);
          *(undefined1 (*) [32])(param_2 + uVar81 * 2 + 0x21) = auVar89;
          *(undefined1 (*) [32])(param_2 + uVar81 * 2 + 1) = auVar94;
          uVar81 = uVar81 + 0x20;
        } while (uVar71 != uVar81);
        if ((uVar83 & 0x7fffffe0) == uVar83) goto code_r0x0044e60e;
        uVar81 = uVar71;
        if ((uVar83 & 0x18) == 0) goto code_r0x0044e5d0;
      }
      uVar71 = (ulong)(uVar83 & 0x7ffffff8);
      do {
        auVar30._8_8_ = 0;
        auVar30._0_8_ = *(ulong *)(param_1 + uVar81);
        auVar30 = vpmovzxbw_avx(auVar30);
        auVar88._8_8_ = 0;
        auVar88._0_8_ = *(ulong *)(param_1 + uVar81 + 1);
        auVar88 = vpmovzxbw_avx(auVar88);
        sVar16 = auVar30._0_2_ + auVar88._0_2_;
        sVar23 = auVar30._2_2_ + auVar88._2_2_;
        sVar24 = auVar30._4_2_ + auVar88._4_2_;
        sVar25 = auVar30._6_2_ + auVar88._6_2_;
        sVar26 = auVar30._8_2_ + auVar88._8_2_;
        sVar27 = auVar30._10_2_ + auVar88._10_2_;
        sVar28 = auVar30._12_2_ + auVar88._12_2_;
        sVar29 = auVar30._14_2_ + auVar88._14_2_;
        auVar95._0_2_ = sVar16 + auVar30._0_2_ * 2;
        auVar95._2_2_ = sVar23 + auVar30._2_2_ * 2;
        auVar95._4_2_ = sVar24 + auVar30._4_2_ * 2;
        auVar95._6_2_ = sVar25 + auVar30._6_2_ * 2;
        auVar95._8_2_ = sVar26 + auVar30._8_2_ * 2;
        auVar95._10_2_ = sVar27 + auVar30._10_2_ * 2;
        auVar95._12_2_ = sVar28 + auVar30._12_2_ * 2;
        auVar95._14_2_ = sVar29 + auVar30._14_2_ * 2;
        auVar101._0_2_ = sVar16 + auVar88._0_2_ * 2;
        auVar101._2_2_ = sVar23 + auVar88._2_2_ * 2;
        auVar101._4_2_ = sVar24 + auVar88._4_2_ * 2;
        auVar101._6_2_ = sVar25 + auVar88._6_2_ * 2;
        auVar101._8_2_ = sVar26 + auVar88._8_2_ * 2;
        auVar101._10_2_ = sVar27 + auVar88._10_2_ * 2;
        auVar101._12_2_ = sVar28 + auVar88._12_2_ * 2;
        auVar101._14_2_ = sVar29 + auVar88._14_2_ * 2;
        auVar95 = vpsrlw_avx(auVar95,2);
        auVar88 = vpsrlw_avx(auVar101,2);
        auVar30 = vpunpckhwd_avx(auVar95,auVar88);
        auVar88 = vpunpcklwd_avx(auVar95,auVar88);
        auVar30 = vpackuswb_avx(auVar88,auVar30);
        *(undefined1 (*) [16])(param_2 + uVar81 * 2 + 1) = auVar30;
        uVar81 = uVar81 + 8;
      } while (uVar71 != uVar81);
      if ((uVar83 & 0x7ffffff8) == uVar83) goto code_r0x0044e60e;
    }
code_r0x0044e5d0:
    do {
      param_2[uVar71 * 2 + 1] =
           (byte)((uint)param_1[uVar71 + 1] + (uint)param_1[uVar71] + (uint)param_1[uVar71] * 2 >> 2
                 );
      param_2[uVar71 * 2 + 2] =
           (byte)((uint)param_1[uVar71 + 1] + (uint)param_1[uVar71 + 1] * 2 + (uint)param_1[uVar71]
                 >> 2);
      uVar71 = uVar71 + 1;
    } while (uVar85 != uVar71);
  }
code_r0x0044e60e:
  lVar74 = (long)param_6;
  lVar2 = (long)(int)param_3 * 2 + -1;
  pbVar82 = param_2 + lVar74;
  param_2[(long)(int)param_3 * 2 + -1] = param_1[(int)uVar83];
  if (1 < param_4) {
    iVar69 = param_5 + uVar83;
    iVar70 = param_6 * 2;
    lVar78 = (long)(int)param_5;
    lVar72 = (long)(param_6 + (int)lVar2);
    lVar79 = (long)iVar70;
    if ((int)param_3 < 2) {
      param_4 = param_4 + -1;
      do {
        param_2[lVar74] = (byte)((uint)param_1[lVar78] + (uint)*param_1 + (uint)*param_1 * 2 >> 2);
        param_2[lVar74 * 2] =
             (byte)((uint)param_1[lVar78] + (uint)param_1[lVar78] * 2 + (uint)*param_1 >> 2);
        param_2[(int)(param_3 * 2 + -2) + lVar74 + 1] =
             (byte)((uint)param_1[iVar69] +
                    (uint)param_1[(int)uVar83] + (uint)param_1[(int)uVar83] * 2 >> 2);
        pbVar82 = param_1 + iVar69;
        pbVar1 = param_1 + (int)uVar83;
        param_1 = param_1 + lVar78;
        param_2[lVar72 + lVar74] = (byte)((uint)*pbVar82 + (uint)*pbVar82 * 2 + (uint)*pbVar1 >> 2);
        param_2 = param_2 + lVar79;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      pbVar82 = param_2 + lVar74;
      param_2[lVar74] = *param_1;
      goto code_r0x0044f107;
    }
    uVar71 = (ulong)(param_4 - 2);
    pbVar3 = param_2 + lVar74 + 1;
    pbVar75 = param_2 + lVar74 * 2 + 2;
    auVar30 = vpshufb_avx(ZEXT416(param_5),_UNK_005b2320);
    auVar101 = vpsllq_avx(ZEXT416(param_5),0x20);
    lVar86 = lVar79 * uVar71 + lVar74 * 2 + uVar85 * 2;
    lVar68 = uVar85 * 2 + lVar79 * uVar71;
    pbVar1 = param_2 + lVar86;
    pbVar4 = param_2 + lVar86 + 1;
    pbVar73 = param_2 + lVar74 * 2 + 1;
    pbVar5 = param_2 + lVar74 + 2;
    auVar89 = vpermq_avx2(ZEXT1632(auVar30),0x40);
    lVar86 = (uVar71 + 1) * lVar78;
    pbVar6 = param_2 + lVar74 + 1 + lVar68;
    param_2 = param_2 + lVar74 + lVar68;
    pbVar7 = param_1 + uVar85 + 1 + lVar78 * uVar71;
    pbVar80 = param_1 + uVar85 + lVar78 * uVar71;
    pbVar8 = param_1 + uVar85 + 1 + lVar86;
    pbVar87 = param_1 + uVar85 + lVar86;
    uVar77 = (undefined7)((ulong)pbVar7 >> 8);
    auVar30 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar77,pbVar3 < pbVar1)),(uint)(pbVar3 < pbVar4),1)
    ;
    auVar88 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar77,pbVar73 < param_2)),
                          (uint)(pbVar75 < param_2),1);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar3 < pbVar6),2);
    auVar88 = vpinsrb_avx(auVar88,(uint)(pbVar5 < param_2),2);
    pbVar76 = param_1 + lVar78 + 1;
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar3 < pbVar80),3);
    auVar88 = vpinsrb_avx(auVar88,(uint)(param_1 < param_2),3);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar3 < pbVar8),4);
    auVar88 = vpinsrb_avx(auVar88,(uint)(pbVar76 < param_2),4);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar3 < pbVar7),5);
    auVar88 = vpinsrb_avx(auVar88,(uint)(param_1 + 1 < param_2),5);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar3 < pbVar87),6);
    auVar88 = vpinsrb_avx(auVar88,(uint)(param_1 + lVar78 < param_2),6);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar75 < pbVar1),7);
    auVar88 = vpinsrb_avx(auVar88,(uint)(pbVar73 < pbVar4),7);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar75 < pbVar6),8);
    auVar88 = vpinsrb_avx(auVar88,(uint)(pbVar5 < pbVar4),8);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar75 < pbVar80),9);
    auVar88 = vpinsrb_avx(auVar88,(uint)(param_1 < pbVar4),9);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar75 < pbVar8),10);
    auVar88 = vpinsrb_avx(auVar88,(uint)(pbVar76 < pbVar4),10);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar75 < pbVar7),0xb);
    auVar99._4_4_ = iVar70;
    auVar99._0_4_ = iVar70;
    auVar99._8_4_ = iVar70;
    auVar99._12_4_ = iVar70;
    auVar96._16_4_ = iVar70;
    auVar96._0_16_ = auVar99;
    auVar96._20_4_ = iVar70;
    auVar96._24_4_ = iVar70;
    auVar96._28_4_ = iVar70;
    auVar95 = vpinsrb_avx(auVar88,(uint)(param_1 + 1 < pbVar4),0xb);
    auVar30 = vpinsrb_avx(auVar30,(uint)(pbVar75 < pbVar87),0xc);
    auVar89 = vpor_avx2(auVar96,auVar89);
    auVar88 = vpor_avx(auVar101,auVar99);
    auVar89 = vpcmpgtd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar89);
    auVar101 = vpinsrb_avx(auVar30,(uint)(pbVar73 < pbVar6),0xd);
    auVar30 = vpackssdw_avx(auVar89._0_16_,auVar89._16_16_);
    auVar88 = vpcmpgtd_avx((undefined1  [16])0x0,auVar88);
    auVar31 = vpshufb_avx(auVar88,_UNK_005b1c20);
    auVar88 = vpinsrb_avx(auVar101,(uint)(pbVar73 < pbVar80),0xe);
    auVar88 = vpinsrb_avx(auVar88,(uint)(pbVar73 < pbVar8),0xf);
    auVar101 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(param_1 + lVar78) >> 8),
                                                  pbVar73 < pbVar7)),(uint)(pbVar73 < pbVar87),1);
    auVar102._16_16_ = ZEXT116(1) * auVar31;
    auVar102._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar88;
    auVar31 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(param_1 + 1) >> 8),
                                                 param_1 + 1 < pbVar1)),
                          (uint)(param_1 + lVar78 < pbVar1),1);
    auVar101 = vpinsrb_avx(auVar101,(uint)(pbVar5 < pbVar80),2);
    auVar31 = vpinsrb_avx(auVar31,(uint)(param_1 < pbVar6),2);
    auVar101 = vpinsrb_avx(auVar101,(int)CONCAT71((int7)((ulong)pbVar1 >> 8),pbVar5 < pbVar8),3);
    auVar30 = vpacksswb_avx(auVar30,auVar30);
    auVar100._16_16_ = ZEXT116(1) * auVar101;
    auVar100._0_16_ = ZEXT116(0) * auVar101 | ZEXT116(1) * auVar88;
    auVar97._0_8_ = auVar30._0_8_;
    auVar97._8_8_ = auVar97._0_8_;
    auVar97._16_8_ = auVar97._0_8_;
    auVar97._24_8_ = auVar97._0_8_;
    auVar30 = vpinsrb_avx(auVar31,(uint)(pbVar76 < pbVar6),3);
    auVar89 = vpblendd_avx2(auVar102,auVar97,0xc0);
    uVar71 = (ulong)(uVar83 & 0xffffffe0);
    uVar84 = uVar83 & 0xfffffff8;
    auVar101 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)pbVar80 >> 8),pbVar5 < pbVar7)),
                           (int)CONCAT71((int7)((ulong)(param_1 + 1) >> 8),pbVar5 < pbVar87),1);
    auVar89 = vpblendd_avx2(auVar89,auVar100,0x11);
    iVar70 = 1;
    auVar92._0_2_ = auVar101._0_2_;
    auVar92._2_2_ = auVar92._0_2_;
    auVar92._4_2_ = auVar92._0_2_;
    auVar92._6_2_ = auVar92._0_2_;
    auVar92._8_2_ = auVar92._0_2_;
    auVar92._10_2_ = auVar92._0_2_;
    auVar92._12_2_ = auVar92._0_2_;
    auVar92._14_2_ = auVar92._0_2_;
    auVar92._16_2_ = auVar92._0_2_;
    auVar92._18_2_ = auVar92._0_2_;
    auVar92._20_2_ = auVar92._0_2_;
    auVar92._22_2_ = auVar92._0_2_;
    auVar92._24_2_ = auVar92._0_2_;
    auVar92._26_2_ = auVar92._0_2_;
    auVar92._28_2_ = auVar92._0_2_;
    auVar92._30_2_ = auVar92._0_2_;
    auVar30 = vpinsrb_avx(auVar30,(uint)(param_1 + 1 < pbVar6),4);
    auVar89 = vpblendw_avx2(auVar89,auVar92,4);
    auVar95 = vpinsrb_avx(auVar95,(uint)(param_1 + lVar78 < pbVar4),0xc);
    auVar89 = vpblendd_avx2(ZEXT1632(auVar88),auVar89,0xf0);
    auVar88 = vpinsrb_avx(auVar95,(uint)(pbVar5 < pbVar1),0xd);
    auVar30 = vpinsrb_avx(auVar30,(int)CONCAT71((int7)((ulong)pbVar6 >> 8),param_1 + lVar78 < pbVar6
                                               ),5);
    auVar30 = vpinsrb_avx(auVar30,0xff,6);
    auVar88 = vpinsrb_avx(auVar88,(uint)(param_1 < pbVar1),0xe);
    auVar30 = vpinsrb_avx(auVar30,0xff,7);
    auVar30 = vpinsrb_avx(auVar30,0xff,8);
    auVar30 = vpinsrb_avx(auVar30,0xff,9);
    auVar30 = vpinsrb_avx(auVar30,0xff,10);
    auVar88 = vpinsrb_avx(auVar88,(uint)(pbVar76 < pbVar1),0xf);
    auVar30 = vpinsrb_avx(auVar30,0xff,0xb);
    auVar30 = vpinsrb_avx(auVar30,0xff,0xc);
    auVar30 = vpinsrb_avx(auVar30,0xff,0xd);
    auVar30 = vpinsrb_avx(auVar30,0xff,0xe);
    auVar30 = vpinsrb_avx(auVar30,0xff,0xf);
    auVar93._16_16_ = ZEXT116(1) * auVar30;
    auVar93._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar88;
    auVar89 = vpand_avx2(auVar89,auVar93);
    auVar30 = vpor_avx(ZEXT416(param_5),auVar99);
    auVar30 = vpcmpgtd_avx((undefined1  [16])0x0,auVar30);
    uVar91 = auVar30[0];
    auVar90 = vpor_avx2(auVar89,ZEXT1632(CONCAT115(uVar91,CONCAT114(uVar91,CONCAT113(uVar91,
                                                  CONCAT112(uVar91,CONCAT111(uVar91,CONCAT110(uVar91
                                                  ,CONCAT19(uVar91,CONCAT18(uVar91,CONCAT17(uVar91,
                                                  CONCAT16(uVar91,CONCAT15(uVar91,CONCAT14(uVar91,
                                                  CONCAT13(uVar91,CONCAT12(uVar91,CONCAT11(uVar91,
                                                  uVar91)))))))))))))))));
    auVar89 = vpblendd_avx2(auVar89,auVar90,3);
    auVar89 = vpsllw_avx2(auVar89,7);
    do {
      *pbVar82 = (byte)((uint)param_1[lVar78] + (uint)*param_1 + (uint)*param_1 * 2 >> 2);
      pbVar82[lVar74] =
           (byte)((uint)param_1[lVar78] + (uint)param_1[lVar78] * 2 + (uint)*param_1 >> 2);
      if (param_3 < 9) {
        uVar81 = 0;
code_r0x0044ee40:
        do {
          pbVar82[uVar81 * 2 + 1] =
               (byte)((uint)pbVar76[uVar81] + (uint)param_1[uVar81] + (uint)param_1[uVar81] * 2 >> 2
                     );
          pbVar75[uVar81 * 2] =
               (byte)((uint)pbVar76[uVar81] + (uint)pbVar76[uVar81] * 2 + (uint)param_1[uVar81] >> 2
                     );
          pbVar75[uVar81 * 2 + -1] =
               (byte)((uint)pbVar76[uVar81 - 1] + (uint)pbVar76[uVar81 - 1] * 2 +
                      (uint)param_1[uVar81 + 1] >> 2);
          pbVar82[uVar81 * 2 + 2] =
               (byte)((uint)pbVar76[uVar81 - 1] +
                      (uint)param_1[uVar81 + 1] + (uint)param_1[uVar81 + 1] * 2 >> 2);
          uVar81 = uVar81 + 1;
        } while (uVar85 != uVar81);
      }
      else {
        uVar81 = 0;
        if ((((((((((((((((((((((((((((((((SUB321(auVar89 >> 7,0) & 1) != 0 ||
                                         (SUB321(auVar89 >> 0xf,0) & 1) != 0) ||
                                        (SUB321(auVar89 >> 0x17,0) & 1) != 0) ||
                                       (SUB321(auVar89 >> 0x1f,0) & 1) != 0) ||
                                      (SUB321(auVar89 >> 0x27,0) & 1) != 0) ||
                                     (SUB321(auVar89 >> 0x2f,0) & 1) != 0) ||
                                    (SUB321(auVar89 >> 0x37,0) & 1) != 0) ||
                                   (SUB321(auVar89 >> 0x3f,0) & 1) != 0) ||
                                  (SUB321(auVar89 >> 0x47,0) & 1) != 0) ||
                                 (SUB321(auVar89 >> 0x4f,0) & 1) != 0) ||
                                (SUB321(auVar89 >> 0x57,0) & 1) != 0) ||
                               (SUB321(auVar89 >> 0x5f,0) & 1) != 0) ||
                              (SUB321(auVar89 >> 0x67,0) & 1) != 0) ||
                             (SUB321(auVar89 >> 0x6f,0) & 1) != 0) ||
                            (SUB321(auVar89 >> 0x77,0) & 1) != 0) ||
                           SUB321(auVar89 >> 0x7f,0) != '\0') ||
                          (SUB321(auVar89 >> 0x87,0) & 1) != 0) ||
                         (SUB321(auVar89 >> 0x8f,0) & 1) != 0) ||
                        (SUB321(auVar89 >> 0x97,0) & 1) != 0) ||
                       (SUB321(auVar89 >> 0x9f,0) & 1) != 0) || (SUB321(auVar89 >> 0xa7,0) & 1) != 0
                      ) || (SUB321(auVar89 >> 0xaf,0) & 1) != 0) ||
                    (SUB321(auVar89 >> 0xb7,0) & 1) != 0) || SUB321(auVar89 >> 0xbf,0) != '\0') ||
                  (SUB321(auVar89 >> 199,0) & 1) != 0) || (SUB321(auVar89 >> 0xcf,0) & 1) != 0) ||
                (SUB321(auVar89 >> 0xd7,0) & 1) != 0) || (SUB321(auVar89 >> 0xdf,0) & 1) != 0) ||
              (SUB321(auVar89 >> 0xe7,0) & 1) != 0) || (SUB321(auVar89 >> 0xef,0) & 1) != 0) ||
            (SUB321(auVar89 >> 0xf7,0) & 1) != 0) || auVar89[0x1f] < '\0') goto code_r0x0044ee40;
        if (param_3 < 0x21) {
          uVar81 = 0;
code_r0x0044ed90:
          do {
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_1 + uVar81);
            auVar30 = vpmovzxbw_avx(auVar31);
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(pbVar76 + uVar81);
            auVar88 = vpmovzxbw_avx(auVar9);
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(pbVar76 + (uVar81 - 1));
            auVar95 = vpmovzxbw_avx(auVar10);
            sVar16 = auVar30._0_2_ + auVar88._0_2_;
            sVar23 = auVar30._2_2_ + auVar88._2_2_;
            sVar24 = auVar30._4_2_ + auVar88._4_2_;
            sVar25 = auVar30._6_2_ + auVar88._6_2_;
            sVar26 = auVar30._8_2_ + auVar88._8_2_;
            sVar27 = auVar30._10_2_ + auVar88._10_2_;
            sVar28 = auVar30._12_2_ + auVar88._12_2_;
            sVar29 = auVar30._14_2_ + auVar88._14_2_;
            auVar17._0_2_ = sVar16 + auVar30._0_2_ * 2;
            auVar17._2_2_ = sVar23 + auVar30._2_2_ * 2;
            auVar17._4_2_ = sVar24 + auVar30._4_2_ * 2;
            auVar17._6_2_ = sVar25 + auVar30._6_2_ * 2;
            auVar17._8_2_ = sVar26 + auVar30._8_2_ * 2;
            auVar17._10_2_ = sVar27 + auVar30._10_2_ * 2;
            auVar17._12_2_ = sVar28 + auVar30._12_2_ * 2;
            auVar17._14_2_ = sVar29 + auVar30._14_2_ * 2;
            auVar18._0_2_ = sVar16 + auVar88._0_2_ * 2;
            auVar18._2_2_ = sVar23 + auVar88._2_2_ * 2;
            auVar18._4_2_ = sVar24 + auVar88._4_2_ * 2;
            auVar18._6_2_ = sVar25 + auVar88._6_2_ * 2;
            auVar18._8_2_ = sVar26 + auVar88._8_2_ * 2;
            auVar18._10_2_ = sVar27 + auVar88._10_2_ * 2;
            auVar18._12_2_ = sVar28 + auVar88._12_2_ * 2;
            auVar18._14_2_ = sVar29 + auVar88._14_2_ * 2;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_1 + uVar81 + 1);
            auVar30 = vpmovzxbw_avx(auVar11);
            auVar88 = vpsrlw_avx(auVar18,2);
            auVar101 = vpsrlw_avx(auVar17,2);
            auVar19._0_2_ = auVar95._0_2_ * 3 + auVar30._0_2_;
            auVar19._2_2_ = auVar95._2_2_ * 3 + auVar30._2_2_;
            auVar19._4_2_ = auVar95._4_2_ * 3 + auVar30._4_2_;
            auVar19._6_2_ = auVar95._6_2_ * 3 + auVar30._6_2_;
            auVar19._8_2_ = auVar95._8_2_ * 3 + auVar30._8_2_;
            auVar19._10_2_ = auVar95._10_2_ * 3 + auVar30._10_2_;
            auVar19._12_2_ = auVar95._12_2_ * 3 + auVar30._12_2_;
            auVar19._14_2_ = auVar95._14_2_ * 3 + auVar30._14_2_;
            auVar95 = vpsrlw_avx(auVar19,2);
            auVar30 = vpunpckhwd_avx(auVar95,auVar88);
            auVar88 = vpunpcklwd_avx(auVar95,auVar88);
            auVar30 = vpackuswb_avx(auVar88,auVar30);
            *(undefined1 (*) [16])(pbVar73 + uVar81 * 2) = auVar30;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_1 + uVar81 + 1);
            auVar30 = vpmovzxbw_avx(auVar12);
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(pbVar76 + (uVar81 - 1));
            auVar88 = vpmovzxbw_avx(auVar13);
            auVar20._0_2_ = auVar30._0_2_ * 3 + auVar88._0_2_;
            auVar20._2_2_ = auVar30._2_2_ * 3 + auVar88._2_2_;
            auVar20._4_2_ = auVar30._4_2_ * 3 + auVar88._4_2_;
            auVar20._6_2_ = auVar30._6_2_ * 3 + auVar88._6_2_;
            auVar20._8_2_ = auVar30._8_2_ * 3 + auVar88._8_2_;
            auVar20._10_2_ = auVar30._10_2_ * 3 + auVar88._10_2_;
            auVar20._12_2_ = auVar30._12_2_ * 3 + auVar88._12_2_;
            auVar20._14_2_ = auVar30._14_2_ * 3 + auVar88._14_2_;
            auVar88 = vpsrlw_avx(auVar20,2);
            auVar30 = vpunpckhwd_avx(auVar101,auVar88);
            auVar88 = vpunpcklwd_avx(auVar101,auVar88);
            auVar30 = vpackuswb_avx(auVar88,auVar30);
            *(undefined1 (*) [16])(pbVar82 + uVar81 * 2 + 1) = auVar30;
            uVar81 = uVar81 + 8;
          } while (uVar84 != uVar81);
          uVar81 = (ulong)uVar84;
          if (uVar84 != uVar83) goto code_r0x0044ee40;
        }
        else {
          uVar81 = 0;
          do {
            auVar90 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81));
            auVar94 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 0x10));
            auVar98 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar76 + uVar81 + 0x10));
            auVar100 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar76 + uVar81));
            auVar92 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar76 + (uVar81 - 1)));
            sVar16 = auVar94._0_2_ + auVar98._0_2_;
            sVar24 = auVar94._2_2_ + auVar98._2_2_;
            sVar26 = auVar94._4_2_ + auVar98._4_2_;
            sVar28 = auVar94._6_2_ + auVar98._6_2_;
            sVar44 = auVar94._8_2_ + auVar98._8_2_;
            sVar46 = auVar94._10_2_ + auVar98._10_2_;
            sVar48 = auVar94._12_2_ + auVar98._12_2_;
            sVar50 = auVar94._14_2_ + auVar98._14_2_;
            sVar52 = auVar94._16_2_ + auVar98._16_2_;
            sVar54 = auVar94._18_2_ + auVar98._18_2_;
            sVar56 = auVar94._20_2_ + auVar98._20_2_;
            sVar58 = auVar94._22_2_ + auVar98._22_2_;
            sVar60 = auVar94._24_2_ + auVar98._24_2_;
            sVar62 = auVar94._26_2_ + auVar98._26_2_;
            sVar64 = auVar94._28_2_ + auVar98._28_2_;
            sVar66 = auVar94._30_2_ + auVar98._30_2_;
            sVar23 = auVar90._0_2_ + auVar100._0_2_;
            sVar25 = auVar90._2_2_ + auVar100._2_2_;
            sVar27 = auVar90._4_2_ + auVar100._4_2_;
            sVar29 = auVar90._6_2_ + auVar100._6_2_;
            sVar45 = auVar90._8_2_ + auVar100._8_2_;
            sVar47 = auVar90._10_2_ + auVar100._10_2_;
            sVar49 = auVar90._12_2_ + auVar100._12_2_;
            sVar51 = auVar90._14_2_ + auVar100._14_2_;
            sVar53 = auVar90._16_2_ + auVar100._16_2_;
            sVar55 = auVar90._18_2_ + auVar100._18_2_;
            sVar57 = auVar90._20_2_ + auVar100._20_2_;
            sVar59 = auVar90._22_2_ + auVar100._22_2_;
            sVar61 = auVar90._24_2_ + auVar100._24_2_;
            sVar63 = auVar90._26_2_ + auVar100._26_2_;
            sVar65 = auVar90._28_2_ + auVar100._28_2_;
            sVar67 = auVar90._30_2_ + auVar100._30_2_;
            auVar32._0_2_ = sVar23 + auVar90._0_2_ * 2;
            auVar32._2_2_ = sVar25 + auVar90._2_2_ * 2;
            auVar32._4_2_ = sVar27 + auVar90._4_2_ * 2;
            auVar32._6_2_ = sVar29 + auVar90._6_2_ * 2;
            auVar32._8_2_ = sVar45 + auVar90._8_2_ * 2;
            auVar32._10_2_ = sVar47 + auVar90._10_2_ * 2;
            auVar32._12_2_ = sVar49 + auVar90._12_2_ * 2;
            auVar32._14_2_ = sVar51 + auVar90._14_2_ * 2;
            auVar32._16_2_ = sVar53 + auVar90._16_2_ * 2;
            auVar32._18_2_ = sVar55 + auVar90._18_2_ * 2;
            auVar32._20_2_ = sVar57 + auVar90._20_2_ * 2;
            auVar32._22_2_ = sVar59 + auVar90._22_2_ * 2;
            auVar32._24_2_ = sVar61 + auVar90._24_2_ * 2;
            auVar32._26_2_ = sVar63 + auVar90._26_2_ * 2;
            auVar32._28_2_ = sVar65 + auVar90._28_2_ * 2;
            auVar32._30_2_ = sVar67 + auVar90._30_2_ * 2;
            auVar33._0_2_ = sVar16 + auVar94._0_2_ * 2;
            auVar33._2_2_ = sVar24 + auVar94._2_2_ * 2;
            auVar33._4_2_ = sVar26 + auVar94._4_2_ * 2;
            auVar33._6_2_ = sVar28 + auVar94._6_2_ * 2;
            auVar33._8_2_ = sVar44 + auVar94._8_2_ * 2;
            auVar33._10_2_ = sVar46 + auVar94._10_2_ * 2;
            auVar33._12_2_ = sVar48 + auVar94._12_2_ * 2;
            auVar33._14_2_ = sVar50 + auVar94._14_2_ * 2;
            auVar33._16_2_ = sVar52 + auVar94._16_2_ * 2;
            auVar33._18_2_ = sVar54 + auVar94._18_2_ * 2;
            auVar33._20_2_ = sVar56 + auVar94._20_2_ * 2;
            auVar33._22_2_ = sVar58 + auVar94._22_2_ * 2;
            auVar33._24_2_ = sVar60 + auVar94._24_2_ * 2;
            auVar33._26_2_ = sVar62 + auVar94._26_2_ * 2;
            auVar33._28_2_ = sVar64 + auVar94._28_2_ * 2;
            auVar33._30_2_ = sVar66 + auVar94._30_2_ * 2;
            auVar34._0_2_ = sVar23 + auVar100._0_2_ * 2;
            auVar34._2_2_ = sVar25 + auVar100._2_2_ * 2;
            auVar34._4_2_ = sVar27 + auVar100._4_2_ * 2;
            auVar34._6_2_ = sVar29 + auVar100._6_2_ * 2;
            auVar34._8_2_ = sVar45 + auVar100._8_2_ * 2;
            auVar34._10_2_ = sVar47 + auVar100._10_2_ * 2;
            auVar34._12_2_ = sVar49 + auVar100._12_2_ * 2;
            auVar34._14_2_ = sVar51 + auVar100._14_2_ * 2;
            auVar34._16_2_ = sVar53 + auVar100._16_2_ * 2;
            auVar34._18_2_ = sVar55 + auVar100._18_2_ * 2;
            auVar34._20_2_ = sVar57 + auVar100._20_2_ * 2;
            auVar34._22_2_ = sVar59 + auVar100._22_2_ * 2;
            auVar34._24_2_ = sVar61 + auVar100._24_2_ * 2;
            auVar34._26_2_ = sVar63 + auVar100._26_2_ * 2;
            auVar34._28_2_ = sVar65 + auVar100._28_2_ * 2;
            auVar34._30_2_ = sVar67 + auVar100._30_2_ * 2;
            auVar35._0_2_ = sVar16 + auVar98._0_2_ * 2;
            auVar35._2_2_ = sVar24 + auVar98._2_2_ * 2;
            auVar35._4_2_ = sVar26 + auVar98._4_2_ * 2;
            auVar35._6_2_ = sVar28 + auVar98._6_2_ * 2;
            auVar35._8_2_ = sVar44 + auVar98._8_2_ * 2;
            auVar35._10_2_ = sVar46 + auVar98._10_2_ * 2;
            auVar35._12_2_ = sVar48 + auVar98._12_2_ * 2;
            auVar35._14_2_ = sVar50 + auVar98._14_2_ * 2;
            auVar35._16_2_ = sVar52 + auVar98._16_2_ * 2;
            auVar35._18_2_ = sVar54 + auVar98._18_2_ * 2;
            auVar35._20_2_ = sVar56 + auVar98._20_2_ * 2;
            auVar35._22_2_ = sVar58 + auVar98._22_2_ * 2;
            auVar35._24_2_ = sVar60 + auVar98._24_2_ * 2;
            auVar35._26_2_ = sVar62 + auVar98._26_2_ * 2;
            auVar35._28_2_ = sVar64 + auVar98._28_2_ * 2;
            auVar35._30_2_ = sVar66 + auVar98._30_2_ * 2;
            auVar98 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 1));
            auVar100 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 0x11));
            auVar94 = vpsrlw_avx2(auVar35,2);
            auVar90 = vpsrlw_avx2(auVar34,2);
            auVar96 = vpsrlw_avx2(auVar33,2);
            auVar97 = vpsrlw_avx2(auVar32,2);
            auVar90 = vpackuswb_avx2(auVar90,auVar94);
            auVar93 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar76 + uVar81 + 0xf));
            auVar94 = vpackuswb_avx2(auVar97,auVar96);
            auVar36._0_2_ = auVar92._0_2_ * 3 + auVar98._0_2_;
            auVar36._2_2_ = auVar92._2_2_ * 3 + auVar98._2_2_;
            auVar36._4_2_ = auVar92._4_2_ * 3 + auVar98._4_2_;
            auVar36._6_2_ = auVar92._6_2_ * 3 + auVar98._6_2_;
            auVar36._8_2_ = auVar92._8_2_ * 3 + auVar98._8_2_;
            auVar36._10_2_ = auVar92._10_2_ * 3 + auVar98._10_2_;
            auVar36._12_2_ = auVar92._12_2_ * 3 + auVar98._12_2_;
            auVar36._14_2_ = auVar92._14_2_ * 3 + auVar98._14_2_;
            auVar36._16_2_ = auVar92._16_2_ * 3 + auVar98._16_2_;
            auVar36._18_2_ = auVar92._18_2_ * 3 + auVar98._18_2_;
            auVar36._20_2_ = auVar92._20_2_ * 3 + auVar98._20_2_;
            auVar36._22_2_ = auVar92._22_2_ * 3 + auVar98._22_2_;
            auVar36._24_2_ = auVar92._24_2_ * 3 + auVar98._24_2_;
            auVar36._26_2_ = auVar92._26_2_ * 3 + auVar98._26_2_;
            auVar36._28_2_ = auVar92._28_2_ * 3 + auVar98._28_2_;
            auVar36._30_2_ = auVar92._30_2_ * 3 + auVar98._30_2_;
            auVar37._0_2_ = auVar93._0_2_ * 3 + auVar100._0_2_;
            auVar37._2_2_ = auVar93._2_2_ * 3 + auVar100._2_2_;
            auVar37._4_2_ = auVar93._4_2_ * 3 + auVar100._4_2_;
            auVar37._6_2_ = auVar93._6_2_ * 3 + auVar100._6_2_;
            auVar37._8_2_ = auVar93._8_2_ * 3 + auVar100._8_2_;
            auVar37._10_2_ = auVar93._10_2_ * 3 + auVar100._10_2_;
            auVar37._12_2_ = auVar93._12_2_ * 3 + auVar100._12_2_;
            auVar37._14_2_ = auVar93._14_2_ * 3 + auVar100._14_2_;
            auVar37._16_2_ = auVar93._16_2_ * 3 + auVar100._16_2_;
            auVar37._18_2_ = auVar93._18_2_ * 3 + auVar100._18_2_;
            auVar37._20_2_ = auVar93._20_2_ * 3 + auVar100._20_2_;
            auVar37._22_2_ = auVar93._22_2_ * 3 + auVar100._22_2_;
            auVar37._24_2_ = auVar93._24_2_ * 3 + auVar100._24_2_;
            auVar37._26_2_ = auVar93._26_2_ * 3 + auVar100._26_2_;
            auVar37._28_2_ = auVar93._28_2_ * 3 + auVar100._28_2_;
            auVar37._30_2_ = auVar93._30_2_ * 3 + auVar100._30_2_;
            auVar100 = vpsrlw_avx2(auVar36,2);
            auVar98 = vpsrlw_avx2(auVar37,2);
            auVar98 = vpackuswb_avx2(auVar100,auVar98);
            auVar100 = vpunpcklbw_avx2(auVar98,auVar90);
            auVar90 = vpunpckhbw_avx2(auVar98,auVar90);
            *(undefined1 (*) [32])(pbVar73 + uVar81 * 2 + 0x20) = auVar90;
            *(undefined1 (*) [32])(pbVar73 + uVar81 * 2) = auVar100;
            auVar90 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 1));
            auVar98 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 0x11));
            auVar100 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar76 + uVar81 + 0xf));
            auVar92 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar76 + (uVar81 - 1)));
            auVar39._0_2_ = auVar98._0_2_ * 3 + auVar100._0_2_;
            auVar39._2_2_ = auVar98._2_2_ * 3 + auVar100._2_2_;
            auVar39._4_2_ = auVar98._4_2_ * 3 + auVar100._4_2_;
            auVar39._6_2_ = auVar98._6_2_ * 3 + auVar100._6_2_;
            auVar39._8_2_ = auVar98._8_2_ * 3 + auVar100._8_2_;
            auVar39._10_2_ = auVar98._10_2_ * 3 + auVar100._10_2_;
            auVar39._12_2_ = auVar98._12_2_ * 3 + auVar100._12_2_;
            auVar39._14_2_ = auVar98._14_2_ * 3 + auVar100._14_2_;
            auVar39._16_2_ = auVar98._16_2_ * 3 + auVar100._16_2_;
            auVar39._18_2_ = auVar98._18_2_ * 3 + auVar100._18_2_;
            auVar39._20_2_ = auVar98._20_2_ * 3 + auVar100._20_2_;
            auVar39._22_2_ = auVar98._22_2_ * 3 + auVar100._22_2_;
            auVar39._24_2_ = auVar98._24_2_ * 3 + auVar100._24_2_;
            auVar39._26_2_ = auVar98._26_2_ * 3 + auVar100._26_2_;
            auVar39._28_2_ = auVar98._28_2_ * 3 + auVar100._28_2_;
            auVar39._30_2_ = auVar98._30_2_ * 3 + auVar100._30_2_;
            auVar38._0_2_ = auVar90._0_2_ * 3 + auVar92._0_2_;
            auVar38._2_2_ = auVar90._2_2_ * 3 + auVar92._2_2_;
            auVar38._4_2_ = auVar90._4_2_ * 3 + auVar92._4_2_;
            auVar38._6_2_ = auVar90._6_2_ * 3 + auVar92._6_2_;
            auVar38._8_2_ = auVar90._8_2_ * 3 + auVar92._8_2_;
            auVar38._10_2_ = auVar90._10_2_ * 3 + auVar92._10_2_;
            auVar38._12_2_ = auVar90._12_2_ * 3 + auVar92._12_2_;
            auVar38._14_2_ = auVar90._14_2_ * 3 + auVar92._14_2_;
            auVar38._16_2_ = auVar90._16_2_ * 3 + auVar92._16_2_;
            auVar38._18_2_ = auVar90._18_2_ * 3 + auVar92._18_2_;
            auVar38._20_2_ = auVar90._20_2_ * 3 + auVar92._20_2_;
            auVar38._22_2_ = auVar90._22_2_ * 3 + auVar92._22_2_;
            auVar38._24_2_ = auVar90._24_2_ * 3 + auVar92._24_2_;
            auVar38._26_2_ = auVar90._26_2_ * 3 + auVar92._26_2_;
            auVar38._28_2_ = auVar90._28_2_ * 3 + auVar92._28_2_;
            auVar38._30_2_ = auVar90._30_2_ * 3 + auVar92._30_2_;
            auVar98 = vpsrlw_avx2(auVar39,2);
            auVar90 = vpsrlw_avx2(auVar38,2);
            auVar90 = vpackuswb_avx2(auVar90,auVar98);
            auVar98 = vpunpcklbw_avx2(auVar94,auVar90);
            auVar90 = vpunpckhbw_avx2(auVar94,auVar90);
            *(undefined1 (*) [32])(pbVar82 + uVar81 * 2 + 0x21) = auVar90;
            *(undefined1 (*) [32])(pbVar82 + uVar81 * 2 + 1) = auVar98;
            uVar81 = uVar81 + 0x20;
          } while (uVar71 != uVar81);
          if ((uVar83 & 0xffffffe0) != uVar83) {
            uVar81 = uVar71;
            if ((uVar83 & 0x18) == 0) goto code_r0x0044ee40;
            goto code_r0x0044ed90;
          }
        }
      }
      iVar70 = iVar70 + 1;
      pbVar76 = pbVar76 + lVar78;
      pbVar82[lVar2] =
           (byte)((uint)param_1[iVar69] +
                  (uint)param_1[(int)uVar83] + (uint)param_1[(int)uVar83] * 2 >> 2);
      pbVar1 = param_1 + iVar69;
      pbVar3 = param_1 + (int)uVar83;
      pbVar73 = pbVar73 + lVar79;
      pbVar75 = pbVar75 + lVar79;
      param_1 = param_1 + lVar78;
      pbVar82[lVar72] = (byte)((uint)*pbVar1 + (uint)*pbVar1 * 2 + (uint)*pbVar3 >> 2);
      pbVar82 = pbVar82 + lVar79;
    } while (iVar70 != param_4);
  }
  *pbVar82 = *param_1;
  if ((int)param_3 < 2) goto code_r0x0044f107;
  if (param_3 < 9) {
    uVar71 = 0;
  }
  else if ((pbVar82 + 1 < param_1 + param_3) && (param_1 < pbVar82 + uVar85 * 2 + 1)) {
    uVar71 = 0;
  }
  else {
    if (param_3 < 0x21) {
      uVar81 = 0;
    }
    else {
      uVar81 = 0;
      uVar71 = (ulong)(uVar83 & 0x7fffffe0);
      do {
        auVar89 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81));
        auVar90 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 0x10));
        auVar94 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 0x11));
        auVar98 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_1 + uVar81 + 1));
        sVar16 = auVar89._0_2_ + auVar98._0_2_;
        sVar24 = auVar89._2_2_ + auVar98._2_2_;
        sVar26 = auVar89._4_2_ + auVar98._4_2_;
        sVar28 = auVar89._6_2_ + auVar98._6_2_;
        sVar44 = auVar89._8_2_ + auVar98._8_2_;
        sVar46 = auVar89._10_2_ + auVar98._10_2_;
        sVar48 = auVar89._12_2_ + auVar98._12_2_;
        sVar50 = auVar89._14_2_ + auVar98._14_2_;
        sVar52 = auVar89._16_2_ + auVar98._16_2_;
        sVar54 = auVar89._18_2_ + auVar98._18_2_;
        sVar56 = auVar89._20_2_ + auVar98._20_2_;
        sVar58 = auVar89._22_2_ + auVar98._22_2_;
        sVar60 = auVar89._24_2_ + auVar98._24_2_;
        sVar62 = auVar89._26_2_ + auVar98._26_2_;
        sVar64 = auVar89._28_2_ + auVar98._28_2_;
        sVar66 = auVar89._30_2_ + auVar98._30_2_;
        sVar23 = auVar90._0_2_ + auVar94._0_2_;
        sVar25 = auVar90._2_2_ + auVar94._2_2_;
        sVar27 = auVar90._4_2_ + auVar94._4_2_;
        sVar29 = auVar90._6_2_ + auVar94._6_2_;
        sVar45 = auVar90._8_2_ + auVar94._8_2_;
        sVar47 = auVar90._10_2_ + auVar94._10_2_;
        sVar49 = auVar90._12_2_ + auVar94._12_2_;
        sVar51 = auVar90._14_2_ + auVar94._14_2_;
        sVar53 = auVar90._16_2_ + auVar94._16_2_;
        sVar55 = auVar90._18_2_ + auVar94._18_2_;
        sVar57 = auVar90._20_2_ + auVar94._20_2_;
        sVar59 = auVar90._22_2_ + auVar94._22_2_;
        sVar61 = auVar90._24_2_ + auVar94._24_2_;
        sVar63 = auVar90._26_2_ + auVar94._26_2_;
        sVar65 = auVar90._28_2_ + auVar94._28_2_;
        sVar67 = auVar90._30_2_ + auVar94._30_2_;
        auVar40._0_2_ = sVar16 + auVar89._0_2_ * 2;
        auVar40._2_2_ = sVar24 + auVar89._2_2_ * 2;
        auVar40._4_2_ = sVar26 + auVar89._4_2_ * 2;
        auVar40._6_2_ = sVar28 + auVar89._6_2_ * 2;
        auVar40._8_2_ = sVar44 + auVar89._8_2_ * 2;
        auVar40._10_2_ = sVar46 + auVar89._10_2_ * 2;
        auVar40._12_2_ = sVar48 + auVar89._12_2_ * 2;
        auVar40._14_2_ = sVar50 + auVar89._14_2_ * 2;
        auVar40._16_2_ = sVar52 + auVar89._16_2_ * 2;
        auVar40._18_2_ = sVar54 + auVar89._18_2_ * 2;
        auVar40._20_2_ = sVar56 + auVar89._20_2_ * 2;
        auVar40._22_2_ = sVar58 + auVar89._22_2_ * 2;
        auVar40._24_2_ = sVar60 + auVar89._24_2_ * 2;
        auVar40._26_2_ = sVar62 + auVar89._26_2_ * 2;
        auVar40._28_2_ = sVar64 + auVar89._28_2_ * 2;
        auVar40._30_2_ = sVar66 + auVar89._30_2_ * 2;
        auVar41._0_2_ = sVar23 + auVar90._0_2_ * 2;
        auVar41._2_2_ = sVar25 + auVar90._2_2_ * 2;
        auVar41._4_2_ = sVar27 + auVar90._4_2_ * 2;
        auVar41._6_2_ = sVar29 + auVar90._6_2_ * 2;
        auVar41._8_2_ = sVar45 + auVar90._8_2_ * 2;
        auVar41._10_2_ = sVar47 + auVar90._10_2_ * 2;
        auVar41._12_2_ = sVar49 + auVar90._12_2_ * 2;
        auVar41._14_2_ = sVar51 + auVar90._14_2_ * 2;
        auVar41._16_2_ = sVar53 + auVar90._16_2_ * 2;
        auVar41._18_2_ = sVar55 + auVar90._18_2_ * 2;
        auVar41._20_2_ = sVar57 + auVar90._20_2_ * 2;
        auVar41._22_2_ = sVar59 + auVar90._22_2_ * 2;
        auVar41._24_2_ = sVar61 + auVar90._24_2_ * 2;
        auVar41._26_2_ = sVar63 + auVar90._26_2_ * 2;
        auVar41._28_2_ = sVar65 + auVar90._28_2_ * 2;
        auVar41._30_2_ = sVar67 + auVar90._30_2_ * 2;
        auVar42._0_2_ = sVar16 + auVar98._0_2_ * 2;
        auVar42._2_2_ = sVar24 + auVar98._2_2_ * 2;
        auVar42._4_2_ = sVar26 + auVar98._4_2_ * 2;
        auVar42._6_2_ = sVar28 + auVar98._6_2_ * 2;
        auVar42._8_2_ = sVar44 + auVar98._8_2_ * 2;
        auVar42._10_2_ = sVar46 + auVar98._10_2_ * 2;
        auVar42._12_2_ = sVar48 + auVar98._12_2_ * 2;
        auVar42._14_2_ = sVar50 + auVar98._14_2_ * 2;
        auVar42._16_2_ = sVar52 + auVar98._16_2_ * 2;
        auVar42._18_2_ = sVar54 + auVar98._18_2_ * 2;
        auVar42._20_2_ = sVar56 + auVar98._20_2_ * 2;
        auVar42._22_2_ = sVar58 + auVar98._22_2_ * 2;
        auVar42._24_2_ = sVar60 + auVar98._24_2_ * 2;
        auVar42._26_2_ = sVar62 + auVar98._26_2_ * 2;
        auVar42._28_2_ = sVar64 + auVar98._28_2_ * 2;
        auVar42._30_2_ = sVar66 + auVar98._30_2_ * 2;
        auVar43._0_2_ = sVar23 + auVar94._0_2_ * 2;
        auVar43._2_2_ = sVar25 + auVar94._2_2_ * 2;
        auVar43._4_2_ = sVar27 + auVar94._4_2_ * 2;
        auVar43._6_2_ = sVar29 + auVar94._6_2_ * 2;
        auVar43._8_2_ = sVar45 + auVar94._8_2_ * 2;
        auVar43._10_2_ = sVar47 + auVar94._10_2_ * 2;
        auVar43._12_2_ = sVar49 + auVar94._12_2_ * 2;
        auVar43._14_2_ = sVar51 + auVar94._14_2_ * 2;
        auVar43._16_2_ = sVar53 + auVar94._16_2_ * 2;
        auVar43._18_2_ = sVar55 + auVar94._18_2_ * 2;
        auVar43._20_2_ = sVar57 + auVar94._20_2_ * 2;
        auVar43._22_2_ = sVar59 + auVar94._22_2_ * 2;
        auVar43._24_2_ = sVar61 + auVar94._24_2_ * 2;
        auVar43._26_2_ = sVar63 + auVar94._26_2_ * 2;
        auVar43._28_2_ = sVar65 + auVar94._28_2_ * 2;
        auVar43._30_2_ = sVar67 + auVar94._30_2_ * 2;
        auVar89 = vpsrlw_avx2(auVar41,2);
        auVar98 = vpsrlw_avx2(auVar40,2);
        auVar94 = vpsrlw_avx2(auVar43,2);
        auVar90 = vpsrlw_avx2(auVar42,2);
        auVar89 = vpackuswb_avx2(auVar98,auVar89);
        auVar90 = vpackuswb_avx2(auVar90,auVar94);
        auVar94 = vpunpcklbw_avx2(auVar89,auVar90);
        auVar89 = vpunpckhbw_avx2(auVar89,auVar90);
        *(undefined1 (*) [32])(pbVar82 + uVar81 * 2 + 0x21) = auVar89;
        *(undefined1 (*) [32])(pbVar82 + uVar81 * 2 + 1) = auVar94;
        uVar81 = uVar81 + 0x20;
      } while (uVar71 != uVar81);
      if ((uVar83 & 0x7fffffe0) == uVar83) goto code_r0x0044f107;
      uVar81 = uVar71;
      if ((uVar83 & 0x18) == 0) goto code_r0x0044f0d0;
    }
    uVar71 = (ulong)(uVar83 & 0x7ffffff8);
    do {
      auVar14._8_8_ = 0;
      auVar14._0_8_ = *(ulong *)(param_1 + uVar81);
      auVar30 = vpmovzxbw_avx(auVar14);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = *(ulong *)(param_1 + uVar81 + 1);
      auVar88 = vpmovzxbw_avx(auVar15);
      sVar16 = auVar30._0_2_ + auVar88._0_2_;
      sVar23 = auVar30._2_2_ + auVar88._2_2_;
      sVar24 = auVar30._4_2_ + auVar88._4_2_;
      sVar25 = auVar30._6_2_ + auVar88._6_2_;
      sVar26 = auVar30._8_2_ + auVar88._8_2_;
      sVar27 = auVar30._10_2_ + auVar88._10_2_;
      sVar28 = auVar30._12_2_ + auVar88._12_2_;
      sVar29 = auVar30._14_2_ + auVar88._14_2_;
      auVar21._0_2_ = sVar16 + auVar30._0_2_ * 2;
      auVar21._2_2_ = sVar23 + auVar30._2_2_ * 2;
      auVar21._4_2_ = sVar24 + auVar30._4_2_ * 2;
      auVar21._6_2_ = sVar25 + auVar30._6_2_ * 2;
      auVar21._8_2_ = sVar26 + auVar30._8_2_ * 2;
      auVar21._10_2_ = sVar27 + auVar30._10_2_ * 2;
      auVar21._12_2_ = sVar28 + auVar30._12_2_ * 2;
      auVar21._14_2_ = sVar29 + auVar30._14_2_ * 2;
      auVar22._0_2_ = sVar16 + auVar88._0_2_ * 2;
      auVar22._2_2_ = sVar23 + auVar88._2_2_ * 2;
      auVar22._4_2_ = sVar24 + auVar88._4_2_ * 2;
      auVar22._6_2_ = sVar25 + auVar88._6_2_ * 2;
      auVar22._8_2_ = sVar26 + auVar88._8_2_ * 2;
      auVar22._10_2_ = sVar27 + auVar88._10_2_ * 2;
      auVar22._12_2_ = sVar28 + auVar88._12_2_ * 2;
      auVar22._14_2_ = sVar29 + auVar88._14_2_ * 2;
      auVar95 = vpsrlw_avx(auVar21,2);
      auVar88 = vpsrlw_avx(auVar22,2);
      auVar30 = vpunpckhwd_avx(auVar95,auVar88);
      auVar88 = vpunpcklwd_avx(auVar95,auVar88);
      auVar30 = vpackuswb_avx(auVar88,auVar30);
      *(undefined1 (*) [16])(pbVar82 + uVar81 * 2 + 1) = auVar30;
      uVar81 = uVar81 + 8;
    } while (uVar71 != uVar81);
    if ((uVar83 & 0x7ffffff8) == uVar83) goto code_r0x0044f107;
  }
code_r0x0044f0d0:
  do {
    pbVar82[uVar71 * 2 + 1] =
         (byte)((uint)param_1[uVar71 + 1] + (uint)param_1[uVar71] + (uint)param_1[uVar71] * 2 >> 2);
    pbVar82[uVar71 * 2 + 2] =
         (byte)((uint)param_1[uVar71 + 1] + (uint)param_1[uVar71 + 1] * 2 + (uint)param_1[uVar71] >>
               2);
    uVar71 = uVar71 + 1;
  } while (uVar85 != uVar71);
code_r0x0044f107:
  pbVar82[lVar2] = param_1[(int)uVar83];
  return;
}

