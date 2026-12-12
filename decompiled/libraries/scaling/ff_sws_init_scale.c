/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_init_scale(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  code *pcVar8;
  undefined *puVar9;
  undefined8 unaff_RBX;
  undefined4 uVar10;
  code *pcVar11;
  undefined *puVar12;
  undefined8 uVar13;
  bool bVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  
  uVar4 = sws_init_swscale();
  uVar1 = av_get_cpu_flags();
  if (((*(byte *)(param_1 + 0x11) & 0x20) == 0) && (7 < (int)*(uint *)(param_1 + 0x40))) {
    bVar14 = (*(uint *)(param_1 + 0x40) & 1) == 0;
  }
  else {
    bVar14 = false;
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0xce90) = 0;
  if ((uVar1 & 2) != 0) {
    lVar5 = av_pix_fmt_desc_get(iVar2);
    if (lVar5 == 0) {
      puVar9 = &UNK_00599b98;
      puVar12 = &UNK_005a9d1d;
      uVar13 = 0x2ed;
      goto code_r0x0046fc14;
    }
    if (*(int *)(lVar5 + 0x28) == 0x10) goto code_r0x0046c597;
    lVar5 = av_pix_fmt_desc_get(iVar2);
    if (lVar5 == 0) {
      puVar9 = &UNK_00599b98;
      puVar12 = &UNK_005a9d1d;
      uVar13 = 0x2fb;
      goto code_r0x0046fc14;
    }
    if (0xfffffff9 < *(int *)(lVar5 + 0x28) - 0xfU) goto code_r0x0046c597;
    lVar5 = av_pix_fmt_desc_get(iVar2);
    if (lVar5 == 0) goto code_r0x0046fa2a;
    lVar6 = av_pix_fmt_desc_get(iVar2);
    if (lVar6 == 0) goto code_r0x0046fa4e;
    bVar15 = true;
    if ((*(byte *)(lVar6 + 0x10) & 0x10) == 0) {
code_r0x0046c37a:
      if (((bool)(iVar2 - 0xb8U < 0xfffffffe & bVar15)) &&
         ((*(uint *)(param_1 + 0x10) >> 0x13 & 1) == 0)) {
        if ((*(uint *)(param_1 + 0x10) >> 0x12 & 1) == 0) {
          if ((uVar1 & 0x10) != 0) {
            pcVar8 = yuv2yuvX_sse3;
            *(undefined4 *)(param_1 + 0xce90) = 1;
            if ((uVar1 & 0x40) == 0) {
              pcVar8 = yuv2yuvX_sse2;
            }
            pcVar11 = yuv2yuvX_avx2;
            if ((uVar1 & 0x8008000) != 0x8000) {
              pcVar11 = pcVar8;
            }
            *(code **)(param_1 + 0xcf00) = pcVar11;
          }
          if (bVar14) {
            iVar2 = *(int *)(param_1 + 0x4c);
            if (iVar2 < 0x1c) {
              if (iVar2 != 1) {
                if (iVar2 == 3) {
                  pcVar8 = yuv2bgr24_X_mmxext;
code_r0x0046c54f:
                  *(code **)(param_1 + 0xcf20) = pcVar8;
                  goto code_r0x0046c556;
                }
                if (iVar2 != 0x1a) goto code_r0x0046c4b5;
                *(code **)(param_1 + 0xcf20) = yuv2bgr32_X_mmxext;
                goto code_r0x0046c597;
              }
              pcVar8 = yuv2yuyv422_X_mmxext;
code_r0x0046c505:
              *(code **)(param_1 + 0xcf20) = pcVar8;
              pcVar8 = yuv2yuyv422_2_mmxext;
              *(code **)(param_1 + 0xcf10) = yuv2yuyv422_1_mmxext;
            }
            else {
              if (iVar2 != 0x1c) {
                if (iVar2 != 0x25) {
                  if (iVar2 != 0x27) goto code_r0x0046c4b5;
                  pcVar8 = yuv2rgb555_X_mmxext;
code_r0x0046c47e:
                  *(code **)(param_1 + 0xcf20) = pcVar8;
                  goto code_r0x0046c485;
                }
                pcVar8 = yuv2rgb565_X_mmxext;
code_r0x0046c574:
                *(code **)(param_1 + 0xcf20) = pcVar8;
                goto code_r0x0046c57b;
              }
              pcVar8 = yuv2rgb32_X_mmxext;
code_r0x0046c52a:
              *(code **)(param_1 + 0xcf20) = pcVar8;
code_r0x0046c531:
              *(code **)(param_1 + 0xcf10) = yuv2rgb32_1_mmxext;
              pcVar8 = yuv2rgb32_2_mmxext;
            }
            goto code_r0x0046c590;
          }
        }
        else if (bVar14) {
          iVar2 = *(int *)(param_1 + 0x4c);
          if (iVar2 < 0x1c) {
            if (iVar2 == 1) {
              pcVar8 = yuv2yuyv422_X_ar_mmxext;
              goto code_r0x0046c505;
            }
            if (iVar2 == 3) {
              pcVar8 = yuv2bgr24_X_ar_mmxext;
              goto code_r0x0046c54f;
            }
          }
          else {
            if (iVar2 == 0x1c) {
              pcVar8 = yuv2rgb32_X_ar_mmxext;
              goto code_r0x0046c52a;
            }
            if (iVar2 == 0x25) {
              pcVar8 = yuv2rgb565_X_ar_mmxext;
              goto code_r0x0046c574;
            }
            if (iVar2 == 0x27) {
              pcVar8 = yuv2rgb555_X_ar_mmxext;
              goto code_r0x0046c47e;
            }
          }
code_r0x0046c4b5:
          if (iVar2 < 0x25) {
            if (iVar2 != 3) {
              if (iVar2 == 0x1c) goto code_r0x0046c531;
              goto code_r0x0046c597;
            }
code_r0x0046c556:
            *(code **)(param_1 + 0xcf10) = yuv2bgr24_1_mmxext;
            pcVar8 = yuv2bgr24_2_mmxext;
          }
          else if (iVar2 == 0x25) {
code_r0x0046c57b:
            *(code **)(param_1 + 0xcf10) = yuv2rgb565_1_mmxext;
            pcVar8 = yuv2rgb565_2_mmxext;
          }
          else {
            if (iVar2 != 0x27) goto code_r0x0046c597;
code_r0x0046c485:
            *(code **)(param_1 + 0xcf10) = yuv2rgb555_1_mmxext;
            pcVar8 = yuv2rgb555_2_mmxext;
          }
code_r0x0046c590:
          *(code **)(param_1 + 0xcf18) = pcVar8;
        }
      }
code_r0x0046c597:
      if ((*(int *)(param_1 + 0xe4) == 8) && (*(int *)(param_1 + 0xe0) < 0xf)) {
        if (((*(byte *)(param_1 + 0x10) & 1) == 0) || (*(int *)(param_1 + 0xe60) == 0)) {
          auVar16._0_12_ = ZEXT812(0);
          auVar16._12_4_ = 0;
          *(undefined1 (*) [16])(param_1 + 0xcf68) = auVar16;
        }
        else {
          *(code **)(param_1 + 0xcf68) = ff_hyscale_fast_mmxext;
          *(code **)(param_1 + 0xcf70) = ff_hcscale_fast_mmxext;
        }
      }
      goto code_r0x0046c5e2;
    }
    lVar6 = av_pix_fmt_desc_get(iVar2);
    if (lVar6 != 0) {
      if (((*(byte *)(lVar6 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar6 + 8))) {
        bVar15 = *(int *)(lVar5 + 0x2c) != *(int *)(lVar5 + 0x40);
      }
      goto code_r0x0046c37a;
    }
    goto code_r0x0046fade;
  }
code_r0x0046c5e2:
  if ((uVar1 & 0x10) == 0) goto code_r0x0046d472;
  uVar3 = *(uint *)(param_1 + 0xe38);
  if (uVar3 == 8) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale8to19_8_sse2;
      }
      break;
    case 9:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale9to19_8_sse2;
      }
      break;
    case 10:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale10to19_8_sse2;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046c78d:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046c79d;
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046c78d;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) {
code_r0x0046fb02:
        puVar9 = &UNK_0059e444;
        puVar12 = &UNK_005966a5;
        uVar13 = 0x27f;
        goto code_r0x0046fc14;
      }
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_8_sse2;
      }
      break;
    case 0xc:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale12to19_8_sse2;
      }
      break;
    case 0xe:
code_r0x0046c79d:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale14to19_8_sse2;
      }
    }
    goto code_r0x0046cb5b;
  }
  if (uVar3 == 4) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale8to19_4_sse2;
      }
      break;
    case 9:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale9to19_4_sse2;
      }
      break;
    case 10:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale10to19_4_sse2;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046c727:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046c737;
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046c727;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb02;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_4_sse2;
      }
      break;
    case 0xc:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale12to19_4_sse2;
      }
      break;
    case 0xe:
