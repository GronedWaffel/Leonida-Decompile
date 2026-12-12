/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong opt_set_elem(undefined8 param_1,long *param_2,undefined8 *param_3,byte *param_4,uint *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined *puVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  byte *pbVar23;
  uint *unaff_R15;
  bool bVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  double dStack_558;
  undefined8 uStack_550;
  uint uStack_548;
  uint uStack_544;
  undefined8 uStack_540;
  double adStack_538 [64];
  long alStack_338 [64];
  byte abStack_138 [216];
  undefined *puStack_60;
  ulong uStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  
  puVar22 = (uint *)&uStack_48;
  uVar16 = param_1;
  if (param_5 == (uint *)0x0) {
    uVar16 = 0;
  }
  uVar21 = *(uint *)((long)param_3 + 0x14) & 0xfffeffff;
  if ((((*(uint *)((long)param_3 + 0x14) & 0xfffefff7) != 6 && param_4 == (byte *)0x0) &&
      uVar21 - 0xe < 0xfffffffe) && uVar21 - 0x13 < 0xfffffffd) {
    return 0xffffffea;
  }
  switch(uVar21) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 10:
  case 0x14:
    uVar21 = *(uint *)((long)param_3 + 0x14);
    uStack_550 = param_1;
    if (param_5 == (uint *)0x0) {
      uStack_550 = 0;
    }
    if ((((uVar21 & 0xfffefff7) != 7) ||
        (iVar7 = (*(code *)PTR_sscanf_0058b420)
                           (param_4,&UNK_0059e63f,adStack_538,alStack_338,abStack_138), iVar7 != 2))
       || (iVar7 = write_number(_UNK_005e42f8,param_1,param_3,param_5,(undefined4)alStack_338[0],
                                (long)(int)adStack_538[0]._0_4_,0), iVar7 < 0)) {
      uVar21 = uVar21 & 0xfffeffff;
      bVar24 = uVar21 == 1;
      uStack_548 = uVar21;
      uStack_540 = param_1;
      do {
        if (uVar21 == 1) {
          bVar18 = *param_4;
          if ((bVar18 == 0x2d) || (bVar18 == 0x2b)) {
            param_4 = param_4 + 1;
          }
          else {
            bVar18 = 0;
          }
          lVar9 = 0;
          do {
            bVar5 = param_4[lVar9];
            if (((ulong)bVar5 < 0x2e) && ((0x280000000001U >> ((ulong)bVar5 & 0x3f) & 1) != 0)) {
              uStack_544 = (uint)lVar9;
              goto code_r0x004cb7f0;
            }
            abStack_138[lVar9] = bVar5;
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0xff);
          lVar9 = 0xff;
          uStack_544 = 0xff;
code_r0x004cb7f0:
          abStack_138[lVar9] = 0;
        }
        else {
          uStack_544 = 0;
          bVar18 = 0;
        }
        pbVar23 = abStack_138;
        if (uStack_544 == 0) {
          pbVar23 = param_4;
        }
        puVar10 = (undefined8 *)
                  av_opt_find2(param_2,pbVar23,param_3[7],0,*(uint *)(param_3 + 6) >> 0x12 & 1,0);
        if ((puVar10 == (undefined8 *)0x0) || (*(int *)((long)puVar10 + 0x14) != 0xb)) {
          lVar9 = param_3[7];
          uVar21 = 0;
          if ((lVar9 != 0) && (param_2 != (long *)0x0)) {
            lVar15 = *param_2;
            plVar17 = (long *)0x0;
            uVar21 = 0;
            do {
              if (plVar17 == (long *)0x0 && lVar15 != 0) {
                plVar17 = *(long **)(lVar15 + 0x10);
                if ((plVar17 == (long *)0x0) || (lVar6 = *plVar17, lVar6 == 0)) break;
                iVar7 = *(int *)((long)plVar17 + 0x14);
              }
              else {
                if ((plVar17 == (long *)0x0) || (lVar6 = plVar17[8], lVar6 == 0)) break;
                iVar7 = *(int *)((long)plVar17 + 0x54);
                plVar17 = plVar17 + 8;
              }
              if (((iVar7 == 0xb) && (plVar17[7] != 0)) &&
                 (iVar7 = (*(code *)PTR_strcmp_0058b4c0)(plVar17[7],lVar9), iVar7 == 0)) {
                if (uVar21 - 0x3a < 0xffffffc0) {
                  av_log(uStack_550,0x10,&UNK_0059d462,lVar9);
                  return 0xbaa8beb0;
                }
                alStack_338[uVar21] = lVar6;
                adStack_538[uVar21] = (double)plVar17[3];
                uVar21 = uVar21 + 1;
              }
            } while( true );
          }
          param_1 = uStack_540;
          uVar11 = (ulong)uVar21;
          alStack_338[uVar11] = (long)&UNK_005a0158;
          if ((*(uint *)((long)param_3 + 0x14) < 0x15) &&
             ((0x100c0eU >> (*(uint *)((long)param_3 + 0x14) & 0x1f) & 1) != 0)) {
            dVar25 = (double)(long)param_3[3];
          }
          else {
            dVar25 = (double)param_3[3];
          }
          adStack_538[uVar11] = dVar25;
          alStack_338[uVar11 + 1] = (long)&UNK_00598a4a;
          dVar25 = (double)param_3[5];
          alStack_338[uVar11 + 2] = (long)&UNK_0059013c;
          adStack_538[uVar11 + 1] = dVar25;
          dVar25 = (double)param_3[4];
          alStack_338[uVar11 + 3] = (long)&UNK_005a39a7;
          alStack_338[uVar11 + 4] = (long)&UNK_005ada3f;
          alStack_338[uVar11 + 5] = 0;
          adStack_538[uVar11 + 2] = dVar25;
          adStack_538[uVar11 + 3] = 0.0;
          adStack_538[uVar11 + 4] = -1.0;
          adStack_538[uVar11 + 5] = 0.0;
          uVar21 = av_expr_parse_and_eval(&dStack_558,pbVar23,alStack_338,adStack_538,0,0,0,0,0,0);
          if ((int)uVar21 < 0) {
            av_log(uStack_550,0x10,&UNK_0059d487,*param_3,param_4);
            return (ulong)uVar21;
          }
        }
        else {
          dStack_558 = (double)(long)puVar10[3];
          if ((*(byte *)((long)puVar10 + 0x32) & 2) != 0) {
            av_log(uStack_550,0x18,&UNK_005a9f95,*puVar10,puVar10[1]);
          }
        }
        uVar21 = uStack_548;
        if ((bVar24 && param_5 != (uint *)0x0) && (bVar18 != 0)) {
          uVar11 = write_number(dStack_558,param_1,param_3,adStack_538,1,1);
          if ((int)uVar11 < 0) {
            return uVar11;
          }
          if (bVar18 == 0x2d) {
            uVar8 = ~adStack_538[0]._0_4_ & *param_5;
          }
          else {
            if (bVar18 != 0x2b) goto code_r0x004cbae3;
            uVar8 = *param_5 | adStack_538[0]._0_4_;
          }
          dStack_558 = (double)uVar8;
        }
code_r0x004cbae3:
        uVar11 = write_number(dStack_558,param_1,param_3,param_5,1,1);
        if (uStack_544 == 0) {
          return uVar11;
        }
        if ((int)uVar11 < 0) {
          return uVar11;
        }
        pbVar23 = param_4 + uStack_544;
        param_4 = param_4 + uStack_544;
      } while (*pbVar23 != 0);
    }
    return 0;
  case 6:
    uVar11 = 0;
    if (param_5 != (uint *)0x0) {
      puStack_50 = &UNK_004cb2fc;
      av_freep(param_5);
      uVar11 = 0;
      if (param_4 != (byte *)0x0) {
        puStack_50 = &UNK_004cb310;
        lVar9 = av_strdup(param_4);
        *(long *)param_5 = lVar9;
        uVar11 = 0xfffffff4;
        if (lVar9 != 0) {
          uVar11 = 0;
        }
      }
    }
    break;
  case 8:
    if (param_5 != (uint *)0x0) {
      unaff_R15 = param_5 + 2;
      av_freep(param_5);
      param_5[2] = 0;
    }
    uVar11 = 0;
    if (param_4 != (byte *)0x0) {
      uVar11 = 0;
      uVar21 = (*(code *)PTR_strlen_0058b450)(param_4);
      if ((uVar21 != 0) && (uVar11 = 0xffffffea, (uVar21 & 1) == 0)) {
        lVar9 = av_malloc((long)((int)uVar21 >> 1));
        if (lVar9 == 0) {
          uVar11 = 0xfffffff4;
        }
        else {
          bVar18 = *param_4;
          if (bVar18 != 0) {
            lVar15 = 0;
            do {
              iVar7 = (int)(char)bVar18;
              if ((byte)(bVar18 - 0x30) < 10) {
                iVar7 = iVar7 + -0x30;
                bVar18 = param_4[lVar15 * 2 + 1];
joined_r0x004cce4c:
                iVar19 = (int)(char)bVar18;
                if ((byte)(bVar18 - 0x30) < 10) goto code_r0x004cce4e;
code_r0x004cce0d:
                if ((byte)((char)iVar19 + 0x9fU) < 6) {
                  iVar20 = iVar19 + -0x57;
                }
                else {
                  iVar20 = iVar19 + -0x37;
                  if (5 < (byte)((char)iVar19 + 0xbfU)) {
                    iVar20 = -1;
                  }
                }
              }
              else {
                if (5 < (byte)(bVar18 + 0x9f)) {
                  iVar7 = iVar7 + -0x37;
                  if (5 < (byte)(bVar18 + 0xbf)) {
                    iVar7 = -1;
                  }
                  bVar18 = param_4[lVar15 * 2 + 1];
                  goto joined_r0x004cce4c;
                }
                iVar7 = iVar7 + -0x57;
                iVar19 = (int)(char)param_4[lVar15 * 2 + 1];
                if (9 < (byte)(param_4[lVar15 * 2 + 1] - 0x30)) goto code_r0x004cce0d;
code_r0x004cce4e:
                iVar20 = iVar19 + -0x30;
              }
              if ((iVar7 < 0) || (iVar20 < 0)) {
                av_free(lVar9);
                return 0xffffffea;
              }
              *(byte *)(lVar9 + lVar15) = (byte)iVar20 | (byte)(iVar7 << 4);
              bVar18 = param_4[lVar15 * 2 + 2];
              lVar15 = lVar15 + 1;
            } while (bVar18 != 0);
          }
          if (param_5 == (uint *)0x0) {
            av_free(lVar9);
          }
          else {
            *(long *)param_5 = lVar9;
            *unaff_R15 = (int)uVar21 >> 1;
          }
          uVar11 = 0;
        }
      }
    }
    return uVar11;
  case 9:
    uStack_48 = (byte *)0x0;
    if (param_4 != (byte *)0x0) {
      puStack_50 = &UNK_004cb0e8;
      uVar21 = av_dict_parse_string(&uStack_48,param_4,&UNK_005a29d7,&UNK_0059dd57,0);
      if ((int)uVar21 < 0) {
        puStack_50 = &UNK_004cb5c8;
        av_dict_free(&uStack_48);
        return (ulong)uVar21;
      }
    }
    if (param_5 == (uint *)0x0) {
      puStack_50 = &UNK_004cb5a7;
      av_dict_free(&uStack_48);
      uVar11 = 0;
    }
    else {
      puStack_50 = &UNK_004cb108;
      av_dict_free(param_5);
      *(byte **)param_5 = uStack_48;
      uVar11 = 0;
    }
    break;
  default:
    puStack_50 = &UNK_004cb213;
    av_log(uVar16,0x10,&UNK_005a412e);
    goto code_r0x004cb60c;
  case 0xc:
    if (param_4 != (byte *)0x0) {
      puStack_50 = &UNK_004cb347;
      iVar7 = (*(code *)PTR_strcmp_0058b4c0)(param_4,&UNK_005a39a7);
      if (iVar7 != 0) {
        puStack_50 = &UNK_004cb360;
        uVar11 = av_parse_video_size(&uStack_48,(long)&uStack_48 + 4,param_4);
        if (-1 < (int)uVar11) {
          if (param_5 == (uint *)0x0) {
            return uVar11;
          }
          *(byte **)param_5 = uStack_48;
          return uVar11;
        }
        uVar13 = *param_3;
        puVar14 = &UNK_005ae908;
        goto code_r0x004cb641;
      }
    }
    uVar11 = 0;
    if (param_5 != (uint *)0x0) {
      param_5[0] = 0;
      param_5[1] = 0;
    }
    break;
  case 0xd:
    uVar21 = 0xffffffff;
    if (param_4 != (byte *)0x0) {
      puStack_50 = &UNK_004cb3c0;
      iVar7 = (*(code *)PTR_strcmp_0058b4c0)(param_4,&UNK_005a39a7);
      uVar21 = 0xffffffff;
      if (iVar7 != 0) {
        puStack_50 = &UNK_004cb3d3;
        uVar21 = av_get_pix_fmt(param_4);
        if (uVar21 == 0xffffffff) {
          puStack_50 = &UNK_004cb3e9;
          uVar21 = (*(code *)PTR_strtol_0058b6f0)(param_4,&uStack_48,0);
          if (*uStack_48 != 0 || 0x10d < uVar21) {
            uVar13 = *param_3;
            puVar14 = &UNK_0059b2b4;
code_r0x004cb683:
            puStack_50 = &UNK_004cb696;
            av_log(uVar16,0x10,&UNK_0058cabc,uVar13,param_4,puVar14);
            goto code_r0x004cb60c;
          }
        }
      }
    }
    auVar28._8_8_ = 0;
    auVar28._0_8_ = param_3[4];
    auVar3._8_8_ = 0;
    auVar3._0_8_ = _UNK_005e4048;
    auVar1 = vmaxsd_avx(auVar28,auVar3);
    uVar8 = (uint)auVar1._0_8_;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = _UNK_005e4338;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_3[5];
    auVar1 = vminsd_avx(auVar29,auVar4);
    uVar12 = (uint)auVar1._0_8_;
    uStack_58 = 0xffffffff;
    if (uVar8 != 0 || uVar12 != 0) {
      uStack_58 = (ulong)uVar8;
    }
    puStack_50 = (undefined *)0x10d;
    if (uVar8 != 0 || uVar12 != 0) {
      puStack_50 = (undefined *)(ulong)uVar12;
    }
    if (((int)uVar21 < (int)uStack_58) || ((int)puStack_50 < (int)uVar21)) {
      uVar13 = *param_3;
      puVar14 = &UNK_0059b2b4;
code_r0x004cb4ab:
      puStack_60 = &UNK_004cb4c2;
      av_log(uVar16,0x10,&UNK_005a57af,uVar21,uVar13,puVar14);
      goto code_r0x004cb540;
    }
    goto code_r0x004cb448;
  case 0xe:
    uVar21 = 0xffffffff;
    if (param_4 != (byte *)0x0) {
      puStack_50 = &UNK_004cb242;
      iVar7 = (*(code *)PTR_strcmp_0058b4c0)(param_4,&UNK_005a39a7);
      uVar21 = 0xffffffff;
      if (iVar7 != 0) {
        puStack_50 = &UNK_004cb255;
        uVar21 = av_get_sample_fmt(param_4);
        if (uVar21 == 0xffffffff) {
          puStack_50 = &UNK_004cb26b;
          uVar21 = (*(code *)PTR_strtol_0058b6f0)(param_4,&uStack_48,0);
          if (*uStack_48 != 0 || 0xc < uVar21) {
            uVar13 = *param_3;
            puVar14 = &UNK_005979d2;
            goto code_r0x004cb683;
          }
        }
      }
    }
    auVar26._8_8_ = 0;
    auVar26._0_8_ = param_3[4];
    auVar1._8_8_ = 0;
    auVar1._0_8_ = _UNK_005e4048;
    auVar1 = vmaxsd_avx(auVar26,auVar1);
    uVar8 = (uint)auVar1._0_8_;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = _UNK_005e4788;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_3[5];
    auVar1 = vminsd_avx(auVar27,auVar2);
    uVar12 = (uint)auVar1._0_8_;
    uStack_58 = 0xffffffff;
    if (uVar8 != 0 || uVar12 != 0) {
      uStack_58 = (ulong)uVar8;
    }
    puStack_50 = (undefined *)0xc;
    if (uVar8 != 0 || uVar12 != 0) {
      puStack_50 = (undefined *)(ulong)uVar12;
    }
    if (((int)uVar21 < (int)uStack_58) || ((int)puStack_50 < (int)uVar21)) {
      uVar13 = *param_3;
      puVar14 = &UNK_005979d2;
      goto code_r0x004cb4ab;
    }
code_r0x004cb448:
    uVar11 = 0;
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar21;
      uVar11 = 0;
    }
    break;
  case 0xf:
    puStack_50 = &UNK_004cb045;
    uVar21 = av_parse_video_rate(&uStack_48,param_4);
    if (-1 < (int)uVar21) {
      puStack_50 = &UNK_004cb071;
      uVar11 = write_number(_UNK_005e42f8,param_1,param_3,param_5,(ulong)uStack_48 >> 0x20,
                            (long)(int)uStack_48,0);
      return uVar11;
    }
    uVar13 = *param_3;
    puVar14 = &UNK_005ab256;
    goto code_r0x004cb64c;
  case 0x10:
    uStack_48 = (byte *)0x0;
    if (param_4 != (byte *)0x0) {
      puStack_50 = &UNK_004cb0a1;
      uVar11 = av_parse_time(&uStack_48,param_4,1);
      if ((int)uVar11 < 0) {
        uVar13 = *param_3;
        puVar14 = &UNK_005a7b91;
        goto code_r0x004cb641;
      }
    }
    dVar25 = (double)(long)uStack_48;
    if (((double)param_3[4] <= dVar25) && (dVar25 <= (double)param_3[5])) {
      if (param_5 == (uint *)0x0) {
        return 0;
      }
      *(byte **)param_5 = uStack_48;
      return 0;
    }
    puStack_50 = &UNK_004cb540;
    av_log(dVar25 / _UNK_005e4660,(double)param_3[4] / _UNK_005e4660,
           (double)param_3[5] / _UNK_005e4660,uVar16,0x10,&UNK_0059d42e,*param_3);
