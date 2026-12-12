/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint avformat_find_stream_info(long param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  byte bVar22;
  undefined *puVar23;
  undefined *puVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  ulong uVar29;
  int *piVar30;
  long lVar31;
  long lVar32;
  bool bVar33;
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  int aiStack_790 [340];
  undefined *puStack_240;
  undefined *puStack_238;
  undefined *puStack_230;
  long lStack_220;
  uint uStack_214;
  long *plStack_210;
  undefined8 uStack_208;
  long lStack_200;
  long lStack_1f8;
  ulong uStack_1f0;
  ulong uStack_1e8;
  undefined *puStack_1e0;
  long lStack_1d8;
  ulong uStack_1d0;
  undefined8 uStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  undefined8 uStack_1b0;
  undefined *puStack_1a8;
  undefined *puStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  long lStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lStack_1f8 = *(long *)(param_1 + 0x210);
  puStack_230 = &UNK_001807c6;
  plStack_210 = param_2;
  uStack_1b0 = avio_seek(*(undefined8 *)(param_1 + 0x20),0,1);
  uStack_1f0 = (ulong)*(uint *)(param_1 + 0x2c);
  puVar24 = *(undefined **)(param_1 + 0x90);
  lStack_200 = *(long *)(param_1 + 0x88);
  puStack_230 = &UNK_00180800;
  av_opt_set_int(param_1,&UNK_005ab7d7,1,1);
  puStack_1a8 = puVar24;
  puStack_1e0 = puVar24;
  if (puVar24 == (undefined *)0x0) {
    uVar10 = **(undefined8 **)(param_1 + 8);
    puStack_230 = &UNK_00180824;
    iVar5 = (*(code *)PTR_strcmp_0058b4c0)(uVar10,&UNK_0059ee16);
    puVar24 = PTR_strcmp_0058b4c0;
    if (iVar5 != 0) {
      puStack_230 = &UNK_0018083b;
      iVar5 = (*(code *)PTR_strcmp_0058b4c0)(uVar10,&UNK_005a9470);
      puStack_1a8 = (undefined *)0x55d4a80;
      puStack_1e0 = &UNK_004c4b40;
      if (iVar5 != 0) {
        puStack_1a8 = &UNK_004c4b40;
      }
      puStack_230 = &UNK_00180862;
      iVar5 = (*(code *)puVar24)(uVar10,&UNK_005a4801);
      puVar24 = (undefined *)0x1c9c380;
      if (iVar5 != 0) goto code_r0x00180880;
    }
    puStack_1a8 = &UNK_006acfc0;
    puVar24 = (undefined *)0x1c9c380;
    puStack_1e0 = &UNK_004c4b40;
  }
code_r0x00180880:
  lVar32 = *(long *)(param_1 + 0x20);
  puStack_1a0 = puVar24;
  if (lVar32 != 0) {
    puStack_230 = &UNK_001808a9;
    uVar10 = avio_seek(lVar32,0,1);
    puStack_238 = (undefined *)(ulong)*(uint *)(param_1 + 0x2c);
    puStack_240 = &UNK_001808db;
    av_log(param_1,0x30,&UNK_0059baa2,uVar10,*(undefined8 *)(lVar32 + 0xf0));
  }
  lStack_220 = param_1;
  if (*(int *)(param_1 + 0x2c) != 0) {
    puVar24 = (undefined *)0x0;
    plVar15 = plStack_210;
    do {
      lVar13 = lStack_220;
      lStack_178 = 0;
      lVar32 = *(long *)(*(long *)(lStack_220 + 0x30) + (long)puVar24 * 8);
      lVar31 = *(long *)(lVar32 + 0xf8);
      if (((*(long *)(lVar32 + 0x330) == 0) && ((*(byte *)(lStack_220 + 0x80) & 0x20) == 0)) &&
         (*(int *)(lVar32 + 0x160) < 1)) {
        puStack_230 = &UNK_00180ab0;
        lVar17 = av_parser_init(*(undefined4 *)(*(long *)(lVar32 + 0x10) + 4));
        *(long *)(lVar32 + 0x330) = lVar17;
        iVar5 = *(int *)(lVar32 + 0x328);
        if (lVar17 == 0) {
          if (iVar5 != 0) {
            puStack_230 = &UNK_00180af2;
            uVar10 = avcodec_get_name(*(undefined4 *)(*(long *)(lVar32 + 0x10) + 4));
            puStack_230 = &UNK_00180b0c;
            av_log(lVar13,0x28,&UNK_005a5e1d,uVar10);
          }
        }
        else if (iVar5 == 5) {
          *(byte *)(lVar17 + 0xb9) = *(byte *)(lVar17 + 0xb9) | 0x10;
        }
        else if (iVar5 == 2) {
          *(byte *)(lVar17 + 0xb8) = *(byte *)(lVar17 + 0xb8) | 1;
        }
      }
      puStack_230 = &UNK_0018096d;
      uVar6 = avcodec_parameters_to_context(lVar31,*(undefined8 *)(lVar32 + 0x10));
      if ((int)uVar6 < 0) {
        uStack_1e8 = 0;
        iVar5 = *(int *)(lVar13 + 0x2c);
        lVar32 = lStack_220;
        goto joined_r0x00180c20;
      }
      if (*(int *)(lVar32 + 0x160) < 1) {
        *(undefined4 *)(lVar32 + 0x100) = 1;
      }
      puStack_230 = &UNK_001809a1;
      uStack_1e8 = lVar31;
      uStack_208 = find_probe_decoder(lVar13,lVar32,*(undefined4 *)(*(long *)(lVar32 + 0x10) + 4));
      plVar19 = plVar15;
      if (plStack_210 == (long *)0x0) {
        plVar19 = &lStack_178;
      }
      puStack_230 = &UNK_001809d8;
      av_dict_set(plVar19,&UNK_005939e4,&UNK_0059ecad,0);
      puStack_230 = &UNK_001809ee;
      av_dict_set(plVar19,&UNK_0058f74b,&UNK_005a5e5e);
      if (*(long *)(lVar13 + 0x150) != 0) {
        puStack_230 = &UNK_00180a09;
        av_dict_set(plVar19,&UNK_0058e333);
      }
      puStack_230 = &UNK_00180a13;
      iVar5 = has_codec_parameters(lVar32,0);
      if ((((iVar5 == 0) && (*(int *)(lVar32 + 0x160) < 1)) || (**(int **)(lVar32 + 0x10) == 3)) &&
         ((uStack_208 != 0 && (*(long *)(uStack_1e8 + 0x10) == 0)))) {
        puStack_230 = &UNK_00180a58;
        iVar5 = avcodec_open2(uStack_1e8,uStack_208,plVar19);
        if (iVar5 < 0) {
          puStack_230 = &UNK_00180a80;
          av_log(lStack_220,0x18,&UNK_005a2575);
        }
      }
      if (plStack_210 == (long *)0x0) {
        puStack_230 = &UNK_00180a9e;
        av_dict_free(&lStack_178);
      }
      puVar24 = puVar24 + 1;
      plVar15 = plVar15 + 1;
    } while (puVar24 < (undefined *)(ulong)*(uint *)(lStack_220 + 0x2c));
  }
  lVar31 = lStack_220;
  lVar32 = lStack_220 + 0xd8;
  puStack_230 = &UNK_00180b2d;
  iVar5 = ff_check_interrupt(lVar32);
  uStack_1e8 = 0;
  if (iVar5 == 0) {
    lStack_1b8 = lVar31 + 0x1f0;
    uStack_1e8 = 0;
    uStack_208 = 0;
    lStack_1c0 = lVar32;
    do {
      puStack_230 = &UNK_00180cf7;
      uVar6 = update_stream_avctx(lVar31);
      if ((int)uVar6 < 0) {
code_r0x00181e1e:
        puStack_230 = &UNK_00181e2b;
        av_packet_unref(lStack_1f8);
        iVar5 = *(int *)(lVar31 + 0x2c);
        lVar32 = lStack_220;
        goto joined_r0x00180c20;
      }
      if (*(int *)(lVar31 + 0x2c) == 0) {
        uVar25 = 0;
      }
      else {
        uVar25 = 0;
        do {
          lVar13 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
          puStack_230 = &UNK_00180d31;
          iVar5 = has_codec_parameters(lVar13,0);
          if (iVar5 == 0) break;
          uVar10 = *(undefined8 *)(lVar13 + 0x20);
          iVar5 = (int)((ulong)uVar10 >> 0x20);
          iVar28 = 0x14;
          if (_UNK_005e4790 < (double)(int)uVar10 / (double)iVar5) {
            iVar28 = 0x28;
          }
          puVar24 = *(undefined **)(lVar13 + 0xf8);
          if (*(int *)(puVar24 + 100) == 0) {
            if ((*(byte *)(lStack_220 + 0x28) & 1) == 0) {
              if (**(int **)(lVar13 + 0x10) == 1) {
                iVar5 = 1;
                uVar10 = 0;
              }
              iVar7 = (int)uVar10;
            }
            else {
              iVar5 = 1;
              iVar7 = 0;
            }
          }
          else {
            puStack_230 = &UNK_00180d98;
            uVar10 = av_mul_q(*(undefined8 *)(puVar24 + 100));
            iVar7 = (int)((ulong)uVar10 >> 0x20);
            iVar5 = (int)uVar10;
          }
          lVar31 = lStack_220;
          lVar17 = (long)iVar5;
          lVar16 = (long)iVar7 * 0x65;
          if (((lVar16 - lVar17 == 0 || lVar16 < lVar17) || (lVar17 < (long)iVar7 * 5)) ||
             (*(int *)(puVar24 + 0x1c) == 0x7634706d)) {
code_r0x00180e0e:
            iVar7 = iVar28;
          }
          else {
            iVar5 = *(int *)(puVar24 + 0x18);
            iVar7 = 0;
            if (iVar5 < 0x61) {
              if ((iVar5 == 2) || (iVar5 == 0x1b)) goto code_r0x00180e0e;
            }
            else if ((iVar5 == 0xac) || (iVar5 == 0x61)) goto code_r0x00180e0e;
          }
          if (-1 < *(int *)(lStack_220 + 0xd0)) {
            iVar7 = *(int *)(lStack_220 + 0xd0);
          }
          if ((*(byte *)(lVar13 + 0x41) & 4) != 0) {
            iVar7 = 0;
          }
          lVar17 = *(long *)(lVar13 + 0x138);
          if ((*(byte *)(*(long *)(lStack_220 + 8) + 0x10) & 0x80) == 0) {
            iVar5 = *(int *)(lVar17 + 0x10);
            if (*(int *)(lVar13 + 0xcc) == 0) goto code_r0x00180e72;
code_r0x00180e6b:
            if (*(int *)(lVar13 + 0x58) == 0) goto code_r0x00180e72;
          }
          else {
            iVar5 = (int)((ulong)(*(long *)(lVar17 + 0x30) - (*(long *)(lVar17 + 0x30) >> 0x3f)) >>
                         1);
            if (*(int *)(lVar13 + 0xcc) != 0) goto code_r0x00180e6b;
code_r0x00180e72:
            if ((**(int **)(lVar13 + 0x10) == 0) && (iVar5 < iVar7)) break;
          }
          if ((*(int *)(lVar17 + 0x38) != 0) && ((iVar5 < 2 && (*(int *)(puVar24 + 0xac) == 0))))
          break;
          if ((*(long *)(puVar24 + 0x48) == 0) &&
             ((*(int *)(lVar13 + 0x110) == 0 || (*(long *)(lVar13 + 0x108) != 0)))) {
            puStack_230 = &UNK_00180f21;
            lVar17 = av_bsf_get_by_name(&UNK_0059a7d8);
            if ((lVar17 != 0) &&
               ((piVar30 = *(int **)(lVar17 + 8), piVar30 != (int *)0x0 &&
                (iVar5 = *piVar30, iVar5 != 0)))) {
              do {
                piVar30 = piVar30 + 1;
                if (iVar5 == *(int *)(*(long *)(lVar13 + 0x10) + 4)) goto code_r0x00180fc3;
                iVar5 = *piVar30;
              } while (iVar5 != 0);
            }
          }
          if ((*(long *)(lVar13 + 0x348) == -0x8000000000000000) &&
             (((*(byte *)(*(long *)(lVar31 + 8) + 0x10) & 0x80) == 0 ||
              (*(int *)(lVar13 + 0x328) == 5)))) {
            iVar5 = 1;
            if ((*(byte *)(lVar13 + 0x41) & 4) == 0) {
              iVar5 = *(int *)(lVar31 + 0x100);
            }
            if ((*(int *)(lVar13 + 0x340) < iVar5) && (**(uint **)(lVar13 + 0x10) < 2)) break;
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(uint *)(lVar31 + 0x2c));
      }
code_r0x00180fc3:
      puVar24 = (undefined *)CONCAT71((int7)((ulong)puVar24 >> 8),1);
      if (((int)uVar25 == *(int *)(lVar31 + 0x2c)) && (*(int *)(lVar31 + 0x228) == 0)) {
        if ((*(byte *)(lVar31 + 0x28) & 1) == 0) {
          puStack_230 = &UNK_00182ddc;
          av_log(lVar31,0x30,&UNK_0059a7a2);
          uStack_214 = (uint)uStack_1e8;
          goto code_r0x001814ff;
        }
        puVar24 = (undefined *)0x0;
      }
      if (lStack_200 <= (long)uStack_208) {
        puStack_230 = &UNK_00181e5b;
        av_log(lVar31,0x30,&UNK_0058e343,lStack_200);
        lVar32 = lStack_220;
        puVar24 = PTR_strcmp_0058b4c0;
        uVar26 = *(uint *)(lVar31 + 0x2c);
        uVar6 = (uint)uStack_1e8;
        lVar13 = lStack_220;
        if (uVar26 != 0) {
          uVar25 = 0;
          do {
            lVar31 = *(long *)(*(long *)(lStack_220 + 0x30) + uVar25 * 8);
            if (((*(int *)(lVar31 + 0xcc) == 0) && (*(int *)(*(long *)(lVar31 + 0x138) + 0x10) < 2))
               && (**(int **)(lVar31 + 0x10) == 0)) {
              puStack_230 = &UNK_00181edb;
              iVar5 = (*(code *)puVar24)(**(undefined8 **)(lStack_220 + 8),&UNK_00594b11);
              if (iVar5 != 0) {
                puStack_230 = &UNK_00181ef5;
                av_log(lVar32,0x18,&UNK_0059ee35,uVar25 & 0xffffffff);
                uVar26 = *(uint *)(lVar32 + 0x2c);
              }
            }
            uVar25 = uVar25 + 1;
          } while (uVar25 < uVar26);
          uVar6 = (uint)uStack_1e8;
          lVar13 = lStack_220;
        }
        goto joined_r0x00181f49;
      }
      puStack_230 = &UNK_00180ffd;
      uVar6 = read_frame_internal(lVar31);
      if (uVar6 != 0xffffffdd) {
        lVar13 = lVar31;
        if ((int)uVar6 < 0) {
          if (*(int *)(lVar31 + 0x2c) != 0) {
            uVar25 = 0;
            plVar15 = plStack_210;
            uStack_214 = uVar6;
            do {
              lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
              lVar17 = *(long *)(lVar32 + 0xf8);
              puStack_230 = &UNK_0018201d;
              iVar5 = has_codec_parameters(lVar32,0);
              if (iVar5 == 0) {
                puStack_230 = &UNK_00182063;
                lVar16 = find_probe_decoder(lVar31,lVar32,
                                            *(undefined4 *)(*(long *)(lVar32 + 0x10) + 4));
                if ((lVar16 != 0) && (*(long *)(lVar17 + 0x10) == 0)) {
                  lStack_178 = 0;
                  if (*(long *)(lVar31 + 0x150) != 0) {
                    puStack_230 = &UNK_001820a9;
                    av_dict_set(&lStack_178,&UNK_0058e333,*(long *)(lVar31 + 0x150),0);
                  }
                  plVar19 = &lStack_178;
                  if (uVar25 < uStack_1f0) {
                    plVar19 = plVar15;
                  }
                  if (plStack_210 == (long *)0x0) {
                    plVar19 = &lStack_178;
                  }
                  puStack_230 = &UNK_001820d3;
                  iVar5 = avcodec_open2(lVar17,lVar16,plVar19);
                  if (iVar5 < 0) {
                    puStack_230 = &UNK_001820f5;
                    av_log(lVar31,0x18,&UNK_005a2575);
                  }
                  puStack_230 = &UNK_00182103;
                  av_dict_free(&lStack_178);
                }
              }
              if (*(long *)(lVar31 + 0x1f0) != 0) {
                puStack_230 = &UNK_00182033;
                iVar5 = has_decode_delay_been_guessed(lVar32);
                if (iVar5 == 0) {
                  puStack_230 = &UNK_00182049;
                  update_dts_from_pts(lVar31,uVar25 & 0xffffffff,*(undefined8 *)(lVar31 + 0x1f0));
                }
              }
              uVar25 = uVar25 + 1;
              plVar15 = plVar15 + 1;
              uVar6 = uStack_214;
            } while (uVar25 < *(uint *)(lVar31 + 0x2c));
          }
          goto joined_r0x00181f49;
        }
        lVar13 = lStack_1f8;
        if ((*(byte *)(lVar31 + 0x80) & 0x40) == 0) {
          puStack_230 = &UNK_00181030;
          uVar6 = ff_packet_list_put(lStack_1b8,lStack_1f8,0,0);
          if ((int)uVar6 < 0) goto code_r0x00181e1e;
          lVar13 = *(long *)(lVar31 + 0x1f8) + 8;
        }
        lVar17 = *(long *)(*(long *)(lVar31 + 0x30) + (long)*(int *)(lVar13 + 0x24) * 8);
        if ((*(byte *)(lVar17 + 0x41) & 4) == 0) {
          uStack_208 = uStack_208 + (long)*(int *)(lVar13 + 0x20);
        }
        uStack_1d0 = *(ulong *)(lVar17 + 0xf8);
        if (*(int *)(lVar17 + 0x100) == 0) {
          puStack_230 = &UNK_00181092;
          uVar6 = avcodec_parameters_to_context(uStack_1d0,*(undefined8 *)(lVar17 + 0x10));
          if ((int)uVar6 < 0) goto code_r0x00181e1e;
          *(undefined4 *)(lVar17 + 0x100) = 1;
        }
        lStack_1d8 = CONCAT44(lStack_1d8._4_4_,(int)puVar24);
        puStack_230 = *(undefined **)(lVar13 + 0x10);
        uVar26 = *(uint *)(lVar17 + 0x340);
        puVar24 = (undefined *)(ulong)uVar26;
        if (puStack_230 == (undefined *)0x8000000000000000) {
          uVar10 = 0x8000000000000000;
          if ((int)uVar26 < 2) goto code_r0x00181340;
code_r0x001811f7:
          uStack_214 = uVar6;
          uStack_1c8 = uVar10;
          if (*(int *)(lVar17 + 0x24) < 1) {
            uVar25 = 0;
            iVar5 = *(int *)(lVar17 + 0x58);
          }
          else {
            puStack_230 = &UNK_0018122d;
            uVar25 = av_rescale_q(*(undefined8 *)(*(long *)(lVar17 + 0x138) + 0x28),
                                  *(undefined8 *)(lVar17 + 0x20),0xf424000000001);
            iVar5 = *(int *)(lVar17 + 0x58);
          }
          if (0 < iVar5) {
            puStack_230 = &UNK_00181252;
            uVar11 = av_rescale_q(puVar24,*(ulong *)(lVar17 + 0x58) >> 0x20 |
                                          *(ulong *)(lVar17 + 0x58) << 0x20,0xf424000000001);
            if ((long)uVar25 <= (long)uVar11) {
              uVar25 = uVar11;
            }
          }
          if (uVar25 == 0) {
            if (0x1e < (uint)puVar24) {
              lVar32 = *(long *)(*(long *)(lVar17 + 0x138) + 0x48);
              if ((lVar32 != -0x8000000000000000) &&
                 (lVar16 = *(long *)(*(long *)(lVar17 + 0x138) + 0x58),
                 lVar16 != -0x8000000000000000)) {
                lVar21 = 0x7fffffffffffffff;
                if (-1 < lVar16 - lVar32) {
                  lVar21 = -0x8000000000000000;
                }
                if (!SBORROW8(lVar16,lVar32)) {
                  lVar21 = lVar16 - lVar32;
                }
                puStack_230 = &UNK_001814cc;
                uVar25 = av_rescale_q(lVar21,*(undefined8 *)(lVar17 + 0x20),0xf424000000001);
                uVar25 = ~((long)uVar25 >> 0x3f) & uVar25;
                goto joined_r0x00181277;
              }
            }
            uVar25 = 0;
            if ((char)lStack_1d8 == '\0') goto code_r0x001812dc;
code_r0x00181279:
            puVar23 = puStack_1a8;
            if (*(int *)(uStack_1d0 + 0xc) == 3) {
              puVar23 = puStack_1a0;
            }
            if ((long)puVar23 <= (long)uVar25) goto code_r0x00182dea;
          }
          else {
joined_r0x00181277:
            if ((char)lStack_1d8 != '\0') goto code_r0x00181279;
code_r0x001812dc:
            puVar23 = puStack_1e0;
            if ((long)puStack_1e0 <= (long)uVar25) {
code_r0x00182dea:
              puStack_230 = &UNK_00182e08;
              av_log(lVar31,0x28,&UNK_005aca15,puVar23,uVar25);
              uVar6 = uStack_214;
              lVar13 = lStack_220;
              if ((*(byte *)(lVar31 + 0x80) & 0x40) != 0) {
                puStack_230 = &UNK_00182e25;
                av_packet_unref(lStack_1f8);
                uVar6 = uStack_214;
                lVar13 = lVar31;
              }
              goto joined_r0x00181f49;
            }
          }
          uVar25 = *(ulong *)(lVar13 + 0x40);
          lVar32 = lStack_1c0;
          if ((long)uVar25 < 1) goto code_r0x00181340;
          lVar16 = *(long *)(lVar17 + 0x138);
          uVar11 = *(ulong *)(lVar16 + 0x28);
          if (~uVar11 + 0x8000000000000000 <= uVar25) goto code_r0x00181340;
          if (*(long *)(lVar17 + 0x358) == 0) {
            bVar22 = 0;
            if (*(int *)(uStack_1d0 + 0xc) == 3) goto code_r0x001813a4;
code_r0x001813b1:
            uVar20 = uVar11 + uVar25;
          }
          else {
            bVar22 = (*(byte *)(*(long *)(lVar17 + 0x358) + 0x18) & 0x10) >> 4;
            if (*(int *)(uStack_1d0 + 0xc) != 3) goto code_r0x001813b1;
code_r0x001813a4:
            lVar21 = *(long *)(lVar13 + 8);
            if ((((lVar21 == -0x8000000000000000) ||
                 (lVar1 = *(long *)(lVar17 + 0x28), lVar1 == -0x8000000000000000)) ||
                (uVar29 = lVar21 - lVar1, lVar21 < lVar1)) || (0x7ffffffffffffffe < uVar29))
            goto code_r0x001813b1;
            uVar20 = uVar11 + uVar25;
            if ((long)uVar29 < (long)(uVar11 + uVar25)) {
              uVar20 = uVar29;
            }
          }
          *(ulong *)(lVar16 + 0x28) = uVar20;
          lVar21 = 2;
          if ((*(long *)(lVar17 + 0x330) != 0) && ((*(int *)(lVar17 + 0x328) != 0 & bVar22) == 1)) {
            lVar21 = (long)*(int *)(*(long *)(lVar17 + 0x330) + 0x2c) + 1;
          }
          *(long *)(lVar16 + 0x30) = *(long *)(lVar16 + 0x30) + lVar21;
          iVar5 = **(int **)(lVar17 + 0x10);
        }
        else {
          if (1 < (int)uVar26) {
            lVar21 = *(long *)(lVar17 + 0x138);
            lVar16 = *(long *)(lVar21 + 0x58);
            if ((lVar16 == -0x8000000000000000) || (lVar16 < (long)puStack_230)) {
              if (lVar16 != -0x8000000000000000) {
                iVar5 = *(int *)(lVar21 + 0x60);
                uVar26 = iVar5 - *(int *)(lVar21 + 0x50);
                if (uVar26 != 0 && *(int *)(lVar21 + 0x50) <= iVar5) {
                  puStack_230 = *(undefined **)(lVar13 + 0x10);
                  uVar25 = lVar16 - *(long *)(lVar21 + 0x48);
                  if (uVar25 >> 0x20 == 0) {
                    uVar25 = uVar25 & 0xffffffff;
                  }
                  uStack_214 = uVar6;
                  if (uVar25 / uVar26 < (ulong)((long)puStack_230 - lVar16) / 1000) {
                    uVar8 = *(undefined4 *)(lVar17 + 8);
                    puStack_238 = (undefined *)(ulong)*(uint *)(lVar17 + 0x340);
                    uVar10 = 0x18;
                    puVar23 = &UNK_00595c6d;
                    goto code_r0x00181120;
                  }
                }
              }
            }
            else {
              iVar5 = *(int *)(lVar21 + 0x60);
              uVar8 = *(undefined4 *)(lVar17 + 8);
              uVar10 = 0x30;
              puVar23 = &UNK_0058f752;
              puStack_238 = puVar24;
code_r0x00181120:
              puStack_240 = &UNK_00181126;
              uStack_214 = uVar6;
              av_log(lVar31,uVar10,puVar23,uVar8,iVar5);
              lVar21 = *(long *)(lVar17 + 0x138);
              *(undefined8 *)(lVar21 + 0x58) = 0x8000000000000000;
              *(undefined8 *)(lVar21 + 0x48) = 0x8000000000000000;
              uVar6 = uStack_214;
            }
            uVar10 = *(undefined8 *)(lVar13 + 0x10);
            uVar26 = *(uint *)(lVar17 + 0x340);
            puVar24 = (undefined *)(ulong)uVar26;
            if (*(long *)(lVar21 + 0x48) == -0x8000000000000000) {
              *(undefined8 *)(lVar21 + 0x48) = uVar10;
              *(uint *)(lVar21 + 0x50) = uVar26;
            }
            *(undefined8 *)(lVar21 + 0x58) = uVar10;
            *(uint *)(lVar21 + 0x60) = uVar26;
            if (1 < (int)uVar26) goto code_r0x001811f7;
          }
code_r0x00181340:
          iVar5 = **(int **)(lVar17 + 0x10);
        }
        if (iVar5 == 0) {
          puStack_230 = &UNK_00181359;
          ff_rfps_add_frame();
          if (((*(long *)(lVar13 + 8) != -0x8000000000000000) &&
              (*(long *)(lVar13 + 0x10) != -0x8000000000000000)) &&
             (*(long *)(lVar13 + 0x10) != *(long *)(lVar13 + 8))) {
            *(undefined4 *)(*(long *)(lVar17 + 0x138) + 0x38) = 1;
          }
        }
        if (*(long *)(*(long *)(lVar17 + 0xf8) + 0x48) == 0) {
          puStack_230 = &UNK_00181421;
          uVar6 = extract_extradata(*(undefined8 *)(lVar31 + 0x208),lVar17,lVar13);
          if ((int)uVar6 < 0) goto code_r0x00181e1e;
        }
        puStack_230 = &UNK_00181458;
        try_decode_frame(lVar31,lVar17,lVar13);
        if ((*(byte *)(lVar31 + 0x80) & 0x40) != 0) {
          puStack_230 = &UNK_00181470;
          av_packet_unref(lStack_1f8);
        }
        *(int *)(lVar17 + 0x340) = *(int *)(lVar17 + 0x340) + 1;
        uStack_1e8 = (ulong)((int)uStack_1e8 + 1);
      }
      puStack_230 = &UNK_00180ce7;
      iVar5 = ff_check_interrupt(lVar32);
    } while (iVar5 == 0);
  }
  puStack_230 = &UNK_00180b55;
  av_log(lVar31,0x30,&UNK_005a2591);
  uStack_214 = 0xabb6a7bb;
  uVar6 = uStack_214;
  lVar13 = lVar31;
joined_r0x00181f49:
  lVar31 = lVar13;
  uStack_214 = uVar6;
  if (0 < lStack_200) {
    uVar10 = *(undefined8 *)(lVar31 + 0x210);
    puStack_230 = &UNK_00180b79;
    av_packet_unref(uVar10);
    if (*(int *)(lVar31 + 0x2c) != 0) {
      uVar25 = 0;
      plVar15 = plStack_210;
      do {
        lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
        if (*(int *)(*(long *)(lVar32 + 0x138) + 0x3c) == 1) {
          plVar19 = (long *)0x0;
          if (uVar25 < uStack_1f0) {
            plVar19 = plVar15;
          }
          if (plStack_210 == (long *)0x0) {
            plVar19 = (long *)0x0;
          }
          puStack_230 = &UNK_00180bf2;
          iVar5 = try_decode_frame(lVar31,lVar32,uVar10,plVar19);
          if (iVar5 < 0) {
            puStack_230 = &UNK_00180c0e;
            av_log(lVar31,0x20,&UNK_00595cbd,*(undefined4 *)(lVar32 + 8));
          }
        }
        uVar25 = uVar25 + 1;
        plVar15 = plVar15 + 1;
      } while (uVar25 < *(uint *)(lVar31 + 0x2c));
    }
  }
code_r0x001814ff:
  puStack_230 = &UNK_00181507;
  ff_rfps_calculate(lVar31);
  if (*(int *)(lVar31 + 0x2c) != 0) {
    uVar25 = 0;
    do {
      lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
      lVar13 = *(long *)(lVar32 + 0xf8);
      if (*(int *)(lVar13 + 0xc) == 1) {
        if (*(int *)(lVar13 + 0x288) == 0) {
          puStack_230 = &UNK_00181694;
          uVar8 = av_get_bits_per_sample(*(undefined4 *)(lVar13 + 0x18));
          *(undefined4 *)(lVar13 + 0x288) = uVar8;
        }
        switch(*(undefined4 *)(lVar13 + 0x184)) {
        case 1:
          *(undefined4 *)(lVar32 + 0x40) = 0x200;
          break;
        case 2:
          *(undefined4 *)(lVar32 + 0x40) = 0x100;
          break;
        case 3:
          *(undefined4 *)(lVar32 + 0x40) = 0x80;
          break;
        case 5:
          *(undefined4 *)(lVar32 + 0x40) = 8;
          break;
        case 8:
          *(undefined4 *)(lVar32 + 0x40) = 0x20;
        }
      }
      else if (*(int *)(lVar13 + 0xc) == 0) {
        if (((*(int *)(lVar13 + 0x18) == 0xd) && (*(int *)(lVar13 + 0x1c) == 0)) &&
           (*(int *)(lVar13 + 0x288) == 0)) {
          puStack_230 = &UNK_00181584;
          uVar8 = avcodec_pix_fmt_to_codec_tag(*(undefined4 *)(lVar13 + 0x88));
          puStack_230 = &UNK_00181591;
          iVar5 = avpriv_pix_fmt_find(0,uVar8);
          if (iVar5 == *(int *)(lVar13 + 0x88)) {
            *(undefined4 *)(lVar13 + 0x1c) = uVar8;
          }
        }
        lVar17 = *(long *)(*(long *)(lVar32 + 0x138) + 0x30);
        lVar16 = lVar31;
        if (((lVar17 == 0) || (*(int *)(lVar32 + 0x58) != 0)) ||
           (lVar21 = *(long *)(*(long *)(lVar32 + 0x138) + 0x28), lVar21 == 0)) {
code_r0x001815bb:
          if (*(int *)(lVar32 + 0xcc) == 0) {
            uVar10 = 0x100000001;
            if ((*(long *)(lVar32 + 0x358) != 0) &&
               (uVar10 = 0x100000002, (*(byte *)(*(long *)(lVar32 + 0x358) + 0x18) & 0x10) == 0)) {
              uVar10 = 0x100000001;
            }
            puStack_230 = &UNK_001815ee;
            uVar11 = av_mul_q(*(undefined8 *)(lVar13 + 100),uVar10);
            if ((uint)uVar11 == 0 || uVar11 >> 0x20 == 0) {
              uVar29 = (ulong)*(uint *)(lVar32 + 0x20);
              uVar6 = *(uint *)(lVar32 + 0x24);
code_r0x001818cf:
              *(uint *)(lVar32 + 0xcc) = uVar6;
              *(int *)(lVar32 + 0xd0) = (int)uVar29;
            }
            else {
              uVar29 = *(ulong *)(lVar32 + 0x20);
              iVar28 = (int)(uVar11 >> 0x20);
              iVar5 = (int)uVar29;
              uVar6 = (uint)(uVar29 >> 0x20);
              lVar31 = (long)iVar5 * ((long)(uVar11 >> 0x20 | uVar11 << 0x20) >> 0x20) -
                       (long)iVar28 * ((long)uVar29 >> 0x20);
              if (lVar31 == 0) {
                if (((((uVar11 & 0xffffffff) == 0) || (uVar29 >> 0x20 == 0)) && (iVar28 != 0)) &&
                   (iVar5 != 0)) {
                  uVar26 = (iVar5 >> 0x1f) - (iVar28 >> 0x1f);
                  goto joined_r0x001818cd;
                }
              }
              else {
                uVar26 = (int)((int)((uint)uVar11 ^ uVar6) >> 0x1f ^ (uint)((ulong)lVar31 >> 0x20))
                         >> 0x1f | 1;
joined_r0x001818cd:
                if (0 < (int)uVar26) goto code_r0x001818cf;
              }
              *(ulong *)(lVar32 + 0xcc) = uVar11;
            }
          }
          *(undefined8 *)(*(long *)(lVar32 + 0x10) + 0x58) = *(undefined8 *)(lVar13 + 100);
          lVar31 = lVar16;
          if ((*(int *)(lVar32 + 0x2e4) != 0) && (*(int *)(lVar32 + 0x2e8) != 0)) {
            puStack_230 = &UNK_00181934;
            uVar10 = av_mul_q(*(undefined8 *)(lVar32 + 0x2e4),
                              CONCAT44(*(undefined4 *)(lVar13 + 0x70),*(undefined4 *)(lVar13 + 0x74)
                                      ));
            *(undefined8 *)(lVar32 + 0x48) = uVar10;
          }
        }
        else if (lVar21 < SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x7fffffffffffffff)) /
                                 SEXT816((long)*(int *)(lVar32 + 0x20)),0) / 2) {
          if ((-1 < lVar21) &&
             (lVar17 < SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x7fffffffffffffff)) /
                              SEXT816((long)*(int *)(lVar32 + 0x24)),0))) {
            iVar5 = *(int *)(lVar13 + 100);
            iVar28 = *(int *)(lVar13 + 0x68);
            puStack_230 = &UNK_0018174f;
            av_reduce(lVar32 + 0x58,lVar32 + 0x5c,lVar17 * *(int *)(lVar32 + 0x24),
                      lVar21 * *(int *)(lVar32 + 0x20) * 2,60000);
            lVar16 = lStack_220;
            dVar34 = (double)(int)*(undefined8 *)(lVar32 + 0x58) /
                     (double)(int)((ulong)*(undefined8 *)(lVar32 + 0x58) >> 0x20);
            if (((*(byte *)(*(long *)(lVar31 + 8) + 0x40) & 2) == 0) ||
               ((iVar5 < 1 || (iVar28 < 1)))) {
              auVar37 = ZEXT864(_UNK_005e40b8);
              iVar7 = 0;
              iVar5 = 0x3e9;
              uVar11 = 0;
              do {
                iVar28 = iVar5;
                if (0x167 < uVar11) {
                  if (uVar11 < 0x186) {
                    iVar28 = (int)uVar11 * 0x2eec + -0x3c4d4c;
                  }
                  else if (uVar11 < 0x189) {
                    lStack_178 = 0x7800000050;
                    uStack_170 = CONCAT44(uStack_170._4_4_,0xf0);
                    iVar28 = aiStack_790[uVar11] * 0x2eec;
                  }
                  else {
                    iVar28 = *(int *)(P256_R2 + uVar11 * 4 + 0x14) * 12000;
                  }
                }
                auVar36._0_8_ =
                     (double)((ulong)(dVar34 / ((double)iVar28 / _UNK_005e41e8) + _UNK_005e4048) &
                             _UNK_005b00b0);
                auVar36._8_8_ = 0;
                dVar35 = auVar37._0_8_;
                auVar3 = vminsd_avx(auVar36,auVar37._0_16_);
                auVar37 = ZEXT1664(auVar3);
                if (auVar36._0_8_ < dVar35) {
                  iVar7 = iVar28;
                }
                uVar11 = uVar11 + 1;
                iVar5 = iVar5 + 0x3e9;
              } while (uVar11 != 399);
            }
            else {
              iVar7 = 0;
              iVar18 = -0x3c4d4c;
              uVar11 = 0;
              auVar37 = ZEXT864(_UNK_005e40b8);
              do {
                if (uVar11 < 0x168) {
                  iVar27 = (int)uVar11 * 0x3e9 + 0x3e9;
                }
                else {
                  iVar27 = iVar18;
                  if (0x185 < uVar11) {
                    if (uVar11 < 0x189) {
                      lStack_178 = 0x7800000050;
                      uStack_170 = CONCAT44(uStack_170._4_4_,0xf0);
                      iVar27 = aiStack_790[uVar11] * 0x2eec;
                    }
                    else {
                      iVar27 = *(int *)(P256_R2 + uVar11 * 4 + 0x14) * 12000;
                    }
                  }
                }
                auVar39._0_8_ =
                     (double)((ulong)(dVar34 / ((double)iVar27 / _UNK_005e41e8) + _UNK_005e4048) &
                             _UNK_005b00b0);
                auVar39._8_8_ = 0;
                auVar38._0_8_ =
                     (double)((ulong)(((double)iVar5 / (double)iVar28) /
                                      ((double)iVar27 / _UNK_005e41e8) + _UNK_005e4048) &
                             _UNK_005b00b0);
                auVar38._8_8_ = 0;
                auVar3 = vminsd_avx(auVar39,auVar37._0_16_);
                if (auVar39._0_8_ < auVar37._0_8_) {
                  iVar7 = iVar27;
                }
                auVar36 = vminsd_avx(auVar38,auVar3);
                auVar37 = ZEXT1664(auVar36);
                if (auVar38._0_8_ < auVar3._0_8_) {
                  iVar7 = iVar27;
                }
                uVar11 = uVar11 + 1;
                iVar18 = iVar18 + 0x2eec;
              } while (uVar11 != 399);
            }
            if (iVar7 != 0) {
              puStack_230 = &UNK_00181a2e;
              av_reduce(lVar32 + 0x58,lVar32 + 0x5c,(long)iVar7,0x2eec,0x7fffffff);
            }
            goto code_r0x001815bb;
          }
        }
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(uint *)(lVar31 + 0x2c));
  }
  if (lStack_200 != 0) {
    puVar12 = *(undefined8 **)(lVar31 + 8);
    if ((*(byte *)(puVar12 + 2) & 1) == 0) {
      puStack_230 = &UNK_00181a53;
      uVar25 = avio_size(*(undefined8 *)(lVar31 + 0x20));
      uVar25 = ~((long)uVar25 >> 0x3f) & uVar25;
      puVar12 = *(undefined8 **)(lVar31 + 8);
    }
    else {
      uVar25 = 0;
    }
    uVar10 = *puVar12;
    puStack_230 = &UNK_00181a7a;
    iVar5 = (*(code *)PTR_strcmp_0058b4c0)(uVar10);
    if (iVar5 == 0) {
code_r0x00181a92:
      if ((uVar25 != 0) && ((*(byte *)(*(long *)(lVar31 + 0x20) + 0x90) & 1) != 0)) {
        lVar32 = *(long *)(lVar31 + 0x1d0);
        lVar13 = *(long *)(lVar31 + 0x210);
        lStack_1f8 = 250000;
        if (lVar32 != 0) {
          lStack_1f8 = lVar32 >> 1;
        }
        puStack_230 = &UNK_00181c0d;
        ff_flush_packet_queue(lVar31);
        if (*(int *)(lVar31 + 0x2c) != 0) {
          uVar25 = 0;
          do {
            lVar31 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
            if (((*(long *)(lVar31 + 0x28) == -0x8000000000000000) &&
                (*(long *)(lVar31 + 0x348) == -0x8000000000000000)) &&
               (**(int **)(lVar31 + 0x10) != -1)) {
              puStack_230 = &UNK_00181c89;
              av_log(lStack_220,0x18,&UNK_0059a7ea,uVar25 & 0xffffffff);
            }
            if (*(long *)(lVar31 + 0x330) != 0) {
              puStack_230 = &UNK_00181cae;
              av_parser_close();
              *(undefined8 *)(lVar31 + 0x330) = 0;
            }
            uVar25 = uVar25 + 1;
            lVar31 = lStack_220;
          } while (uVar25 < *(uint *)(lStack_220 + 0x2c));
        }
        if (*(int *)(lVar31 + 0x124) == 0) {
          puStack_230 = &UNK_00181f15;
          av_opt_set_int(lVar31,&UNK_0059ff9b,1);
          if (*(long *)(lVar31 + 0x20) == 0) {
            puStack_1e0 = (undefined *)0x0;
          }
          else {
            puStack_230 = &UNK_00181f2b;
            puStack_1e0 = (undefined *)avio_size();
          }
          plStack_210 = (long *)((ulong)plStack_210 & 0xffffffff00000000);
          uStack_208 = uStack_208 & 0xffffffff00000000;
          uVar25 = 0;
          uStack_1d0 = (ulong)(lVar32 == 0) * 5 + 1;
          do {
            lVar32 = lStack_1f8;
            uVar11 = (long)puStack_1e0 - (lStack_1f8 << (uVar25 & 0x3f));
            puStack_230 = &UNK_0018223a;
            avio_seek(*(undefined8 *)(lVar31 + 0x20),~((long)uVar11 >> 0x3f) & uVar11,0);
            cVar4 = '\x01';
            if (1 < (int)uVar25) {
              cVar4 = (char)uVar25;
            }
            lVar32 = lVar32 << ((ulong)(byte)(cVar4 - 1) & 0x3f);
            if (0 < lVar32) {
              uVar8 = 0;
              uStack_208 = CONCAT44(uStack_208._4_4_,(int)plStack_210);
              do {
                uStack_1f0 = CONCAT44(uStack_1f0._4_4_,uVar8);
                do {
                  puStack_230 = &UNK_0018227b;
                  iVar5 = ff_read_packet(lVar31);
                } while (iVar5 == -0x23);
                if (iVar5 != 0) break;
                iVar5 = *(int *)(lVar13 + 0x20);
                lStack_200 = lVar32;
                if ((*(long *)(lVar13 + 8) != -0x8000000000000000) &&
                   ((lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + (long)*(int *)(lVar13 + 0x24) * 8
                                       ), *(long *)(lVar32 + 0x28) != -0x8000000000000000 ||
                    (*(long *)(lVar32 + 0x348) != -0x8000000000000000)))) {
                  if (*(long *)(lVar13 + 0x40) == 0) {
                    puStack_230 = &UNK_00182325;
                    lStack_1d8 = lVar32;
                    compute_frame_duration
                              (lVar31,&lStack_178,&uStack_198,lVar32,*(undefined8 *)(lVar32 + 0x330)
                               ,lVar13);
                    if ((long)(int)uStack_198 == 0 || (int)lStack_178 == 0) {
                      lVar17 = *(long *)(lVar13 + 0x40);
                    }
                    else {
                      puStack_230 = &UNK_0018236d;
                      lVar17 = av_rescale_rnd(1,(long)*(int *)(lStack_1d8 + 0x24) *
                                                (long)(int)lStack_178,
                                              (long)*(int *)(lStack_1d8 + 0x20) *
                                              (long)(int)uStack_198,2);
                      *(long *)(lVar13 + 0x40) = lVar17;
                    }
                    lVar17 = lVar17 + *(long *)(lVar13 + 8);
                    lVar16 = *(long *)(lStack_1d8 + 0x28);
                    lVar32 = lStack_1d8;
                    if (lVar16 != -0x8000000000000000) goto code_r0x0018239a;
code_r0x001822de:
                    lVar17 = lVar17 - *(long *)(lVar32 + 0x348);
                  }
                  else {
                    lVar17 = *(long *)(lVar13 + 0x40) + *(long *)(lVar13 + 8);
                    lVar16 = *(long *)(lVar32 + 0x28);
                    if (lVar16 == -0x8000000000000000) goto code_r0x001822de;
code_r0x0018239a:
                    lVar17 = lVar17 - lVar16;
                  }
                  uStack_208 = CONCAT44(uStack_208._4_4_,1);
                  if (0 < lVar17) {
                    if ((*(long *)(lVar32 + 0x30) == -0x8000000000000000) ||
                       (lVar16 = *(long *)(*(long *)(lVar32 + 0x138) + 0x40), lVar16 < 1)) {
code_r0x001823fe:
                      *(long *)(lVar32 + 0x30) = lVar17;
                    }
                    else if (*(long *)(lVar32 + 0x30) < lVar17) {
                      uVar6 = *(uint *)(lVar32 + 0x20);
                      lVar21 = lVar16 - lVar17;
                      if (lVar16 < lVar17) {
                        lVar21 = lVar17 - lVar16;
                      }
                      uVar29 = (long)*(int *)(lVar32 + 0x24) * 0x3c;
                      if ((uVar29 | (long)(int)uVar6) >> 0x20 == 0) {
                        uVar29 = (uVar29 & 0xffffffff) / (ulong)uVar6;
                      }
                      else {
                        uVar29 = (long)uVar29 / (long)(int)uVar6;
                      }
                      if (lVar21 < (long)uVar29) goto code_r0x001823fe;
                    }
                    *(long *)(*(long *)(lVar32 + 0x138) + 0x40) = lVar17;
                  }
                }
                lVar17 = (long)iVar5 + (long)(int)uStack_1f0;
                puStack_230 = &UNK_00182417;
                av_packet_unref(lVar13);
                uVar8 = (undefined4)lVar17;
                lVar32 = lStack_200;
              } while (lVar17 < lStack_200);
            }
            if (((int)plStack_210 != 0) || ((ulong)*(uint *)(lVar31 + 0x2c) == 0))
            goto code_r0x001824a0;
            bVar33 = true;
            uVar29 = 0;
            do {
              lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + uVar29 * 8);
              if ((**(uint **)(lVar32 + 0x10) < 2) &&
                 (*(long *)(lVar32 + 0x30) == -0x8000000000000000)) {
                bVar33 = false;
              }
              uVar29 = uVar29 + 1;
            } while (*(uint *)(lVar31 + 0x2c) != uVar29);
            if (((long)uVar11 < 1) || (bVar33)) goto code_r0x001824a0;
            plStack_210 = (long *)CONCAT44(plStack_210._4_4_,(undefined4)uStack_208);
            bVar33 = uStack_1d0 <= uVar25;
            uVar25 = uVar25 + 1;
            if (bVar33) goto code_r0x001824a0;
          } while( true );
        }
        puStack_230 = &UNK_00181cef;
        av_log(lVar31,0x20,&UNK_00594b64);
        goto code_r0x00181cef;
      }
    }
    else {
      puStack_230 = &UNK_00181a8e;
      iVar5 = (*(code *)PTR_strcmp_0058b4c0)(uVar10);
      if (iVar5 == 0) goto code_r0x00181a92;
    }
    uVar25 = (ulong)*(uint *)(lVar31 + 0x2c);
    if (uVar25 != 0) {
      uVar11 = 0;
      do {
        if (*(long *)(*(long *)(*(long *)(lVar31 + 0x30) + uVar11 * 8) + 0x30) !=
            -0x8000000000000000) goto code_r0x00181b18;
        uVar11 = uVar11 + 1;
      } while (uVar25 != uVar11);
    }
    if (*(long *)(lVar31 + 0x68) == -0x8000000000000000) {
      if (*(long *)(lVar31 + 0x70) < 1) {
        if (uVar25 == 0) {
code_r0x00181fbe:
          *(undefined8 *)(lVar31 + 0x70) = 0;
        }
        else {
          lVar32 = *(long *)(lVar31 + 0x30);
          uVar11 = 0;
          lVar13 = 0;
          do {
            lVar17 = *(long *)(lVar32 + uVar11 * 8);
            piVar30 = *(int **)(lVar17 + 0x10);
            uVar29 = *(ulong *)(piVar30 + 0xc);
            if ((long)uVar29 < 1) {
              uVar29 = *(ulong *)(*(long *)(lVar17 + 0xf8) + 0x38);
              if (0 < (long)uVar29) {
                *(ulong *)(piVar30 + 0xc) = uVar29;
                goto code_r0x00181fa1;
              }
              if ((*piVar30 == 0) && (1 < *(int *)(lVar17 + 0x340))) goto code_r0x00181fbe;
            }
            else {
code_r0x00181fa1:
              if ((long)(~uVar29 + 0x8000000000000000) < lVar13) goto code_r0x00181fbe;
              lVar13 = lVar13 + uVar29;
            }
            uVar11 = uVar11 + 1;
          } while (uVar25 != uVar11);
          *(long *)(lVar31 + 0x70) = lVar13;
          if (lVar13 != 0) goto code_r0x00181ae6;
        }
      }
      else {
code_r0x00181ae6:
        if (*(long *)(lVar31 + 0x20) == 0) {
          lVar32 = -*(long *)(lVar31 + 0x200);
          if (lVar32 != 0 && *(long *)(lVar31 + 0x200) < 1) goto code_r0x00182118;
        }
        else {
          puStack_230 = &UNK_00181af9;
          lVar13 = avio_size();
          lVar32 = lVar13 - *(long *)(lVar31 + 0x200);
          if (lVar32 != 0 && *(long *)(lVar31 + 0x200) <= lVar13) {
code_r0x00182118:
            uVar25 = (ulong)*(uint *)(lVar31 + 0x2c);
            if (uVar25 != 0) {
              plVar15 = *(long **)(lVar31 + 0x70);
              lVar31 = *(long *)(lVar31 + 0x30);
              uVar11 = 0;
              bVar33 = true;
              plVar19 = plVar15;
              do {
                while( true ) {
                  uVar11 = uVar11 + 1;
                  lVar13 = *(long *)(lVar31 + -8 + uVar11 * 8);
                  if (((long)*(int *)(lVar13 + 0x20) <=
                       SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x7fffffffffffffff)) /
                              SEXT816((long)plVar15),0)) &&
                     (*(long *)(lVar13 + 0x30) == -0x8000000000000000)) break;
                  if ((1 - uVar25) + uVar11 == 1) {
                    lVar31 = lStack_220;
                    if (bVar33) goto code_r0x0018254e;
                    goto code_r0x001821bd;
                  }
                }
                puStack_230 = &UNK_0018218c;
                plStack_210 = plVar19;
                uVar10 = av_rescale(lVar32,(long)*(int *)(lVar13 + 0x24) << 3,
                                    (long)*(int *)(lVar13 + 0x20) * (long)plVar19);
                *(undefined8 *)(lVar13 + 0x30) = uVar10;
                bVar33 = false;
                plVar19 = plStack_210;
              } while (uVar11 != uVar25);
code_r0x001821bd:
              lVar31 = lStack_220;
              puStack_230 = &UNK_001821d4;
              av_log(lStack_220,0x18,&UNK_005a94d3);
            }
          }
        }
      }