code_r0x0046c737:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale14to19_4_sse2;
      }
    }
    goto code_r0x0046cb5b;
  }
  iVar2 = *(int *)(param_1 + 0xe4) + -8;
  if ((uVar3 & 4) != 0) {
    switch(iVar2) {
    case 0:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale8to19_X4_sse2;
      }
      break;
    case 1:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale9to19_X4_sse2;
      }
      break;
    case 2:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale10to19_X4_sse2;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046c993:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046c9a3;
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046c993;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb02;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_X4_sse2;
      }
      break;
    case 4:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale12to19_X4_sse2;
      }
      break;
    case 6:
code_r0x0046c9a3:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale14to19_X4_sse2;
      }
    }
    goto code_r0x0046cb5b;
  }
  switch(iVar2) {
  case 0:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale8to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale8to19_X8_sse2;
    }
    break;
  case 1:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale9to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale9to19_X8_sse2;
    }
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale10to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale10to19_X8_sse2;
    }
    break;
  default:
    iVar2 = *(int *)(param_1 + 0x48);
    uVar10 = 0xb;
    if (iVar2 == 0xb) {
code_r0x0046c92d:
      lVar5 = av_pix_fmt_desc_get(uVar10);
      if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046c93d;
code_r0x0046caa8:
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb02;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_X8_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_X8_sse2;
      }
      break;
    }
    lVar5 = av_pix_fmt_desc_get(iVar2);
    if (lVar5 != 0) {
      if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
        uVar10 = *(undefined4 *)(param_1 + 0x48);
        goto code_r0x0046c92d;
      }
      goto code_r0x0046caa8;
    }
    goto code_r0x0046fa96;
  case 4:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale12to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale12to19_X8_sse2;
    }
    break;
  case 6:
code_r0x0046c93d:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale14to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale14to19_X8_sse2;
    }
  }
code_r0x0046cb5b:
  *(code **)(param_1 + 0xcf78) = pcVar8;
  uVar3 = *(uint *)(param_1 + 0xe3c);
  if (uVar3 == 8) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale8to19_8_sse2;
      }
      break;
    case 9:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale9to19_8_sse2;
      }
      break;
    case 10:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale10to19_8_sse2;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046cceb:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) {
          iVar2 = *(int *)(param_1 + 0xe0);
          goto code_r0x0046cd01;
        }
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046cceb;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) {
code_r0x0046fb26:
        puVar9 = &UNK_0059e444;
        puVar12 = &UNK_005966a5;
        uVar13 = 0x280;
        goto code_r0x0046fc14;
      }
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_8_sse2;
      }
      break;
    case 0xc:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale12to19_8_sse2;
      }
      break;
    case 0xe:
code_r0x0046cd01:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_8_sse2;
      }
      else {
        pcVar8 = ff_hscale14to19_8_sse2;
      }
    }
    goto code_r0x0046d071;
  }
  if (uVar3 == 4) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale8to19_4_sse2;
      }
      break;
    case 9:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale9to19_4_sse2;
      }
      break;
    case 10:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale10to19_4_sse2;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046cc85:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) {
          iVar2 = *(int *)(param_1 + 0xe0);
          goto code_r0x0046cc9b;
        }
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046cc85;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb26;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_4_sse2;
      }
      break;
    case 0xc:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale12to19_4_sse2;
      }
      break;
    case 0xe:
code_r0x0046cc9b:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_4_sse2;
      }
      else {
        pcVar8 = ff_hscale14to19_4_sse2;
      }
    }
    goto code_r0x0046d071;
  }
  iVar7 = *(int *)(param_1 + 0xe4) + -8;
  if ((uVar3 & 4) != 0) {
    switch(iVar7) {
    case 0:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale8to19_X4_sse2;
      }
      break;
    case 1:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale9to19_X4_sse2;
      }
      break;
    case 2:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale10to19_X4_sse2;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046cecd:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) {
          iVar2 = *(int *)(param_1 + 0xe0);
          goto code_r0x0046cee3;
        }
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046cecd;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb26;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_X4_sse2;
      }
      break;
    case 4:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale12to19_X4_sse2;
      }
      break;
    case 6:
code_r0x0046cee3:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_X4_sse2;
      }
      else {
        pcVar8 = ff_hscale14to19_X4_sse2;
      }
    }
    goto code_r0x0046d071;
  }
  switch(iVar7) {
  case 0:
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale8to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale8to19_X8_sse2;
    }
    break;
  case 1:
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale9to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale9to19_X8_sse2;
    }
    break;
  case 2:
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale10to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale10to19_X8_sse2;
    }
    break;
  default:
    iVar2 = *(int *)(param_1 + 0x48);
    uVar10 = 0xb;
    if (iVar2 == 0xb) {
code_r0x0046ce67:
      lVar5 = av_pix_fmt_desc_get(uVar10);
      if (*(int *)(lVar5 + 0x28) < 0x10) {
        iVar2 = *(int *)(param_1 + 0xe0);
        goto code_r0x0046ce7d;
      }
code_r0x0046cfbe:
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb26;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_X8_sse2;
      }
      else {
        pcVar8 = ff_hscale16to19_X8_sse2;
      }
      break;
    }
    lVar5 = av_pix_fmt_desc_get(iVar2);
    if (lVar5 != 0) {
      if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
        uVar10 = *(undefined4 *)(param_1 + 0x48);
        goto code_r0x0046ce67;
      }
      goto code_r0x0046cfbe;
    }
    goto code_r0x0046fa96;
  case 4:
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale12to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale12to19_X8_sse2;
    }
    break;
  case 6:
code_r0x0046ce7d:
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale14to15_X8_sse2;
    }
    else {
      pcVar8 = ff_hscale14to19_X8_sse2;
    }
  }
code_r0x0046d071:
  *(code **)(param_1 + 0xcf80) = pcVar8;
  if (iVar2 != 8) {
    if (iVar2 == 9) {
      lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      if (lVar5 != 0) {
        if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
          pcVar8 = ff_yuv2planeX_9_sse2;
          goto code_r0x0046d18b;
        }
        goto code_r0x0046d192;
      }
      goto code_r0x0046f9e2;
    }
    if (iVar2 != 10) goto code_r0x0046d192;
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 == 0) goto code_r0x0046f9e2;
    if ((*(byte *)(lVar5 + 0x10) & 1) != 0) goto code_r0x0046d192;
    uVar10 = *(undefined4 *)(param_1 + 0x4c);
    lVar5 = av_pix_fmt_desc_get(uVar10);
    if (lVar5 == 0) goto code_r0x0046fa2a;
    lVar6 = av_pix_fmt_desc_get(uVar10);
    if (lVar6 == 0) goto code_r0x0046fa4e;
    if ((*(byte *)(lVar6 + 0x10) & 0x10) != 0) {
      lVar6 = av_pix_fmt_desc_get(uVar10);
      if (lVar6 == 0) goto code_r0x0046fade;
      if ((((*(byte *)(lVar6 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar6 + 8))) &&
         (*(int *)(lVar5 + 0x2c) == *(int *)(lVar5 + 0x40))) goto code_r0x0046d192;
    }
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 != 0) {
      pcVar8 = ff_yuv2planeX_10_sse2;
      if ((*(byte *)(lVar5 + 0x10) & 0xc) != 0) goto code_r0x0046d18b;
      if (*(byte *)(lVar5 + 8) != 0) {
        lVar6 = 0;
        do {
          iVar2 = *(int *)(lVar5 + 0x24 + lVar6);
          if ((iVar2 == 0) || ((iVar2 + *(int *)(lVar5 + 0x28 + lVar6) & 7U) != 0))
          goto code_r0x0046d18b;
          lVar6 = lVar6 + 0x14;
        } while ((ulong)*(byte *)(lVar5 + 8) * 0x14 != lVar6);
      }
      goto code_r0x0046d192;
    }
    goto code_r0x0046faba;
  }
  if (*(int *)(param_1 + 0xce90) == 0) {
    pcVar8 = ff_yuv2planeX_8_sse2;
code_r0x0046d18b:
    *(code **)(param_1 + 0xcf00) = pcVar8;
  }
code_r0x0046d192:
  if ((*(byte *)(param_1 + 0x12) & 4) != 0) goto code_r0x0046d2e3;
  switch(*(int *)(param_1 + 0xe0)) {
  case 8:
    pcVar8 = ff_yuv2plane1_8_sse2;
code_r0x0046d2d1:
    *(code **)(param_1 + 0xcef8) = pcVar8;
    break;
  case 9:
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 != 0) {
      if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
        pcVar8 = ff_yuv2plane1_9_sse2;
        goto code_r0x0046d2d1;
      }
      break;
    }
    goto code_r0x0046f9e2;
  case 10:
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 == 0) goto code_r0x0046f9e2;
    if ((*(byte *)(lVar5 + 0x10) & 1) != 0) break;
    uVar10 = *(undefined4 *)(param_1 + 0x4c);
    lVar5 = av_pix_fmt_desc_get(uVar10);
    if (lVar5 == 0) goto code_r0x0046fa2a;
    lVar6 = av_pix_fmt_desc_get(uVar10);
    if (lVar6 != 0) {
      if ((*(byte *)(lVar6 + 0x10) & 0x10) != 0) {
        lVar6 = av_pix_fmt_desc_get(uVar10);
        if (lVar6 == 0) goto code_r0x0046fade;
        if ((((*(byte *)(lVar6 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar6 + 8))) &&
           (*(int *)(lVar5 + 0x2c) == *(int *)(lVar5 + 0x40))) break;
      }
      lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      if (lVar5 == 0) goto code_r0x0046faba;
      pcVar8 = ff_yuv2plane1_10_sse2;
      if ((*(byte *)(lVar5 + 0x10) & 0xc) != 0) goto code_r0x0046d2d1;
      if (*(byte *)(lVar5 + 8) != 0) {
        lVar6 = 0;
        do {
          iVar2 = *(int *)(lVar5 + 0x24 + lVar6);
          if ((iVar2 == 0) || ((iVar2 + *(int *)(lVar5 + 0x28 + lVar6) & 7U) != 0))
          goto code_r0x0046d2d1;
          lVar6 = lVar6 + 0x14;
        } while ((ulong)*(byte *)(lVar5 + 8) * 0x14 != lVar6);
      }
      break;
    }
    goto code_r0x0046fa4e;
  default:
    if (*(int *)(param_1 + 0xe0) < 9) {
      puVar9 = &UNK_00599c73;
      puVar12 = &UNK_005966a5;
      uVar13 = 0x283;
      goto code_r0x0046fc14;
    }
    break;
  case 0x10:
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 == 0) goto code_r0x0046f9e2;
    if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
      pcVar8 = ff_yuv2plane1_16_sse2;
      goto code_r0x0046d2d1;
    }
  }
