/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

void compute_pkt_fields(long param_1,long param_2,long param_3,long param_4,long param_5,
                       long param_6)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  bool bVar10;
  long *plVar11;
  byte bVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  byte bVar19;
  undefined8 uVar20;
  int iVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  long *plVar26;
  bool bVar27;
  long *plStack_1a0;
  ulong uStack_190;
  int iStack_180;
  uint uStack_17c;
  ulong uStack_178;
  ulong uStack_170;
  long lStack_168;
  long lStack_160;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  bVar10 = false;
  iVar13 = (*(int **)(param_2 + 0x10))[1];
  if (iVar13 < 0xc3) {
    if ((iVar13 != 0x1b) && (iVar13 != 0xac)) {
code_r0x0018403d:
      bVar10 = true;
    }
  }
  else if ((iVar13 != 0xc3) && (iVar13 != 0x114)) goto code_r0x0018403d;
  if ((*(byte *)(param_1 + 0x80) & 0x10) != 0) {
    return;
  }
  lStack_168 = param_6;
  lStack_160 = param_5;
  if ((**(int **)(param_2 + 0x10) == 0) &&
     (lVar15 = *(long *)(param_4 + 0x10), lVar15 != -0x8000000000000000)) {
    if ((lVar15 == *(long *)(param_4 + 8)) && (*(long *)(param_2 + 0x2d8) != -0x8000000000000000)) {
      if (lVar15 < *(long *)(param_2 + 0x2d8)) {
        uVar20 = 0x30;
        if (*(char *)(param_2 + 0x2e1) == '\0') {
          uVar20 = 0x18;
        }
        av_log(param_1,uVar20,&UNK_005916ca);
        bVar19 = *(byte *)(param_2 + 0x2e0);
        bVar12 = *(char *)(param_2 + 0x2e1) + 1;
        *(byte *)(param_2 + 0x2e1) = bVar12;
      }
      else {
        bVar12 = *(byte *)(param_2 + 0x2e1);
        bVar19 = *(char *)(param_2 + 0x2e0) + 1;
        *(byte *)(param_2 + 0x2e0) = bVar19;
      }
      if (0xfa < (uint)bVar12 + (uint)bVar19) {
        *(byte *)(param_2 + 0x2e0) = bVar19 >> 1;
        *(byte *)(param_2 + 0x2e1) = bVar12 >> 1;
      }
    }
    lVar15 = *(long *)(param_4 + 0x10);
    *(long *)(param_2 + 0x2d8) = lVar15;
    if (((uint)*(byte *)(param_2 + 0x2e0) < (uint)*(byte *)(param_2 + 0x2e1) << 3) &&
       (lVar15 == *(long *)(param_4 + 8))) {
      *(undefined8 *)(param_4 + 0x10) = 0x8000000000000000;
    }
  }
  if (((*(byte *)(param_1 + 0x80) & 8) != 0) && (*(long *)(param_4 + 8) != -0x8000000000000000)) {
    *(undefined8 *)(param_4 + 0x10) = 0x8000000000000000;
  }
  if (param_3 == 0) {
    uVar24 = (ulong)*(uint *)(*(long *)(param_2 + 0xf8) + 0xac);
code_r0x001841e2:
    bVar27 = false;
    lVar15 = -0x8000000000000000;
    lVar16 = *(long *)(param_4 + 8);
    if (*(long *)(param_4 + 8) != -0x8000000000000000) goto code_r0x001841f8;
code_r0x00184275:
    iVar13 = (int)uVar24;
  }
  else {
    iVar13 = *(int *)(param_3 + 0x28);
    uVar2 = *(uint *)(*(long *)(param_2 + 0xf8) + 0xac);
    uVar24 = (ulong)uVar2;
    if (iVar13 == 3) {
      if (uVar2 == 0) {
        uVar24 = 1;
        *(undefined4 *)(*(long *)(param_2 + 0xf8) + 0xac) = 1;
      }
    }
    else if (uVar2 == 0) {
      uVar24 = 0;
      goto code_r0x001841e2;
    }
    bVar27 = iVar13 != 3;
    lVar15 = -0x8000000000000000;
    lVar16 = *(long *)(param_4 + 8);
    if (*(long *)(param_4 + 8) == -0x8000000000000000) goto code_r0x00184275;
code_r0x001841f8:
    lVar15 = lVar16;
    lVar16 = *(long *)(param_4 + 0x10);
    if (lVar16 == -0x8000000000000000) goto code_r0x00184275;
    uVar18 = (ulong)*(int *)(param_2 + 0xd4);
    if (((0x3e < (long)uVar18) || (lVar16 <= (long)(1L << (uVar18 & 0x3f) | 0x8000000000000000U)))
       || (lVar22 = (-1L << ((ulong)(*(int *)(param_2 + 0xd4) - 1) & 0x3f)) + lVar16,
          lVar22 <= lVar15)) goto code_r0x00184275;
    iVar13 = (int)uVar24;
    if ((*(long *)(param_2 + 0x350) < 0x7ffe000000000000) && (lVar22 <= *(long *)(param_2 + 0x350)))
    {
      lVar15 = (1L << (uVar18 & 0x3f)) + lVar15;
      *(long *)(param_4 + 8) = lVar15;
    }
    else {
      *(long *)(param_4 + 0x10) = (-1L << (uVar18 & 0x3f)) + lVar16;
    }
  }
  if ((iVar13 == 1) &&
     ((bVar27 && *(long *)(param_4 + 0x10) != -0x8000000000000000) &&
      *(long *)(param_4 + 0x10) == lVar15)) {
    av_log(param_1,0x30,&UNK_0059bafd);
    uVar20 = **(undefined8 **)(param_1 + 8);
    iVar13 = (*(code *)PTR_strcmp_0058b4c0)(uVar20,&UNK_0059a7c0);
    if ((iVar13 != 0) &&
       (iVar13 = (*(code *)PTR_strcmp_0058b4c0)(uVar20,&UNK_005a9470), iVar13 != 0)) {
      *(undefined8 *)(param_4 + 0x10) = 0x8000000000000000;
    }
  }
  plStack_1a0 = (long *)(param_2 + 0xf8);
  uVar18 = *(ulong *)(param_4 + 0x40);
  uStack_170 = uVar24;
  uStack_190 = av_mul_q(uVar18 & 0xffffffff | 0x100000000,*(undefined8 *)(param_2 + 0x20));
  uStack_178 = uStack_190 >> 0x20;
  if ((long)uVar18 < 1) {
    compute_frame_duration(param_1,&uStack_17c,&iStack_180,param_2,param_3,param_4);
    uVar24 = (ulong)iStack_180;
    if (uVar24 == 0 || uStack_17c == 0) {
      uVar18 = *(ulong *)(param_4 + 0x40);
    }
    else {
      uVar18 = av_rescale_rnd(1,(long)*(int *)(param_2 + 0x24) * (long)(int)uStack_17c,
                              (long)*(int *)(param_2 + 0x20) * uVar24,2);
      *(ulong *)(param_4 + 0x40) = uVar18;
      uStack_190 = (ulong)uStack_17c;
      uStack_178 = uVar24;
    }
    uVar24 = uStack_170;
    if (0 < (long)uVar18) goto code_r0x0018431d;
  }
  else {
code_r0x0018431d:
    plVar25 = *(long **)(param_1 + 0x1f0);
    plVar26 = plVar25;
    uVar24 = uStack_170;
    if ((plVar25 != (long *)0x0) || (plVar26 = *(long **)(param_1 + 0x250), plVar26 != (long *)0x0))
    {
      iVar13 = *(int *)(param_4 + 0x24);
      lVar15 = *(long *)(param_2 + 0x348);
      if (lVar15 == -0x8000000000000000) {
        lVar16 = -0x8000000000000000;
        lVar15 = 0x7ffeffffffffffff;
        plVar25 = plVar26;
        if (*(long *)(param_2 + 0x350) == 0x7ffeffffffffffff) {
code_r0x00184369:
          do {
            while( true ) {
              lVar22 = lVar15;
              if (*(int *)((long)plVar25 + 0x2c) == iVar13) {
                lVar22 = plVar25[3];
                if ((((plVar25[2] != -0x8000000000000000) && (plVar25[2] != lVar22)) ||
                    ((lVar22 != -0x8000000000000000 &&
                     ((lVar22 != 0x7ffeffffffffffff && (lVar22 != lVar16)))))) || (plVar25[9] != 0))
                goto joined_r0x00184e3a;
                lVar22 = -0x8000000000000000;
                if ((long)(lVar15 + uVar18) < 0) {
                  lVar22 = 0x7fffffffffffffff;
                }
                if (!SCARRY8(lVar15,uVar18)) {
                  lVar22 = lVar15 + uVar18;
                }
                if (lVar22 != lVar15 + uVar18) goto joined_r0x00184e3a;
                plVar25[3] = lVar15;
                if (*(int *)(*plStack_1a0 + 0xac) == 0) {
                  plVar25[2] = lVar15;
                }
                plVar25[9] = uVar18;
              }
              plVar26 = (long *)*plVar25;
              lVar15 = lVar22;
              if (plVar26 != (long *)0x0) break;
              if ((plVar25 != *(long **)(param_1 + 0x1f8)) ||
                 (plVar25 = *(long **)(param_1 + 0x250), plVar25 == (long *)0x0))
              goto code_r0x0018443c;
            }
            plVar25 = plVar26;
          } while (plVar26 != (long *)0x0);
code_r0x0018443c:
          *(long *)(param_2 + 0x350) = lVar22;
        }
      }
      else if (*(int *)(param_2 + 0x1ac) == 0) {
        *(undefined4 *)(param_2 + 0x1ac) = 1;
        lVar16 = lVar15;
        do {
          if (*(int *)((long)plVar26 + 0x2c) == iVar13) {
            if (((plVar26[2] != -0x8000000000000000) || (plVar26[3] != -0x8000000000000000)) ||
               (plVar26[9] != 0)) {
              if (plVar26[3] == lVar15) {
                lVar15 = lVar16;
                if (plVar25 != (long *)0x0) {
                  *(long *)(param_2 + 0x348) = lVar16;
                  goto code_r0x00184369;
                }
                plVar25 = *(long **)(param_1 + 0x250);
                *(long *)(param_2 + 0x348) = lVar16;
                lVar22 = lVar16;
                if (plVar25 == (long *)0x0) goto code_r0x0018443c;
                goto code_r0x00184369;
              }
              uStack_58 = 0;
              uStack_50 = 0;
              uStack_48 = 0;
              uStack_40 = 0;
              (*(code *)PTR_snprintf_0058b398)(&uStack_58,0x20,&UNK_005a9474);
              auStack_78 = ZEXT1232(ZEXT812(0));
              if (plVar26[3] == -0x8000000000000000) {
                auVar8._6_6_ = SUB126(ZEXT812(0),6);
                auVar8._0_6_ = 0x5300000000;
                auStack_78._4_28_ = ZEXT828(auVar8._4_8_);
                auStack_78._0_4_ = 0x54504f4e;
              }
              else {
                (*(code *)PTR_snprintf_0058b398)(auStack_78,0x20,&UNK_005a9474);
              }
              auStack_98 = ZEXT1232(ZEXT812(0));
              if (plVar26[2] == -0x8000000000000000) {
                auVar9._6_6_ = SUB126(ZEXT812(0),6);
                auVar9._0_6_ = 0x5300000000;
                auStack_98._4_28_ = ZEXT828(auVar9._4_8_);
                auStack_98._0_4_ = 0x54504f4e;
              }
              else {
                (*(code *)PTR_snprintf_0058b398)(auStack_98,0x20,&UNK_005a9474);
              }
              av_log(param_1,0x30,&UNK_005a726e,&uStack_58,auStack_78,auStack_98,plVar26[9]);
              uVar24 = uStack_170;
              goto joined_r0x00184e3a;
            }
            lVar16 = lVar16 - uVar18;
          }
          plVar11 = (long *)*plVar26;
          if ((long *)*plVar26 == (long *)0x0) {
            if (plVar26 != *(long **)(param_1 + 0x1f8)) break;
            plVar11 = *(long **)(param_1 + 0x250);
          }
          plVar26 = plVar11;
        } while (plVar26 != (long *)0x0);
        uStack_58 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        (*(code *)PTR_snprintf_0058b398)(&uStack_58,0x20,&UNK_005a9474);
        av_log(param_1,0x30,&UNK_005adcc8,&uStack_58);
        uVar24 = uStack_170;
      }
    }
  }
