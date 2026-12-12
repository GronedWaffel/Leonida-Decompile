/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_init_input_funcs
               (long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
               undefined8 *param_5,long *param_6,undefined8 *param_7)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x48);
  *param_4 = 0;
  switch(iVar1 + -1) {
  case 0:
    pcVar2 = yuy2ToUV_c;
    break;
  default:
    goto code_r0x003bee93;
  case 10:
  case 0x10:
  case 0x12:
  case 0x13:
  case 0x15:
    pcVar2 = palToUV_c;
    break;
  case 0xe:
    pcVar2 = uyvyToUV_c;
    break;
  case 0xf:
    pcVar2 = uyyvyyToUV_c;
    break;
  case 0x16:
  case 100:
  case 0xbb:
    pcVar2 = nv12ToUV_c;
    break;
  case 0x17:
  case 0xbc:
    pcVar2 = nv21ToUV_c;
    break;
  case 0x2d:
  case 0x2f:
  case 0x31:
  case 0x3a:
  case 0x3c:
  case 0x3e:
  case 0x40:
  case 0x42:
  case 0x44:
  case 0x4f:
  case 0x51:
  case 0x53:
  case 0x55:
  case 0x57:
  case 0x59:
  case 0x5b:
  case 0x5d:
  case 0x5f:
  case 0x79:
  case 0x7b:
  case 0x7d:
  case 0x7f:
  case 0x81:
  case 0x83:
  case 0x97:
  case 0x99:
  case 0xb7:
  case 0xb9:
    pcVar2 = bswap16UV_c;
    break;
  case 0x46:
  case 0x6e:
    pcVar2 = planar_rgb_to_uv;
    goto code_r0x003bee90;
  case 0x47:
    pcVar2 = planar_rgb9be_to_uv;
    goto code_r0x003bee90;
  case 0x48:
    pcVar2 = planar_rgb9le_to_uv;
    goto code_r0x003bee90;
  case 0x49:
  case 0xa1:
    pcVar2 = planar_rgb10be_to_uv;
    goto code_r0x003bee90;
  case 0x4a:
  case 0xa2:
    pcVar2 = planar_rgb10le_to_uv;
    goto code_r0x003bee90;
  case 0x4b:
  case 0x6f:
    pcVar2 = planar_rgb16be_to_uv;
    goto code_r0x003bee90;
  case 0x4c:
  case 0x70:
    pcVar2 = planar_rgb16le_to_uv;
    goto code_r0x003bee90;
  case 0x65:
    pcVar2 = nv20LEToUV_c;
    break;
  case 0x66:
    pcVar2 = nv20BEToUV_c;
    break;
  case 0x6b:
    pcVar2 = yvy2ToUV_c;
    break;
  case 0x85:
  case 0x9f:
    pcVar2 = planar_rgb12be_to_uv;
    goto code_r0x003bee90;
  case 0x86:
  case 0xa0:
    pcVar2 = planar_rgb12le_to_uv;
    goto code_r0x003bee90;
  case 0x87:
  case 0xe0:
    pcVar2 = planar_rgb14be_to_uv;
    goto code_r0x003bee90;
  case 0x88:
  case 0xe1:
    pcVar2 = planar_rgb14le_to_uv;
    goto code_r0x003bee90;
  case 0x9a:
    pcVar2 = read_ayuv64le_UV_c;
    break;
  case 0x9b:
    pcVar2 = read_ayuv64be_UV_c;
    break;
  case 0x9d:
  case 0xc5:
  case 199:
    pcVar2 = p010LEToUV_c;
    break;
  case 0x9e:
  case 0xc4:
  case 0xc6:
    pcVar2 = p010BEToUV_c;
    break;
  case 0xa8:
  case 0xc9:
  case 0xcb:
    pcVar2 = p016LEToUV_c;
    break;
  case 0xa9:
  case 200:
  case 0xca:
    pcVar2 = p016BEToUV_c;
    break;
  case 0xad:
  case 0xaf:
    pcVar2 = planar_rgbf32be_to_uv;
    goto code_r0x003bee90;
  case 0xae:
  case 0xb0:
    pcVar2 = planar_rgbf32le_to_uv;
    goto code_r0x003bee90;
  case 0xbf:
    pcVar2 = y210le_UV_c;
    break;
  case 0xcc:
  case 0xcf:
    pcVar2 = read_vuyx_UV_c;
    break;
  case 0xd0:
  case 0xdd:
  case 0xdf:
    pcVar2 = p012LEToUV_c;
    break;
  case 0xd1:
  case 0xdc:
  case 0xde:
    pcVar2 = p012BEToUV_c;
    break;
  case 0xd3:
    pcVar2 = y212le_UV_c;
    break;
  case 0xd5:
    pcVar2 = read_xv30le_UV_c;
    break;
  case 0xd6:
    pcVar2 = read_xv36be_UV_c;
    break;
  case 0xd7:
    pcVar2 = read_xv36le_UV_c;
    break;
  case 0xd8:
    pcVar2 = rgbf32be_to_uv_c;
    break;
  case 0xd9:
    pcVar2 = rgbf32le_to_uv_c;
    break;
  case 0xe3:
    pcVar2 = read_ayuv_UV_c;
    break;
  case 0xe4:
    pcVar2 = read_uyva_UV_c;
    break;
  case 0xe5:
    pcVar2 = vyuToUV_c;
    break;
  case 0xe7:
    pcVar2 = read_v30xle_UV_c;
    break;
  case 0xef:
    pcVar2 = y216le_UV_c;
    break;
  case 0xf0:
    pcVar2 = read_xv48be_UV_c;
    break;
  case 0xf1:
    pcVar2 = read_xv48le_UV_c;
    break;
  case 0xf2:
  case 0xf4:
    pcVar2 = planar_rgbf16be_to_uv;
    goto code_r0x003bee90;
  case 0xf3:
  case 0xf5:
    pcVar2 = planar_rgbf16le_to_uv;
    goto code_r0x003bee90;
  case 0x101:
    pcVar2 = shf16_10BEToUV_c;
    break;
  case 0x102:
    pcVar2 = shf16_10LEToUV_c;
    break;
  case 0x103:
    pcVar2 = shf16_12BEToUV_c;
    break;
  case 0x104:
    pcVar2 = shf16_12LEToUV_c;
    break;
  case 0x105:
    pcVar2 = msb_planar_rgb10be_to_uv;
    goto code_r0x003bee90;
  case 0x106:
    pcVar2 = msb_planar_rgb10le_to_uv;
    goto code_r0x003bee90;
  case 0x107:
    pcVar2 = msb_planar_rgb12be_to_uv;
    goto code_r0x003bee90;
  case 0x108:
    pcVar2 = msb_planar_rgb12le_to_uv;
code_r0x003bee90:
    *param_7 = pcVar2;
    goto code_r0x003bee93;
  }
  *param_4 = pcVar2;
