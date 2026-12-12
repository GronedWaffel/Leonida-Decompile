/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint swr_build_matrix2(double param_1,double param_2,double param_3,double param_4,double param_5,
                      undefined8 param_6,undefined8 param_7,undefined8 *param_8,long param_9,
                      ulong param_10,undefined8 param_11)

{
  double *pdVar1;
  double *pdVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  undefined1 auVar5 [32];
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  ulong uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  ulong in_XMM4_Qb;
  double dStack_3580;
  double dStack_3558;
  undefined8 *puStack_3550;
  undefined8 uStack_3548;
  long lStack_3540;
  undefined8 uStack_3538;
  undefined8 uStack_3528;
  long lStack_3520;
  undefined8 uStack_3518;
  undefined8 uStack_3508;
  ulong uStack_3500;
  undefined1 auStack_34f8 [16];
  ulong uStack_34e8;
  ulong uStack_34e0;
  ulong uStack_34d8;
  double dStack_34d0;
  double dStack_34c8;
  ulong uStack_34c0;
  undefined8 auStack_34b8 [2];
  double dStack_34a8;
  double dStack_34a0;
  double dStack_3498;
  double dStack_3490;
  double dStack_3488;
  double dStack_3478;
  double dStack_3470;
  double dStack_3468;
  undefined8 uStack_3460;
  double dStack_3458;
  double dStack_3450;
  double dStack_3440;
  double dStack_3438;
  double dStack_33a0;
  double dStack_3398;
  double dStack_3388;
  undefined8 uStack_3380;
  double dStack_3360;
  double dStack_3358;
  double dStack_3350;
  double dStack_3348;
  double dStack_3338;
  double dStack_3330;
  double dStack_3328;
  double dStack_3320;
  double dStack_3318;
  double dStack_3308;
  undefined8 uStack_3300;
  undefined8 uStack_32f0;
  double dStack_32e8;
  double dStack_3258;
  double dStack_3248;
  double dStack_3240;
  undefined8 uStack_3230;
  double dStack_3228;
  undefined8 uStack_3220;
  double dStack_3218;
  double dStack_3210;
  double dStack_3208;
  double dStack_3200;
  double dStack_31f8;
  undefined8 uStack_31f0;
  double dStack_31e8;
  double dStack_31e0;
  double dStack_31d8;
  undefined8 uStack_31d0;
  double dStack_31c8;
  undefined8 uStack_31c0;
  double dStack_31b8;
  double dStack_31b0;
  double dStack_31a8;
  double dStack_31a0;
  double dStack_3110;
  double dStack_3108;
  double dStack_3100;
  double dStack_30f8;
  undefined8 uStack_30f0;
  double dStack_30e8;
  double dStack_2fc8;
  double dStack_2f58;
  undefined8 uStack_2f50;
  undefined8 uStack_2f40;
  undefined8 uStack_2f20;
  double dStack_2f18;
  double dStack_2e78;
  undefined8 uStack_2e10;
  undefined8 uStack_2e00;
  double dStack_2df8;
  undefined8 uStack_2dd0;
  double dStack_2dc8;
  double dStack_2d28;
  double dStack_2a58;
  undefined8 uStack_2a50;
  undefined8 uStack_2a30;
  double dStack_2a28;
  undefined8 uStack_2910;
  undefined8 uStack_28f0;
  double dStack_28d8;
  double dStack_28b8;
  undefined8 uStack_28b0;
  undefined8 uStack_2810;
  undefined8 uStack_27c0;
  double dStack_27a8;
  undefined8 uStack_2790;
  double dStack_2768;
  undefined8 uStack_2760;
  undefined8 uStack_26c0;
  undefined8 uStack_2500;
  undefined8 uStack_24f0;
  undefined8 uStack_24e0;
  double dStack_2438;
  undefined8 uStack_23b0;
  double dStack_23a8;
  undefined8 uStack_23a0;
  undefined8 uStack_2270;
  undefined8 uStack_2260;
  undefined8 uStack_2240;
  undefined8 uStack_21a0;
  double dStack_2128;
  undefined8 uStack_2100;
  undefined8 uStack_2060;
  undefined8 uStack_1fe0;
  undefined8 uStack_1fc0;
  undefined8 uStack_1fb0;
  double dStack_1f18;
  undefined8 uStack_1f10;
  double dStack_1e98;
  undefined8 uStack_1e70;
  double dStack_1dc8;
  double dStack_2d8;
  undefined8 uStack_2d0;
  double dStack_2c8;
  
  uStack_3528 = 0;
  lStack_3520 = 0;
  uStack_3518 = 0;
  uStack_3538 = 0;
  uStack_3548 = 0;
  lStack_3540 = 0;
  dStack_34d0 = param_4;
  dStack_34c8 = param_5;
  uStack_34c0 = in_XMM4_Qb;
  uVar9 = clean_layout(&uStack_3528,param_6,param_11);
  uVar10 = clean_layout(&uStack_3548,param_7,param_11);
  uVar10 = uVar10 | uVar9;
  if ((int)uVar10 < 0) goto code_r0x004a60e3;
  uStack_3508 = param_11;
  clean_downmix(&uStack_3548,&uStack_3528);
  clean_downmix(&uStack_3528,&uStack_3548);
  lVar13 = av_channel_layout_subset(&uStack_3528,0xffffffffffffffff);
  lVar14 = av_channel_layout_subset(&uStack_3548,0xffffffffffffffff);
  iVar11 = av_channel_layout_check(&uStack_3528);
  if (iVar11 == 0) {
    puVar18 = &UNK_005ad46e;
    uVar22 = uStack_3508;
code_r0x004a609a:
    av_log(uVar22,0x10,puVar18);
  }
  else {
    iVar11 = sane_layout(&uStack_3528,lVar13 != lVar14);
    uVar22 = uStack_3508;
    if (iVar11 == 0) {
      av_channel_layout_describe(&uStack_3528,auStack_34b8,0x80);
      puVar18 = &UNK_005ab161;
    }
    else {
      iVar11 = av_channel_layout_check(&uStack_3548);
      if (iVar11 == 0) {
        puVar18 = &UNK_0058dc37;
        goto code_r0x004a609a;
      }
      iVar11 = sane_layout(&uStack_3548,lVar13 != lVar14);
      if (iVar11 != 0) {
        puVar19 = auStack_34b8;
        uStack_34e8 = param_10 & 0xffffffff;
        (*(code *)PTR_memset_0058b470)(puVar19,0,0x3488);
        uVar15 = av_channel_layout_subset(&uStack_3528,0xffffffffffffffff);
        uStack_34d8 = av_channel_layout_subset(&uStack_3548,0xffffffffffffffff);
        lVar13 = lStack_3540;
        uVar9 = uStack_3528._4_4_;
        if (((int)uStack_3528 == 2) && (0 < (long)(int)uStack_3528._4_4_)) {
          lVar14 = 0;
          puVar20 = param_8;
          do {
            if ((*(int *)(lStack_3520 + lVar14 * 0x20) == 0x200) &&
               (puVar21 = puVar20, uVar23 = (ulong)uStack_3548._4_4_, 0 < (int)uStack_3548._4_4_)) {
              do {
                *puVar21 = 0;
                uVar23 = uVar23 - 1;
                puVar21 = puVar21 + param_9;
              } while (uVar23 != 0);
            }
            lVar14 = lVar14 + 1;
            puVar20 = puVar20 + 1;
          } while (lVar14 != (int)uStack_3528._4_4_);
        }
        uStack_34e0 = uVar15;
        if (((int)uStack_3548 == 2) && (0 < (long)(int)uStack_3548._4_4_)) {
          uVar15 = (long)(int)uStack_3548._4_4_ << 5;
          uVar23 = 0;
          auStack_34f8._0_8_ = (ulong)uStack_3528._4_4_ << 3;
          puVar20 = param_8;
          uStack_3500 = uVar15;
          do {
            if (*(int *)(lVar13 + uVar23) == 0x200 && 0 < (int)uVar9) {
              (*(code *)PTR_memset_0058b470)(puVar20,0,auStack_34f8._0_8_);
              uVar15 = uStack_3500;
            }
            uVar23 = uVar23 + 0x20;
            puVar20 = puVar20 + param_9;
          } while (uVar15 != uVar23);
        }
        uVar15 = _UNK_005e4320;
        uVar17 = 0;
        uVar16 = ~uStack_34d8 & uStack_34e0;
        uVar23 = uStack_34d8 & uStack_34e0;
        do {
          if ((uVar23 >> (uVar17 & 0x3f) & 1) != 0) {
            *puVar19 = 0x3ff0000000000000;
          }
          uVar17 = uVar17 + 1;
          puVar19 = puVar19 + 0x2a;
        } while (uVar17 != 0x29);
        uVar9 = (uint)uStack_34d8;
        if ((uVar16 & 4) != 0) {
          if ((~uVar9 & 3) != 0) {
            uVar22 = 0xf8;
            goto code_r0x004a7496;
          }
          dStack_3360 = _UNK_005e4608;
          if ((uStack_34e0 & 3) != 0) {
            dStack_3360 = param_1;
          }
          dStack_34a8 = dStack_3360 + dStack_34a8;
        }
        if ((uVar16 & 3) != 0) {
          if ((uStack_34d8 & 4) == 0) {
            uVar22 = 0x101;
            goto code_r0x004a7496;
          }
          dStack_3228 = dStack_3228 + _UNK_005e4608;
          uStack_3220 = 0x3fe6a09e667f3bcd;
          if ((uStack_34e0 & 4) != 0) {
            dStack_3218 = param_1 * _UNK_005e4028;
          }
        }
        uVar10 = (uint)uVar16;
        iVar11 = (int)uStack_34e8;
        if ((uVar10 >> 8 & 1) != 0) {
          if ((uStack_34d8 & 0x10) == 0) {
            if ((uVar9 >> 9 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x11c;
                  goto code_r0x004a7496;
                }
                dStack_31e8 = param_2 * _UNK_005e4608 + dStack_31e8;
              }
              else if (iVar11 - 1U < 2) {
                if ((uStack_34e0 & 0x210) == 0) {
                  dStack_3478 = dStack_3478 - param_2;
                  dStack_3330 = param_2;
                }
                else {
                  dStack_3478 = -(param_2 * _UNK_005e4608) + dStack_3478;
                  dStack_3330 = param_2 * _UNK_005e4608;
                }
              }
              else {
                dStack_3478 = param_2 * _UNK_005e4608 + dStack_3478;
                dStack_3330 = param_2 * _UNK_005e4608;
              }
            }
            else {
              uStack_28f0 = 0x3fe6a09e667f3bcd;
              dStack_27a8 = dStack_27a8 + _UNK_005e4608;
            }
          }
          else {
            dStack_2f58 = dStack_2f58 + _UNK_005e4608;
            uStack_2e10 = 0x3fe6a09e667f3bcd;
          }
        }
        if ((uVar16 & 0x10) != 0) {
          if ((uVar9 >> 8 & 1) == 0) {
            if ((uVar9 >> 9 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x13d;
                  goto code_r0x004a7496;
                }
                dStack_3208 = param_2 * _UNK_005e4608 + dStack_3208;
                dStack_3200 = param_2 * _UNK_005e4608;
              }
              else if (iVar11 == 2) {
                dStack_3490 = param_2 * _UNK_005e45a0;
                dStack_3350 = param_2 * _UNK_005e4608;
                dStack_3498 = -(param_2 * _UNK_005e4648) + dStack_3498;
                dStack_3348 = param_2 * _UNK_005e4648 + dStack_3348;
              }
              else if (iVar11 == 1) {
                dStack_3498 = param_2 * _UNK_005e45a0 + dStack_3498;
                dStack_3490 = param_2 * _UNK_005e45a0;
                dStack_3350 = param_2 * _UNK_005e4608;
                dStack_3348 = param_2 * _UNK_005e4608 + dStack_3348;
              }
              else {
                dStack_3498 = param_2 + dStack_3498;
                dStack_3348 = param_2 + dStack_3348;
              }
            }
            else if (((uint)uStack_34e0 >> 9 & 1) == 0) {
              uStack_2910 = 0x3ff0000000000000;
              uStack_27c0 = 0x3ff0000000000000;
            }
            else {
              uStack_2910 = 0x3fe6a09e667f3bcd;
              uStack_27c0 = 0x3fe6a09e667f3bcd;
            }
          }
          else {
            dStack_2a58 = dStack_2a58 + _UNK_005e4608;
            uStack_2a50 = 0x3fe6a09e667f3bcd;
          }
        }
        if ((uVar10 >> 9 & 1) != 0) {
          if ((uStack_34d8 & 0x10) == 0) {
            if ((uVar9 >> 8 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x161;
                  goto code_r0x004a7496;
                }
                dStack_31e0 = param_2 * _UNK_005e4608;
                dStack_31d8 = param_2 * _UNK_005e4608 + dStack_31d8;
              }
              else if (iVar11 == 2) {
                dStack_3470 = param_2 * _UNK_005e4650;
                dStack_3468 = -(param_2 * _UNK_005e4608) + dStack_3468;
                dStack_3320 = param_2 * _UNK_005e4648;
                dStack_3328 = param_2 * _UNK_005e4608 + dStack_3328;
              }
              else {
                dStack_3470 = param_2;
                dStack_3320 = param_2;
                if (iVar11 == 1) {
                  dStack_3470 = param_2 * _UNK_005e45a0;
                  dStack_3468 = param_2 * _UNK_005e45a0 + dStack_3468;
                  dStack_3328 = param_2 * _UNK_005e4608 + dStack_3328;
                  dStack_3320 = param_2 * _UNK_005e4608;
                }
              }
            }
            else {
              uStack_2a30 = 0x3fe6a09e667f3bcd;
              dStack_2a28 = dStack_2a28 + _UNK_005e4608;
            }
          }
          else if ((uStack_34e0 & 0x10) == 0) {
            uStack_2f50 = 0x3ff0000000000000;
            uStack_2e00 = 0x3ff0000000000000;
          }
          else {
            uStack_2f50 = 0x3fe6a09e667f3bcd;
            uStack_2e00 = 0x3fe6a09e667f3bcd;
          }
        }
        if ((uVar16 & 0x40) != 0) {
          if ((uStack_34d8 & 1) == 0) {
            if ((uStack_34d8 & 4) == 0) {
              uVar22 = 0x16c;
              goto code_r0x004a7496;
            }
            dStack_31f8 = dStack_31f8 + _UNK_005e4608;
            uStack_31f0 = 0x3fe6a09e667f3bcd;
          }
          else {
            dStack_3488 = _UNK_005e42f8 + dStack_3488;
            dStack_3338 = _UNK_005e42f8 + dStack_3338;
          }
        }
        if ((uVar10 >> 0xc & 1) != 0) {
          if ((uVar9 >> 0xd & 1) == 0) {
            if ((uStack_34d8 & 1) == 0) {
              if ((uStack_34d8 & 4) == 0) {
                uVar22 = 0x17d;
                goto code_r0x004a7496;
              }
              dStack_31c8 = _UNK_005e4608 + dStack_31c8;
              dStack_31b8 = _UNK_005e4608 + dStack_31b8;
            }
            else {
              dStack_3458 = dStack_3458 + _UNK_005e42f8;
              uStack_3300 = 0x3ff0000000000000;
            }
          }
          else {
            uStack_23b0 = 0x3fe6a09e667f3bcd;
            uStack_23a0 = 0x3fe6a09e667f3bcd;
            if (((uint)uStack_34e0 >> 0xd & 1) != 0) {
              dStack_23a8 = param_1 * _UNK_005e4028;
            }
          }
        }
        if ((uVar10 >> 0xd & 1) != 0) {
          if ((uVar9 >> 0xc & 1) == 0) {
            if ((uStack_34d8 & 4) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                uVar22 = 0x18d;
                goto code_r0x004a7496;
              }
              dStack_3308 = param_1 + dStack_3308;
              dStack_3450 = param_1;
            }
            else {
              uStack_31c0 = 0x3ff0000000000000;
            }
          }
          else {
            uStack_24f0 = 0x3fe6a09e667f3bcd;
            uStack_2260 = 0x3fe6a09e667f3bcd;
          }
        }
        if ((short)uVar16 < 0) {
          if ((uVar9 >> 0x10 & 1) == 0) {
            if ((uVar9 >> 0xc & 1) == 0) {
              if ((uStack_34d8 & 0x10) == 0) {
                if ((uVar9 >> 9 & 1) == 0) {
                  if ((uStack_34d8 & 1) == 0) {
                    if ((uStack_34d8 & 4) == 0) {
                      uVar22 = 0x1a5;
                      goto code_r0x004a7496;
                    }
                    dStack_31b0 = param_2 * _UNK_005e4608;
                    dStack_31a0 = dStack_31b0;
                  }
                  else {
                    dStack_32e8 = param_2 + dStack_32e8;
                    dStack_3440 = param_2;
                  }
                }
                else {
                  dStack_28b8 = dStack_28b8 + _UNK_005e42f8;
                  uStack_2760 = 0x3ff0000000000000;
                }
              }
              else {
                uStack_2f20 = 0x3ff0000000000000;
                dStack_2dc8 = dStack_2dc8 + _UNK_005e42f8;
              }
            }
            else {
              uStack_24e0 = 0x3fe6a09e667f3bcd;
              uStack_2240 = 0x3fe6a09e667f3bcd;
            }
          }
          else {
            uStack_1fc0 = 0x3fe6a09e667f3bcd;
            uStack_1fb0 = 0x3fe6a09e667f3bcd;
          }
        }
        if ((uVar10 >> 0x10 & 1) != 0) {
          if ((short)uStack_34d8 < 0) {
            uStack_2100 = 0x3fe6a09e667f3bcd;
            uStack_1e70 = 0x3fe6a09e667f3bcd;
          }
          else if ((uStack_34d8 & 0x10) == 0) {
            if ((uVar9 >> 9 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x1b9;
                  goto code_r0x004a7496;
                }
                dStack_31a8 = dStack_31a8 + _UNK_005e43c8;
              }
              else {
                dStack_3438 = dStack_3438 + _UNK_005e43c8;
                uStack_32f0 = 0x3fe0000000000000;
              }
            }
            else {
              uStack_28b0 = 0x3fe6a09e667f3bcd;
              dStack_2768 = dStack_2768 + _UNK_005e4608;
            }
          }
          else {
            dStack_2f18 = dStack_2f18 + _UNK_005e4608;
            uStack_2dd0 = 0x3fe6a09e667f3bcd;
          }
        }
        if ((uVar16 >> 0x24 & 1) != 0) {
          if ((~uVar9 & 0x11000) == 0) {
            dStack_2438 = dStack_2438 + _UNK_005e41c8;
            uStack_21a0 = 0x3fea20bd700c2c3e;
            dStack_1f18 = dStack_1f18 + _UNK_005e4040;
            uStack_1f10 = 0x3fe279a74590331c;
          }
          else if ((~uVar9 & 0x9000) == 0) {
            dStack_2438 = _UNK_005e4608 + dStack_2438;
            uStack_21a0 = 0x3fe6a09e667f3bcd;
            uStack_2060 = 0x3fe6a09e667f3bcd;
            dStack_1dc8 = _UNK_005e4608 + dStack_1dc8;
          }
          else if (((uVar9 >> 0xc & 1) == 0) || ((uStack_34d8 & 0x210) == 0)) {
            if ((uVar9 >> 9 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x1e8;
                  goto code_r0x004a7496;
                }
                dStack_3108 = param_2 * _UNK_005e4608 + dStack_3108;
                dStack_3100 = param_2 * _UNK_005e4608;
              }
              else {
                dStack_3398 = param_2 + dStack_3398;
                dStack_3248 = param_2 + dStack_3248;
                if ((uStack_34d8 & 0x10) != 0) goto code_r0x004a6b7d;
              }
            }
            else {
              uStack_2810 = 0x3ff0000000000000;
              uStack_26c0 = 0x3ff0000000000000;
            }
          }
          else {
            dStack_2438 = dStack_2438 + _UNK_005e4608;
            uStack_21a0 = 0x3fe6a09e667f3bcd;
            if ((uStack_34d8 & 0x10) == 0) {
              if ((uVar9 >> 9 & 1) != 0) {
                uStack_2810 = 0x3fe6a09e667f3bcd;
                uStack_26c0 = 0x3fe6a09e667f3bcd;
              }
            }
            else {
code_r0x004a6b7d:
              dStack_2e78 = _UNK_005e4608 + dStack_2e78;
              dStack_2d28 = _UNK_005e4608 + dStack_2d28;
            }
          }
        }
        if ((uVar10 >> 0xb & 1) != 0) {
          if ((~uVar9 & 0x9000) == 0) {
            uStack_2500 = 0x3fe0000000000000;
            uStack_2270 = 0x3fe0000000000000;
            dStack_2128 = _UNK_005e43c8 + dStack_2128;
            dStack_1e98 = _UNK_005e43c8 + dStack_1e98;
          }
          else if ((~uVar9 & 0x11000) == 0) {
            uStack_2500 = 0x3fe279a74590331c;
            uStack_2270 = 0x3fe279a74590331c;
            uStack_1fe0 = 0x3fe279a74590331c;
          }
          else {
            if (((uVar9 >> 0xc & 1) == 0) || ((uStack_34d8 & 0x210) == 0)) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x215;
                  goto code_r0x004a7496;
                }
                uStack_31d0 = 0x3fe0000000000000;
                goto code_r0x004a6d0b;
              }
              uStack_3460 = 0x3fe0000000000000;
              dStack_3318 = dStack_3318 + _UNK_005e43c8;
            }
            else {
              uStack_2500 = 0x3fe0000000000000;
              uStack_2270 = 0x3fe0000000000000;
            }
            if ((uStack_34d8 & 0x10) == 0) {
              if ((uVar9 >> 9 & 1) != 0) {
                dStack_28d8 = dStack_28d8 + _UNK_005e43c8;
                uStack_2790 = 0x3fe0000000000000;
              }
            }
            else {
              uStack_2f40 = 0x3fe0000000000000;
              dStack_2df8 = dStack_2df8 + _UNK_005e43c8;
            }
          }
        }
