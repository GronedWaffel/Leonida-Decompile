/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_init_output_funcs
               (long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
               undefined8 *param_5,undefined8 *param_6,long *param_7,long *param_8)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  code *pcVar7;
  undefined *puVar8;
  code *pcVar9;
  code *pcVar10;
  undefined *puVar11;
  undefined8 uVar12;
  bool bVar13;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  lVar3 = av_pix_fmt_desc_get(iVar1);
  lVar4 = av_pix_fmt_desc_get(iVar1);
  if (lVar4 == 0) {
code_r0x00342242:
    puVar8 = &UNK_00599b98;
    puVar11 = &UNK_005a9d1d;
    uVar12 = 0x31b;
    goto code_r0x00342330;
  }
  lVar5 = av_pix_fmt_desc_get(iVar1);
  if (lVar5 == 0) {
code_r0x00342266:
    puVar8 = &UNK_00599b98;
    puVar11 = &UNK_005a9d1d;
    uVar12 = 0x310;
    goto code_r0x00342330;
  }
  if ((*(byte *)(lVar5 + 0x10) & 0x10) != 0) {
    lVar5 = av_pix_fmt_desc_get(iVar1);
    if (lVar5 != 0) {
      if ((((*(byte *)(lVar5 + 0x10) & 0x20) != 0) || (*(byte *)(lVar5 + 8) < 2)) ||
         (*(int *)(lVar4 + 0x2c) != *(int *)(lVar4 + 0x40))) goto code_r0x00340de4;
      lVar4 = av_pix_fmt_desc_get(iVar1);
      if (lVar4 == 0) {
code_r0x00342311:
        puVar8 = &UNK_00599b98;
        puVar11 = &UNK_005a9d1d;
        uVar12 = 0x3bf;
        goto code_r0x00342330;
      }
      if ((*(byte *)(lVar4 + 0x10) & 0xc) != 0) goto code_r0x00340de4;
      if (*(byte *)(lVar4 + 8) != 0) {
        lVar5 = 0;
        do {
          iVar2 = *(int *)(lVar4 + 0x24 + lVar5);
          if ((iVar2 == 0) || ((iVar2 + *(int *)(lVar4 + 0x28 + lVar5) & 7U) != 0))
          goto code_r0x00340de4;
          lVar5 = lVar5 + 0x14;
        } while ((ulong)*(byte *)(lVar4 + 8) * 0x14 != lVar5);
      }
      if (*(int *)(lVar3 + 0x28) == 0xc) {
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2p012l1_BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2p012l1_LE_c;
          }
          *param_2 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 == 0) goto code_r0x0034228a;
          pcVar7 = yuv2p012lX_BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2p012lX_LE_c;
          }
          *param_3 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 == 0) goto code_r0x0034228a;
          bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
          pcVar6 = yuv2p012cX_LE_c;
          pcVar7 = yuv2p012cX_BE_c;
code_r0x0034130e:
          if (bVar13) {
            pcVar7 = pcVar6;
          }
          *param_4 = pcVar7;
          goto code_r0x00341373;
        }
      }
      else {
        if (*(int *)(lVar3 + 0x28) != 10) {
          puVar8 = &UNK_005a5e5e;
          puVar11 = &UNK_00594240;
          uVar12 = 0xcf8;
          goto code_r0x00342330;
        }
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2p010l1_BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2p010l1_LE_c;
          }
          *param_2 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            pcVar7 = yuv2p010lX_BE_c;
            if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
              pcVar7 = yuv2p010lX_LE_c;
            }
            *param_3 = pcVar7;
            lVar3 = av_pix_fmt_desc_get(iVar1);
            if (lVar3 != 0) {
              bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
              pcVar6 = yuv2p010cX_LE_c;
              pcVar7 = yuv2p010cX_BE_c;
              goto code_r0x0034130e;
            }
          }
        }
      }
      goto code_r0x0034228a;
    }
code_r0x003422ae:
    puVar8 = &UNK_00599b98;
    puVar11 = &UNK_005a9d1d;
    uVar12 = 0x309;
    goto code_r0x00342330;
  }