code_r0x0046d2e3:
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 < 0xf) {
    if (iVar2 == 1) {
      *(code **)(param_1 + 0xcf38) = ff_yuyvToY_sse2;
      pcVar8 = ff_yuyvToUV_sse2;
      goto code_r0x0046d46b;
    }
    if (iVar2 == 2) {
      *(code **)(param_1 + 0xcf38) = ff_rgb24ToY_sse2;
      if (*(int *)(param_1 + 0xe8) == 0) {
        pcVar8 = ff_rgb24ToUV_sse2;
        goto code_r0x0046d46b;
      }
    }
    else if ((iVar2 == 3) &&
            (*(code **)(param_1 + 0xcf38) = ff_bgr24ToY_sse2, *(int *)(param_1 + 0xe8) == 0)) {
      pcVar8 = ff_bgr24ToUV_sse2;
      goto code_r0x0046d46b;
    }
    goto code_r0x0046d472;
  }
  switch(iVar2) {
  case 0xf:
    *(code **)(param_1 + 0xcf38) = ff_uyvyToY_sse2;
    pcVar8 = ff_uyvyToUV_sse2;
    goto code_r0x0046d46b;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    break;
  case 0x17:
    pcVar8 = ff_nv12ToUV_sse2;
    goto code_r0x0046d46b;
  case 0x18:
    pcVar8 = ff_nv21ToUV_sse2;
code_r0x0046d46b:
    *(code **)(param_1 + 0xcf48) = pcVar8;
    break;
  case 0x19:
    *(code **)(param_1 + 0xcf38) = ff_argbToY_sse2;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_argbToUV_sse2;
      goto code_r0x0046d46b;
    }
    break;
  case 0x1a:
    *(code **)(param_1 + 0xcf38) = ff_rgbaToY_sse2;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_rgbaToUV_sse2;
      goto code_r0x0046d46b;
    }
    break;
  case 0x1b:
    *(code **)(param_1 + 0xcf38) = ff_abgrToY_sse2;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_abgrToUV_sse2;
      goto code_r0x0046d46b;
    }
    break;
  case 0x1c:
    *(code **)(param_1 + 0xcf38) = ff_bgraToY_sse2;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_bgraToUV_sse2;
      goto code_r0x0046d46b;
    }
    break;
  default:
    if ((iVar2 == 0x38) &&
       (*(code **)(param_1 + 0xcf38) = ff_yuyvToY_sse2, *(int *)(param_1 + 0xdf0) != 0)) {
      *(code **)(param_1 + 0xcf40) = ff_uyvyToY_sse2;
    }
  }
code_r0x0046d472:
  if ((char)uVar1 < '\0') {
    uVar3 = *(uint *)(param_1 + 0xe38);
    if (uVar3 == 8) {
      switch(*(undefined4 *)(param_1 + 0xe4)) {
      case 8:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_8_ssse3;
        }
        break;
      case 9:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_8_ssse3;
        }
        break;
      case 10:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_8_ssse3;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046d61c:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046d62c;
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) goto code_r0x0046fa96;
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046d61c;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) {
code_r0x0046fb4a:
          puVar9 = &UNK_0059e444;
          puVar12 = &UNK_005966a5;
          uVar13 = 0x2a4;
          goto code_r0x0046fc14;
        }
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale16to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_8_ssse3;
        }
        break;
      case 0xc:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_8_ssse3;
        }
        break;
      case 0xe:
code_r0x0046d62c:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_8_ssse3;
        }
      }
      goto code_r0x0046d9ea;
    }
    if (uVar3 == 4) {
      switch(*(undefined4 *)(param_1 + 0xe4)) {
      case 8:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_4_ssse3;
        }
        break;
      case 9:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_4_ssse3;
        }
        break;
      case 10:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_4_ssse3;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046d5b6:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046d5c6;
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) goto code_r0x0046fa96;
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046d5b6;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb4a;
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale16to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_4_ssse3;
        }
        break;
      case 0xc:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_4_ssse3;
        }
        break;
      case 0xe:
code_r0x0046d5c6:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_4_ssse3;
        }
      }
      goto code_r0x0046d9ea;
    }
    iVar2 = *(int *)(param_1 + 0xe4) + -8;
    if ((uVar3 & 4) != 0) {
      switch(iVar2) {
      case 0:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_X4_ssse3;
        }
        break;
      case 1:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_X4_ssse3;
        }
        break;
      case 2:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_X4_ssse3;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046d822:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046d832;
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) goto code_r0x0046fa96;
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046d822;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb4a;
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale16to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_X4_ssse3;
        }
        break;
      case 4:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_X4_ssse3;
        }
        break;
      case 6:
code_r0x0046d832:
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_X4_ssse3;
        }
      }
      goto code_r0x0046d9ea;
    }
    switch(iVar2) {
    case 0:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale8to19_X8_ssse3;
      }
      break;
    case 1:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale9to19_X8_ssse3;
      }
      break;
    case 2:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale10to19_X8_ssse3;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046d7bc:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046d7cc;
code_r0x0046d937:
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb4a;
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale16to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_X8_ssse3;
        }
        break;
      }
      lVar5 = av_pix_fmt_desc_get(iVar2);
      if (lVar5 != 0) {
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046d7bc;
        }
        goto code_r0x0046d937;
      }
      goto code_r0x0046fa96;
    case 4:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale12to19_X8_ssse3;
      }
      break;
    case 6:
code_r0x0046d7cc:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale14to19_X8_ssse3;
      }
    }
code_r0x0046d9ea:
    *(code **)(param_1 + 0xcf78) = pcVar8;
    uVar3 = *(uint *)(param_1 + 0xe3c);
    if (uVar3 == 8) {
      switch(*(undefined4 *)(param_1 + 0xe4)) {
      case 8:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_8_ssse3;
        }
        break;
      case 9:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_8_ssse3;
        }
        break;
      case 10:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_8_ssse3;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046db7a:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) {
            iVar2 = *(int *)(param_1 + 0xe0);
            goto code_r0x0046db90;
          }
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) goto code_r0x0046fa96;
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046db7a;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) {
code_r0x0046fb6e:
          puVar9 = &UNK_0059e444;
          puVar12 = &UNK_005966a5;
          uVar13 = 0x2a5;
          goto code_r0x0046fc14;
        }
        if (*(int *)(param_1 + 0xe0) < 0xf) {
          pcVar8 = ff_hscale16to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_8_ssse3;
        }
        break;
      case 0xc:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_8_ssse3;
        }
        break;
      case 0xe:
code_r0x0046db90:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_8_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_8_ssse3;
        }
      }
      goto code_r0x0046def8;
    }
    if (uVar3 == 4) {
      switch(*(undefined4 *)(param_1 + 0xe4)) {
      case 8:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_4_ssse3;
        }
        break;
      case 9:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_4_ssse3;
        }
        break;
      case 10:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_4_ssse3;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046db14:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) {
            iVar2 = *(int *)(param_1 + 0xe0);
            goto code_r0x0046db2a;
          }
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) goto code_r0x0046fa96;
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046db14;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb6e;
        if (*(int *)(param_1 + 0xe0) < 0xf) {
          pcVar8 = ff_hscale16to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_4_ssse3;
        }
        break;
      case 0xc:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_4_ssse3;
        }
        break;
      case 0xe:
code_r0x0046db2a:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_4_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_4_ssse3;
        }
      }
      goto code_r0x0046def8;
    }
    iVar7 = *(int *)(param_1 + 0xe4) + -8;
    if ((uVar3 & 4) != 0) {
      switch(iVar7) {
      case 0:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_X4_ssse3;
        }
        break;
      case 1:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_X4_ssse3;
        }
        break;
      case 2:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_X4_ssse3;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046dd58:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) {
            iVar2 = *(int *)(param_1 + 0xe0);
            goto code_r0x0046dd6e;
          }
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) goto code_r0x0046fa96;
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046dd58;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb6e;
        if (*(int *)(param_1 + 0xe0) < 0xf) {
          pcVar8 = ff_hscale16to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_X4_ssse3;
        }
        break;
      case 4:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_X4_ssse3;
        }
        break;
      case 6:
