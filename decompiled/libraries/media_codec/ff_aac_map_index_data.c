/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x001bc53c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_aac_map_index_data
          (long param_1,int param_2,long param_3,uint param_4,uint param_5,int param_6,uint param_7,
          long param_8,int param_9)

{
  short *psVar1;
  short *psVar2;
  undefined8 *puVar3;
  short *psVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined2 uVar7;
  int iVar8;
  byte bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  int iVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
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
  short sVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  long lVar73;
  short sVar74;
  int iVar75;
  uint uVar76;
  undefined8 uVar77;
  long lVar78;
  undefined1 *puVar79;
  int iVar80;
  ulong uVar81;
  long lVar82;
  ulong uVar83;
  ulong uVar84;
  int iVar85;
  long lVar86;
  long lVar87;
  undefined1 *puVar88;
  uint uVar89;
  uint uVar90;
  int iVar91;
  long lVar92;
  ulong uVar93;
  ulong uVar94;
  uint uVar95;
  undefined1 *puVar96;
  undefined1 *puVar97;
  ulong uVar98;
  long lVar99;
  undefined1 *puVar100;
  ulong uVar101;
  long lVar102;
  undefined1 *puVar103;
  ulong uVar104;
  ulong uVar105;
  undefined1 auVar107 [16];
  undefined1 auVar106 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [32];
  undefined1 auVar111 [64];
  undefined2 uVar112;
  undefined1 auVar113 [32];
  undefined1 auVar114 [32];
  undefined1 auVar115 [16];
  undefined1 auVar117 [32];
  undefined1 auVar118 [32];
  undefined1 auVar119 [16];
  undefined1 auVar120 [32];
  undefined1 auStack_388 [32];
  undefined4 uStack_368;
  int aiStack_358 [12];
  int aiStack_328 [8];
  undefined1 auStack_308 [32];
  undefined1 auStack_2e8 [32];
  undefined1 auStack_2c8 [32];
  undefined1 auStack_2a8 [32];
  undefined1 auStack_288 [32];
  undefined1 auStack_268 [32];
  undefined1 auStack_248 [32];
  undefined1 auStack_228 [32];
  undefined1 auStack_208 [32];
  undefined1 auStack_1e8 [32];
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  undefined1 auStack_188 [32];
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [24];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [24];
  uint auStack_a4 [29];
  undefined1 auVar110 [32];
  undefined1 auVar116 [32];
  
  uVar77 = 0xffffffea;
  if ((int)param_7 < 10) {
    aiStack_358[8] = 0;
    aiStack_358[0] = 0;
    aiStack_358[1] = 0;
    aiStack_358[2] = 0;
    aiStack_358[3] = 0;
    aiStack_358[4] = 0;
    aiStack_358[5] = 0;
    aiStack_358[6] = 0;
    aiStack_358[7] = 0;
    if (0 < (int)param_7) {
      uVar93 = (ulong)param_7;
      iVar75 = 0;
      uVar81 = 0;
      do {
        if (*(short *)(param_1 + 0x230 + uVar81 * 2) == 3) {
          aiStack_358[iVar75] = (int)uVar81;
          iVar75 = iVar75 + 1;
        }
        uVar81 = uVar81 + 1;
      } while (uVar93 != uVar81);
      lVar86 = (long)(int)param_5;
      auVar111 = ZEXT1664((undefined1  [16])0x0);
      puVar88 = auStack_2a8;
      uVar104 = 0;
      uStack_368 = 0;
      iVar75 = 0;
      iVar80 = param_6 - param_5;
      puVar96 = auStack_2a8 + lVar86 * 2;
      puVar100 = auStack_248 + lVar86 * 2;
      auStack_388 = auVar111._0_32_;
      auStack_c8 = auVar111._8_24_;
      auStack_e8 = auVar111._0_24_;
      uStack_d0 = 0;
      auStack_108 = auStack_388;
      auStack_128 = auStack_388;
      auStack_148 = auStack_388;
      auStack_168 = auStack_388;
      auStack_188 = auStack_388;
      auStack_1a8 = auStack_388;
      auStack_1c8 = auStack_388;
      auStack_1e8 = auStack_388;
      auStack_208 = auStack_388;
      auStack_228 = auStack_388;
      auStack_248 = auStack_388;
      auStack_268 = auStack_388;
      auStack_288 = auStack_388;
      auStack_2a8 = auStack_388;
      lVar99 = param_1 + 0x1f8 + lVar86 * 2;
      lVar78 = (ulong)(~param_5 + param_6) * 2 + 2;
      lVar82 = (long)param_6;
      uVar83 = lVar82 - lVar86;
      uVar84 = uVar83 & 0xfffffffffffffff8;
      uVar81 = uVar83 & 0xffffffffffffffc0;
      uVar112 = (undefined2)param_4;
      auVar115._2_2_ = uVar112;
      auVar115._0_2_ = uVar112;
      auVar115._4_2_ = uVar112;
      auVar115._6_2_ = uVar112;
      auVar115._8_2_ = uVar112;
      auVar115._10_2_ = uVar112;
      auVar115._12_2_ = uVar112;
      auVar115._14_2_ = uVar112;
      auVar116._16_2_ = uVar112;
      auVar116._0_16_ = auVar115;
      auVar116._18_2_ = uVar112;
      auVar116._20_2_ = uVar112;
      auVar116._22_2_ = uVar112;
      auVar116._24_2_ = uVar112;
      auVar116._26_2_ = uVar112;
      auVar116._28_2_ = uVar112;
      auVar116._30_2_ = uVar112;
      puVar103 = puVar96;
      do {
        puVar97 = puVar96 + uVar104 * 0x38;
        sVar74 = *(short *)(param_1 + 0x230 + uVar104 * 2);
        if (sVar74 == 0) {
          *(undefined2 *)(param_1 + 0x25e + uVar104 * 2) = 0;
          if (param_6 <= (int)param_5) {
            sVar74 = 0;
            *(undefined1 *)(param_1 + 0x270) = 0;
            goto code_r0x001bc437;
          }
          lVar92 = lVar86;
          if (uVar83 < 8) {
code_r0x001bc5e0:
            do {
              *(undefined2 *)(puVar88 + lVar92 * 2) = uVar112;
              lVar92 = lVar92 + 1;
            } while (lVar82 != lVar92);
          }
          else if (uVar83 < 0x40) {
            uVar94 = 0;
code_r0x001bc5b0:
            do {
              *(undefined1 (*) [16])(puVar103 + uVar94 * 2) = auVar115;
              uVar94 = uVar94 + 8;
            } while (uVar84 != uVar94);
            lVar92 = uVar84 + lVar86;
            if (uVar83 != uVar84) goto code_r0x001bc5e0;
          }
          else {
            uVar94 = 0;
            do {
              *(undefined1 (*) [32])(puVar100 + uVar94 * 2 + -0x60) = auVar116;
              *(undefined1 (*) [32])(puVar100 + uVar94 * 2 + -0x40) = auVar116;
              *(undefined1 (*) [32])(puVar100 + uVar94 * 2 + -0x20) = auVar116;
              *(undefined1 (*) [32])(puVar100 + uVar94 * 2) = auVar116;
              uVar94 = uVar94 + 0x40;
            } while (uVar81 != uVar94);
            if (uVar83 != uVar81) {
              lVar92 = uVar81 + lVar86;
              uVar94 = uVar81;
              if ((uVar83 & 0x38) == 0) goto code_r0x001bc5e0;
              goto code_r0x001bc5b0;
            }
          }
          (*(code *)PTR_memcpy_0058b460)(lVar99,puVar97,lVar78);
          sVar74 = *(short *)(param_1 + 0x230 + uVar104 * 2);
          *(undefined1 *)(param_1 + 0x270) = 0;
          if (sVar74 != 2) goto code_r0x001bc437;
code_r0x001bc630:
          if ((int)param_5 < param_6) {
            (*(code *)PTR_memcpy_0058b460)(puVar97,lVar99,lVar78);
          }
          *(ushort *)(param_1 + 0x25e + uVar104 * 2) = (ushort)*(byte *)(param_1 + 0x270);
          *(undefined4 *)(auStack_388 + uVar104 * 4) = 1;
        }
        else {
          if (sVar74 == 2) goto code_r0x001bc630;
code_r0x001bc437:
          if (sVar74 == 1) {
            if ((int)param_5 < param_6) {
              (*(code *)PTR_memcpy_0058b460)(puVar97,lVar99,lVar78);
            }
            *(ushort *)(param_1 + 0x25e + uVar104 * 2) = (ushort)*(byte *)(param_1 + 0x270);
            *(undefined4 *)(auStack_388 + uVar104 * 4) = 0;
          }
          else {
            *(undefined4 *)(auStack_388 + uVar104 * 4) = 0;
            if (sVar74 == 3) {
              lVar92 = (long)iVar75;
              iVar91 = *(int *)(stride_table + (long)*(short *)(param_1 + 0x24c + lVar92 * 2) * 4);
              uVar76 = (int)(iVar80 - 1U) / iVar91;
              uVar89 = ~((int)uVar76 >> 0x1f) & uVar76;
              uVar90 = uVar89 + 1;
              if ((int)uVar76 < 3) {
                uVar94 = 0;
code_r0x001bc710:
                do {
                  aiStack_328[uVar94] = iVar91;
                  uVar94 = uVar94 + 1;
                } while (uVar90 != uVar94);
              }
              else if ((int)uVar76 < 0x1f) {
                uVar105 = 0;
code_r0x001bc6da:
                auVar106._4_4_ = iVar91;
                auVar106._0_4_ = iVar91;
                auVar106._8_4_ = iVar91;
                auVar106._12_4_ = iVar91;
                uVar94 = (ulong)(uVar90 & 0xfffffffc);
                do {
                  *(undefined1 (*) [16])(aiStack_328 + uVar105) = auVar106;
                  uVar105 = uVar105 + 4;
                } while (uVar94 != uVar105);
                if ((uVar90 & 0xfffffffc) != uVar90) goto code_r0x001bc710;
              }
              else {
                auVar113._4_4_ = iVar91;
                auVar113._0_4_ = iVar91;
                auVar113._8_4_ = iVar91;
                auVar113._12_4_ = iVar91;
                auVar113._16_4_ = iVar91;
                auVar113._20_4_ = iVar91;
                auVar113._24_4_ = iVar91;
                auVar113._28_4_ = iVar91;
                lVar87 = 0;
                uVar94 = (ulong)(uVar90 & 0xffffffe0);
                do {
                  *(undefined1 (*) [32])((long)aiStack_328 + lVar87) = auVar113;
                  *(undefined1 (*) [32])(auStack_308 + lVar87) = auVar113;
                  *(undefined1 (*) [32])(auStack_2e8 + lVar87) = auVar113;
                  *(undefined1 (*) [32])(auStack_2c8 + lVar87) = auVar113;
                  lVar87 = lVar87 + 0x80;
                } while ((ulong)(uVar90 >> 5) << 7 != lVar87);
                if ((uVar90 & 0xffffffe0) != uVar90) {
                  uVar105 = uVar94;
                  if ((uVar90 & 0x1c) == 0) goto code_r0x001bc710;
                  goto code_r0x001bc6da;
                }
              }
              iVar8 = aiStack_358[lVar92];
              iVar24 = (int)(~param_5 + param_6) / iVar91;
              iVar85 = ~uVar89 * iVar91 + iVar80;
              if (iVar85 != 0) {
                iVar91 = (uint)((int)(~uVar89 * iVar91 + iVar80) < 1) * 2 + -1;
                uVar76 = 0;
                if (0 < iVar85) {
                  uVar76 = uVar89;
                }
                do {
                  iVar85 = iVar85 + iVar91;
                  aiStack_328[(int)uVar76] = aiStack_328[(int)uVar76] - iVar91;
                  uVar95 = uVar76 + iVar91;
                  uVar76 = uVar95;
                  if ((((int)uVar89 < (int)uVar95) && (uVar76 = uVar89, iVar85 < 1)) &&
                     (uVar76 = uVar95, iVar85 != 0)) {
                    uVar76 = 0;
                  }
                } while (iVar85 != 0);
              }
              uVar94 = 0;
              uVar76 = param_5;
              do {
                uVar76 = uVar76 + aiStack_328[uVar94];
                auStack_a4[uVar94] = uVar76;
                uVar94 = uVar94 + 1;
              } while (uVar90 != uVar94);
              lVar87 = (long)iVar8 * 0x38;
              if (-1 < iVar24) {
                uVar94 = 0;
                uVar90 = param_5;
                do {
                  uVar76 = auStack_a4[uVar94];
                  if ((int)uVar90 < (int)uVar76) {
                    uVar7 = *(undefined2 *)(lVar92 * 0x38 + param_1 + lVar86 * 2 + uVar94 * 2);
                    lVar102 = (long)(int)uVar90;
                    uVar105 = (int)uVar76 - lVar102;
                    if (7 < uVar105) {
                      if (uVar105 < 0x40) {
                        uVar98 = 0;
                      }
                      else {
                        uVar101 = 0;
                        uVar98 = uVar105 & 0xffffffffffffffc0;
                        auVar109._2_2_ = uVar7;
                        auVar109._0_2_ = uVar7;
                        auVar109._4_2_ = uVar7;
                        auVar109._6_2_ = uVar7;
                        auVar109._8_2_ = uVar7;
                        auVar109._10_2_ = uVar7;
                        auVar109._12_2_ = uVar7;
                        auVar109._14_2_ = uVar7;
                        auVar109._16_2_ = uVar7;
                        auVar109._18_2_ = uVar7;
                        auVar109._20_2_ = uVar7;
                        auVar109._22_2_ = uVar7;
                        auVar109._24_2_ = uVar7;
                        auVar109._26_2_ = uVar7;
                        auVar109._28_2_ = uVar7;
                        auVar109._30_2_ = uVar7;
                        lVar73 = lVar102 * 2 + lVar87 + -0x248;
                        do {
                          *(undefined1 (*) [32])(auStack_2a8 + uVar101 * 2 + lVar73 + 0x248) =
                               auVar109;
                          *(undefined1 (*) [32])(auStack_288 + uVar101 * 2 + lVar73 + 0x248) =
                               auVar109;
                          *(undefined1 (*) [32])(auStack_268 + uVar101 * 2 + lVar73 + 0x248) =
                               auVar109;
                          *(undefined1 (*) [32])(auStack_248 + uVar101 * 2 + lVar73 + 0x248) =
                               auVar109;
                          uVar101 = uVar101 + 0x40;
                        } while (uVar98 != uVar101);
                        if (uVar105 == uVar98) goto code_r0x001bc820;
                        if ((uVar105 & 0x38) == 0) {
                          lVar102 = uVar98 + lVar102;
                          goto code_r0x001bc900;
                        }
                      }
                      uVar101 = uVar105 & 0xfffffffffffffff8;
                      auVar107._2_2_ = uVar7;
                      auVar107._0_2_ = uVar7;
                      auVar107._4_2_ = uVar7;
                      auVar107._6_2_ = uVar7;
                      auVar107._8_2_ = uVar7;
                      auVar107._10_2_ = uVar7;
                      auVar107._12_2_ = uVar7;
                      auVar107._14_2_ = uVar7;
                      do {
                        *(undefined1 (*) [16])
                         (auStack_2a8 + uVar98 * 2 + lVar102 * 2 + lVar87 + -0x2a8 + 0x2a8) =
                             auVar107;
                        uVar98 = uVar98 + 8;
                      } while (uVar101 != uVar98);
                      lVar102 = uVar101 + lVar102;
                      if (uVar105 == uVar101) goto code_r0x001bc820;
                    }
code_r0x001bc900:
                    do {
                      *(undefined2 *)(auStack_2a8 + lVar102 * 2 + lVar87 + -0x2a8 + 0x2a8) = uVar7;
                      lVar102 = lVar102 + 1;
                    } while ((int)uVar76 != lVar102);
                  }
code_r0x001bc820:
                  uVar94 = uVar94 + 1;
                  uVar90 = uVar76;
                } while (uVar94 != iVar24 + 1);
              }
              if ((int)param_5 < param_6) {
                (*(code *)PTR_memcpy_0058b460)(lVar99,puVar96 + lVar87,(ulong)(iVar80 - 1U) * 2 + 2)
                ;
              }
              bVar9 = *(byte *)(param_1 + 0x242 + lVar92);
              iVar75 = iVar75 + 1;
              *(byte *)(param_1 + 0x270) = bVar9;
              *(ushort *)(param_1 + 0x25e + uVar104 * 2) = (ushort)bVar9;
            }
          }
        }
        auVar114 = _UNK_005e3980;
        auVar110 = _UNK_005e33e0;
        auVar109 = _UNK_005e2b40;
        auVar113 = _UNK_005e2500;
        auVar6 = _UNK_005b2440;
        auVar108 = _UNK_005b1e80;
        auVar107 = _UNK_005b0bc0;
        auVar106 = _UNK_005b0750;
        uVar104 = uVar104 + 1;
        puVar100 = puVar100 + 0x38;
        puVar103 = puVar103 + 0x38;
        puVar88 = puVar88 + 0x38;
      } while (uVar104 != uVar93);
      if ((int)param_5 < param_6) {
        lVar78 = (long)(int)param_5;
        puVar88 = auStack_2a8;
        uVar105 = 0;
        puVar96 = auStack_248 + lVar86 * 2;
        puVar100 = auStack_2a8 + lVar86 * 2;
        uVar94 = uVar83 & 0xfffffffffffffffc;
        uVar81 = uVar83 & 0xffffffffffffffc0;
        uVar104 = uVar83 & 0xfffffffffffffff0;
        do {
          if (*(short *)(param_1 + 0x25e + uVar105 * 2) == 1) {
            lVar99 = lVar78;
            if (uVar83 < 8) {
code_r0x001bcb30:
              do {
                *(short *)(puVar88 + lVar99 * 2) = *(short *)(puVar88 + lVar99 * 2) << 1;
                lVar99 = lVar99 + 1;
              } while (lVar82 != lVar99);
            }
            else if (uVar83 < 0x40) {
              uVar101 = 0;
code_r0x001bcb00:
              do {
                psVar1 = (short *)(puVar100 + uVar101 * 2);
                sVar74 = psVar1[1];
                sVar25 = psVar1[2];
                sVar26 = psVar1[3];
                sVar27 = psVar1[4];
                sVar28 = psVar1[5];
                sVar29 = psVar1[6];
                sVar30 = psVar1[7];
                psVar2 = (short *)(puVar100 + uVar101 * 2);
                *psVar2 = *psVar1 * 2;
                psVar2[1] = sVar74 * 2;
                psVar2[2] = sVar25 * 2;
                psVar2[3] = sVar26 * 2;
                psVar2[4] = sVar27 * 2;
                psVar2[5] = sVar28 * 2;
                psVar2[6] = sVar29 * 2;
                psVar2[7] = sVar30 * 2;
                uVar101 = uVar101 + 8;
              } while (uVar84 != uVar101);
              lVar99 = uVar84 + lVar78;
              if (uVar83 != uVar84) goto code_r0x001bcb30;
            }
            else {
              uVar101 = 0;
              do {
                psVar2 = (short *)(puVar96 + uVar101 * 2 + -0x60);
                sVar74 = psVar2[1];
                sVar25 = psVar2[2];
                sVar26 = psVar2[3];
                sVar27 = psVar2[4];
                sVar28 = psVar2[5];
                sVar29 = psVar2[6];
                sVar30 = psVar2[7];
                sVar31 = psVar2[8];
                sVar32 = psVar2[9];
                sVar33 = psVar2[10];
                sVar34 = psVar2[0xb];
                sVar35 = psVar2[0xc];
                sVar36 = psVar2[0xd];
                sVar37 = psVar2[0xe];
                sVar38 = psVar2[0xf];
                psVar4 = (short *)(puVar96 + uVar101 * 2 + -0x40);
                psVar1 = (short *)(puVar96 + uVar101 * 2 + -0x20);
                sVar39 = *psVar1;
                sVar40 = psVar1[1];
                sVar41 = psVar1[2];
                sVar42 = psVar1[3];
                sVar43 = psVar1[4];
                sVar44 = psVar1[5];
                sVar45 = psVar1[6];
                sVar46 = psVar1[7];
                sVar47 = psVar1[8];
                sVar48 = psVar1[9];
                sVar49 = psVar1[10];
                sVar50 = psVar1[0xb];
                sVar51 = psVar1[0xc];
                sVar52 = psVar1[0xd];
                sVar53 = psVar1[0xe];
                sVar54 = psVar1[0xf];
                psVar1 = (short *)(puVar96 + uVar101 * 2);
                sVar55 = *psVar1;
                sVar56 = psVar1[1];
                sVar57 = psVar1[2];
                sVar58 = psVar1[3];
                sVar59 = psVar1[4];
                sVar60 = psVar1[5];
                sVar61 = psVar1[6];
                sVar62 = psVar1[7];
                sVar63 = psVar1[8];
                sVar64 = psVar1[9];
                sVar65 = psVar1[10];
                sVar66 = psVar1[0xb];
                sVar67 = psVar1[0xc];
                sVar68 = psVar1[0xd];
                sVar69 = psVar1[0xe];
                sVar70 = psVar1[0xf];
                auVar22._2_2_ = psVar4[1] * 2;
                auVar22._0_2_ = *psVar4 * 2;
                auVar22._4_2_ = psVar4[2] * 2;
                auVar22._6_2_ = psVar4[3] * 2;
                auVar22._8_2_ = psVar4[4] * 2;
                auVar22._10_2_ = psVar4[5] * 2;
                auVar22._12_2_ = psVar4[6] * 2;
                auVar22._14_2_ = psVar4[7] * 2;
                auVar22._16_2_ = psVar4[8] * 2;
                auVar22._18_2_ = psVar4[9] * 2;
                auVar22._20_2_ = psVar4[10] * 2;
                auVar22._22_2_ = psVar4[0xb] * 2;
                auVar22._24_2_ = psVar4[0xc] * 2;
                auVar22._26_2_ = psVar4[0xd] * 2;
                auVar22._28_2_ = psVar4[0xe] * 2;
                auVar22._30_2_ = psVar4[0xf] * 2;
                psVar1 = (short *)(puVar96 + uVar101 * 2 + -0x60);
                *psVar1 = *psVar2 * 2;
                psVar1[1] = sVar74 * 2;
                psVar1[2] = sVar25 * 2;
                psVar1[3] = sVar26 * 2;
                psVar1[4] = sVar27 * 2;
                psVar1[5] = sVar28 * 2;
                psVar1[6] = sVar29 * 2;
                psVar1[7] = sVar30 * 2;
                psVar1[8] = sVar31 * 2;
                psVar1[9] = sVar32 * 2;
                psVar1[10] = sVar33 * 2;
                psVar1[0xb] = sVar34 * 2;
                psVar1[0xc] = sVar35 * 2;
                psVar1[0xd] = sVar36 * 2;
                psVar1[0xe] = sVar37 * 2;
                psVar1[0xf] = sVar38 * 2;
                *(undefined1 (*) [32])(puVar96 + uVar101 * 2 + -0x40) = auVar22;
                psVar1 = (short *)(puVar96 + uVar101 * 2 + -0x20);
                *psVar1 = sVar39 * 2;
                psVar1[1] = sVar40 * 2;
                psVar1[2] = sVar41 * 2;
                psVar1[3] = sVar42 * 2;
                psVar1[4] = sVar43 * 2;
                psVar1[5] = sVar44 * 2;
                psVar1[6] = sVar45 * 2;
                psVar1[7] = sVar46 * 2;
                psVar1[8] = sVar47 * 2;
                psVar1[9] = sVar48 * 2;
                psVar1[10] = sVar49 * 2;
                psVar1[0xb] = sVar50 * 2;
                psVar1[0xc] = sVar51 * 2;
                psVar1[0xd] = sVar52 * 2;
                psVar1[0xe] = sVar53 * 2;
                psVar1[0xf] = sVar54 * 2;
                psVar1 = (short *)(puVar96 + uVar101 * 2);
                *psVar1 = sVar55 * 2;
                psVar1[1] = sVar56 * 2;
                psVar1[2] = sVar57 * 2;
                psVar1[3] = sVar58 * 2;
                psVar1[4] = sVar59 * 2;
                psVar1[5] = sVar60 * 2;
                psVar1[6] = sVar61 * 2;
                psVar1[7] = sVar62 * 2;
                psVar1[8] = sVar63 * 2;
                psVar1[9] = sVar64 * 2;
                psVar1[10] = sVar65 * 2;
                psVar1[0xb] = sVar66 * 2;
                psVar1[0xc] = sVar67 * 2;
                psVar1[0xd] = sVar68 * 2;
                psVar1[0xe] = sVar69 * 2;
                psVar1[0xf] = sVar70 * 2;
                uVar101 = uVar101 + 0x40;
              } while (uVar81 != uVar101);
              if (uVar83 != uVar81) {
                lVar99 = uVar81 + lVar78;
                uVar101 = uVar81;
                if ((uVar83 & 0x38) == 0) goto code_r0x001bcb30;
                goto code_r0x001bcb00;
              }
            }
            if (param_2 == 0) {
              lVar99 = lVar78;
              if (3 < uVar83) {
                if (uVar83 < 0x10) {
                  uVar101 = 0;
                }
                else {
                  uVar101 = 0;
                  do {
                    auVar116 = vpcmpeqw_avx2(*(undefined1 (*) [32])(puVar100 + uVar101 * 2),auVar109
                                            );
                    auVar22 = vpcmpeqw_avx2(*(undefined1 (*) [32])(puVar100 + uVar101 * 2),auVar114)
                    ;
                    auVar22 = vpor_avx2(auVar22,auVar116);
                    auVar116 = vpblendvb_avx2(auVar110,auVar113,auVar116);
                    if ((auVar22._0_4_ & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2) = auVar116._0_2_;
                    }
                    auVar115 = vpacksswb_avx(auVar22._0_16_,auVar22._16_16_);
                    if ((auVar115[1] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 2) = auVar116._2_2_;
                    }
                    if ((auVar115[2] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 4) = auVar116._4_2_;
                    }
                    if ((auVar115[3] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 6) = auVar116._6_2_;
                    }
                    if ((auVar115[4] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 8) = auVar116._8_2_;
                    }
                    if ((auVar115[5] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 10) = auVar116._10_2_;
                    }
                    if ((auVar115[6] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0xc) = auVar116._12_2_;
                    }
                    if ((auVar115[7] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0xe) = auVar116._14_2_;
                    }
                    if ((auVar115[8] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x10) = auVar116._16_2_;
                    }
                    if ((auVar115[9] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x12) = auVar116._18_2_;
                    }
                    if ((auVar115[10] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x14) = auVar116._20_2_;
                    }
                    if ((auVar115[0xb] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x16) = auVar116._22_2_;
                    }
                    if ((auVar115[0xc] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x18) = auVar116._24_2_;
                    }
                    if ((auVar115[0xd] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x1a) = auVar116._26_2_;
                    }
                    if ((auVar115[0xe] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x1c) = auVar116._28_2_;
                    }
                    if ((auVar115[0xf] & 1) != 0) {
                      *(short *)(puVar100 + uVar101 * 2 + 0x1e) = auVar116._30_2_;
                    }
                    uVar101 = uVar101 + 0x10;
                  } while (uVar104 != uVar101);
                  if (uVar83 == uVar104) goto code_r0x001bca30;
                  lVar99 = uVar104 + lVar78;
                  uVar101 = uVar104;
                  if ((uVar83 & 0xc) == 0) goto code_r0x001bcf57;
                }
                do {
                  auVar119._8_8_ = 0;
                  auVar119._0_8_ = *(ulong *)(puVar100 + uVar101 * 2);
                  auVar115 = vpcmpeqw_avx(auVar119,auVar6);
                  auVar119 = vpcmpeqw_avx(auVar119,auVar106);
                  auVar119 = vpor_avx(auVar119,auVar115);
                  auVar115 = vpblendvb_avx(auVar108,auVar107,auVar115);
                  if ((auVar119._0_4_ & 1) == 0) {
                    auVar119 = vpmovsxwd_avx(auVar119);
                    auVar111 = ZEXT1664(auVar119);
                    if ((auVar119[4] & 1) == 0) goto code_r0x001bceb8;
code_r0x001bcef1:
                    *(short *)(puVar100 + uVar101 * 2 + 2) = auVar115._2_2_;
                    if ((auVar111[8] & 1) != 0) goto code_r0x001bcec4;
code_r0x001bcf05:
                    bVar9 = auVar111[0xc];
                  }
                  else {
                    *(short *)(puVar100 + uVar101 * 2) = auVar115._0_2_;
                    auVar119 = vpmovsxwd_avx(auVar119);
                    auVar111 = ZEXT1664(auVar119);
                    if ((auVar119[4] & 1) != 0) goto code_r0x001bcef1;
code_r0x001bceb8:
                    if ((auVar111[8] & 1) == 0) goto code_r0x001bcf05;
code_r0x001bcec4:
                    *(short *)(puVar100 + uVar101 * 2 + 4) = auVar115._4_2_;
                    bVar9 = auVar111[0xc];
                  }
                  if ((bVar9 & 1) != 0) {
                    *(short *)(puVar100 + uVar101 * 2 + 6) = auVar115._6_2_;
                  }
                  uVar101 = uVar101 + 4;
                } while (uVar94 != uVar101);
                lVar99 = uVar94 + lVar78;
                if (uVar83 == uVar94) goto code_r0x001bca30;
              }
code_r0x001bcf57:
              do {
                if (*(short *)(puVar88 + lVar99 * 2) == -0xe) {
                  uVar112 = 0xfff1;
code_r0x001bcf44:
                  *(undefined2 *)(puVar88 + lVar99 * 2) = uVar112;
                }
                else if (*(short *)(puVar88 + lVar99 * 2) == 0xe) {
                  uVar112 = 0xf;
                  goto code_r0x001bcf44;
                }
                lVar99 = lVar99 + 1;
              } while (lVar82 != lVar99);
            }
code_r0x001bca30:
            *(undefined2 *)(param_1 + 0x25e + uVar105 * 2) = 0;
          }
          uVar105 = uVar105 + 1;
          puVar96 = puVar96 + 0x38;
          puVar100 = puVar100 + 0x38;
          puVar88 = puVar88 + 0x38;
        } while (uVar105 != uVar93);
      }
      else {
        uVar81 = 0;
        do {
          if (*(short *)(param_1 + 0x25e + uVar81 * 2) == 1) {
            *(undefined2 *)(param_1 + 0x25e + uVar81 * 2) = 0;
          }
          uVar81 = uVar81 + 1;
        } while (uVar93 != uVar81);
      }
      iVar75 = _UNK_005e48e0;
      auVar115 = _UNK_005b0e50;
      lVar78 = (long)(int)param_5;
      uVar94 = 0;
      puVar88 = auStack_2a8;
      uVar104 = uVar83 & 0xffffffffffffffc0;
      puVar96 = auStack_2a8 + lVar86 * 2;
      puVar100 = auStack_248 + lVar86 * 2;
      uVar81 = 0;
      puVar103 = puVar96;
      puVar97 = puVar100;
      do {
        uVar105 = uVar94 & 0xffffffff;
        if (*(int *)(auStack_388 + uVar94 * 4) == 1) {
          uVar98 = uVar94 & 0xffffffff;
          uVar101 = uVar94;
          while (*(int *)(auStack_388 + uVar101 * 4) == 1) {
            uVar101 = uVar101 + 1;
            uVar98 = (ulong)((int)uVar98 + 1);
            if (uVar93 == uVar101) {
              return 0xffffffea;
            }
          }
          uVar105 = uVar81;
          if ((int)param_5 < param_6) {
            lVar99 = uVar81 * 0x38;
            iVar80 = *(int *)(param_8 + uVar81 * 4);
            iVar91 = *(int *)(param_8 + (uVar101 & 0xffffffff) * 4) - iVar80;
            if (iVar91 == 0) {
              lVar92 = lVar78;
              if ((7 < uVar83) &&
                 (puVar79 = puVar96 + lVar99,
                 (undefined1 *)0x7f < puVar96 + (uVar94 * 0x38 - (long)puVar79))) {
                if (uVar83 < 0x40) {
                  uVar81 = 0;
                }
                else {
                  uVar81 = 0;
                  do {
                    puVar3 = (undefined8 *)(puVar100 + uVar81 * 2 + lVar99 + -0x60);
                    uVar77 = puVar3[1];
                    uVar71 = puVar3[2];
                    uVar72 = puVar3[3];
                    auVar116 = *(undefined1 (*) [32])(puVar100 + uVar81 * 2 + lVar99 + -0x40);
                    auVar113 = *(undefined1 (*) [32])(puVar100 + uVar81 * 2 + lVar99 + -0x20);
                    auVar109 = *(undefined1 (*) [32])(puVar100 + uVar81 * 2 + lVar99);
                    puVar5 = (undefined8 *)(puVar97 + uVar81 * 2 + -0x60);
                    *puVar5 = *puVar3;
                    puVar5[1] = uVar77;
                    puVar5[2] = uVar71;
                    puVar5[3] = uVar72;
                    *(undefined1 (*) [32])(puVar97 + uVar81 * 2 + -0x40) = auVar116;
                    *(undefined1 (*) [32])(puVar97 + uVar81 * 2 + -0x20) = auVar113;
                    *(undefined1 (*) [32])(puVar97 + uVar81 * 2) = auVar109;
                    uVar81 = uVar81 + 0x40;
                  } while (uVar104 != uVar81);
                  if (uVar83 == uVar104) goto code_r0x001bd017;
                  uVar81 = uVar104;
                  lVar92 = uVar104 + lVar78;
                  if ((uVar83 & 0x38) == 0) goto code_r0x001bd1f0;
                }
                do {
                  uVar77 = *(undefined8 *)((long)(puVar79 + uVar81 * 2) + 8);
                  *(undefined8 *)(puVar103 + uVar81 * 2) = *(undefined8 *)(puVar79 + uVar81 * 2);
                  *(undefined8 *)((long)(puVar103 + uVar81 * 2) + 8) = uVar77;
                  uVar81 = uVar81 + 8;
                } while (uVar84 != uVar81);
                lVar92 = uVar84 + lVar78;
                if (uVar83 == uVar84) goto code_r0x001bd017;
              }
code_r0x001bd1f0:
              do {
                *(undefined2 *)(puVar88 + lVar92 * 2) =
                     *(undefined2 *)(auStack_2a8 + lVar92 * 2 + lVar99 + -0x2a8 + 0x2a8);
                lVar92 = lVar92 + 1;
              } while (lVar82 != lVar92);
            }
            else {
              iVar8 = *(int *)(param_8 + uVar94 * 4);
              lVar92 = lVar78;
              do {
                *(short *)(puVar88 + lVar92 * 2) =
                     (short)((((int)*(short *)(auStack_2a8 + lVar92 * 2 + uVar98 * 0x38) -
                              (int)*(short *)(auStack_2a8 + lVar92 * 2 + lVar99 + -0x2a8 + 0x2a8)) *
                             (iVar8 - iVar80)) / iVar91) +
                     *(short *)(auStack_2a8 + lVar92 * 2 + lVar99 + -0x2a8 + 0x2a8);
                lVar92 = lVar92 + 1;
              } while (lVar82 != lVar92);
            }
          }
        }
code_r0x001bd017:
        uVar94 = uVar94 + 1;
        puVar88 = puVar88 + 0x38;
        puVar97 = puVar97 + 0x38;
        puVar103 = puVar103 + 0x38;
        uVar81 = uVar105;
      } while (uVar94 != uVar93);
      if ((int)param_5 < param_6) {
        auVar114._4_4_ = _UNK_005e48e0;
        auVar114._0_4_ = _UNK_005e48e0;
        auVar114._8_4_ = _UNK_005e48e0;
        auVar114._12_4_ = _UNK_005e48e0;
        auVar114._16_4_ = _UNK_005e48e0;
        auVar114._20_4_ = _UNK_005e48e0;
        auVar114._24_4_ = _UNK_005e48e0;
        auVar114._28_4_ = _UNK_005e48e0;
        auVar117._4_4_ = _UNK_005e490c;
        auVar117._0_4_ = _UNK_005e490c;
        auVar117._8_4_ = _UNK_005e490c;
        auVar117._12_4_ = _UNK_005e490c;
        auVar117._16_4_ = _UNK_005e490c;
        auVar117._20_4_ = _UNK_005e490c;
        auVar117._24_4_ = _UNK_005e490c;
        auVar117._28_4_ = _UNK_005e490c;
        lVar92 = (long)(int)param_5;
        puVar88 = auStack_2a8;
        uVar94 = 0;
        auVar108._4_4_ = param_4;
        auVar108._0_4_ = param_4;
        auVar108._8_4_ = param_4;
        auVar108._12_4_ = param_4;
        auVar110._16_4_ = param_4;
        auVar110._0_16_ = auVar108;
        auVar110._20_4_ = param_4;
        auVar110._24_4_ = param_4;
        auVar110._28_4_ = param_4;
        lVar87 = uVar84 + lVar92;
        uVar104 = uVar83 & 0xfffffffffffffffc;
        lVar99 = param_3 + 0x60 + lVar86 * 4;
        puVar96 = auStack_288 + lVar86 * 2 + 0x10;
        lVar78 = param_3 + lVar86 * 4;
        puVar100 = auStack_2a8 + lVar86 * 2;
        uVar81 = uVar83 & 0xffffffffffffffe0;
        lVar86 = param_3;
        do {
          if (param_2 == 0) {
            lVar102 = lVar92;
            if (7 < uVar83) {
              if (uVar83 < 0x20) {
                uVar105 = 0;
              }
              else {
                uVar105 = 0;
                do {
                  auVar116 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x30));
                  auVar113 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x20));
                  auVar109 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x10));
                  auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2));
                  auVar23._0_4_ = auVar116._0_4_ + iVar75;
                  auVar23._4_4_ = auVar116._4_4_ + iVar75;
                  auVar23._8_4_ = auVar116._8_4_ + iVar75;
                  auVar23._12_4_ = auVar116._12_4_ + iVar75;
                  auVar23._16_4_ = auVar116._16_4_ + iVar75;
                  auVar23._20_4_ = auVar116._20_4_ + iVar75;
                  auVar23._24_4_ = auVar116._24_4_ + iVar75;
                  auVar23._28_4_ = auVar116._28_4_ + iVar75;
                  auVar19._0_4_ = auVar113._0_4_ + iVar75;
                  auVar19._4_4_ = auVar113._4_4_ + iVar75;
                  auVar19._8_4_ = auVar113._8_4_ + iVar75;
                  auVar19._12_4_ = auVar113._12_4_ + iVar75;
                  auVar19._16_4_ = auVar113._16_4_ + iVar75;
                  auVar19._20_4_ = auVar113._20_4_ + iVar75;
                  auVar19._24_4_ = auVar113._24_4_ + iVar75;
                  auVar19._28_4_ = auVar113._28_4_ + iVar75;
                  auVar20._0_4_ = auVar109._0_4_ + iVar75;
                  auVar20._4_4_ = auVar109._4_4_ + iVar75;
                  auVar20._8_4_ = auVar109._8_4_ + iVar75;
                  auVar20._12_4_ = auVar109._12_4_ + iVar75;
                  auVar20._16_4_ = auVar109._16_4_ + iVar75;
                  auVar20._20_4_ = auVar109._20_4_ + iVar75;
                  auVar20._24_4_ = auVar109._24_4_ + iVar75;
                  auVar20._28_4_ = auVar109._28_4_ + iVar75;
                  auVar21._0_4_ = auVar22._0_4_ + iVar75;
                  auVar21._4_4_ = auVar22._4_4_ + iVar75;
                  auVar21._8_4_ = auVar22._8_4_ + iVar75;
                  auVar21._12_4_ = auVar22._12_4_ + iVar75;
                  auVar21._16_4_ = auVar22._16_4_ + iVar75;
                  auVar21._20_4_ = auVar22._20_4_ + iVar75;
                  auVar21._24_4_ = auVar22._24_4_ + iVar75;
                  auVar21._28_4_ = auVar22._28_4_ + iVar75;
                  auVar116 = vpminud_avx2(auVar23,auVar117);
                  auVar113 = vpminud_avx2(auVar19,auVar117);
                  auVar109 = vpminud_avx2(auVar20,auVar117);
                  auVar22 = vpminud_avx2(auVar21,auVar117);
                  auVar116 = vpcmpeqd_avx2(auVar116,auVar23);
                  auVar113 = vpcmpeqd_avx2(auVar113,auVar19);
                  auVar109 = vpcmpeqd_avx2(auVar109,auVar20);
                  auVar22 = vpcmpeqd_avx2(auVar21,auVar22);
                  auVar116 = vblendvps_avx(auVar110,auVar23,auVar116);
                  auVar113 = vblendvps_avx(auVar110,auVar19,auVar113);
                  auVar109 = vblendvps_avx(auVar110,auVar20,auVar109);
                  auVar22 = vblendvps_avx(auVar110,auVar21,auVar22);
                  *(undefined1 (*) [32])(lVar99 + -0x60 + uVar105 * 4) = auVar116;
                  *(undefined1 (*) [32])(lVar99 + -0x40 + uVar105 * 4) = auVar113;
                  *(undefined1 (*) [32])(lVar99 + -0x20 + uVar105 * 4) = auVar109;
                  *(undefined1 (*) [32])(lVar99 + uVar105 * 4) = auVar22;
                  uVar105 = uVar105 + 0x20;
                } while (uVar81 != uVar105);
                if (uVar83 == uVar81) goto code_r0x001bd2a0;
                uVar105 = uVar81;
                lVar102 = uVar81 + lVar92;
                if ((uVar83 & 0x18) == 0) goto code_r0x001bd5a0;
              }
              do {
                auVar116 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar100 + uVar105 * 2));
                auVar13._0_4_ = auVar116._0_4_ + iVar75;
                auVar13._4_4_ = auVar116._4_4_ + iVar75;
                auVar13._8_4_ = auVar116._8_4_ + iVar75;
                auVar13._12_4_ = auVar116._12_4_ + iVar75;
                auVar13._16_4_ = auVar116._16_4_ + iVar75;
                auVar13._20_4_ = auVar116._20_4_ + iVar75;
                auVar13._24_4_ = auVar116._24_4_ + iVar75;
                auVar13._28_4_ = auVar116._28_4_ + iVar75;
                auVar116 = vpminud_avx2(auVar13,auVar117);
                auVar116 = vpcmpeqd_avx2(auVar13,auVar116);
                auVar116 = vblendvps_avx(auVar110,auVar13,auVar116);
                *(undefined1 (*) [32])(lVar78 + uVar105 * 4) = auVar116;
                uVar105 = uVar105 + 8;
              } while (uVar84 != uVar105);
              lVar102 = lVar87;
              if (uVar83 == uVar84) goto code_r0x001bd2a0;
            }