code_r0x0018254e:
      *(undefined4 *)(lVar31 + 300) = 2;
    }
    else {
code_r0x00181b18:
      puStack_230 = &UNK_00181b20;
      update_stream_timings(lVar31);
      uVar6 = *(uint *)(lVar31 + 0x2c);
      if ((ulong)uVar6 != 0) {
        lVar32 = *(long *)(lVar31 + 0x30);
        uVar25 = 0;
        do {
          lVar13 = *(long *)(lVar32 + uVar25 * 8);
          if (*(long *)(lVar13 + 0x28) == -0x8000000000000000) {
            if (*(long *)(lVar31 + 0x60) != -0x8000000000000000) {
              puStack_230 = &UNK_00181b7c;
              uVar10 = av_rescale_q(*(long *)(lVar31 + 0x60),0xf424000000001,
                                    *(undefined8 *)(lVar13 + 0x20));
              *(undefined8 *)(lVar13 + 0x28) = uVar10;
            }
            if (*(long *)(lVar31 + 0x68) != -0x8000000000000000) {
              puStack_230 = &UNK_00181ba4;
              uVar10 = av_rescale_q(*(long *)(lVar31 + 0x68),0xf424000000001,
                                    *(undefined8 *)(lVar13 + 0x20));
              *(undefined8 *)(lVar13 + 0x30) = uVar10;
            }
          }
          uVar25 = uVar25 + 1;
        } while (uVar6 != uVar25);
      }
      puStack_230 = &UNK_00181bc8;
      iVar5 = (*(code *)PTR_strcmp_0058b4c0)(**(undefined8 **)(lVar31 + 8),&UNK_005a5e67);
      if (iVar5 == 0) goto code_r0x00181e0f;
      *(undefined4 *)(lVar31 + 300) = 1;
    }
    goto code_r0x0018255c;
  }
  goto code_r0x001826cc;
