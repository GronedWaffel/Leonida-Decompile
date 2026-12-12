/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint auto_matrix(long param_1)

{
  double *pdVar1;
  double *pdVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined *puVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  ulong uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  double dVar27;
  double dVar28;
  ulong in_XMM15_Qb;
  double dStack_3580;
  double dStack_3558;
  undefined8 *puStack_3550;
  undefined8 uStack_3548;
  long lStack_3540;
  undefined8 uStack_3538;
  undefined8 uStack_3528;
  long lStack_3520;
  undefined8 uStack_3518;
  long lStack_3508;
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
  double dStack_18;
  
  if (*(float *)(param_1 + 0x8c) <= 0.0) {
    iVar9 = av_get_packed_sample_fmt(*(undefined4 *)(param_1 + 0x20));
    dStack_18 = _UNK_005e42f8;
    if ((2 < iVar9) &&
       ((dVar24 = _UNK_005e4480, *(int *)(param_1 + 0xf0) == -1 ||
        (iVar9 = av_get_packed_sample_fmt(), dVar24 = _UNK_005e4480, 2 < iVar9))))
    goto code_r0x004a79c2;
  }
  else {
    dVar24 = (double)*(float *)(param_1 + 0x8c);
code_r0x004a79c2:
    dStack_18 = dVar24;
  }
  puStack_3550 = (undefined8 *)(param_1 + 0x3f68);
  (*(code *)PTR_memset_0058b470)(puStack_3550,0,0x8000);
  dVar24 = (double)*(float *)(param_1 + 0x80);
  uVar10 = *(uint *)(param_1 + 0x90);
  dVar27 = (double)*(float *)(param_1 + 0x7c);
  dVar28 = (double)*(float *)(param_1 + 0x84);
  dStack_34c8 = (double)*(float *)(param_1 + 0x88);
  dStack_34d0 = dStack_18;
  uStack_3528 = 0;
  lStack_3520 = 0;
  uStack_3518 = 0;
  uStack_3538 = 0;
  uStack_3548 = 0;
  lStack_3540 = 0;
  uStack_34c0 = in_XMM15_Qb;
  uVar7 = clean_layout(&uStack_3528,param_1 + 0x40,param_1);
  uVar8 = clean_layout(&uStack_3548,param_1 + 0x58,param_1);
  uVar8 = uVar8 | uVar7;
  if ((int)uVar8 < 0) goto code_r0x004a60e3;
  lStack_3508 = param_1;
  clean_downmix(&uStack_3548,&uStack_3528);
  clean_downmix(&uStack_3528,&uStack_3548);
  lVar12 = av_channel_layout_subset(&uStack_3528,0xffffffffffffffff);
  lVar13 = av_channel_layout_subset(&uStack_3548,0xffffffffffffffff);
  iVar9 = av_channel_layout_check(&uStack_3528);
  if (iVar9 == 0) {
    puVar17 = &UNK_005ad46e;
    lVar19 = lStack_3508;
code_r0x004a609a:
    av_log(lVar19,0x10,puVar17);
  }
  else {
    iVar9 = sane_layout(&uStack_3528,lVar12 != lVar13);
    lVar19 = lStack_3508;
    if (iVar9 == 0) {
      av_channel_layout_describe(&uStack_3528,auStack_34b8,0x80);
      puVar17 = &UNK_005ab161;
    }
    else {
      iVar9 = av_channel_layout_check(&uStack_3548);
      if (iVar9 == 0) {
        puVar17 = &UNK_0058dc37;
        goto code_r0x004a609a;
      }
      iVar9 = sane_layout(&uStack_3548,lVar12 != lVar13);
      if (iVar9 != 0) {
        puVar18 = auStack_34b8;
        uStack_34e8 = (ulong)uVar10;
        (*(code *)PTR_memset_0058b470)(puVar18,0,0x3488);
        uVar14 = av_channel_layout_subset(&uStack_3528,0xffffffffffffffff);
        uStack_34d8 = av_channel_layout_subset(&uStack_3548,0xffffffffffffffff);
        lVar12 = lStack_3540;
        uVar10 = uStack_3528._4_4_;
        if (((int)uStack_3528 == 2) && (0 < (long)(int)uStack_3528._4_4_)) {
          lVar13 = 0;
          puVar20 = puStack_3550;
          do {
            if ((*(int *)(lStack_3520 + lVar13 * 0x20) == 0x200) &&
               (puVar21 = puVar20, uVar23 = (ulong)uStack_3548._4_4_, 0 < (int)uStack_3548._4_4_)) {
              do {
                *puVar21 = 0;
                uVar23 = uVar23 - 1;
                puVar21 = puVar21 + 0x40;
              } while (uVar23 != 0);
            }
            lVar13 = lVar13 + 1;
            puVar20 = puVar20 + 1;
          } while (lVar13 != (int)uStack_3528._4_4_);
        }
        uStack_34e0 = uVar14;
        if (((int)uStack_3548 == 2) && (0 < (long)(int)uStack_3548._4_4_)) {
          uVar14 = (long)(int)uStack_3548._4_4_ << 5;
          uVar23 = 0;
          auStack_34f8._0_8_ = (ulong)uStack_3528._4_4_ << 3;
          puVar20 = puStack_3550;
          uStack_3500 = uVar14;
          do {
            if (*(int *)(lVar12 + uVar23) == 0x200 && 0 < (int)uVar10) {
              (*(code *)PTR_memset_0058b470)(puVar20,0,auStack_34f8._0_8_);
              uVar14 = uStack_3500;
            }
            uVar23 = uVar23 + 0x20;
            puVar20 = puVar20 + 0x40;
          } while (uVar14 != uVar23);
        }
        uVar14 = _UNK_005e4320;
        uVar16 = 0;
        uVar15 = ~uStack_34d8 & uStack_34e0;
        uVar23 = uStack_34d8 & uStack_34e0;
        do {
          if ((uVar23 >> (uVar16 & 0x3f) & 1) != 0) {
            *puVar18 = 0x3ff0000000000000;
          }
          uVar16 = uVar16 + 1;
          puVar18 = puVar18 + 0x2a;
        } while (uVar16 != 0x29);
        uVar10 = (uint)uStack_34d8;
        if ((uVar15 & 4) != 0) {
          if ((~uVar10 & 3) != 0) {
            uVar22 = 0xf8;
            goto code_r0x004a7496;
          }
          dStack_3360 = _UNK_005e4608;
          if ((uStack_34e0 & 3) != 0) {
            dStack_3360 = dVar24;
          }
          dStack_34a8 = dStack_3360 + dStack_34a8;
        }
        if ((uVar15 & 3) != 0) {
          if ((uStack_34d8 & 4) == 0) {
            uVar22 = 0x101;
            goto code_r0x004a7496;
          }
          dStack_3228 = dStack_3228 + _UNK_005e4608;
          uStack_3220 = 0x3fe6a09e667f3bcd;
          if ((uStack_34e0 & 4) != 0) {
            dStack_3218 = dVar24 * _UNK_005e4028;
          }
        }
        uVar7 = (uint)uVar15;
        iVar9 = (int)uStack_34e8;
        if ((uVar7 >> 8 & 1) != 0) {
          if ((uStack_34d8 & 0x10) == 0) {
            if ((uVar10 >> 9 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x11c;
                  goto code_r0x004a7496;
                }
                dStack_31e8 = dVar27 * _UNK_005e4608 + dStack_31e8;
              }
              else if (iVar9 - 1U < 2) {
                if ((uStack_34e0 & 0x210) == 0) {
                  dStack_3478 = dStack_3478 - dVar27;
                  dStack_3330 = dVar27;
                }
                else {
                  dStack_3478 = -(dVar27 * _UNK_005e4608) + dStack_3478;
                  dStack_3330 = dVar27 * _UNK_005e4608;
                }
              }
              else {
                dStack_3478 = dVar27 * _UNK_005e4608 + dStack_3478;
                dStack_3330 = dVar27 * _UNK_005e4608;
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
        if ((uVar15 & 0x10) != 0) {
          if ((uVar10 >> 8 & 1) == 0) {
            if ((uVar10 >> 9 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x13d;
                  goto code_r0x004a7496;
                }
                dStack_3208 = dVar27 * _UNK_005e4608 + dStack_3208;
                dStack_3200 = dVar27 * _UNK_005e4608;
              }
              else if (iVar9 == 2) {
                dStack_3490 = dVar27 * _UNK_005e45a0;
                dStack_3350 = dVar27 * _UNK_005e4608;
                dStack_3498 = -(dVar27 * _UNK_005e4648) + dStack_3498;
                dStack_3348 = dVar27 * _UNK_005e4648 + dStack_3348;
              }
              else if (iVar9 == 1) {
                dStack_3498 = dVar27 * _UNK_005e45a0 + dStack_3498;
                dStack_3490 = dVar27 * _UNK_005e45a0;
                dStack_3350 = dVar27 * _UNK_005e4608;
                dStack_3348 = dVar27 * _UNK_005e4608 + dStack_3348;
              }
              else {
                dStack_3498 = dVar27 + dStack_3498;
                dStack_3348 = dVar27 + dStack_3348;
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
        if ((uVar7 >> 9 & 1) != 0) {
          if ((uStack_34d8 & 0x10) == 0) {
            if ((uVar10 >> 8 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x161;
                  goto code_r0x004a7496;
                }
                dStack_31e0 = dVar27 * _UNK_005e4608;
                dStack_31d8 = dVar27 * _UNK_005e4608 + dStack_31d8;
              }
              else if (iVar9 == 2) {
                dStack_3468 = -(dVar27 * _UNK_005e4608) + dStack_3468;
                dStack_3328 = dVar27 * _UNK_005e4608 + dStack_3328;
                dStack_3470 = dVar27 * _UNK_005e4650;
                dStack_3320 = dVar27 * _UNK_005e4648;
              }
              else {
                dStack_3470 = dVar27;
                dStack_3320 = dVar27;
                if (iVar9 == 1) {
                  dStack_3468 = dVar27 * _UNK_005e45a0 + dStack_3468;
                  dStack_3328 = dVar27 * _UNK_005e4608 + dStack_3328;
                  dStack_3470 = dVar27 * _UNK_005e45a0;
                  dStack_3320 = dVar27 * _UNK_005e4608;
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
        if ((uVar15 & 0x40) != 0) {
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
        if ((uVar7 >> 0xc & 1) != 0) {
          if ((uVar10 >> 0xd & 1) == 0) {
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
              dStack_23a8 = dVar24 * _UNK_005e4028;
            }
          }
        }
        if ((uVar7 >> 0xd & 1) != 0) {
          if ((uVar10 >> 0xc & 1) == 0) {
            if ((uStack_34d8 & 4) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                uVar22 = 0x18d;
                goto code_r0x004a7496;
              }
              dStack_3308 = dVar24 + dStack_3308;
              dStack_3450 = dVar24;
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
        if ((short)uVar15 < 0) {
          if ((uVar10 >> 0x10 & 1) == 0) {
            if ((uVar10 >> 0xc & 1) == 0) {
              if ((uStack_34d8 & 0x10) == 0) {
                if ((uVar10 >> 9 & 1) == 0) {
                  if ((uStack_34d8 & 1) == 0) {
                    if ((uStack_34d8 & 4) == 0) {
                      uVar22 = 0x1a5;
                      goto code_r0x004a7496;
                    }
                    dStack_31b0 = dVar27 * _UNK_005e4608;
                    dStack_31a0 = dStack_31b0;
                  }
                  else {
                    dStack_32e8 = dVar27 + dStack_32e8;
                    dStack_3440 = dVar27;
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
        if ((uVar7 >> 0x10 & 1) != 0) {
          if ((short)uStack_34d8 < 0) {
            uStack_2100 = 0x3fe6a09e667f3bcd;
            uStack_1e70 = 0x3fe6a09e667f3bcd;
          }
          else if ((uStack_34d8 & 0x10) == 0) {
            if ((uVar10 >> 9 & 1) == 0) {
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
        if ((uVar15 >> 0x24 & 1) != 0) {
          if ((~uVar10 & 0x11000) == 0) {
            dStack_2438 = dStack_2438 + _UNK_005e41c8;
            uStack_21a0 = 0x3fea20bd700c2c3e;
            dStack_1f18 = dStack_1f18 + _UNK_005e4040;
            uStack_1f10 = 0x3fe279a74590331c;
          }
          else if ((~uVar10 & 0x9000) == 0) {
            dStack_2438 = _UNK_005e4608 + dStack_2438;
            uStack_21a0 = 0x3fe6a09e667f3bcd;
            uStack_2060 = 0x3fe6a09e667f3bcd;
            dStack_1dc8 = _UNK_005e4608 + dStack_1dc8;
          }
          else if (((uVar10 >> 0xc & 1) == 0) || ((uStack_34d8 & 0x210) == 0)) {
            if ((uVar10 >> 9 & 1) == 0) {
              if ((uStack_34d8 & 1) == 0) {
                if ((uStack_34d8 & 4) == 0) {
                  uVar22 = 0x1e8;
                  goto code_r0x004a7496;
                }
                dStack_3108 = dVar27 * _UNK_005e4608 + dStack_3108;
                dStack_3100 = dVar27 * _UNK_005e4608;
              }
              else {
                dStack_3398 = dVar27 + dStack_3398;
                dStack_3248 = dVar27 + dStack_3248;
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
              if ((uVar10 >> 9 & 1) != 0) {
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
        if ((uVar7 >> 0xb & 1) != 0) {
          if ((~uVar10 & 0x9000) == 0) {
            uStack_2500 = 0x3fe0000000000000;
            uStack_2270 = 0x3fe0000000000000;
            dStack_2128 = _UNK_005e43c8 + dStack_2128;
            dStack_1e98 = _UNK_005e43c8 + dStack_1e98;
          }
          else if ((~uVar10 & 0x11000) == 0) {
            uStack_2500 = 0x3fe279a74590331c;
            uStack_2270 = 0x3fe279a74590331c;
            uStack_1fe0 = 0x3fe279a74590331c;
          }
          else {
            if (((uVar10 >> 0xc & 1) == 0) || ((uStack_34d8 & 0x210) == 0)) {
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
              if ((uVar10 >> 9 & 1) != 0) {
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
        if ((uVar15 >> 0x26 & 1) != 0) {
          if ((uStack_34d8 & 4) == 0) {
            if ((uStack_34d8 & 1) == 0) {
              uVar22 = 0x21f;
              goto code_r0x004a7496;
            }
            dStack_3388 = dVar24 + dStack_3388;
            dStack_3240 = dVar24;
          }
          else {
            dStack_30f8 = dStack_30f8 + _UNK_005e42f8;
          }
        }
        if ((uVar15 >> 0x27 & 1) != 0) {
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
              dStack_2d8 = dVar24 * _UNK_005e4028;
            }
          }
        }
        dVar24 = dStack_3210;
        if (((uVar15 & 8) != 0) && (dVar24 = dVar28, (uStack_34d8 & 4) == 0)) {
          if ((uStack_34d8 & 1) == 0) {
            uVar22 = 0x23b;
            goto code_r0x004a7496;
          }
          dStack_34a0 = dVar28 * _UNK_005e4608;
          dStack_3358 = dVar28 * _UNK_005e4608 + dStack_3358;
          dVar24 = dStack_3210;
        }
        dStack_3210 = dVar24;
        dVar24 = dStack_3110;
        if ((uVar15 >> 0x23 & 1) != 0) {
          if ((uStack_34d8 & 8) == 0) {
            dVar24 = dVar28;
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
              dStack_33a0 = dVar28 * _UNK_005e4608;
              dStack_3258 = dVar28 * _UNK_005e4608 + dStack_3258;
              dVar24 = dStack_3110;
            }
          }
          else {
            dStack_2fc8 = dStack_2fc8 + _UNK_005e4608;
          }
        }
        dStack_3110 = dVar24;
        auStack_34f8 = ZEXT816(0);
        puVar18 = auStack_34b8;
        uVar15 = 0;
        uStack_3500 = uVar23;
        do {
          uVar10 = av_channel_layout_index_from_channel(&uStack_3548);
          if (-1 < (int)uVar10) {
            dStack_3558 = _UNK_005e42f8;
            if ((uVar23 >> (uVar15 & 0x3f) & 1) == 0) {
              dStack_3558 = 0.0;
            }
            if (uVar15 < 0x29) {
              uVar23 = 0;
              dStack_3580 = 0.0;
              do {
                uVar7 = av_channel_layout_index_from_channel(&uStack_3528);
                if (-1 < (int)uVar7) {
                  if (uVar23 < 0x29) {
                    uVar16 = puVar18[uVar23];
                    puStack_3550[(ulong)uVar10 * 0x40 + (ulong)uVar7] = uVar16;
                    dVar24 = (double)(uVar16 & uVar14);
                  }
                  else {
                    dVar24 = 0.0;
                    puStack_3550[(ulong)uVar10 * 0x40 + (ulong)uVar7] = 0;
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
                uVar7 = av_channel_layout_index_from_channel(&uStack_3528);
                if (-1 < (int)uVar7) {
                  dVar24 = dStack_3558;
                  if (uVar15 != uVar23) {
                    dVar24 = 0.0;
                  }
                  puStack_3550[(ulong)uVar10 * 0x40 + (ulong)uVar7] = dVar24;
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
          lVar12 = lStack_3508;
          uVar15 = uVar15 + 1;
          puVar18 = puVar18 + 0x29;
        } while (uVar15 != 0x40);
        auVar6._8_8_ = uStack_34c0;
        auVar6._0_8_ = dStack_34c8;
        auVar25._0_8_ = (double)((ulong)dStack_34c8 ^ _UNK_005e43e0);
        auVar25._8_8_ = uStack_34c0 ^ _UNK_005e43e0;
        auVar3 = vcmpsd_avx(auVar6,auVar25,1);
        auVar3 = vblendvpd_avx(auStack_34f8,auVar25,auVar3);
        if ((dStack_34c8 < auVar25._0_8_) || (dStack_34d0 < auVar3._0_8_)) {
          auVar26._0_8_ = auVar3._0_8_ / dStack_34d0;
          lVar13 = 0;
          auVar26._8_8_ = auVar26._0_8_;
          auVar26._16_8_ = auVar26._0_8_;
          auVar26._24_8_ = auVar26._0_8_;
          puVar18 = puStack_3550;
          do {
            lVar19 = 0;
            do {
              auVar5 = vdivpd_avx(*(undefined1 (*) [32])(puVar18 + lVar19),auVar26);
              *(undefined1 (*) [32])(puVar18 + lVar19) = auVar5;
              lVar19 = lVar19 + 4;
            } while (lVar19 != 0x40);
            lVar13 = lVar13 + 1;
            puVar18 = puVar18 + 0x40;
          } while (lVar13 != 0x40);
        }
        if (0.0 < dStack_34c8) {
          lVar13 = 0;
          puVar18 = puStack_3550;
          do {
            lVar19 = 0;
            do {
              pdVar1 = (double *)(puVar18 + lVar19);
              dVar24 = pdVar1[1];
              dVar27 = pdVar1[2];
              dVar28 = pdVar1[3];
              pdVar2 = (double *)(puVar18 + lVar19);
              *pdVar2 = dStack_34c8 * *pdVar1;
              pdVar2[1] = dStack_34c8 * dVar24;
              pdVar2[2] = dStack_34c8 * dVar27;
              pdVar2[3] = dStack_34c8 * dVar28;
              lVar19 = lVar19 + 4;
            } while (lVar19 != 0x40);
            lVar13 = lVar13 + 1;
            puVar18 = puVar18 + 0x40;
          } while (lVar13 != 0x40);
        }
        uVar8 = 0;
        av_log(lStack_3508,0x30,&UNK_00599d60);
        if (0 < (int)uStack_3548._4_4_) {
          lVar13 = 0;
          do {
            uVar11 = av_channel_layout_channel_from_index(&uStack_3548);
            av_channel_name(auStack_34b8,0x80,uVar11);
            av_log(lVar12,0x30,&UNK_005ab18d,auStack_34b8);
            if (0 < (int)uStack_3528._4_4_) {
              uVar14 = 0;
              do {
                uVar11 = av_channel_layout_channel_from_index(&uStack_3528,uVar14 & 0xffffffff);
                av_channel_name(auStack_34b8,0x80,uVar11);
                av_log(puStack_3550[uVar14],lVar12,0x30,&UNK_005afe2c,auStack_34b8);
                uVar14 = uVar14 + 1;
              } while ((long)uVar14 < (long)(int)uStack_3528._4_4_);
            }
            uVar8 = 0;
            av_log(lVar12,0x30,&UNK_005a22a3);
            puStack_3550 = puStack_3550 + 0x40;
            lVar13 = lVar13 + 1;
          } while (lVar13 < (int)uStack_3548._4_4_);
        }
        goto code_r0x004a60e3;
      }
      av_channel_layout_describe(&uStack_3548,auStack_34b8,0x80);
      puVar17 = &UNK_005afdff;
    }
    av_log(lVar19,0x10,puVar17,auStack_34b8);
  }
  uVar8 = 0xffffffea;
code_r0x004a60e3:
  av_channel_layout_uninit(&uStack_3528);
  av_channel_layout_uninit(&uStack_3548);
  return uVar8;
}