code_r0x001bd5a0:
            do {
              uVar90 = (int)*(short *)(puVar88 + lVar102 * 2) + 0xfU;
              if (0x1e < (int)*(short *)(puVar88 + lVar102 * 2) + 0xfU) {
                uVar90 = param_4;
              }
              *(uint *)(lVar86 + lVar102 * 4) = uVar90;
              lVar102 = lVar102 + 1;
            } while (lVar82 != lVar102);
          }
          else if (param_2 == 1) {
            lVar102 = lVar92;
            if (7 < uVar83) {
              if (uVar83 < 0x20) {
                uVar105 = 0;
              }
              else {
                uVar105 = 0;
                do {
                  auVar106 = *(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x20);
                  auVar107 = *(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x30);
                  auVar6 = *(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x10);
                  auVar119 = *(undefined1 (*) [16])(puVar96 + uVar105 * 2);
                  auVar10 = vpminuw_avx(auVar106,auVar115);
                  auVar113 = vpmovsxwd_avx2(auVar106);
                  auVar11 = vpminuw_avx(auVar107,auVar115);
                  auVar12 = vpminuw_avx(auVar6,auVar115);
                  auVar116 = vpmovsxwd_avx2(auVar107);
                  auVar109 = vpmovsxwd_avx2(auVar6);
                  auVar22 = vpmovsxwd_avx2(auVar119);
                  auVar106 = vpcmpeqw_avx(auVar10,auVar106);
                  auVar10 = vpminuw_avx(auVar119,auVar115);
                  auVar107 = vpcmpeqw_avx(auVar11,auVar107);
                  auVar6 = vpcmpeqw_avx(auVar12,auVar6);
                  auVar119 = vpcmpeqw_avx(auVar119,auVar10);
                  auVar23 = vpmovsxwd_avx2(auVar107);
                  auVar19 = vpmovsxwd_avx2(auVar106);
                  auVar20 = vpmovsxwd_avx2(auVar6);
                  auVar21 = vpmovsxwd_avx2(auVar119);
                  auVar116 = vblendvps_avx(auVar110,auVar116,auVar23);
                  auVar113 = vblendvps_avx(auVar110,auVar113,auVar19);
                  auVar109 = vblendvps_avx(auVar110,auVar109,auVar20);
                  auVar22 = vblendvps_avx(auVar110,auVar22,auVar21);
                  *(undefined1 (*) [32])(lVar99 + -0x60 + uVar105 * 4) = auVar116;
                  *(undefined1 (*) [32])(lVar99 + -0x40 + uVar105 * 4) = auVar113;
                  *(undefined1 (*) [32])(lVar99 + -0x20 + uVar105 * 4) = auVar109;
                  *(undefined1 (*) [32])(lVar99 + uVar105 * 4) = auVar22;
                  uVar105 = uVar105 + 0x20;
                } while (uVar81 != uVar105);
                if (uVar83 == uVar81) goto code_r0x001bd2a0;
                lVar102 = uVar81 + lVar92;
                uVar105 = uVar81;
                if ((uVar83 & 0x18) == 0) goto code_r0x001bd480;
              }
              do {
                auVar106 = *(undefined1 (*) [16])(puVar100 + uVar105 * 2);
                auVar107 = vpminuw_avx(auVar106,auVar115);
                auVar116 = vpmovsxwd_avx2(auVar106);
                auVar106 = vpcmpeqw_avx(auVar106,auVar107);
                auVar113 = vpmovsxwd_avx2(auVar106);
                auVar116 = vblendvps_avx(auVar110,auVar116,auVar113);
                *(undefined1 (*) [32])(lVar78 + uVar105 * 4) = auVar116;
                uVar105 = uVar105 + 8;
              } while (uVar84 != uVar105);
              lVar102 = lVar87;
              if (uVar83 == uVar84) goto code_r0x001bd2a0;
            }
code_r0x001bd480:
            do {
              uVar90 = (int)*(short *)(puVar88 + lVar102 * 2);
              if (7 < (uint)(int)*(short *)(puVar88 + lVar102 * 2)) {
                uVar90 = param_4;
              }
              *(uint *)(lVar86 + lVar102 * 4) = uVar90;
              lVar102 = lVar102 + 1;
            } while (lVar82 != lVar102);
          }
          else if (param_2 == 2) {
            lVar102 = lVar92;
            if (7 < uVar83) {
              if (uVar83 < 0x20) {
                uVar105 = 0;
              }
              else {
                uVar105 = 0;
                do {
                  auVar116 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x30));
                  auVar113 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x20));
                  auVar22 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2 + -0x10));
                  auVar23 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar96 + uVar105 * 2));
                  auVar120._4_4_ = _UNK_005e4c84;
                  auVar120._0_4_ = _UNK_005e4c84;
                  auVar120._8_4_ = _UNK_005e4c84;
                  auVar120._12_4_ = _UNK_005e4c84;
                  auVar120._16_4_ = _UNK_005e4c84;
                  auVar120._20_4_ = _UNK_005e4c84;
                  auVar120._24_4_ = _UNK_005e4c84;
                  auVar120._28_4_ = _UNK_005e4c84;
                  auVar14._0_4_ = _UNK_005e4968 + auVar116._0_4_;
                  auVar14._4_4_ = _UNK_005e4968 + auVar116._4_4_;
                  auVar14._8_4_ = _UNK_005e4968 + auVar116._8_4_;
                  auVar14._12_4_ = _UNK_005e4968 + auVar116._12_4_;
                  auVar14._16_4_ = _UNK_005e4968 + auVar116._16_4_;
                  auVar14._20_4_ = _UNK_005e4968 + auVar116._20_4_;
                  auVar14._24_4_ = _UNK_005e4968 + auVar116._24_4_;
                  auVar14._28_4_ = _UNK_005e4968 + auVar116._28_4_;
                  auVar15._0_4_ = _UNK_005e4968 + auVar22._0_4_;
                  auVar15._4_4_ = _UNK_005e4968 + auVar22._4_4_;
                  auVar15._8_4_ = _UNK_005e4968 + auVar22._8_4_;
                  auVar15._12_4_ = _UNK_005e4968 + auVar22._12_4_;
                  auVar15._16_4_ = _UNK_005e4968 + auVar22._16_4_;
                  auVar15._20_4_ = _UNK_005e4968 + auVar22._20_4_;
                  auVar15._24_4_ = _UNK_005e4968 + auVar22._24_4_;
                  auVar15._28_4_ = _UNK_005e4968 + auVar22._28_4_;
                  auVar16._0_4_ = _UNK_005e4968 + auVar113._0_4_;
                  auVar16._4_4_ = _UNK_005e4968 + auVar113._4_4_;
                  auVar16._8_4_ = _UNK_005e4968 + auVar113._8_4_;
                  auVar16._12_4_ = _UNK_005e4968 + auVar113._12_4_;
                  auVar16._16_4_ = _UNK_005e4968 + auVar113._16_4_;
                  auVar16._20_4_ = _UNK_005e4968 + auVar113._20_4_;
                  auVar16._24_4_ = _UNK_005e4968 + auVar113._24_4_;
                  auVar16._28_4_ = _UNK_005e4968 + auVar113._28_4_;
                  auVar17._0_4_ = auVar23._0_4_ + _UNK_005e4968;
                  auVar17._4_4_ = auVar23._4_4_ + _UNK_005e4968;
                  auVar17._8_4_ = auVar23._8_4_ + _UNK_005e4968;
                  auVar17._12_4_ = auVar23._12_4_ + _UNK_005e4968;
                  auVar17._16_4_ = auVar23._16_4_ + _UNK_005e4968;
                  auVar17._20_4_ = auVar23._20_4_ + _UNK_005e4968;
                  auVar17._24_4_ = auVar23._24_4_ + _UNK_005e4968;
                  auVar17._28_4_ = auVar23._28_4_ + _UNK_005e4968;
                  auVar116 = vpand_avx2(auVar116,auVar114);
                  auVar109 = vpand_avx2(auVar113,auVar114);
                  auVar113 = vpand_avx2(auVar22,auVar114);
                  auVar22 = vpand_avx2(auVar23,auVar114);
                  auVar23 = vpminud_avx2(auVar14,auVar120);
                  auVar19 = vpminud_avx2(auVar15,auVar120);
                  auVar23 = vpcmpeqd_avx2(auVar14,auVar23);
                  auVar20 = vpminud_avx2(auVar16,auVar120);
                  auVar21 = vpminud_avx2(auVar17,auVar120);
                  auVar19 = vpcmpeqd_avx2(auVar15,auVar19);
                  auVar20 = vpcmpeqd_avx2(auVar16,auVar20);
                  auVar21 = vpcmpeqd_avx2(auVar17,auVar21);
                  auVar116 = vblendvps_avx(auVar110,auVar116,auVar23);
                  auVar113 = vblendvps_avx(auVar110,auVar113,auVar19);
                  auVar109 = vblendvps_avx(auVar110,auVar109,auVar20);
                  auVar22 = vblendvps_avx(auVar110,auVar22,auVar21);
                  *(undefined1 (*) [32])(lVar99 + -0x60 + uVar105 * 4) = auVar116;
                  *(undefined1 (*) [32])(lVar99 + -0x40 + uVar105 * 4) = auVar109;
                  *(undefined1 (*) [32])(lVar99 + -0x20 + uVar105 * 4) = auVar113;
                  *(undefined1 (*) [32])(lVar99 + uVar105 * 4) = auVar22;
                  uVar105 = uVar105 + 0x20;
                } while (uVar81 != uVar105);
                if (uVar83 == uVar81) goto code_r0x001bd2a0;
                uVar105 = uVar81;
                lVar102 = uVar81 + lVar92;
                if ((uVar83 & 0x18) == 0) goto code_r0x001bd710;
              }
              do {
                auVar116 = vpmovsxwd_avx2(*(undefined1 (*) [16])(puVar100 + uVar105 * 2));
                auVar118._4_4_ = _UNK_005e4c84;
                auVar118._0_4_ = _UNK_005e4c84;
                auVar118._8_4_ = _UNK_005e4c84;
                auVar118._12_4_ = _UNK_005e4c84;
                auVar118._16_4_ = _UNK_005e4c84;
                auVar118._20_4_ = _UNK_005e4c84;
                auVar118._24_4_ = _UNK_005e4c84;
                auVar118._28_4_ = _UNK_005e4c84;
                auVar18._0_4_ = auVar116._0_4_ + _UNK_005e4968;
                auVar18._4_4_ = auVar116._4_4_ + _UNK_005e4968;
                auVar18._8_4_ = auVar116._8_4_ + _UNK_005e4968;
                auVar18._12_4_ = auVar116._12_4_ + _UNK_005e4968;
                auVar18._16_4_ = auVar116._16_4_ + _UNK_005e4968;
                auVar18._20_4_ = auVar116._20_4_ + _UNK_005e4968;
                auVar18._24_4_ = auVar116._24_4_ + _UNK_005e4968;
                auVar18._28_4_ = auVar116._28_4_ + _UNK_005e4968;
                auVar116 = vpand_avx2(auVar116,auVar114);
                auVar113 = vpminud_avx2(auVar18,auVar118);
                auVar113 = vpcmpeqd_avx2(auVar18,auVar113);
                auVar116 = vblendvps_avx(auVar110,auVar116,auVar113);
                *(undefined1 (*) [32])(lVar78 + uVar105 * 4) = auVar116;
                uVar105 = uVar105 + 8;
              } while (uVar84 != uVar105);
              lVar102 = lVar87;
              if (uVar83 == uVar84) goto code_r0x001bd2a0;
            }
