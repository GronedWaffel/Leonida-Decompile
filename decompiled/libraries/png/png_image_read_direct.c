/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 png_image_read_direct(long *param_1)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  undefined *puVar12;
  code *pcVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  undefined4 uStack_6c;
  long *plStack_68;
  ulong uStack_60;
  undefined1 auStack_52 [2];
  ushort uStack_50;
  ushort uStack_4e;
  ushort uStack_4c;
  ushort uStack_4a;
  long *plStack_48;
  ulong uStack_40;
  int iStack_38;
  uint uStack_34;
  
  plStack_48 = (long *)*param_1;
  uVar19 = *(uint *)((long)plStack_48 + 0x14);
  lVar2 = *(long *)*plStack_48;
  lVar9 = ((long *)*plStack_48)[1];
  uStack_40 = (ulong)(uVar19 & 4);
  png_set_expand(lVar2);
  uVar5 = *(byte *)(lVar2 + 0x1ff) & 2;
  if ((*(byte *)(lVar2 + 0x1ff) & 4) == 0) {
    uVar5 = *(short *)(lVar2 + 0x1f8) != 0 | uVar5;
  }
  else {
    uVar5 = uVar5 | 1;
  }
  uVar1 = uVar5 + 4;
  if (*(char *)(lVar2 + 0x200) != '\x10') {
    uVar1 = uVar5;
  }
  uVar5 = 0;
  uVar18 = uVar1 ^ uVar19;
  plStack_68 = param_1;
  if ((uVar18 & 2) != 0) {
    if ((uVar19 & 2) == 0) {
      uVar5 = uVar1 & 1;
      png_set_rgb_to_gray_fixed(lVar2,1,0xffffffff,0xffffffff);
    }
    else {
      png_set_gray_to_rgb(lVar2);
      uVar5 = 0;
    }
    uVar18 = uVar18 & 0xfffffffd;
  }
  if (((uVar1 & 4) == 0) || (uVar11 = 100000, (*(byte *)(plStack_48 + 3) & 4) != 0)) {
    uVar11 = 0xffffffff;
  }
  uStack_60 = (ulong)uVar19;
  png_set_alpha_mode_fixed(lVar2,0,uVar11);
  bVar20 = (int)uStack_40 == 0;
  uVar19 = uVar1 & 1;
  if (bVar20) {
    uVar19 = 0;
  }
  uVar16 = -(uint)bVar20 | 100000;
  uStack_34 = 2;
  if ((uVar18 & 0x40) == 0) {
    uStack_34 = uVar19;
  }
  if ((uVar5 == 0) ||
     ((iVar6 = png_muldiv(&uStack_6c,uVar16,*(undefined4 *)(lVar2 + 0x438),100000), iVar6 != 0 &&
      (iVar6 = png_gamma_significant(uStack_6c), iVar6 == 0)))) {
    iVar6 = 0;
    if ((uVar18 & 4) != 0) goto code_r0x00160755;
code_r0x0016076f:
    uVar19 = uVar18 & 0xffffffbf;
    if ((uVar18 & 1) == 0) goto code_r0x001607ea;
code_r0x00160779:
    uVar5 = uStack_34;
    if ((uVar1 & 1) == 0) {
      uVar11 = 0xffff;
      if ((int)uStack_40 == 0) {
        uVar11 = 0xff;
      }
      if ((uStack_60 & 0x20) != 0) {
        uVar19 = uVar19 & 0xffffff9f;
      }
      png_set_add_alpha(lVar2,uVar11,((uint)uStack_60 & 0x20) >> 5 ^ 1);
code_r0x001607cb:
      iStack_38 = 0;
      uVar5 = uStack_34;
    }
    else {
      if (iVar6 != 0) {
        iVar6 = 2;
        goto code_r0x001607cb;
      }
      if ((int)uStack_40 == 0) {
        pbVar3 = (byte *)plStack_68[4];
        if (pbVar3 == (byte *)0x0) {
          iStack_38 = 1;
          iVar6 = 0;
          uVar5 = 2;
        }
        else {
          auStack_52[0] = 0;
          iVar6 = 0;
          uStack_50 = (ushort)*pbVar3;
          uStack_4e = (ushort)pbVar3[1];
          uStack_4c = (ushort)pbVar3[2];
          uStack_4a = uStack_4e;
          png_set_background_fixed(lVar2,auStack_52,1,0,0);
          iStack_38 = 0;
        }
      }
      else {
        png_set_strip_alpha(lVar2);
        iVar6 = 0;
        iStack_38 = 0;
      }
    }
    uVar19 = uVar19 & 0xfffffffe;
  }
  else {
    bVar20 = uStack_34 == 1;
    if (bVar20) {
      uStack_34 = 0;
    }
    iVar6 = bVar20 + 1;
    if ((uVar18 & 4) == 0) goto code_r0x0016076f;
code_r0x00160755:
    if ((int)uStack_40 == 0) {
      png_set_scale_16(lVar2);
    }
    else {
      png_set_expand_16(lVar2);
    }
    uVar19 = uVar18 & 0xffffffbb;
    if ((uVar18 & 1) != 0) goto code_r0x00160779;
code_r0x001607ea:
    iStack_38 = 0;
    uVar5 = uStack_34;
  }
  png_set_alpha_mode_fixed(lVar2,uVar5,uVar16);
  uVar15 = uStack_60;
  uVar5 = uVar19;
  if ((uVar19 & 0x10) != 0) {
    if ((uStack_60 & 2) == 0) {
      uVar15 = (ulong)((uint)uStack_60 & 0xffffffed);
    }
    else {
      png_set_bgr(lVar2);
    }
    uVar5 = uVar19 & 0xffffffef;
  }
  if ((uVar19 & 0x20) != 0) {
    if ((uVar15 & 1) == 0) {
      uVar15 = (ulong)((uint)uVar15 & 0xffffffde);
    }
    else if (iVar6 != 2) {
      png_set_swap_alpha(lVar2);
    }
    uVar5 = uVar5 & 0xffffffdf;
  }
  if ((int)uStack_40 != 0) {
    png_set_swap(lVar2);
  }
  uStack_34 = iVar6;
  if (uVar5 == 0) {
    iVar6 = 0;
    png_set_keep_unknown_chunks(lVar2,1,0,0xffffffff);
    png_set_keep_unknown_chunks(lVar2,0,png_image_skip_unused_chunks_chunks_to_process,6);
    uVar19 = uStack_34;
    if ((uStack_34 != 2) && (iStack_38 == 0)) {
      iVar6 = png_set_interlace_handling(lVar2);
    }
    if ((*(byte *)(lVar2 + 200) & 0x40) == 0) {
      png_read_start_row(lVar2);
      png_read_transform_info(lVar2,lVar9);
    }
    else {
      png_app_error(lVar2,&UNK_00592681);
    }
    plVar4 = plStack_68;
    uVar5 = *(byte *)(lVar9 + 0x25) & 2;
    if ((*(byte *)(lVar9 + 0x25) & 4) == 0) {
      if (iStack_38 != 0) {
        puVar12 = &UNK_005ab663;
        goto code_r0x00160b7d;
      }
    }
    else if (iStack_38 == 0) {
      uVar5 = uVar5 | ((uVar15 & 1) != 0 || uVar19 != 2);
    }
    uVar1 = *(uint *)(lVar2 + 0xcc);
    uVar18 = uVar5 + 4;
    if (*(char *)(lVar9 + 0x24) != '\x10') {
      uVar18 = uVar5;
    }
    iVar14 = uVar18 + ((uint)uVar15 & 0x40);
    iVar10 = (uVar1 & 1) * 0x10;
    uVar16 = iVar10 + iVar14;
    uVar18 = iVar10 + 0x20 + iVar14;
    uVar5 = uVar18;
    if ((uVar15 & 0x20) == 0) {
      uVar5 = uVar16;
    }
    if (uVar19 != 2) {
      uVar5 = uVar16;
    }
    if ((((uVar1 & 0x20000) == 0) &&
        (((uVar1 & 0x1000000) == 0 || ((*(byte *)(lVar2 + 200) & 0x80) != 0)))) ||
       (uVar5 = uVar18, uVar19 != 2)) {
      if (uVar5 == (uint)uVar15) {
        lVar8 = plStack_68[1];
        lVar17 = (long)(int)plStack_68[2] << (uStack_40 >> 2 & 0x3f);
        if ((long)(int)plStack_68[2] < 0) {
          lVar8 = lVar8 - (ulong)((int)plStack_48[2] - 1) * lVar17;
        }
        plStack_68[6] = lVar8;
        plStack_68[7] = lVar17;
        if (iStack_38 == 0) {
          if (uStack_34 != 2) {
            if (iVar6 < 1) {
              return 1;
            }
            do {
              iVar14 = (int)plStack_48[2];
              if (iVar14 != 0) {
                lVar9 = plStack_68[6];
                do {
                  png_read_row(lVar2,lVar9,0);
                  lVar9 = lVar9 + lVar17;
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
              bVar20 = 1 < iVar6;
              iVar6 = iVar6 + -1;
            } while (bVar20);
            return 1;
          }
          uVar11 = png_get_rowbytes(lVar2,lVar9);
          lVar9 = png_malloc(lVar2,uVar11);
          pcVar13 = png_image_read_background;
          plVar4[5] = lVar9;
        }
        else {
          uVar11 = png_get_rowbytes(lVar2,lVar9);
          lVar9 = png_malloc(lVar2,uVar11);
          plVar4[5] = lVar9;
          pcVar13 = png_image_read_composite;
        }
        uVar7 = png_safe_execute(plStack_48,pcVar13,plVar4);
        plVar4[5] = 0;
        png_free(lVar2,lVar9);
        return uVar7;
      }
      puVar12 = &UNK_005a71a2;
    }
    else {
      puVar12 = &UNK_005a1213;
    }
  }
  else {
    puVar12 = &UNK_005aa4c1;
  }
code_r0x00160b7d:
  png_error(lVar2,puVar12);
                    /* WARNING: Does not return */
  pcVar13 = (code *)invalidInstructionException();
  (*pcVar13)();
}