code_r0x0046dd6e:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_X4_ssse3;
        }
      }
      goto code_r0x0046def8;
    }
    switch(iVar7) {
    case 0:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale8to19_X8_ssse3;
      }
      break;
    case 1:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale9to19_X8_ssse3;
      }
      break;
    case 2:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale10to19_X8_ssse3;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046dcf2:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) {
          iVar2 = *(int *)(param_1 + 0xe0);
          goto code_r0x0046dd08;
        }
code_r0x0046de49:
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb6e;
        if (*(int *)(param_1 + 0xe0) < 0xf) {
          pcVar8 = ff_hscale16to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_X8_ssse3;
        }
        break;
      }
      lVar5 = av_pix_fmt_desc_get(iVar2);
      if (lVar5 != 0) {
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046dcf2;
        }
        goto code_r0x0046de49;
      }
      goto code_r0x0046fa96;
    case 4:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale12to19_X8_ssse3;
      }
      break;
    case 6:
code_r0x0046dd08:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale14to19_X8_ssse3;
      }
    }
code_r0x0046def8:
    *(code **)(param_1 + 0xcf80) = pcVar8;
    if (*(int *)(param_1 + 0x48) == 3) {
      *(code **)(param_1 + 0xcf38) = ff_bgr24ToY_ssse3;
      if (*(int *)(param_1 + 0xe8) == 0) {
        pcVar8 = ff_bgr24ToUV_ssse3;
        goto code_r0x0046df4a;
      }
    }
    else if ((*(int *)(param_1 + 0x48) == 2) &&
            (*(code **)(param_1 + 0xcf38) = ff_rgb24ToY_ssse3, *(int *)(param_1 + 0xe8) == 0)) {
      pcVar8 = ff_rgb24ToUV_ssse3;
code_r0x0046df4a:
      *(code **)(param_1 + 0xcf48) = pcVar8;
    }
  }
  if ((uVar1 >> 8 & 1) == 0) goto code_r0x0046eb61;
  uVar3 = *(uint *)(param_1 + 0xe38);
  if (uVar3 == 8) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale8to19_8_sse4;
      }
      break;
    case 9:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale9to19_8_sse4;
      }
      break;
    case 10:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale10to19_8_sse4;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046e0fc:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046e10c;
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046e0fc;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) {
code_r0x0046fb92:
        puVar9 = &UNK_0059e444;
        puVar12 = &UNK_005966a5;
        uVar13 = 0x2af;
        goto code_r0x0046fc14;
      }
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale16to19_8_sse4;
      }
      break;
    case 0xc:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale12to19_8_sse4;
      }
      break;
    case 0xe:
code_r0x0046e10c:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale14to19_8_sse4;
      }
    }
    goto code_r0x0046e4ca;
  }
  if (uVar3 == 4) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale8to19_4_sse4;
      }
      break;
    case 9:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale9to19_4_sse4;
      }
      break;
    case 10:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale10to19_4_sse4;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046e096:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046e0a6;
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046e096;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb92;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale16to19_4_sse4;
      }
      break;
    case 0xc:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale12to19_4_sse4;
      }
      break;
    case 0xe:
code_r0x0046e0a6:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale14to19_4_sse4;
      }
    }
    goto code_r0x0046e4ca;
  }
  iVar2 = *(int *)(param_1 + 0xe4) + -8;
  if ((uVar3 & 4) != 0) {
    switch(iVar2) {
    case 0:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_X4_ssse3;
      }
      else {
        pcVar8 = ff_hscale8to19_X4_sse4;
      }
      break;
    case 1:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_X4_ssse3;
      }
      else {
        pcVar8 = ff_hscale9to19_X4_sse4;
      }
      break;
    case 2:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_X4_ssse3;
      }
      else {
        pcVar8 = ff_hscale10to19_X4_sse4;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046e302:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046e312;
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046e302;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb92;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_X4_ssse3;
      }
      else {
        pcVar8 = ff_hscale16to19_X4_sse4;
      }
      break;
    case 4:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_X4_ssse3;
      }
      else {
        pcVar8 = ff_hscale12to19_X4_sse4;
      }
      break;
    case 6:
code_r0x0046e312:
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_X4_ssse3;
      }
      else {
        pcVar8 = ff_hscale14to19_X4_sse4;
      }
    }
    goto code_r0x0046e4ca;
  }
  switch(iVar2) {
  case 0:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale8to15_X8_ssse3;
    }
    else {
      pcVar8 = ff_hscale8to19_X8_sse4;
    }
    break;
  case 1:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale9to15_X8_ssse3;
    }
    else {
      pcVar8 = ff_hscale9to19_X8_sse4;
    }
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale10to15_X8_ssse3;
    }
    else {
      pcVar8 = ff_hscale10to19_X8_sse4;
    }
    break;
  default:
    iVar2 = *(int *)(param_1 + 0x48);
    uVar10 = 0xb;
    if (iVar2 == 0xb) {
code_r0x0046e29c:
      lVar5 = av_pix_fmt_desc_get(uVar10);
      if (*(int *)(lVar5 + 0x28) < 0x10) goto code_r0x0046e2ac;
code_r0x0046e417:
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fb92;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_X8_ssse3;
      }
      else {
        pcVar8 = ff_hscale16to19_X8_sse4;
      }
      break;
    }
    lVar5 = av_pix_fmt_desc_get(iVar2);
    if (lVar5 != 0) {
      if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
        uVar10 = *(undefined4 *)(param_1 + 0x48);
        goto code_r0x0046e29c;
      }
      goto code_r0x0046e417;
    }
    goto code_r0x0046fa96;
  case 4:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale12to15_X8_ssse3;
    }
    else {
      pcVar8 = ff_hscale12to19_X8_sse4;
    }
    break;
  case 6:
code_r0x0046e2ac:
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 < 0xf) {
      pcVar8 = ff_hscale14to15_X8_ssse3;
    }
    else {
      pcVar8 = ff_hscale14to19_X8_sse4;
    }
  }
code_r0x0046e4ca:
  *(code **)(param_1 + 0xcf78) = pcVar8;
  uVar3 = *(uint *)(param_1 + 0xe3c);
  if (uVar3 == 8) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale8to19_8_sse4;
      }
      break;
    case 9:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale9to19_8_sse4;
      }
      break;
    case 10:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale10to19_8_sse4;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046e65a:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) {
          iVar2 = *(int *)(param_1 + 0xe0);
          goto code_r0x0046e670;
        }
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046e65a;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) {
code_r0x0046fbb3:
        puVar9 = &UNK_0059e444;
        puVar12 = &UNK_005966a5;
        uVar13 = 0x2b0;
        goto code_r0x0046fc14;
      }
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale16to19_8_sse4;
      }
      break;
    case 0xc:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale12to19_8_sse4;
      }
      break;
    case 0xe:
code_r0x0046e670:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_8_ssse3;
      }
      else {
        pcVar8 = ff_hscale14to19_8_sse4;
      }
    }
  }
  else if (uVar3 == 4) {
    switch(*(undefined4 *)(param_1 + 0xe4)) {
    case 8:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale8to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale8to19_4_sse4;
      }
      break;
    case 9:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale9to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale9to19_4_sse4;
      }
      break;
    case 10:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale10to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale10to19_4_sse4;
      }
      break;
    default:
      iVar2 = *(int *)(param_1 + 0x48);
      uVar10 = 0xb;
      if (iVar2 == 0xb) {
code_r0x0046e5f4:
        lVar5 = av_pix_fmt_desc_get(uVar10);
        if (*(int *)(lVar5 + 0x28) < 0x10) {
          iVar2 = *(int *)(param_1 + 0xe0);
          goto code_r0x0046e60a;
        }
      }
      else {
        lVar5 = av_pix_fmt_desc_get(iVar2);
        if (lVar5 == 0) goto code_r0x0046fa96;
        if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          goto code_r0x0046e5f4;
        }
      }
      if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fbb3;
      iVar2 = *(int *)(param_1 + 0xe0);
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale16to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale16to19_4_sse4;
      }
      break;
    case 0xc:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale12to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale12to19_4_sse4;
      }
      break;
    case 0xe:
code_r0x0046e60a:
      if (iVar2 < 0xf) {
        pcVar8 = ff_hscale14to15_4_ssse3;
      }
      else {
        pcVar8 = ff_hscale14to19_4_sse4;
      }
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0xe4) + -8;
    if ((uVar3 & 4) == 0) {
      switch(iVar7) {
      case 0:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_X8_sse4;
        }
        break;
      case 1:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_X8_sse4;
        }
        break;
      case 2:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_X8_sse4;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046e7d6:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) {
            iVar2 = *(int *)(param_1 + 0xe0);
            goto code_r0x0046e7ec;
          }
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) {
code_r0x0046fa96:
            puVar9 = &UNK_00599b98;
            puVar12 = &UNK_005a9d1d;
            uVar13 = 0x36e;
            goto code_r0x0046fc14;
          }
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046e7d6;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fbb3;
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale16to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_X8_sse4;
        }
        break;
      case 4:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_X8_sse4;
        }
        break;
      case 6:
code_r0x0046e7ec:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_X8_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_X8_sse4;
        }
      }
    }
    else {
      switch(iVar7) {
      case 0:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale8to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale8to19_X4_sse4;
        }
        break;
      case 1:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale9to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale9to19_X4_sse4;
        }
        break;
      case 2:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale10to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale10to19_X4_sse4;
        }
        break;
      default:
        iVar2 = *(int *)(param_1 + 0x48);
        uVar10 = 0xb;
        if (iVar2 == 0xb) {
code_r0x0046e83c:
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (*(int *)(lVar5 + 0x28) < 0x10) {
            iVar2 = *(int *)(param_1 + 0xe0);
            goto code_r0x0046e852;
          }
        }
        else {
          lVar5 = av_pix_fmt_desc_get(iVar2);
          if (lVar5 == 0) goto code_r0x0046fa96;
          if ((0xfffffffd < iVar2 - 0xbU) || ((*(ulong *)(lVar5 + 0x10) & 0x20) != 0)) {
            uVar10 = *(undefined4 *)(param_1 + 0x48);
            goto code_r0x0046e83c;
          }
        }
        if (*(int *)(param_1 + 0xe4) != 0x10) goto code_r0x0046fbb3;
        iVar2 = *(int *)(param_1 + 0xe0);
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale16to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale16to19_X4_sse4;
        }
        break;
      case 4:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale12to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale12to19_X4_sse4;
        }
        break;
      case 6:
code_r0x0046e852:
        if (iVar2 < 0xf) {
          pcVar8 = ff_hscale14to15_X4_ssse3;
        }
        else {
          pcVar8 = ff_hscale14to19_X4_sse4;
        }
      }
    }
  }
  *(code **)(param_1 + 0xcf80) = pcVar8;
  switch(iVar2) {
  case 8:
    if (*(int *)(param_1 + 0xce90) != 0) goto code_r0x0046eb61;
    pcVar8 = ff_yuv2planeX_8_sse4;
code_r0x0046eb23:
    *(code **)(param_1 + 0xcf00) = pcVar8;
code_r0x0046eb2a:
    iVar2 = *(int *)(param_1 + 0xe0);
  default:
    if (iVar2 == 0x10) {
      lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      if (lVar5 == 0) goto code_r0x0046f9e2;
      if (((*(byte *)(lVar5 + 0x10) & 1) == 0) && ((*(byte *)(param_1 + 0x12) & 4) == 0)) {
        *(code **)(param_1 + 0xcef8) = ff_yuv2plane1_16_sse4;
      }
    }
code_r0x0046eb61:
    if ((uVar1 >> 0xe & 1) == 0) goto code_r0x0046ef19;
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 != 8) {
      if (iVar2 == 9) {
        lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
        if (lVar5 == 0) goto code_r0x0046f9e2;
        if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
          pcVar8 = ff_yuv2planeX_9_avx;
          goto code_r0x0046ec84;
        }
        goto code_r0x0046ec8b;
      }
      if (iVar2 != 10) goto code_r0x0046ec8b;
      lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      if (lVar5 == 0) goto code_r0x0046f9e2;
      if ((*(byte *)(lVar5 + 0x10) & 1) != 0) goto code_r0x0046ec8b;
      uVar10 = *(undefined4 *)(param_1 + 0x4c);
      lVar5 = av_pix_fmt_desc_get(uVar10);
      if (lVar5 == 0) goto code_r0x0046fa2a;
      lVar6 = av_pix_fmt_desc_get(uVar10);
      if (lVar6 == 0) goto code_r0x0046fa4e;
      if ((*(byte *)(lVar6 + 0x10) & 0x10) != 0) {
        lVar6 = av_pix_fmt_desc_get(uVar10);
        if (lVar6 != 0) {
          if ((((*(byte *)(lVar6 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar6 + 8))) &&
             (*(int *)(lVar5 + 0x2c) == *(int *)(lVar5 + 0x40))) goto code_r0x0046ec8b;
          goto code_r0x0046ec05;
        }
code_r0x0046fade:
        puVar9 = &UNK_00599b98;
        puVar12 = &UNK_005a9d1d;
        uVar13 = 0x309;
        goto code_r0x0046fc14;
      }
code_r0x0046ec05:
      lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      if (lVar5 != 0) {
        pcVar8 = ff_yuv2planeX_10_avx;
        if ((*(byte *)(lVar5 + 0x10) & 0xc) != 0) goto code_r0x0046ec84;
        if (*(byte *)(lVar5 + 8) != 0) {
          lVar6 = 0;
          do {
            iVar2 = *(int *)(lVar5 + 0x24 + lVar6);
            if ((iVar2 == 0) || ((iVar2 + *(int *)(lVar5 + 0x28 + lVar6) & 7U) != 0))
            goto code_r0x0046ec84;
            lVar6 = lVar6 + 0x14;
          } while ((ulong)*(byte *)(lVar5 + 8) * 0x14 != lVar6);
        }
        goto code_r0x0046ec8b;
      }
code_r0x0046faba:
      puVar9 = &UNK_00599b98;
      puVar12 = &UNK_005a9d1d;
      uVar13 = 0x3bf;
      goto code_r0x0046fc14;
    }
    if (*(int *)(param_1 + 0xce90) != 0) goto code_r0x0046ec8b;
    pcVar8 = ff_yuv2planeX_8_avx;
code_r0x0046ec84:
    *(code **)(param_1 + 0xcf00) = pcVar8;
code_r0x0046ec8b:
    if ((*(byte *)(param_1 + 0x12) & 4) == 0) {
      switch(*(int *)(param_1 + 0xe0)) {
      case 8:
        pcVar8 = ff_yuv2plane1_8_avx;
code_r0x0046edca:
        *(code **)(param_1 + 0xcef8) = pcVar8;
        break;
      case 9:
        lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
        if (lVar5 == 0) goto code_r0x0046f9e2;
        if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
          pcVar8 = ff_yuv2plane1_9_avx;
          goto code_r0x0046edca;
        }
        break;
      case 10:
        lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
        if (lVar5 == 0) goto code_r0x0046f9e2;
        if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
          uVar10 = *(undefined4 *)(param_1 + 0x4c);
          lVar5 = av_pix_fmt_desc_get(uVar10);
          if (lVar5 == 0) {
code_r0x0046fa2a:
            puVar9 = &UNK_00599b98;
            puVar12 = &UNK_005a9d1d;
            uVar13 = 0x31b;
            goto code_r0x0046fc14;
          }
          lVar6 = av_pix_fmt_desc_get(uVar10);
          if (lVar6 == 0) {
code_r0x0046fa4e:
            puVar9 = &UNK_00599b98;
            puVar12 = &UNK_005a9d1d;
            uVar13 = 0x310;
            goto code_r0x0046fc14;
          }
          if ((*(byte *)(lVar6 + 0x10) & 0x10) != 0) {
            lVar6 = av_pix_fmt_desc_get(uVar10);
            if (lVar6 == 0) goto code_r0x0046fade;
            if ((((*(byte *)(lVar6 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar6 + 8))) &&
               (*(int *)(lVar5 + 0x2c) == *(int *)(lVar5 + 0x40))) break;
          }
          lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
          if (lVar5 == 0) goto code_r0x0046faba;
          pcVar8 = ff_yuv2plane1_10_avx;
          if ((*(byte *)(lVar5 + 0x10) & 0xc) != 0) goto code_r0x0046edca;
          if (*(byte *)(lVar5 + 8) != 0) {
            lVar6 = 0;
            do {
              iVar2 = *(int *)(lVar5 + 0x24 + lVar6);
              if ((iVar2 == 0) || ((iVar2 + *(int *)(lVar5 + 0x28 + lVar6) & 7U) != 0))
              goto code_r0x0046edca;
              lVar6 = lVar6 + 0x14;
            } while ((ulong)*(byte *)(lVar5 + 8) * 0x14 != lVar6);
          }
        }
        break;
      default:
        if (*(int *)(param_1 + 0xe0) < 9) {
          puVar9 = &UNK_00599c73;
          puVar12 = &UNK_005966a5;
          uVar13 = 0x2ba;
          goto code_r0x0046fc14;
        }
        break;
      case 0x10:
        lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
        if (lVar5 == 0) goto code_r0x0046f9e2;
        if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
          pcVar8 = ff_yuv2plane1_16_avx;
          goto code_r0x0046edca;
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x48);
    if (iVar2 < 0xf) {
      if (iVar2 == 1) {
        pcVar8 = ff_yuyvToUV_avx;
        goto code_r0x0046ef12;
      }
      if (iVar2 == 2) {
        *(code **)(param_1 + 0xcf38) = ff_rgb24ToY_avx;
        if (*(int *)(param_1 + 0xe8) == 0) {
          pcVar8 = ff_rgb24ToUV_avx;
          goto code_r0x0046ef12;
        }
      }
      else if ((iVar2 == 3) &&
              (*(code **)(param_1 + 0xcf38) = ff_bgr24ToY_avx, *(int *)(param_1 + 0xe8) == 0)) {
        pcVar8 = ff_bgr24ToUV_avx;
        goto code_r0x0046ef12;
      }
      goto code_r0x0046ef19;
    }
    break;
  case 9:
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 != 0) {
      if ((*(byte *)(lVar5 + 0x10) & 1) == 0) {
        pcVar8 = ff_yuv2planeX_9_sse4;
        goto code_r0x0046eb23;
      }
      goto code_r0x0046eb2a;
    }
    goto code_r0x0046f9e2;
  case 10:
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 == 0) goto code_r0x0046f9e2;
    if ((*(byte *)(lVar5 + 0x10) & 1) != 0) goto code_r0x0046eb2a;
    uVar10 = *(undefined4 *)(param_1 + 0x4c);
    lVar5 = av_pix_fmt_desc_get(uVar10);
    if (lVar5 == 0) goto code_r0x0046fa2a;
    lVar6 = av_pix_fmt_desc_get(uVar10);
    if (lVar6 == 0) goto code_r0x0046fa4e;
    if ((*(byte *)(lVar6 + 0x10) & 0x10) != 0) {
      lVar6 = av_pix_fmt_desc_get(uVar10);
      if (lVar6 != 0) {
        if ((((*(byte *)(lVar6 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar6 + 8))) &&
           (*(int *)(lVar5 + 0x2c) == *(int *)(lVar5 + 0x40))) goto code_r0x0046eb2a;
        goto code_r0x0046ea95;
      }
      goto code_r0x0046fade;
    }
code_r0x0046ea95:
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 != 0) {
      pcVar8 = ff_yuv2planeX_10_sse4;
      if ((*(byte *)(lVar5 + 0x10) & 0xc) == 0) {
        if (*(byte *)(lVar5 + 8) != 0) {
          lVar6 = 0;
          do {
            iVar2 = *(int *)(lVar5 + 0x24 + lVar6);
            if ((iVar2 == 0) || ((iVar2 + *(int *)(lVar5 + 0x28 + lVar6) & 7U) != 0))
            goto code_r0x0046eb23;
            lVar6 = lVar6 + 0x14;
          } while ((ulong)*(byte *)(lVar5 + 8) * 0x14 != lVar6);
        }
        goto code_r0x0046eb2a;
      }
      goto code_r0x0046eb23;
    }
    goto code_r0x0046faba;
  case 0x10:
    lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar5 != 0) {
      if ((*(byte *)(lVar5 + 0x10) & 1) != 0) goto code_r0x0046eb2a;
      pcVar8 = ff_yuv2planeX_16_sse4;
      goto code_r0x0046eb23;
    }