joined_r0x00184e3a:
  uStack_170 = uVar24;
  if (((param_3 != 0) && (*(int *)(param_2 + 0x328) == 3)) && (*(int *)(param_4 + 0x20) != 0)) {
    lVar15 = av_rescale(*(undefined8 *)(param_3 + 0xc0));
    if (*(long *)(param_4 + 8) != -0x8000000000000000) {
      *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + lVar15;
    }
    if (*(long *)(param_4 + 0x10) != -0x8000000000000000) {
      *(long *)(param_4 + 0x10) = *(long *)(param_4 + 0x10) + lVar15;
    }
  }
  lVar15 = *(long *)(param_4 + 0x10);
  iVar13 = (int)uVar24;
  if (lVar15 == -0x8000000000000000) {
    if ((*(byte *)(param_1 + 0xe8) & 1) == 0) goto code_r0x00184635;
code_r0x00184684:
    auStack_b8 = ZEXT1232(ZEXT812(0));
    if (*(long *)(param_4 + 8) == -0x8000000000000000) {
      auVar4._6_6_ = SUB126(ZEXT812(0),6);
      auVar4._0_6_ = 0x5300000000;
      auStack_b8._4_28_ = ZEXT828(auVar4._4_8_);
      auStack_b8._0_4_ = 0x54504f4e;
      auStack_d8 = ZEXT432(0) << 0x20;
      if (lVar15 != -0x8000000000000000) goto code_r0x001846c1;
code_r0x0018471a:
      auStack_d8._0_6_ = 0x5300000000;
      auStack_d8._0_4_ = 0x54504f4e;
    }
    else {
      (*(code *)PTR_snprintf_0058b398)(auStack_b8,0x20,&UNK_005a9474,*(long *)(param_4 + 8));
      auStack_d8 = ZEXT1232(ZEXT812(0));
      if (*(long *)(param_4 + 0x10) == -0x8000000000000000) goto code_r0x0018471a;
code_r0x001846c1:
      (*(code *)PTR_snprintf_0058b398)(auStack_d8,0x20,&UNK_005a9474);
    }
    auStack_f8 = ZEXT1232(ZEXT812(0));
    if (*(long *)(param_2 + 0x350) == -0x8000000000000000) {
      auVar5._6_6_ = SUB126(ZEXT812(0),6);
      auVar5._0_6_ = 0x5300000000;
      auStack_f8._4_28_ = ZEXT828(auVar5._4_8_);
      auStack_f8._0_4_ = 0x54504f4e;
    }
    else {
      (*(code *)PTR_snprintf_0058b398)(auStack_f8,0x20,&UNK_005a9474);
    }
    av_log(param_1,0x30,&UNK_005a9478,bVar27,auStack_b8,auStack_d8,auStack_f8,
           *(undefined4 *)(param_4 + 0x24),param_3,*(undefined8 *)(param_4 + 0x40),uVar24,bVar10);
    if (iVar13 == 0) goto code_r0x001847d3;
code_r0x0018463e:
    if (((bVar10) && (param_3 != 0)) && (iVar13 == 1)) {
code_r0x001847db:
      if (bVar27 == false) {
        lVar15 = *(long *)(param_4 + 8);
        if (lVar15 == -0x8000000000000000) {
          lVar15 = *(long *)(param_4 + 0x10);
          if ((lVar15 == -0x8000000000000000) && (*(long *)(param_4 + 0x40) < 1))
          goto code_r0x00184943;
          *(long *)(param_4 + 8) = lVar15;
        }
        update_initial_timestamps(param_1,*(undefined4 *)(param_4 + 0x24),lVar15,lVar15,param_4);
        lVar15 = *(long *)(param_4 + 8);
        if (lVar15 == -0x8000000000000000) {
          lVar15 = *(long *)(param_2 + 0x350);
          *(long *)(param_4 + 8) = lVar15;
        }
        *(long *)(param_4 + 0x10) = lVar15;
        if ((lVar15 == -0x8000000000000000) || ((int)uStack_190 < 0)) goto code_r0x00184943;
        uVar20 = av_add_stable(*(undefined8 *)(param_2 + 0x20),lVar15,
                               uStack_190 & 0xffffffff | uStack_178 << 0x20,1);
        lVar15 = 0x350;
      }
      else {
        lVar15 = *(long *)(param_4 + 0x10);
        if (lVar15 == -0x8000000000000000) {
          lVar15 = *(long *)(param_2 + 0x318);
          *(long *)(param_4 + 0x10) = lVar15;
        }
        update_initial_timestamps
                  (param_1,*(undefined4 *)(param_4 + 0x24),lVar15,*(undefined8 *)(param_4 + 8),
                   param_4);
        lVar15 = *(long *)(param_4 + 0x10);
        if (lVar15 == -0x8000000000000000) {
          lVar15 = *(long *)(param_2 + 0x350);
          *(long *)(param_4 + 0x10) = lVar15;
        }
        iVar21 = *(int *)(param_2 + 800);
        if (iVar21 == 0) {
          iVar21 = 0;
          if (*(ulong *)(param_4 + 0x40) < 0x80000000) {
            iVar21 = (int)*(ulong *)(param_4 + 0x40);
            *(int *)(param_2 + 800) = iVar21;
          }
        }
        if (lVar15 != -0x8000000000000000) {
          lVar22 = (long)iVar21;
          lVar16 = 0x7fffffffffffffff;
          if (-1 < lVar15 + lVar22) {
            lVar16 = -0x8000000000000000;
          }
          lVar17 = lVar15 + lVar22;
          if (SCARRY8(lVar15,lVar22)) {
            lVar17 = lVar16;
          }
          *(long *)(param_2 + 0x350) = lVar17;
          if (((0 < iVar21 && *(long *)(param_4 + 8) == -0x8000000000000000) &&
              ((lVar17 - lStack_160) + 1U < 3)) &&
             (lStack_168 != -0x8000000000000000 && lStack_160 != lStack_168)) {
            *(long *)(param_4 + 8) = lStack_160;
          }
        }
        if (*(ulong *)(param_4 + 0x40) < 0x80000000) {
          *(int *)(param_2 + 800) = (int)*(ulong *)(param_4 + 0x40);
        }
        uVar20 = *(undefined8 *)(param_4 + 8);
        lVar15 = 0x318;
      }
      *(undefined8 *)(param_2 + lVar15) = uVar20;
    }
code_r0x00184943:
    lVar15 = *(long *)(param_4 + 8);
    if (iVar13 < 0x11 && lVar15 != -0x8000000000000000) {
      *(long *)(param_2 + 0x250) = lVar15;
      if (0 < iVar13) {
        uVar18 = 0;
        do {
          lVar16 = *(long *)(param_2 + 600 + uVar18 * 8);
          if (lVar15 <= lVar16) break;
          *(long *)(param_2 + 600 + uVar18 * 8) = lVar15;
          *(long *)(param_2 + 0x250 + uVar18 * 8) = lVar16;
          uVar18 = uVar18 + 1;
        } while ((uVar24 & 0xffffffff) != uVar18);
      }
      goto code_r0x001849c7;
    }
code_r0x001849b0:
    lVar15 = *(long *)(param_4 + 0x10);
  }
  else {
    if (lVar15 < *(long *)(param_4 + 8)) {
      bVar27 = true;
    }
    if ((*(byte *)(param_1 + 0xe8) & 1) != 0) goto code_r0x00184684;
code_r0x00184635:
    if (iVar13 != 0) goto code_r0x0018463e;
code_r0x001847d3:
    if (bVar10) goto code_r0x001847db;
    if (*(long *)(param_4 + 8) == -0x8000000000000000) goto code_r0x001849b0;
    *(long *)(param_2 + 0x250) = *(long *)(param_4 + 8);
code_r0x001849c7:
    iVar13 = has_decode_delay_been_guessed(param_2);
    lVar15 = *(long *)(param_4 + 0x10);
    if (iVar13 != 0) {
      iVar13 = *(int *)(*(long *)(param_2 + 0x10) + 4);
      if (((iVar13 == 0x1b) || (iVar13 == 0xc3)) || (iVar13 == 0xac)) {
        uVar2 = *(uint *)(*plStack_1a0 + 0xac);
        if (lVar15 == -0x8000000000000000) {
          if (0 < (int)uVar2) {
            uVar24 = 0x7fffffffffffffff;
            uVar18 = 0;
            lVar15 = -0x8000000000000000;
            do {
              uVar23 = (ulong)*(byte *)(param_2 + 0x238 + uVar18);
              if (uVar23 != 0) {
                uVar14 = *(ulong *)(param_2 + 0x1b0 + uVar18 * 8);
                if (uVar14 >> 0x20 == 0) {
                  uVar14 = (uVar14 & 0xffffffff) / uVar23;
                }
                else {
                  uVar14 = (long)uVar14 / (long)uVar23;
                }
                if ((long)uVar14 < (long)uVar24) {
                  lVar15 = *(long *)(param_2 + 0x250 + uVar18 * 8);
                  uVar24 = uVar14;
                }
              }
              uVar18 = uVar18 + 1;
            } while (uVar2 != uVar18);
            goto code_r0x00184b01;
          }
          goto code_r0x00184b06;
        }
        if (0 < (int)uVar2) {
          uVar24 = 0;
          do {
            lVar16 = *(long *)(param_2 + 0x250 + uVar24 * 8);
            if (lVar16 != -0x8000000000000000) {
              lVar22 = *(long *)(param_2 + 0x1b0 + uVar24 * 8);
              uVar18 = lVar15 - lVar16;
              if (lVar15 < lVar16) {
                uVar18 = lVar16 - lVar15;
              }
              lVar16 = lVar22 + uVar18;
              if (0x7fffffffffffffffU - lVar22 < uVar18) {
                lVar16 = 0x7fffffffffffffff;
              }
              *(long *)(param_2 + 0x1b0 + uVar24 * 8) = lVar16;
              bVar19 = *(char *)(param_2 + 0x238 + uVar24) + 1;
              *(byte *)(param_2 + 0x238 + uVar24) = bVar19;
              if (0xfa < bVar19) {
                plVar26 = (long *)(param_2 + 0x1b0 + uVar24 * 8);
                *plVar26 = *plVar26 >> 1;
                pbVar1 = (byte *)(param_2 + 0x238 + uVar24);
                *pbVar1 = *pbVar1 >> 1;
              }
            }
            uVar24 = uVar24 + 1;
          } while (uVar2 != uVar24);
          goto code_r0x00184b01;
        }
      }
      else {
code_r0x00184b01:
        if (lVar15 == -0x8000000000000000) {
code_r0x00184b06:
          lVar15 = *(long *)(param_2 + 0x250);
        }
      }
      *(long *)(param_4 + 0x10) = lVar15;
    }
  }
  if (bVar10) {
    if (*(long *)(param_2 + 0x350) < lVar15) goto code_r0x00184b23;
code_r0x00184bc4:
    bVar19 = *(byte *)(param_1 + 0xe8);
  }
  else {
    update_initial_timestamps
              (param_1,*(undefined4 *)(param_4 + 0x24),lVar15,*(undefined8 *)(param_4 + 8),param_4);
    lVar15 = *(long *)(param_4 + 0x10);
    if (lVar15 <= *(long *)(param_2 + 0x350)) goto code_r0x00184bc4;
code_r0x00184b23:
    *(long *)(param_2 + 0x350) = lVar15;
    bVar19 = *(byte *)(param_1 + 0xe8);
  }
  if ((bVar19 & 1) == 0) {
    piVar3 = *(int **)(param_2 + 0x10);
    iVar13 = *piVar3;
    goto joined_r0x00184bd9;
  }
  auStack_118 = ZEXT1232(ZEXT812(0));
  if (*(long *)(param_4 + 8) == -0x8000000000000000) {
    auVar6._6_6_ = SUB126(ZEXT812(0),6);
    auVar6._0_6_ = 0x5300000000;
    auStack_118._4_28_ = ZEXT828(auVar6._4_8_);
    auStack_118._0_4_ = 0x54504f4e;
    auStack_138 = ZEXT432(0) << 0x20;
    if (lVar15 != -0x8000000000000000) goto code_r0x00184b7a;
code_r0x00184c1a:
    auStack_138._0_6_ = 0x5300000000;
    auStack_138._0_4_ = 0x54504f4e;
  }
  else {
    (*(code *)PTR_snprintf_0058b398)(auStack_118,0x20,&UNK_005a9474);
    lVar15 = *(long *)(param_4 + 0x10);
    auStack_138 = ZEXT1232(ZEXT812(0));
    if (lVar15 == -0x8000000000000000) goto code_r0x00184c1a;
code_r0x00184b7a:
    (*(code *)PTR_snprintf_0058b398)(auStack_138,0x20,&UNK_005a9474,lVar15);
  }
  auStack_158 = ZEXT1232(ZEXT812(0));
  if (*(long *)(param_2 + 0x350) == -0x8000000000000000) {
    auVar7._6_6_ = SUB126(ZEXT812(0),6);
    auVar7._0_6_ = 0x5300000000;
    auStack_158._4_28_ = ZEXT828(auVar7._4_8_);
    auStack_158._0_4_ = 0x54504f4e;
  }
  else {
    (*(code *)PTR_snprintf_0058b398)(auStack_158,0x20,&UNK_005a9474);
  }
  av_log(param_1,0x30,&UNK_005a4911,bVar27,uStack_170,auStack_118,auStack_138,auStack_158,
         *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  piVar3 = *(int **)(param_2 + 0x10);
  iVar13 = *piVar3;
joined_r0x00184bd9:
  if ((iVar13 == 2) || (iVar13 = ff_is_intra_only(piVar3[1]), iVar13 != 0)) {
    *(byte *)(param_4 + 0x28) = *(byte *)(param_4 + 0x28) | 1;
  }
  return;
}