code_r0x003bee93:
  if (*(int *)(param_1 + 0xe8) == 0) {
    if (iVar1 < 0x68) {
      switch(iVar1) {
      case 0x19:
        pcVar2 = rgb321ToUV_c;
        goto code_r0x003beef6;
      case 0x1a:
        pcVar2 = rgb32ToUV_c;
        goto code_r0x003bf3ae;
      case 0x1b:
        pcVar2 = bgr321ToUV_c;
        goto code_r0x003bf357;
      case 0x1c:
        pcVar2 = bgr32ToUV_c;
        goto code_r0x003bf45c;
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
      case 0x38:
        break;
      case 0x22:
        pcVar2 = rgb48BEToUV_c;
        goto code_r0x003bf422;
      case 0x23:
        pcVar2 = rgb48LEToUV_c;
        goto code_r0x003bf374;
      case 0x24:
        pcVar2 = rgb16beToUV_c;
        goto code_r0x003bf391;
      case 0x25:
        pcVar2 = rgb16leToUV_c;
        goto code_r0x003bf496;
      case 0x26:
        pcVar2 = rgb15beToUV_c;
        goto code_r0x003bf3cb;
      case 0x27:
        pcVar2 = rgb15leToUV_c;
        goto code_r0x003bf405;
      case 0x28:
        pcVar2 = bgr16beToUV_c;
        goto code_r0x003bf2c6;
      case 0x29:
        pcVar2 = bgr16leToUV_c;
        goto code_r0x003bf2e3;
      case 0x2a:
        pcVar2 = bgr15beToUV_c;
        goto code_r0x003bf4d0;
      case 0x2b:
        pcVar2 = bgr15leToUV_c;
        goto code_r0x003bf3e8;
      case 0x34:
        pcVar2 = rgb12leToUV_c;
        goto code_r0x003bf479;
      case 0x35:
        pcVar2 = rgb12beToUV_c;
        goto code_r0x003bf300;
      case 0x36:
        pcVar2 = bgr12leToUV_c;
        goto code_r0x003bf33a;
      case 0x37:
        pcVar2 = bgr12beToUV_c;
        goto code_r0x003bf31d;
      case 0x39:
        pcVar2 = bgr48BEToUV_c;
        goto code_r0x003bf4b3;
      case 0x3a:
        pcVar2 = bgr48LEToUV_c;
        goto code_r0x003bf43f;
      default:
        if (iVar1 == 2) {
          pcVar2 = rgb24ToUV_c;
          goto code_r0x003bf58f;
        }
        if (iVar1 == 3) {
          pcVar2 = bgr24ToUV_c;
          goto code_r0x003bf0de;
        }
      }
      goto code_r0x003bf098;
    }
    if (iVar1 < 0xc3) {
      switch(iVar1) {
      case 0x68:
        pcVar2 = rgb64BEToUV_c;
        goto code_r0x003befbd;
      case 0x69:
        pcVar2 = rgb64LEToUV_c;
        goto code_r0x003bf575;
      case 0x6a:
        pcVar2 = bgr64BEToUV_c;
        goto code_r0x003bf541;
      case 0x6b:
        pcVar2 = bgr64LEToUV_c;
        goto code_r0x003bf55b;
      default:
        if (iVar1 == 0xc1) {
          pcVar2 = rgb30leToUV_c;
          goto code_r0x003bf2a9;
        }
      }
      goto code_r0x003bf098;
    }
    if (iVar1 < 0xcf) {
      if (iVar1 == 0xc3) {
        pcVar2 = bgr30leToUV_c;
        goto code_r0x003bf4ed;
      }
      if (iVar1 == 0xce) {
        pcVar2 = rgbaf16beToUV_c;
        goto code_r0x003bf273;
      }
      goto code_r0x003bf098;
    }
    if (iVar1 != 0xcf) {
      if (iVar1 == 0xe9) {
        pcVar2 = rgbf16beToUV_c;
        goto code_r0x003bf50a;
      }
      if (iVar1 == 0xea) {
        pcVar2 = rgbf16leToUV_c;
        goto code_r0x003bf078;
      }
      goto code_r0x003bf098;
    }
    pcVar2 = rgbaf16leToUV_c;
code_r0x003bf527:
    *param_4 = pcVar2;
    *param_3 = 0;
code_r0x003bf531:
    pcVar2 = rgbaf16leToY_c;
    goto code_r0x003bf5a0;
  }
  if (0x67 < iVar1) {
    if (0xc2 < iVar1) {
      if (0xd8 < iVar1) {
        if (0xe8 < iVar1) {
          if (iVar1 != 0xe9) {
            if (iVar1 != 0xea) goto code_r0x003bf098;
            pcVar2 = rgbf16leToUV_half_c;
code_r0x003bf078:
            *param_4 = pcVar2;
            *param_3 = 0;
            goto code_r0x003bf082;
          }
          pcVar2 = rgbf16beToUV_half_c;
code_r0x003bf50a:
          *param_4 = pcVar2;
          *param_3 = 0;
          goto code_r0x003bf514;
        }
        if (iVar1 != 0xd9) {
          if (iVar1 != 0xda) goto code_r0x003bf098;
          *param_4 = rgbf32le_to_uv_half_c;
          *param_3 = 0;
          goto code_r0x003bef5e;
        }
        *param_4 = rgbf32be_to_uv_half_c;
        *param_3 = 0;
        goto code_r0x003bf248;
      }
      if (iVar1 != 0xc3) {
        if (iVar1 != 0xce) {
          if (iVar1 == 0xcf) {
            pcVar2 = rgbaf16leToUV_half_c;
            goto code_r0x003bf527;
          }
          goto code_r0x003bf098;
        }
        pcVar2 = rgbaf16beToUV_half_c;
code_r0x003bf273:
        *param_4 = pcVar2;
        *param_3 = 0;
        goto code_r0x003bf27d;
      }
      pcVar2 = bgr30leToUV_half_c;
code_r0x003bf4ed:
      *param_4 = pcVar2;
      *param_3 = 0;
      goto code_r0x003bf4f7;
    }
    switch(iVar1) {
    case 0x68:
      pcVar2 = rgb64BEToUV_half_c;
code_r0x003befbd:
      *param_4 = pcVar2;
      *param_3 = 0;
      break;
    case 0x69:
      pcVar2 = rgb64LEToUV_half_c;
code_r0x003bf575:
      *param_4 = pcVar2;
      *param_3 = 0;
      goto code_r0x003bf57f;
    case 0x6a:
      pcVar2 = bgr64BEToUV_half_c;
code_r0x003bf541:
      *param_4 = pcVar2;
      *param_3 = 0;
      goto code_r0x003bf54b;
    case 0x6b:
      pcVar2 = bgr64LEToUV_half_c;
code_r0x003bf55b:
      *param_4 = pcVar2;
      *param_3 = 0;
      goto code_r0x003bf565;
    case 0x6c:
    case 0x6d:
    case 0x6e:
      goto code_r0x003bf098;
    case 0x6f:
      goto code_r0x003bf08e;
    default:
      if (iVar1 != 0xc1) goto code_r0x003bf098;
      pcVar2 = rgb30leToUV_half_c;
code_r0x003bf2a9:
      *param_4 = pcVar2;
      *param_3 = 0;
      goto code_r0x003bf2b3;
    }
code_r0x003befc7:
    pcVar2 = rgb64BEToY_c;
    goto code_r0x003bf5a0;
  }
  switch(iVar1) {
  case 0x19:
    pcVar2 = rgb321ToUV_half_c;
code_r0x003beef6:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bef00;
  case 0x1a:
    pcVar2 = rgb32ToUV_half_c;
code_r0x003bf3ae:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf3b8;
  case 0x1b:
    pcVar2 = bgr321ToUV_half_c;
code_r0x003bf357:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf361;
  case 0x1c:
    pcVar2 = bgr32ToUV_half_c;
code_r0x003bf45c:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf466;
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
  case 0x38:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
    break;
  case 0x22:
    pcVar2 = rgb48BEToUV_half_c;
code_r0x003bf422:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf42c;
  case 0x23:
    pcVar2 = rgb48LEToUV_half_c;
code_r0x003bf374:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf37e;
  case 0x24:
    pcVar2 = rgb16beToUV_half_c;
code_r0x003bf391:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf39b;
  case 0x25:
    pcVar2 = rgb16leToUV_half_c;
code_r0x003bf496:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf4a0;
  case 0x26:
    pcVar2 = rgb15beToUV_half_c;
code_r0x003bf3cb:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf3d5;
  case 0x27:
    pcVar2 = rgb15leToUV_half_c;
code_r0x003bf405:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf40f;
  case 0x28:
    pcVar2 = bgr16beToUV_half_c;
code_r0x003bf2c6:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf2d0;
  case 0x29:
    pcVar2 = bgr16leToUV_half_c;
code_r0x003bf2e3:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf2ed;
  case 0x2a:
    pcVar2 = bgr15beToUV_half_c;
code_r0x003bf4d0:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf4da;
  case 0x2b:
    pcVar2 = bgr15leToUV_half_c;
code_r0x003bf3e8:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf3f2;
  case 0x34:
    pcVar2 = rgb12leToUV_half_c;
code_r0x003bf479:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf483;
  case 0x35:
    pcVar2 = rgb12beToUV_half_c;
code_r0x003bf300:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf30a;
  case 0x36:
    pcVar2 = bgr12leToUV_half_c;
code_r0x003bf33a:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf344;
  case 0x37:
    pcVar2 = bgr12beToUV_half_c;
code_r0x003bf31d:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf327;
  case 0x39:
    pcVar2 = bgr48BEToUV_half_c;
code_r0x003bf4b3:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf4bd;
  case 0x3a:
    pcVar2 = bgr48LEToUV_half_c;
code_r0x003bf43f:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf449;
  case 0x47:
code_r0x003bf08e:
    *param_4 = gbr24pToUV_half_c;
    break;
  default:
    if (iVar1 != 2) {
      if (iVar1 != 3) break;
      pcVar2 = bgr24ToUV_half_c;
code_r0x003bf0de:
      *param_4 = pcVar2;
      *param_3 = 0;
      goto code_r0x003bf0e8;
    }
    pcVar2 = rgb24ToUV_half_c;
code_r0x003bf58f:
    *param_4 = pcVar2;
    *param_3 = 0;
    goto code_r0x003bf599;
  }