code_r0x0046f9e2:
    puVar9 = &UNK_00599b98;
    puVar12 = &UNK_005a9d1d;
    uVar13 = 0x302;
code_r0x0046fc14:
    av_log(0,0,&UNK_0058c017,puVar9,puVar12,uVar13,uVar4,unaff_RBX);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  switch(iVar2) {
  case 0xf:
    pcVar8 = ff_uyvyToUV_avx;
    goto code_r0x0046ef12;
  case 0x17:
    pcVar8 = ff_nv12ToUV_avx;
    goto code_r0x0046ef12;
  case 0x18:
    pcVar8 = ff_nv21ToUV_avx;
code_r0x0046ef12:
    *(code **)(param_1 + 0xcf48) = pcVar8;
    break;
  case 0x19:
    *(code **)(param_1 + 0xcf38) = ff_argbToY_avx;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_argbToUV_avx;
      goto code_r0x0046ef12;
    }
    break;
  case 0x1a:
    *(code **)(param_1 + 0xcf38) = ff_rgbaToY_avx;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_rgbaToUV_avx;
      goto code_r0x0046ef12;
    }
    break;
  case 0x1b:
    *(code **)(param_1 + 0xcf38) = ff_abgrToY_avx;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_abgrToUV_avx;
      goto code_r0x0046ef12;
    }
    break;
  case 0x1c:
    *(code **)(param_1 + 0xcf38) = ff_bgraToY_avx;
    if (*(int *)(param_1 + 0xe8) == 0) {
      pcVar8 = ff_bgraToUV_avx;
      goto code_r0x0046ef12;
    }
  }
code_r0x0046ef19:
  uVar3 = uVar1 & 0x8008000;
  if ((((uVar1 & 0xa008000) == 0x8000) && (*(int *)(param_1 + 0xe4) == 8)) &&
     (*(int *)(param_1 + 0xe0) < 0xf)) {
    pcVar8 = ff_hscale8to15_X4_avx2;
    pcVar11 = ff_hscale8to15_X4_avx2;
    if (*(int *)(param_1 + 0xe3c) == 4) {
      pcVar11 = ff_hscale8to15_4_avx2;
    }
    if (*(int *)(param_1 + 0xe38) == 4) {
      pcVar8 = ff_hscale8to15_4_avx2;
    }
    *(code **)(param_1 + 0xcf80) = pcVar11;
    *(code **)(param_1 + 0xcf78) = pcVar8;
  }
  if (uVar3 == 0x8000) {
    iVar2 = *(int *)(param_1 + 0x48);
    switch(iVar2) {
    case 0x19:
      *(code **)(param_1 + 0xcf38) = ff_argbToY_avx2;
      if (*(int *)(param_1 + 0xe8) == 0) {
        pcVar8 = ff_argbToUV_avx2;
code_r0x0046f076:
        *(code **)(param_1 + 0xcf48) = pcVar8;
      }
      break;
    case 0x1a:
      *(code **)(param_1 + 0xcf38) = ff_rgbaToY_avx2;
      if (*(int *)(param_1 + 0xe8) == 0) {
        pcVar8 = ff_rgbaToUV_avx2;
        goto code_r0x0046f076;
      }
      break;
    case 0x1b:
      *(code **)(param_1 + 0xcf38) = ff_abgrToY_avx2;
      if (*(int *)(param_1 + 0xe8) == 0) {
        pcVar8 = ff_abgrToUV_avx2;
        goto code_r0x0046f076;
      }
      break;
    case 0x1c:
      *(code **)(param_1 + 0xcf38) = ff_bgraToY_avx2;
      if (*(int *)(param_1 + 0xe8) == 0) {
        pcVar8 = ff_bgraToUV_avx2;
        goto code_r0x0046f076;
      }
      break;
    default:
      if (iVar2 == 3) {
        *(code **)(param_1 + 0xcf38) = ff_bgr24ToY_avx2;
        if (*(int *)(param_1 + 0xe8) == 0) {
          pcVar8 = ff_bgr24ToUV_avx2;
          goto code_r0x0046f076;
        }
      }
      else if ((iVar2 == 2) &&
              (*(code **)(param_1 + 0xcf38) = ff_rgb24ToY_avx2, *(int *)(param_1 + 0xe8) == 0)) {
        pcVar8 = ff_rgb24ToUV_avx2;
        goto code_r0x0046f076;
      }
    }
    if ((*(byte *)(param_1 + 0x12) & 4) == 0) {
      iVar2 = *(int *)(param_1 + 0x4c);
      pcVar8 = ff_yuv2nv12cX_avx2;
      if (iVar2 < 0xbc) {
        if (iVar2 != 0x17) {
          if (iVar2 != 0x18) goto code_r0x0046f0bf;
code_r0x0046f0b1:
          pcVar8 = ff_yuv2nv21cX_avx2;
        }
      }
      else if (iVar2 != 0xbc) {
        if (iVar2 == 0xbd) goto code_r0x0046f0b1;
        goto code_r0x0046f0bf;
      }
      *(code **)(param_1 + 53000) = pcVar8;
    }
  }
code_r0x0046f0bf:
  if ((uVar1 & 0x10) == 0) goto code_r0x0046f25e;
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 < 0x71) {
    pcVar8 = ff_planar_rgb_to_uv_sse2;
    switch(iVar2) {
    case 0x47:
      break;
    case 0x48:
      pcVar8 = ff_planar_rgb9be_to_uv_sse2;
      break;
    case 0x49:
      pcVar8 = ff_planar_rgb9le_to_uv_sse2;
      break;
    case 0x4a:
      goto code_r0x0046f227;
    case 0x4b:
      goto code_r0x0046f23e;
    case 0x4c:
code_r0x0046f16a:
      pcVar8 = ff_planar_rgb16be_to_uv_sse2;
      break;
    case 0x4d:
code_r0x0046f18d:
      pcVar8 = ff_planar_rgb16le_to_uv_sse2;
      break;
    default:
      if (iVar2 != 0x6f) {
        if (iVar2 != 0x70) goto code_r0x0046f25e;
        *(code **)(param_1 + 0xcf58) = ff_planar_rgb16be_to_a_sse2;
        goto code_r0x0046f16a;
      }
      *(code **)(param_1 + 0xcf58) = ff_planar_rgb_to_a_sse2;
    }
    goto code_r0x0046f257;
  }
  switch(iVar2) {
  case 0xa0:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb12be_to_a_sse2;
code_r0x0046f142:
    pcVar8 = ff_planar_rgb12be_to_uv_sse2;
    break;
  case 0xa1:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb12le_to_a_sse2;
code_r0x0046f210:
    pcVar8 = ff_planar_rgb12le_to_uv_sse2;
    break;
  case 0xa2:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb10be_to_a_sse2;
code_r0x0046f227:
    pcVar8 = ff_planar_rgb10be_to_uv_sse2;
    break;
  case 0xa3:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb10le_to_a_sse2;
code_r0x0046f23e:
    pcVar8 = ff_planar_rgb10le_to_uv_sse2;
    break;
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
    goto code_r0x0046f25e;
  case 0xb0:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgbf32be_to_a_sse2;
  case 0xae:
    *(code **)(param_1 + 0xcf50) = ff_planar_rgbf32be_to_y_sse2;
    pcVar8 = ff_planar_rgbf32be_to_uv_sse2;
    break;
  case 0xb1:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgbf32le_to_a_sse2;
  case 0xaf:
    *(code **)(param_1 + 0xcf50) = ff_planar_rgbf32le_to_y_sse2;
    pcVar8 = ff_planar_rgbf32le_to_uv_sse2;
    break;
  default:
    switch(iVar2) {
    case 0x86:
      goto code_r0x0046f142;
    case 0x87:
      goto code_r0x0046f210;
    case 0x88:
      pcVar8 = ff_planar_rgb14be_to_uv_sse2;
      break;
    case 0x89:
      pcVar8 = ff_planar_rgb14le_to_uv_sse2;
      break;
    default:
      if (iVar2 == 0x71) {
        *(code **)(param_1 + 0xcf58) = ff_planar_rgb16le_to_a_sse2;
        goto code_r0x0046f18d;
      }
      goto code_r0x0046f25e;
    }
  }