code_r0x004cb540:
    uVar11 = 0xffffffde;
    break;
  case 0x11:
    if (param_4 == (byte *)0x0) goto code_r0x004cb597;
    puStack_50 = &UNK_004cb1df;
    uVar11 = av_parse_color(&uStack_48,param_4,0xffffffff,param_1);
    if (-1 < (int)uVar11) {
      if (param_5 == (uint *)0x0) {
        return uVar11;
      }
      *param_5 = (uint)uStack_48;
      return uVar11;
    }
    uVar13 = *param_3;
    puVar14 = &UNK_0058dca3;
code_r0x004cb641:
    uVar21 = (uint)uVar11;
    param_1 = uVar16;
code_r0x004cb64c:
    puStack_50 = &UNK_004cb656;
    av_log(param_1,0x10,puVar14,uVar13,param_4);
    uVar11 = (ulong)uVar21;
    break;
  case 0x12:
    if (param_4 == (byte *)0x0) goto code_r0x004cb597;
    puStack_50 = &UNK_004cb138;
    iVar7 = (*(code *)PTR_strcmp_0058b4c0)(param_4,&UNK_0058e596);
    if (iVar7 == 0) {
      uVar21 = 0xffffffff;
code_r0x004cb5d5:
      if (((double)param_3[4] <= (double)(int)uVar21) && ((double)(int)uVar21 <= (double)param_3[5])
         ) {
        if (param_5 != (uint *)0x0) {
          *param_5 = uVar21;
          return 0;
        }
        goto code_r0x004cb597;
      }
    }
    else {
      puStack_50 = &UNK_004cb150;
      iVar7 = av_match_name(param_4,&UNK_0059b297);
      uVar21 = 1;
      if (iVar7 != 0) goto code_r0x004cb5d5;
      puStack_50 = &UNK_004cb16e;
      iVar7 = av_match_name(param_4,&UNK_00593360);
      uVar21 = 0;
      if (iVar7 != 0) goto code_r0x004cb5d5;
      uStack_48 = (byte *)0x0;
      puStack_50 = &UNK_004cb192;
      uVar21 = (*(code *)PTR_strtol_0058b6f0)(param_4,&uStack_48,10);
      puStack_50 = &UNK_004cb19e;
      lVar9 = (*(code *)PTR_strlen_0058b450)(param_4);
      if (param_4 + lVar9 == uStack_48) goto code_r0x004cb5d5;
    }
    uVar13 = *param_3;
    puVar14 = &UNK_005ab223;
code_r0x004cb604:
    puStack_50 = &UNK_004cb60c;
    av_log(uVar16,0x10,puVar14,uVar13,param_4);
code_r0x004cb60c:
    uVar11 = 0xffffffea;
    break;
  case 0x13:
    if (param_5 != (uint *)0x0) {
      puStack_50 = &UNK_004cb477;
      av_channel_layout_uninit(param_5);
      puVar22 = param_5;
    }
    if (param_4 != (byte *)0x0) {
      puStack_50 = &UNK_004cb568;
      iVar7 = av_channel_layout_from_string(puVar22,param_4);
      if (iVar7 < 0 || param_5 != (uint *)0x0) {
        if (iVar7 < 0) {
          uVar13 = *param_3;
          puVar14 = &UNK_0058f064;
          goto code_r0x004cb604;
        }
      }
      else {
        puStack_50 = &UNK_004cb597;
        av_channel_layout_uninit(puVar22);
      }
    }
code_r0x004cb597:
    uVar11 = 0;
  }
  return uVar11;
}

