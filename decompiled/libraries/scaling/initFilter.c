/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
initFilter(long *param_1,long *param_2,uint *param_3,int param_4,uint param_5,ulong param_6,
          uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,long *param_12,
          long param_13,double *param_14,int param_15,int param_16)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined2 uVar5;
  undefined4 uVar6;
  bool bVar7;
  code *pcVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  double dVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  undefined *puVar22;
  uint uVar23;
  long lVar24;
  long extraout_RDX;
  long extraout_RDX_00;
  long extraout_RDX_01;
  long extraout_RDX_02;
  long extraout_RDX_03;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  long lVar28;
  undefined8 uVar29;
  int iVar30;
  undefined8 *puVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  long *plVar35;
  long lVar36;
  ulong uVar37;
  int iVar38;
  long *plVar39;
  ulong uVar40;
  int iVar41;
  undefined8 uVar42;
  long lVar43;
  ulong uVar44;
  ulong uVar45;
  long lVar46;
  ulong uVar47;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  double dVar48;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  double dVar49;
  double dVar50;
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [64];
  double dVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [32];
  double dVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  double dVar65;
  double dVar66;
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar69 [64];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [64];
  undefined1 in_ZMM6 [64];
  undefined1 auVar73 [64];
  undefined1 auVar74 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar75 [64];
  double dVar76;
  undefined1 auVar77 [32];
  double dVar78;
  double dVar79;
  undefined1 auVar80 [32];
  double dVar81;
  double dVar82;
  double dVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  long lStack_168;
  long lStack_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong uStack_140;
  long *plStack_138;
  double dStack_130;
  undefined1 auStack_128 [16];
  double dStack_110;
  ulong uStack_108;
  long lStack_100;
  double dStack_f8;
  double dStack_f0;
  long *plStack_e8;
  uint *puStack_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  undefined1 auStack_c8 [32];
  ulong uStack_a8;
  long lStack_a0;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [16];
  ulong uStack_60;
  ulong uStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  uStack_150 = (ulong)param_5;
  lStack_168 = 0;
  iVar38 = (int)param_6;
  lVar43 = (long)(int)(iVar38 + 3U);
  uVar13 = LZCOUNT((int)param_5 / iVar38 | 1) ^ 0x1f;
  uVar45 = 0x2e;
  if (uVar13 < 9) {
    uVar45 = (ulong)(0x36 - uVar13);
  }
  uStack_148 = param_6;
  plStack_e8 = param_1;
  puStack_e0 = param_3;
  lVar15 = av_malloc_array(lVar43,4,(long)(int)param_5 % (long)iVar38 & 0xffffffff);
  uVar40 = uStack_148;
  uVar34 = uStack_150;
  uVar29 = 0x10;
  uVar42 = 0xfffffff4;
  *param_2 = lVar15;
  plStack_138 = param_2;
  if (lVar15 == 0) {
code_r0x00457881:
    lStack_160 = 0;
  }
  else {
    uStack_140 = 1L << (uVar45 & 0x3f);
    iVar14 = param_4 + -0x10000;
    if (param_4 < 0x10000) {
      iVar14 = 0x10000 - param_4;
    }
    iVar30 = (int)uStack_148;
    if (param_15 == param_16 && iVar14 < 10) {
      auVar84 = av_calloc((long)iVar30);
      lStack_168 = auVar84._0_8_;
      auVar74 = in_ZMM7._0_16_;
      auVar85 = in_ZMM4._0_16_;
      if (lStack_168 == 0) {
code_r0x004576d6:
        lStack_160 = 0;
      }
      else {
        uVar47 = 1;
        uVar34 = uStack_150;
        lStack_a0 = lVar43;
        if (0 < iVar30) {
          auVar84._8_8_ = uVar40 & 0xffffffff;
          auVar84._0_8_ = lStack_168;
          uVar45 = 0;
          lVar15 = *plStack_138;
          do {
            *(ulong *)(lStack_168 + uVar45 * 8) = uStack_140;
            *(int *)(lVar15 + uVar45 * 4) = (int)uVar45;
            uVar45 = uVar45 + 1;
          } while ((uVar40 & 0xffffffff) != uVar45);
        }
code_r0x00458009:
        lStack_168 = auVar84._0_8_;
        uVar45 = uVar47 & 0xffffffff;
        if (param_12 != (long *)0x0) {
          uVar45 = (ulong)(uint)((int)uVar47 + -1 + (int)param_12[1]);
        }
        if (param_13 != 0) {
          uVar45 = (ulong)(uint)((int)uVar45 + -1 + *(int *)(param_13 + 8));
        }
        iVar38 = (int)uVar45;
        if (iVar38 < 1) {
          puVar22 = &UNK_0058ffbc;
          uVar29 = 0x19b;
          goto code_r0x004589a0;
        }
        iVar14 = (int)uVar40;
        uStack_108 = (ulong)iVar14;
        auVar75 = ZEXT1664(auVar85);
        auVar69 = ZEXT1664(auVar74);
        lStack_160 = av_calloc(uStack_108,uVar45 * 8,auVar84._8_8_);
        auVar56 = auStack_c8;
        if (lStack_160 == 0) goto code_r0x00458329;
        if (iVar14 < 1) {
          av_freep(&lStack_168);
          auVar85 = auVar69._0_16_;
          uStack_140 = (ulong)(iVar14 - 1);
          uVar40 = 0;
        }
        else {
          auStack_c8._4_4_ = 0;
          auStack_c8._0_4_ = iVar38 - 1U;
          uVar33 = 0;
          auStack_c8._8_24_ = auVar56._8_24_;
          lVar43 = *plStack_138;
          uVar34 = uVar47 & 0xffffffff;
          lVar15 = lStack_168;
          lVar36 = lStack_160;
          do {
            if (param_12 == (long *)0x0) {
              uVar32 = 0;
              do {
                *(undefined8 *)(lVar36 + uVar32 * 8) = *(undefined8 *)(lVar15 + uVar32 * 8);
                uVar32 = uVar32 + 1;
              } while (uVar34 != uVar32);
            }
            else {
              lVar17 = param_12[1];
              if (0 < (long)(int)lVar17) {
                lVar24 = *param_12;
                lVar46 = 0;
                lVar28 = lVar36;
                do {
                  dVar50 = *(double *)(lVar24 + lVar46 * 8);
                  uVar32 = 0;
                  do {
                    *(long *)(lVar28 + uVar32 * 8) =
                         (long)(dVar50 * (double)*(long *)(lVar15 + uVar32 * 8) +
                               (double)*(long *)(lVar28 + uVar32 * 8));
                    uVar32 = uVar32 + 1;
                  } while (uVar34 != uVar32);
                  lVar46 = lVar46 + 1;
                  lVar28 = lVar28 + 8;
                } while (lVar46 != (int)lVar17);
              }
            }
            piVar1 = (int *)(lVar43 + uVar33 * 4);
            *piVar1 = *piVar1 + (((int)uVar47 - 1U >> 1) - (iVar38 - 1U >> 1));
            uVar33 = uVar33 + 1;
            lVar15 = lVar15 + uVar34 * 8;
            lVar36 = lVar36 + uVar45 * 8;
          } while (uVar33 != (uVar40 & 0xffffffff));
          av_freep(&lStack_168);
          auVar85 = auVar69._0_16_;
          dVar50 = (double)(long)uStack_140;
          auVar64._8_8_ = _UNK_005e43e0;
          auVar64._0_8_ = _UNK_005e43e0;
          auVar64._16_8_ = _UNK_005e43e0;
          auVar64._24_8_ = _UNK_005e43e0;
          auVar56 = vpcmpeqd_avx2(auVar75._0_32_,auVar75._0_32_);
          uVar47 = 2;
          if (2 < iVar38) {
            uVar47 = uVar45;
          }
          uStack_140 = (ulong)((int)uStack_148 - 1);
          dVar50 = dVar50 * _UNK_005e43a8;
          iVar14 = 2;
          if (iVar38 < 2) {
            iVar14 = iVar38;
          }
          iVar30 = 1;
          if (1 < iVar38) {
            iVar30 = iVar38;
          }
          uStack_158 = uVar45 * -8;
          uVar40 = 0;
          auStack_98._0_4_ = iVar14 - 1U;
          lVar43 = uVar47 - 2;
          auVar67._8_8_ = lVar43;
          auVar67._0_8_ = lVar43;
          auVar67._16_8_ = lVar43;
          auVar67._24_8_ = lVar43;
          auVar80 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
          lVar43 = lStack_160 + 8 + uVar45 * uStack_140 * 8;
          plVar35 = (long *)(lStack_160 + uVar45 * uStack_140 * 8 + auStack_c8._0_8_ * 8);
          uVar33 = uStack_140;
          do {
            iVar26 = 0;
            lVar15 = 0;
            do {
              lVar36 = *(long *)(lStack_160 + uVar33 * uVar45 * 8);
              lVar17 = -lVar36;
              if (lVar17 < 0) {
                lVar17 = lVar36;
              }
              lVar15 = lVar17 + lVar15;
              if ((dVar50 < (double)lVar15) ||
                 (((long)uVar33 < (long)uStack_140 &&
                  (*(int *)(*plStack_138 + 4 + uVar33 * 4) <= *(int *)(*plStack_138 + uVar33 * 4))))
                 ) break;
              uVar34 = 1;
              if (iVar38 != 1) {
                uVar32 = 0;
                do {
                  auVar71._8_8_ = uVar32;
                  auVar71._0_8_ = uVar32;
                  auVar71._16_8_ = uVar32;
                  auVar71._24_8_ = uVar32;
                  auVar55 = vpor_avx2(auVar71,auVar80);
                  auVar55 = vpcmpgtq_avx2(auVar55 ^ auVar64,auVar67 ^ auVar64);
                  auVar68 = vpmaskmovq_avx2(auVar55 ^ auVar56,
                                            *(undefined1 (*) [32])(lVar43 + uVar32 * 8));
                  auVar55 = vpmaskmovq_avx2(auVar55 ^ auVar56,auVar68);
                  *(undefined1 (*) [32])(lVar43 + -8 + uVar32 * 8) = auVar55;
                  uVar32 = uVar32 + 4;
                  uVar34 = uVar47;
                } while (((int)uVar47 + 2U & 0xfffffffc) != uVar32);
              }
              *(undefined8 *)(lStack_160 + uVar33 * uVar45 * 8 + -8 + uVar34 * 8) = 0;
              iVar26 = iVar26 + 1;
              piVar1 = (int *)(*plStack_138 + uVar33 * 4);
              *piVar1 = *piVar1 + 1;
            } while (iVar26 != iVar30);
            uVar13 = 1;
            if (iVar38 != 1) {
              lVar15 = 0;
              uVar34 = uVar45;
              plVar39 = plVar35;
              do {
                uVar27 = (uint)uVar34;
                lVar36 = -*plVar39;
                if (lVar36 < 0) {
                  lVar36 = *plVar39;
                }
                lVar15 = lVar36 + lVar15;
                uVar13 = uVar27;
                if (dVar50 < (double)lVar15) break;
                plVar39 = plVar39 + -1;
                uVar34 = (ulong)(uVar27 - 1);
                uVar13 = iVar14 - 1U;
              } while (2 < (int)uVar27);
            }
            if ((int)uVar40 < (int)uVar13) {
              uVar40 = (ulong)uVar13;
            }
            lVar43 = lVar43 + uStack_158;
            plVar35 = plVar35 + -uVar45;
            bVar7 = 0 < (long)uVar33;
            uVar33 = uVar33 - 1;
            uVar34 = uStack_150;
          } while (bVar7);
        }
        iVar38 = (int)uVar40;
        dVar50 = 4.94065645841247e-324;
        if (param_7 != 2 || iVar38 != 1) {
          dVar50 = (double)(ulong)param_7;
        }
        if ((param_11 & 1) == 0) {
          dVar50 = (double)(ulong)param_7;
        }
        if (iVar38 < 1) {
          puVar22 = &UNK_005a401a;
          uVar29 = 0x1f7;
code_r0x004589a0:
          av_log(0,0,&UNK_0058c017,puVar22,&UNK_00599bf0,uVar29);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        uVar13 = -SUB84(dVar50,0);
        uVar27 = iVar38 + -1 + SUB84(dVar50,0) & uVar13;
        uVar47 = (ulong)uVar27;
        dStack_f0 = (double)CONCAT44(dStack_f0._4_4_,uVar13);
        dStack_110 = dVar50;
        if ((int)uVar27 < 1) {
          puVar22 = &UNK_00590e01;
          uVar29 = 0x1f9;
          goto code_r0x004589a0;
        }
        uVar33 = (ulong)uVar27;
        dStack_130 = (double)(uVar33 * 8);
        auVar75 = ZEXT1664(auVar85);
        lStack_168 = av_malloc_array();
        if (lStack_168 != 0) {
          uVar13 = 0xaa;
          if ((param_10 >> 0x12 & 1) == 0) {
            uVar13 = 0x100;
          }
          uStack_158 = uVar47;
          if (uVar13 <= uVar27) {
            uVar29 = 0x30;
            uVar42 = 0xffffcfc7;
            goto code_r0x00458694;
          }
          if ((param_10 >> 0xc & 1) != 0) {
            av_log(0,0x28,&UNK_005ab092,uVar45,uVar47);
          }
          uVar47 = uStack_158;
          iVar38 = (int)uVar34;
          uVar13 = (uint)uStack_158;
          if (0 < (int)uStack_148) {
            uVar37 = uStack_148 & 0xffffffff;
            lVar15 = 0;
            uVar32 = 0;
            lVar43 = lStack_160;
            do {
              uVar18 = 0;
              do {
                if (uVar18 < uVar45) {
                  uVar29 = *(undefined8 *)(lVar43 + uVar18 * 8);
                }
                else {
                  uVar29 = 0;
                }
                *(undefined8 *)(lStack_168 + lVar15 + uVar18 * 8) = uVar29;
                if (((param_10 >> 0x13 & 1) != 0) && (uVar40 <= uVar18)) {
                  *(undefined8 *)(lStack_168 + lVar15 + uVar18 * 8) = 0;
                }
                uVar18 = uVar18 + 1;
              } while (uVar33 != uVar18);
              uVar32 = uVar32 + 1;
              lVar15 = lVar15 + uVar33 * 8;
              lVar43 = lVar43 + uVar45 * 8;
            } while (uVar32 != uVar37);
            auStack_98._0_8_ = uVar37;
            dStack_f8 = (double)CONCAT44(dStack_f8._4_4_,iVar38 + -1);
            lVar43 = *plStack_138;
            uVar45 = CONCAT44(0,uVar13 - 1);
            uStack_d8 = uVar45 * 8;
            auStack_78._0_8_ = uVar45;
            uVar20 = (int)(uVar13 - iVar38) >> 0x1f & uVar13 - iVar38;
            uStack_d0 = (ulong)uVar20;
            auStack_c8._0_8_ = lVar43;
            iVar30 = iVar38 + -1 + uVar20;
            iVar14 = -uVar20;
            lStack_100 = CONCAT44(lStack_100._4_4_,iVar30);
            uVar40 = 2;
            if (2 < (int)uVar13) {
              uVar40 = uStack_158 & 0xffffffff;
            }
            auStack_128._0_4_ = iVar14;
            uVar32 = 1;
            if (1 < (int)uVar13) {
              uVar32 = uStack_158 & 0xffffffff;
            }
            uVar44 = 0;
            uVar21 = 0;
            uVar18 = uStack_d8;
            do {
              iVar26 = *(int *)(lVar43 + uVar44 * 4);
              if (iVar26 < 0) {
                if (uVar13 != 1) {
                  lVar15 = lStack_168 + (ulong)uVar21 * 8;
                  uVar34 = 1;
                  do {
                    uVar23 = iVar26 + (int)uVar34;
                    plVar35 = (long *)(lStack_168 +
                                      (ulong)((~((int)uVar23 >> 0x1f) & uVar23) +
                                             uVar13 * (int)uVar44) * 8);
                    *plVar35 = *plVar35 + *(long *)(lVar15 + uVar34 * 8);
                    *(undefined8 *)(lVar15 + uVar34 * 8) = 0;
                    uVar34 = uVar34 + 1;
                  } while (uVar40 != uVar34);
                }
                iVar26 = 0;
                *(undefined4 *)(lVar43 + uVar44 * 4) = 0;
                uVar34 = uStack_150;
              }
              lVar15 = (ulong)uVar21 * 8;
              if ((int)uVar34 < (int)(iVar26 + uVar13)) {
                uVar25 = uStack_158 & 0xffffffff;
                lVar36 = 0;
                plVar35 = (long *)(lStack_168 + uStack_d8 + lVar15);
                do {
                  if ((int)uVar34 <= iVar26 + -1 + (int)uVar25) {
                    lVar36 = lVar36 + *plVar35;
                    *plVar35 = 0;
                  }
                  plVar35 = plVar35 + -1;
                  uVar23 = (int)uVar25 - 1;
                  uVar25 = (ulong)uVar23;
                } while (0 < (int)uVar23);
                puVar31 = (undefined8 *)(lStack_168 + uVar18);
                uVar25 = uVar45;
                do {
                  if ((long)uVar25 < (long)(int)(iVar26 + uVar20)) {
                    *puVar31 = 0;
                  }
                  else {
                    *puVar31 = puVar31[-(long)(int)(iVar26 + uVar20)];
                    uVar34 = uStack_150;
                  }
                  puVar31 = puVar31 + -1;
                  bVar7 = 0 < (long)uVar25;
                  uVar25 = uVar25 - 1;
                } while (bVar7);
                *(int *)(lVar43 + uVar44 * 4) = iVar14;
                plVar35 = (long *)(lStack_168 + (long)(int)((int)uVar44 * uVar27 + iVar30) * 8);
                *plVar35 = *plVar35 + lVar36;
                iVar26 = iVar14;
              }
              iVar41 = (int)uVar34;
              if (iVar41 <= iVar26) {
                puVar22 = &UNK_005931fd;
                uVar29 = 0x23a;
                goto code_r0x004589a0;
              }
              if (iVar41 < (int)(iVar26 + uVar13)) {
                uVar25 = 0;
                do {
                  if ((iVar41 <= iVar26 + (int)uVar25) &&
                     (*(long *)(lVar15 + lStack_168 + uVar25 * 8) != 0)) {
                    puVar22 = &UNK_005a9dc4;
                    uVar29 = 0x23d;
                    goto code_r0x004589a0;
                  }
                  uVar25 = uVar25 + 1;
                } while (uVar32 != uVar25);
              }
              uVar44 = uVar44 + 1;
              uVar21 = uVar21 + uVar13;
              uVar18 = uVar18 + uVar33 * 8;
            } while (uVar44 != uVar37);
          }
          uVar27 = iVar38 + -1 + SUB84(dStack_110,0) & dStack_f0._0_4_;
          if ((int)uVar13 < (int)uVar27) {
            uVar27 = uVar13;
          }
          *puStack_e0 = uVar27;
          lVar43 = av_calloc(lStack_a0,(long)(int)uVar27 * 2);
          *plStack_e8 = lVar43;
          if (lVar43 != 0) {
            if (0 < (int)uStack_148) {
              auStack_98._8_8_ = _UNK_005e43e0;
              auStack_98._0_8_ = _UNK_005e43e0;
              auStack_98._16_8_ = _UNK_005e43e0;
              auStack_98._24_8_ = _UNK_005e43e0;
              auVar72 = ZEXT3264(auStack_98);
              auVar56 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
              auVar69 = ZEXT3264(auVar56);
              auVar56 = vpcmpeqd_avx2(auVar75._0_32_,auVar75._0_32_);
              auVar75 = ZEXT3264(auVar56);
              uStack_150 = (ulong)param_8;
              uStack_158 = uStack_148 & 0xffffffff;
              uVar45 = 1;
              if (1 < (int)uVar13) {
                uVar45 = uVar47 & 0xffffffff;
              }
              lVar36 = 0;
              lVar15 = 0;
              uVar34 = 0;
              lVar43 = uVar45 - 1;
              auVar56._8_8_ = lVar43;
              auVar56._0_8_ = lVar43;
              auVar56._16_8_ = lVar43;
              auVar56._24_8_ = lVar43;
              auStack_c8 = auVar56 ^ auStack_98;
              auVar73 = ZEXT3264(auStack_c8);
              do {
                auVar57 = ZEXT1664((undefined1  [16])0x0);
                uVar40 = 0;
                do {
                  auVar60._8_8_ = uVar40;
                  auVar60._0_8_ = uVar40;
                  auVar60._16_8_ = uVar40;
                  auVar60._24_8_ = uVar40;
                  auVar56 = vpor_avx2(auVar60,auVar69._0_32_);
                  auVar56 = vpcmpgtq_avx2(auVar56 ^ auVar72._0_32_,auVar73._0_32_);
                  auVar64 = vpmaskmovq_avx2(auVar56 ^ auVar75._0_32_,
                                            *(undefined1 (*) [32])(lStack_168 + lVar15 + uVar40 * 8)
                                           );
                  auVar80 = auVar57._0_32_;
                  uVar40 = uVar40 + 4;
                  auVar10._0_8_ = auVar64._0_8_ + auVar57._0_8_;
                  auVar10._8_8_ = auVar64._8_8_ + auVar57._8_8_;
                  auVar10._16_8_ = auVar64._16_8_ + auVar57._16_8_;
                  auVar10._24_8_ = auVar64._24_8_ + auVar57._24_8_;
                  auVar57 = ZEXT3264(auVar10);
                } while (((int)uVar45 + 3U & 0xfffffffc) != uVar40);
                auVar56 = vblendvpd_avx(auVar10,auVar80,auVar56);
                auVar85 = vpaddq_avx(auVar56._0_16_,auVar56._16_16_);
                auVar74 = vpshufd_avx(auVar85,0xee);
                auVar85 = vpaddq_avx(auVar85,auVar74);
                lVar43 = (long)(auVar85._0_8_ + (ulong)(param_8 >> 1)) / (long)uStack_150;
                if (lVar43 == 0) {
                  auVar75 = ZEXT1664(auVar75._0_16_);
                  av_log(0,0x18,&UNK_0059afdf);
                  auVar73 = ZEXT3264(auStack_c8);
                  auVar72 = ZEXT3264(auStack_98);
                  auVar56 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
                  auVar69 = ZEXT3264(auVar56);
                  auVar56 = vpcmpeqd_avx2(auVar75._0_32_,auVar75._0_32_);
                  auVar75 = ZEXT3264(auVar56);
                  lVar43 = 1;
                }
                lVar17 = (long)(int)*puStack_e0;
                if (0 < lVar17) {
                  lVar46 = 0;
                  lVar28 = 0;
                  lVar24 = *plStack_e8;
                  do {
                    lVar28 = lVar28 + *(long *)(lStack_168 + lVar15 + lVar46 * 8);
                    lVar19 = lVar43 >> 1;
                    if (lVar28 < 0) {
                      lVar19 = -(lVar43 >> 1);
                    }
                    lVar19 = (lVar19 + lVar28) / lVar43;
                    *(short *)(lVar36 * lVar17 + lVar24 + lVar46 * 2) = (short)lVar19;
                    lVar46 = lVar46 + 1;
                    lVar28 = lVar28 - (int)lVar19 * lVar43;
                  } while (lVar17 != lVar46);
                }
                lVar15 = lVar15 + (long)dStack_130;
                uVar34 = uVar34 + 1;
                lVar36 = lVar36 + 2;
              } while (uVar34 != uStack_158);
            }
            lVar43 = *plStack_138;
            uVar6 = *(undefined4 *)(lVar43 + (long)(int)uStack_140 * 4);
            *(undefined4 *)(lVar43 + 8 + uStack_108 * 4) = uVar6;
            *(undefined4 *)(lVar43 + 4 + uStack_108 * 4) = uVar6;
            *(undefined4 *)(lVar43 + uStack_108 * 4) = uVar6;
            uVar13 = *puStack_e0;
            uVar45 = (ulong)uVar13;
            if ((int)uVar13 < 1) {
              uVar42 = 0;
            }
            else {
              uVar42 = 0;
              lVar15 = (long)(int)((int)uStack_140 * uVar13);
              lVar43 = *plStack_e8;
              uVar34 = 0;
              do {
                uVar5 = *(undefined2 *)(lVar43 + lVar15 * 2 + uVar34 * 2);
                *(undefined2 *)((ulong)(uVar13 * 3) * 2 + lVar15 * 2 + lVar43 + uVar34 * 2) = uVar5;
                *(undefined2 *)(uVar45 * 4 + lVar15 * 2 + lVar43 + uVar34 * 2) = uVar5;
                *(undefined2 *)(uVar45 * 2 + lVar15 * 2 + lVar43 + uVar34 * 2) = uVar5;
                uVar34 = uVar34 + 1;
              } while (uVar45 != uVar34);
            }
            goto code_r0x004586a5;
          }
        }
      }
    }
    else {
      auStack_c8._0_4_ = param_4;
      if (param_9 == 0x10) {
        lStack_a0 = lVar43;
        auVar85 = av_malloc_array((long)iVar30,8);
        lVar43 = _UNK_005e4010;
        uVar45 = auVar85._8_8_;
        lStack_168 = auVar85._0_8_;
        auVar74 = in_ZMM7._0_16_;
        auVar85 = in_ZMM4._0_16_;
        if (lStack_168 != 0) {
          if (0 < iVar30) {
            lVar36 = (long)(int)auStack_c8._0_4_;
            auVar85._8_8_ = _UNK_005e43e0;
            auVar85._0_8_ = _UNK_005e43e0;
            auVar68._16_8_ = _UNK_005e43e0;
            auVar68._0_16_ = auVar85;
            auVar68._24_8_ = _UNK_005e43e0;
            auVar64 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
            auVar74._8_8_ = _UNK_005e4010;
            auVar74._0_8_ = _UNK_005e4010;
            auVar56 = vpcmpeqd_avx2(in_ZMM6._0_32_,in_ZMM6._0_32_);
            lVar17 = (uVar40 & 0xffffffff) - 1;
            lVar46 = lVar36 * 4;
            lVar15 = *plStack_138;
            auVar70._8_8_ = lVar17;
            auVar70._0_8_ = lVar17;
            auVar70._16_8_ = lVar17;
            auVar70._24_8_ = lVar17;
            auVar80._8_8_ = lVar36;
            auVar80._0_8_ = lVar36;
            auVar80._16_8_ = lVar36;
            auVar80._24_8_ = lVar36;
            auVar80 = vpmuldq_avx2(auVar80,_UNK_005e2b20);
            lVar28 = (param_16 * lVar36 >> 8) + (long)param_15 * -0x100;
            auVar55._8_8_ = uStack_140;
            auVar55._0_8_ = uStack_140;
            auVar55._16_8_ = uStack_140;
            auVar55._24_8_ = uStack_140;
            lVar36 = lVar28 + auVar80._0_8_;
            lVar17 = lVar28 + auVar80._8_8_;
            lVar24 = lVar28 + auVar80._16_8_;
            lVar28 = lVar28 + auVar80._24_8_;
            uVar45 = 0;
            do {
              auVar9._0_8_ = lVar36 + lVar43;
              auVar9._8_8_ = lVar17 + lVar43;
              auVar9._16_8_ = lVar24 + lVar43;
              auVar9._24_8_ = lVar28 + lVar43;
              lVar36 = lVar36 + lVar46;
              lVar17 = lVar17 + lVar46;
              lVar24 = lVar24 + lVar46;
              lVar28 = lVar28 + lVar46;
              auVar80 = vpsrlq_avx2(auVar9,0x10);
              auVar77._8_8_ = uVar45;
              auVar77._0_8_ = uVar45;
              auVar77._16_8_ = uVar45;
              auVar77._24_8_ = uVar45;
              auVar51 = vshufps_avx(auVar80._0_16_,auVar80._16_16_,0x88);
              auVar80 = vpor_avx2(auVar77,auVar64);
              auVar80 = vpcmpgtq_avx2(auVar80 ^ auVar68,auVar70 ^ auVar68);
              auVar80 = auVar80 ^ auVar56;
              auVar84 = vpackssdw_avx(auVar80._0_16_,auVar80._16_16_);
              auVar84 = vpmaskmovd_avx2(auVar84,auVar51);
              *(undefined1 (*) [16])(lVar15 + uVar45 * 4) = auVar84;
              auVar80 = vpmaskmovq_avx2(auVar80,auVar55);
              *(undefined1 (*) [32])(lStack_168 + uVar45 * 8) = auVar80;
              uVar45 = uVar45 + 4;
            } while ((iVar38 + 3U & 0xfffffffc) != uVar45);
          }
          auVar84._8_8_ = uVar45;
          auVar84._0_8_ = lStack_168;
          uVar47 = 1;
          uVar34 = uStack_150;
          goto code_r0x00458009;
        }
        goto code_r0x004576d6;
      }
      if ((param_9 == 1) || (param_4 < 0x10001 && param_9 == 0x20)) {
        lStack_a0 = lVar43;
        auVar84 = av_malloc_array((long)(iVar30 * 2),8);
        lStack_168 = auVar84._0_8_;
        auVar74 = in_ZMM7._0_16_;
        auVar85 = in_ZMM4._0_16_;
        if (lStack_168 != 0) {
          uVar47 = 2;
          if (0 < iVar30) {
            lVar15 = (long)(int)auStack_c8._0_4_;
            lVar43 = *plStack_138;
            lVar36 = param_16 * lVar15 >> 8;
            lVar17 = lVar36 + (long)param_15 * -0x100;
            lVar36 = (long)param_15 * 0x100 - lVar36;
            uVar45 = 0;
            do {
              lVar28 = 0;
              iVar38 = (int)((ulong)lVar17 >> 0x10);
              *(int *)(lVar43 + uVar45 * 4) = iVar38;
              lVar24 = (long)iVar38 * 0x10000 + lVar36;
              bVar7 = true;
              do {
                bVar12 = bVar7;
                lVar46 = -lVar24;
                if (-lVar24 < 0) {
                  lVar46 = lVar24;
                }
                lVar24 = lVar24 + 0x10000;
                uVar34 = uStack_140 - lVar46 * (uStack_140 >> 0x10);
                *(ulong *)(uVar45 * 0x10 + lStack_168 + lVar28 * 8) =
                     ~((long)uVar34 >> 0x3f) & uVar34;
                lVar28 = 1;
                bVar7 = false;
              } while (bVar12);
              lVar17 = lVar17 + lVar15;
              uVar45 = uVar45 + 1;
              lVar36 = lVar36 - lVar15;
              auVar84._8_8_ = lVar36;
              auVar84._0_8_ = lStack_168;
            } while (uVar45 != (uVar40 & 0xffffffff));
            uVar47 = 2;
            uVar34 = uStack_150;
            uVar40 = uStack_148;
          }
          goto code_r0x00458009;
        }
      }
      else {
        puVar16 = (uint *)(scale_algorithms + 0x10);
        uVar47 = 0;
        uVar33 = 0x72b;
        do {
          if ((param_9 == puVar16[-4]) && ((0x72bUL >> (uVar47 & 0x3f) & 1) != 0)) {
            uVar13 = *puVar16;
            goto code_r0x0045783f;
          }
          uVar47 = uVar47 + 1;
          puVar16 = puVar16 + 6;
        } while (uVar47 != 0xb);
        uVar13 = 0xffffffff;
code_r0x0045783f:
        if (param_9 == 0x200) {
          dVar50 = *param_14;
          if ((dVar50 != _UNK_005e4080) || (NAN(dVar50) || NAN(_UNK_005e4080))) {
            auVar51._8_8_ = 0;
            auVar51._0_8_ = dVar50 + dVar50;
            auVar85 = vroundsd_avx(auVar51,auVar51,10);
            uVar13 = (uint)auVar85._0_8_;
            goto code_r0x0045786e;
          }
          uVar13 = 6;
        }
        else {
code_r0x0045786e:
          if ((int)uVar13 < 1) {
            puVar22 = &UNK_005a400b;
            uVar29 = 0x129;
            lStack_a0 = lVar43;
            goto code_r0x004589a0;
          }
          if (0x32 < uVar13) {
            uVar42 = 0xffffffea;
            lStack_a0 = lVar43;
            goto code_r0x00457881;
          }
        }
        iVar38 = (int)uStack_150;
        if (0x10000 < param_4) {
          iVar14 = iVar30 + -1 + uVar13 * iVar38;
          uVar13 = iVar14 / iVar30;
          uVar33 = (long)iVar14 % (long)iVar30 & 0xffffffff;
        }
        lStack_160 = (long)iVar30;
        uVar27 = uVar13 + 1;
        if ((int)(iVar38 - 2U) <= (int)(uVar13 + 1)) {
          uVar27 = iVar38 - 2U;
        }
        uStack_a8 = 1;
        if (1 < (int)uVar27) {
          uStack_a8 = (ulong)uVar27;
        }
        lStack_a0 = lVar43;
        auVar84 = av_malloc_array(lStack_160,uStack_a8 * 8,uVar33);
        auVar56 = auStack_98;
        uVar47 = uStack_a8;
        lStack_168 = auVar84._0_8_;
        auVar74 = in_ZMM7._0_16_;
        auVar85 = in_ZMM4._0_16_;
        lStack_38 = lStack_168;
        if (lStack_168 != 0) {
          if (0 < iVar30) {
            auStack_78._8_8_ = _UNK_005e42f8;
            auStack_78._0_8_ = _UNK_005e42f8;
            auStack_98._8_8_ = _UNK_005e43e0;
            auStack_98._0_8_ = _UNK_005e43e0;
            auVar75 = ZEXT864(_UNK_005e4048);
            lStack_100 = (long)(int)auStack_c8._0_4_;
            lStack_40 = (long)(int)uStack_a8 * 0x10000 + -0x20000;
            uStack_158 = (ulong)iVar38;
            auStack_98._16_16_ = auVar56._16_16_;
            lVar43 = (param_16 * lStack_100 >> 7) + (long)param_15 * -0x200;
            lStack_48 = *plStack_138;
            dVar50 = (double)(long)uStack_140;
            uStack_d0 = 0x40000000000000 >> (uVar45 & 0x3f);
            uStack_d8 = uStack_140 >> 0x2e;
            uStack_60 = uStack_140 >> 0x1e;
            lStack_50 = lStack_100 * 2;
            uVar45 = 0;
            uStack_58 = uVar40 & 0xffffffff;
            dVar58 = _UNK_005e47b0;
            dVar76 = _UNK_005e42f8;
            dVar78 = _UNK_005e40e8;
            dVar79 = _UNK_005e44f8;
            dVar81 = _UNK_005e40f0;
            dVar82 = _UNK_005e40f8;
            dStack_130 = dVar50;
            iVar38 = auStack_c8._0_4_;
            do {
              lVar36 = lVar43 - lStack_40;
              lVar15 = lVar36 + 0x1ffff;
              if (-1 < lVar36) {
                lVar15 = lVar36;
              }
              uVar34 = 0;
              iVar14 = (int)(lVar15 >> 0x11);
              *(int *)(lStack_48 + uVar45 * 4) = iVar14;
              lVar36 = (long)iVar14;
              lVar15 = lStack_38 + uVar45 * uVar47 * 8;
              uStack_108 = uVar45;
              do {
                lVar24 = lVar36 * 0x20000 - lVar43;
                lVar17 = lVar43 + lVar36 * -0x20000;
                if (lVar43 < lVar36 * 0x20000) {
                  lVar17 = lVar24;
                }
                lVar17 = lVar17 * 0x2000;
                if (0x10000 < iVar38) {
                  lVar24 = lVar17 * lStack_160;
                  lVar17 = lVar24 / (long)uStack_158;
                  lVar24 = lVar24 % (long)uStack_158;
                }
                dVar83 = (double)lVar17 * dVar58;
                dVar48 = auVar75._0_8_;
                if (param_9 == 8) {
                  auVar52._8_8_ = 0;
                  auVar52._0_8_ = *param_14;
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = _UNK_005e4080;
                  auVar85 = vcmpsd_avx(auVar52,auVar2,4);
                  auVar85 = vblendvpd_avx(auStack_78,auVar52,auVar85);
                  uVar29 = auVar85._0_8_;
                  if (dVar76 <= dVar83) {
code_r0x00457bdc:
                    uVar45 = (*(code *)PTR_pow_0058b738)((ulong)dVar48 ^ auStack_98._0_8_,uVar29);
                    dVar50 = (double)(uVar45 ^ auStack_98._0_8_);
                    lVar24 = extraout_RDX;
                  }
                  else {
                    auStack_128 = auVar85;
                    dVar48 = (double)(*(code *)PTR_cos_0058b880)(dVar83 * _UNK_005e47d0);
                    uVar29 = auStack_128._0_8_;
                    if (dVar48 < 0.0) goto code_r0x00457bdc;
                    dVar50 = (double)(*(code *)PTR_pow_0058b738)(dVar48,auStack_128._0_8_);
                    lVar24 = extraout_RDX_01;
                  }
                  dVar50 = _UNK_005e43c8 * dVar50 + _UNK_005e43c8;
code_r0x00457dee:
                  auVar75 = ZEXT864(_UNK_005e4048);
                  dVar48 = dVar50 * dStack_130;
                  dVar58 = _UNK_005e47b0;
                  dVar50 = dStack_130;
                  dVar76 = _UNK_005e42f8;
                  dVar78 = _UNK_005e40e8;
                  dVar79 = _UNK_005e44f8;
                  dVar81 = _UNK_005e40f0;
                  dVar82 = _UNK_005e40f8;
                  iVar38 = auStack_c8._0_4_;
code_r0x00457df2:
                  lVar17 = (long)dVar48;
                }
                else if (param_9 == 4) {
                  in_ZMM4 = ZEXT864((ulong)_UNK_005e4758);
                  dVar83 = *param_14;
                  dVar48 = param_14[1];
                  lVar24 = 0;
                  if (dVar83 != _UNK_005e4080) {
                    lVar24 = (long)(dVar83 * _UNK_005e4758);
                  }
                  if (NAN(dVar83) || NAN(_UNK_005e4080)) {
                    lVar24 = (long)(dVar83 * _UNK_005e4758);
                  }
                  lVar28 = 0;
                  puVar22 = &UNK_00999999;
                  if (dVar48 != _UNK_005e4080) {
                    puVar22 = (undefined *)(long)(dVar48 * _UNK_005e4758);
                  }
                  if (NAN(dVar48) || NAN(_UNK_005e4080)) {
                    puVar22 = (undefined *)(long)(dVar48 * _UNK_005e4758);
                  }
                  if (lVar17 < 0x80000000) {
                    uVar45 = (ulong)(lVar17 * lVar17) >> 0x1e;
                    lVar28 = (long)(uVar45 * lVar17) >> 0x1e;
                    if (lVar17 < 0x40000000) {
                      lVar28 = ((long)puVar22 * 6 + -0x12000000 + lVar24 * 0xc) * uVar45 +
                               lVar24 * -0x80000000 +
                               (0xc000000 - (lVar24 * 9 + (long)puVar22 * 6)) * lVar28 +
                               0x180000000000000;
                    }
                    else {
                      lVar28 = ((long)puVar22 * 3 << 0x21) + (lVar24 << 0x21) +
                               ((long)puVar22 * 0x1e + lVar24 * 6) * uVar45 +
                               -((long)puVar22 * 6 + lVar24) * lVar28 +
                               -((long)puVar22 * 0x30 + lVar24 * 0xc) * lVar17;
                    }
                  }
                  lVar24 = lVar28 % (long)uStack_d0;
                  lVar17 = lVar28 / (long)uStack_d0;
                }
                else if (param_9 == 0x20) {
                  lVar24 = (lVar17 + -0x20000000) * lStack_100;
                  lVar28 = 0x400000000000;
                  if (-0x200000000001 < lVar24) {
                    if (lVar24 < 0x200000000000) {
                      lVar24 = 0x200000000000;
                      lVar28 = (0x20000000 - lVar17) * lStack_100 + 0x200000000000;
                    }
                    else {
                      lVar28 = 0;
                    }
                  }
                  lVar17 = lVar28 * uStack_d8;
                }
                else {
                  if (param_9 == 0x100) {
                    dVar48 = dVar50;
                    if (lVar17 != 0) {
                      auStack_128._0_8_ = dVar83 * _UNK_005e47d0;
                      dVar50 = (double)(*(code *)PTR_sin_0058b878)();
                      dVar50 = dVar50 / (double)auStack_128._0_8_;
                      lVar24 = extraout_RDX_02;
                      goto code_r0x00457da8;
                    }
                    goto code_r0x00457df2;
                  }
                  if (param_9 == 0x80) {
                    auVar62._8_8_ = _UNK_005e40f0;
                    auVar62._0_8_ = _UNK_005e40f0;
                    auVar53._8_8_ = 0;
                    auVar53._0_8_ = *param_14;
                    auVar59._0_8_ = (ulong)*param_14 ^ _UNK_005e43e0;
                    auVar59._8_8_ = _UNK_005e43e0;
                    auVar3._8_8_ = 0;
                    auVar3._0_8_ = _UNK_005e4080;
                    auVar85 = vcmpsd_avx(auVar53,auVar3,4);
                    auVar85 = vblendvpd_avx(auVar62,auVar59,auVar85);
                    dVar50 = (double)(*(code *)PTR_exp2_0058b868)(dVar83 * dVar83 * auVar85._0_8_);
                    lVar24 = extraout_RDX_00;
code_r0x00457da8:
                    goto code_r0x00457dee;
                  }
                  if (param_9 != 0x200) {
                    if (param_9 == 0x400) {
                      dVar58 = 0.0;
                      dVar49 = dVar76;
                      dVar66 = _UNK_005e44f0;
                      dVar61 = _UNK_005e4680;
                      if (dVar76 < dVar83) {
                        dVar49 = 0.0;
                        dVar58 = 0.0;
                        do {
                          in_ZMM4 = ZEXT864((ulong)dVar66);
                          dVar11 = dVar61 * dVar78;
                          dVar83 = dVar83 + dVar48;
                          dVar65 = -(dVar61 * dVar81) + dVar58;
                          dVar61 = dVar66 * dVar79 + dVar61;
                          dVar58 = dVar66 * dVar79 + dVar11 + dVar58;
                          dVar66 = dVar66 * dVar82 - dVar65;
                        } while (dVar76 < dVar83);
                      }
                      dVar48 = (dVar83 * (dVar83 * (dVar83 * dVar66 + dVar61) + dVar58) + dVar49) *
                               dVar50;
                      dVar58 = _UNK_005e47b0;
                      goto code_r0x00457df2;
                    }
                    if (param_9 == 2) {
                      lVar17 = (~((long)(0x40000000U - lVar17) >> 0x3f) & 0x40000000U - lVar17) *
                               uStack_60;
                      goto code_r0x00457f0d;
                    }
                    puVar22 = &UNK_005a5e5e;
                    uVar29 = 0x188;
                    goto code_r0x004589a0;
                  }
                  auVar63._8_8_ = _UNK_005e44f8;
                  auVar63._0_8_ = _UNK_005e44f8;
                  auVar54._8_8_ = 0;
                  auVar54._0_8_ = *param_14;
                  auVar4._8_8_ = 0;
                  auVar4._0_8_ = _UNK_005e4080;
                  auVar85 = vcmpsd_avx(auVar54,auVar4,4);
                  auVar85 = vblendvpd_avx(auVar63,auVar54,auVar85);
                  dVar48 = auVar85._0_8_;
                  dVar66 = dVar50;
                  if (lVar17 != 0) {
                    dStack_f8 = dVar83 * _UNK_005e47d0;
                    auStack_128 = auVar85;
                    dStack_110 = dVar83;
                    dStack_f0 = (double)(*(code *)PTR_sin_0058b878)();
                    dVar50 = (double)(*(code *)PTR_sin_0058b878)
                                               (dStack_f8 / (double)auStack_128._0_8_);
                    in_ZMM4 = ZEXT864((ulong)_UNK_005e47d0);
                    auVar75 = ZEXT864(_UNK_005e4048);
                    dVar48 = auStack_128._0_8_;
                    dVar50 = ((dVar50 * dStack_f0) /
                             ((dStack_110 * dStack_110 * _UNK_005e47d0 * _UNK_005e47d0) / dVar48)) *
                             dStack_130;
                    lVar24 = extraout_RDX_03;
                    dVar83 = dStack_110;
                    dVar58 = _UNK_005e47b0;
                    dVar66 = dStack_130;
                    dVar76 = _UNK_005e42f8;
                    dVar78 = _UNK_005e40e8;
                    dVar79 = _UNK_005e44f8;
                    dVar81 = _UNK_005e40f0;
                    dVar82 = _UNK_005e40f8;
                    iVar38 = auStack_c8._0_4_;
                  }
                  lVar28 = (long)dVar50;
                  lVar17 = 0;
                  dVar50 = dVar66;
                  if (dVar83 <= dVar48) {
                    lVar17 = lVar28;
                  }
                }
code_r0x00457f0d:
                auVar84._8_8_ = lVar24;
                auVar84._0_8_ = lStack_168;
                auVar74 = auVar75._0_16_;
                auVar85 = in_ZMM4._0_16_;
                *(long *)(lVar15 + uVar34 * 8) = lVar17;
                lVar36 = lVar36 + 1;
                uVar34 = uVar34 + 1;
              } while (uVar34 != uVar47);
              lVar43 = lVar43 + lStack_50;
              uVar45 = uStack_108 + 1;
              uVar34 = uStack_150;
              uVar40 = uStack_148;
            } while (uVar45 != uStack_58);
          }
          goto code_r0x00458009;
        }
      }
code_r0x00458329:
      lStack_160 = 0;
    }
    uVar42 = 0xfffffff4;
    uVar29 = 0x10;
  }
code_r0x00458694:
  av_log(0,uVar29,&UNK_00593214);
code_r0x004586a5:
  av_free(lStack_168);
  av_free(lStack_160);
  return uVar42;
}

