/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_image_read_colormap(long *param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  undefined8 *puVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  undefined *puVar24;
  long *plVar25;
  ulong uVar26;
  undefined1 uVar27;
  undefined8 uVar28;
  byte bVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  undefined2 uVar33;
  int iVar34;
  undefined1 auStack_6e [2];
  undefined8 uStack_6c;
  uint uStack_64;
  long lStack_60;
  byte bStack_51;
  undefined8 uStack_50;
  ulong uStack_48;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  
  puVar5 = (undefined8 *)*param_1;
  uVar21 = *(uint *)((long)puVar5 + 0x14);
  lVar31 = *(long *)*puVar5;
  uVar10 = uVar21 & 4;
  uStack_48 = (ulong)uVar10;
  iVar19 = 2 - (uint)(uStack_48 == 0);
  bVar29 = *(byte *)(lVar31 + 0x1ff);
  if ((bVar29 & 4) == 0) {
    if ((*(short *)(lVar31 + 0x1f8) != 0) && ((uVar21 & 1) == 0)) goto code_r0x0015efb8;
code_r0x0015effe:
    uVar32 = 0xffff;
    if (uVar10 == 0) {
      uVar32 = 0xff;
    }
    uStack_3c = (uint)uVar32;
    uStack_34 = uStack_3c;
  }
  else {
    if ((uVar21 & 1) != 0) goto code_r0x0015effe;
code_r0x0015efb8:
    uVar32 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    if (uVar10 == 0) {
      pbVar22 = (byte *)param_1[4];
      if (pbVar22 == (byte *)0x0) {
        puVar24 = &UNK_0059392b;
        goto code_r0x001602b6;
      }
      uVar32 = (ulong)pbVar22[1];
      if ((uVar21 & 2) == 0) {
        uStack_3c = (uint)pbVar22[1];
        uStack_34 = uStack_3c;
      }
      else {
        uStack_3c = (uint)*pbVar22;
        uStack_34 = (uint)pbVar22[2];
      }
    }
  }
  uVar20 = (uint)uVar32;
  if ((*(ushort *)(lVar31 + 0x482) & 1) == 0) {
    if ((*(char *)(lVar31 + 0x200) != '\x10') || (uVar18 = 100000, (*(byte *)(puVar5 + 3) & 4) != 0)
       ) {
      uVar18 = 0xb18f;
    }
    *(undefined4 *)(lVar31 + 0x438) = uVar18;
    *(ushort *)(lVar31 + 0x482) = *(ushort *)(lVar31 + 0x482) | 1;
  }
  uStack_50 = param_1;
  iStack_38 = iVar19;
  switch(bVar29) {
  case 0:
    if (8 < *(byte *)(lVar31 + 0x200)) {
      if (*(uint *)((long)puVar5 + 0x1c) < 0x100) {
        puVar24 = &UNK_0059da8a;
        goto code_r0x001602b6;
      }
      iVar19 = 0;
      do {
        png_create_colormap_entry(param_1,iVar19,iVar19,iVar19,iVar19,0xff,1);
        iVar19 = iVar19 + 1;
      } while (iVar19 != 0x100);
      if (*(short *)(lVar31 + 0x1f8) != 0) {
        uVar28 = 0;
        if ((uVar21 & 1) == 0) {
          if ((uStack_3c == uVar20) && (uVar20 == uStack_34)) {
            uVar10 = uStack_34;
            if ((int)uStack_48 != 0) {
              uVar32 = (ulong)(uStack_34 * 0xff >> 0xf);
              uVar10 = ((uint)(byte)png_sRGB_delta[uVar32] * (uStack_34 * 0xff & 0x7fff) >> 0xc) +
                       (uint)*(ushort *)(png_sRGB_base + uVar32 * 2) >> 8 & 0xff;
              png_create_colormap_entry(param_1,uVar10,uStack_34,uStack_34,uStack_34,0xffff,2);
            }
            auStack_6e[0] = 0;
            uVar21 = 0;
            uVar33 = (undefined2)uVar10;
            uStack_6c = CONCAT26(uVar33,CONCAT24(uVar33,CONCAT22(uVar33,uVar33)));
            png_set_background_fixed(lVar31,auStack_6e,1,0,0);
            uVar11 = 0x100;
            goto code_r0x001601f6;
          }
          uVar28 = 0xffff;
          if ((int)uStack_48 == 0) {
            uVar28 = 0xff;
          }
        }
        png_create_colormap_entry(param_1,0xfe,uStack_3c,uVar32,uStack_34,uVar28,iStack_38);
        uVar11 = 0x100;
        uVar21 = 2;
        goto code_r0x001601b8;
      }
      uVar21 = 0;
      uVar11 = 0x100;
      goto code_r0x001601f6;
    }
    uVar11 = 1 << (*(byte *)(lVar31 + 0x200) & 0x1f);
    if (*(uint *)((long)puVar5 + 0x1c) < uVar11) {
      puVar24 = &UNK_0059ed00;
      uStack_40 = uVar20;
      goto code_r0x00160322;
    }
    uVar14 = 0;
    uStack_50._4_4_ = (uint)((ulong)param_1 >> 0x20);
    if (*(short *)(lVar31 + 0x1f8) == 0) {
      uVar15 = 0x100;
      uStack_50 = (long *)((ulong)uStack_50._4_4_ << 0x20);
    }
    else {
      uVar15 = (uint)*(ushort *)(lVar31 + 0x290);
      uVar18 = 0xffff;
      if (uVar10 == 0) {
        uVar18 = 0xff;
      }
      uVar13 = 0;
      if ((uVar21 & 1) == 0) {
        uVar13 = uVar18;
      }
      uStack_50 = (long *)CONCAT44(uStack_50._4_4_,uVar13);
    }
    uVar21 = 0;
    uStack_48 = (ulong)(0xff / (byte)((char)uVar11 - 1U));
    lStack_60 = lVar31;
    uStack_40 = uVar20;
    do {
      if (uVar15 == uVar14) {
        uVar32 = (ulong)uStack_50 & 0xffffffff;
        iVar19 = iStack_38;
        uVar10 = uStack_3c;
        uVar20 = uStack_40;
        uVar16 = uStack_34;
        uVar23 = uVar15;
      }
      else {
        uVar32 = 0xff;
        iVar19 = 3;
        uVar10 = uVar21;
        uVar20 = uVar21;
        uVar16 = uVar21;
        uVar23 = uVar14;
      }
      png_create_colormap_entry(param_1,uVar23,uVar10,uVar20,uVar16,uVar32,iVar19);
      uVar21 = uVar21 + (int)uStack_48;
      uVar14 = uVar14 + 1;
    } while (uVar11 != uVar14);
    break;
  default:
    puVar24 = &UNK_0059ca3b;
    goto code_r0x001602b6;
  case 2:
  case 6:
    if ((uVar21 & 2) == 0) {
      png_set_rgb_to_gray_fixed(lVar31,1,0xffffffff,0xffffffff);
      if (*(char *)(lVar31 + 0x1ff) == '\x06') {
        if ((uVar21 & 1) != 0) goto code_r0x0015f758;
        if (*(uint *)((long)puVar5 + 0x1c) < 0x100) goto code_r0x00160309;
code_r0x0015fc89:
        iVar19 = *(int *)(lVar31 + 0x438);
        if ((iVar19 < 100000) &&
           ((iVar19 == 0 || (iVar19 = png_gamma_significant((iVar19 * 0xb + 2) / 5), iVar19 == 0))))
        goto code_r0x0015fd0d;
        iVar19 = 0;
        do {
          png_create_colormap_entry(param_1,iVar19,iVar19,iVar19,iVar19,0xff,3);
          iVar19 = iVar19 + 1;
        } while (iVar19 != 0x100);
        iVar19 = 3;
        bVar8 = true;
        bVar7 = true;
        cVar2 = *(char *)(lVar31 + 0x1ff);
      }
      else {
        if ((*(short *)(lVar31 + 0x1f8) != 0) && ((uVar21 & 1) != 0)) {
code_r0x0015f758:
          if (*(uint *)((long)puVar5 + 0x1c) < 0x100) {
            puVar24 = &UNK_005926e7;
            goto code_r0x001602b6;
          }
          uVar11 = make_ga_colormap(param_1);
          iVar19 = 1;
          uVar21 = 1;
          sVar4 = *(short *)(lVar31 + 0x1f8);
          goto joined_r0x0015fe3c;
        }
        if (*(uint *)((long)puVar5 + 0x1c) < 0x100) {
code_r0x00160309:
          puVar24 = &UNK_005a5d35;
          goto code_r0x001602b6;
        }
        if (*(short *)(lVar31 + 0x1f8) != 0) goto code_r0x0015fc89;
code_r0x0015fd0d:
        iVar19 = 0;
        do {
          png_create_colormap_entry(param_1,iVar19,iVar19,iVar19,iVar19,0xff,1);
          iVar19 = iVar19 + 1;
        } while (iVar19 != 0x100);
        iVar19 = 1;
        bVar8 = false;
        bVar7 = false;
        cVar2 = *(char *)(lVar31 + 0x1ff);
      }
      if ((cVar2 == '\x06') || (bVar7 = bVar8, *(short *)(lVar31 + 0x1f8) != 0)) {
        if (bVar7) {
          uVar30 = uVar32;
          if ((int)uStack_48 == 0) {
            uVar30 = (ulong)*(ushort *)(png_sRGB_table + uVar32 * 2);
          }
          uVar9 = png_gamma_16bit_correct(uVar30,*(undefined4 *)(lVar31 + 0x438));
          uVar20 = (uint)uVar9 * 0xff + 0x807f >> 0x10;
          iVar34 = iStack_38;
code_r0x0015fde0:
          png_create_colormap_entry(uStack_50,uVar20,uVar32,uVar32,uVar32,0,iVar34);
        }
        else if ((int)uStack_48 != 0) {
          iVar34 = 2;
          uVar30 = (ulong)(uVar20 * 0xff >> 0xf);
          uVar20 = ((uint)(byte)png_sRGB_delta[uVar30] * (uVar20 * 0xff & 0x7fff) >> 0xc) +
                   (uint)*(ushort *)(png_sRGB_base + uVar30 * 2) >> 8 & 0xff;
          goto code_r0x0015fde0;
        }
        auStack_6e[0] = 0;
        uVar21 = 0;
        uVar33 = (undefined2)uVar20;
        uStack_6c = CONCAT26(uVar33,CONCAT24(uVar33,CONCAT22(uVar33,uVar33)));
        png_set_background_fixed(lVar31,auStack_6e,1,0,0);
        uVar11 = 0x100;
        sVar4 = *(short *)(lVar31 + 0x1f8);
        goto joined_r0x0015fe3c;
      }
      uVar21 = 0;
      uVar11 = 0x100;
    }
    else {
      if ((bVar29 != 6) && (*(short *)(lVar31 + 0x1f8) == 0)) {
        if (*(uint *)((long)puVar5 + 0x1c) < 0xd8) {
          puVar24 = &UNK_0058e1da;
          goto code_r0x001602b6;
        }
        uVar11 = make_rgb_colormap(param_1);
        uVar21 = 3;
        goto code_r0x001601f6;
      }
      if ((uVar21 & 1) == 0) {
        if (*(uint *)((long)puVar5 + 0x1c) < 0xf4) {
          puVar24 = &UNK_0059b91e;
          uStack_40 = uVar20;
          goto code_r0x001602b6;
        }
        iVar34 = (uVar10 >> 2) * 3 + 3;
        uStack_40 = uVar20;
        uStack_64 = make_rgb_colormap(param_1);
        uVar10 = uStack_3c;
        uVar21 = uStack_40;
        png_create_colormap_entry(param_1,uStack_64,uStack_3c,uStack_40,uStack_34,0,iVar19);
        uVar11 = uStack_64;
        uVar20 = uVar21;
        if ((int)uStack_48 != 0) {
          uVar32 = (ulong)(uVar10 * 0xff >> 0xf);
          uVar30 = (ulong)(uVar21 * 0xff >> 0xf);
          uVar10 = ((uint)(byte)png_sRGB_delta[uVar32] * (uVar10 * 0xff & 0x7fff) >> 0xc) +
                   (uint)*(ushort *)(png_sRGB_base + uVar32 * 2) >> 8 & 0xff;
          uVar32 = (ulong)(uStack_34 * 0xff >> 0xf);
          uVar21 = ((uint)(byte)png_sRGB_delta[uVar30] * (uVar21 * 0xff & 0x7fff) >> 0xc) +
                   (uint)*(ushort *)(png_sRGB_base + uVar30 * 2) >> 8 & 0xff;
          uVar20 = ((uint)(byte)png_sRGB_delta[uVar32] * (uStack_34 * 0xff & 0x7fff) >> 0xc) +
                   (uint)*(ushort *)(png_sRGB_base + uVar32 * 2) >> 8 & 0xff;
          iVar19 = iStack_38;
        }
        iVar34 = (*(code *)PTR_memcmp_0058b438)
                           ((ulong)(uStack_64 * iVar34) + param_1[3],
                            (ulong)(((uVar20 * 5 + 0x82 >> 8) +
                                     ((uVar21 * 5 + 0x82 >> 8) + (uVar10 * 5 + 0x82 >> 8) * 6) * 6 &
                                    0xff) * iVar34) + param_1[3]);
        if (iVar34 == 0) {
          auStack_6e[0] = 0;
          uStack_6c = CONCAT26((short)uStack_40,
                               CONCAT24((short)uStack_34,CONCAT22((short)uStack_40,(short)uStack_3c)
                                       ));
          png_set_background_fixed(lVar31,auStack_6e,1,0,0);
          uVar21 = 3;
          goto code_r0x001601f6;
        }
        uVar21 = 0;
        uVar11 = uVar11 + 1;
        lStack_60 = lVar31;
        do {
          uVar9 = *(ushort *)(png_sRGB_table + (ulong)uVar21 * 2);
          uVar10 = 0;
          do {
            uVar20 = 0;
            do {
              iVar19 = decode_gamma(param_1,uStack_3c,iVar19);
              uVar14 = iVar19 * 0x7f + (uint)uVar9 * 0x80;
              if ((int)uStack_48 == 0) {
                uVar14 = ((uint)(byte)png_sRGB_delta[uVar14 >> 0xf] * (uVar14 & 0x7fff) >> 0xc) +
                         (uint)*(ushort *)(png_sRGB_base + (ulong)(uVar14 >> 0xf) * 2) >> 8 & 0xff;
              }
              else {
                uVar14 = (uVar14 * 0x101 >> 0x10) + 0x8000 + uVar14 * 0x101 >> 0x10;
              }
              uVar3 = *(ushort *)(png_sRGB_table + (ulong)uVar10 * 2);
              iVar19 = decode_gamma(param_1,uStack_40,iStack_38);
              uVar15 = iVar19 * 0x7f + (uint)uVar3 * 0x80;
              if ((int)uStack_48 == 0) {
                uVar15 = ((uint)(byte)png_sRGB_delta[uVar15 >> 0xf] * (uVar15 & 0x7fff) >> 0xc) +
                         (uint)*(ushort *)(png_sRGB_base + (ulong)(uVar15 >> 0xf) * 2) >> 8 & 0xff;
              }
              else {
                uVar15 = (uVar15 * 0x101 >> 0x10) + 0x8000 + uVar15 * 0x101 >> 0x10;
              }
              uVar3 = *(ushort *)(png_sRGB_table + (ulong)uVar20 * 2);
              iVar34 = decode_gamma(uStack_50,uStack_34,iStack_38);
              iVar19 = iStack_38;
              param_1 = uStack_50;
              uVar16 = iVar34 * 0x7f + (uint)uVar3 * 0x80;
              if ((int)uStack_48 == 0) {
                uVar16 = ((uint)(byte)png_sRGB_delta[uVar16 >> 0xf] * (uVar16 & 0x7fff) >> 0xc) +
                         (uint)*(ushort *)(png_sRGB_base + (ulong)(uVar16 >> 0xf) * 2) >> 8 & 0xff;
              }
              else {
                uVar16 = (uVar16 * 0x101 >> 0x10) + 0x8000 + uVar16 * 0x101 >> 0x10;
              }
              png_create_colormap_entry(uStack_50,uVar11,uVar14,uVar15,uVar16,0,iStack_38);
              uVar11 = uVar11 + 1;
              uVar20 = uVar20 * 2 | 0x7f;
            } while (uVar20 < 0x100);
            uVar10 = uVar10 * 2 | 0x7f;
          } while (uVar10 < 0x100);
          uVar21 = uVar21 * 2 | 0x7f;
        } while (uVar21 < 0x100);
      }
      else {
        if (*(uint *)((long)puVar5 + 0x1c) < 0xf4) {
          puVar24 = &UNK_00590654;
          goto code_r0x00160322;
        }
        lStack_60 = lVar31;
        iVar19 = make_rgb_colormap(param_1);
        uVar10 = 0;
        png_create_colormap_entry(param_1,iVar19,0xff,0xff,0xff,0,1);
        uVar21 = iVar19 + 1;
        do {
          png_create_colormap_entry(param_1,uVar21,uVar10,0,0,0x80,1);
          png_create_colormap_entry(param_1,uVar21 + 1,uVar10,0,0x7f,0x80,1);
          png_create_colormap_entry(param_1,uVar21 + 2,uVar10,0,0xff,0x80,1);
          png_create_colormap_entry(param_1,uVar21 + 3,uVar10,0x7f,0,0x80,1);
          png_create_colormap_entry(param_1,uVar21 + 4,uVar10,0x7f,0x7f,0x80,1);
          png_create_colormap_entry(param_1,uVar21 + 5,uVar10,0x7f,0xff,0x80,1);
          png_create_colormap_entry(param_1,uVar21 + 6,uVar10,0xff,0,0x80,1);
          png_create_colormap_entry(param_1,uVar21 + 7,uVar10,0xff,0x7f,0x80,1);
          uVar11 = uVar21 + 9;
          png_create_colormap_entry(param_1,uVar21 + 8,uVar10,0xff,0xff,0x80,1);
          uVar10 = uVar10 * 2 | 0x7f;
          uVar21 = uVar11;
        } while (uVar10 < 0x100);
      }
      uVar21 = 4;
      lVar31 = lStack_60;
code_r0x001601b8:
      iVar19 = 1;
      sVar4 = *(short *)(lVar31 + 0x1f8);
joined_r0x0015fe3c:
      if ((sVar4 != 0) && ((*(byte *)(lVar31 + 0x1ff) & 4) == 0)) {
        png_set_tRNS_to_alpha(lVar31);
      }
    }
    if (iVar19 != 3) {
      if (iVar19 != 1) {
        puVar24 = &UNK_00591626;
        goto code_r0x001602b6;
      }
      goto code_r0x001601f6;
    }
    bVar29 = *(byte *)(lVar31 + 0x200);
    goto joined_r0x0016029b;
  case 3:
    uVar32 = (ulong)*(ushort *)(lVar31 + 0x1f8);
    if (uVar32 == 0) {
      plVar25 = (long *)0x0;
    }
    else {
      plVar25 = *(long **)(lVar31 + 0x280);
    }
    uVar9 = *(ushort *)(lVar31 + 0x1f0);
    uVar11 = 0x100;
    if (uVar9 < 0x100) {
      uVar11 = (uint)uVar9;
    }
    if (*(uint *)((long)puVar5 + 0x1c) < uVar11) {
      puVar24 = &UNK_005a11f0;
      uStack_40 = uVar20;
code_r0x00160322:
      lStack_60 = lVar31;
      png_error(lVar31,puVar24);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    lStack_60 = lVar31;
    uStack_40 = uVar20;
    if (uVar9 != 0) {
      bVar29 = plVar25 != (long *)0x0 && (uVar21 & 1) == 0;
      uVar30 = 0;
      pbVar22 = (byte *)(*(long *)(lVar31 + 0x1e8) + 2);
      bStack_51 = bVar29;
      uStack_50 = plVar25;
      do {
        if (((bVar29 & uVar30 < uVar32) == 1) &&
           (bVar1 = *(byte *)((long)uStack_50 + uVar30), bVar1 != 0xff)) {
          if (bVar1 == 0) {
            uVar27 = 0;
            iVar19 = iStack_38;
            uVar21 = uStack_3c;
            uVar10 = uStack_40;
            uVar20 = uStack_34;
            goto code_r0x0015f9e6;
          }
          iVar19 = decode_gamma(param_1,pbVar22[-2],3);
          iVar34 = decode_gamma(param_1,uStack_3c,iStack_38);
          uVar21 = (bVar1 ^ 0xff) * iVar34 + iVar19 * (uint)bVar1;
          if ((int)uStack_48 == 0) {
            uStack_64 = ((uint)(byte)png_sRGB_delta[uVar21 >> 0xf] * (uVar21 & 0x7fff) >> 0xc) +
                        (uint)*(ushort *)(png_sRGB_base + (ulong)(uVar21 >> 0xf) * 2) >> 8 & 0xff;
          }
          else {
            uStack_64 = (uVar21 * 0x101 >> 0x10) + 0x8000 + uVar21 * 0x101 >> 0x10;
          }
          bVar29 = *(byte *)((long)uStack_50 + uVar30);
          iVar19 = decode_gamma(param_1,pbVar22[-1],3);
          iVar34 = decode_gamma(param_1,uStack_40,iStack_38);
          uVar21 = (bVar29 ^ 0xff) * iVar34 + iVar19 * (uint)bVar29;
          if ((int)uStack_48 == 0) {
            uVar21 = ((uint)(byte)png_sRGB_delta[uVar21 >> 0xf] * (uVar21 & 0x7fff) >> 0xc) +
                     (uint)*(ushort *)(png_sRGB_base + (ulong)(uVar21 >> 0xf) * 2) >> 8 & 0xff;
          }
          else {
            uVar21 = (uVar21 * 0x101 >> 0x10) + 0x8000 + uVar21 * 0x101 >> 0x10;
          }
          bVar29 = *(byte *)((long)uStack_50 + uVar30);
          iVar19 = decode_gamma(param_1,*pbVar22,3);
          iVar34 = decode_gamma(param_1,uStack_34,iStack_38);
          uVar10 = (bVar29 ^ 0xff) * iVar34 + iVar19 * (uint)bVar29;
          if ((int)uStack_48 == 0) {
            uVar9 = (ushort)*(byte *)((long)uStack_50 + uVar30);
            uVar10 = ((uint)(byte)png_sRGB_delta[uVar10 >> 0xf] * (uVar10 & 0x7fff) >> 0xc) +
                     (uint)*(ushort *)(png_sRGB_base + (ulong)(uVar10 >> 0xf) * 2) >> 8 & 0xff;
          }
          else {
            uVar10 = (uVar10 * 0x101 >> 0x10) + 0x8000 + uVar10 * 0x101 >> 0x10;
            uVar9 = CONCAT11(*(undefined1 *)((long)uStack_50 + uVar30),
                             *(undefined1 *)((long)uStack_50 + uVar30));
          }
          png_create_colormap_entry(param_1,uVar30,uStack_64,uVar21,uVar10,uVar9,iStack_38);
          bVar29 = bStack_51;
        }
        else {
          uVar27 = 0xff;
          if (uStack_50 != (long *)0x0 && uVar30 < uVar32) {
            uVar27 = *(undefined1 *)((long)uStack_50 + uVar30);
          }
          uVar21 = (uint)pbVar22[-2];
          uVar10 = (uint)pbVar22[-1];
          uVar20 = (uint)*pbVar22;
          iVar19 = 3;
code_r0x0015f9e6:
          png_create_colormap_entry(param_1,uVar30,uVar21,uVar10,uVar20,uVar27,iVar19);
        }
        uVar30 = uVar30 + 1;
        pbVar22 = pbVar22 + 3;
      } while (uVar11 != uVar30);
    }
    break;
  case 4:
    if ((uVar21 & 1) == 0) {
      if (((uVar21 & 2) == 0) || ((uStack_3c == uVar20 && (uVar20 == uStack_34)))) {
        if (*(uint *)((long)puVar5 + 0x1c) < 0x100) {
          puVar24 = &UNK_0059daae;
          goto code_r0x001602b6;
        }
        iVar19 = 0;
        do {
          png_create_colormap_entry(param_1,iVar19,iVar19,iVar19,iVar19,0xff,1);
          iVar19 = iVar19 + 1;
        } while (iVar19 != 0x100);
        if ((int)uStack_48 != 0) {
          uVar30 = (ulong)(uVar20 * 0xff >> 0xf);
          uVar20 = ((uint)(byte)png_sRGB_delta[uVar30] * (uVar20 * 0xff & 0x7fff) >> 0xc) +
                   (uint)*(ushort *)(png_sRGB_base + uVar30 * 2) >> 8 & 0xff;
          png_create_colormap_entry(param_1,uVar20,uVar32,uVar32,uVar32,0xffff,2);
        }
        auStack_6e[0] = 0;
        uVar21 = 0;
        uVar33 = (undefined2)uVar20;
        uStack_6c = CONCAT26(uVar33,CONCAT24(uVar33,CONCAT22(uVar33,uVar33)));
        png_set_background_fixed(lVar31,auStack_6e,1,0,0);
        uVar11 = 0x100;
        goto code_r0x001601f6;
      }
      if (*(uint *)((long)puVar5 + 0x1c) < 0x100) {
        puVar24 = &UNK_005a717e;
        goto code_r0x001602b6;
      }
      uVar21 = 0x73;
      uStack_40 = uVar20;
      iVar19 = 0;
      do {
        iVar34 = iVar19 + 1;
        uVar10 = (uVar21 & 0xffff) * 0x1bb5 >> 0x10;
        uVar10 = ((uVar21 - uVar10 & 0xffff) >> 1) + uVar10 >> 7;
        png_create_colormap_entry(param_1,iVar19,uVar10,uVar10,uVar10,0xff,1);
        uVar14 = uStack_34;
        uVar20 = uStack_3c;
        uVar10 = uStack_40;
        uVar21 = uVar21 + 0x100;
        iVar19 = iVar34;
      } while (iVar34 != 0xe7);
      iVar19 = (int)uStack_48;
      uVar28 = 0xffff;
      if (iVar19 == 0) {
        uVar28 = 0xff;
      }
      png_create_colormap_entry(param_1,0xe7,uStack_3c,uStack_40,uStack_34,uVar28,iStack_38);
      if (iVar19 == 0) {
        uStack_3c = (uint)*(ushort *)(png_sRGB_table + (ulong)uVar20 * 2);
        uStack_40 = (uint)*(ushort *)(png_sRGB_table + (ulong)uVar10 * 2);
        uVar14 = (uint)*(ushort *)(png_sRGB_table + (ulong)uVar14 * 2);
      }
      uVar11 = 0xe8;
      iVar19 = 1;
      lStack_60 = lVar31;
      uStack_34 = uVar14;
      do {
        iStack_38 = iVar19 * 0x33;
        lVar31 = 0;
        iVar17 = iVar19 * -0x33 + 0xff;
        iVar34 = iVar17 * uStack_3c;
        iVar12 = iVar17 * uStack_40;
        uStack_48 = CONCAT44(uStack_48._4_4_,iVar17 * uStack_34);
        uVar21 = uVar11;
        do {
          iVar17 = (uint)*(ushort *)(png_sRGB_table + lVar31) * iStack_38;
          uVar10 = iVar34 + iVar17;
          uVar32 = (ulong)(uVar10 >> 0xf);
          uVar20 = iVar12 + iVar17;
          uVar30 = (ulong)(uVar20 >> 0xf);
          uVar11 = uVar21 + 1;
          uVar26 = (ulong)((uint)(iVar17 + (int)uStack_48) >> 0xf);
          png_create_colormap_entry
                    (uStack_50,uVar21,
                     ((uint)(byte)png_sRGB_delta[uVar32] * (uVar10 & 0x7fff) >> 0xc) +
                     (uint)*(ushort *)(png_sRGB_base + uVar32 * 2) >> 8 & 0xff,
                     ((uint)(byte)png_sRGB_delta[uVar30] * (uVar20 & 0x7fff) >> 0xc) +
                     (uint)*(ushort *)(png_sRGB_base + uVar30 * 2) >> 8 & 0xff,
                     ((uint)(byte)png_sRGB_delta[uVar26] * (iVar17 + (int)uStack_48 & 0x7fffU) >>
                     0xc) + (uint)*(ushort *)(png_sRGB_base + uVar26 * 2) >> 8 & 0xff,0xff,1);
          lVar31 = lVar31 + 0x66;
          uVar21 = uVar11;
        } while (lVar31 != 0x264);
        iVar19 = iVar19 + 1;
        lVar31 = lStack_60;
      } while (iVar19 != 5);
    }
    else {
      if (*(uint *)((long)puVar5 + 0x1c) < 0x100) {
        puVar24 = &UNK_0059703b;
        goto code_r0x001602b6;
      }
      uVar11 = make_ga_colormap(param_1);
    }
    uVar21 = 1;
code_r0x001601f6:
    png_set_alpha_mode_fixed(lVar31,0,220000);
    goto code_r0x00160206;
  }
  lVar31 = lStack_60;
  uVar21 = 0;
  if (*(byte *)(lStack_60 + 0x200) < 8) {
    png_set_packing(lStack_60);
    bVar29 = *(byte *)(lVar31 + 0x200);
  }
  else {
code_r0x00160206:
    bVar29 = *(byte *)(lVar31 + 0x200);
  }
joined_r0x0016029b:
  if (8 < bVar29) {
    png_set_scale_16(lVar31);
  }
  if ((uVar11 < 0x101) && (uVar11 <= *(uint *)((long)puVar5 + 0x1c))) {
    *(uint *)((long)puVar5 + 0x1c) = uVar11;
                    /* WARNING: Could not recover jumptable at 0x00160241. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00ef7660 + *(int *)(&UNK_00ef7660 + (ulong)uVar21 * 4)))();
    return;
  }
  puVar24 = &UNK_0058bfab;
code_r0x001602b6:
  png_error(lVar31,puVar24);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}

