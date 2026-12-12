/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_handle_iCCP(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined *puVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_558 [280];
  undefined *puStack_440;
  undefined4 auStack_438 [184];
  char acStack_158 [88];
  undefined *puStack_100;
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  uint uStack_78;
  ulong uStack_68;
  long lStack_60;
  long lStack_58;
  uint uStack_4c;
  long lStack_48;
  ulong uStack_40;
  uint uStack_34;
  
  uStack_34 = param_3;
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 6) != 0) {
    png_crc_finish(param_1,param_3);
    puVar12 = &UNK_0058d33d;
code_r0x0015d910:
    if ((*(byte *)(param_1 + 0xca) & 0x10) == 0) {
      puStack_100 = &UNK_0015d95c;
      png_chunk_error(param_1,puVar12);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    puStack_100 = &UNK_0015d93c;
    png_format_buffer(param_1,auStack_f8);
    puStack_100 = &UNK_0015d947;
    uVar8 = png_warning(param_1,auStack_f8);
    return uVar8;
  }
  if (param_3 < 0xe) {
    png_crc_finish(param_1,param_3);
    puVar12 = &UNK_005a486d;
    goto code_r0x0015d910;
  }
  if ((short)*(ushort *)(param_1 + 0x482) < 0) {
    if (param_3 != 0) {
      do {
        uVar14 = 0x400;
        if (param_3 < 0x400) {
          uVar14 = param_3;
        }
        if (param_1 != 0) {
          puStack_440 = &UNK_00167bfd;
          png_read_data(param_1,auStack_438,uVar14);
          puStack_440 = &UNK_00167c0c;
          png_calculate_crc(param_1,auStack_438,uVar14);
        }
        param_3 = param_3 - uVar14;
      } while (param_3 != 0);
    }
    uVar14 = *(uint *)(param_1 + 0x1b0);
    uVar1 = *(uint *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x40c) = 0x81;
    puStack_440 = &UNK_00167c3b;
    png_read_data(param_1,auStack_438,4);
    if ((uVar14 & 0x20000000) == 0) {
      if ((uVar1 & 0x800) != 0) {
        return 0;
      }
    }
    else if ((~uVar1 & 0x300) == 0) {
      return 0;
    }
    iVar7 = swap_bytes(auStack_438[0]);
    if (iVar7 == *(int *)(param_1 + 0x1e4)) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x1b3) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 200) & 0x400) == 0) {
code_r0x00167cb3:
        puStack_440 = &UNK_00167cc3;
        png_chunk_error(param_1,&UNK_0059ff25);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    else if ((*(uint *)(param_1 + 200) & 0x200) != 0) goto code_r0x00167cb3;
    puStack_440 = &UNK_00167c95;
    png_chunk_warning(param_1,&UNK_0059ff25);
    return 1;
  }
  lStack_48 = param_2;
  if ((*(ushort *)(param_1 + 0x482) & 4) != 0) {
    puVar12 = &UNK_00595c25;
    goto code_r0x001687f9;
  }
  uVar14 = 0x51;
  if (param_3 < 0x51) {
    uVar14 = param_3;
  }
  png_read_data(param_1,acStack_158,uVar14);
  png_calculate_crc(param_1,acStack_158,uVar14);
  uStack_34 = param_3 - uVar14;
  if (param_3 - uVar14 < 0xb) {
    png_crc_finish(param_1);
    puVar12 = &UNK_005a486d;
    goto code_r0x00168820;
  }
  uVar13 = 0x50;
  if (param_3 < 0x50) {
    uVar13 = (ulong)param_3;
  }
  uVar9 = 0;
  do {
    if (acStack_158[uVar9] == '\0') {
      uVar13 = uVar9 & 0xffffffff;
      break;
    }
    uVar9 = uVar9 + 1;
  } while (uVar13 != uVar9);
  if ((int)uVar13 - 1U < 0x4f) {
    puVar12 = &UNK_00598fc9;
    if ((uVar14 <= (uint)(uVar13 + 1)) || (acStack_158[uVar13 + 1] != '\0')) goto code_r0x001687f9;
    lStack_60 = uVar13 + 1;
    lStack_58 = param_1 + 0x438;
    iVar7 = png_inflate_claim(param_1,0x69434350);
    if (iVar7 != 0) {
      puVar12 = *(undefined **)(param_1 + 0x108);
      goto code_r0x001687f9;
    }
    auVar15._0_12_ = ZEXT812(0);
    auVar15._12_4_ = 0;
    uStack_78 = 0;
    uStack_40 = 0x84;
    *(char **)(param_1 + 0xd8) = acStack_158 + uVar13 + 2;
    auStack_b8 = ZEXT1632(auVar15);
    auStack_f8 = ZEXT1632(auVar15);
    *(uint *)(param_1 + 0xe0) = (uVar14 - (int)uVar13) + -2;
    auStack_d8 = auStack_f8;
    auStack_98 = auStack_b8;
    png_inflate_read(param_1,auStack_558,&uStack_34,auStack_f8,&uStack_40,0);
    lVar6 = lStack_58;
    if (uStack_40 != 0) {
code_r0x00168951:
      puVar12 = *(undefined **)(param_1 + 0x108);
code_r0x00168af0:
      *(undefined4 *)(param_1 + 0xd0) = 0;
      goto code_r0x001687f9;
    }
    uVar14 = swap_bytes(auStack_f8._0_4_);
    iVar7 = png_icc_check_length(param_1,lStack_58,acStack_158,uVar14);
    if ((iVar7 == 0) ||
       (iVar7 = png_icc_check_header
                          (param_1,lVar6,acStack_158,uVar14,auStack_f8,
                           *(undefined1 *)(param_1 + 0x1ff)), uVar1 = uStack_78, iVar7 == 0)) {
code_r0x00168aed:
      puVar12 = (undefined *)0x0;
      goto code_r0x00168af0;
    }
    uVar3 = uStack_78 >> 8;
    uVar4 = uStack_78 >> 0x10;
    uVar5 = uStack_78 >> 0x18;
    uStack_68 = (ulong)uVar14;
    uStack_4c = uVar14;
    puVar10 = (undefined8 *)png_read_buffer(param_1,uStack_68,2);
    if (puVar10 == (undefined8 *)0x0) {
      puVar12 = &UNK_005ab686;
      goto code_r0x00168af0;
    }
    *(uint *)(puVar10 + 0x10) = uStack_78;
    uVar13 = (ulong)((uVar5 | (uVar4 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | uVar1 << 0x18) * 0xc);
    puVar10[0xc] = auStack_98._0_8_;
    puVar10[0xd] = auStack_98._8_8_;
    puVar10[0xe] = auStack_98._16_8_;
    puVar10[0xf] = auStack_98._24_8_;
    puVar10[8] = auStack_b8._0_8_;
    puVar10[9] = auStack_b8._8_8_;
    puVar10[10] = auStack_b8._16_8_;
    puVar10[0xb] = auStack_b8._24_8_;
    puVar10[4] = auStack_d8._0_8_;
    puVar10[5] = auStack_d8._8_8_;
    puVar10[6] = auStack_d8._16_8_;
    puVar10[7] = auStack_d8._24_8_;
    *puVar10 = auStack_f8._0_8_;
    puVar10[1] = auStack_f8._8_8_;
    puVar10[2] = auStack_f8._16_8_;
    puVar10[3] = auStack_f8._24_8_;
    uStack_40 = uVar13;
    png_inflate_read(param_1,auStack_558,&uStack_34,(long)puVar10 + 0x84,&uStack_40,0);
    if (uStack_40 != 0) goto code_r0x00168951;
    iVar7 = png_icc_check_tag_table(param_1,lStack_58,acStack_158,uStack_4c,puVar10);
    if (iVar7 == 0) goto code_r0x00168aed;
    uStack_40 = (uStack_68 - uVar13) - 0x84;
    png_inflate_read(param_1,auStack_558,&uStack_34,(long)puVar10 + 0x84 + uVar13,&uStack_40,1);
    uVar14 = uStack_34;
    if (uStack_34 == 0) {
      if (uStack_40 != 0) goto code_r0x00168951;
    }
    else {
      if ((*(byte *)(param_1 + 0xca) & 0x10) == 0) {
        puVar12 = &UNK_0059ed94;
        goto code_r0x00168af0;
      }
      if (uStack_40 != 0) goto code_r0x00168951;
      png_chunk_warning(param_1,&UNK_0059ed94);
    }
    png_crc_finish(param_1,uVar14);
    uVar8 = png_icc_set_sRGB(param_1,lStack_58,puVar10,*(undefined8 *)(param_1 + 0x138));
    lVar6 = lStack_48;
    if (lStack_48 == 0) {
code_r0x00168bda:
      *(undefined4 *)(param_1 + 0xd0) = 0;
      return uVar8;
    }
    png_free_data(param_1,lStack_48,0x10,0);
    lVar11 = png_malloc_base(param_1,lStack_60);
    *(long *)(lVar6 + 0x80) = lVar11;
    if (lVar11 != 0) {
      (*(code *)PTR_memcpy_0058b460)(lVar11,acStack_158,lStack_60);
      *(undefined8 *)(param_1 + 0x3f8) = 0;
      *(uint *)(lStack_48 + 0x90) = uStack_4c;
      *(undefined8 **)(lStack_48 + 0x88) = puVar10;
      *(byte *)(lStack_48 + 300) = *(byte *)(lStack_48 + 300) | 0x10;
      *(byte *)(lStack_48 + 9) = *(byte *)(lStack_48 + 9) | 0x10;
      uVar8 = png_colorspace_sync(param_1);
      goto code_r0x00168bda;
    }
    *(byte *)(param_1 + 0x483) = *(byte *)(param_1 + 0x483) | 0x80;
    png_colorspace_sync(param_1,lStack_48);
    *(undefined4 *)(param_1 + 0xd0) = 0;
    puVar12 = &UNK_005ab686;
  }
  else {
    puVar12 = &UNK_005ac9b6;
code_r0x001687f9:
    png_crc_finish(param_1,uStack_34);
  }
  *(byte *)(param_1 + 0x483) = *(byte *)(param_1 + 0x483) | 0x80;
  uVar8 = png_colorspace_sync(param_1,lStack_48);
  if (puVar12 == (undefined *)0x0) {
    return uVar8;
  }
code_r0x00168820:
  uVar8 = png_chunk_benign_error(param_1,puVar12);
  return uVar8;
}