code_r0x001bd710:
            do {
              uVar90 = (int)*(short *)(puVar88 + lVar102 * 2) & 0xf;
              if (0x348 < (int)*(short *)(puVar88 + lVar102 * 2) + 0x1a4U) {
                uVar90 = param_4;
              }
              *(uint *)(lVar86 + lVar102 * 4) = uVar90;
              lVar102 = lVar102 + 1;
            } while (lVar82 != lVar102);
          }
          else {
            lVar102 = lVar92;
            if (3 < uVar83) {
              if (uVar83 < 0x20) {
                uVar105 = 0;
              }
              else {
                uVar105 = 0;
                do {
                  *(undefined1 (*) [32])(lVar99 + -0x60 + uVar105 * 4) = auVar110;
                  *(undefined1 (*) [32])(lVar99 + -0x40 + uVar105 * 4) = auVar110;
                  *(undefined1 (*) [32])(lVar99 + -0x20 + uVar105 * 4) = auVar110;
                  *(undefined1 (*) [32])(lVar99 + uVar105 * 4) = auVar110;
                  uVar105 = uVar105 + 0x20;
                } while (uVar81 != uVar105);
                if (uVar83 == uVar81) goto code_r0x001bd2a0;
                lVar102 = uVar81 + lVar92;
                uVar105 = uVar81;
                if ((uVar83 & 0x1c) == 0) goto code_r0x001bd7d0;
              }
              do {
                *(undefined1 (*) [16])(lVar78 + uVar105 * 4) = auVar108;
                uVar105 = uVar105 + 4;
              } while (uVar104 != uVar105);
              lVar102 = uVar104 + lVar92;
              if (uVar83 == uVar104) goto code_r0x001bd2a0;
            }
code_r0x001bd7d0:
            do {
              *(uint *)(lVar86 + lVar102 * 4) = param_4;
              lVar102 = lVar102 + 1;
            } while (lVar82 != lVar102);
          }
