/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

code * ff_yuv2rgb_get_func_ptr(long param_1)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  
  pcVar2 = (code *)ff_yuv2rgb_init_x86();
  if (pcVar2 != (code *)0x0) {
    return pcVar2;
  }
  uVar3 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x48));
  uVar4 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x4c));
  av_log(param_1,0x18,&UNK_005a305a,uVar3,uVar4);
  iVar6 = *(int *)(param_1 + 0x48);
  iVar1 = *(int *)(param_1 + 0x4c) + -2;
  if (iVar6 != 4) {
    switch(iVar1) {
    case 0:
      return yuv2rgb_c_24_rgb;
    case 1:
      return yuv2rgb_c_24_bgr;
    default:
      goto code_r0x00486187;
    case 8:
      goto code_r0x00486288;
    case 0xf:
    case 0x12:
      return yuv2rgb_c_8_ordered_dither;
    case 0x10:
    case 0x13:
      return yuv2rgb_c_4_ordered_dither;
    case 0x11:
    case 0x14:
      return yuv2rgb_c_4b_ordered_dither;
    case 0x17:
    case 0x19:
      lVar5 = av_pix_fmt_desc_get(iVar6);
      if (lVar5 == 0) break;
      if (iVar6 == 0xb) {
        return yuva2argb_c;
      }
      if ((*(byte *)(lVar5 + 0x10) & 0x80) != 0) {
        return yuva2argb_c;
      }
      iVar6 = *(int *)(param_1 + 0x48);
    case 0x18:
    case 0x1a:
      lVar5 = av_pix_fmt_desc_get(iVar6);
      if (lVar5 != 0) {
        if (iVar6 == 0xb) {
          return yuva2rgba_c;
        }
        if ((char)*(undefined8 *)(lVar5 + 0x10) < '\0') {
          return yuva2rgba_c;
        }
        return yuv2rgb_c_32;
      }
      break;
    case 0x20:
    case 0x21:
      return yuv2rgb_c_48;
    case 0x22:
    case 0x23:
    case 0x26:
    case 0x27:
      return yuv2rgb_c_16_ordered_dither;
    case 0x24:
    case 0x25:
    case 0x28:
    case 0x29:
      return yuv2rgb_c_15_ordered_dither;
    case 0x32:
    case 0x34:
      return yuv2rgb_c_12_ordered_dither;
    case 0x37:
    case 0x38:
      return yuv2rgb_c_bgr48;
    case 0x45:
      return yuv420p_gbrp_c;
    }
    goto code_r0x00486322;
  }
  switch(iVar1) {
  case 0:
    pcVar2 = yuv422p_rgb24_c;
    break;
  case 1:
    pcVar2 = yuv422p_bgr24_c;
    break;
  default:
code_r0x00486187:
    pcVar2 = (code *)0x0;
    break;
  case 8:
code_r0x00486288:
    pcVar2 = yuv2rgb_c_1_ordered_dither;
    break;
  case 0xf:
  case 0x12:
    pcVar2 = yuv422p_bgr8;
    break;
  case 0x10:
  case 0x13:
    pcVar2 = yuv422p_bgr4;
    break;
  case 0x11:
  case 0x14:
    pcVar2 = yuv422p_bgr4_byte;
    break;
  case 0x17:
  case 0x19:
    lVar5 = av_pix_fmt_desc_get(4);
    if (lVar5 == 0) goto code_r0x00486322;
    if ((*(byte *)(lVar5 + 0x10) & 0x80) != 0) {
      return yuva422p_argb_c;
    }
    iVar6 = *(int *)(param_1 + 0x48);
    goto code_r0x004861ab;
  case 0x18:
  case 0x1a:
    iVar6 = 4;
code_r0x004861ab:
    lVar5 = av_pix_fmt_desc_get(iVar6);
    if (lVar5 == 0) {
code_r0x00486322:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (iVar6 == 0xb) {
      pcVar2 = yuva422p_rgba_c;
    }
    else {
      pcVar2 = yuva422p_rgba_c;
      if (-1 < (char)*(undefined8 *)(lVar5 + 0x10)) {
        pcVar2 = yuv422p_rgb32_c;
      }
    }
    break;
  case 0x20:
  case 0x21:
    pcVar2 = yuv422p_rgb48_c;
    break;
  case 0x22:
  case 0x23:
  case 0x26:
  case 0x27:
    pcVar2 = yuv422p_bgr16;
    break;
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
    pcVar2 = yuv422p_bgr15;
    break;
  case 0x32:
  case 0x34:
    pcVar2 = yuv422p_bgr12;
    break;
  case 0x37:
  case 0x38:
    pcVar2 = yuv422p_bgr48_c;
    break;
  case 0x45:
    pcVar2 = yuv422p_gbrp_c;
  }
  return pcVar2;
}