code_r0x0046f257:
  *(code **)(param_1 + 0xcf60) = pcVar8;
code_r0x0046f25e:
  if ((uVar1 >> 8 & 1) == 0) goto code_r0x0046f3da;
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 < 0x71) {
    pcVar8 = ff_planar_rgb_to_uv_sse4;
    pcVar11 = ff_planar_rgb_to_y_sse4;
    switch(iVar2) {
    case 0x47:
      break;
    case 0x48:
      pcVar8 = ff_planar_rgb9be_to_uv_sse4;
      pcVar11 = ff_planar_rgb9be_to_y_sse4;
      break;
    case 0x49:
      pcVar8 = ff_planar_rgb9le_to_uv_sse4;
      pcVar11 = ff_planar_rgb9le_to_y_sse4;
      break;
    case 0x4a:
      goto code_r0x0046f338;
    case 0x4b:
      goto code_r0x0046f34b;
    case 0x4c:
code_r0x0046f325:
      pcVar8 = ff_planar_rgb16be_to_uv_sse4;
      pcVar11 = ff_planar_rgb16be_to_y_sse4;
      break;
    case 0x4d:
code_r0x0046f370:
      pcVar8 = ff_planar_rgb16le_to_uv_sse4;
      pcVar11 = ff_planar_rgb16le_to_y_sse4;
      break;
    default:
      if (iVar2 != 0x6f) {
        if (iVar2 != 0x70) goto code_r0x0046f3da;
        goto code_r0x0046f325;
      }
    }
    goto code_r0x0046f3cc;
  }
  switch(iVar2) {
  case 0xa0:
code_r0x0046f300:
    pcVar8 = ff_planar_rgb12be_to_uv_sse4;
    pcVar11 = ff_planar_rgb12be_to_y_sse4;
    break;
  case 0xa1:
code_r0x0046f35b:
    pcVar8 = ff_planar_rgb12le_to_uv_sse4;
    pcVar11 = ff_planar_rgb12le_to_y_sse4;
    break;
  case 0xa2:
code_r0x0046f338:
    pcVar8 = ff_planar_rgb10be_to_uv_sse4;
    pcVar11 = ff_planar_rgb10be_to_y_sse4;
    break;
  case 0xa3:
code_r0x0046f34b:
    pcVar8 = ff_planar_rgb10le_to_uv_sse4;
    pcVar11 = ff_planar_rgb10le_to_y_sse4;
    break;
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
    goto code_r0x0046f3da;
  case 0xb0:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgbf32be_to_a_sse4;
  case 0xae:
    pcVar8 = ff_planar_rgbf32be_to_uv_sse4;
    pcVar11 = ff_planar_rgbf32be_to_y_sse4;
    break;
  case 0xb1:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgbf32le_to_a_sse4;
  case 0xaf:
    pcVar8 = ff_planar_rgbf32le_to_uv_sse4;
    pcVar11 = ff_planar_rgbf32le_to_y_sse4;
    break;
  default:
    switch(iVar2) {
    case 0x86:
      goto code_r0x0046f300;
    case 0x87:
      goto code_r0x0046f35b;
    case 0x88:
      pcVar8 = ff_planar_rgb14be_to_uv_sse4;
      pcVar11 = ff_planar_rgb14be_to_y_sse4;
      break;
    case 0x89:
      pcVar8 = ff_planar_rgb14le_to_uv_sse4;
      pcVar11 = ff_planar_rgb14le_to_y_sse4;
      break;
    default:
      if (iVar2 == 0x71) goto code_r0x0046f370;
      goto code_r0x0046f3da;
    }
  }
code_r0x0046f3cc:
  *(code **)(param_1 + 0xcf50) = pcVar11;
  *(code **)(param_1 + 0xcf60) = pcVar8;
code_r0x0046f3da:
  if (uVar3 != 0x8000) goto code_r0x0046f5c3;
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 < 0x71) {
    pcVar8 = ff_planar_rgb_to_uv_avx2;
    pcVar11 = ff_planar_rgb_to_y_avx2;
    switch(iVar2) {
    case 0x47:
      break;
    case 0x48:
      pcVar8 = ff_planar_rgb9be_to_uv_avx2;
      pcVar11 = ff_planar_rgb9be_to_y_avx2;
      break;
    case 0x49:
      pcVar8 = ff_planar_rgb9le_to_uv_avx2;
      pcVar11 = ff_planar_rgb9le_to_y_avx2;
      break;
    case 0x4a:
      goto code_r0x0046f569;
    case 0x4b:
      goto code_r0x0046f587;
    case 0x4c:
code_r0x0046f49b:
      pcVar8 = ff_planar_rgb16be_to_uv_avx2;
      pcVar11 = ff_planar_rgb16be_to_y_avx2;
      break;
    case 0x4d:
code_r0x0046f4c5:
      pcVar8 = ff_planar_rgb16le_to_uv_avx2;
      pcVar11 = ff_planar_rgb16le_to_y_avx2;
      break;
    default:
      if (iVar2 != 0x6f) {
        if (iVar2 != 0x70) goto code_r0x0046f5c3;
        *(code **)(param_1 + 0xcf58) = ff_planar_rgb16be_to_a_avx2;
        goto code_r0x0046f49b;
      }
      *(code **)(param_1 + 0xcf58) = ff_planar_rgb_to_a_avx2;
    }
    goto code_r0x0046f5b5;
  }
  switch(iVar2) {
  case 0xa0:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb12be_to_a_avx2;
code_r0x0046f46c:
    pcVar8 = ff_planar_rgb12be_to_uv_avx2;
    pcVar11 = ff_planar_rgb12be_to_y_avx2;
    break;
  case 0xa1:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb12le_to_a_avx2;
code_r0x0046f54b:
    pcVar8 = ff_planar_rgb12le_to_uv_avx2;
    pcVar11 = ff_planar_rgb12le_to_y_avx2;
    break;
  case 0xa2:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb10be_to_a_avx2;
code_r0x0046f569:
    pcVar8 = ff_planar_rgb10be_to_uv_avx2;
    pcVar11 = ff_planar_rgb10be_to_y_avx2;
    break;
  case 0xa3:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgb10le_to_a_avx2;
code_r0x0046f587:
    pcVar8 = ff_planar_rgb10le_to_uv_avx2;
    pcVar11 = ff_planar_rgb10le_to_y_avx2;
    break;
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
    goto code_r0x0046f5c3;
  case 0xb0:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgbf32be_to_a_avx2;
  case 0xae:
    pcVar8 = ff_planar_rgbf32be_to_uv_avx2;
    pcVar11 = ff_planar_rgbf32be_to_y_avx2;
    break;
  case 0xb1:
    *(code **)(param_1 + 0xcf58) = ff_planar_rgbf32le_to_a_avx2;
  case 0xaf:
    pcVar8 = ff_planar_rgbf32le_to_uv_avx2;
    pcVar11 = ff_planar_rgbf32le_to_y_avx2;
    break;
  default:
    switch(iVar2) {
    case 0x86:
      goto code_r0x0046f46c;
    case 0x87:
      goto code_r0x0046f54b;
    case 0x88:
      pcVar8 = ff_planar_rgb14be_to_uv_avx2;
      pcVar11 = ff_planar_rgb14be_to_y_avx2;
      break;
    case 0x89:
      pcVar8 = ff_planar_rgb14le_to_uv_avx2;
      pcVar11 = ff_planar_rgb14le_to_y_avx2;
      break;
    default:
      if (iVar2 == 0x71) {
        *(code **)(param_1 + 0xcf58) = ff_planar_rgb16le_to_a_avx2;
        goto code_r0x0046f4c5;
      }
      goto code_r0x0046f5c3;
    }
  }
code_r0x0046f5b5:
  *(code **)(param_1 + 0xcf50) = pcVar11;
  *(code **)(param_1 + 0xcf60) = pcVar8;