code_r0x003bf098:
  *param_2 = 0;
  *param_3 = 0;
  switch(iVar1 + -1) {
  case 0:
  case 0x37:
  case 0x6b:
    pcVar2 = yuy2ToY_c;
    break;
  case 1:
code_r0x003bf599:
    pcVar2 = rgb24ToY_c;
    break;
  case 2:
code_r0x003bf0e8:
    pcVar2 = bgr24ToY_c;
    break;
  default:
    goto code_r0x003bf5a3;
  case 8:
    pcVar2 = monowhite2Y_c;
    break;
  case 9:
    pcVar2 = monoblack2Y_c;
    break;
  case 10:
  case 0x10:
  case 0x12:
  case 0x13:
  case 0x15:
    pcVar2 = palToY_c;
    break;
  case 0xe:
    pcVar2 = uyvyToY_c;
    break;
  case 0xf:
    pcVar2 = uyyvyyToY_c;
    break;
  case 0x18:
code_r0x003bef00:
    pcVar2 = rgb321ToY_c;
    break;
  case 0x19:
code_r0x003bf3b8:
    pcVar2 = rgb32ToY_c;
    break;
  case 0x1a:
code_r0x003bf361:
    pcVar2 = bgr321ToY_c;
    break;
  case 0x1b:
code_r0x003bf466:
    pcVar2 = bgr32ToY_c;
    break;
  case 0x1c:
  case 0x2d:
  case 0x2f:
  case 0x31:
  case 0x3a:
  case 0x3c:
  case 0x3e:
  case 0x40:
  case 0x42:
  case 0x44:
  case 0x79:
  case 0x7b:
  case 0x7d:
  case 0x7f:
  case 0x81:
  case 0x83:
  case 0x97:
  case 0x99:
  case 0xa4:
  case 0xa6:
  case 0xa9:
  case 0xab:
  case 0xb3:
  case 200:
  case 0xca:
    pcVar2 = bswap16Y_c;
    break;
  case 0x21:
code_r0x003bf42c:
    pcVar2 = rgb48BEToY_c;
    break;
  case 0x22:
code_r0x003bf37e:
    pcVar2 = rgb48LEToY_c;
    break;
  case 0x23:
code_r0x003bf39b:
    pcVar2 = rgb16beToY_c;
    break;
  case 0x24:
code_r0x003bf4a0:
    pcVar2 = rgb16leToY_c;
    break;
  case 0x25:
code_r0x003bf3d5:
    pcVar2 = rgb15beToY_c;
    break;
  case 0x26:
code_r0x003bf40f:
    pcVar2 = rgb15leToY_c;
    break;
  case 0x27:
code_r0x003bf2d0:
    pcVar2 = bgr16beToY_c;
    break;
  case 0x28:
code_r0x003bf2ed:
    pcVar2 = bgr16leToY_c;
    break;
  case 0x29:
code_r0x003bf4da:
    pcVar2 = bgr15beToY_c;
    break;
  case 0x2a:
code_r0x003bf3f2:
    pcVar2 = bgr15leToY_c;
    break;
  case 0x33:
code_r0x003bf483:
    pcVar2 = rgb12leToY_c;
    break;
  case 0x34:
code_r0x003bf30a:
    pcVar2 = rgb12beToY_c;
    break;
  case 0x35:
code_r0x003bf344:
    pcVar2 = bgr12leToY_c;
    break;
  case 0x36:
code_r0x003bf327:
    pcVar2 = bgr12beToY_c;
    break;
  case 0x38:
code_r0x003bf4bd:
    pcVar2 = bgr48BEToY_c;
    break;
  case 0x39:
code_r0x003bf449:
    pcVar2 = bgr48LEToY_c;
    break;
  case 0x47:
    pcVar2 = planar_rgb9be_to_y;
    goto code_r0x003bfad2;
  case 0x48:
    pcVar2 = planar_rgb9le_to_y;
    goto code_r0x003bfad2;
  case 0x4f:
  case 0x51:
  case 0x53:
  case 0x55:
  case 0x57:
  case 0x59:
  case 0x5b:
  case 0x5d:
  case 0x5f:
  case 0xb7:
  case 0xb9:
    *param_2 = bswap16Y_c;
    *param_3 = bswap16Y_c;
    goto code_r0x003bf5a3;
  case 0x65:
    pcVar2 = nv20LEToY_c;
    break;
  case 0x66:
    pcVar2 = nv20BEToY_c;
    break;
  case 0x67:
    goto code_r0x003befc7;
  case 0x68:
code_r0x003bf57f:
    pcVar2 = rgb64LEToY_c;
    break;
  case 0x69:
code_r0x003bf54b:
    pcVar2 = bgr64BEToY_c;
    break;
  case 0x6a:
code_r0x003bf565:
    pcVar2 = bgr64LEToY_c;
    break;
  case 0x6c:
    pcVar2 = read_ya16be_gray_c;
    break;
  case 0x6d:
    pcVar2 = read_ya16le_gray_c;
    break;
  case 0x6e:
    *param_6 = (long)planar_rgb_to_a;
  case 0x46:
    pcVar2 = planar_rgb_to_y;
    goto code_r0x003bfad2;
  case 0x6f:
    *param_6 = (long)planar_rgb16be_to_a;
  case 0x4b:
    pcVar2 = planar_rgb16be_to_y;
    goto code_r0x003bfad2;
  case 0x70:
    *param_6 = (long)planar_rgb16le_to_a;
  case 0x4c:
    pcVar2 = planar_rgb16le_to_y;
    goto code_r0x003bfad2;
  case 0x9a:
  case 0xf1:
    pcVar2 = read_ayuv64le_Y_c;
    break;
  case 0x9b:
  case 0xf0:
    pcVar2 = read_ayuv64be_Y_c;
    break;
  case 0x9d:
  case 0xc5:
  case 199:
    pcVar2 = p010LEToY_c;
    break;
  case 0x9e:
  case 0xc4:
  case 0xc6:
    pcVar2 = p010BEToY_c;
    break;
  case 0x9f:
    *param_6 = (long)planar_rgb12be_to_a;
  case 0x85:
    pcVar2 = planar_rgb12be_to_y;
    goto code_r0x003bfad2;
  case 0xa0:
    *param_6 = (long)planar_rgb12le_to_a;
  case 0x86:
    pcVar2 = planar_rgb12le_to_y;
    goto code_r0x003bfad2;
  case 0xa1:
    *param_6 = (long)planar_rgb10be_to_a;
  case 0x49:
    pcVar2 = planar_rgb10be_to_y;
    goto code_r0x003bfad2;
  case 0xa2:
    *param_6 = (long)planar_rgb10le_to_a;
  case 0x4a:
    pcVar2 = planar_rgb10le_to_y;
    goto code_r0x003bfad2;
  case 0xaf:
    *param_6 = (long)planar_rgbf32be_to_a;
  case 0xad:
    pcVar2 = planar_rgbf32be_to_y;
    goto code_r0x003bfad2;
  case 0xb0:
    *param_6 = (long)planar_rgbf32le_to_a;
  case 0xae:
    pcVar2 = planar_rgbf32le_to_y;
    goto code_r0x003bfad2;
  case 0xb5:
    pcVar2 = grayf32beToY16_c;
    break;
  case 0xb6:
    pcVar2 = grayf32leToY16_c;
    break;
  case 0xbf:
    pcVar2 = y210le_Y_c;
    break;
  case 0xc0:
code_r0x003bf2b3:
    pcVar2 = rgb30leToY_c;
    break;
  case 0xc2:
code_r0x003bf4f7:
    pcVar2 = bgr30leToY_c;
    break;
  case 0xcc:
  case 0xcf:
    pcVar2 = read_vuyx_Y_c;
    break;
  case 0xcd:
code_r0x003bf27d:
    pcVar2 = rgbaf16beToY_c;
    break;
  case 0xce:
    goto code_r0x003bf531;
  case 0xd0:
  case 0xdd:
  case 0xdf:
    pcVar2 = p012LEToY_c;
    break;
  case 0xd1:
  case 0xdc:
  case 0xde:
    pcVar2 = p012BEToY_c;
    break;
  case 0xd3:
    pcVar2 = y212le_Y_c;
    break;
  case 0xd5:
    pcVar2 = read_xv30le_Y_c;
    break;
  case 0xd6:
    pcVar2 = read_xv36be_Y_c;
    break;
  case 0xd7:
    pcVar2 = read_xv36le_Y_c;
    break;
  case 0xd8:
code_r0x003bf248:
    pcVar2 = rgbf32be_to_y_c;
    break;
  case 0xd9:
code_r0x003bef5e:
    pcVar2 = rgbf32le_to_y_c;
    break;
  case 0xe0:
    *param_6 = (long)planar_rgb14be_to_a;
  case 0x87:
    pcVar2 = planar_rgb14be_to_y;
    goto code_r0x003bfad2;
  case 0xe1:
    *param_6 = (long)planar_rgb14le_to_a;
  case 0x88:
    pcVar2 = planar_rgb14le_to_y;
    goto code_r0x003bfad2;
  case 0xe3:
  case 0xe4:
    pcVar2 = read_ayuv_Y_c;
    break;
  case 0xe5:
    pcVar2 = vyuToY_c;
    break;
  case 0xe7:
    pcVar2 = read_v30xle_Y_c;
    break;
  case 0xe8:
code_r0x003bf514:
    pcVar2 = rgbf16beToY_c;
    break;
  case 0xe9:
code_r0x003bf082:
    pcVar2 = rgbf16leToY_c;
    break;
  case 0xef:
    pcVar2 = y216le_Y_c;
    break;
  case 0xf4:
    *param_6 = (long)planar_rgbf16be_to_a;
  case 0xf2:
    pcVar2 = planar_rgbf16be_to_y;
    goto code_r0x003bfad2;
  case 0xf5:
    *param_6 = (long)planar_rgbf16le_to_a;
  case 0xf3:
    pcVar2 = planar_rgbf16le_to_y;
    goto code_r0x003bfad2;
  case 0xf6:
    pcVar2 = grayf16beToY16_c;
    break;
  case 0xf7:
    pcVar2 = grayf16leToY16_c;
    break;
  case 0xfb:
    pcVar2 = read_yaf32be_gray_c;
    break;
  case 0xfc:
    pcVar2 = read_yaf32le_gray_c;
    break;
  case 0xfd:
    pcVar2 = read_yaf16be_gray_c;
    break;
  case 0xfe:
    pcVar2 = read_yaf16le_gray_c;
    break;
  case 0x101:
    pcVar2 = shf16_10BEToY_c;
    break;
  case 0x102:
    pcVar2 = shf16_10LEToY_c;
    break;
  case 0x103:
    pcVar2 = shf16_12BEToY_c;
    break;
  case 0x104:
    pcVar2 = shf16_12LEToY_c;
    break;
  case 0x105:
    pcVar2 = msb_planar_rgb10be_to_y;
    goto code_r0x003bfad2;
  case 0x106:
    pcVar2 = msb_planar_rgb10le_to_y;
    goto code_r0x003bfad2;
  case 0x107:
    pcVar2 = msb_planar_rgb12be_to_y;
    goto code_r0x003bfad2;
  case 0x108:
    pcVar2 = msb_planar_rgb12le_to_y;
code_r0x003bfad2:
    *param_5 = pcVar2;
    goto code_r0x003bf5a3;
  }
