/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_encode_preinit(long param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  int **ppiVar12;
  undefined *puVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint *puVar17;
  int *piStack_260;
  int iStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  int *apiStack_238 [65];
  
  if ((*(int *)(param_1 + 0x54) < 1) || (*(int *)(param_1 + 0x58) < 1)) {
    puVar13 = &UNK_0059bf41;
code_r0x001cffbf:
    av_log(param_1,0x10,puVar13);
    return 0xffffffea;
  }
  if (*(long *)(param_1 + 0x38) < 0) {
    puVar13 = &UNK_005a0450;
    goto code_r0x001cffbf;
  }
  lVar9 = *(long *)(param_1 + 0x28);
  if (((*(byte *)(param_1 + 0x40) & 0x80) != 0) &&
     ((*(byte *)(*(long *)(param_1 + 0x10) + 0x1a) & 0x10) == 0)) {
    puVar13 = &UNK_0059bf63;
    goto code_r0x001cffbf;
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    puVar10 = *(undefined8 **)(param_1 + 0x10);
    lVar6 = av_get_sample_fmt_name(*(undefined4 *)(param_1 + 0x15c));
    if (lVar6 != 0) {
      uVar7 = avcodec_get_supported_config(param_1,0,3,0,&piStack_260,&iStack_254);
      if (-1 < (int)uVar7) {
        if (piStack_260 != (int *)0x0) {
          lVar6 = 0;
          iVar5 = iStack_254;
          if (0 < iStack_254) {
            do {
              if (*(int *)(param_1 + 0x15c) == piStack_260[lVar6]) break;
              if (*(int *)(param_1 + 0x164) == 1) {
                iVar3 = av_get_planar_sample_fmt();
                iVar4 = av_get_planar_sample_fmt(piStack_260[lVar6]);
                iVar5 = iStack_254;
                if (iVar3 == iVar4) {
                  *(int *)(param_1 + 0x15c) = piStack_260[lVar6];
                  break;
                }
              }
              lVar6 = lVar6 + 1;
            } while (lVar6 < iVar5);
          }
          if ((int)lVar6 == iVar5) {
            uVar7 = av_get_sample_fmt_name(*(undefined4 *)(param_1 + 0x15c));
            av_log(param_1,0x10,&UNK_005ae325,uVar7,*puVar10);
            av_log(param_1,0x10,&UNK_0058ea0f);
            uVar7 = 0xffffffea;
            if (*piStack_260 == -1) goto code_r0x001d015b;
            lVar6 = 4;
            do {
              uVar7 = av_get_sample_fmt_name();
              av_log(param_1,0x10,&UNK_00591b54,uVar7);
              piVar1 = (int *)((long)piStack_260 + lVar6);
              lVar6 = lVar6 + 4;
            } while (*piVar1 != -1);
            goto code_r0x001d0156;
          }
        }
        uVar7 = avcodec_get_supported_config(param_1,0,2,0,&iStack_248,&iStack_23c);
        if (-1 < (int)uVar7) {
          if (CONCAT44(uStack_244,iStack_248) == 0) {
code_r0x001d05c7:
            uVar7 = avcodec_get_supported_config(param_1,0,4,0,&iStack_250,&iStack_240);
            if (-1 < (int)uVar7) {
              if (CONCAT44(uStack_24c,iStack_250) != 0) {
                lVar6 = 0;
                if (0 < iStack_240) {
                  lVar15 = 0;
                  do {
                    iVar5 = av_channel_layout_compare
                                      (param_1 + 0x160,CONCAT44(uStack_24c,iStack_250) + lVar15);
                    if (iVar5 == 0) break;
                    lVar6 = lVar6 + 1;
                    lVar15 = lVar15 + 0x18;
                  } while (lVar6 < iStack_240);
                }
                if ((int)lVar6 == iStack_240) {
                  iVar5 = av_channel_layout_describe(param_1 + 0x160,apiStack_238,0x200);
                  ppiVar12 = (int **)&UNK_0058f257;
                  if (0 < iVar5) {
                    ppiVar12 = apiStack_238;
                  }
                  av_log(param_1,0x10,&UNK_0059bfa6,ppiVar12,*puVar10);
                  av_log(param_1,0x10,&UNK_005abce9);
                  lVar6 = CONCAT44(uStack_24c,iStack_250);
                  if (*(int *)(lVar6 + 4) != 0) {
                    lVar15 = 0x18;
                    do {
                      iVar5 = av_channel_layout_describe(lVar6,apiStack_238,0x200);
                      ppiVar12 = (int **)&UNK_0058f257;
                      if (0 < iVar5) {
                        ppiVar12 = apiStack_238;
                      }
                      av_log(param_1,0x10,&UNK_00591b54,ppiVar12);
                      piVar1 = (int *)(CONCAT44(uStack_24c,iStack_250) + 4 + lVar15);
                      lVar6 = CONCAT44(uStack_24c,iStack_250) + lVar15;
                      lVar15 = lVar15 + 0x18;
                    } while (*piVar1 != 0);
                  }
                  goto code_r0x001d0156;
                }
              }
              uVar7 = 0;
              if (*(int *)(param_1 + 0x28c) == 0) {
                iVar5 = av_get_exact_bits_per_sample(*(undefined4 *)(param_1 + 0x18));
                *(int *)(param_1 + 0x28c) = iVar5;
                if (iVar5 == 0) {
                  iVar5 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x15c));
                  *(int *)(param_1 + 0x28c) = iVar5 << 3;
                }
                uVar7 = 0;
              }
            }
          }
          else {
            if ((long)iStack_23c < 1) {
              lVar6 = 0;
code_r0x001d053f:
              if ((int)lVar6 != iStack_23c) goto code_r0x001d05c7;
              iVar5 = *(int *)(param_1 + 0x158);
            }
            else {
              iVar5 = *(int *)(param_1 + 0x158);
              lVar6 = 0;
              do {
                if (iVar5 == *(int *)(CONCAT44(uStack_244,iStack_248) + lVar6 * 4))
                goto code_r0x001d053f;
                lVar6 = lVar6 + 1;
              } while (iStack_23c != lVar6);
            }
            av_log(param_1,0x10,&UNK_005aceee,iVar5,*puVar10);
            av_log(param_1,0x10,&UNK_00593fcc);
            uVar7 = 0xffffffea;
            if (*(int *)CONCAT44(uStack_244,iStack_248) != 0) {
              lVar6 = 4;
              do {
                av_log(param_1,0x10,&UNK_005abce3);
                piVar1 = (int *)(CONCAT44(uStack_244,iStack_248) + lVar6);
                lVar6 = lVar6 + 4;
              } while (*piVar1 != 0);
              goto code_r0x001d0156;
            }
          }
        }
      }
      goto code_r0x001d015b;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x15c);
    puVar13 = &UNK_0059517d;