code_r0x0046f5c3:
  if ((*(byte *)(param_1 + 0x11) & 0x20) == 0) {
    return;
  }
  if ((uVar1 & 0x10) != 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 < 0x71) {
      switch(iVar2) {
      case 0x47:
        pcVar8 = ff_yuv2gbrp_full_X_sse2;
        break;
      case 0x48:
        pcVar8 = ff_yuv2gbrp9be_full_X_sse2;
        break;
      case 0x49:
        pcVar8 = ff_yuv2gbrp9le_full_X_sse2;
        break;
      case 0x4a:
        pcVar8 = ff_yuv2gbrp10be_full_X_sse2;
        break;
      case 0x4b:
        pcVar8 = ff_yuv2gbrp10le_full_X_sse2;
        break;
      case 0x4c:
        pcVar8 = ff_yuv2gbrp16be_full_X_sse2;
        break;
      case 0x4d:
        pcVar8 = ff_yuv2gbrp16le_full_X_sse2;
        break;
      default:
        if (iVar2 == 0x6f) {
          pcVar8 = ff_yuv2gbrap_full_X_sse2;
        }
        else {
          if (iVar2 != 0x70) goto code_r0x0046f724;
          pcVar8 = ff_yuv2gbrap16be_full_X_sse2;
        }
      }
    }
    else {
      switch(iVar2) {
      case 0xa0:
        pcVar8 = ff_yuv2gbrap12be_full_X_sse2;
        break;
      case 0xa1:
        pcVar8 = ff_yuv2gbrap12le_full_X_sse2;
        break;
      case 0xa2:
        pcVar8 = ff_yuv2gbrap10be_full_X_sse2;
        break;
      case 0xa3:
        pcVar8 = ff_yuv2gbrap10le_full_X_sse2;
        break;
      case 0xa4:
      case 0xa5:
      case 0xa6:
      case 0xa7:
      case 0xa8:
      case 0xa9:
      case 0xaa:
      case 0xab:
      case 0xac:
      case 0xad:
        goto code_r0x0046f724;
      case 0xae:
        pcVar8 = ff_yuv2gbrpf32be_full_X_sse2;
        break;
      case 0xaf:
        pcVar8 = ff_yuv2gbrpf32le_full_X_sse2;
        break;
      case 0xb0:
        pcVar8 = ff_yuv2gbrapf32be_full_X_sse2;
        break;
      case 0xb1:
        pcVar8 = ff_yuv2gbrapf32le_full_X_sse2;
        break;
      default:
        switch(iVar2) {
        case 0x86:
          pcVar8 = ff_yuv2gbrp12be_full_X_sse2;
          break;
        case 0x87:
          pcVar8 = ff_yuv2gbrp12le_full_X_sse2;
          break;
        case 0x88:
          pcVar8 = ff_yuv2gbrp14be_full_X_sse2;
          break;
        case 0x89:
          pcVar8 = ff_yuv2gbrp14le_full_X_sse2;
          break;
        default:
          if (iVar2 != 0x71) goto code_r0x0046f724;
          pcVar8 = ff_yuv2gbrap16le_full_X_sse2;
        }
      }
    }
    *(code **)(param_1 + 0xcf28) = pcVar8;
  }
code_r0x0046f724:
  if ((uVar1 >> 8 & 1) != 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 < 0x71) {
      switch(iVar2) {
      case 0x47:
        pcVar8 = ff_yuv2gbrp_full_X_sse4;
        break;
      case 0x48:
        pcVar8 = ff_yuv2gbrp9be_full_X_sse4;
        break;
      case 0x49:
        pcVar8 = ff_yuv2gbrp9le_full_X_sse4;
        break;
      case 0x4a:
        pcVar8 = ff_yuv2gbrp10be_full_X_sse4;
        break;
      case 0x4b:
        pcVar8 = ff_yuv2gbrp10le_full_X_sse4;
        break;
      case 0x4c:
        pcVar8 = ff_yuv2gbrp16be_full_X_sse4;
        break;
      case 0x4d:
        pcVar8 = ff_yuv2gbrp16le_full_X_sse4;
        break;
      default:
        if (iVar2 == 0x6f) {
          pcVar8 = ff_yuv2gbrap_full_X_sse4;
        }
        else {
          if (iVar2 != 0x70) goto code_r0x0046f87b;
          pcVar8 = ff_yuv2gbrap16be_full_X_sse4;
        }
      }
    }
    else {
      switch(iVar2) {
      case 0xa0:
        pcVar8 = ff_yuv2gbrap12be_full_X_sse4;
        break;
      case 0xa1:
        pcVar8 = ff_yuv2gbrap12le_full_X_sse4;
        break;
      case 0xa2:
        pcVar8 = ff_yuv2gbrap10be_full_X_sse4;
        break;
      case 0xa3:
        pcVar8 = ff_yuv2gbrap10le_full_X_sse4;
        break;
      case 0xa4:
      case 0xa5:
      case 0xa6:
      case 0xa7:
      case 0xa8:
      case 0xa9:
      case 0xaa:
      case 0xab:
      case 0xac:
      case 0xad:
        goto code_r0x0046f87b;
      case 0xae:
        pcVar8 = ff_yuv2gbrpf32be_full_X_sse4;
        break;
      case 0xaf:
        pcVar8 = ff_yuv2gbrpf32le_full_X_sse4;
        break;
      case 0xb0:
        pcVar8 = ff_yuv2gbrapf32be_full_X_sse4;
        break;
      case 0xb1:
        pcVar8 = ff_yuv2gbrapf32le_full_X_sse4;
        break;
      default:
        switch(iVar2) {
        case 0x86:
          pcVar8 = ff_yuv2gbrp12be_full_X_sse4;
          break;
        case 0x87:
          pcVar8 = ff_yuv2gbrp12le_full_X_sse4;
          break;
        case 0x88:
          pcVar8 = ff_yuv2gbrp14be_full_X_sse4;
          break;
        case 0x89:
          pcVar8 = ff_yuv2gbrp14le_full_X_sse4;
          break;
        default:
          if (iVar2 != 0x71) goto code_r0x0046f87b;
          pcVar8 = ff_yuv2gbrap16le_full_X_sse4;
        }
      }
    }
    *(code **)(param_1 + 0xcf28) = pcVar8;
  }
code_r0x0046f87b:
  if (uVar3 == 0x8000) {
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 < 0x71) {
      switch(iVar2) {
      case 0x47:
        pcVar8 = ff_yuv2gbrp_full_X_avx2;
        break;
      case 0x48:
        pcVar8 = ff_yuv2gbrp9be_full_X_avx2;
        break;
      case 0x49:
        pcVar8 = ff_yuv2gbrp9le_full_X_avx2;
        break;
      case 0x4a:
        pcVar8 = ff_yuv2gbrp10be_full_X_avx2;
        break;
      case 0x4b:
        pcVar8 = ff_yuv2gbrp10le_full_X_avx2;
        break;
      case 0x4c:
        pcVar8 = ff_yuv2gbrp16be_full_X_avx2;
        break;
      case 0x4d:
        pcVar8 = ff_yuv2gbrp16le_full_X_avx2;
        break;
      default:
        if (iVar2 == 0x6f) {
          pcVar8 = ff_yuv2gbrap_full_X_avx2;
        }
        else {
          if (iVar2 != 0x70) {
            return;
          }
          pcVar8 = ff_yuv2gbrap16be_full_X_avx2;
        }
      }
    }
    else {
      switch(iVar2) {
      case 0xa0:
        pcVar8 = ff_yuv2gbrap12be_full_X_avx2;
        break;
      case 0xa1:
        pcVar8 = ff_yuv2gbrap12le_full_X_avx2;
        break;
      case 0xa2:
        pcVar8 = ff_yuv2gbrap10be_full_X_avx2;
        break;
      case 0xa3:
        pcVar8 = ff_yuv2gbrap10le_full_X_avx2;
        break;
      case 0xa4:
      case 0xa5:
      case 0xa6:
      case 0xa7:
      case 0xa8:
      case 0xa9:
      case 0xaa:
      case 0xab:
      case 0xac:
      case 0xad:
        goto code_r0x0046f9d3;
      case 0xae:
        pcVar8 = ff_yuv2gbrpf32be_full_X_avx2;
        break;
      case 0xaf:
        pcVar8 = ff_yuv2gbrpf32le_full_X_avx2;
        break;
      case 0xb0:
        pcVar8 = ff_yuv2gbrapf32be_full_X_avx2;
        break;
      case 0xb1:
        pcVar8 = ff_yuv2gbrapf32le_full_X_avx2;
        break;
      default:
        switch(iVar2) {
        case 0x86:
          pcVar8 = ff_yuv2gbrp12be_full_X_avx2;
          break;
        case 0x87:
          pcVar8 = ff_yuv2gbrp12le_full_X_avx2;
          break;
        case 0x88:
          pcVar8 = ff_yuv2gbrp14be_full_X_avx2;
          break;
        case 0x89:
          pcVar8 = ff_yuv2gbrp14le_full_X_avx2;
          break;
        default:
          if (iVar2 != 0x71) {
            return;
          }
          pcVar8 = ff_yuv2gbrap16le_full_X_avx2;
        }
      }
    }
    *(code **)(param_1 + 0xcf28) = pcVar8;
  }
code_r0x0046f9d3:
  return;
}