code_r0x00340de4:
  lVar4 = av_pix_fmt_desc_get(iVar1);
  if (lVar4 == 0) goto code_r0x00342242;
  lVar5 = av_pix_fmt_desc_get(iVar1);
  if (lVar5 == 0) goto code_r0x00342266;
  if ((*(byte *)(lVar5 + 0x10) & 0x10) == 0) goto code_r0x00340e58;
  lVar5 = av_pix_fmt_desc_get(iVar1);
  if (lVar5 == 0) goto code_r0x003422ae;
  if ((((*(byte *)(lVar5 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar5 + 8))) &&
     (*(int *)(lVar4 + 0x2c) == *(int *)(lVar4 + 0x40))) {
    lVar4 = av_pix_fmt_desc_get(iVar1);
    if (lVar4 != 0) {
      if (0xfffffff9 < *(int *)(lVar4 + 0x28) - 0xfU) {
        if (*(int *)(lVar3 + 0x28) != 10) {
          puVar8 = &UNK_005a5e5e;
          puVar11 = &UNK_00594240;
          uVar12 = 0xcff;
          goto code_r0x00342330;
        }
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2nv20l1_BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2nv20l1_LE_c;
          }
          *param_2 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            pcVar7 = yuv2nv20lX_BE_c;
            if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
              pcVar7 = yuv2nv20lX_LE_c;
            }
            *param_3 = pcVar7;
            lVar3 = av_pix_fmt_desc_get(iVar1);
            if (lVar3 != 0) {
              bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
              pcVar6 = yuv2nv20cX_LE_c;
              pcVar7 = yuv2nv20cX_BE_c;
              goto code_r0x0034130e;
            }
          }
        }
        goto code_r0x0034228a;
      }
      goto code_r0x00340e58;
    }
code_r0x003422f0:
    puVar8 = &UNK_00599b98;
    puVar11 = &UNK_005a9d1d;
    uVar12 = 0x2fb;
    goto code_r0x00342330;
  }
code_r0x00340e58:
  lVar4 = av_pix_fmt_desc_get(iVar1);
  if (lVar4 == 0) {
    puVar8 = &UNK_00599b98;
    puVar11 = &UNK_005a9d1d;
    uVar12 = 0x2ed;
    goto code_r0x00342330;
  }
  iVar2 = *(int *)(lVar4 + 0x28);
  lVar4 = av_pix_fmt_desc_get(iVar1);
  if (iVar2 != 0x10) {
    if (lVar4 == 0) goto code_r0x00342311;
    if ((*(byte *)(lVar4 + 0x10) & 0xc) == 0) {
      if (*(byte *)(lVar4 + 8) != 0) {
        lVar5 = 0;
        do {
          iVar2 = *(int *)(lVar4 + 0x24 + lVar5);
          if ((iVar2 == 0) || ((iVar2 + *(int *)(lVar4 + 0x28 + lVar5) & 7U) != 0))
          goto code_r0x00340f6c;
          lVar5 = lVar5 + 0x14;
        } while ((ulong)*(byte *)(lVar4 + 8) * 0x14 != lVar5);
      }
      lVar4 = av_pix_fmt_desc_get(iVar1);
      if (lVar4 == 0) goto code_r0x003422f0;
      if (*(int *)(lVar4 + 0x28) - 0xfU < 0xfffffffa) goto code_r0x00340f6c;
      if (*(int *)(lVar3 + 0x28) == 0xc) {
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2msbplaneX_12BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2msbplaneX_12LE_c;
          }
          *param_3 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
            pcVar6 = yuv2msbplane1_12LE_c;
            pcVar7 = yuv2msbplane1_12BE_c;
            goto code_r0x0034136b;
          }
        }
      }
      else {
        if (*(int *)(lVar3 + 0x28) != 10) {
          puVar8 = &UNK_005a5e5e;
          puVar11 = &UNK_00594240;
          uVar12 = 0xd0e;
          goto code_r0x00342330;
        }
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2msbplaneX_10BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2msbplaneX_10LE_c;
          }
          *param_3 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
            pcVar6 = yuv2msbplane1_10LE_c;
            pcVar7 = yuv2msbplane1_10BE_c;
            goto code_r0x0034136b;
          }
        }
      }
    }
    else {
code_r0x00340f6c:
      lVar4 = av_pix_fmt_desc_get(iVar1);
      if (lVar4 == 0) goto code_r0x003422f0;
      if (*(int *)(lVar4 + 0x28) - 0xfU < 0xfffffffa) {
        if (iVar1 == 0xb7) {
          pcVar6 = yuv2planeX_floatLE_c;
          pcVar7 = yuv2plane1_floatLE_c;
        }
        else {
          if (iVar1 != 0xb6) {
            *param_2 = yuv2plane1_8_c;
            *param_3 = yuv2planeX_8_c;
            lVar3 = av_pix_fmt_desc_get(iVar1);
            if (lVar3 == 0) goto code_r0x00342242;
            lVar4 = av_pix_fmt_desc_get(iVar1);
            if (lVar4 == 0) goto code_r0x00342266;
            if ((*(byte *)(lVar4 + 0x10) & 0x10) != 0) {
              lVar4 = av_pix_fmt_desc_get(iVar1);
              if (lVar4 == 0) goto code_r0x003422ae;
              if ((((*(byte *)(lVar4 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar4 + 8))) &&
                 (*(int *)(lVar3 + 0x2c) == *(int *)(lVar3 + 0x40))) {
                *param_4 = yuv2nv12cX_c;
              }
            }
            goto code_r0x00341373;
          }
          pcVar6 = yuv2planeX_floatBE_c;
          pcVar7 = yuv2plane1_floatBE_c;
        }
        *param_3 = pcVar6;
code_r0x0034136f:
        *param_2 = pcVar7;
        goto code_r0x00341373;
      }
      switch(*(undefined4 *)(lVar3 + 0x28)) {
      case 9:
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2planeX_9BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2planeX_9LE_c;
          }
          *param_3 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
            pcVar6 = yuv2plane1_9LE_c;
            pcVar7 = yuv2plane1_9BE_c;
code_r0x0034136b:
            if (bVar13) {
              pcVar7 = pcVar6;
            }
            goto code_r0x0034136f;
          }
        }
        break;
      case 10:
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2planeX_10BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2planeX_10LE_c;
          }
          *param_3 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
            pcVar6 = yuv2plane1_10LE_c;
            pcVar7 = yuv2plane1_10BE_c;
            goto code_r0x0034136b;
          }
        }
        break;
      default:
        puVar8 = &UNK_005a5e5e;
        puVar11 = &UNK_00594240;
        uVar12 = 0xd1d;
        goto code_r0x00342330;
      case 0xc:
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2planeX_12BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2planeX_12LE_c;
          }
          *param_3 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
            pcVar6 = yuv2plane1_12LE_c;
            pcVar7 = yuv2plane1_12BE_c;
            goto code_r0x0034136b;
          }
        }
        break;
      case 0xe:
        lVar3 = av_pix_fmt_desc_get(iVar1);
        if (lVar3 != 0) {
          pcVar7 = yuv2planeX_14BE_c;
          if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
            pcVar7 = yuv2planeX_14LE_c;
          }
          *param_3 = pcVar7;
          lVar3 = av_pix_fmt_desc_get(iVar1);
          if (lVar3 != 0) {
            bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
            pcVar6 = yuv2plane1_14LE_c;
            pcVar7 = yuv2plane1_14BE_c;
            goto code_r0x0034136b;
          }
        }
      }
    }