code_r0x001d0146:
    av_log(param_1,0x10,puVar13,uVar2);
code_r0x001d0156:
    uVar7 = 0xffffffea;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) goto code_r0x001d0193;
    puVar10 = *(undefined8 **)(param_1 + 0x10);
    lVar6 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x88));
    if (lVar6 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x88);
      puVar13 = &UNK_0059515d;
      goto code_r0x001d0146;
    }
    uVar7 = avcodec_get_supported_config(param_1,0,0,0,apiStack_238,&iStack_248);
    if ((int)uVar7 < 0) goto code_r0x001d015b;
    if (apiStack_238[0] == (int *)0x0) {
code_r0x001d03c1:
      if ((*(byte *)(lVar6 + 0x10) & 0x80) == 0) {
code_r0x001d07d1:
        uVar16 = *(uint *)(param_1 + 0x28c);
        if ((int)uVar16 < 0) {
          iVar5 = *(int *)(lVar6 + 0x28);
code_r0x001d07f0:
          av_log(param_1,0x18,&UNK_0058e9c0,uVar16,iVar5);
          *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(lVar6 + 0x28);
        }
        else if ((8 < uVar16) && (iVar5 = *(int *)(lVar6 + 0x28), iVar5 < 9)) goto code_r0x001d07f0;
        if ((*(int *)(param_1 + 0x70) < 1) || (*(int *)(param_1 + 0x74) < 1)) {
          puVar13 = &UNK_005af6ef;
code_r0x001d0866:
          av_log(param_1,0x10,puVar13);
          goto code_r0x001d0156;
        }
        uVar7 = 0;
        if (*(long *)(param_1 + 0x228) != 0) {
          lVar6 = *(long *)(*(long *)(param_1 + 0x228) + 8);
          if (*(int *)(lVar6 + 0x3c) != *(int *)(param_1 + 0x88)) {
            puVar13 = &UNK_005a4fb4;
            goto code_r0x001d0866;
          }
          iVar5 = *(int *)(param_1 + 0x8c);
          iVar3 = *(int *)(lVar6 + 0x40);
          if ((iVar5 != -1) && (iVar3 = iVar5, iVar5 != *(int *)(lVar6 + 0x40))) {
            uVar7 = av_get_pix_fmt_name();
            uVar11 = av_get_pix_fmt_name(*(undefined4 *)(lVar6 + 0x40));
            av_log(param_1,0x10,&UNK_005af703,uVar7,uVar11);
            goto code_r0x001d0156;
          }
          *(int *)(param_1 + 0x8c) = iVar3;
        }
      }
      else {
        uVar7 = avcodec_get_supported_config(param_1,0,7,0,&piStack_260,&iStack_250);
        if (-1 < (int)uVar7) {
          if (piStack_260 == (int *)0x0 || *(int *)(param_1 + 0x35c) == 0) goto code_r0x001d07d1;
          lVar15 = 0;
          if ((long)iStack_250 < 1) {
code_r0x001d073b:
            if ((int)lVar15 != iStack_250) goto code_r0x001d07d1;
          }
          else {
            do {
              if (*(int *)(param_1 + 0x35c) == piStack_260[lVar15]) goto code_r0x001d073b;
              lVar15 = lVar15 + 1;
            } while (iStack_250 != lVar15);
          }
          uVar7 = av_alpha_mode_name();
          av_log(param_1,0x10,&UNK_0059626c,uVar7,*puVar10);
          av_log(param_1,0x10,&UNK_0059df99);
          uVar7 = 0xffffffea;
          if (*piStack_260 != 0) {
            lVar6 = 4;
            do {
              uVar7 = av_alpha_mode_name();
              av_log(param_1,0x10,&UNK_00591b54,uVar7);
              piVar1 = (int *)((long)piStack_260 + lVar6);
              lVar6 = lVar6 + 4;
            } while (*piVar1 != 0);
            goto code_r0x001d0156;
          }
        }
      }
    }
    else {
      if ((long)iStack_248 < 1) {
        uVar14 = 0;
code_r0x001d02f7:
        if ((int)uVar14 != iStack_248) {
          uVar16 = apiStack_238[0][uVar14 & 0xffffffff];
          if ((((ulong)uVar16 < 0x21) && ((0x100007000U >> ((ulong)uVar16 & 0x3f) & 1) != 0)) ||
             (uVar16 == 0x8a)) {
            *(undefined4 *)(param_1 + 0x9c) = 2;
          }
          goto code_r0x001d03c1;
        }
        iVar5 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x88);
        uVar14 = 0;
        do {
          if (iVar5 == apiStack_238[0][uVar14]) goto code_r0x001d02f7;
          uVar14 = uVar14 + 1;
        } while ((long)iStack_248 != uVar14);
      }
      uVar7 = av_get_pix_fmt_name(iVar5);
      av_log(param_1,0x10,&UNK_005aac40,uVar7,*puVar10);
      av_log(param_1,0x10,&UNK_005abcc9);
      uVar7 = 0xffffffea;
      if (*apiStack_238[0] != -1) {
        lVar6 = 4;
        do {
          uVar7 = av_get_pix_fmt_name();
          av_log(param_1,0x10,&UNK_00591b54,uVar7);
          piVar1 = (int *)((long)apiStack_238[0] + lVar6);
          lVar6 = lVar6 + 4;
        } while (*piVar1 != -1);
        goto code_r0x001d0156;
      }
    }
  }
