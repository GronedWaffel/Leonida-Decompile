/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void guess_mv(long *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  long *plVar13;
  code *pcVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  long lVar29;
  byte bVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  char cVar34;
  int iVar35;
  int iVar36;
  ulong uVar37;
  int iVar38;
  int iVar39;
  long lVar40;
  byte bVar41;
  byte bVar42;
  uint uVar43;
  int iVar44;
  undefined2 *puVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  long lVar50;
  ulong uVar51;
  long lVar52;
  undefined2 *puVar53;
  long lVar54;
  undefined1 (*pauVar55) [16];
  int iVar56;
  long lVar57;
  uint uVar58;
  int iVar59;
  ulong uVar60;
  long lVar61;
  bool bVar62;
  bool bVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [64];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  ulong uStack_170;
  long lStack_160;
  int iStack_130;
  int iStack_110;
  long lStack_100;
  int aiStack_cc [9];
  long lStack_a8;
  long *plStack_a0;
  undefined8 uStack_98;
  int aiStack_90 [8];
  undefined8 uStack_70;
  long lStack_58;
  long lStack_50;
  ulong uStack_48;
  long lStack_40;
  long lStack_38;
  
  uVar25 = *(uint *)(param_1 + 4);
  plVar13 = (long *)param_1[0x20];
  uVar60 = (ulong)uVar25;
  if (((plVar13 != (long *)0x0) && (uVar60 = (ulong)uVar25, *plVar13 != 0)) &&
     (uVar58 = *(int *)((long)plVar13 + 0x6c) + 0xf >> 4, uVar60 = (ulong)uVar58,
     (int)uVar25 < (int)uVar58)) {
    uVar60 = (ulong)uVar25;
  }
  plVar13 = (long *)param_1[0x29];
  if (((plVar13 != (long *)0x0) && (*plVar13 != 0)) &&
     (uVar58 = *(int *)((long)plVar13 + 0x6c) + 0xf >> 4, (int)uVar58 <= (int)uVar60)) {
    uVar60 = (ulong)uVar58;
  }
  iVar26 = *(int *)((long)param_1 + 0x1c);
  lVar54 = (long)iVar26;
  lVar33 = param_1[5];
  lStack_160 = param_1[9];
  if (*(int *)(*param_1 + 0x18) == 0x1b) {
    if (*(int *)((long)param_1 + 0x1b4) == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_0058fc92,&UNK_0059e018,0x43);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar14 = (code *)invalidInstructionException();
      (*pcVar14)();
    }
    lStack_100 = lVar54 * 4;
    lVar31 = 4;
  }
  else {
    lStack_100 = param_1[6];
    lVar31 = 2;
  }
  lVar52 = lStack_160 + (int)uVar25 * lVar33 * 8;
  iVar59 = (int)uVar60;
  if (param_1[0x23] != 0) {
    if (param_1[0x21] == 0) {
      ff_thread_progress_await(param_1[0x22]);
    }
    else {
      ff_thread_await_progress(param_1[0x21],iVar59 + -1,0);
    }
  }
  lVar2 = lVar52 + (int)uVar25 * lVar33 * 8;
  uVar25 = iVar59 * iVar26;
  if ((int)uVar25 < 1) {
    iVar38 = 0;
  }
  else {
    iVar38 = 0;
    uVar51 = 0;
    do {
      uVar58 = *(uint *)(param_1[2] + uVar51 * 4);
      uVar32 = (ulong)(int)uVar58;
      bVar24 = *(byte *)(param_1[8] + uVar32) >> 3 &
               (*(uint *)(param_1[0x1e] + uVar32 * 4) & 7) == 0;
      *(byte *)(lVar2 + uVar32) = (bVar24 ^ 1) << 3;
      if (bVar24 == 0) {
        iVar38 = iVar38 + 1;
      }
      else if ((*(long *)param_1[0x20] != 0) && (lVar50 = param_1[0x23], lVar50 != 0)) {
        uVar37 = param_1[5];
        if ((uVar32 | uVar37) >> 0x20 == 0) {
          uVar28 = (ulong)uVar58 / (uVar37 & 0xffffffff);
          uVar37 = (ulong)uVar58 % (uVar37 & 0xffffffff);
        }
        else {
          uVar28 = (long)uVar32 / (long)uVar37;
          uVar37 = (long)uVar32 % (long)uVar37;
        }
        lVar57 = param_1[0x1a];
        lVar29 = (long)((uVar28 * lStack_100 + uVar37) * (lVar31 << 0x20)) >> 0x1e;
        *(undefined2 *)(lVar57 + lVar29) = *(undefined2 *)(lVar50 + lVar29);
        *(undefined2 *)(lVar57 + 2 + lVar29) = *(undefined2 *)(lVar50 + 2 + lVar29);
        *(undefined1 *)(param_1[0x1c] + uVar32 * 4) = *(undefined1 *)(param_1[0x25] + uVar32 * 4);
      }
      uVar51 = uVar51 + 1;
    } while (uVar25 != uVar51);
  }
  if ((*(byte *)(*param_1 + 0x208) & 1) != 0) {
    iVar39 = iVar59;
    if (iVar59 < iVar26) {
      iVar39 = iVar26;
    }
    if (iVar39 / 2 < iVar38) {
      iVar38 = (int)lVar33;
      if ((iVar59 < 1) || (iVar26 < 1)) {
        uVar51 = 0;
      }
      else {
        uVar37 = (ulong)(iVar38 + 1);
        lVar50 = 1;
        uVar51 = 0;
        uVar28 = (ulong)(1 - iVar38);
        uVar32 = 0;
        do {
          iVar35 = (int)uVar32;
          uVar1 = uVar32 + 1;
          iVar39 = iVar35 * iVar38;
          lVar57 = (long)iVar39;
          if (*(char *)(lVar2 + lVar57) == '\b') {
            if ((uVar32 != 0) && (*(char *)(lVar2 + (iVar39 - iVar38)) == '\0')) {
              *(undefined1 *)(lVar2 + (iVar39 - iVar38)) = 1;
              iVar36 = (int)uVar51;
              uVar51 = (ulong)(iVar36 + 1);
              *(undefined4 *)(lStack_160 + (long)iVar36 * 8) = 0;
              *(int *)(lStack_160 + 4 + (long)iVar36 * 8) = iVar35 + -1;
            }
            if ((iVar26 != 1) && (*(char *)(lVar2 + 1 + lVar57) == '\0')) {
              *(undefined1 *)(lVar2 + 1 + lVar57) = 1;
              iVar36 = (int)uVar51;
              uVar51 = (ulong)(iVar36 + 1);
              *(undefined4 *)(lStack_160 + (long)iVar36 * 8) = 1;
              *(int *)(lStack_160 + 4 + (long)iVar36 * 8) = iVar35;
            }
            if ((uVar1 < uVar60) && (*(char *)(lVar2 + (iVar39 + iVar38)) == '\0')) {
              *(undefined1 *)(lVar2 + (iVar39 + iVar38)) = 1;
              iVar39 = (int)uVar51;
              uVar51 = (ulong)(iVar39 + 1);
              *(undefined4 *)(lStack_160 + (long)iVar39 * 8) = 0;
              *(int *)(lStack_160 + 4 + (long)iVar39 * 8) = (int)uVar1;
            }
          }
          if (iVar26 != 1) {
            lVar57 = 0;
            do {
              lVar61 = lVar57 + 1;
              iVar39 = (int)lVar57;
              lVar29 = (long)((int)lVar50 + iVar39);
              if (*(char *)(lVar2 + lVar29) == '\b') {
                if (*(char *)(lVar2 + -1 + lVar29) == '\0') {
                  iVar36 = (int)uVar51;
                  *(undefined1 *)(lVar2 + -1 + lVar29) = 1;
                  uVar51 = (ulong)(iVar36 + 1);
                  *(int *)(lStack_160 + (long)iVar36 * 8) = iVar39;
                  *(int *)(lStack_160 + 4 + (long)iVar36 * 8) = iVar35;
                }
                if ((uVar32 != 0) &&
                   (lVar40 = (long)((int)uVar28 + iVar39), *(char *)(lVar2 + lVar40) == '\0')) {
                  *(undefined1 *)(lVar2 + lVar40) = 1;
                  iVar36 = (int)uVar51;
                  uVar51 = (ulong)(iVar36 + 1);
                  *(int *)(lStack_160 + (long)iVar36 * 8) = (int)lVar61;
                  *(int *)(lStack_160 + 4 + (long)iVar36 * 8) = iVar35 + -1;
                }
                if ((lVar57 + 2 < lVar54) && (*(char *)(lVar2 + 1 + lVar29) == '\0')) {
                  *(undefined1 *)(lVar2 + 1 + lVar29) = 1;
                  iVar36 = (int)uVar51;
                  *(int *)(lStack_160 + (long)iVar36 * 8) = iVar39 + 2;
                  uVar51 = (ulong)(iVar36 + 1);
                  *(int *)(lStack_160 + 4 + (long)iVar36 * 8) = iVar35;
                }
                if ((uVar1 < uVar60) &&
                   (lVar57 = (long)(iVar39 + (int)uVar37), *(char *)(lVar2 + lVar57) == '\0')) {
                  *(undefined1 *)(lVar2 + lVar57) = 1;
                  iVar39 = (int)uVar51;
                  uVar51 = (ulong)(iVar39 + 1);
                  *(int *)(lStack_160 + (long)iVar39 * 8) = (int)lVar61;
                  *(int *)(lStack_160 + 4 + (long)iVar39 * 8) = (int)uVar1;
                }
              }
              lVar57 = lVar61;
            } while (lVar54 + -1 != lVar61);
          }
          uVar37 = uVar37 + lVar33;
          uVar28 = uVar28 + lVar33;
          lVar50 = lVar50 + lVar33;
          uVar32 = uVar1;
        } while (uVar1 != uVar60);
      }
      lVar54 = lVar2 + lVar33;
      plStack_a0 = param_1 + 0xf;
      lStack_a8 = lStack_100 * lVar31;
      do {
        lVar50 = lVar52;
        if ((int)uVar51 < 1) {
          return;
        }
        bVar62 = true;
        uVar58 = 0;
        do {
          uVar60 = 0;
          iStack_110 = 0;
          do {
            while( true ) {
              uVar9 = *(uint *)(lStack_160 + uVar60 * 8);
              uVar10 = *(uint *)(lStack_160 + 4 + uVar60 * 8);
              if (((uVar9 ^ uVar58 ^ uVar10) & 1) == 0) break;
code_r0x001da81a:
              uVar60 = uVar60 + 1;
              if (uVar60 == uVar51) goto code_r0x001da850;
            }
            iVar39 = uVar10 * iVar38 + uVar9;
            lVar52 = (long)iVar39;
            if ((int)uVar9 < 1) {
              bVar24 = 0;
            }
            else {
              bVar24 = *(byte *)(lVar2 + -1 + lVar52);
            }
            iVar35 = uVar9 + 1;
            if (iVar35 < iVar26) {
              bVar24 = bVar24 | *(byte *)(lVar2 + 1 + lVar52);
            }
            if (0 < (int)uVar10) {
              bVar24 = bVar24 | *(byte *)(lVar2 + (lVar52 - lVar33));
            }
            iVar36 = uVar10 + 1;
            if (iVar36 < iVar59) {
              bVar24 = bVar24 | *(byte *)(lVar54 + lVar52);
            }
            if ((bVar24 & 4) == 0 && 1 < uVar58) goto code_r0x001da81a;
            uVar32 = 0;
            iStack_130 = ((int)lStack_100 * uVar10 + uVar9) * (int)lVar31;
            if (0 < (int)uVar9) {
              bVar62 = 1 < *(byte *)(lVar2 + -1 + lVar52);
              if (bVar62) {
                auVar64 = vpmovsxwd_avx(ZEXT416(*(uint *)(param_1[0x1a] + (iStack_130 - lVar31) * 4)
                                               ));
                uStack_98 = auVar64._0_8_;
                aiStack_cc[1] = (int)*(char *)(param_1[0x1c] + (long)(iVar39 + -1) * 4);
              }
              uVar32 = (ulong)bVar62;
            }
            if ((iVar35 < iVar26) && (1 < *(byte *)(lVar2 + 1 + lVar52))) {
              auVar64 = vpmovsxwd_avx(ZEXT416(*(uint *)((long)iStack_130 * 4 + param_1[0x1a] +
                                                       lVar31 * 4)));
              (&uStack_98)[uVar32] = auVar64._0_8_;
              aiStack_cc[uVar32 + 1] = (int)*(char *)(param_1[0x1c] + (long)(iVar39 + 1) * 4);
              uVar32 = (ulong)((int)uVar32 + 1);
            }
            uVar37 = uVar32;
            if ((0 < (int)uVar10) && (1 < *(byte *)(lVar2 + (lVar52 - lVar33)))) {
              uVar37 = (ulong)((int)uVar32 + 1);
              auVar64 = vpmovsxwd_avx(ZEXT416(*(uint *)(param_1[0x1a] + (iStack_130 - lStack_a8) * 4
                                                       )));
              (&uStack_98)[uVar32] = auVar64._0_8_;
              aiStack_cc[uVar32 + 1] = (int)*(char *)(param_1[0x1c] + (lVar52 - param_1[5]) * 4);
            }
            if ((iVar36 < iVar59) && (1 < *(byte *)(lVar54 + lVar52))) {
              auVar64 = vpmovsxwd_avx(ZEXT416(*(uint *)((long)iStack_130 * 4 + param_1[0x1a] +
                                                       lStack_a8 * 4)));
              (&uStack_98)[uVar37] = auVar64._0_8_;
              aiStack_cc[uVar37 + 1] = (int)*(char *)(param_1[0x1c] + (param_1[5] + lVar52) * 4);
              uVar37 = (ulong)((int)uVar37 + 1);
code_r0x001d9ef4:
              uVar43 = (uint)uVar37;
              uVar32 = 1;
              if (1 < uVar43) {
                auVar65 = ZEXT864(uStack_98);
                uVar28 = 1;
                iVar39 = aiStack_cc[1];
                do {
                  uVar32 = uVar37;
                  if (aiStack_cc[uVar28 + 1] != aiStack_cc[uVar28]) goto code_r0x001da04d;
                  puVar3 = &uStack_98 + uVar28;
                  iVar39 = iVar39 + aiStack_cc[uVar28 + 1];
                  uVar28 = uVar28 + 1;
                  auVar64._0_4_ = (int)*puVar3 + auVar65._0_4_;
                  auVar64._4_4_ = (int)((ulong)*puVar3 >> 0x20) + auVar65._4_4_;
                  auVar64._8_4_ = auVar65._8_4_;
                  auVar64._12_4_ = auVar65._12_4_;
                  auVar65 = ZEXT1664(auVar64);
                } while (uVar37 != uVar28);
                *(int *)(&uStack_98 + uVar37) = auVar64._0_4_ / (int)uVar43;
                *(int *)((long)&uStack_98 + uVar37 * 8 + 4) = auVar64._4_4_ / (int)uVar43;
                iVar44 = 99999;
                if (uVar43 == 2) {
                  iVar44 = 0;
                }
                auVar67._4_4_ = iVar44;
                auVar67._0_4_ = iVar44;
                auVar67._8_4_ = iVar44;
                auVar67._12_4_ = iVar44;
                aiStack_cc[uVar37 + 1] = iVar39 / (int)uVar43;
                iVar27 = -99999;
                if (uVar43 == 2) {
                  iVar27 = 0;
                }
                uVar32 = 0;
                auVar66._4_4_ = iVar27;
                auVar66._0_4_ = iVar27;
                auVar66._8_4_ = iVar27;
                auVar66._12_4_ = iVar27;
                do {
                  puVar4 = &uStack_98 + uVar32;
                  iVar56 = aiStack_cc[uVar32 + 1];
                  if (iVar27 <= iVar56) {
                    iVar27 = iVar56;
                  }
                  if (iVar44 < iVar56) {
                    iVar56 = iVar44;
                  }
                  iVar44 = iVar56;
                  uVar32 = uVar32 + 1;
                  auVar68._8_8_ = 0;
                  auVar68._0_8_ = *puVar4;
                  auVar66 = vpmaxsd_avx(auVar66,auVar68);
                  auVar67 = vpminsd_avx(auVar67,auVar68);
                } while (uVar37 != uVar32);
                auVar15._0_4_ = auVar66._0_4_ + auVar67._0_4_;
                auVar15._4_4_ = auVar66._4_4_ + auVar67._4_4_;
                auVar15._8_4_ = auVar66._8_4_ + auVar67._8_4_;
                auVar15._12_4_ = auVar66._12_4_ + auVar67._12_4_;
                auVar64 = vpsubd_avx(auVar64,auVar15);
                iVar39 = iVar39 - (iVar27 + iVar44);
                (&uStack_98)[uVar43 + 1] = auVar64._0_8_;
                aiStack_cc[(ulong)(uVar43 + 1) + 1] = iVar39;
                if (uVar43 == 4) {
                  auVar67 = vpsrld_avx(auVar64,0x1f);
                  auVar16._0_4_ = auVar64._0_4_ + auVar67._0_4_;
                  auVar16._4_4_ = auVar64._4_4_ + auVar67._4_4_;
                  auVar16._8_4_ = auVar64._8_4_ + auVar67._8_4_;
                  auVar16._12_4_ = auVar64._12_4_ + auVar67._12_4_;
                  auVar64 = vpsrad_avx(auVar16,1);
                  uStack_70 = auVar64._0_8_;
                  aiStack_cc[6] = iVar39 / 2;
                }
                uVar32 = (ulong)(uVar43 + 2);
              }
code_r0x001da04d:
              lStack_38 = (long)iStack_130;
              uVar28 = 0;
              aiStack_cc[uVar32 + 1] = 0;
              (&uStack_98)[uVar32] = 0;
              uVar37 = (ulong)((int)uVar32 + 1);
              uVar32 = (ulong)((int)uVar32 + 2);
              uStack_48 = uVar32;
              aiStack_cc[0] = (int)*(short *)(param_1[0x1a] + lStack_38 * 4);
              iVar44 = (int)*(short *)(param_1[0x1a] + 2 + lStack_38 * 4);
              aiStack_cc[uVar37 + 1] = (int)*(char *)(param_1[0x1c] + lVar52 * 4);
              *(int *)(&uStack_98 + uVar37) = aiStack_cc[0];
              *(int *)((long)&uStack_98 + uVar37 * 8 + 4) = iVar44;
              uVar37 = 0;
              lStack_58 = lVar52 - lVar33;
              lStack_40 = (long)(int)(uVar9 << 4);
              lStack_50 = (long)(int)uVar10 << 4;
              iVar39 = 0x40000000;
              do {
                plVar13 = (long *)param_1[0x17];
                lVar57 = param_1[0x1a];
                uVar11 = *(undefined4 *)(&uStack_98 + uVar28);
                lVar29 = *plVar13;
                lVar61 = plVar13[8];
                *(undefined4 *)(param_1 + 0xf) = uVar11;
                *(short *)(lVar57 + lStack_38 * 4) = (short)uVar11;
                uVar11 = *(undefined4 *)((long)&uStack_98 + uVar28 * 8 + 4);
                *(undefined4 *)((long)param_1 + 0x7c) = uVar11;
                *(short *)(lVar57 + 2 + lStack_38 * 4) = (short)uVar11;
                iVar27 = iVar39;
                if (-1 < aiStack_cc[uVar28 + 1]) {
                  pauVar55 = (undefined1 (*) [16])(lVar29 + lStack_40 + (int)lVar61 * lStack_50);
                  iVar56 = 0;
                  (*(code *)param_1[0x38])
                            (param_1[0x39],aiStack_cc[uVar28 + 1],1,0,plStack_a0,uVar9,uVar10,0,0);
                  if ((0 < (int)uVar9) && (iVar56 = 0, 1 < *(byte *)(lVar2 + -1 + lVar52))) {
                    bVar24 = pauVar55[-1][0xf];
                    bVar5 = (*pauVar55)[0];
                    lVar57 = (long)(int)plVar13[8];
                    bVar17 = bVar5 - bVar24;
                    if (bVar5 < bVar24) {
                      bVar17 = bVar24 - bVar5;
                    }
                    bVar24 = (*pauVar55)[lVar57];
                    bVar5 = pauVar55[-1][lVar57 + 0xf];
                    bVar6 = (*pauVar55)[lVar57 * 2];
                    bVar41 = bVar24 - bVar5;
                    if (bVar24 < bVar5) {
                      bVar41 = bVar5 - bVar24;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 2 + 0xf];
                    bVar5 = bVar6 - bVar24;
                    if (bVar6 < bVar24) {
                      bVar5 = bVar24 - bVar6;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 3 + 0xf];
                    bVar6 = (*pauVar55)[lVar57 * 3];
                    bVar18 = bVar6 - bVar24;
                    if (bVar6 < bVar24) {
                      bVar18 = bVar24 - bVar6;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 4 + 0xf];
                    bVar6 = (*pauVar55)[lVar57 * 4];
                    bVar47 = bVar6 - bVar24;
                    if (bVar6 < bVar24) {
                      bVar47 = bVar24 - bVar6;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 5 + 0xf];
                    bVar6 = (*pauVar55)[lVar57 * 5];
                    bVar19 = bVar6 - bVar24;
                    if (bVar6 < bVar24) {
                      bVar19 = bVar24 - bVar6;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 6];
                    bVar6 = pauVar55[-1][lVar57 * 6 + 0xf];
                    bVar20 = bVar24 - bVar6;
                    if (bVar24 < bVar6) {
                      bVar20 = bVar6 - bVar24;
                    }
                    bVar24 = (*pauVar55 + lVar57 * 7)[-1];
                    bVar6 = (*pauVar55)[lVar57 * 7];
                    bVar42 = bVar6 - bVar24;
                    if (bVar6 < bVar24) {
                      bVar42 = bVar24 - bVar6;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 8];
                    bVar6 = pauVar55[-1][lVar57 * 8 + 0xf];
                    bVar21 = bVar24 - bVar6;
                    if (bVar24 < bVar6) {
                      bVar21 = bVar6 - bVar24;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 9 + 0xf];
                    bVar6 = (*pauVar55)[lVar57 * 9];
                    bVar30 = pauVar55[-1][lVar57 * 10 + 0xf];
                    bVar48 = bVar6 - bVar24;
                    if (bVar6 < bVar24) {
                      bVar48 = bVar24 - bVar6;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 10];
                    bVar6 = bVar24 - bVar30;
                    if (bVar24 < bVar30) {
                      bVar6 = bVar30 - bVar24;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 0xb + 0xf];
                    bVar30 = (*pauVar55)[lVar57 * 0xb];
                    bVar7 = pauVar55[-1][lVar57 * 0xf + 0xf];
                    bVar49 = (*pauVar55)[lVar57 * 0xf];
                    bVar8 = (*pauVar55)[lVar57 * 0xc];
                    bVar46 = bVar30 - bVar24;
                    if (bVar30 < bVar24) {
                      bVar46 = bVar24 - bVar30;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 0xc + 0xf];
                    bVar30 = bVar8 - bVar24;
                    if (bVar8 < bVar24) {
                      bVar30 = bVar24 - bVar8;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 0xd + 0xf];
                    bVar8 = (*pauVar55)[lVar57 * 0xd];
                    bVar22 = bVar8 - bVar24;
                    if (bVar8 < bVar24) {
                      bVar22 = bVar24 - bVar8;
                    }
                    bVar24 = pauVar55[-1][lVar57 * 0xe + 0xf];
                    bVar8 = (*pauVar55)[lVar57 * 0xe];
                    bVar23 = bVar8 - bVar24;
                    if (bVar8 < bVar24) {
                      bVar23 = bVar24 - bVar8;
                    }
                    bVar24 = bVar49 - bVar7;
                    if (bVar49 < bVar7) {
                      bVar24 = bVar7 - bVar49;
                    }
                    iVar56 = (uint)bVar24 + (uint)bVar23 +
                             (uint)bVar22 + (uint)bVar30 + (uint)bVar46 + (uint)bVar6 + (uint)bVar48
                             + (uint)bVar21 + (uint)bVar42 +
                               (uint)bVar20 + (uint)bVar19 + (uint)bVar47 +
                               (uint)bVar18 + (uint)bVar5 + (uint)bVar41 + (uint)bVar17;
                  }
                  if ((iVar35 < iVar26) && (1 < *(byte *)(lVar2 + 1 + lVar52))) {
                    bVar24 = (*pauVar55)[0xf];
                    bVar5 = pauVar55[1][0];
                    lVar57 = (long)(int)plVar13[8];
                    bVar17 = bVar5 - bVar24;
                    if (bVar5 < bVar24) {
                      bVar17 = bVar24 - bVar5;
                    }
                    bVar24 = pauVar55[1][lVar57];
                    bVar5 = (*pauVar55)[lVar57 + 0xf];
                    bVar6 = bVar24 - bVar5;
                    if (bVar24 < bVar5) {
                      bVar6 = bVar5 - bVar24;
                    }
                    bVar24 = pauVar55[1][lVar57 * 2];
                    bVar5 = (*pauVar55)[lVar57 * 2 + 0xf];
                    bVar41 = bVar24 - bVar5;
                    if (bVar24 < bVar5) {
                      bVar41 = bVar5 - bVar24;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 3 + 0xf];
                    bVar5 = pauVar55[1][lVar57 * 3];
                    bVar18 = bVar5 - bVar24;
                    if (bVar5 < bVar24) {
                      bVar18 = bVar24 - bVar5;
                    }
                    bVar24 = pauVar55[1][lVar57 * 4];
                    bVar5 = (*pauVar55)[lVar57 * 4 + 0xf];
                    bVar47 = bVar24 - bVar5;
                    if (bVar24 < bVar5) {
                      bVar47 = bVar5 - bVar24;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 5 + 0xf];
                    bVar5 = pauVar55[1][lVar57 * 5];
                    bVar19 = bVar5 - bVar24;
                    if (bVar5 < bVar24) {
                      bVar19 = bVar24 - bVar5;
                    }
                    bVar24 = pauVar55[1][lVar57 * 6];
                    bVar5 = (*pauVar55)[lVar57 * 6 + 0xf];
                    bVar20 = bVar24 - bVar5;
                    if (bVar24 < bVar5) {
                      bVar20 = bVar5 - bVar24;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 7 + 0xf];
                    bVar5 = pauVar55[1][lVar57 * 7];
                    bVar42 = bVar5 - bVar24;
                    if (bVar5 < bVar24) {
                      bVar42 = bVar24 - bVar5;
                    }
                    bVar24 = pauVar55[1][lVar57 * 8];
                    bVar5 = (*pauVar55)[lVar57 * 8 + 0xf];
                    bVar21 = bVar24 - bVar5;
                    if (bVar24 < bVar5) {
                      bVar21 = bVar5 - bVar24;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 9 + 0xf];
                    bVar5 = pauVar55[1][lVar57 * 9];
                    bVar30 = pauVar55[1][lVar57 * 10];
                    bVar48 = bVar5 - bVar24;
                    if (bVar5 < bVar24) {
                      bVar48 = bVar24 - bVar5;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 10 + 0xf];
                    bVar5 = bVar30 - bVar24;
                    if (bVar30 < bVar24) {
                      bVar5 = bVar24 - bVar30;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 0xb + 0xf];
                    bVar30 = pauVar55[1][lVar57 * 0xb];
                    bVar7 = pauVar55[1][lVar57 * 0xc];
                    bVar49 = bVar30 - bVar24;
                    if (bVar30 < bVar24) {
                      bVar49 = bVar24 - bVar30;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 0xc + 0xf];
                    bVar30 = (*pauVar55)[lVar57 * 0xd + 0xf];
                    bVar8 = pauVar55[1][lVar57 * 0xd];
                    bVar46 = bVar7 - bVar24;
                    if (bVar7 < bVar24) {
                      bVar46 = bVar24 - bVar7;
                    }
                    bVar24 = (*pauVar55)[lVar57 * 0xf + 0xf];
                    bVar7 = pauVar55[1][lVar57 * 0xf];
                    bVar22 = bVar8 - bVar30;
                    if (bVar8 < bVar30) {
                      bVar22 = bVar30 - bVar8;
                    }
                    bVar30 = (*pauVar55)[lVar57 * 0xe + 0xf];
                    bVar8 = pauVar55[1][lVar57 * 0xe];
                    bVar23 = bVar8 - bVar30;
                    if (bVar8 < bVar30) {
                      bVar23 = bVar30 - bVar8;
                    }
                    bVar30 = bVar7 - bVar24;
                    if (bVar7 < bVar24) {
                      bVar30 = bVar24 - bVar7;
                    }
                    iVar56 = (uint)bVar30 + (uint)bVar23 + (uint)bVar22 +
                             (uint)bVar46 + (uint)bVar49 + (uint)bVar5 + (uint)bVar48 + (uint)bVar21
                             + (uint)bVar42 + (uint)bVar20 +
                               (uint)bVar19 + (uint)bVar47 + (uint)bVar18 +
                               (uint)bVar41 + (uint)bVar6 + (uint)bVar17 + iVar56;
                  }
                  if ((0 < (int)uVar10) && (1 < *(byte *)(lVar2 + lStack_58))) {
                    auVar64 = vpsadbw_avx(*(undefined1 (*) [16])
                                           ((long)pauVar55 - (long)(int)plVar13[8]),*pauVar55);
                    auVar67 = vpshufd_avx(auVar64,0xee);
                    auVar64 = vpaddq_avx(auVar64,auVar67);
                    iVar56 = iVar56 + auVar64._0_4_;
                  }
                  if ((iVar36 < iVar59) && (1 < *(byte *)(lVar54 + lVar52))) {
                    auVar64 = vpsadbw_avx(*(undefined1 (*) [16])
                                           (*pauVar55 + (long)(int)plVar13[8] * 0xf),
                                          pauVar55[(int)plVar13[8]]);
                    auVar67 = vpshufd_avx(auVar64,0xee);
                    auVar64 = vpaddq_avx(auVar64,auVar67);
                    iVar56 = iVar56 + auVar64._0_4_;
                  }
                  if (iVar56 < iVar39) {
                    iVar27 = iVar56;
                  }
                  uVar32 = uStack_48;
                  if (iVar56 <= iVar39) {
                    uVar37 = uVar28 & 0xffffffff;
                  }
                }
                uVar28 = uVar28 + 1;
                iVar39 = iVar27;
              } while (uVar32 != uVar28);
              lVar29 = (long)(int)uVar37;
              uVar11 = *(undefined4 *)(&uStack_98 + lVar29);
              puVar53 = (undefined2 *)(param_1[0x1a] + 2 + (long)iStack_130 * 4);
              lVar61 = 0;
              *(undefined4 *)(param_1 + 0xf) = uVar11;
              uVar12 = *(undefined4 *)((long)&uStack_98 + lVar29 * 8 + 4);
              *(undefined4 *)((long)param_1 + 0x7c) = uVar12;
              lVar57 = lVar31;
              puVar45 = puVar53;
              do {
                do {
                  puVar53[-1] = (short)uVar11;
                  *puVar53 = (short)uVar12;
                  puVar53 = puVar53 + lStack_100 * 2;
                  lVar57 = lVar57 + -1;
                } while (lVar57 != 0);
                lVar61 = lVar61 + 1;
                puVar53 = puVar45 + 2;
                lVar57 = lVar31;
                puVar45 = puVar53;
              } while (lVar61 != lVar31);
              (*(code *)param_1[0x38])
                        (param_1[0x39],aiStack_cc[lVar29 + 1],1,0,plStack_a0,uVar9,uVar10,0,0);
              if (((int)param_1[0xf] == aiStack_cc[0]) && (*(int *)((long)param_1 + 0x7c) == iVar44)
                 ) {
                *(undefined1 *)(lVar2 + lVar52) = 2;
              }
              else {
                iStack_110 = iStack_110 + 1;
                *(undefined1 *)(lVar2 + lVar52) = 4;
              }
              bVar62 = false;
              goto code_r0x001da81a;
            }
            if ((int)uVar37 != 0) goto code_r0x001d9ef4;
            bVar62 = false;
            uVar60 = uVar60 + 1;
          } while (uVar60 != uVar51);
code_r0x001da850:
        } while ((iStack_110 != 0 || uVar58 == 0) &&
                (bVar63 = uVar58 < 9, uVar58 = uVar58 + 1, bVar63));
        if (bVar62) {
          return;
        }
        uVar60 = 0;
        uStack_170 = 0;
        do {
          iVar39 = *(int *)(lStack_160 + 4 + uVar60 * 8);
          iVar35 = *(int *)(lStack_160 + uVar60 * 8);
          iVar36 = iVar39 * iVar38 + iVar35;
          lVar52 = (long)iVar36;
          if ((*(byte *)(lVar2 + lVar52) & 0xe) != 0) {
            *(undefined1 *)(lVar2 + lVar52) = 8;
            if ((0 < iVar35) && (*(char *)(lVar2 + -1 + lVar52) == '\0')) {
              *(undefined1 *)(lVar2 + -1 + lVar52) = 1;
              lVar57 = (long)(int)uStack_170;
              *(int *)(lVar50 + lVar57 * 8) = iVar35 + -1;
              uStack_170 = (ulong)((int)uStack_170 + 1);
              *(int *)(lVar50 + 4 + lVar57 * 8) = iVar39;
            }
            if ((0 < iVar39) && (*(char *)(lVar2 + (iVar36 - iVar38)) == '\0')) {
              *(undefined1 *)(lVar2 + (iVar36 - iVar38)) = 1;
              lVar57 = (long)(int)uStack_170;
              uStack_170 = (ulong)((int)uStack_170 + 1);
              *(int *)(lVar50 + lVar57 * 8) = iVar35;
              *(int *)(lVar50 + 4 + lVar57 * 8) = iVar39 + -1;
            }
            if ((iVar35 + 1 < iVar26) && (*(char *)(lVar2 + 1 + lVar52) == '\0')) {
              *(undefined1 *)(lVar2 + 1 + lVar52) = 1;
              lVar52 = (long)(int)uStack_170;
              *(int *)(lVar50 + lVar52 * 8) = iVar35 + 1;
              uStack_170 = (ulong)((int)uStack_170 + 1);
              *(int *)(lVar50 + 4 + lVar52 * 8) = iVar39;
            }
            if (iVar39 + 1 < iVar59) {
              if (*(char *)(lVar2 + (iVar36 + iVar38)) == '\0') {
                *(undefined1 *)(lVar2 + (iVar36 + iVar38)) = 1;
                lVar52 = (long)(int)uStack_170;
                uStack_170 = (ulong)((int)uStack_170 + 1);
                *(int *)(lVar50 + lVar52 * 8) = iVar35;
                *(int *)(lVar50 + 4 + lVar52 * 8) = iVar39 + 1;
              }
            }
          }
          uVar60 = uVar60 + 1;
        } while (uVar51 != uVar60);
        uVar51 = uStack_170;
        lVar52 = lStack_160;
        lStack_160 = lVar50;
        if ((int)uVar25 < (int)uStack_170) {
          av_log(0,0,&UNK_0058c017,&UNK_00597615,&UNK_0059e018,0x2e1);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar14 = (code *)invalidInstructionException();
          (*pcVar14)();
        }
      } while( true );
    }
  }
  if ((0 < iVar59) && (iVar26 = *(int *)((long)param_1 + 0x1c), 0 < iVar26)) {
    iVar38 = 0;
    do {
      if (0 < iVar26) {
        iVar39 = 0;
        do {
          if ((long *)param_1[0x20] == (long *)0x0) {
            cVar34 = '\x02';
          }
          else {
            cVar34 = (*(long *)param_1[0x20] == 0) + '\x01';
          }
          lVar33 = (long)((int)param_1[5] * iVar38 + iVar39);
          if (((*(byte *)(param_1[0x1e] + lVar33 * 4) & 7) == 0) &&
             ((*(byte *)(param_1[8] + lVar33) & 8) != 0)) {
            param_1[0xf] = 0;
            (*(code *)param_1[0x38])(param_1[0x39],0,cVar34,0,param_1 + 0xf,iVar39,iVar38,0,0);
            iVar26 = *(int *)((long)param_1 + 0x1c);
          }
          iVar39 = iVar39 + 1;
        } while (iVar39 < iVar26);
      }
      iVar38 = iVar38 + 1;
    } while (iVar38 != iVar59);
  }
  return;
}