code_r0x003bf5a0:
  *param_2 = pcVar2;
code_r0x003bf5a3:
  if (*(int *)(param_1 + 0xdf0) == 0) {
    return;
  }
  lVar3 = av_pix_fmt_desc_get(iVar1);
  if (lVar3 == 0) {
    uVar4 = 0x2ed;
    goto code_r0x003bfb83;
  }
  if (*(int *)(lVar3 + 0x28) == 0x10) {
code_r0x003bf5e5:
    lVar3 = av_pix_fmt_desc_get(iVar1);
    if (lVar3 == 0) {
      uVar4 = 0x302;
code_r0x003bfb83:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,uVar4);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (((*(byte *)(lVar3 + 0x10) & 1) != 0) && (*param_6 == 0)) {
      *param_3 = bswap16Y_c;
    }
  }
  else {
    lVar3 = av_pix_fmt_desc_get(iVar1);
    if (lVar3 == 0) {
      uVar4 = 0x2fb;
      goto code_r0x003bfb83;
    }
    if (0xfffffff9 < *(int *)(lVar3 + 0x28) - 0xfU) goto code_r0x003bf5e5;
  }
  if (iVar1 < 0x9b) {
    if (iVar1 < 0x68) {
      switch(iVar1) {
      case 0x19:
      case 0x1b:
        pcVar2 = abgrToA_c;
        break;
      case 0x1a:
      case 0x1c:
        pcVar2 = rgbaToA_c;
        break;
      default:
        if (iVar1 == 0xb) {
          pcVar2 = palToA_c;
        }
        else {
          if (iVar1 != 0x38) {
            return;
          }
          pcVar2 = uyvyToY_c;
        }
      }
    }
    else {
      switch(iVar1) {
      case 0x68:
      case 0x6a:
        pcVar2 = rgba64beToA_c;
        break;
      case 0x69:
      case 0x6b:
        pcVar2 = rgba64leToA_c;
        break;
      default:
        goto code_r0x003bf79a;
      case 0x6d:
        pcVar2 = read_ya16be_alpha_c;
        break;
      case 0x6e:
        pcVar2 = read_ya16le_alpha_c;
      }
    }
  }
  else if (iVar1 < 0xe4) {
    if (iVar1 < 0xcd) {
      if (iVar1 == 0x9b) {
        pcVar2 = read_ayuv64le_A_c;
      }
      else {
        if (iVar1 != 0x9c) {
          return;
        }
        pcVar2 = read_ayuv64be_A_c;
      }
    }
    else if (iVar1 == 0xcd) {
code_r0x003bf73f:
      pcVar2 = read_vuya_A_c;
    }
    else if (iVar1 == 0xce) {
      pcVar2 = rgbaf16beToA_c;
    }
    else {
      if (iVar1 != 0xcf) {
        return;
      }
      pcVar2 = rgbaf16leToA_c;
    }
  }
  else {
    switch(iVar1) {
    case 0xfc:
      pcVar2 = read_yaf32be_alpha_c;
      break;
    case 0xfd:
      pcVar2 = read_yaf32le_alpha_c;
      break;
    case 0xfe:
      pcVar2 = read_yaf16be_alpha_c;
      break;
    case 0xff:
      pcVar2 = read_yaf16le_alpha_c;
      break;
    default:
      if (iVar1 != 0xe4) {
        if (iVar1 != 0xe5) {
          return;
        }
        goto code_r0x003bf73f;
      }
      pcVar2 = read_ayuv_A_c;
    }
  }
  *param_3 = pcVar2;
code_r0x003bf79a:
  return;
}