code_r0x001d015b:
  if ((int)uVar7 < 0) {
    return uVar7;
  }
  if ((*(uint *)(param_1 + 0xc) < 2) && (lVar6 = *(long *)(param_1 + 0x38), lVar6 - 1U < 999)) {
    av_log(param_1,0x18,&UNK_0059512a,lVar6,lVar6);
  }
code_r0x001d0193:
  if (*(int *)(param_1 + 0x1e8) == 0) {
    uVar14 = (long)*(int *)(param_1 + 0x1c0) * 3;
    uVar8 = (long)*(int *)(param_1 + 0x1c0) * 3 + 3;
    if (-1 < (long)uVar14) {
      uVar8 = uVar14;
    }
    *(int *)(param_1 + 0x1e8) = (int)(uVar8 >> 2);
  }
  if ((*(byte *)(*(long *)(param_1 + 0x2d8) + 0x18) & 1) != 0) {
    *(undefined4 *)(lVar9 + 0x98) = 1;
  }
  if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x48) & 7) == 3) {
    lVar6 = av_frame_alloc();
    *(long *)(lVar9 + 0x58) = lVar6;
    if (lVar6 == 0) {
      return 0xfffffff4;
    }
  }
  if ((*(byte *)(param_1 + 0x40) & 0x40) != 0) {
    if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x1a) & 0x40) == 0) {
      av_log(param_1,0x10,&UNK_0058fc3e);
      return 0xffffffb2;
    }
    lVar6 = av_frame_alloc();
    *(long *)(lVar9 + 0x60) = lVar6;
    if (lVar6 == 0) {
      return 0xfffffff4;
    }
  }
  if (0x2b < (uint)ff_sd_global_map._0_4_) {
    return 0;
  }
  puVar17 = (uint *)(ff_sd_global_map + 8);
  uVar16 = ff_sd_global_map._0_4_;
  do {
    lVar9 = av_frame_side_data_get_c
                      (*(undefined8 *)(param_1 + 0x350),*(undefined4 *)(param_1 + 0x358),puVar17[-1]
                      );
    if ((lVar9 != 0) &&
       (lVar6 = av_packet_side_data_get
                          (*(undefined8 *)(param_1 + 0x308),*(undefined4 *)(param_1 + 0x310),uVar16)
       , lVar6 == 0)) {
      puVar10 = (undefined8 *)
                av_packet_side_data_new
                          (param_1 + 0x308,(undefined4 *)(param_1 + 0x310),uVar16,
                           *(undefined8 *)(lVar9 + 0x10),0);
      if (puVar10 == (undefined8 *)0x0) {
        return 0xfffffff4;
      }
      (*(code *)PTR_memcpy_0058b460)
                (*puVar10,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10));
    }
    uVar16 = *puVar17;
    puVar17 = puVar17 + 2;
  } while (uVar16 < 0x2c);
  return 0;
}

