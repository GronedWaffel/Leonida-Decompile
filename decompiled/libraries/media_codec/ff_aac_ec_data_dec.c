/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
ff_aac_ec_data_dec(long *param_1,long param_2,ulong param_3,undefined4 param_4,uint param_5,
                  uint param_6,undefined8 param_7,int param_8,uint param_9)

{
  long lVar1;
  ushort *puVar2;
  short *psVar3;
  undefined8 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  byte bVar21;
  char cVar22;
  long lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  uint uVar70;
  undefined8 uVar71;
  uint uVar73;
  long lVar74;
  short sVar75;
  uint uVar76;
  ulong uVar77;
  undefined1 *puVar78;
  short *psVar79;
  uint uVar80;
  uint uVar81;
  short *psVar82;
  long lVar83;
  ulong uVar84;
  short *psVar85;
  short *psVar86;
  undefined1 *puVar87;
  uint uVar88;
  ulong uVar89;
  uint uVar90;
  int iVar91;
  byte bVar92;
  ushort uVar93;
  undefined1 auVar115 [16];
  int iVar94;
  uint uVar95;
  long lVar96;
  long lVar97;
  ulong uVar98;
  long lVar99;
  long lVar100;
  ulong uVar101;
  ushort uVar102;
  int iVar103;
  ulong uVar104;
  long lVar105;
  ulong uVar106;
  ulong uVar107;
  byte bVar108;
  int iVar109;
  uint uVar110;
  uint uVar112;
  bool bVar113;
  undefined2 uVar114;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [32];
  undefined1 auVar120 [32];
  undefined1 auVar121 [32];
  undefined1 auVar122 [32];
  undefined1 auVar123 [16];
  undefined1 auVar124 [32];
  undefined1 auVar125 [64];
  undefined1 auVar126 [16];
  undefined1 auVar127 [32];
  undefined1 auVar128 [32];
  undefined1 auVar129 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar130 [64];
  short sVar131;
  short sVar141;
  undefined1 auVar132 [16];
  undefined1 auVar134 [16];
  short sVar136;
  short sVar137;
  short sVar138;
  short sVar139;
  short sVar140;
  short sVar142;
  short sVar143;
  short sVar144;
  short sVar145;
  short sVar146;
  short sVar147;
  short sVar148;
  short sVar149;
  undefined1 in_ZMM6 [64];
  undefined1 auVar135 [64];
  undefined1 auVar150 [32];
  undefined1 auVar151 [32];
  undefined1 auVar152 [16];
  byte bStack_3ad;
  int iStack_388;
  undefined1 *puStack_370;
  undefined1 *puStack_308;
  undefined1 auStack_2d8 [32];
  undefined1 auStack_2b8 [32];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  long lStack_258;
  long lStack_250;
  ulong uStack_248;
  ulong uStack_240;
  undefined4 uStack_234;
  uint uStack_230;
  int iStack_22c;
  ulong uStack_228;
  ulong uStack_220;
  ulong uStack_218;
  long lStack_210;
  ulong uStack_208;
  long lStack_200;
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [32];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  short asStack_188 [4];
  undefined8 uStack_180;
  long lStack_178;
  ulong uStack_170;
  ulong uStack_168;
  byte *pbStack_160;
  long lStack_158;
  long lStack_150;
  ushort auStack_148 [16];
  short asStack_128 [16];
  undefined1 auStack_108 [24];
  short asStack_f0 [4];
  undefined1 auStack_e8 [24];
  short asStack_d0 [52];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [32];
  ulong uVar72;
  ulong uVar111;
  undefined1 auVar133 [16];
  
  if ((int)param_9 < 1) {
    bVar92 = *(byte *)(param_2 + 0x270);
    pbStack_160 = (byte *)(param_2 + 0x270);
    uVar77 = param_3;
  }
  else {
    uVar90 = *(uint *)(param_1 + 1);
    lVar23 = *param_1;
    uVar70 = *(uint *)(param_1 + 2);
    uVar71 = 0xffffffea;
    iVar94 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar90 >> 3)));
    uVar95 = uVar90 + 2;
    if (uVar70 < uVar90 + 2) {
      uVar95 = uVar70;
    }
    uVar77 = (ulong)uVar95;
    *(uint *)(param_1 + 1) = uVar95;
    uVar93 = (ushort)((uint)(iVar94 << ((byte)uVar90 & 7)) >> 0x10);
    uVar102 = uVar93 >> 0xe;
    *(ushort *)(param_2 + 0x230) = uVar102;
    if (((param_8 != 0) && ((ushort)((uVar93 >> 0xe) - 1) < 2)) ||
       (((ulong)(param_9 - 1) == 0 && (uVar102 == 2)))) goto code_r0x001bbf3c;
    uVar101 = (ulong)param_9;
    uStack_260 = uVar101;
    if (param_9 != 1) {
      lVar83 = 0;
      do {
        uVar90 = (int)uVar77 + 2;
        bVar92 = (byte)uVar77;
        iVar94 = swap_bytes(*(undefined4 *)(lVar23 + (uVar77 >> 3)));
        if (uVar70 < uVar90) {
          uVar90 = uVar70;
        }
        uVar77 = (ulong)uVar90;
        *(uint *)(param_1 + 1) = uVar90;
        uVar93 = (ushort)((uint)(iVar94 << (bVar92 & 7)) >> 0x1e);
        *(ushort *)(param_2 + 0x232 + lVar83 * 2) = uVar93;
        if (((ulong)(param_9 - 1) - 1 == lVar83) && (uVar93 == 2)) goto code_r0x001bbf3c;
        lVar83 = lVar83 + 1;
      } while (uVar101 - 1 != lVar83);
    }
    lVar74 = (long)(int)param_5;
    auVar134 = vpcmpeqd_avx(in_ZMM5._0_16_,in_ZMM5._0_16_);
    auVar130 = ZEXT1664(auVar134);
    auVar119 = vpcmpeqd_avx2(in_ZMM6._0_32_,in_ZMM6._0_32_);
    auVar135 = ZEXT3264(auVar119);
    lVar23 = param_2 + 0x1f8;
    uStack_240 = 0;
    lStack_250 = param_2;
    uStack_230 = param_5;
    uStack_234 = param_4;
    pbStack_160 = (byte *)(param_2 + 0x270);
    uVar114 = (undefined2)param_4;
    auStack_58._2_2_ = uVar114;
    auStack_58._0_2_ = uVar114;
    auStack_58._4_2_ = uVar114;
    auStack_58._6_2_ = uVar114;
    auStack_58._8_2_ = uVar114;
    auStack_58._10_2_ = uVar114;
    auStack_58._12_2_ = uVar114;
    auStack_58._14_2_ = uVar114;
    auStack_58._16_2_ = uVar114;
    auStack_58._18_2_ = uVar114;
    auStack_58._20_2_ = uVar114;
    auStack_58._22_2_ = uVar114;
    auStack_58._24_2_ = uVar114;
    auStack_58._26_2_ = uVar114;
    auStack_58._28_2_ = uVar114;
    auStack_58._30_2_ = uVar114;
    auVar125 = ZEXT3264(auStack_58);
    lVar96 = (long)(int)param_6;
    iStack_22c = ~param_5 + param_6;
    lStack_200 = lVar96;
    uVar110 = param_6 - param_5;
    uVar111 = (ulong)uVar110;
    uVar89 = lVar96 - lVar74;
    uVar112 = uVar110 - 1;
    uVar104 = uVar89 & 0xffffffffffffffc0;
    uStack_170 = uVar89 & 0xfffffffffffffffc;
    uVar106 = uVar89 & 0xfffffffffffffff8;
    lVar83 = param_2 + lVar74 * 2;
    lStack_258 = (long)(int)(uVar110 * 2);
    lVar105 = uVar104 + lVar74;
    lStack_178 = (uVar89 & 0xfffffffffffffffc) + lVar74;
    uStack_228 = uVar89 & 0xfffffffffffffff0;
    lVar1 = uVar106 + lVar74;
    lVar100 = param_2 + 600 + lVar74 * 2;
    uStack_220 = (ulong)(uVar110 & 0x7fffffc0);
    lStack_210 = lVar100;
    uStack_180 = (uVar89 & 0xfffffffffffffff0) + lVar74;
    uVar95 = 0;
    uStack_168 = (ulong)(uVar110 & 0x7ffffff8);
    lStack_158 = param_2 + 600;
    uVar70 = uVar110 & 0xffffffc0;
    uVar72 = (ulong)uVar70;
    uStack_248 = 0;
    uStack_218 = (ulong)(uVar110 & 0xfffffff8);
    bVar92 = *(byte *)(param_2 + 0x270);
    uVar90 = param_5;
    do {
      auVar134 = auVar135._0_16_;
      sVar131 = *(short *)(param_2 + 0x230 + uStack_248 * 2);
      if (sVar131 == 0) {
        if ((int)uVar90 < (int)param_6) {
          lVar97 = lVar74;
          if (uVar89 < 8) {
code_r0x001ba100:
            do {
              *(short *)(lVar23 + lVar97 * 2) = (short)param_4;
              lVar97 = lVar97 + 1;
            } while (lVar96 != lVar97);
          }
          else if (uVar89 < 0x40) {
            uVar77 = 0;
code_r0x001ba0d0:
            do {
              *(undefined1 (*) [16])(lVar83 + 0x1f8 + uVar77 * 2) = auVar125._0_16_;
              uVar77 = uVar77 + 8;
            } while (uVar106 != uVar77);
            lVar97 = lVar1;
            if (uVar89 != uVar106) goto code_r0x001ba100;
          }
          else {
            uVar77 = 0;
            do {
              auVar119 = auVar125._0_32_;
              *(undefined1 (*) [32])(lVar100 + -0x60 + uVar77 * 2) = auVar119;
              *(undefined1 (*) [32])(lVar100 + -0x40 + uVar77 * 2) = auVar119;
              *(undefined1 (*) [32])(lVar100 + -0x20 + uVar77 * 2) = auVar119;
              *(undefined1 (*) [32])(lVar100 + uVar77 * 2) = auVar119;
              uVar77 = uVar77 + 0x40;
            } while (uVar104 != uVar77);
            if (uVar89 != uVar104) {
              lVar97 = lVar105;
              uVar77 = uVar104;
              if ((uVar89 & 0x38) == 0) goto code_r0x001ba100;
              goto code_r0x001ba0d0;
            }
          }
          sVar131 = *(short *)(param_2 + 0x230 + uStack_248 * 2);
          bVar92 = 0;
          goto joined_r0x001ba11d;
        }
        bVar92 = 0;
      }
      else {
joined_r0x001ba11d:
        if (sVar131 == 3) {
          if (uVar95 == 0) {
            uVar95 = *(uint *)(param_1 + 1);
            uVar81 = *(uint *)(param_1 + 2);
            lVar96 = *param_1;
            bVar21 = *(byte *)(lVar96 + (ulong)(uVar95 >> 3));
            uVar73 = ((int)uVar95 < (int)uVar81) + uVar95;
            *(uint *)(param_1 + 1) = uVar73;
            cVar22 = *(char *)(lVar96 + (ulong)(uVar73 >> 3));
            uVar76 = uVar73 + ((int)uVar73 < (int)uVar81);
            uVar88 = ((int)uVar73 < (int)uVar81) + 2 + uVar73;
            *(uint *)(param_1 + 1) = uVar76;
            bVar108 = cVar22 << ((byte)uVar73 & 7);
            iVar91 = (int)uStack_240;
            lVar97 = (long)iVar91;
            bStack_3ad = bVar108 >> 7;
            *(byte *)(param_2 + 0x242 + lVar97) = bStack_3ad;
            iVar94 = swap_bytes(*(undefined4 *)(lVar96 + (ulong)(uVar76 >> 3)));
            if (uVar81 < uVar88) {
              uVar88 = uVar81;
            }
            *(uint *)(param_1 + 1) = uVar88;
            *(ushort *)(param_2 + 0x24c + lVar97 * 2) =
                 (ushort)((uint)(iVar94 << ((byte)uVar76 & 7)) >> 0x1e);
            iVar94 = (int)param_3;
            if (bStack_3ad != bVar92) {
              if (bVar92 == 1) {
                if ((int)uVar90 < (int)param_6) {
                  lVar99 = lVar74;
                  if (uVar89 < 8) {
code_r0x001ba920:
                    do {
                      psVar86 = (short *)(lVar23 + lVar99 * 2);
                      *psVar86 = *psVar86 << 1;
                      lVar99 = lVar99 + 1;
                    } while (lStack_200 != lVar99);
                  }
                  else if (uVar89 < 0x40) {
                    uVar77 = 0;
code_r0x001ba8e0:
                    do {
                      psVar86 = (short *)(lVar83 + 0x1f8 + uVar77 * 2);
                      auVar115._2_2_ = psVar86[1] * 2;
                      auVar115._0_2_ = *psVar86 * 2;
                      auVar115._4_2_ = psVar86[2] * 2;
                      auVar115._6_2_ = psVar86[3] * 2;
                      auVar115._8_2_ = psVar86[4] * 2;
                      auVar115._10_2_ = psVar86[5] * 2;
                      auVar115._12_2_ = psVar86[6] * 2;
                      auVar115._14_2_ = psVar86[7] * 2;
                      *(undefined1 (*) [16])(lVar83 + 0x1f8 + uVar77 * 2) = auVar115;
                      uVar77 = uVar77 + 8;
                    } while (uVar106 != uVar77);
                    lVar99 = lVar1;
                    if (uVar89 != uVar106) goto code_r0x001ba920;
                  }
                  else {
                    uVar77 = 0;
                    do {
                      psVar85 = (short *)(lVar100 + -0x60 + uVar77 * 2);
                      psVar82 = (short *)(lVar100 + -0x40 + uVar77 * 2);
                      psVar79 = (short *)(lVar100 + -0x20 + uVar77 * 2);
                      psVar86 = (short *)(lVar100 + uVar77 * 2);
                      auVar128._2_2_ = psVar85[1] * 2;
                      auVar128._0_2_ = *psVar85 * 2;
                      auVar128._4_2_ = psVar85[2] * 2;
                      auVar128._6_2_ = psVar85[3] * 2;
                      auVar128._8_2_ = psVar85[4] * 2;
                      auVar128._10_2_ = psVar85[5] * 2;
                      auVar128._12_2_ = psVar85[6] * 2;
                      auVar128._14_2_ = psVar85[7] * 2;
                      auVar128._16_2_ = psVar85[8] * 2;
                      auVar128._18_2_ = psVar85[9] * 2;
                      auVar128._20_2_ = psVar85[10] * 2;
                      auVar128._22_2_ = psVar85[0xb] * 2;
                      auVar128._24_2_ = psVar85[0xc] * 2;
                      auVar128._26_2_ = psVar85[0xd] * 2;
                      auVar128._28_2_ = psVar85[0xe] * 2;
                      auVar128._30_2_ = psVar85[0xf] * 2;
                      auVar129._2_2_ = psVar82[1] * 2;
                      auVar129._0_2_ = *psVar82 * 2;
                      auVar129._4_2_ = psVar82[2] * 2;
                      auVar129._6_2_ = psVar82[3] * 2;
                      auVar129._8_2_ = psVar82[4] * 2;
                      auVar129._10_2_ = psVar82[5] * 2;
                      auVar129._12_2_ = psVar82[6] * 2;
                      auVar129._14_2_ = psVar82[7] * 2;
                      auVar129._16_2_ = psVar82[8] * 2;
                      auVar129._18_2_ = psVar82[9] * 2;
                      auVar129._20_2_ = psVar82[10] * 2;
                      auVar129._22_2_ = psVar82[0xb] * 2;
                      auVar129._24_2_ = psVar82[0xc] * 2;
                      auVar129._26_2_ = psVar82[0xd] * 2;
                      auVar129._28_2_ = psVar82[0xe] * 2;
                      auVar129._30_2_ = psVar82[0xf] * 2;
                      auVar150._2_2_ = psVar79[1] * 2;
                      auVar150._0_2_ = *psVar79 * 2;
                      auVar150._4_2_ = psVar79[2] * 2;
                      auVar150._6_2_ = psVar79[3] * 2;
                      auVar150._8_2_ = psVar79[4] * 2;
                      auVar150._10_2_ = psVar79[5] * 2;
                      auVar150._12_2_ = psVar79[6] * 2;
                      auVar150._14_2_ = psVar79[7] * 2;
                      auVar150._16_2_ = psVar79[8] * 2;
                      auVar150._18_2_ = psVar79[9] * 2;
                      auVar150._20_2_ = psVar79[10] * 2;
                      auVar150._22_2_ = psVar79[0xb] * 2;
                      auVar150._24_2_ = psVar79[0xc] * 2;
                      auVar150._26_2_ = psVar79[0xd] * 2;
                      auVar150._28_2_ = psVar79[0xe] * 2;
                      auVar150._30_2_ = psVar79[0xf] * 2;
                      auVar151._2_2_ = psVar86[1] * 2;
                      auVar151._0_2_ = *psVar86 * 2;
                      auVar151._4_2_ = psVar86[2] * 2;
                      auVar151._6_2_ = psVar86[3] * 2;
                      auVar151._8_2_ = psVar86[4] * 2;
                      auVar151._10_2_ = psVar86[5] * 2;
                      auVar151._12_2_ = psVar86[6] * 2;
                      auVar151._14_2_ = psVar86[7] * 2;
                      auVar151._16_2_ = psVar86[8] * 2;
                      auVar151._18_2_ = psVar86[9] * 2;
                      auVar151._20_2_ = psVar86[10] * 2;
                      auVar151._22_2_ = psVar86[0xb] * 2;
                      auVar151._24_2_ = psVar86[0xc] * 2;
                      auVar151._26_2_ = psVar86[0xd] * 2;
                      auVar151._28_2_ = psVar86[0xe] * 2;
                      auVar151._30_2_ = psVar86[0xf] * 2;
                      *(undefined1 (*) [32])(lVar100 + -0x60 + uVar77 * 2) = auVar128;
                      *(undefined1 (*) [32])(lVar100 + -0x40 + uVar77 * 2) = auVar129;
                      *(undefined1 (*) [32])(lVar100 + -0x20 + uVar77 * 2) = auVar150;
                      *(undefined1 (*) [32])(lVar100 + uVar77 * 2) = auVar151;
                      uVar77 = uVar77 + 0x40;
                    } while (uVar104 != uVar77);
                    if (uVar89 != uVar104) {
                      lVar99 = lVar105;
                      uVar77 = uVar104;
                      if ((uVar89 & 0x38) == 0) goto code_r0x001ba920;
                      goto code_r0x001ba8e0;
                    }
                  }
                  if (iVar94 == 0) {
                    lVar100 = lVar74;
                    if (3 < uVar89) {
                      if (uVar89 < 0x10) {
                        uVar77 = 0;
                      }
                      else {
                        uVar77 = 0;
                        do {
                          auVar119 = *(undefined1 (*) [32])(lVar83 + 0x1f8 + uVar77 * 2);
                          auVar124 = vpcmpeqw_avx2(auVar119,_UNK_005e2b40);
                          auVar119 = vpcmpeqw_avx2(auVar119,_UNK_005e3980);
                          auVar127 = vpor_avx2(auVar119,auVar124);
                          auVar119 = vpblendvb_avx2(_UNK_005e33e0,_UNK_005e2500,auVar124);
                          if ((auVar127._0_4_ & 1) != 0) {
                            *(short *)(lVar83 + 0x1f8 + uVar77 * 2) = auVar119._0_2_;
                          }
                          auVar115 = vpacksswb_avx(auVar127._0_16_,auVar127._16_16_);
                          if ((auVar115[1] & 1) != 0) {
                            *(short *)(lVar83 + 0x1fa + uVar77 * 2) = auVar119._2_2_;
                          }
                          if ((auVar115[2] & 1) != 0) {
                            *(short *)(lVar83 + 0x1fc + uVar77 * 2) = auVar119._4_2_;
                          }
                          if ((auVar115[3] & 1) != 0) {
                            *(short *)(lVar83 + 0x1fe + uVar77 * 2) = auVar119._6_2_;
                          }
                          if ((auVar115[4] & 1) != 0) {
                            *(short *)(lVar83 + 0x200 + uVar77 * 2) = auVar119._8_2_;
                          }
                          if ((auVar115[5] & 1) != 0) {
                            *(short *)(lVar83 + 0x202 + uVar77 * 2) = auVar119._10_2_;
                          }
                          if ((auVar115[6] & 1) != 0) {
                            *(short *)(lVar83 + 0x204 + uVar77 * 2) = auVar119._12_2_;
                          }
                          if ((auVar115[7] & 1) != 0) {
                            *(short *)(lVar83 + 0x206 + uVar77 * 2) = auVar119._14_2_;
                          }
                          if ((auVar115[8] & 1) != 0) {
                            *(short *)(lVar83 + 0x208 + uVar77 * 2) = auVar119._16_2_;
                          }
                          if ((auVar115[9] & 1) != 0) {
                            *(short *)(lVar83 + 0x20a + uVar77 * 2) = auVar119._18_2_;
                          }
                          if ((auVar115[10] & 1) != 0) {
                            *(short *)(lVar83 + 0x20c + uVar77 * 2) = auVar119._20_2_;
                          }
                          if ((auVar115[0xb] & 1) != 0) {
                            *(short *)(lVar83 + 0x20e + uVar77 * 2) = auVar119._22_2_;
                          }
                          if ((auVar115[0xc] & 1) != 0) {
                            *(short *)(lVar83 + 0x210 + uVar77 * 2) = auVar119._24_2_;
                          }
                          if ((auVar115[0xd] & 1) != 0) {
                            *(short *)(lVar83 + 0x212 + uVar77 * 2) = auVar119._26_2_;
                          }
                          if ((auVar115[0xe] & 1) != 0) {
                            *(short *)(lVar83 + 0x214 + uVar77 * 2) = auVar119._28_2_;
                          }
                          if ((auVar115[0xf] & 1) != 0) {
                            *(short *)(lVar83 + 0x216 + uVar77 * 2) = auVar119._30_2_;
                          }
                          uVar77 = uVar77 + 0x10;
                        } while (uStack_228 != uVar77);
                        if (uVar89 == uStack_228) goto code_r0x001b9d77;
                        uVar77 = uStack_228;
                        lVar100 = uStack_180;
                        if ((uVar89 & 0xc) == 0) goto code_r0x001bafef;
                      }
                      do {
                        auVar123._8_8_ = 0;
                        auVar123._0_8_ = *(ulong *)(lVar83 + 0x1f8 + uVar77 * 2);
                        auVar115 = vpcmpeqw_avx(auVar123,_UNK_005b2440);
                        auVar27 = vpcmpeqw_avx(auVar123,_UNK_005b0750);
                        auVar27 = vpor_avx(auVar27,auVar115);
                        auVar115 = vpblendvb_avx(_UNK_005b1e80,_UNK_005b0bc0,auVar115);
                        if ((auVar27._0_4_ & 1) == 0) {
                          auVar27 = vpmovsxwd_avx(auVar27);
                          auVar125 = ZEXT1664(auVar27);
                          if ((auVar27[4] & 1) == 0) goto code_r0x001baf51;
code_r0x001baf90:
                          *(short *)(lVar83 + 0x1fa + uVar77 * 2) = auVar115._2_2_;
                          if ((auVar125[8] & 1) != 0) goto code_r0x001baf5c;
code_r0x001bafa6:
                          bVar92 = auVar125[0xc];
                        }
                        else {
                          *(short *)(lVar83 + 0x1f8 + uVar77 * 2) = auVar115._0_2_;
                          auVar27 = vpmovsxwd_avx(auVar27);
                          auVar125 = ZEXT1664(auVar27);
                          if ((auVar27[4] & 1) != 0) goto code_r0x001baf90;
code_r0x001baf51:
                          if ((auVar125[8] & 1) == 0) goto code_r0x001bafa6;
code_r0x001baf5c:
                          *(short *)(lVar83 + 0x1fc + uVar77 * 2) = auVar115._4_2_;
                          bVar92 = auVar125[0xc];
                        }
                        if ((bVar92 & 1) != 0) {
                          *(short *)(lVar83 + 0x1fe + uVar77 * 2) = auVar115._6_2_;
                        }
                        uVar77 = uVar77 + 4;
                      } while (uStack_170 != uVar77);
                      lVar100 = lStack_178;
                      if (uVar89 == uStack_170) goto code_r0x001b9d77;
                    }
code_r0x001bafef:
                    do {
                      sVar131 = *(short *)(lVar23 + lVar100 * 2);
                      if (sVar131 == -0xe) {
                        uVar114 = 0xfff1;
code_r0x001bafdd:
                        *(undefined2 *)(lVar23 + lVar100 * 2) = uVar114;
                      }
                      else if (sVar131 == 0xe) {
                        uVar114 = 0xf;
                        goto code_r0x001bafdd;
                      }
                      lVar100 = lVar100 + 1;
                    } while (lStack_200 != lVar100);
                  }
                }
              }
              else if ((int)uVar90 < (int)param_6) {
                if (iVar94 == 0) {
                  lVar99 = lVar74;
                  if (7 < uVar89) {
                    if (uVar89 < 0x40) {
                      uVar77 = 0;
                    }
                    else {
                      uVar77 = 0;
                      do {
                        auVar119 = *(undefined1 (*) [32])(lVar100 + -0x40 + uVar77 * 2);
                        auVar124 = *(undefined1 (*) [32])(lVar100 + -0x60 + uVar77 * 2);
                        auVar127 = *(undefined1 (*) [32])(lVar100 + -0x20 + uVar77 * 2);
                        auVar128 = *(undefined1 (*) [32])(lVar100 + uVar77 * 2);
                        auVar150 = vpsrlw_avx2(auVar119,0xf);
                        auVar129 = vpsrlw_avx2(auVar124,0xf);
                        auVar151 = vpsrlw_avx2(auVar127,0xf);
                        auVar38._0_2_ = auVar119._0_2_ + auVar150._0_2_;
                        auVar38._2_2_ = auVar119._2_2_ + auVar150._2_2_;
                        auVar38._4_2_ = auVar119._4_2_ + auVar150._4_2_;
                        auVar38._6_2_ = auVar119._6_2_ + auVar150._6_2_;
                        auVar38._8_2_ = auVar119._8_2_ + auVar150._8_2_;
                        auVar38._10_2_ = auVar119._10_2_ + auVar150._10_2_;
                        auVar38._12_2_ = auVar119._12_2_ + auVar150._12_2_;
                        auVar38._14_2_ = auVar119._14_2_ + auVar150._14_2_;
                        auVar38._16_2_ = auVar119._16_2_ + auVar150._16_2_;
                        auVar38._18_2_ = auVar119._18_2_ + auVar150._18_2_;
                        auVar38._20_2_ = auVar119._20_2_ + auVar150._20_2_;
                        auVar38._22_2_ = auVar119._22_2_ + auVar150._22_2_;
                        auVar38._24_2_ = auVar119._24_2_ + auVar150._24_2_;
                        auVar38._26_2_ = auVar119._26_2_ + auVar150._26_2_;
                        auVar38._28_2_ = auVar119._28_2_ + auVar150._28_2_;
                        auVar38._30_2_ = auVar119._30_2_ + auVar150._30_2_;
                        auVar150 = vpsrlw_avx2(auVar128,0xf);
                        auVar119._0_2_ = auVar124._0_2_ + auVar129._0_2_;
                        auVar119._2_2_ = auVar124._2_2_ + auVar129._2_2_;
                        auVar119._4_2_ = auVar124._4_2_ + auVar129._4_2_;
                        auVar119._6_2_ = auVar124._6_2_ + auVar129._6_2_;
                        auVar119._8_2_ = auVar124._8_2_ + auVar129._8_2_;
                        auVar119._10_2_ = auVar124._10_2_ + auVar129._10_2_;
                        auVar119._12_2_ = auVar124._12_2_ + auVar129._12_2_;
                        auVar119._14_2_ = auVar124._14_2_ + auVar129._14_2_;
                        auVar119._16_2_ = auVar124._16_2_ + auVar129._16_2_;
                        auVar119._18_2_ = auVar124._18_2_ + auVar129._18_2_;
                        auVar119._20_2_ = auVar124._20_2_ + auVar129._20_2_;
                        auVar119._22_2_ = auVar124._22_2_ + auVar129._22_2_;
                        auVar119._24_2_ = auVar124._24_2_ + auVar129._24_2_;
                        auVar119._26_2_ = auVar124._26_2_ + auVar129._26_2_;
                        auVar119._28_2_ = auVar124._28_2_ + auVar129._28_2_;
                        auVar119._30_2_ = auVar124._30_2_ + auVar129._30_2_;
                        auVar124._0_2_ = auVar151._0_2_ + auVar127._0_2_;
                        auVar124._2_2_ = auVar151._2_2_ + auVar127._2_2_;
                        auVar124._4_2_ = auVar151._4_2_ + auVar127._4_2_;
                        auVar124._6_2_ = auVar151._6_2_ + auVar127._6_2_;
                        auVar124._8_2_ = auVar151._8_2_ + auVar127._8_2_;
                        auVar124._10_2_ = auVar151._10_2_ + auVar127._10_2_;
                        auVar124._12_2_ = auVar151._12_2_ + auVar127._12_2_;
                        auVar124._14_2_ = auVar151._14_2_ + auVar127._14_2_;
                        auVar124._16_2_ = auVar151._16_2_ + auVar127._16_2_;
                        auVar124._18_2_ = auVar151._18_2_ + auVar127._18_2_;
                        auVar124._20_2_ = auVar151._20_2_ + auVar127._20_2_;
                        auVar124._22_2_ = auVar151._22_2_ + auVar127._22_2_;
                        auVar124._24_2_ = auVar151._24_2_ + auVar127._24_2_;
                        auVar124._26_2_ = auVar151._26_2_ + auVar127._26_2_;
                        auVar124._28_2_ = auVar151._28_2_ + auVar127._28_2_;
                        auVar124._30_2_ = auVar151._30_2_ + auVar127._30_2_;
                        auVar127._0_2_ = auVar128._0_2_ + auVar150._0_2_;
                        auVar127._2_2_ = auVar128._2_2_ + auVar150._2_2_;
                        auVar127._4_2_ = auVar128._4_2_ + auVar150._4_2_;
                        auVar127._6_2_ = auVar128._6_2_ + auVar150._6_2_;
                        auVar127._8_2_ = auVar128._8_2_ + auVar150._8_2_;
                        auVar127._10_2_ = auVar128._10_2_ + auVar150._10_2_;
                        auVar127._12_2_ = auVar128._12_2_ + auVar150._12_2_;
                        auVar127._14_2_ = auVar128._14_2_ + auVar150._14_2_;
                        auVar127._16_2_ = auVar128._16_2_ + auVar150._16_2_;
                        auVar127._18_2_ = auVar128._18_2_ + auVar150._18_2_;
                        auVar127._20_2_ = auVar128._20_2_ + auVar150._20_2_;
                        auVar127._22_2_ = auVar128._22_2_ + auVar150._22_2_;
                        auVar127._24_2_ = auVar128._24_2_ + auVar150._24_2_;
                        auVar127._26_2_ = auVar128._26_2_ + auVar150._26_2_;
                        auVar127._28_2_ = auVar128._28_2_ + auVar150._28_2_;
                        auVar127._30_2_ = auVar128._30_2_ + auVar150._30_2_;
                        auVar119 = vpsraw_avx2(auVar119,1);
                        auVar128 = vpsraw_avx2(auVar38,1);
                        auVar124 = vpsraw_avx2(auVar124,1);
                        auVar127 = vpsraw_avx2(auVar127,1);
                        *(undefined1 (*) [32])(lVar100 + -0x60 + uVar77 * 2) = auVar119;
                        *(undefined1 (*) [32])(lVar100 + -0x40 + uVar77 * 2) = auVar128;
                        *(undefined1 (*) [32])(lVar100 + -0x20 + uVar77 * 2) = auVar124;
                        *(undefined1 (*) [32])(lVar100 + uVar77 * 2) = auVar127;
                        uVar77 = uVar77 + 0x40;
                      } while (uVar104 != uVar77);
                      if (uVar89 == uVar104) goto code_r0x001b9d77;
                      lVar99 = lVar105;
                      uVar77 = uVar104;
                      if ((uVar89 & 0x38) == 0) goto code_r0x001babc0;
                    }
                    do {
                      auVar115 = *(undefined1 (*) [16])(lVar83 + 0x1f8 + uVar77 * 2);
                      auVar123 = vpsrlw_avx(auVar115,0xf);
                      auVar27._0_2_ = auVar115._0_2_ + auVar123._0_2_;
                      auVar27._2_2_ = auVar115._2_2_ + auVar123._2_2_;
                      auVar27._4_2_ = auVar115._4_2_ + auVar123._4_2_;
                      auVar27._6_2_ = auVar115._6_2_ + auVar123._6_2_;
                      auVar27._8_2_ = auVar115._8_2_ + auVar123._8_2_;
                      auVar27._10_2_ = auVar115._10_2_ + auVar123._10_2_;
                      auVar27._12_2_ = auVar115._12_2_ + auVar123._12_2_;
                      auVar27._14_2_ = auVar115._14_2_ + auVar123._14_2_;
                      auVar115 = vpsraw_avx(auVar27,1);
                      *(undefined1 (*) [16])(lVar83 + 0x1f8 + uVar77 * 2) = auVar115;
                      uVar77 = uVar77 + 8;
                    } while (uVar106 != uVar77);
                    lVar99 = lVar1;
                    if (uVar89 == uVar106) goto code_r0x001b9d77;
                  }
code_r0x001babc0:
                  do {
                    sVar131 = *(short *)(lVar23 + lVar99 * 2);
                    *(short *)(lVar23 + lVar99 * 2) =
                         (short)((uint)(int)(short)(sVar131 - (sVar131 >> 0xf)) >> 1);
                    lVar99 = lVar99 + 1;
                  } while (lStack_200 != lVar99);
                }
                else {
                  lVar99 = lVar74;
                  if (7 < uVar89) {
                    if (uVar89 < 0x40) {
                      uVar77 = 0;
                    }
                    else {
                      uVar77 = 0;
                      do {
                        auVar119 = vpsraw_avx2(*(undefined1 (*) [32])(lVar100 + -0x60 + uVar77 * 2),
                                               1);
                        auVar124 = vpsraw_avx2(*(undefined1 (*) [32])(lVar100 + -0x40 + uVar77 * 2),
                                               1);
                        auVar127 = vpsraw_avx2(*(undefined1 (*) [32])(lVar100 + -0x20 + uVar77 * 2),
                                               1);
                        auVar128 = vpsraw_avx2(*(undefined1 (*) [32])(lVar100 + uVar77 * 2),1);
                        *(undefined1 (*) [32])(lVar100 + -0x60 + uVar77 * 2) = auVar119;
                        *(undefined1 (*) [32])(lVar100 + -0x40 + uVar77 * 2) = auVar124;
                        *(undefined1 (*) [32])(lVar100 + -0x20 + uVar77 * 2) = auVar127;
                        *(undefined1 (*) [32])(lVar100 + uVar77 * 2) = auVar128;
                        uVar77 = uVar77 + 0x40;
                      } while (uVar104 != uVar77);
                      if (uVar89 == uVar104) goto code_r0x001b9d77;
                      lVar99 = lVar105;
                      uVar77 = uVar104;
                      if ((uVar89 & 0x38) == 0) goto code_r0x001baa80;
                    }
                    do {
                      auVar115 = vpsraw_avx(*(undefined1 (*) [16])(lVar83 + 0x1f8 + uVar77 * 2),1);
                      *(undefined1 (*) [16])(lVar83 + 0x1f8 + uVar77 * 2) = auVar115;
                      uVar77 = uVar77 + 8;
                    } while (uVar106 != uVar77);
                    lVar99 = lVar1;
                    if (uVar89 == uVar106) goto code_r0x001b9d77;
                  }
code_r0x001baa80:
                  do {
                    psVar86 = (short *)(lVar23 + lVar99 * 2);
                    *psVar86 = *psVar86 >> 1;
                    lVar99 = lVar99 + 1;
                  } while (lStack_200 != lVar99);
                }
              }
            }
code_r0x001b9d77:
            iVar103 = *(int *)(stride_table + (long)*(short *)(param_2 + 0x24c + lVar97 * 2) * 4);
            uVar101 = (long)iStack_22c / (long)iVar103;
            uVar77 = (long)iStack_22c % (long)iVar103 & 0xffffffff;
            auStack_148[0] = (ushort)param_5;
            iVar109 = (int)uVar101;
            if (-1 < iVar109) {
              uVar98 = 1;
              uVar77 = (ulong)(ushort)((ushort)param_5 + (short)iVar103);
              do {
                auStack_148[uVar98] = (ushort)uVar77;
                uVar77 = (ulong)(uint)((int)uVar77 + iVar103);
                uVar98 = uVar98 + 1;
              } while (iVar109 + 2 != uVar98);
            }
            uVar90 = iVar109 + 1;
            uVar73 = (uint)(short)auStack_148[(int)uVar90];
            if ((int)param_6 < (int)uVar73) {
              uVar77 = (ulong)iVar109;
              uVar76 = 0;
              do {
                uVar80 = ((int)uVar76 <= iVar109) + uVar76;
                if ((int)uVar80 <= (int)uVar90) {
                  lVar99 = (ulong)((int)uVar76 <= iVar109) + (ulong)uVar76;
                  lVar100 = uVar77 + 1;
                  if ((long)(uVar77 + 1) < lVar99) {
                    lVar100 = lVar99;
                  }
                  uVar98 = (lVar100 - lVar99) + 1;
                  lVar100 = lVar99;
                  if (uVar98 < 8) {
code_r0x001b9f27:
                    lVar100 = lVar100 + -1;
                    do {
                      auStack_148[lVar100 + 1] = auStack_148[lVar100 + 1] - 1;
                      lVar100 = lVar100 + 1;
                    } while (lVar100 <= (long)uVar77);
                  }
                  else if (uVar98 < 0x40) {
                    uVar107 = 0;
code_r0x001b9ee7:
                    uVar84 = uVar98 & 0xfffffffffffffff8;
                    lVar100 = lVar99 + uVar84;
                    do {
                      puVar2 = auStack_148 + lVar99 + uVar107;
                      auVar24._0_2_ = auVar130._0_2_ + *puVar2;
                      auVar24._2_2_ = auVar130._2_2_ + puVar2[1];
                      auVar24._4_2_ = auVar130._4_2_ + puVar2[2];
                      auVar24._6_2_ = auVar130._6_2_ + puVar2[3];
                      auVar24._8_2_ = auVar130._8_2_ + puVar2[4];
                      auVar24._10_2_ = auVar130._10_2_ + puVar2[5];
                      auVar24._12_2_ = auVar130._12_2_ + puVar2[6];
                      auVar24._14_2_ = auVar130._14_2_ + puVar2[7];
                      *(undefined1 (*) [16])(auStack_148 + lVar99 + uVar107) = auVar24;
                      uVar107 = uVar107 + 8;
                    } while (uVar84 != uVar107);
                    if (uVar98 != uVar84) goto code_r0x001b9f27;
                  }
                  else {
                    lVar100 = lVar99 * 2;
                    uVar84 = 0;
                    uVar107 = uVar98 & 0xffffffffffffffc0;
                    do {
                      puVar2 = auStack_148 + lVar99 + uVar84;
                      sVar131 = auVar135._0_2_;
                      auVar28._0_2_ = sVar131 + *puVar2;
                      sVar75 = auVar135._2_2_;
                      auVar28._2_2_ = sVar75 + puVar2[1];
                      sVar136 = auVar135._4_2_;
                      auVar28._4_2_ = sVar136 + puVar2[2];
                      sVar137 = auVar135._6_2_;
                      auVar28._6_2_ = sVar137 + puVar2[3];
                      sVar138 = auVar135._8_2_;
                      auVar28._8_2_ = sVar138 + puVar2[4];
                      sVar139 = auVar135._10_2_;
                      auVar28._10_2_ = sVar139 + puVar2[5];
                      sVar140 = auVar135._12_2_;
                      auVar28._12_2_ = sVar140 + puVar2[6];
                      sVar141 = auVar135._14_2_;
                      auVar28._14_2_ = sVar141 + puVar2[7];
                      sVar142 = auVar135._16_2_;
                      auVar28._16_2_ = sVar142 + puVar2[8];
                      sVar143 = auVar135._18_2_;
                      auVar28._18_2_ = sVar143 + puVar2[9];
                      sVar144 = auVar135._20_2_;
                      auVar28._20_2_ = sVar144 + puVar2[10];
                      sVar145 = auVar135._22_2_;
                      auVar28._22_2_ = sVar145 + puVar2[0xb];
                      sVar146 = auVar135._24_2_;
                      auVar28._24_2_ = sVar146 + puVar2[0xc];
                      sVar147 = auVar135._26_2_;
                      auVar28._26_2_ = sVar147 + puVar2[0xd];
                      sVar148 = auVar135._28_2_;
                      auVar28._28_2_ = sVar148 + puVar2[0xe];
                      sVar149 = auVar135._30_2_;
                      auVar28._30_2_ = sVar149 + puVar2[0xf];
                      psVar86 = asStack_128 + lVar99 + uVar84;
                      auVar29._0_2_ = sVar131 + *psVar86;
                      auVar29._2_2_ = sVar75 + psVar86[1];
                      auVar29._4_2_ = sVar136 + psVar86[2];
                      auVar29._6_2_ = sVar137 + psVar86[3];
                      auVar29._8_2_ = sVar138 + psVar86[4];
                      auVar29._10_2_ = sVar139 + psVar86[5];
                      auVar29._12_2_ = sVar140 + psVar86[6];
                      auVar29._14_2_ = sVar141 + psVar86[7];
                      auVar29._16_2_ = sVar142 + psVar86[8];
                      auVar29._18_2_ = sVar143 + psVar86[9];
                      auVar29._20_2_ = sVar144 + psVar86[10];
                      auVar29._22_2_ = sVar145 + psVar86[0xb];
                      auVar29._24_2_ = sVar146 + psVar86[0xc];
                      auVar29._26_2_ = sVar147 + psVar86[0xd];
                      auVar29._28_2_ = sVar148 + psVar86[0xe];
                      auVar29._30_2_ = sVar149 + psVar86[0xf];
                      psVar86 = (short *)(auStack_108 + uVar84 * 2 + lVar100);
                      auVar30._0_2_ = sVar131 + *psVar86;
                      auVar30._2_2_ = sVar75 + psVar86[1];
                      auVar30._4_2_ = sVar136 + psVar86[2];
                      auVar30._6_2_ = sVar137 + psVar86[3];
                      auVar30._8_2_ = sVar138 + psVar86[4];
                      auVar30._10_2_ = sVar139 + psVar86[5];
                      auVar30._12_2_ = sVar140 + psVar86[6];
                      auVar30._14_2_ = sVar141 + psVar86[7];
                      auVar30._16_2_ = sVar142 + psVar86[8];
                      auVar30._18_2_ = sVar143 + psVar86[9];
                      auVar30._20_2_ = sVar144 + psVar86[10];
                      auVar30._22_2_ = sVar145 + psVar86[0xb];
                      auVar30._24_2_ = sVar146 + psVar86[0xc];
                      auVar30._26_2_ = sVar147 + psVar86[0xd];
                      auVar30._28_2_ = sVar148 + psVar86[0xe];
                      auVar30._30_2_ = sVar149 + psVar86[0xf];
                      psVar86 = (short *)(auStack_e8 + uVar84 * 2 + lVar100 + -0xe8 + 0xe8);
                      auVar31._0_2_ = sVar131 + *psVar86;
                      auVar31._2_2_ = sVar75 + psVar86[1];
                      auVar31._4_2_ = sVar136 + psVar86[2];
                      auVar31._6_2_ = sVar137 + psVar86[3];
                      auVar31._8_2_ = sVar138 + psVar86[4];
                      auVar31._10_2_ = sVar139 + psVar86[5];
                      auVar31._12_2_ = sVar140 + psVar86[6];
                      auVar31._14_2_ = sVar141 + psVar86[7];
                      auVar31._16_2_ = sVar142 + psVar86[8];
                      auVar31._18_2_ = sVar143 + psVar86[9];
                      auVar31._20_2_ = sVar144 + psVar86[10];
                      auVar31._22_2_ = sVar145 + psVar86[0xb];
                      auVar31._24_2_ = sVar146 + psVar86[0xc];
                      auVar31._26_2_ = sVar147 + psVar86[0xd];
                      auVar31._28_2_ = sVar148 + psVar86[0xe];
                      auVar31._30_2_ = sVar149 + psVar86[0xf];
                      *(undefined1 (*) [32])(auStack_148 + lVar99 + uVar84) = auVar28;
                      *(undefined1 (*) [32])(asStack_128 + lVar99 + uVar84) = auVar29;
                      *(undefined1 (*) [32])(auStack_108 + uVar84 * 2 + lVar100) = auVar30;
                      *(undefined1 (*) [32])(auStack_e8 + uVar84 * 2 + lVar100 + -0xe8 + 0xe8) =
                           auVar31;
                      uVar84 = uVar84 + 0x40;
                    } while (uVar107 != uVar84);
                    if (uVar98 != uVar107) {
                      if ((uVar98 & 0x38) == 0) {
                        lVar100 = lVar99 + uVar107;
                        goto code_r0x001b9f27;
                      }
                      goto code_r0x001b9ee7;
                    }
                  }
                  uVar73 = (uint)auStack_148[(int)uVar90];
                }
                uVar76 = uVar80;
              } while ((int)param_6 < (int)(short)uVar73);
            }
            uVar95 = ((uint)bVar21 << ((byte)uVar95 & 7)) >> 7 & 1;
            iVar103 = uVar95 + iVar91;
            if (8 < iVar103) {
              uVar71 = 0xffffffea;
              goto code_r0x001bbf3c;
            }
            if (-1 < iVar109) {
              uVar77 = 0;
              do {
                *(undefined2 *)(lVar83 + 0x1f8 + uVar77 * 2) =
                     *(undefined2 *)(lVar23 + (long)(short)auStack_148[uVar77] * 2);
                uVar77 = uVar77 + 1;
              } while (uVar90 != uVar77);
            }
            if (iVar94 == 2) {
              sVar131 = 0;
              bVar92 = (-1 < (char)bVar108) * '\b' + 8;
            }
            else {
              bStack_3ad = 1;
              if (iVar94 == 1) {
                sVar131 = 0;
                bVar92 = (-1 < (char)bVar108) * '\x04' + 4;
              }
              else if (iVar94 == 0) {
                sVar131 = (ushort)(-1 < (char)bVar108) * 8 + 7;
                bVar92 = (-1 < (char)bVar108) << 4 | 0xf;
              }
              else {
                sVar131 = 0;
                bVar92 = 0;
              }
            }
            uVar73 = iVar91 + 1;
            auVar125 = ZEXT1664((undefined1  [16])0x0);
            uStack_208 = uVar101 & 0xffffffff;
            auStack_2b8 = auVar125._0_32_;
            auStack_e8 = auVar125._8_24_;
            auStack_278 = (undefined1  [16])0x0;
            auStack_108 = auVar125._0_24_;
            asStack_f0[0] = 0;
            asStack_f0[1] = 0;
            asStack_f0[2] = 0;
            asStack_f0[3] = 0;
            auStack_298 = (undefined1  [16])0x0;
            auStack_2d8 = auStack_2b8;
            auStack_1d8 = auStack_2b8;
            auStack_1f8 = auStack_2b8;
            uStack_240 = (ulong)uVar73;
            lStack_150 = (long)(int)uVar73;
            lVar100 = lVar97 * 0x38 + lStack_250;
            lVar99 = (long)(int)uVar73 * 0x38 + lStack_250;
            uVar73 = ((int)uVar88 < (int)uVar81) + uVar88;
            cVar22 = *(char *)(lVar96 + (ulong)(uVar88 >> 3));
            *(uint *)(param_1 + 1) = uVar73;
            auVar115 = auVar130._0_16_;
            auStack_288 = auStack_278;
            auStack_1b8 = auStack_298;
            auStack_1a8 = auStack_278;
            auStack_198 = auStack_278;
            if ((char)(cVar22 << ((byte)uVar88 & 7)) < '\0') {
              puVar87 = auStack_2b8 + 0x18;
              puVar78 = puVar87;
              if (uVar95 == 0) {
                puVar78 = (undefined1 *)0x0;
              }
              auVar125 = ZEXT1664(auVar115);
              auVar130 = ZEXT1664(auVar134);
              pcm_decode(param_1,auStack_2d8,puVar78,sVar131,uVar110 << uVar95,bVar92);
              (*(code *)PTR_memcpy_0058b460)(lVar100 + lVar74 * 2,auStack_2d8,lStack_258);
              auVar134 = auVar130._0_16_;
              auVar119 = auVar130._0_32_;
              auVar115 = auVar125._0_16_;
              lVar100 = lVar99;
              if (uVar95 != 0) goto code_r0x001bbada;
              if (iVar94 != 2) goto code_r0x001bbaff;
code_r0x001ba2fd:
              auVar125 = ZEXT3264(auStack_58);
              auVar134 = vpcmpeqd_avx(auVar115,auVar115);
              auVar130 = ZEXT1664(auVar134);
              auVar119 = vpcmpeqd_avx2(auVar119,auVar119);
              auVar135 = ZEXT3264(auVar119);
              if (-1 < (int)uStack_208) {
                uVar77 = 0;
                bVar92 = *(byte *)(lStack_250 + 0x242 + lVar97);
                do {
                  uVar93 = auStack_148[uVar77 + 1];
                  if ((short)auStack_148[0] < (short)uVar93) {
                    lVar100 = (long)(short)auStack_148[0];
                    do {
                      *(ushort *)(lVar23 + lVar100 * 2) =
                           *(ushort *)((long)iVar103 * 0x38 + lVar83 + uVar77 * 2) &
                           (bVar92 ^ 1) * 8 + 7;
                      lVar100 = lVar100 + 1;
                    } while ((short)uVar93 != lVar100);
                  }
                  uVar77 = uVar77 + 1;
                  auStack_148[0] = uVar93;
                } while (uVar77 != uVar90);
              }
            }
            else {
              uVar88 = 1;
              if (uVar95 == 0 && ((param_8 != 0 && uStack_248 == 0) && 0 >= iVar91)) {
                bVar113 = true;
                uVar76 = 1;
                uVar80 = uVar73;
              }
              else {
                cVar22 = *(char *)(lVar96 + (ulong)(uVar73 >> 3));
                uVar80 = ((int)uVar73 < (int)uVar81) + uVar73;
                *(uint *)(param_1 + 1) = uVar80;
                bVar113 = -1 < (char)(cVar22 << ((byte)uVar73 & 7));
                uVar76 = (uint)bVar113;
                bVar113 = ((param_8 == 0 || uStack_248 != 0) || 0 < iVar91) || bVar113;
              }
              if ((uVar95 != 0) && (bVar113)) {
                cVar22 = *(char *)(lVar96 + (ulong)(uVar80 >> 3));
                uVar73 = ((int)uVar80 < (int)uVar81) + uVar80;
                *(uint *)(param_1 + 1) = uVar73;
                uVar88 = (uint)(-1 < (char)(cVar22 << ((byte)uVar80 & 7)));
                uVar80 = uVar73;
              }
              cVar22 = *(char *)(lVar96 + (ulong)(uVar80 >> 3));
              uVar73 = ((int)uVar80 < (int)uVar81) + uVar80;
              *(uint *)(param_1 + 1) = uVar73;
              if ((char)(cVar22 << ((byte)uVar80 & 7)) < '\0') {
                if ((uVar95 == 0) ||
                   (cVar22 = *(char *)(lVar96 + (ulong)(uVar73 >> 3)),
                   *(uint *)(param_1 + 1) = ((int)uVar73 < (int)uVar81) + uVar73,
                   -1 < (char)(cVar22 << ((byte)uVar73 & 7)))) {
                  iStack_388 = 0;
                  psVar85 = (short *)0x0;
                  psVar86 = (short *)auStack_1f8;
                  if (uVar76 != 0) {
                    psVar85 = (short *)auStack_1f8;
                    psVar86 = (short *)(auStack_1f8 + 2);
                  }
                  iVar91 = (int)(uVar110 - uVar76) % 2;
                  uVar81 = (uVar110 - uVar76) - (uint)(iVar91 != 0);
                  iStack_388._0_1_ = 0;
                  if (-1 < (int)uVar81) {
                    if (uVar95 == 0) {
                      puStack_370 = (undefined1 *)0x0;
                      puStack_308 = (undefined1 *)0x0;
                      uVar73 = uVar110;
                    }
                    else {
                      puStack_370 = auStack_1d8 + 0x18;
                      if (uVar88 != 0) {
                        puStack_370 = auStack_1d8 + 0x1a;
                      }
                      puStack_308 = (undefined1 *)0x0;
                      if (uVar88 != 0) {
                        puStack_308 = auStack_1d8 + 0x18;
                      }
                      iStack_388 = (int)(uVar110 - uVar88) % 2;
                      uVar73 = (uVar110 - uVar88) - (uint)(iStack_388 != 0);
                      if ((int)uVar73 < 0) {
                        iStack_388._0_1_ = 0;
                        goto code_r0x001bb0b5;
                      }
                    }
                    auVar130 = ZEXT1664(auVar115);
                    auVar125 = ZEXT1664(auVar134);
                    uStack_268 = psVar86;
                    huff_data_2d(param_1,psVar85,0,asStack_d0 + 4,uVar81,2,param_3,uVar76,1);
                    if (iVar91 != 0) {
                      huff_data_1d(param_1,uStack_268 + uVar81,1,param_3 & 0xffffffff,uVar76 == 0,0)
                      ;
                    }
                    if (puStack_370 == (undefined1 *)0x0) {
                      auVar134 = auVar125._0_16_;
                      iStack_388._0_1_ = 0;
                    }
                    else {
                      huff_data_2d(param_1,0,puStack_308,asStack_d0 + 6,uVar73,2,param_3,uVar88,1);
                      if (iStack_388 == 0) {
                        auVar134 = auVar125._0_16_;
                        iStack_388._0_1_ = 0;
                      }
                      else {
                        huff_data_1d(param_1,puStack_370 + (long)(int)uVar73 * 2,1,
                                     param_3 & 0xffffffff,uVar88 == 0,0);
                        auVar134 = auVar125._0_16_;
                        iStack_388._0_1_ = 0;
                      }
                    }
                  }
                }
                else {
                  psVar86 = (short *)auStack_1f8;
                  if (uVar76 == 0) {
                    psVar85 = (short *)(auStack_1d8 + 0x18);
                    if (uVar88 == 0) {
                      psVar79 = (short *)0x0;
                      psVar86 = (short *)0x0;
                      psVar82 = (short *)auStack_1f8;
                      uVar77 = uVar111;
                    }
                    else {
                      psVar79 = psVar85;
                      psVar82 = (short *)(auStack_1f8 + 2);
                      psVar85 = (short *)(auStack_1d8 + 0x1a);
                      uVar77 = (ulong)uVar112;
                    }
code_r0x001bb014:
                    auVar130 = ZEXT1664(auVar115);
                    huff_data_2d(param_1,psVar86,psVar79,asStack_d0 + 4,uVar77,1,param_3,0,0);
                  }
                  else {
                    psVar79 = (short *)(auStack_1d8 + 0x18);
                    psVar82 = (short *)(auStack_1f8 + 2);
                    psVar85 = (short *)(auStack_1d8 + 0x1a);
                    uVar77 = (ulong)uVar112;
                    if (uVar88 == 0) goto code_r0x001bb014;
                    auVar130 = ZEXT1664(auVar115);
                    huff_data_2d(param_1,auStack_1f8,auStack_1d8 + 0x18,asStack_d0 + 4,uVar112,1,
                                 param_3,1,0);
                    psVar85 = (short *)(auStack_1d8 + 0x1a);
                    psVar82 = (short *)(auStack_1f8 + 2);
                    uVar77 = (ulong)uVar112;
                  }
                  auVar133._8_8_ = 0;
                  auVar133._0_8_ = _UNK_005b1c50;
                  auVar132._8_8_ = 0;
                  auVar132._0_8_ = _UNK_005b1c50;
                  uVar81 = (uint)uVar77;
                  auVar134 = auVar132;
                  iStack_388._0_1_ = 1;
                  if (0 < (int)uVar81) {
                    if (uVar81 < 4) {
                      uVar101 = 0;
                    }
                    else {
                      psVar86 = psVar85 + uVar77;
                      uStack_268 = (short *)CONCAT44(uStack_268._4_4_,uVar81);
                      psVar79 = psVar82 + uVar77;
                      if (((psVar82 < psVar86 && psVar85 < psVar79) ||
                          (psVar82 < asStack_d0 + uVar77 * 2 + 3 && asStack_d0 + 4 < psVar79)) ||
                         (psVar82 < asStack_d0 + uVar77 * 2 + 4 && asStack_d0 + 5 < psVar79)) {
                        uVar101 = 0;
                      }
                      else if (psVar85 < asStack_d0 + uVar77 * 2 + 3 && asStack_d0 + 4 < psVar86) {
                        uVar101 = 0;
                      }
                      else {
                        uVar101 = 0;
                        if (asStack_d0 + uVar77 * 2 + 4 <= psVar85 || psVar86 <= asStack_d0 + 5) {
                          if (uVar81 < 0x20) {
                            uVar98 = 0;
                          }
                          else {
                            uVar98 = 0;
                            uVar101 = (ulong)(uVar81 & 0x7fffffe0);
                            do {
                              auVar119 = vpshufb_avx2(*(undefined1 (*) [32])
                                                       (asStack_d0 + uVar98 + 0x14),_UNK_005e3ea0);
                              auVar124 = vpshufb_avx2(*(undefined1 (*) [32])
                                                       (asStack_d0 + uVar98 + 4),_UNK_005e3ea0);
                              auVar130 = ZEXT3264(auVar124);
                              auVar127 = vpshufb_avx2(*(undefined1 (*) [32])
                                                       (asStack_d0 + uVar98 + 0x24),_UNK_005e3ea0);
                              auVar128 = vpshufb_avx2(*(undefined1 (*) [32])
                                                       (asStack_d0 + uVar98 + 0x14),_UNK_005e09e0);
                              auVar38 = vpshufb_avx2(*(undefined1 (*) [32])(asStack_d0 + uVar98 + 4)
                                                     ,_UNK_005e09e0);
                              auVar129 = vpshufb_avx2(*(undefined1 (*) [32])
                                                       (asStack_d0 + uVar98 + 0x24),_UNK_005e09e0);
                              auVar150 = vpblendd_avx2(auVar38,auVar128,0xcc);
                              auVar128 = vpshufb_avx2(*(undefined1 (*) [32])
                                                       (auStack_68 + uVar98 * 2),_UNK_005e3ea0);
                              auVar38 = vpshufb_avx2(*(undefined1 (*) [32])(auStack_68 + uVar98 * 2)
                                                     ,_UNK_005e09e0);
                              auVar119 = vshufps_avx(auVar124,auVar119,0x88);
                              auVar124 = vpblendd_avx2(auVar129,auVar38,0xcc);
                              auVar119 = vpermpd_avx2(auVar119,0xd8);
                              auVar38 = vpermq_avx2(auVar150,0xd8);
                              auVar124 = vpermq_avx2(auVar124,0xd8);
                              *(undefined1 (*) [32])((long)psVar82 + uVar98) = auVar119;
                              auVar119 = vshufps_avx(auVar127,auVar128,0x88);
                              auVar119 = vpermpd_avx2(auVar119,0xd8);
                              *(undefined1 (*) [32])((long)psVar82 + uVar98 + 0x20) = auVar119;
                              *(undefined1 (*) [32])((long)psVar85 + uVar98) = auVar38;
                              *(undefined1 (*) [32])((long)psVar85 + uVar98 + 0x20) = auVar124;
                              uVar98 = uVar98 + 0x40;
                            } while ((uint)((int)(uVar77 >> 5) << 6) != uVar98);
                            auVar134 = auVar133;
                            iStack_388._0_1_ = 1;
                            if ((uVar81 & 0x7fffffe0) == uVar81) goto code_r0x001bb0b5;
                            uVar98 = uVar101;
                            if ((uVar77 & 0x1c) == 0) goto code_r0x001bb090;
                          }
                          uVar101 = (ulong)(uVar81 & 0x7ffffffc);
                          do {
                            auVar134._8_8_ = 0;
                            auVar134._0_8_ = _UNK_005b1c50;
                            auVar134 = vpshufb_avx(*(undefined1 (*) [16])
                                                    (asStack_d0 + uVar98 * 2 + 4),auVar134);
                            auVar126._8_8_ = 0;
                            auVar126._0_8_ = _UNK_005b20b0;
                            auVar115 = vpshufb_avx(*(undefined1 (*) [16])
                                                    (asStack_d0 + uVar98 * 2 + 4),auVar126);
                            *(long *)(psVar82 + uVar98) = auVar134._0_8_;
                            *(long *)(psVar85 + uVar98) = auVar115._0_8_;
                            uVar98 = uVar98 + 4;
                          } while (uVar101 != uVar98);
                          auVar134 = auVar132;
                          iStack_388._0_1_ = 1;
                          if ((uVar81 & 0x7ffffffc) == uVar81) goto code_r0x001bb0b5;
                        }
                      }
                    }
code_r0x001bb090:
                    do {
                      sVar75 = asStack_d0[uVar101 * 2 + 5];
                      psVar82[uVar101] = asStack_d0[uVar101 * 2 + 4];
                      psVar85[uVar101] = sVar75;
                      uVar101 = uVar101 + 1;
                      auVar134 = auVar133;
                      iStack_388._0_1_ = 1;
                    } while (uVar77 != uVar101);
                  }
                }
code_r0x001bb0b5:
                auVar115 = auVar130._0_16_;
                if ((uVar95 == 0) || ((uVar88 != 0 & (byte)uVar76) != 0)) goto code_r0x001bb126;
                if ((bVar113) && (uVar88 != 0)) {
                  uVar81 = *(uint *)(param_1 + 1);
                  cVar22 = *(char *)(*param_1 + (ulong)(uVar81 >> 3));
                  *(uint *)(param_1 + 1) = ((int)uVar81 < (int)param_1[2]) + uVar81;
                  uVar77 = (ulong)(uVar76 == 0 & (byte)iStack_388);
                  if ((char)(cVar22 << ((byte)uVar81 & 7)) < '\0') goto code_r0x001bb1f8;
                  goto code_r0x001bb133;
                }
                uVar77 = (ulong)(uVar76 != uVar88 & (byte)iStack_388);
                if (bVar113) goto code_r0x001bb133;
code_r0x001bb1f8:
                auStack_2b8._24_2_ = auStack_1d8._24_2_;
                if (1 < (int)uVar110) {
                  lVar96 = 0;
                  sVar75 = auStack_1d8._24_2_;
                  do {
                    sVar75 = sVar75 + *(short *)(auStack_1d8 + lVar96 * 2 + 0x1a);
                    *(short *)(auStack_2b8 + lVar96 * 2 + 0x1a) = sVar75;
                    lVar96 = lVar96 + 1;
                  } while (uVar111 - 1 != lVar96);
                  if (uVar76 == 0) goto code_r0x001bb2ab;
                  uVar77 = 1;
                  auStack_2d8._0_2_ = auStack_1f8._0_2_;
                  sVar75 = auStack_1f8._0_2_;
                  do {
                    sVar75 = sVar75 + *(short *)(auStack_1f8 + uVar77 * 2);
                    *(short *)(auStack_2d8 + uVar77 * 2) = sVar75;
                    uVar77 = uVar77 + 1;
                  } while (uVar111 != uVar77);
                  goto code_r0x001bb780;
                }
                if (uVar76 == 0) {
code_r0x001bb2ab:
                  iVar91 = (int)uVar77;
                  if (iVar91 != 0) {
                    auStack_2d8._0_2_ = auStack_1f8._0_2_;
                  }
                  if (iVar91 < (int)uVar110) {
                    uVar101 = uVar111 - uVar77;
                    if (7 < uVar101) {
                      if (uVar101 < 0x40) {
                        uVar98 = 0;
                      }
                      else {
                        uVar84 = (ulong)(uint)(iVar91 * 2);
                        uVar98 = uVar101 & 0xffffffffffffffc0;
                        uVar107 = 0;
                        do {
                          auVar119 = vpsubw_avx2(*(undefined1 (*) [32])
                                                  (auStack_2b8 + uVar107 * 2 + uVar84 + 0x18),
                                                 *(undefined1 (*) [32])
                                                  (auStack_1f8 + uVar107 * 2 + uVar84));
                          auVar124 = vpsubw_avx2(*(undefined1 (*) [32])
                                                  (auStack_288 + uVar107 * 2 + uVar84 + 8),
                                                 *(undefined1 (*) [32])
                                                  (auStack_1d8 + uVar107 * 2 + uVar84));
                          auVar127 = vpsubw_avx2(*(undefined1 (*) [32])
                                                  ((long)&uStack_260 + uVar107 * 2 + uVar84),
                                                 *(undefined1 (*) [32])
                                                  (auStack_1b8 + uVar107 * 2 + uVar84));
                          auVar128 = vpsubw_avx2(*(undefined1 (*) [32])
                                                  ((long)&uStack_240 + uVar107 * 2 + uVar84),
                                                 *(undefined1 (*) [32])
                                                  (auStack_198 + uVar107 * 2 + uVar84));
                          *(undefined1 (*) [32])(auStack_2d8 + uVar107 * 2 + uVar84) = auVar119;
                          *(undefined1 (*) [32])(auStack_2b8 + uVar107 * 2 + uVar84) = auVar124;
                          *(undefined1 (*) [32])(auStack_298 + uVar107 * 2 + uVar84) = auVar127;
                          *(undefined1 (*) [32])(auStack_278 + uVar107 * 2 + uVar84) = auVar128;
                          uVar107 = uVar107 + 0x40;
                        } while (uVar98 != uVar107);
                        if (uVar101 == uVar98) goto code_r0x001bb780;
                        if ((uVar101 & 0x38) == 0) {
                          uVar77 = uVar98 | uVar77;
                          goto code_r0x001bbec1;
                        }
                      }
                      uVar107 = uVar101 & 0xfffffffffffffff8;
                      uVar77 = uVar107 + uVar77;
                      uVar84 = (ulong)(uint)(iVar91 * 2);
                      do {
                        auVar27 = vpsubw_avx(*(undefined1 (*) [16])
                                              (auStack_2b8 + uVar98 * 2 + uVar84 + 0x18),
                                             *(undefined1 (*) [16])
                                              (auStack_1f8 + uVar98 * 2 + uVar84));
                        *(undefined1 (*) [16])(auStack_2d8 + uVar98 * 2 + uVar84) = auVar27;
                        uVar98 = uVar98 + 8;
                      } while (uVar107 != uVar98);
                      if (uVar101 == uVar107) goto code_r0x001bb780;
                    }
code_r0x001bbec1:
                    do {
                      *(short *)(auStack_2d8 + uVar77 * 2) =
                           *(short *)(auStack_2b8 + uVar77 * 2 + 0x18) -
                           *(short *)(auStack_1f8 + uVar77 * 2);
                      uVar77 = uVar77 + 1;
                    } while (uVar111 != uVar77);
                    goto code_r0x001bb780;
                  }
                }
                else {
                  auStack_2d8._0_2_ = auStack_1f8._0_2_;
                }
code_r0x001bb6e9:
                if (0 < (int)uVar110) goto code_r0x001bb780;
                if (uVar95 == 0) {
code_r0x001bb80f:
                  puVar87 = auStack_2d8;
                  goto code_r0x001bbada;
                }
              }
              else {
                auVar130 = ZEXT1664(auVar115);
                auVar125 = ZEXT1664(auVar134);
                huff_data_1d(param_1,auStack_1f8,uVar111,param_3 & 0xffffffff,uVar76,uVar76);
                auVar134 = auVar125._0_16_;
                if (uVar95 != 0) {
                  huff_data_1d(param_1,auStack_1d8 + 0x18,uVar111,param_3 & 0xffffffff,uVar88,uVar88
                              );
                  auVar134 = auVar125._0_16_;
                  iStack_388._0_1_ = 0;
                  goto code_r0x001bb0b5;
                }
                iStack_388._0_1_ = 0;
code_r0x001bb126:
                uVar77 = (ulong)(uVar76 != uVar88 & (byte)iStack_388);
code_r0x001bb133:
                auVar115 = auVar130._0_16_;
                iVar91 = (int)uVar77;
                if (uVar76 == 0) {
                  if (0 < (int)uVar110) {
                    uVar81 = (uint)(bStack_3ad ^ 1);
                    if (uVar110 < 8) {
                      uVar101 = 0;
                    }
                    else {
                      if (uVar110 < 0x40) {
                        uVar101 = 0;
                      }
                      else {
                        uVar101 = 0;
                        auVar27 = vpmovzxwq_avx(ZEXT416(uVar81));
                        do {
                          psVar86 = (short *)(lStack_210 + -0x60 + uVar101 * 2);
                          auVar32._0_2_ = sVar131 + *psVar86;
                          auVar32._2_2_ = sVar131 + psVar86[1];
                          auVar32._4_2_ = sVar131 + psVar86[2];
                          auVar32._6_2_ = sVar131 + psVar86[3];
                          auVar32._8_2_ = sVar131 + psVar86[4];
                          auVar32._10_2_ = sVar131 + psVar86[5];
                          auVar32._12_2_ = sVar131 + psVar86[6];
                          auVar32._14_2_ = sVar131 + psVar86[7];
                          auVar32._16_2_ = sVar131 + psVar86[8];
                          auVar32._18_2_ = sVar131 + psVar86[9];
                          auVar32._20_2_ = sVar131 + psVar86[10];
                          auVar32._22_2_ = sVar131 + psVar86[0xb];
                          auVar32._24_2_ = sVar131 + psVar86[0xc];
                          auVar32._26_2_ = sVar131 + psVar86[0xd];
                          auVar32._28_2_ = sVar131 + psVar86[0xe];
                          auVar32._30_2_ = sVar131 + psVar86[0xf];
                          psVar86 = (short *)(lStack_210 + -0x40 + uVar101 * 2);
                          auVar33._0_2_ = sVar131 + *psVar86;
                          auVar33._2_2_ = sVar131 + psVar86[1];
                          auVar33._4_2_ = sVar131 + psVar86[2];
                          auVar33._6_2_ = sVar131 + psVar86[3];
                          auVar33._8_2_ = sVar131 + psVar86[4];
                          auVar33._10_2_ = sVar131 + psVar86[5];
                          auVar33._12_2_ = sVar131 + psVar86[6];
                          auVar33._14_2_ = sVar131 + psVar86[7];
                          auVar33._16_2_ = sVar131 + psVar86[8];
                          auVar33._18_2_ = sVar131 + psVar86[9];
                          auVar33._20_2_ = sVar131 + psVar86[10];
                          auVar33._22_2_ = sVar131 + psVar86[0xb];
                          auVar33._24_2_ = sVar131 + psVar86[0xc];
                          auVar33._26_2_ = sVar131 + psVar86[0xd];
                          auVar33._28_2_ = sVar131 + psVar86[0xe];
                          auVar33._30_2_ = sVar131 + psVar86[0xf];
                          psVar86 = (short *)(lStack_210 + -0x20 + uVar101 * 2);
                          auVar34._0_2_ = sVar131 + *psVar86;
                          auVar34._2_2_ = sVar131 + psVar86[1];
                          auVar34._4_2_ = sVar131 + psVar86[2];
                          auVar34._6_2_ = sVar131 + psVar86[3];
                          auVar34._8_2_ = sVar131 + psVar86[4];
                          auVar34._10_2_ = sVar131 + psVar86[5];
                          auVar34._12_2_ = sVar131 + psVar86[6];
                          auVar34._14_2_ = sVar131 + psVar86[7];
                          auVar34._16_2_ = sVar131 + psVar86[8];
                          auVar34._18_2_ = sVar131 + psVar86[9];
                          auVar34._20_2_ = sVar131 + psVar86[10];
                          auVar34._22_2_ = sVar131 + psVar86[0xb];
                          auVar34._24_2_ = sVar131 + psVar86[0xc];
                          auVar34._26_2_ = sVar131 + psVar86[0xd];
                          auVar34._28_2_ = sVar131 + psVar86[0xe];
                          auVar34._30_2_ = sVar131 + psVar86[0xf];
                          psVar86 = (short *)(lStack_210 + uVar101 * 2);
                          auVar35._0_2_ = sVar131 + *psVar86;
                          auVar35._2_2_ = sVar131 + psVar86[1];
                          auVar35._4_2_ = sVar131 + psVar86[2];
                          auVar35._6_2_ = sVar131 + psVar86[3];
                          auVar35._8_2_ = sVar131 + psVar86[4];
                          auVar35._10_2_ = sVar131 + psVar86[5];
                          auVar35._12_2_ = sVar131 + psVar86[6];
                          auVar35._14_2_ = sVar131 + psVar86[7];
                          auVar35._16_2_ = sVar131 + psVar86[8];
                          auVar35._18_2_ = sVar131 + psVar86[9];
                          auVar35._20_2_ = sVar131 + psVar86[10];
                          auVar35._22_2_ = sVar131 + psVar86[0xb];
                          auVar35._24_2_ = sVar131 + psVar86[0xc];
                          auVar35._26_2_ = sVar131 + psVar86[0xd];
                          auVar35._28_2_ = sVar131 + psVar86[0xe];
                          auVar35._30_2_ = sVar131 + psVar86[0xf];
                          auVar119 = vpsraw_avx2(auVar32,auVar27);
                          auVar124 = vpsraw_avx2(auVar33,auVar27);
                          auVar127 = vpsraw_avx2(auVar34,auVar27);
                          auVar128 = vpsraw_avx2(auVar35,auVar27);
                          auVar130 = ZEXT3264(auVar128);
                          auVar115 = auVar128._0_16_;
                          *(undefined1 (*) [32])(auStack_108 + uVar101 * 2) = auVar119;
                          *(undefined1 (*) [32])(auStack_e8 + uVar101 * 2) = auVar124;
                          *(undefined1 (*) [32])(asStack_d0 + uVar101 + 4) = auVar127;
                          *(undefined1 (*) [32])(asStack_d0 + uVar101 + 0x14) = auVar128;
                          uVar101 = uVar101 + 0x40;
                        } while (uStack_220 != uVar101);
                        if ((uint)uStack_220 == uVar110) goto code_r0x001bb503;
                        uVar101 = uStack_220;
                        if ((uVar110 & 0x38) == 0) goto code_r0x001bb4e0;
                      }
                      auVar115 = auVar130._0_16_;
                      auVar27 = vpmovzxwq_avx(ZEXT416(uVar81));
                      do {
                        psVar86 = (short *)(lVar83 + 0x1f8 + uVar101 * 2);
                        auVar25._0_2_ = sVar131 + *psVar86;
                        auVar25._2_2_ = sVar131 + psVar86[1];
                        auVar25._4_2_ = sVar131 + psVar86[2];
                        auVar25._6_2_ = sVar131 + psVar86[3];
                        auVar25._8_2_ = sVar131 + psVar86[4];
                        auVar25._10_2_ = sVar131 + psVar86[5];
                        auVar25._12_2_ = sVar131 + psVar86[6];
                        auVar25._14_2_ = sVar131 + psVar86[7];
                        auVar123 = vpsraw_avx(auVar25,auVar27);
                        *(undefined1 (*) [16])(auStack_108 + uVar101 * 2) = auVar123;
                        uVar101 = uVar101 + 8;
                      } while (uStack_168 != uVar101);
                      uVar101 = uStack_168;
                      if ((uint)uStack_168 == uVar110) goto code_r0x001bb503;
                    }
code_r0x001bb4e0:
                    do {
                      auVar115 = auVar130._0_16_;
                      *(short *)(auStack_108 + uVar101 * 2) =
                           (short)((int)(short)(*(short *)(lVar83 + 0x1f8 + uVar101 * 2) + sVar131)
                                  >> uVar81);
                      uVar101 = uVar101 + 1;
                    } while (uVar111 != uVar101);
                  }
code_r0x001bb503:
                  if (iVar91 != 0) {
                    auStack_2d8._0_2_ = auStack_1f8._0_2_;
                  }
                  if (iVar91 < (int)uVar110) {
                    uVar98 = uVar111 - uVar77;
                    uVar101 = uVar77;
                    if (7 < uVar98) {
                      if (uVar98 < 0x40) {
                        uVar101 = 0;
                      }
                      else {
                        uVar84 = (ulong)(uint)(iVar91 * 2);
                        uVar101 = uVar98 & 0xffffffffffffffc0;
                        uVar107 = 0;
                        do {
                          psVar85 = (short *)(auStack_1f8 + uVar107 * 2 + uVar84);
                          sVar39 = psVar85[1];
                          sVar40 = psVar85[2];
                          sVar41 = psVar85[3];
                          sVar42 = psVar85[4];
                          sVar43 = psVar85[5];
                          sVar44 = psVar85[6];
                          sVar45 = psVar85[7];
                          sVar46 = psVar85[8];
                          sVar47 = psVar85[9];
                          sVar48 = psVar85[10];
                          sVar49 = psVar85[0xb];
                          sVar50 = psVar85[0xc];
                          sVar51 = psVar85[0xd];
                          sVar52 = psVar85[0xe];
                          sVar53 = psVar85[0xf];
                          psVar82 = (short *)(auStack_1d8 + uVar107 * 2 + uVar84);
                          psVar79 = (short *)(auStack_1b8 + uVar107 * 2 + uVar84);
                          psVar86 = (short *)(auStack_198 + uVar107 * 2 + uVar84);
                          sVar54 = *psVar86;
                          sVar55 = psVar86[1];
                          sVar56 = psVar86[2];
                          sVar57 = psVar86[3];
                          sVar58 = psVar86[4];
                          sVar59 = psVar86[5];
                          sVar60 = psVar86[6];
                          sVar61 = psVar86[7];
                          sVar62 = psVar86[8];
                          sVar63 = psVar86[9];
                          sVar64 = psVar86[10];
                          sVar65 = psVar86[0xb];
                          sVar66 = psVar86[0xc];
                          sVar67 = psVar86[0xd];
                          sVar68 = psVar86[0xe];
                          sVar69 = psVar86[0xf];
                          psVar3 = (short *)(auStack_108 + uVar107 * 2 + uVar84);
                          sVar136 = psVar3[1];
                          sVar138 = psVar3[2];
                          sVar140 = psVar3[3];
                          sVar142 = psVar3[4];
                          sVar144 = psVar3[5];
                          sVar146 = psVar3[6];
                          sVar148 = psVar3[7];
                          sVar5 = psVar3[8];
                          sVar7 = psVar3[9];
                          sVar9 = psVar3[10];
                          sVar11 = psVar3[0xb];
                          sVar13 = psVar3[0xc];
                          sVar15 = psVar3[0xd];
                          sVar17 = psVar3[0xe];
                          sVar19 = psVar3[0xf];
                          psVar86 = (short *)(auStack_e8 + uVar107 * 2 + uVar84);
                          auVar36._0_2_ = *psVar82 + *psVar86;
                          auVar36._2_2_ = psVar82[1] + psVar86[1];
                          auVar36._4_2_ = psVar82[2] + psVar86[2];
                          auVar36._6_2_ = psVar82[3] + psVar86[3];
                          auVar36._8_2_ = psVar82[4] + psVar86[4];
                          auVar36._10_2_ = psVar82[5] + psVar86[5];
                          auVar36._12_2_ = psVar82[6] + psVar86[6];
                          auVar36._14_2_ = psVar82[7] + psVar86[7];
                          auVar36._16_2_ = psVar82[8] + psVar86[8];
                          auVar36._18_2_ = psVar82[9] + psVar86[9];
                          auVar36._20_2_ = psVar82[10] + psVar86[10];
                          auVar36._22_2_ = psVar82[0xb] + psVar86[0xb];
                          auVar36._24_2_ = psVar82[0xc] + psVar86[0xc];
                          auVar36._26_2_ = psVar82[0xd] + psVar86[0xd];
                          auVar36._28_2_ = psVar82[0xe] + psVar86[0xe];
                          auVar36._30_2_ = psVar82[0xf] + psVar86[0xf];
                          psVar86 = (short *)((long)asStack_d0 + uVar107 * 2 + uVar84 + 8);
                          auVar37._0_2_ = *psVar79 + *psVar86;
                          auVar37._2_2_ = psVar79[1] + psVar86[1];
                          auVar37._4_2_ = psVar79[2] + psVar86[2];
                          auVar37._6_2_ = psVar79[3] + psVar86[3];
                          auVar37._8_2_ = psVar79[4] + psVar86[4];
                          auVar37._10_2_ = psVar79[5] + psVar86[5];
                          auVar37._12_2_ = psVar79[6] + psVar86[6];
                          auVar37._14_2_ = psVar79[7] + psVar86[7];
                          auVar37._16_2_ = psVar79[8] + psVar86[8];
                          auVar37._18_2_ = psVar79[9] + psVar86[9];
                          auVar37._20_2_ = psVar79[10] + psVar86[10];
                          auVar37._22_2_ = psVar79[0xb] + psVar86[0xb];
                          auVar37._24_2_ = psVar79[0xc] + psVar86[0xc];
                          auVar37._26_2_ = psVar79[0xd] + psVar86[0xd];
                          auVar37._28_2_ = psVar79[0xe] + psVar86[0xe];
                          auVar37._30_2_ = psVar79[0xf] + psVar86[0xf];
                          psVar86 = (short *)((long)asStack_d0 + uVar107 * 2 + uVar84 + 0x28);
                          sVar75 = *psVar86;
                          sVar137 = psVar86[1];
                          sVar139 = psVar86[2];
                          sVar141 = psVar86[3];
                          sVar143 = psVar86[4];
                          sVar145 = psVar86[5];
                          sVar147 = psVar86[6];
                          sVar149 = psVar86[7];
                          sVar6 = psVar86[8];
                          sVar8 = psVar86[9];
                          sVar10 = psVar86[10];
                          sVar12 = psVar86[0xb];
                          sVar14 = psVar86[0xc];
                          sVar16 = psVar86[0xd];
                          sVar18 = psVar86[0xe];
                          sVar20 = psVar86[0xf];
                          psVar86 = (short *)(auStack_2d8 + uVar107 * 2 + uVar84);
                          *psVar86 = *psVar85 + *psVar3;
                          psVar86[1] = sVar39 + sVar136;
                          psVar86[2] = sVar40 + sVar138;
                          psVar86[3] = sVar41 + sVar140;
                          psVar86[4] = sVar42 + sVar142;
                          psVar86[5] = sVar43 + sVar144;
                          psVar86[6] = sVar44 + sVar146;
                          psVar86[7] = sVar45 + sVar148;
                          psVar86[8] = sVar46 + sVar5;
                          psVar86[9] = sVar47 + sVar7;
                          psVar86[10] = sVar48 + sVar9;
                          psVar86[0xb] = sVar49 + sVar11;
                          psVar86[0xc] = sVar50 + sVar13;
                          psVar86[0xd] = sVar51 + sVar15;
                          psVar86[0xe] = sVar52 + sVar17;
                          psVar86[0xf] = sVar53 + sVar19;
                          *(undefined1 (*) [32])(auStack_2b8 + uVar107 * 2 + uVar84) = auVar36;
                          *(undefined1 (*) [32])(auStack_298 + uVar107 * 2 + uVar84) = auVar37;
                          psVar86 = (short *)(auStack_278 + uVar107 * 2 + uVar84);
                          *psVar86 = sVar54 + sVar75;
                          psVar86[1] = sVar55 + sVar137;
                          psVar86[2] = sVar56 + sVar139;
                          psVar86[3] = sVar57 + sVar141;
                          psVar86[4] = sVar58 + sVar143;
                          psVar86[5] = sVar59 + sVar145;
                          psVar86[6] = sVar60 + sVar147;
                          psVar86[7] = sVar61 + sVar149;
                          psVar86[8] = sVar62 + sVar6;
                          psVar86[9] = sVar63 + sVar8;
                          psVar86[10] = sVar64 + sVar10;
                          psVar86[0xb] = sVar65 + sVar12;
                          psVar86[0xc] = sVar66 + sVar14;
                          psVar86[0xd] = sVar67 + sVar16;
                          psVar86[0xe] = sVar68 + sVar18;
                          psVar86[0xf] = sVar69 + sVar20;
                          uVar107 = uVar107 + 0x40;
                        } while (uVar101 != uVar107);
                        if (uVar98 == uVar101) goto code_r0x001bb670;
                        if ((uVar98 & 0x38) == 0) {
                          uVar101 = uVar101 | uVar77;
                          goto code_r0x001bb650;
                        }
                      }
                      uVar107 = uVar98 & 0xfffffffffffffff8;
                      uVar84 = (ulong)(uint)(iVar91 * 2);
                      do {
                        psVar86 = (short *)(auStack_1f8 + uVar101 * 2 + uVar84);
                        psVar85 = (short *)(auStack_108 + uVar101 * 2 + uVar84);
                        auVar26._0_2_ = *psVar86 + *psVar85;
                        auVar26._2_2_ = psVar86[1] + psVar85[1];
                        auVar26._4_2_ = psVar86[2] + psVar85[2];
                        auVar26._6_2_ = psVar86[3] + psVar85[3];
                        auVar26._8_2_ = psVar86[4] + psVar85[4];
                        auVar26._10_2_ = psVar86[5] + psVar85[5];
                        auVar26._12_2_ = psVar86[6] + psVar85[6];
                        auVar26._14_2_ = psVar86[7] + psVar85[7];
                        *(undefined1 (*) [16])(auStack_2d8 + uVar101 * 2 + uVar84) = auVar26;
                        uVar101 = uVar101 + 8;
                      } while (uVar107 != uVar101);
                      uVar101 = uVar107 + uVar77;
                      if (uVar98 == uVar107) goto code_r0x001bb670;
                    }
code_r0x001bb650:
                    do {
                      *(short *)(auStack_2d8 + uVar101 * 2) =
                           *(short *)(auStack_1f8 + uVar101 * 2) +
                           *(short *)(auStack_108 + uVar101 * 2);
                      uVar101 = uVar101 + 1;
                    } while (uVar111 != uVar101);
                  }
code_r0x001bb670:
                  if (uVar88 == 0) goto code_r0x001bb6bd;
                  auStack_2b8._24_2_ = auStack_1d8._24_2_;
                  if ((int)uVar110 < 2) goto code_r0x001bb6e9;
code_r0x001bb68b:
                  lVar96 = 0;
                  sVar75 = auStack_2b8._24_2_;
                  do {
                    sVar75 = sVar75 + *(short *)(auStack_1d8 + lVar96 * 2 + 0x1a);
                    *(short *)(auStack_2b8 + lVar96 * 2 + 0x1a) = sVar75;
                    lVar96 = lVar96 + 1;
                  } while (uVar111 - 1 != lVar96);
                }
                else {
                  auStack_2d8._0_2_ = auStack_1f8._0_2_;
                  if ((int)uVar110 < 2) {
                    if (uVar88 != 0) {
                      auStack_2b8._24_2_ = auStack_1d8._24_2_;
                      goto code_r0x001bb6e9;
                    }
                  }
                  else {
                    uVar101 = 1;
                    sVar75 = auStack_1f8._0_2_;
                    do {
                      sVar75 = sVar75 + *(short *)(auStack_1f8 + uVar101 * 2);
                      *(short *)(auStack_2d8 + uVar101 * 2) = sVar75;
                      uVar101 = uVar101 + 1;
                    } while (uVar111 != uVar101);
                    if (uVar88 != 0) {
                      auStack_2b8._24_2_ = auStack_1d8._24_2_;
                      goto code_r0x001bb68b;
                    }
                  }
code_r0x001bb6bd:
                  if (iVar91 != 0) {
                    auStack_2b8._24_2_ = auStack_1d8._24_2_;
                  }
                  if ((int)uVar110 <= iVar91) goto code_r0x001bb6e9;
                  uVar101 = uVar111 - uVar77;
                  if (3 < uVar101) {
                    uVar84 = uVar101 & 0xfffffffffffffffc;
                    uVar77 = uVar84 + uVar77;
                    uVar98 = (ulong)(uint)(iVar91 * 2);
                    uVar107 = 0;
                    do {
                      uVar71 = *(undefined8 *)(auStack_2d8 + uVar107 * 2 + uVar98);
                      uVar4 = *(undefined8 *)(auStack_1d8 + uVar107 * 2 + uVar98 + 0x18);
                      *(ulong *)(auStack_2b8 + uVar107 * 2 + uVar98 + 0x18) =
                           CONCAT26((short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar71 >> 0x30),
                                    CONCAT24((short)((ulong)uVar4 >> 0x20) +
                                             (short)((ulong)uVar71 >> 0x20),
                                             CONCAT22((short)((ulong)uVar4 >> 0x10) +
                                                      (short)((ulong)uVar71 >> 0x10),
                                                      (short)uVar4 + (short)uVar71)));
                      uVar107 = uVar107 + 4;
                    } while (uVar84 != uVar107);
                    if (uVar101 == uVar84) goto code_r0x001bb780;
                  }
                  do {
                    *(short *)(auStack_2b8 + uVar77 * 2 + 0x18) =
                         *(short *)(auStack_1d8 + uVar77 * 2 + 0x18) +
                         *(short *)(auStack_2d8 + uVar77 * 2);
                    uVar77 = uVar77 + 1;
                  } while (uVar111 != uVar77);
                }
code_r0x001bb780:
                if (bStack_3ad == 0) {
                  uVar77 = 0;
                  uVar81 = *(uint *)(param_1 + 2);
                  lVar96 = *param_1;
                  uVar88 = *(uint *)(param_1 + 1);
                  do {
                    sVar75 = *(short *)(auStack_2d8 + uVar77 * 2);
                    uVar73 = uVar88 + 1;
                    bVar92 = (byte)uVar88;
                    iVar91 = swap_bytes(*(undefined4 *)(lVar96 + (ulong)(uVar88 >> 3)));
                    uVar88 = uVar73;
                    if (uVar81 < uVar73) {
                      uVar88 = uVar81;
                    }
                    *(uint *)(param_1 + 1) = uVar88;
                    *(ushort *)(auStack_2d8 + uVar77 * 2) =
                         (sVar75 * 2 | (ushort)((uint)(iVar91 << (bVar92 & 7)) >> 0x1f)) - sVar131;
                    uVar77 = uVar77 + 1;
                  } while (uVar111 != uVar77);
                  if (uVar95 == 0) goto code_r0x001bb80f;
                  uVar77 = 0;
                  do {
                    sVar75 = *(short *)(auStack_2b8 + uVar77 * 2 + 0x18);
                    uVar73 = uVar88 + 1;
                    bVar92 = (byte)uVar88;
                    iVar91 = swap_bytes(*(undefined4 *)(lVar96 + (ulong)(uVar88 >> 3)));
                    uVar88 = uVar73;
                    if (uVar81 < uVar73) {
                      uVar88 = uVar81;
                    }
                    *(uint *)(param_1 + 1) = uVar88;
                    *(ushort *)(auStack_2b8 + uVar77 * 2 + 0x18) =
                         (sVar75 * 2 | (ushort)((uint)(iVar91 << (bVar92 & 7)) >> 0x1f)) - sVar131;
                    uVar77 = uVar77 + 1;
                  } while (uVar111 != uVar77);
                }
                else {
                  if (uVar110 < 8) {
                    uVar77 = 0;
code_r0x001bb970:
                    do {
                      *(short *)(auStack_2d8 + uVar77 * 2) =
                           *(short *)(auStack_2d8 + uVar77 * 2) - sVar131;
                      uVar77 = uVar77 + 1;
                    } while (uVar111 != uVar77);
                  }
                  else if (uVar110 < 0x40) {
                    uVar101 = 0;
code_r0x001bb927:
                    uVar77 = uStack_218;
                    auVar116._2_2_ = sVar131;
                    auVar116._0_2_ = sVar131;
                    auVar116._4_2_ = sVar131;
                    auVar116._6_2_ = sVar131;
                    auVar116._8_2_ = sVar131;
                    auVar116._10_2_ = sVar131;
                    auVar116._12_2_ = sVar131;
                    auVar116._14_2_ = sVar131;
                    do {
                      auVar27 = vpsubw_avx(*(undefined1 (*) [16])(auStack_2d8 + uVar101 * 2),
                                           auVar116);
                      *(undefined1 (*) [16])(auStack_2d8 + uVar101 * 2) = auVar27;
                      uVar101 = uVar101 + 8;
                    } while (uVar77 != uVar101);
                    if ((uint)uVar77 != uVar110) goto code_r0x001bb970;
                  }
                  else {
                    uVar77 = 0;
                    auVar120._2_2_ = sVar131;
                    auVar120._0_2_ = sVar131;
                    auVar120._4_2_ = sVar131;
                    auVar120._6_2_ = sVar131;
                    auVar120._8_2_ = sVar131;
                    auVar120._10_2_ = sVar131;
                    auVar120._12_2_ = sVar131;
                    auVar120._14_2_ = sVar131;
                    auVar120._16_2_ = sVar131;
                    auVar120._18_2_ = sVar131;
                    auVar120._20_2_ = sVar131;
                    auVar120._22_2_ = sVar131;
                    auVar120._24_2_ = sVar131;
                    auVar120._26_2_ = sVar131;
                    auVar120._28_2_ = sVar131;
                    auVar120._30_2_ = sVar131;
                    do {
                      auVar119 = vpsubw_avx2(*(undefined1 (*) [32])(auStack_2d8 + uVar77 * 2),
                                             auVar120);
                      auVar124 = vpsubw_avx2(*(undefined1 (*) [32])(auStack_2b8 + uVar77 * 2),
                                             auVar120);
                      auVar127 = vpsubw_avx2(*(undefined1 (*) [32])(auStack_298 + uVar77 * 2),
                                             auVar120);
                      auVar128 = vpsubw_avx2(*(undefined1 (*) [32])(auStack_278 + uVar77 * 2),
                                             auVar120);
                      *(undefined1 (*) [32])(auStack_2d8 + uVar77 * 2) = auVar119;
                      *(undefined1 (*) [32])(auStack_2b8 + uVar77 * 2) = auVar124;
                      *(undefined1 (*) [32])(auStack_298 + uVar77 * 2) = auVar127;
                      *(undefined1 (*) [32])(auStack_278 + uVar77 * 2) = auVar128;
                      uVar77 = uVar77 + 0x40;
                    } while (uVar72 != uVar77);
                    if (uVar70 != uVar110) {
                      uVar101 = uVar72;
                      uVar77 = uVar72;
                      if ((uVar110 & 0x38) == 0) goto code_r0x001bb970;
                      goto code_r0x001bb927;
                    }
                  }
                  if (uVar95 == 0) {
                    puVar87 = auStack_2d8;
                    goto code_r0x001bbada;
                  }
                  if (uVar110 < 8) {
                    uVar77 = 0;
                  }
                  else {
                    if (uVar110 < 0x40) {
                      uVar101 = 0;
                    }
                    else {
                      uVar77 = 0;
                      auVar121._2_2_ = sVar131;
                      auVar121._0_2_ = sVar131;
                      auVar121._4_2_ = sVar131;
                      auVar121._6_2_ = sVar131;
                      auVar121._8_2_ = sVar131;
                      auVar121._10_2_ = sVar131;
                      auVar121._12_2_ = sVar131;
                      auVar121._14_2_ = sVar131;
                      auVar121._16_2_ = sVar131;
                      auVar121._18_2_ = sVar131;
                      auVar121._20_2_ = sVar131;
                      auVar121._22_2_ = sVar131;
                      auVar121._24_2_ = sVar131;
                      auVar121._26_2_ = sVar131;
                      auVar121._28_2_ = sVar131;
                      auVar121._30_2_ = sVar131;
                      do {
                        auVar119 = vpsubw_avx2(*(undefined1 (*) [32])
                                                (auStack_2b8 + uVar77 * 2 + 0x18),auVar121);
                        auVar124 = vpsubw_avx2(*(undefined1 (*) [32])(auStack_288 + uVar77 * 2 + 8),
                                               auVar121);
                        auVar127 = vpsubw_avx2(*(undefined1 (*) [32])
                                                ((long)&uStack_260 + uVar77 * 2),auVar121);
                        auVar128 = vpsubw_avx2(*(undefined1 (*) [32])
                                                ((long)&uStack_240 + uVar77 * 2),auVar121);
                        *(undefined1 (*) [32])(auStack_2b8 + uVar77 * 2 + 0x18) = auVar119;
                        *(undefined1 (*) [32])(auStack_288 + uVar77 * 2 + 8) = auVar124;
                        *(undefined1 (*) [32])((long)&uStack_260 + uVar77 * 2) = auVar127;
                        *(undefined1 (*) [32])((long)&uStack_240 + uVar77 * 2) = auVar128;
                        uVar77 = uVar77 + 0x40;
                      } while (uVar72 != uVar77);
                      if (uVar70 == uVar110) goto code_r0x001bbaa0;
                      uVar101 = uVar72;
                      uVar77 = uVar72;
                      if ((uVar110 & 0x38) == 0) goto code_r0x001bba90;
                    }
                    uVar77 = uStack_218;
                    auVar117._2_2_ = sVar131;
                    auVar117._0_2_ = sVar131;
                    auVar117._4_2_ = sVar131;
                    auVar117._6_2_ = sVar131;
                    auVar117._8_2_ = sVar131;
                    auVar117._10_2_ = sVar131;
                    auVar117._12_2_ = sVar131;
                    auVar117._14_2_ = sVar131;
                    do {
                      auVar27 = vpsubw_avx(*(undefined1 (*) [16])(auStack_2b8 + uVar101 * 2 + 0x18),
                                           auVar117);
                      *(undefined1 (*) [16])(auStack_2b8 + uVar101 * 2 + 0x18) = auVar27;
                      uVar101 = uVar101 + 8;
                    } while (uVar77 != uVar101);
                    if ((uint)uVar77 == uVar110) goto code_r0x001bbaa0;
                  }
code_r0x001bba90:
                  do {
                    *(short *)(auStack_2b8 + uVar77 * 2 + 0x18) =
                         *(short *)(auStack_2b8 + uVar77 * 2 + 0x18) - sVar131;
                    uVar77 = uVar77 + 1;
                  } while (uVar111 != uVar77);
                }
              }
code_r0x001bbaa0:
              auVar125 = ZEXT1664(auVar115);
              auVar130 = ZEXT1664(auVar134);
              (*(code *)PTR_memcpy_0058b460)(lVar100 + lVar74 * 2,auStack_2d8,lStack_258);
              auVar134 = auVar130._0_16_;
              auVar115 = auVar125._0_16_;
              puVar87 = auStack_2b8 + 0x18;
              lVar100 = lVar99;
code_r0x001bbada:
              auVar125 = ZEXT1664(auVar115);
              auVar130 = ZEXT1664(auVar134);
              (*(code *)PTR_memcpy_0058b460)(lVar100 + lVar74 * 2,puVar87,lStack_258);
              auVar119 = auVar130._0_32_;
              auVar115 = auVar125._0_16_;
              if (iVar94 == 2) goto code_r0x001ba2fd;
code_r0x001bbaff:
              auVar125 = ZEXT3264(auStack_58);
              auVar134 = vpcmpeqd_avx(auVar115,auVar115);
              auVar130 = ZEXT1664(auVar134);
              auVar119 = vpcmpeqd_avx2(auVar119,auVar119);
              auVar135 = ZEXT3264(auVar119);
              if (-1 < (int)uStack_208) {
                uVar77 = 0;
                do {
                  uVar93 = auStack_148[uVar77 + 1];
                  if ((short)auStack_148[0] < (short)uVar93) {
                    uVar114 = *(undefined2 *)((long)iVar103 * 0x38 + lVar83 + uVar77 * 2);
                    lVar100 = (long)(short)auStack_148[0];
                    uVar101 = (short)uVar93 - lVar100;
                    if (7 < uVar101) {
                      uVar81 = (uint)uVar101;
                      if (uVar81 < 0x40) {
                        uVar98 = 0;
                      }
                      else {
                        uVar84 = 0;
                        uVar98 = uVar101 & 0xffffffffffffffc0;
                        auVar122._2_2_ = uVar114;
                        auVar122._0_2_ = uVar114;
                        auVar122._4_2_ = uVar114;
                        auVar122._6_2_ = uVar114;
                        auVar122._8_2_ = uVar114;
                        auVar122._10_2_ = uVar114;
                        auVar122._12_2_ = uVar114;
                        auVar122._14_2_ = uVar114;
                        auVar122._16_2_ = uVar114;
                        auVar122._18_2_ = uVar114;
                        auVar122._20_2_ = uVar114;
                        auVar122._22_2_ = uVar114;
                        auVar122._24_2_ = uVar114;
                        auVar122._26_2_ = uVar114;
                        auVar122._28_2_ = uVar114;
                        auVar122._30_2_ = uVar114;
                        lVar96 = lStack_158 + lVar100 * 2;
                        do {
                          *(undefined1 (*) [32])(lVar96 + -0x60 + uVar84 * 2) = auVar122;
                          *(undefined1 (*) [32])(lVar96 + -0x40 + uVar84 * 2) = auVar122;
                          *(undefined1 (*) [32])(lVar96 + -0x20 + uVar84 * 2) = auVar122;
                          *(undefined1 (*) [32])(lVar96 + uVar84 * 2) = auVar122;
                          uVar84 = uVar84 + 0x40;
                        } while (uVar98 != uVar84);
                        if (uVar81 == (uint)uVar98) goto code_r0x001bbb50;
                        if ((uVar101 & 0x38) == 0) {
                          lVar100 = uVar98 + lVar100;
                          goto code_r0x001bbc30;
                        }
                      }
                      uVar101 = uVar101 & 0xfffffffffffffff8;
                      auVar118._2_2_ = uVar114;
                      auVar118._0_2_ = uVar114;
                      auVar118._4_2_ = uVar114;
                      auVar118._6_2_ = uVar114;
                      auVar118._8_2_ = uVar114;
                      auVar118._10_2_ = uVar114;
                      auVar118._12_2_ = uVar114;
                      auVar118._14_2_ = uVar114;
                      do {
                        *(undefined1 (*) [16])(lVar23 + lVar100 * 2 + uVar98 * 2) = auVar118;
                        uVar98 = uVar98 + 8;
                      } while (uVar101 != uVar98);
                      lVar100 = uVar101 + lVar100;
                      if (uVar81 == (uint)uVar101) goto code_r0x001bbb50;
                    }
code_r0x001bbc30:
                    do {
                      *(undefined2 *)(lVar23 + lVar100 * 2) = uVar114;
                      lVar100 = lVar100 + 1;
                    } while ((short)uVar93 != lVar100);
                  }
code_r0x001bbb50:
                  uVar77 = uVar77 + 1;
                  auStack_148[0] = uVar93;
                } while (uVar77 != uVar90);
              }
            }
            bVar92 = *(byte *)(lStack_250 + 0x242 + lVar97);
            if (uVar95 != 0) {
              *(byte *)(lStack_250 + 0x242 + lStack_150) = bVar92;
              *(undefined2 *)(lStack_250 + 0x24c + lStack_150 * 2) =
                   *(undefined2 *)(lStack_250 + 0x24c + lVar97 * 2);
            }
            uStack_240 = (ulong)((int)uStack_240 + uVar95);
            param_2 = lStack_250;
            uVar101 = uStack_260;
            lVar96 = lStack_200;
            lVar100 = lStack_210;
            uVar90 = uStack_230;
            param_4 = uStack_234;
          }
          else {
            uVar95 = 0;
          }
        }
      }
      uVar77 = (ulong)param_6;
      uStack_248 = uStack_248 + 1;
    } while (uStack_248 != uVar101);
  }
  *pbStack_160 = bVar92;
  uVar71 = 0;
code_r0x001bbf3c:
  auVar152._8_8_ = uVar77;
  auVar152._0_8_ = uVar71;
  return auVar152;
}