code_r0x0034228a:
    puVar8 = &UNK_00599b98;
    puVar11 = &UNK_005a9d1d;
    uVar12 = 0x302;
code_r0x00342330:
    av_log(0,0,&UNK_0058c017,puVar8,puVar11,uVar12);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  if (lVar4 == 0) goto code_r0x0034228a;
  pcVar7 = yuv2planeX_16BE_c;
  if ((*(byte *)(lVar4 + 0x10) & 1) == 0) {
    pcVar7 = yuv2planeX_16LE_c;
  }
  *param_3 = pcVar7;
  lVar3 = av_pix_fmt_desc_get(iVar1);
  if (lVar3 == 0) goto code_r0x0034228a;
  pcVar7 = yuv2plane1_16BE_c;
  if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
    pcVar7 = yuv2plane1_16LE_c;
  }
  *param_2 = pcVar7;
  lVar3 = av_pix_fmt_desc_get(iVar1);
  if (lVar3 == 0) goto code_r0x00342242;
  lVar4 = av_pix_fmt_desc_get(iVar1);
  if (lVar4 == 0) goto code_r0x00342266;
  if ((*(byte *)(lVar4 + 0x10) & 0x10) != 0) {
    lVar4 = av_pix_fmt_desc_get(iVar1);
    if (lVar4 == 0) goto code_r0x003422ae;
    if ((((*(byte *)(lVar4 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar4 + 8))) &&
       (*(int *)(lVar3 + 0x2c) == *(int *)(lVar3 + 0x40))) {
      lVar3 = av_pix_fmt_desc_get(iVar1);
      if (lVar3 != 0) {
        bVar13 = (*(byte *)(lVar3 + 0x10) & 1) == 0;
        pcVar6 = yuv2nv12cX_16LE_c;
        pcVar7 = yuv2nv12cX_16BE_c;
        goto code_r0x0034130e;
      }
      goto code_r0x0034228a;
    }
  }
code_r0x00341373:
  if ((*(byte *)(param_1 + 0x11) & 0x20) == 0) goto code_r0x00341380;
  if (iVar1 < 0x68) {
    if (iVar1 < 0x39) {
      switch(iVar1) {
      case 0x11:
        *param_7 = (long)yuv2bgr8_full_X_c;
        *param_6 = yuv2bgr8_full_2_c;
        pcVar7 = yuv2bgr8_full_1_c;
        break;
      case 0x12:
      case 0x15:
      case 0x17:
      case 0x18:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
        goto code_r0x00341e4d;
      case 0x13:
        *param_7 = (long)yuv2bgr4_byte_full_X_c;
        *param_6 = yuv2bgr4_byte_full_2_c;
        pcVar7 = yuv2bgr4_byte_full_1_c;
        break;
      case 0x14:
        *param_7 = (long)yuv2rgb8_full_X_c;
        *param_6 = yuv2rgb8_full_2_c;
        pcVar7 = yuv2rgb8_full_1_c;
        break;
      case 0x16:
        *param_7 = (long)yuv2rgb4_byte_full_X_c;
        *param_6 = yuv2rgb4_byte_full_2_c;
        pcVar7 = yuv2rgb4_byte_full_1_c;
        break;
      case 0x19:
        if (*(int *)(param_1 + 0xdf0) == 0) {
          *param_7 = (long)yuv2xrgb32_full_X_c;
          *param_6 = yuv2xrgb32_full_2_c;
          pcVar7 = yuv2xrgb32_full_1_c;
        }
        else {
          *param_7 = (long)yuv2argb32_full_X_c;
          *param_6 = yuv2argb32_full_2_c;
          pcVar7 = yuv2argb32_full_1_c;
        }
        break;
      case 0x1a:
        if (*(int *)(param_1 + 0xdf0) == 0) {
          *param_7 = (long)yuv2rgbx32_full_X_c;
          *param_6 = yuv2rgbx32_full_2_c;
          pcVar7 = yuv2rgbx32_full_1_c;
        }
        else {
          *param_7 = (long)yuv2rgba32_full_X_c;
          *param_6 = yuv2rgba32_full_2_c;
          pcVar7 = yuv2rgba32_full_1_c;
        }
        break;
      case 0x1b:
        if (*(int *)(param_1 + 0xdf0) == 0) {
          *param_7 = (long)yuv2xbgr32_full_X_c;
          *param_6 = yuv2xbgr32_full_2_c;
          pcVar7 = yuv2xbgr32_full_1_c;
        }
        else {
          *param_7 = (long)yuv2abgr32_full_X_c;
          *param_6 = yuv2abgr32_full_2_c;
          pcVar7 = yuv2abgr32_full_1_c;
        }
        break;
      case 0x1c:
        if (*(int *)(param_1 + 0xdf0) == 0) {
          *param_7 = (long)yuv2bgrx32_full_X_c;
          *param_6 = yuv2bgrx32_full_2_c;
          pcVar7 = yuv2bgrx32_full_1_c;
        }
        else {
          *param_7 = (long)yuv2bgra32_full_X_c;
          *param_6 = yuv2bgra32_full_2_c;
          pcVar7 = yuv2bgra32_full_1_c;
        }
        break;
      case 0x22:
        *param_7 = (long)yuv2rgb48be_full_X_c;
        *param_6 = yuv2rgb48be_full_2_c;
        pcVar7 = yuv2rgb48be_full_1_c;
        break;
      case 0x23:
        *param_7 = (long)yuv2rgb48le_full_X_c;
        *param_6 = yuv2rgb48le_full_2_c;
        pcVar7 = yuv2rgb48le_full_1_c;
        break;
      default:
        if (iVar1 == 2) {
          *param_7 = (long)yuv2rgb24_full_X_c;
          *param_6 = yuv2rgb24_full_2_c;
          pcVar7 = yuv2rgb24_full_1_c;
        }
        else {
          if (iVar1 != 3) goto code_r0x00341e4d;
          *param_7 = (long)yuv2bgr24_full_X_c;
          *param_6 = yuv2bgr24_full_2_c;
          pcVar7 = yuv2bgr24_full_1_c;
        }
      }
    }
    else {
      switch(iVar1) {
      case 0x39:
        *param_7 = (long)yuv2bgr48be_full_X_c;
        *param_6 = yuv2bgr48be_full_2_c;
        pcVar7 = yuv2bgr48be_full_1_c;
        break;
      case 0x3a:
        *param_7 = (long)yuv2bgr48le_full_X_c;
        *param_6 = yuv2bgr48le_full_2_c;
        pcVar7 = yuv2bgr48le_full_1_c;
        break;
      default:
        goto code_r0x00341e4d;
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
        goto code_r0x0034174d;
      case 0x4c:
      case 0x4d:
        goto code_r0x0034152f;
      }
    }
    goto code_r0x00341e46;
  }
  if (0xad < iVar1) {
    if (iVar1 < 0xe1) {
      if (3 < iVar1 - 0xaeU) {
        if (iVar1 == 0xc1) {
          *param_7 = (long)yuv2x2rgb10_full_X_c;
          *param_6 = yuv2x2rgb10_full_2_c;
          pcVar7 = yuv2x2rgb10_full_1_c;
        }
        else {
          if (iVar1 != 0xc3) goto code_r0x00341e4d;
          *param_7 = (long)yuv2x2bgr10_full_X_c;
          *param_6 = yuv2x2bgr10_full_2_c;
          pcVar7 = yuv2x2bgr10_full_1_c;
        }
        goto code_r0x00341e46;
      }
      pcVar7 = yuv2gbrpf32_full_X_c;
    }
    else {
      if (3 < iVar1 - 0x106U) {
        if (iVar1 - 0xe1U < 2) goto code_r0x0034174d;
        goto code_r0x00341e4d;
      }
      pcVar7 = yuv2gbrpmsb_full_X_c;
    }
    goto code_r0x00341754;
  }
  switch(iVar1) {
  case 0x68:
    if (*(int *)(param_1 + 0xdf0) == 0) {
      *param_7 = (long)yuv2rgbx64be_full_X_c;
      *param_6 = yuv2rgbx64be_full_2_c;
      pcVar7 = yuv2rgbx64be_full_1_c;
    }
    else {
      *param_7 = (long)yuv2rgba64be_full_X_c;
      *param_6 = yuv2rgba64be_full_2_c;
      pcVar7 = yuv2rgba64be_full_1_c;
    }
    break;
  case 0x69:
    if (*(int *)(param_1 + 0xdf0) == 0) {
      *param_7 = (long)yuv2rgbx64le_full_X_c;
      *param_6 = yuv2rgbx64le_full_2_c;
      pcVar7 = yuv2rgbx64le_full_1_c;
    }
    else {
      *param_7 = (long)yuv2rgba64le_full_X_c;
      *param_6 = yuv2rgba64le_full_2_c;
      pcVar7 = yuv2rgba64le_full_1_c;
    }
    break;
  case 0x6a:
    if (*(int *)(param_1 + 0xdf0) == 0) {
      *param_7 = (long)yuv2bgrx64be_full_X_c;
      *param_6 = yuv2bgrx64be_full_2_c;
      pcVar7 = yuv2bgrx64be_full_1_c;
    }
    else {
      *param_7 = (long)yuv2bgra64be_full_X_c;
      *param_6 = yuv2bgra64be_full_2_c;
      pcVar7 = yuv2bgra64be_full_1_c;
    }
    break;
  case 0x6b:
    if (*(int *)(param_1 + 0xdf0) == 0) {
      *param_7 = (long)yuv2bgrx64le_full_X_c;
      *param_6 = yuv2bgrx64le_full_2_c;
      pcVar7 = yuv2bgrx64le_full_1_c;
    }
    else {
      *param_7 = (long)yuv2bgra64le_full_X_c;
      *param_6 = yuv2bgra64le_full_2_c;
      pcVar7 = yuv2bgra64le_full_1_c;
    }
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
    goto code_r0x00341e4d;
  case 0x6f:
code_r0x0034174d:
    pcVar7 = yuv2gbrp_full_X_c;
    goto code_r0x00341754;
  case 0x70:
  case 0x71:
code_r0x0034152f:
    pcVar7 = yuv2gbrp16_full_X_c;
code_r0x00341754:
    *param_8 = (long)pcVar7;
    goto code_r0x00341e4d;
  default:
    if ((iVar1 - 0x86U < 4) || (iVar1 - 0xa0U < 4)) goto code_r0x0034174d;
    goto code_r0x00341e4d;
  }
code_r0x00341e46:
  *param_5 = pcVar7;
code_r0x00341e4d:
  if ((*param_7 != 0) || (*param_8 != 0)) goto code_r0x00341e5d;
code_r0x00341380:
  if (0x9b < iVar1) {
    switch(iVar1) {
    case 0xc0:
      goto code_r0x0034218b;
    case 0xc1:
    case 0xc2:
      pcVar9 = yuv2x2rgb10_2_c;
      pcVar7 = yuv2x2rgb10_1_c;
      pcVar6 = yuv2x2rgb10_X_c;
      break;
    case 0xc3:
    case 0xc4:
      pcVar9 = yuv2x2bgr10_2_c;
      pcVar7 = yuv2x2bgr10_1_c;
      pcVar6 = yuv2x2bgr10_X_c;
      break;
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcc:
    case 0xce:
    case 0xcf:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd5:
      goto code_r0x00342195;
    case 0xcd:
    case 0xd0:
      goto code_r0x00341e96;
    case 0xd4:
      goto code_r0x00342091;
    case 0xd6:
      goto code_r0x00342085;
    case 0xd7:
      goto code_r0x003420a9;
    case 0xd8:
      goto code_r0x0034209d;
    default:
      switch(iVar1) {
      case 0xe4:
        goto code_r0x00341f2a;
      case 0xe5:
        goto code_r0x00342027;
      case 0xe6:
        goto code_r0x0034205c;
      case 0xe7:
      case 0xe9:
      case 0xea:
      case 0xeb:
      case 0xec:
      case 0xed:
      case 0xee:
      case 0xef:
        goto code_r0x00342195;
      case 0xe8:
        goto code_r0x00342050;
      case 0xf0:
        goto code_r0x0034201b;
      case 0xf1:
        goto code_r0x0034200f;
      case 0xf2:
        goto code_r0x00342003;
      default:
        goto code_r0x00341f70;
      }
    }
    goto code_r0x0034181d;
  }
  switch(iVar1) {
  case 1:
    goto code_r0x003420b5;
  case 2:
    *param_5 = yuv2rgb24_1_c;
    *param_6 = yuv2rgb24_2_c;
    pcVar7 = yuv2rgb24_X_c;
    break;
  case 3:
    *param_5 = yuv2bgr24_1_c;
    *param_6 = yuv2bgr24_2_c;
    pcVar7 = yuv2bgr24_X_c;
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x10:
  case 0x17:
  case 0x18:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    goto code_r0x00342195;
  case 9:
    goto code_r0x00341f9d;
  case 10:
    goto code_r0x00342107;
  case 0xf:
    goto code_r0x003420de;
  case 0x11:
  case 0x14:
    pcVar9 = yuv2rgb8_2_c;
    pcVar7 = yuv2rgb8_1_c;
    pcVar6 = yuv2rgb8_X_c;
    goto code_r0x0034181d;
  case 0x12:
  case 0x15:
    pcVar9 = yuv2rgb4_2_c;
    pcVar7 = yuv2rgb4_1_c;
    pcVar6 = yuv2rgb4_X_c;
    goto code_r0x0034181d;
  case 0x13:
  case 0x16:
    pcVar9 = yuv2rgb4b_2_c;
    pcVar7 = yuv2rgb4b_1_c;
    pcVar6 = yuv2rgb4b_X_c;
    goto code_r0x0034181d;
  case 0x19:
  case 0x1b:
    bVar13 = *(int *)(param_1 + 0xdf0) == 0;
    pcVar7 = yuv2rgba32_1_1_c;
    pcVar9 = yuv2rgba32_1_2_c;
    pcVar10 = yuv2rgbx32_1_X_c;
    if (bVar13) {
      pcVar7 = yuv2rgbx32_1_1_c;
      pcVar9 = yuv2rgbx32_1_2_c;
    }
    pcVar6 = yuv2rgba32_1_X_c;
    goto code_r0x003417d4;
  case 0x1a:
  case 0x1c:
    bVar13 = *(int *)(param_1 + 0xdf0) == 0;
    pcVar7 = yuv2rgba32_1_c;
    pcVar9 = yuv2rgba32_2_c;
    pcVar10 = yuv2rgbx32_X_c;
    if (bVar13) {
      pcVar7 = yuv2rgbx32_1_c;
      pcVar9 = yuv2rgbx32_2_c;
    }
    pcVar6 = yuv2rgba32_X_c;
code_r0x003417d4:
    if (bVar13) {
      pcVar6 = pcVar10;
    }
    goto code_r0x0034181d;
  case 0x22:
    *param_5 = yuv2rgb48be_1_c;
    *param_6 = yuv2rgb48be_2_c;
    pcVar7 = yuv2rgb48be_X_c;
    break;
  case 0x23:
    *param_5 = yuv2rgb48le_1_c;
    *param_6 = yuv2rgb48le_2_c;
    pcVar7 = yuv2rgb48le_X_c;
    break;
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
    pcVar9 = yuv2rgb16_2_c;
    pcVar7 = yuv2rgb16_1_c;
    pcVar6 = yuv2rgb16_X_c;
    goto code_r0x0034181d;
  case 0x26:
  case 0x27:
  case 0x2a:
  case 0x2b:
    pcVar9 = yuv2rgb15_2_c;
    pcVar7 = yuv2rgb15_1_c;
    pcVar6 = yuv2rgb15_X_c;
    goto code_r0x0034181d;
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
    pcVar9 = yuv2rgb12_2_c;
    pcVar7 = yuv2rgb12_1_c;
    pcVar6 = yuv2rgb12_X_c;
code_r0x0034181d:
    *param_5 = pcVar7;
    *param_6 = pcVar9;
    *param_7 = (long)pcVar6;
code_r0x00341e5d:
    if (iVar1 < 0xc0) {
      if (iVar1 < 0x6c) {
        if (iVar1 < 10) {
          if (iVar1 == 1) {
code_r0x003420b5:
            *param_5 = yuv2yuyv422_1_c;
            *param_6 = yuv2yuyv422_2_c;
            pcVar7 = yuv2yuyv422_X_c;
          }
          else {
            if (iVar1 != 9) {
              return;
            }
code_r0x00341f9d:
            *param_5 = yuv2monowhite_1_c;
            *param_6 = yuv2monowhite_2_c;
            pcVar7 = yuv2monowhite_X_c;
          }
        }
        else if (iVar1 == 10) {
code_r0x00342107:
          *param_5 = yuv2monoblack_1_c;
          *param_6 = yuv2monoblack_2_c;
          pcVar7 = yuv2monoblack_X_c;
        }
        else if (iVar1 == 0xf) {
code_r0x003420de:
          *param_5 = yuv2uyvy422_1_c;
          *param_6 = yuv2uyvy422_2_c;
          pcVar7 = yuv2uyvy422_X_c;
        }
        else {
          if (iVar1 != 0x38) {
            return;
          }
code_r0x00341ef1:
          *param_5 = yuv2ya8_1_c;
          *param_6 = yuv2ya8_2_c;
          pcVar7 = yuv2ya8_X_c;
        }
      }
      else if (iVar1 < 0x6e) {
        if (iVar1 == 0x6c) {
code_r0x0034212d:
          *param_5 = yuv2yvyu422_1_c;
          *param_6 = yuv2yvyu422_2_c;
          pcVar7 = yuv2yvyu422_X_c;
        }
        else {
          if (iVar1 != 0x6d) {
            return;
          }
code_r0x00341fda:
          *param_5 = yuv2ya16be_1_c;
          *param_6 = yuv2ya16be_2_c;
          pcVar7 = yuv2ya16be_X_c;
        }
      }
      else if (iVar1 == 0x6e) {
code_r0x0034215c:
        *param_5 = yuv2ya16le_1_c;
        *param_6 = yuv2ya16le_2_c;
        pcVar7 = yuv2ya16le_X_c;
      }
      else if (iVar1 == 0x9b) {
code_r0x00342153:
        pcVar7 = yuv2ayuv64le_X_c;
      }
      else {
code_r0x00341f70:
        if (iVar1 != 0x9c) {
          return;
        }
        pcVar7 = yuv2ayuv64be_X_c;
      }
    }
    else {
      switch(iVar1) {
      case 0xe4:
code_r0x00341f2a:
        *param_5 = yuv2ayuv_1_c;
        *param_6 = yuv2ayuv_2_c;
        pcVar7 = yuv2ayuv_X_c;
        break;
      case 0xe5:
code_r0x00342027:
        *param_5 = yuv2uyva_1_c;
        *param_6 = yuv2uyva_2_c;
        pcVar7 = yuv2uyva_X_c;
        break;
      case 0xe6:
code_r0x0034205c:
        *param_5 = yuv2vyu444_1_c;
        *param_6 = yuv2vyu444_2_c;
        pcVar7 = yuv2vyu444_X_c;
        break;
      case 0xe7:
      case 0xe9:
      case 0xea:
      case 0xeb:
      case 0xec:
      case 0xed:
      case 0xee:
      case 0xef:
        goto code_r0x00342195;
      case 0xe8:
code_r0x00342050:
        pcVar7 = yuv2v30xle_X_c;
        break;
      case 0xf0:
code_r0x0034201b:
        pcVar7 = yuv2y216le_X_c;
        break;
      case 0xf1:
code_r0x0034200f:
        pcVar7 = yuv2xv48be_X_c;
        break;
      case 0xf2:
code_r0x00342003:
        pcVar7 = yuv2xv48le_X_c;
        break;
      default:
        switch(iVar1) {
        case 0xcd:
        case 0xd0:
code_r0x00341e96:
          *param_5 = yuv2vuyX_1_c;
          *param_6 = yuv2vuyX_2_c;
          pcVar7 = yuv2vuyX_X_c;
          break;
        case 0xce:
        case 0xcf:
        case 0xd1:
        case 0xd2:
        case 0xd3:
        case 0xd5:
          goto code_r0x00342195;
        case 0xd4:
code_r0x00342091:
          pcVar7 = yuv2y212le_X_c;
          break;
        case 0xd6:
code_r0x00342085:
          pcVar7 = yuv2xv30le_X_c;
          break;
        case 0xd7:
code_r0x003420a9:
          pcVar7 = yuv2xv36be_X_c;
          break;
        case 0xd8:
code_r0x0034209d:
          pcVar7 = yuv2xv36le_X_c;
          break;
        default:
          if (iVar1 != 0xc0) {
            return;
          }
code_r0x0034218b:
          pcVar7 = yuv2y210le_X_c;
        }
      }
    }
    break;
  case 0x38:
    goto code_r0x00341ef1;
  case 0x39:
    *param_5 = yuv2bgr48be_1_c;
    *param_6 = yuv2bgr48be_2_c;
    pcVar7 = yuv2bgr48be_X_c;
    break;
  case 0x3a:
    *param_5 = yuv2bgr48le_1_c;
    *param_6 = yuv2bgr48le_2_c;
    pcVar7 = yuv2bgr48le_X_c;
    break;
  default:
    switch(iVar1) {
    case 0x68:
      if (*(int *)(param_1 + 0xdf0) == 0) {
        *param_5 = yuv2rgbx64be_1_c;
        *param_6 = yuv2rgbx64be_2_c;
        pcVar7 = yuv2rgbx64be_X_c;
      }
      else {
        *param_5 = yuv2rgba64be_1_c;
        *param_6 = yuv2rgba64be_2_c;
        pcVar7 = yuv2rgba64be_X_c;
      }
      break;
    case 0x69:
      if (*(int *)(param_1 + 0xdf0) == 0) {
        *param_5 = yuv2rgbx64le_1_c;
        *param_6 = yuv2rgbx64le_2_c;
        pcVar7 = yuv2rgbx64le_X_c;
      }
      else {
        *param_5 = yuv2rgba64le_1_c;
        *param_6 = yuv2rgba64le_2_c;
        pcVar7 = yuv2rgba64le_X_c;
      }
      break;
    case 0x6a:
      if (*(int *)(param_1 + 0xdf0) == 0) {
        *param_5 = yuv2bgrx64be_1_c;
        *param_6 = yuv2bgrx64be_2_c;
        pcVar7 = yuv2bgrx64be_X_c;
      }
      else {
        *param_5 = yuv2bgra64be_1_c;
        *param_6 = yuv2bgra64be_2_c;
        pcVar7 = yuv2bgra64be_X_c;
      }
      break;
    case 0x6b:
      if (*(int *)(param_1 + 0xdf0) == 0) {
        *param_5 = yuv2bgrx64le_1_c;
        *param_6 = yuv2bgrx64le_2_c;
        pcVar7 = yuv2bgrx64le_X_c;
      }
      else {
        *param_5 = yuv2bgra64le_1_c;
        *param_6 = yuv2bgra64le_2_c;
        pcVar7 = yuv2bgra64le_X_c;
      }
      break;
    case 0x6c:
      goto code_r0x0034212d;
    case 0x6d:
      goto code_r0x00341fda;
    case 0x6e:
      goto code_r0x0034215c;
    default:
      if (iVar1 != 0x9b) {
        return;
      }
      goto code_r0x00342153;
    }
  }
  *param_7 = (long)pcVar7;
code_r0x00342195:
  return;
}