code_r0x004a6d0b:
        if ((uVar16 >> 0x26 & 1) != 0) {
          if ((uStack_34d8 & 4) == 0) {
            if ((uStack_34d8 & 1) == 0) {
              uVar22 = 0x21f;
              goto code_r0x004a7496;
            }
            dStack_3388 = param_1 + dStack_3388;
            dStack_3240 = param_1;
          }
          else {
            dStack_30f8 = dStack_30f8 + _UNK_005e42f8;
          }
        }
        if ((uVar16 >> 0x27 & 1) != 0) {
          if ((uStack_34d8 & 0x4000000000) == 0) {
            if ((uStack_34d8 & 1) == 0) {
              if ((uStack_34d8 & 4) == 0) {
                uVar22 = 0x230;
                goto code_r0x004a7496;
              }
              uStack_30f0 = 0x3fe6a09e667f3bcd;
              dStack_30e8 = dStack_30e8 + _UNK_005e4608;
            }
            else {
              uStack_3380 = 0x3ff0000000000000;
              uStack_3230 = 0x3ff0000000000000;
            }
          }
          else {
            uStack_2d0 = 0x3fe6a09e667f3bcd;
            dStack_2c8 = dStack_2c8 + _UNK_005e4608;
            if ((uStack_34e0 & 0x4000000000) != 0) {
              dStack_2d8 = param_1 * _UNK_005e4028;
            }
          }
        }
        dVar24 = dStack_3210;
        if (((uVar16 & 8) != 0) && (dVar24 = param_3, (uStack_34d8 & 4) == 0)) {
          if ((uStack_34d8 & 1) == 0) {
            uVar22 = 0x23b;
            goto code_r0x004a7496;
          }
          dStack_34a0 = param_3 * _UNK_005e4608;
          dStack_3358 = param_3 * _UNK_005e4608 + dStack_3358;
          dVar24 = dStack_3210;
        }
        dStack_3210 = dVar24;
        dVar24 = dStack_3110;
        if ((uVar16 >> 0x23 & 1) != 0) {
          if ((uStack_34d8 & 8) == 0) {
            dVar24 = param_3;
            if ((uStack_34d8 & 4) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                uVar22 = 0x248;
code_r0x004a7496:
                av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_00599d76,uVar22);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar4 = (code *)invalidInstructionException();
                (*pcVar4)();
              }
              dStack_33a0 = param_3 * _UNK_005e4608;
              dStack_3258 = param_3 * _UNK_005e4608 + dStack_3258;
              dVar24 = dStack_3110;
            }
          }
          else {
            dStack_2fc8 = dStack_2fc8 + _UNK_005e4608;
          }
        }
        dStack_3110 = dVar24;
        auStack_34f8 = ZEXT816(0);
        puVar19 = auStack_34b8;
        uVar16 = 0;
        uStack_3500 = uVar23;
        do {
          uVar9 = av_channel_layout_index_from_channel(&uStack_3548);
          if (-1 < (int)uVar9) {
            dStack_3558 = _UNK_005e42f8;
            if ((uVar23 >> (uVar16 & 0x3f) & 1) == 0) {
              dStack_3558 = 0.0;
            }
            lVar13 = (ulong)uVar9 * param_9;
            if (uVar16 < 0x29) {
              uVar23 = 0;
              dStack_3580 = 0.0;
              do {
                uVar9 = av_channel_layout_index_from_channel(&uStack_3528);
                if (-1 < (int)uVar9) {
                  if (uVar23 < 0x29) {
                    uVar17 = puVar19[uVar23];
                    param_8[lVar13 + (ulong)uVar9] = uVar17;
                    dVar24 = (double)(uVar17 & uVar15);
                  }
                  else {
                    dVar24 = 0.0;
                    param_8[lVar13 + (ulong)uVar9] = 0;
                  }
                  dStack_3580 = dStack_3580 + dVar24;
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 != 0x40);
            }
            else {
              uVar23 = 0;
              dStack_3580 = 0.0;
              do {
                uVar9 = av_channel_layout_index_from_channel(&uStack_3528);
                if (-1 < (int)uVar9) {
                  dVar24 = dStack_3558;
                  if (uVar16 != uVar23) {
                    dVar24 = 0.0;
                  }
                  param_8[lVar13 + (ulong)uVar9] = dVar24;
                  dStack_3580 = dStack_3580 + dVar24;
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 != 0x40);
            }
            auVar3._8_8_ = 0;
            auVar3._0_8_ = dStack_3580;
            auStack_34f8 = vmaxsd_avx(auStack_34f8,auVar3);
            uVar23 = uStack_3500;
          }
          uVar22 = uStack_3508;
          uVar16 = uVar16 + 1;
          puVar19 = puVar19 + 0x29;
        } while (uVar16 != 0x40);
        auVar8._8_8_ = uStack_34c0;
        auVar8._0_8_ = dStack_34c8;
        auVar25._0_8_ = (double)((ulong)dStack_34c8 ^ _UNK_005e43e0);
        auVar25._8_8_ = uStack_34c0 ^ _UNK_005e43e0;
        auVar3 = vcmpsd_avx(auVar8,auVar25,1);
        auVar3 = vblendvpd_avx(auStack_34f8,auVar25,auVar3);
        if ((dStack_34c8 < auVar25._0_8_) || (dStack_34d0 < auVar3._0_8_)) {
          auVar26._0_8_ = auVar3._0_8_ / dStack_34d0;
          lVar13 = 0;
          auVar26._8_8_ = auVar26._0_8_;
          auVar26._16_8_ = auVar26._0_8_;
          auVar26._24_8_ = auVar26._0_8_;
          puVar19 = param_8;
          do {
            lVar14 = 0;
            do {
              auVar5 = vdivpd_avx(*(undefined1 (*) [32])(puVar19 + lVar14),auVar26);
              *(undefined1 (*) [32])(puVar19 + lVar14) = auVar5;
              lVar14 = lVar14 + 4;
            } while (lVar14 != 0x40);
            lVar13 = lVar13 + 1;
            puVar19 = puVar19 + param_9;
          } while (lVar13 != 0x40);
        }
        if (0.0 < dStack_34c8) {
          lVar13 = 0;
          puVar19 = param_8;
          do {
            lVar14 = 0;
            do {
              pdVar1 = (double *)(puVar19 + lVar14);
              dVar24 = pdVar1[1];
              dVar6 = pdVar1[2];
              dVar7 = pdVar1[3];
              pdVar2 = (double *)(puVar19 + lVar14);
              *pdVar2 = dStack_34c8 * *pdVar1;
              pdVar2[1] = dStack_34c8 * dVar24;
              pdVar2[2] = dStack_34c8 * dVar6;
              pdVar2[3] = dStack_34c8 * dVar7;
              lVar14 = lVar14 + 4;
            } while (lVar14 != 0x40);
            lVar13 = lVar13 + 1;
            puVar19 = puVar19 + param_9;
          } while (lVar13 != 0x40);
        }
        uVar10 = 0;
        av_log(uStack_3508,0x30,&UNK_00599d60);
        if (0 < (int)uStack_3548._4_4_) {
          lVar13 = 0;
          puStack_3550 = param_8;
          do {
            uVar12 = av_channel_layout_channel_from_index(&uStack_3548);
            av_channel_name(auStack_34b8,0x80,uVar12);
            av_log(uVar22,0x30,&UNK_005ab18d,auStack_34b8);
            if (0 < (int)uStack_3528._4_4_) {
              uVar15 = 0;
              do {
                uVar12 = av_channel_layout_channel_from_index(&uStack_3528,uVar15 & 0xffffffff);
                av_channel_name(auStack_34b8,0x80,uVar12);
                av_log(puStack_3550[uVar15],uVar22,0x30,&UNK_005afe2c,auStack_34b8);
                uVar15 = uVar15 + 1;
              } while ((long)uVar15 < (long)(int)uStack_3528._4_4_);
            }
            uVar10 = 0;
            av_log(uVar22,0x30,&UNK_005a22a3);
            puStack_3550 = puStack_3550 + param_9;
            lVar13 = lVar13 + 1;
          } while (lVar13 < (int)uStack_3548._4_4_);
        }
        goto code_r0x004a60e3;
      }
      av_channel_layout_describe(&uStack_3548,auStack_34b8,0x80);
      puVar18 = &UNK_005afdff;
    }
    av_log(uVar22,0x10,puVar18,auStack_34b8);
  }
  uVar10 = 0xffffffea;
code_r0x004a60e3:
  av_channel_layout_uninit(&uStack_3528);
  av_channel_layout_uninit(&uStack_3548);
  return uVar10;
}

