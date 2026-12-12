/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_get_unscaled_swscale(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  long lVar10;
  code *pcVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  uVar4 = *(ulong *)(param_1 + 0x48);
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x44);
  uVar19 = uVar4 >> 0x20;
  uVar18 = (uint)(uVar4 >> 0x20);
  lVar10 = av_pix_fmt_desc_get(uVar19);
  if (lVar10 == 0) goto code_r0x003f071c;
  uVar20 = (uint)uVar4;
  if (((uVar18 - 0xb < 0xfffffffe) && ((*(ulong *)(lVar10 + 0x10) & 0x20) == 0)) ||
     (0x17 < *(int *)(param_1 + 0xd8))) {
    bVar15 = false;
    if (0x20 < (int)uVar20) goto code_r0x003eef7c;
code_r0x003eef63:
    if (uVar20 == 0) goto code_r0x003eef88;
    if (uVar20 == 5) {
code_r0x003eefc0:
      if ((uVar18 & 0xfffffffe) != 0xbc) goto code_r0x003eefcd;
      goto code_r0x003eefb5;
    }
code_r0x003eefcd:
    bVar21 = uVar18 == 0;
    if (bVar21 && uVar20 - 0x17 < 2) {
      bVar21 = true;
      pcVar11 = nv12ToPlanarWrapper;
      bVar22 = false;
      goto code_r0x003ef015;
    }
    bVar22 = (uVar20 & 0xfffffffe) == 0xbc;
    if (uVar18 == 5 && bVar22) {
      bVar22 = true;
      pcVar11 = nv24ToPlanarWrapper;
      goto code_r0x003ef013;
    }
  }
  else {
    bVar15 = true;
    if (*(int *)(param_1 + 0xdc) <= *(int *)(param_1 + 0xd8)) {
      lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
      if (lVar10 == 0) goto code_r0x003f071c;
      bVar15 = uVar20 - 0xb < 0xfffffffe && (*(byte *)(lVar10 + 0x10) & 0x20) == 0;
    }
    if ((int)uVar20 < 0x21) goto code_r0x003eef63;
code_r0x003eef7c:
    if (uVar20 == 0x4f) goto code_r0x003eefc0;
    if (uVar20 != 0x21) goto code_r0x003eefcd;
code_r0x003eef88:
    if (uVar18 - 0x17 < 2) {
      *(code **)(param_1 + 0xb0) = planarToNv12Wrapper;
    }
    if ((uVar18 & 0xfffffffe) != 0xbc || uVar20 != 5) goto code_r0x003eefcd;
code_r0x003eefb5:
    pcVar11 = planarToNv24Wrapper;
    bVar22 = false;
code_r0x003ef013:
    bVar21 = false;
code_r0x003ef015:
    *(code **)(param_1 + 0xb0) = pcVar11;
  }
  if ((uVar20 < 0x22) && ((0x200000011U >> (uVar4 & 0x3f) & 1) != 0)) {
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f071c;
    if ((((uVar1 & 0x40000) == 0 & (uVar18 - 9 < 2 | *(byte *)(lVar10 + 0x10) >> 5)) == 1) &&
       ((uVar2 & 1) == 0 && *(int *)(param_1 + 0x2c) - 1U < 2)) {
      uVar12 = ff_yuv2rgb_get_func_ptr(param_1);
      *(undefined8 *)(param_1 + 0xb0) = uVar12;
      *(undefined4 *)(param_1 + 0xcfd4) = 2;
    }
  }
  if (uVar20 < 0x2e) {
                    /* WARNING: Could not recover jumptable at 0x003ef112. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00f1ba8c + *(int *)(&UNK_00f1ba8c + (uVar4 & 0xffffffff) * 4)))();
    return;
  }
  if ((uVar20 - 0x3e < 0x40) && ((0xa000000082000001U >> ((ulong)(uVar20 - 0x3e) & 0x3f) & 1) != 0))
  {
    if ((uVar18 == 0xa9) || (uVar18 == 0x9e)) {
      *(code **)(param_1 + 0xb0) = planarToP01xWrapper;
    }
  }
  else if ((uVar20 - 0xcd < 0x19) &&
          (((((0x1800009U >> (uVar20 - 0xcd & 0x1f) & 1) != 0 && (uVar18 - 0xcd < 0x19)) &&
            ((0x1800009U >> (uVar18 - 0xcd & 0x1f) & 1) != 0)) &&
           (lVar10 = findRgbConvFn(param_1), lVar10 != 0)))) {
    *(code **)(param_1 + 0xb0) = rgbToRgbWrapper;
  }
  lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
  if (lVar10 == 0) {
code_r0x003f071c:
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x36e);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if ((0xfffffffd < uVar20 - 0xb) || ((*(ulong *)(lVar10 + 0x10) & 0x20) != 0)) {
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f071c;
    if ((((0xfffffffd < uVar18 - 0xb) || ((*(ulong *)(lVar10 + 0x10) & 0x20) != 0)) &&
        (lVar10 = findRgbConvFn(param_1), lVar10 != 0)) &&
       ((!bVar15 || ((*(byte *)(param_1 + 0x10) & 0x11) != 0)))) {
      *(code **)(param_1 + 0xb0) = rgbToRgbWrapper;
    }
  }
  if (((((uVar18 == 0x6f && uVar20 == 0x47) || (uVar18 == 0xa3 && uVar20 == 0x4b)) ||
       ((uVar18 == 0xa1 && uVar20 == 0x87 ||
        (((uVar18 == 0xe2 && uVar20 == 0x89 || (uVar18 == 0x71 && uVar20 == 0x4d)) ||
         (uVar18 == 0x47 && uVar20 == 0x6f)))))) ||
      ((uVar18 == 0x4b && uVar20 == 0xa3 || (uVar18 == 0x87 && uVar20 == 0xa1)))) ||
     ((uVar18 == 0x89 && uVar20 == 0xe2 || (uVar18 == 0x4d && uVar20 == 0x71)))) {
    *(code **)(param_1 + 0xb0) = planarRgbToplanarRgbWrapper;
  }
  if (uVar20 == 0x47) {
    lVar10 = av_pix_fmt_desc_get(0x47);
    if (lVar10 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x396);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    if ((((1 < *(byte *)(lVar10 + 8)) && ((*(byte *)(lVar10 + 0x10) & 0x10) != 0)) &&
        (uVar18 < 0x1d)) && ((0x1e00000cU >> (uVar18 & 0x1f) & 1) != 0)) {
      pcVar11 = planarRgbToRgbWrapper;
code_r0x003ef399:
      *(code **)(param_1 + 0xb0) = pcVar11;
    }
  }
  else if (((uVar20 == 0x6f) && (uVar18 < 0x1d)) && ((0x1e00000cU >> (uVar18 & 0x1f) & 1) != 0)) {
    pcVar11 = planarRgbaToRgbWrapper;
    goto code_r0x003ef399;
  }
  if ((((uVar20 & 0xfffffffc) == 0x68) ||
      ((uVar20 < 0x3b && ((0x600000c00000000U >> (uVar4 & 0x3f) & 1) != 0)))) &&
     (((uVar18 & 0xfffffffc) == 0xa0 ||
      (((uVar18 - 0x48 < 6 ||
        ((uVar18 - 0x70 < 0x1a && ((0x3c00003U >> (uVar18 - 0x70 & 0x1f) & 1) != 0)))) ||
       (uVar18 - 0xe1 < 2)))))) {
    *(code **)(param_1 + 0xb0) = Rgb16ToPlanarRgb16Wrapper;
  }
  lVar10 = av_pix_fmt_desc_get(uVar19);
  if (9 < *(int *)(lVar10 + 0x28)) {
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f0975;
    if ((~*(uint *)(lVar10 + 0x10) & 0x30) == 0) {
      lVar10 = av_pix_fmt_desc_get(uVar19);
      if (lVar10 == 0) goto code_r0x003f0917;
      if ((uVar20 & 0xfffffffd) == 0xc1 && (*(byte *)(lVar10 + 0x11) & 2) == 0) {
        *(code **)(param_1 + 0xb0) = Rgb16ToPlanarRgb16Wrapper;
      }
    }
  }
  if ((uVar20 & 0xfffffffa) == 0x48) {
code_r0x003ef498:
    if (((uVar18 & 0xfffffffc) == 0x68) ||
       ((uVar18 < 0x3b && ((0x600000c00000000U >> (uVar19 & 0x3f) & 1) != 0)))) {
      *(code **)(param_1 + 0xb0) = planarRgb16ToRgb16Wrapper;
    }
  }
  else {
    switch(uVar20) {
    case 0x70:
    case 0x71:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0xa0:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xe1:
    case 0xe2:
      goto code_r0x003ef498;
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
    case 0x9a:
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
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
    case 0xae:
    case 0xaf:
    case 0xb0:
    case 0xb1:
    case 0xb2:
    case 0xb3:
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xb8:
    case 0xb9:
    case 0xba:
    case 0xbb:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc2:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xce:
    case 0xcf:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xdb:
    case 0xdc:
    case 0xdd:
    case 0xde:
    case 0xdf:
    case 0xe0:
      break;
    default:
      if (uVar20 - 0x4a < 2) goto code_r0x003ef498;
    }
  }
  lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
  if (9 < *(int *)(lVar10 + 0x28)) {
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) {
code_r0x003f0975:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x3a4);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    if ((~*(uint *)(lVar10 + 0x10) & 0x30) == 0) {
      lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
      if (lVar10 == 0) goto code_r0x003f0917;
      if (((uVar18 & 0xfffffffd) == 0xc1) && ((*(ulong *)(lVar10 + 0x10) & 0x200) == 0)) {
        *(code **)(param_1 + 0xb0) = planarRgb16ToRgb16Wrapper;
      }
    }
  }
  lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
  if (*(int *)(lVar10 + 0x28) == 8) {
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) goto code_r0x003f09a4;
    if ((uVar18 == 0x47) && (((uint)*(undefined8 *)(lVar10 + 0x10) & 0x30) == 0x20)) {
      *(code **)(param_1 + 0xb0) = rgbToPlanarRgbWrapper;
    }
  }
  lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
  if (*(int *)(lVar10 + 0x28) == 8) {
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) {
code_r0x003f09a4:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x39d);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    if ((uVar18 == 0x6f) && (((uint)*(undefined8 *)(lVar10 + 0x10) & 0x30) == 0x20)) {
      *(code **)(param_1 + 0xb0) = rgbToPlanarRgbaWrapper;
    }
  }
  lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
  if (lVar10 == 0) {
code_r0x003f0946:
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x360);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if ((*(byte *)(lVar10 + 0x11) & 1) == 0) {
code_r0x003ef5d0:
    if (((((uVar18 != 0x8f || uVar20 != 0x90) && (uVar18 != 0x90 || uVar20 != 0x8f)) &&
         (uVar18 != 0x91 || uVar20 != 0x92)) &&
        (((uVar18 != 0x92 || uVar20 != 0x91 && (uVar18 != 0x93 || uVar20 != 0x94)) &&
         ((uVar18 != 0x94 || uVar20 != 0x93 &&
          ((uVar18 != 0x95 || uVar20 != 0x96 && (uVar18 != 0x96 || uVar20 != 0x95)))))))) &&
       (uVar18 != 0x36 || uVar20 != 0x37)) goto code_r0x003ef6de;
code_r0x003ef74c:
    *(code **)(param_1 + 0xb0) = bswap_16bpc;
  }
  else {
    *(undefined4 *)(param_1 + 0xcfd4) = 2;
    if (uVar18 == 2) {
      pcVar11 = bayer_to_rgb24_wrapper;
    }
    else {
      if (uVar18 != 0x23) {
        if (bVar21) {
          *(code **)(param_1 + 0xb0) = bayer_to_yv12_wrapper;
        }
        else {
          lVar10 = av_pix_fmt_desc_get(uVar19);
          if (lVar10 == 0) goto code_r0x003f0946;
          if ((*(byte *)(lVar10 + 0x11) & 1) == 0) {
            av_log(param_1,0x10,&UNK_0059319f);
            av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_0059e2eb,0xa03);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar11 = (code *)invalidInstructionException();
            (*pcVar11)();
          }
        }
        goto code_r0x003ef5d0;
      }
      pcVar11 = bayer_to_rgb48_wrapper;
    }
    *(code **)(param_1 + 0xb0) = pcVar11;
code_r0x003ef6de:
    if ((((uVar18 == 0x37 && uVar20 == 0x36) || (uVar18 == 0x3a && uVar20 == 0x39)) ||
        (uVar18 == 0x39 && uVar20 == 0x3a)) ||
       (((uVar18 == 0x2b && uVar20 == 0x2a || (uVar18 == 0x2a && uVar20 == 0x2b)) ||
        (uVar18 == 0x29 && uVar20 == 0x28)))) goto code_r0x003ef74c;
    if (((((uVar18 == 0x28 && uVar20 == 0x29) || (uVar18 == 0x6b && uVar20 == 0x6a)) ||
         ((uVar18 == 0x6a && uVar20 == 0x6b ||
          ((((((uVar18 == 0xad && uVar20 == 0xac || (uVar18 == 0xac && uVar20 == 0xad)) ||
              (uVar18 == 0xa8 && uVar20 == 0xa7)) ||
             ((uVar18 == 0xa7 && uVar20 == 0xa8 || (uVar18 == 0xa6 && uVar20 == 0xa5)))) ||
            (uVar18 == 0xa5 && uVar20 == 0xa6)) ||
           ((uVar18 == 0xb5 && uVar20 == 0xb4 || (uVar18 == 0xb4 && uVar20 == 0xb5)))))))) ||
        (uVar18 == 0x1e && uVar20 == 0x1d)) ||
       ((((uVar18 == 0x1d && uVar20 == 0x1e || (uVar18 == 0x6e && uVar20 == 0x6d)) ||
         (uVar18 == 0x6d && uVar20 == 0x6e)) || (uVar18 == 0x9b && uVar20 == 0x9c))))
    goto code_r0x003ef74c;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar4;
    auVar24 = vpshufd_avx(auVar24,0x54);
    auVar23._4_4_ = uVar20;
    auVar23._0_4_ = uVar20;
    auVar23._8_4_ = uVar20;
    auVar23._12_4_ = uVar20;
    auVar5 = vpcmpeqd_avx(auVar23,_UNK_005b1f00);
    auVar6 = vpcmpeqd_avx(auVar23,_UNK_005b0370);
    auVar9 = vpermq_avx2(ZEXT1632(auVar24),0x54);
    auVar8 = vpcmpeqd_avx2(auVar9,_UNK_005e1540);
    auVar24 = vpackssdw_avx(auVar8._0_16_,auVar8._16_16_);
    auVar7 = vpinsrw_avx(ZEXT116(uVar18 == 0x9c),(uint)(uVar20 == 0x48),1);
    auVar7 = vpinsrw_avx(auVar7,auVar6._0_4_,2);
    auVar6 = vpinsrw_avx(auVar7,(uint)auVar6._4_2_,3);
    auVar6 = vpinsrw_avx(auVar6,auVar5._0_4_,4);
    auVar6 = vpinsrw_avx(auVar6,(uint)auVar5._4_2_,5);
    auVar6 = vpinsrw_avx(auVar6,(uint)auVar5._8_2_,6);
    auVar5 = vpinsrw_avx(auVar6,(uint)auVar5._12_2_,7);
    auVar24 = vpand_avx(auVar5,auVar24);
    auVar24 = vpsllw_avx(auVar24,0xf);
    if ((((((((((SUB161(auVar24 >> 0xf,0) & 1) != 0 || (SUB161(auVar24 >> 0x1f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x2f,0) & 1) != 0) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar24 >> 0x4f,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar24 >> 0x6f,0) & 1) != 0) || auVar24[0xf] < '\0') ||
        (uVar18 == 0x88 && uVar20 == 0x89)) ||
       (((uVar18 == 0x4d && uVar20 == 0x4c ||
         ((uVar18 == 0x4c && uVar20 == 0x4d || (uVar18 == 0x107 && uVar20 == 0x106)))) ||
        ((uVar18 == 0x106 && uVar20 == 0x107 || (uVar18 == 0x109 && uVar20 == 0x108))))))
    goto code_r0x003ef74c;
    auVar5 = vpcmpeqd_avx(auVar23,_UNK_005b1810);
    auVar6 = vpcmpeqd_avx(auVar23,_UNK_005b1220);
    auVar8 = vpcmpeqd_avx2(auVar9,_UNK_005e20e0);
    auVar24 = vpackssdw_avx(auVar8._0_16_,auVar8._16_16_);
    auVar7 = vpinsrw_avx(ZEXT116(uVar18 == 0x108),(uint)(uVar20 == 0xa2),1);
    auVar7 = vpinsrw_avx(auVar7,auVar6._0_4_,2);
    auVar6 = vpinsrw_avx(auVar7,(uint)auVar6._4_2_,3);
    auVar6 = vpinsrw_avx(auVar6,auVar5._0_4_,4);
    auVar6 = vpinsrw_avx(auVar6,(uint)auVar5._4_2_,5);
    auVar6 = vpinsrw_avx(auVar6,(uint)auVar5._8_2_,6);
    auVar5 = vpinsrw_avx(auVar6,(uint)auVar5._12_2_,7);
    auVar24 = vpand_avx(auVar5,auVar24);
    auVar24 = vpsllw_avx(auVar24,0xf);
    if ((((((((((SUB161(auVar24 >> 0xf,0) & 1) != 0 || (SUB161(auVar24 >> 0x1f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x2f,0) & 1) != 0) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar24 >> 0x4f,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar24 >> 0x6f,0) & 1) != 0) || auVar24[0xf] < '\0') ||
        (uVar18 == 0x70 && uVar20 == 0x71)) || (uVar18 == 0x34 && uVar20 == 0x35))
    goto code_r0x003ef74c;
    if ((((uVar18 == 0x35 && uVar20 == 0x34) || (uVar18 == 0x23 && uVar20 == 0x22)) ||
        ((uVar18 == 0x22 && uVar20 == 0x23 ||
         ((uVar18 == 0x27 && uVar20 == 0x26 || (uVar18 == 0x26 && uVar20 == 0x27)))))) ||
       (uVar18 == 0x25 && uVar20 == 0x24)) goto code_r0x003ef74c;
    if ((((((((((uVar18 == 0x24 && uVar20 == 0x25) || (uVar18 == 0x69 && uVar20 == 0x68)) ||
              (uVar18 == 0x68 && uVar20 == 0x69)) ||
             ((uVar18 == 0xd8 && uVar20 == 0xd7 || (uVar18 == 0xd7 && uVar20 == 0xd8)))) ||
            ((uVar18 == 0xf2 && uVar20 == 0xf1 ||
             ((uVar18 == 0xf1 && uVar20 == 0xf2 || (uVar18 == 99 && uVar20 == 100)))))) ||
           ((uVar18 == 100 && uVar20 == 99 ||
            (((uVar18 == 0x3c && uVar20 == 0x3b || (uVar18 == 0x3b && uVar20 == 0x3c)) ||
             (uVar18 == 0x3e && uVar20 == 0x3d)))))) ||
          ((uVar18 == 0x3d && uVar20 == 0x3e || (uVar18 == 0x7b && uVar20 == 0x7a)))) ||
         (((((uVar18 == 0x7a && uVar20 == 0x7b ||
             ((uVar18 == 0x7d && uVar20 == 0x7c || (uVar18 == 0x7c && uVar20 == 0x7d)))) ||
            (uVar18 == 0x2d && uVar20 == 0x2e)) ||
           (((((uVar18 == 0x2e && uVar20 == 0x2d || (uVar18 == 0x46 && uVar20 == 0x45)) ||
              (uVar18 == 0x45 && uVar20 == 0x46)) ||
             (((uVar18 == 0x40 && uVar20 == 0x3f || (uVar18 == 0x3f && uVar20 == 0x40)) ||
              ((uVar18 == 0x7f && uVar20 == 0x7e ||
               ((uVar18 == 0x7e && uVar20 == 0x7f || (uVar18 == 0x81 && uVar20 == 0x80)))))))) ||
            (uVar18 == 0x80 && uVar20 == 0x81)))) ||
          (((((uVar18 == 0x2f && uVar20 == 0x30 || (uVar18 == 0x30 && uVar20 == 0x2f)) ||
             (uVar18 == 0x97 && uVar20 == 0x98)) ||
            ((uVar18 == 0x98 && uVar20 == 0x97 || (uVar18 == 0x99 && uVar20 == 0x9a)))) ||
           ((uVar18 == 0x9a && uVar20 == 0x99 ||
            ((uVar18 == 0x42 && uVar20 == 0x41 || (uVar18 == 0x41 && uVar20 == 0x42)))))))))) ||
        ((uVar18 == 0x44 && uVar20 == 0x43 ||
         ((((uVar18 == 0x43 && uVar20 == 0x44 || (uVar18 == 0x83 && uVar20 == 0x82)) ||
           (uVar18 == 0x82 && uVar20 == 0x83)) ||
          (((uVar18 == 0x85 && uVar20 == 0x84 || (uVar18 == 0x84 && uVar20 == 0x85)) ||
           ((uVar18 == 0x31 && uVar20 == 0x32 ||
            ((uVar18 == 0x32 && uVar20 == 0x31 || (uVar18 == 0x103 && uVar20 == 0x102)))))))))))) ||
       ((uVar18 == 0x102 && uVar20 == 0x103 ||
        ((uVar18 == 0x105 && uVar20 == 0x104 || (uVar18 == 0x104 && uVar20 == 0x105))))))
    goto code_r0x003ef74c;
  }
  if ((((uVar18 == 0xaf && uVar20 == 0xae) || (uVar18 == 0xae && uVar20 == 0xaf)) ||
      (uVar18 == 0xb1 && uVar20 == 0xb0)) || (uVar18 == 0xb0 && uVar20 == 0xb1)) {
    *(code **)(param_1 + 0xb0) = bswap_32bpc;
  }
  if (uVar20 < 0x17) {
    if ((0x5a0900U >> (uVar20 & 0x1f) & 1) == 0) {
      if (uVar20 != 4) goto code_r0x003ef870;
      if (uVar18 == 1) {
        pcVar11 = yuv422pToYuy2Wrapper;
      }
      else {
        if (uVar18 != 0xf) goto code_r0x003ef7f0;
        pcVar11 = yuv422pToUyvyWrapper;
      }
    }
    else if ((uVar18 < 0x1d) && ((0x1e00000cU >> (uVar18 & 0x1f) & 1) != 0)) {
      pcVar11 = palToRgbWrapper;
    }
    else {
      pcVar11 = palToGbrpWrapper;
      if ((uVar18 != 0x47) && (uVar18 != 0x6f)) goto code_r0x003ef870;
    }
code_r0x003ef7e9:
    *(code **)(param_1 + 0xb0) = pcVar11;
  }
  else {
code_r0x003ef870:
    if (uVar18 == 0xb7 && uVar20 == 8) {
      pcVar11 = uint_y_to_float_y_wrapper;
      goto code_r0x003ef7e9;
    }
    if (uVar18 == 8 && uVar20 == 0xb7) {
      pcVar11 = float_y_to_uint_y_wrapper;
      goto code_r0x003ef7e9;
    }
  }
code_r0x003ef7f0:
  if ((*(byte *)(param_1 + 0x10) & 0x11) == 0) {
    if (uVar20 == 0xf) {
      pcVar11 = uyvyToYuv422Wrapper;
      if (uVar18 == 0x21) {
code_r0x003ef9a3:
        *(code **)(param_1 + 0xb0) = uyvyToYuv420Wrapper;
        goto joined_r0x003ef9b5;
      }
      if (uVar18 != 4) {
        if (uVar18 != 0) goto code_r0x003ef9be;
        goto code_r0x003ef9a3;
      }
    }
    else {
      if (uVar20 != 1) goto code_r0x003ef9be;
      pcVar11 = yuyvToYuv422Wrapper;
      if (uVar18 != 0x21) {
        if (uVar18 == 4) goto code_r0x003ef9b7;
        if (uVar18 != 0) goto code_r0x003ef9be;
      }
      *(code **)(param_1 + 0xb0) = yuyvToYuv420Wrapper;
joined_r0x003ef9b5:
      if (uVar18 != 4) goto code_r0x003ef9be;
    }
code_r0x003ef9b7:
    *(code **)(param_1 + 0xb0) = pcVar11;
  }
  else if (uVar20 < 0x22) {
                    /* WARNING: Could not recover jumptable at 0x003ef817. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00f1bd10 + *(int *)(&UNK_00f1bd10 + (uVar4 & 0xffffffff) * 4)))();
    return;
  }
code_r0x003ef9be:
  if ((bool)(bVar22 & bVar21)) {
    *(code **)(param_1 + 0xb0) = nv24ToYuv420Wrapper;
  }
  if (((uVar18 != 0x21 || uVar20 != 0) && (uVar20 != uVar18)) && (!(bool)(uVar20 == 0x21 & bVar21)))
  {
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) {
code_r0x003f0917:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x376);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    uVar12 = *(undefined8 *)(lVar10 + 0x10);
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f0917;
    if ((((uint)uVar12 ^ *(uint *)(lVar10 + 0x10)) & 0x200) != 0) goto ff_sws_init_xyzdsp;
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) {
code_r0x003f0a31:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x37d);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    bVar15 = false;
    if ((*(byte *)(lVar10 + 0x11) & 2) != 0) {
      bVar15 = *(int *)(lVar10 + 0x28) == 0x10;
    }
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f0a31;
    bVar22 = false;
    if ((*(byte *)(lVar10 + 0x11) & 2) != 0) {
      bVar22 = *(int *)(lVar10 + 0x28) == 0x10;
    }
    if (bVar15 != bVar22) goto ff_sws_init_xyzdsp;
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) goto code_r0x003f0a60;
    if ((*(byte *)(lVar10 + 0x10) & 0x10) != 0) {
      lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
      if (lVar10 == 0) goto code_r0x003f0a8f;
      if (((*(byte *)(lVar10 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar10 + 8))) {
        lVar10 = av_pix_fmt_desc_get(uVar19);
        if (lVar10 == 0) goto code_r0x003f0abe;
        if ((((*(byte *)(lVar10 + 0x10) & 10) == 0) && (1 < uVar18 - 9)) &&
           (*(byte *)(lVar10 + 8) < 3)) {
          lVar10 = av_pix_fmt_desc_get(uVar19);
          if (lVar10 == 0) goto code_r0x003f0aed;
          if ((uVar18 != 0xb) && ((*(byte *)(lVar10 + 0x10) & 0x80) == 0)) goto code_r0x003efc3a;
        }
      }
    }
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f0a60;
    if ((*(byte *)(lVar10 + 0x10) & 0x10) != 0) {
      lVar10 = av_pix_fmt_desc_get(uVar19);
      if (lVar10 == 0) goto code_r0x003f0a8f;
      if (((*(byte *)(lVar10 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar10 + 8))) {
        lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
        if (lVar10 == 0) goto code_r0x003f0abe;
        if ((((*(byte *)(lVar10 + 0x10) & 10) == 0) && (1 < uVar20 - 9)) &&
           (*(byte *)(lVar10 + 8) < 3)) {
          lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
          if (lVar10 == 0) goto code_r0x003f0aed;
          if ((uVar20 != 0xb) && ((*(byte *)(lVar10 + 0x10) & 0x80) == 0)) goto code_r0x003efc3a;
        }
      }
    }
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) {
code_r0x003f0abe:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    if ((((*(byte *)(lVar10 + 0x10) & 10) == 0) && (1 < uVar18 - 9)) && (*(byte *)(lVar10 + 8) < 3))
    {
      lVar10 = av_pix_fmt_desc_get(uVar19);
      if (lVar10 == 0) {
code_r0x003f0aed:
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      if ((uVar18 != 0xb) && ((*(byte *)(lVar10 + 0x10) & 0x80) == 0)) {
        lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
        if (lVar10 == 0) goto code_r0x003f0abe;
        if ((((*(byte *)(lVar10 + 0x10) & 10) == 0) && (1 < uVar20 - 9)) &&
           (*(byte *)(lVar10 + 8) < 3)) {
          lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
          if (lVar10 == 0) goto code_r0x003f0aed;
          if ((uVar20 != 0xb) && ((*(byte *)(lVar10 + 0x10) & 0x80) == 0)) goto code_r0x003efc3a;
        }
      }
    }
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) goto code_r0x003f0a60;
    if ((*(byte *)(lVar10 + 0x10) & 0x10) == 0) goto ff_sws_init_xyzdsp;
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) goto code_r0x003f0a8f;
    if (((*(byte *)(lVar10 + 0x10) & 0x20) != 0) || (*(byte *)(lVar10 + 8) < 2))
    goto ff_sws_init_xyzdsp;
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f0a60;
    if ((*(byte *)(lVar10 + 0x10) & 0x10) == 0) goto ff_sws_init_xyzdsp;
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f0a8f;
    if (((((*(byte *)(lVar10 + 0x10) & 0x20) != 0) || (*(byte *)(lVar10 + 8) < 2)) ||
        (*(int *)(param_1 + 0xf0) != *(int *)(param_1 + 0xe8))) ||
       (*(int *)(param_1 + 0xf4) != *(int *)(param_1 + 0xec))) goto ff_sws_init_xyzdsp;
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) goto code_r0x003f0b1c;
    lVar13 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar13 == 0) goto code_r0x003f0a60;
    bVar15 = false;
    if ((*(byte *)(lVar13 + 0x10) & 0x10) != 0) {
      lVar13 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
      if (lVar13 == 0) goto code_r0x003f0a8f;
      bVar15 = false;
      if (((*(byte *)(lVar13 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar13 + 8))) {
        bVar15 = *(int *)(lVar10 + 0x2c) == *(int *)(lVar10 + 0x40);
      }
    }
    lVar10 = av_pix_fmt_desc_get(uVar19);
    if (lVar10 == 0) goto code_r0x003f0b1c;
    lVar13 = av_pix_fmt_desc_get(uVar19);
    if (lVar13 == 0) goto code_r0x003f0a60;
    bVar22 = false;
    if ((*(byte *)(lVar13 + 0x10) & 0x10) != 0) {
      lVar13 = av_pix_fmt_desc_get(uVar19);
      if (lVar13 == 0) goto code_r0x003f0a8f;
      bVar22 = false;
      if (((*(byte *)(lVar13 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar13 + 8))) {
        bVar22 = *(int *)(lVar10 + 0x2c) == *(int *)(lVar10 + 0x40);
      }
    }
    if (bVar15 != bVar22) goto ff_sws_init_xyzdsp;
    lVar10 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar10 == 0) goto code_r0x003f081b;
    lVar13 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
    if (lVar13 == 0) goto code_r0x003f0a8f;
    if (((*(byte *)(lVar13 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar13 + 8))) {
      if ((*(byte *)(lVar10 + 0x10) & 0x80) == 0) {
        if (*(byte *)(lVar10 + 8) < 3) goto code_r0x003efe52;
      }
      else if (*(byte *)(lVar10 + 8) < 4) goto code_r0x003efe52;
      lVar13 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
      if (lVar13 == 0) goto code_r0x003f0a60;
      lVar16 = 0x48;
      lVar17 = 0x34;
      if ((*(byte *)(lVar13 + 0x10) & 0x10) != 0) {
        lVar13 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
        if (lVar13 == 0) goto code_r0x003f0a8f;
        if (((*(byte *)(lVar13 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar13 + 8))) {
          lVar13 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
          if (lVar13 == 0) goto code_r0x003f0b1c;
          lVar14 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
          if (lVar14 == 0) goto code_r0x003f0a60;
          if ((*(byte *)(lVar14 + 0x10) & 0x10) != 0) {
            lVar14 = av_pix_fmt_desc_get(uVar4 & 0xffffffff);
            if (lVar14 == 0) goto code_r0x003f0a8f;
            if ((((*(byte *)(lVar14 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar14 + 8))) &&
               (*(int *)(lVar13 + 0x2c) == *(int *)(lVar13 + 0x40))) goto code_r0x003f07fd;
          }
          lVar16 = 0x40;
          lVar17 = 0x2c;
        }
      }
code_r0x003f07fd:
      bVar15 = *(int *)(lVar10 + lVar16) < *(int *)(lVar10 + lVar17);
      lVar10 = av_pix_fmt_desc_get(uVar19);
    }
    else {
code_r0x003efe52:
      bVar15 = false;
      lVar10 = av_pix_fmt_desc_get(uVar19);
    }
    if (lVar10 == 0) {
code_r0x003f081b:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x3d1);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    lVar13 = av_pix_fmt_desc_get(uVar19);
    if (lVar13 == 0) goto code_r0x003f0a8f;
    if (((*(byte *)(lVar13 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar13 + 8))) {
      if ((*(byte *)(lVar10 + 0x10) & 0x80) == 0) {
        if (2 < *(byte *)(lVar10 + 8)) {
code_r0x003f0852:
          lVar13 = av_pix_fmt_desc_get(uVar19);
          if (lVar13 == 0) {
code_r0x003f0a60:
            av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x310);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar11 = (code *)invalidInstructionException();
            (*pcVar11)();
          }
          lVar17 = 0x48;
          lVar16 = 0x34;
          if ((*(byte *)(lVar13 + 0x10) & 0x10) != 0) {
            lVar13 = av_pix_fmt_desc_get(uVar19);
            if (lVar13 == 0) {
code_r0x003f0a8f:
              av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
              (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
              pcVar11 = (code *)invalidInstructionException();
              (*pcVar11)();
            }
            if (((*(byte *)(lVar13 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar13 + 8))) {
              lVar13 = av_pix_fmt_desc_get(uVar19);
              if (lVar13 == 0) {
code_r0x003f0b1c:
                av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x31b);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar11 = (code *)invalidInstructionException();
                (*pcVar11)();
              }
              lVar14 = av_pix_fmt_desc_get(uVar19);
              if (lVar14 == 0) goto code_r0x003f0a60;
              if ((*(byte *)(lVar14 + 0x10) & 0x10) != 0) {
                lVar14 = av_pix_fmt_desc_get(uVar19);
                if (lVar14 == 0) goto code_r0x003f0a8f;
                if ((((*(byte *)(lVar14 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar14 + 8))) &&
                   (*(int *)(lVar13 + 0x2c) == *(int *)(lVar13 + 0x40))) goto code_r0x003f08fe;
              }
              lVar17 = 0x40;
              lVar16 = 0x2c;
            }
          }
code_r0x003f08fe:
          if (bVar15 != *(int *)(lVar10 + lVar17) < *(int *)(lVar10 + lVar16))
          goto ff_sws_init_xyzdsp;
          goto code_r0x003efc3a;
        }
      }
      else if (3 < *(byte *)(lVar10 + 8)) goto code_r0x003f0852;
    }
    if (bVar15 != false) goto ff_sws_init_xyzdsp;
  }
code_r0x003efc3a:
  iVar3 = *(int *)(param_1 + 0x48);
  lVar10 = av_pix_fmt_desc_get(iVar3);
  if (lVar10 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x38d);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (*(byte *)(lVar10 + 8) < 2) {
    if (iVar3 - 9U < 3) goto code_r0x003efc9d;
  }
  else if ((iVar3 - 9U < 3) || ((*(ulong *)(lVar10 + 0x10) & 0x10) == 0)) {
code_r0x003efc9d:
    *(code **)(param_1 + 0xb0) = packedCopyWrapper;
    goto ff_sws_init_xyzdsp;
  }
  *(code **)(param_1 + 0xb0) = planarCopyWrapper;
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(int *)(param_1 + 0xcfd4) = 8 << (*(byte *)(param_1 + 0xf4) & 0x1f);
  }
ff_sws_init_xyzdsp:
  *(code **)(param_1 + 0xce98) = xyz12Torgb48_c;
  *(code **)(param_1 + 0xcea0) = rgb48Toxyz12_c;
  return;
}