code_r0x001bd2a0:
          uVar94 = uVar94 + 1;
          lVar99 = lVar99 + 0x70;
          puVar96 = puVar96 + 0x38;
          lVar78 = lVar78 + 0x70;
          puVar100 = puVar100 + 0x38;
          puVar88 = puVar88 + 0x38;
          lVar86 = lVar86 + 0x70;
        } while (uVar94 != uVar93);
      }
    }
    if (param_9 != 0) {
      lVar78 = (long)(int)param_7;
      if (param_2 == 2) {
        *(undefined1 *)(param_1 + 0x242 + lVar78) = *(undefined1 *)(param_1 + 0x241 + lVar78);
      }
      if ((int)param_5 < param_6) {
        lVar99 = (long)(int)param_5;
        uVar81 = param_6 - lVar99;
        if (3 < uVar81) {
          uVar83 = 0;
          uVar93 = uVar81 & 0xfffffffffffffffc;
          lVar82 = lVar78 * 0x70 + lVar99 * 4 + param_3;
          do {
            puVar5 = (undefined8 *)(lVar82 + -0x70 + uVar83 * 4);
            uVar77 = puVar5[1];
            puVar3 = (undefined8 *)(lVar82 + uVar83 * 4);
            *puVar3 = *puVar5;
            puVar3[1] = uVar77;
            uVar83 = uVar83 + 4;
          } while (uVar93 != uVar83);
          lVar99 = uVar93 + lVar99;
          if (uVar81 == uVar93) {
            return 0;
          }
        }
        param_3 = param_3 + lVar78 * 0x70;
        do {
          *(undefined4 *)(param_3 + lVar99 * 4) = *(undefined4 *)(param_3 + -0x70 + lVar99 * 4);
          lVar99 = lVar99 + 1;
        } while (param_6 != lVar99);
      }
    }
    uVar77 = 0;
  }
  return uVar77;
}