code_r0x001824a0:
  puStack_230 = &UNK_001824b7;
  av_opt_set_int(lVar31,&UNK_0059ff9b,0,1);
  uVar6 = *(uint *)(lVar31 + 0x2c);
  if (uVar6 != 0) {
    uVar25 = 0;
    do {
      lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
      if ((*(long *)(lVar32 + 0x30) == -0x8000000000000000) && (**(uint **)(lVar32 + 0x10) < 2)) {
        puVar24 = &UNK_0059bb1e;
        if ((*(long *)(lVar32 + 0x28) == -0x8000000000000000) &&
           (puVar24 = &UNK_0059bb1e, *(long *)(lVar32 + 0x348) == -0x8000000000000000)) {
          puVar24 = &UNK_005a81e8;
        }
        puStack_230 = &UNK_001824f6;
        av_log(lVar31,0x18,puVar24,uVar25 & 0xffffffff);
        uVar6 = *(uint *)(lVar31 + 0x2c);
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 < uVar6);
  }
code_r0x00181cef:
  puStack_230 = &UNK_00181cf7;
  update_stream_timings(lVar31);
  uVar6 = *(uint *)(lVar31 + 0x2c);
  if ((ulong)uVar6 != 0) {
    lVar32 = *(long *)(lVar31 + 0x30);
    uVar25 = 0;
    do {
      lVar13 = *(long *)(lVar32 + uVar25 * 8);
      if (*(long *)(lVar13 + 0x28) == -0x8000000000000000) {
        if (*(long *)(lVar31 + 0x60) != -0x8000000000000000) {
          puStack_230 = &UNK_00181d4c;
          uVar10 = av_rescale_q(*(long *)(lVar31 + 0x60),0xf424000000001,
                                *(undefined8 *)(lVar13 + 0x20));
          *(undefined8 *)(lVar13 + 0x28) = uVar10;
        }
        if (*(long *)(lVar31 + 0x68) != -0x8000000000000000) {
          puStack_230 = &UNK_00181d74;
          uVar10 = av_rescale_q(*(long *)(lVar31 + 0x68),0xf424000000001,
                                *(undefined8 *)(lVar13 + 0x20));
          *(undefined8 *)(lVar13 + 0x30) = uVar10;
        }
      }
      uVar25 = uVar25 + 1;
    } while (uVar6 != uVar25);
  }
  puStack_230 = &UNK_00181d95;
  avio_seek(*(undefined8 *)(lVar31 + 0x20),uStack_1b0,0);
  uVar10 = _UNK_005e43e0;
  uVar6 = *(uint *)(lVar31 + 0x2c);
  if ((ulong)uVar6 != 0) {
    lVar32 = *(long *)(lVar31 + 0x30);
    uVar25 = 0;
    do {
      lVar13 = *(long *)(lVar32 + uVar25 * 8);
      uVar25 = uVar25 + 1;
      *(undefined8 *)(lVar13 + 0x350) = *(undefined8 *)(lVar13 + 0x348);
      *(undefined8 *)(lVar13 + 0x318) = 0x8000000000000000;
      *(undefined8 *)(lVar13 + 0x2d8) = 0x8000000000000000;
      *(undefined8 *)(lVar13 + 0x250) = uVar10;
      *(undefined8 *)(lVar13 + 600) = uVar10;
      *(undefined8 *)(lVar13 + 0x260) = uVar10;
      *(undefined8 *)(lVar13 + 0x268) = uVar10;
      *(undefined8 *)(lVar13 + 0x270) = uVar10;
      *(undefined8 *)(lVar13 + 0x278) = uVar10;
      *(undefined8 *)(lVar13 + 0x280) = uVar10;
      *(undefined8 *)(lVar13 + 0x288) = uVar10;
      *(undefined8 *)(lVar13 + 0x290) = uVar10;
      *(undefined8 *)(lVar13 + 0x298) = uVar10;
      *(undefined8 *)(lVar13 + 0x2a0) = uVar10;
      *(undefined8 *)(lVar13 + 0x2a8) = uVar10;
      *(undefined8 *)(lVar13 + 0x2b0) = uVar10;
      *(undefined8 *)(lVar13 + 0x2b8) = uVar10;
      *(undefined8 *)(lVar13 + 0x2c0) = uVar10;
      *(undefined8 *)(lVar13 + 0x2c8) = uVar10;
      *(undefined8 *)(lVar13 + 0x2d0) = 0x8000000000000000;
    } while (uVar6 != uVar25);
  }
code_r0x00181e0f:
  *(undefined4 *)(lVar31 + 300) = 0;
code_r0x0018255c:
  puStack_230 = &UNK_00182567;
  update_stream_timings(lVar31);
  lVar32 = lStack_220;
  uVar6 = *(uint *)(lVar31 + 0x2c);
  if (uVar6 != 0) {
    uVar25 = 0;
    do {
      lVar31 = *(long *)(*(long *)(lVar32 + 0x30) + uVar25 * 8);
      if (*(int *)(lVar31 + 0x24) != 0) {
        lStack_178 = 0;
        uStack_170 = 0;
        uStack_168 = 0;
        uStack_160 = 0;
        puStack_230 = &UNK_001825cc;
        uVar10 = av_ts_make_time_string2
                           (&lStack_178,*(undefined8 *)(lVar31 + 0x28),
                            *(undefined8 *)(lVar31 + 0x20));
        uStack_198 = 0;
        uStack_190 = 0;
        uStack_188 = 0;
        uStack_180 = 0;
        puStack_230 = &UNK_001825f1;
        uVar14 = av_ts_make_time_string2
                           (&uStack_198,*(undefined8 *)(lVar31 + 0x30),
                            *(undefined8 *)(lVar31 + 0x20));
        puStack_230 = &UNK_0018260d;
        av_log(lVar32,0x38,&UNK_005939f7,uVar25 & 0xffffffff,uVar10,uVar14);
        uVar6 = *(uint *)(lVar32 + 0x2c);
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 < uVar6);
  }
  lVar31 = lStack_220;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  puStack_230 = &UNK_0018264e;
  uVar10 = av_ts_make_time_string2(&uStack_58,*(undefined8 *)(lStack_220 + 0x60),0xf424000000001);
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  puStack_230 = &UNK_00182672;
  uVar14 = av_ts_make_time_string2(&uStack_78,*(undefined8 *)(lVar31 + 0x68),0xf424000000001);
  puStack_238 = (undefined *)(*(long *)(lVar31 + 0x70) / 1000);
  puStack_240 = &UNK_001826c8;
  av_log(lVar31,0x38,&UNK_005ab808,uVar10,uVar14);
code_r0x001826cc:
  uVar26 = 0;
  puStack_230 = &UNK_001826e6;
  av_opt_set_int(lVar31,&UNK_005ab7d7,0,1);
  uVar9 = -(uint)(*(int *)(lVar31 + 0x2c) != 0) | uStack_214;
  if ((int)uStack_214 < 0) {
    uVar9 = uStack_214;
  }
  if (*(int *)(lVar31 + 0x2c) != 0) {
    uVar25 = 0;
    uVar6 = uVar9;
    do {
      lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
      if (*(int *)(lVar32 + 0x100) == 0) {
        piVar30 = *(int **)(lVar32 + 0x10);
        if ((*piVar30 == 1) && (piVar30[0xb] == -1)) {
          piVar30[0xb] = *(int *)(*(long *)(lVar32 + 0xf8) + 0x15c);
        }
        puStack_230 = &UNK_0018277e;
        uVar6 = avcodec_parameters_to_context(*(undefined8 *)(lVar32 + 0xf8));
        if ((int)uVar6 < 0) goto code_r0x00182c8d;
      }
      puStack_230 = &UNK_00182794;
      iVar5 = has_codec_parameters(lVar32,&uStack_198);
      uVar9 = 0;
      if (iVar5 == 0) {
        puStack_230 = &UNK_001827bb;
        avcodec_string(&lStack_178,0x100,*(undefined8 *)(lVar32 + 0xf8),0);
        puStack_230 = *(undefined **)(lVar31 + 0x88);
        puStack_238 = *(undefined **)(lVar31 + 0x90);
        puStack_240 = &UNK_001827e8;
        av_log(lVar31,0x18,&UNK_0058e371,uVar25 & 0xffffffff,&lStack_178,uStack_198);
        uVar9 = uVar6;
      }
      uVar26 = *(uint *)(lVar31 + 0x2c);
      uVar25 = uVar25 + 1;
      uVar6 = uVar9;
    } while (uVar25 < uVar26);
  }
  uVar6 = uVar9;
  if ((ulong)*(uint *)(lVar31 + 0x48) != 0) {
    uStack_1f0 = *(ulong *)(lVar31 + 0x68);
    puStack_1e0 = (undefined *)CONCAT44(puStack_1e0._4_4_,uVar9);
    if (((long)uStack_1f0 < 1) ||
       (lVar32 = *(long *)(lVar31 + 0x60), (long)(~uStack_1f0 + 0x8000000000000000) <= lVar32)) {
      uStack_1f0 = 0;
    }
    else {
      lVar13 = 0;
      if (lVar32 != -0x8000000000000000) {
        lVar13 = lVar32;
      }
      uStack_1f0 = lVar13 + uStack_1f0;
    }
    puStack_230 = &UNK_00182854;
    plVar15 = (long *)av_memdup(*(undefined8 *)(lVar31 + 0x50),(ulong)*(uint *)(lVar31 + 0x48) << 3)
    ;
    if (plVar15 == (long *)0x0) {
code_r0x00182c68:
      iVar5 = *(int *)(lVar31 + 0x2c);
      uVar6 = 0xfffffff4;
      lVar32 = lStack_220;
      goto joined_r0x00180c20;
    }
    puStack_230 = &UNK_0018287c;
    plStack_210 = plVar15;
    (*(code *)PTR_qsort_0058b5b0)(plVar15,*(undefined4 *)(lVar31 + 0x48),8,chapter_start_cmp);
    uVar25 = (ulong)*(uint *)(lVar31 + 0x48);
    uStack_208 = uVar25;
    if (uVar25 != 0) {
      if (uStack_1f0 == 0) {
        uVar11 = 1;
        plVar15 = plStack_210;
        do {
          lVar32 = plVar15[uVar11 - 1];
          if (*(long *)(lVar32 + 0x18) == -0x8000000000000000) {
            if (uVar11 < uStack_208) {
              puStack_230 = &UNK_00182d73;
              lVar17 = av_rescale_q(*(undefined8 *)(plVar15[uVar11] + 0x10),
                                    *(undefined8 *)(plVar15[uVar11] + 8),*(undefined8 *)(lVar32 + 8)
                                   );
              lVar31 = *(long *)(lVar32 + 0x10);
              lVar13 = lVar31;
              if (lVar31 < lVar17) {
                lVar13 = lVar17;
              }
              plVar15 = plStack_210;
              if (lVar17 == 0x7fffffffffffffff) {
                lVar13 = lVar31;
              }
            }
            else {
              lVar13 = *(long *)(lVar32 + 0x10);
            }
            *(long *)(lVar32 + 0x18) = lVar13;
          }
          lVar32 = (1 - uVar25) + uVar11;
          uVar11 = uVar11 + 1;
        } while (lVar32 != 1);
      }
      else {
        uVar11 = 1;
        lStack_200 = 0x7fffffffffffffff;
        lStack_1f8 = -uVar25;
        lVar32 = lStack_1f8;
        plVar15 = plStack_210;
        do {
          while (lVar31 = plVar15[uVar11 - 1], *(long *)(lVar31 + 0x18) == -0x8000000000000000) {
            uVar10 = *(undefined8 *)(lVar31 + 8);
            puStack_230 = &UNK_00182909;
            lVar32 = av_rescale_q(uStack_1f0,0xf424000000001,uVar10);
            if (uVar11 < uStack_208) {
              puStack_230 = &UNK_0018292a;
              lVar16 = av_rescale_q(*(undefined8 *)(plStack_210[uVar11] + 0x10),
                                    *(undefined8 *)(plStack_210[uVar11] + 8),uVar10);
              lVar13 = *(long *)(lVar31 + 0x10);
              lVar17 = lVar32;
              if (lVar16 < lVar32) {
                lVar17 = lVar16;
              }
              if (lVar13 < lVar16) {
                lVar32 = lVar17;
              }
            }
            else {
              lVar13 = *(long *)(lVar31 + 0x10);
            }
            lVar17 = lVar13;
            if (lVar13 < lVar32) {
              lVar17 = lVar32;
            }
            if (lVar32 == lStack_200) {
              lVar17 = lVar13;
            }
            *(long *)(lVar31 + 0x18) = lVar17;
            lVar31 = lStack_1f8 + 1 + uVar11;
            uVar11 = uVar11 + 1;
            lVar32 = lStack_1f8;
            plVar15 = plStack_210;
            if (lVar31 == 1) goto code_r0x0018299b;
          }
          lVar31 = lVar32 + 1 + uVar11;
          uVar11 = uVar11 + 1;
        } while (lVar31 != 1);
      }
    }
code_r0x0018299b:
    puStack_230 = &UNK_001829a1;
    av_free();
    uVar26 = *(uint *)(lStack_220 + 0x2c);
    lVar31 = lStack_220;
    uVar6 = (uint)puStack_1e0;
  }
  if (uVar26 != 0) {
    uVar25 = 0;
    do {
      lVar32 = *(long *)(*(long *)(lVar31 + 0x30) + uVar25 * 8);
      if (*(int *)(lVar32 + 0x100) != 0) {
        lVar13 = *(long *)(lVar32 + 0x10);
        uVar10 = *(undefined8 *)(lVar32 + 0xf8);
        puStack_230 = &UNK_001829fe;
        lVar17 = avcodec_parameters_alloc();
        lStack_178 = lVar17;
        if (lVar17 != 0) {
          puStack_230 = &UNK_00182a1e;
          uVar6 = avcodec_parameters_copy(lVar17,lVar13);
          if (-1 < (int)uVar6) {
            puStack_230 = &UNK_00182a32;
            uVar6 = avcodec_parameters_from_context(lVar13,uVar10);
            if (-1 < (int)uVar6) {
              if (*(int *)(lVar17 + 100) != 0) {
                *(int *)(lVar13 + 100) = *(int *)(lVar17 + 100);
              }
              if (*(int *)(lVar17 + 0x68) == 2) {
                iVar5 = *(int *)(lVar17 + 0x6c);
                if (iVar5 == 2) goto code_r0x00182a63;
code_r0x00182b92:
                *(int *)(lVar13 + 0x6c) = iVar5;
                iVar5 = *(int *)(lVar17 + 0x70);
                if (iVar5 != 2) goto code_r0x00182ba4;
code_r0x00182a71:
                iVar5 = *(int *)(lVar17 + 0x74);
              }
              else {
                *(int *)(lVar13 + 0x68) = *(int *)(lVar17 + 0x68);
                iVar5 = *(int *)(lVar17 + 0x6c);
                if (iVar5 != 2) goto code_r0x00182b92;
code_r0x00182a63:
                iVar5 = *(int *)(lVar17 + 0x70);
                if (iVar5 == 2) goto code_r0x00182a71;
code_r0x00182ba4:
                *(int *)(lVar13 + 0x70) = iVar5;
                iVar5 = *(int *)(lVar17 + 0x74);
              }
              if (iVar5 != 0) {
                *(int *)(lVar13 + 0x74) = iVar5;
              }
              if ((0 < *(int *)(lVar17 + 0x84)) && (*(int *)(lVar13 + 0x84) == 0)) {
                puStack_230 = &UNK_00182aa7;
                uVar6 = av_channel_layout_copy(lVar13 + 0x80,lVar17 + 0x80);
                if ((int)uVar6 < 0) goto code_r0x00182c7b;
              }
              puStack_230 = &UNK_00182abd;
              avcodec_parameters_free(&lStack_178);
              lVar13 = *(long *)(lVar32 + 0xf8);
              if (((0 < *(int *)(lVar13 + 0x1c0)) || (0 < *(long *)(lVar13 + 0x1d0))) ||
                 (*(long *)(lVar13 + 0x1d8) != 0)) {
                puStack_230 = &UNK_00182afe;
                plVar15 = (long *)av_cpb_properties_alloc(&lStack_178);
                if (plVar15 != (long *)0x0) {
                  lVar13 = *(long *)(lVar32 + 0xf8);
                  if (0 < (long)*(int *)(lVar13 + 0x1c0)) {
                    plVar15[3] = (long)*(int *)(lVar13 + 0x1c0);
                  }
                  if (0 < *(long *)(lVar13 + 0x1d8)) {
                    plVar15[1] = *(long *)(lVar13 + 0x1d8);
                  }
                  if (0 < *(long *)(lVar13 + 0x1d0)) {
                    *plVar15 = *(long *)(lVar13 + 0x1d0);
                  }
                  puStack_230 = &UNK_00182b65;
                  lVar13 = av_packet_side_data_add
                                     (*(long *)(lVar32 + 0x10) + 0x20,
                                      *(long *)(lVar32 + 0x10) + 0x28,10,plVar15,lStack_178);
                  if (lVar13 == 0) {
                    puStack_230 = &UNK_00182b77;
                    av_free(plVar15);
                  }
                }
              }
              uVar6 = 0;
              goto code_r0x001829c3;
            }
          }
code_r0x00182c7b:
          puStack_230 = &UNK_00182c8b;
          avcodec_parameters_free(&lStack_178);
code_r0x00182c8d:
          iVar5 = *(int *)(lVar31 + 0x2c);
          lVar32 = lStack_220;
          goto joined_r0x00180c20;
        }
        goto code_r0x00182c68;
      }
code_r0x001829c3:
      *(undefined4 *)(lVar32 + 0x100) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(uint *)(lVar31 + 0x2c));
  }
  uVar26 = *(uint *)(lVar31 + 0x38);
  if ((ulong)uVar26 != 0) {
    lVar32 = *(long *)(lVar31 + 0x40);
    uVar25 = 0;
    do {
      lVar13 = *(long *)(lVar32 + uVar25 * 8);
      if (*(int *)(lVar13 + 0x20) == 7) {
        if (*(int *)(lVar13 + 0x4c) == 2) {
          lVar17 = *(long *)(lVar13 + 0x28);
          if (((ulong)*(uint *)(lVar17 + 8) < 2) &&
             (piVar30 = *(int **)(*(long *)(lVar13 + 0x50) + ((ulong)*(uint *)(lVar17 + 8) ^ 1) * 8)
             , *piVar30 == 0)) goto code_r0x00182c20;
        }
      }
      else if (*(int *)(lVar13 + 0x20) == 4) {
        lVar17 = *(long *)(lVar13 + 0x28);
        piVar30 = *(int **)(*(long *)(lVar13 + 0x50) + (ulong)*(uint *)(lVar17 + 8) * 8);
code_r0x00182c20:
        if ((*(int *)(lVar17 + 0xc) == 0) || (*(int *)(lVar17 + 0x10) == 0)) {
          if (*piVar30 != 0) {
            puStack_230 = &UNK_00182e51;
            av_log(0,0,&UNK_0058c017,&UNK_005adc75,&UNK_005906a2,0xc9b);
            puStack_230 = &UNK_00182e57;
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *(undefined4 *)(lVar17 + 0xc) =
               *(undefined4 *)(*(long *)(*(long *)(piVar30 + 2) + 0x10) + 0x48);
          *(undefined4 *)(lVar17 + 0x10) =
               *(undefined4 *)(*(long *)(*(long *)(piVar30 + 2) + 0x10) + 0x4c);
        }
      }
      uVar25 = uVar25 + 1;
    } while (uVar26 != uVar25);
  }
  iVar5 = *(int *)(lVar31 + 0x2c);
  lVar32 = lStack_220;
joined_r0x00180c20:
  lStack_220 = lVar32;
  if (iVar5 != 0) {
    uVar25 = 0;
    do {
      lVar31 = *(long *)(*(long *)(lVar32 + 0x30) + uVar25 * 8);
      if (*(long *)(lVar31 + 0x138) != 0) {
        puStack_230 = &UNK_00182d1d;
        av_freep(*(long *)(lVar31 + 0x138) + 0x20);
        puStack_230 = &UNK_00182d22;
        av_freep(lVar31 + 0x138);
      }
      puStack_230 = &UNK_00182d2f;
      iVar5 = avcodec_is_open(*(undefined8 *)(lVar31 + 0xf8));
      lVar32 = lStack_220;
      if (iVar5 != 0) {
        puStack_230 = &UNK_00182cd0;
        uVar9 = codec_close(lStack_220,lVar31);
        uVar26 = uVar6;
        if (-1 < (int)uVar6) {
          uVar26 = uVar9;
        }
        if ((int)uVar9 < 0) {
          uVar6 = uVar26;
        }
      }
      puStack_230 = &UNK_00182cec;
      av_bsf_free(lVar31 + 0x108);
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(uint *)(lVar32 + 0x2c));
  }
  lVar31 = *(long *)(lVar32 + 0x20);
  if (lVar31 != 0) {
    puStack_230 = &UNK_00180c44;
    uVar10 = avio_seek(lVar31,0,1);
    puStack_238 = (undefined *)uStack_1e8;
    puStack_240 = &UNK_00180c74;
    av_log(lVar32,0x30,&UNK_0059278c,uVar10,*(undefined8 *)(lVar31 + 0xf0),
           *(undefined4 *)(lVar31 + 0x100));
  }
  return uVar6;
}

