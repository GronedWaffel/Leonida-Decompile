/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_PLTE(long param_1,long param_2,uint param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_358 [600];
  undefined *puStack_100;
  undefined1 auStack_f8 [168];
  ulong uStack_50;
  uint uStack_44;
  long lStack_40;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  
  uVar6 = *(uint *)(param_1 + 0xc4);
  if ((uVar6 & 1) == 0) {
    puVar8 = &UNK_00595c05;
code_r0x0016808c:
    png_chunk_error(param_1,puVar8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((uVar6 & 2) != 0) {
    puVar8 = &UNK_005ac94f;
    goto code_r0x0016808c;
  }
  if ((uVar6 & 4) != 0) {
    png_crc_finish(param_1,param_3);
    puVar8 = &UNK_0058d33d;
code_r0x00167ea9:
    if ((*(byte *)(param_1 + 0xca) & 0x10) == 0) {
      puStack_100 = &UNK_0015d95c;
      png_chunk_error(param_1,puVar8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    puStack_100 = &UNK_0015d93c;
    png_format_buffer(param_1,auStack_f8);
    puStack_100 = &UNK_0015d947;
    png_warning(param_1,auStack_f8);
    return;
  }
  *(uint *)(param_1 + 0xc4) = uVar6 | 2;
  if ((*(byte *)(param_1 + 0x1ff) & 2) == 0) {
    png_crc_finish(param_1,param_3);
    puVar8 = &UNK_005ac99d;
    goto code_r0x00167ea9;
  }
  if ((0x300 < param_3) || (param_3 % 3 != 0)) {
    png_crc_finish(param_1,param_3);
    if (*(char *)(param_1 + 0x1ff) == '\x03') {
      puVar8 = &UNK_005adc46;
      goto code_r0x0016808c;
    }
    puVar8 = &UNK_005adc46;
    goto code_r0x00167ea9;
  }
  uVar5 = 0x100;
  uVar6 = (param_3 & 0xffff) / 3;
  if (*(byte *)(param_1 + 0x1ff) == 3) {
    uVar5 = (ulong)(uint)(1 << (*(byte *)(param_1 + 0x200) & 0x1f));
  }
  uVar7 = (ulong)uVar6;
  if ((int)uVar5 < (int)uVar6) {
    uVar7 = uVar5;
  }
  uStack_50 = uVar7;
  uStack_44 = param_3;
  lStack_40 = param_2;
  if (0 < (int)uVar7) {
    puVar9 = auStack_358;
    do {
      png_read_data(param_1,&uStack_33,3);
      png_calculate_crc(param_1,&uStack_33,3);
      uVar4 = uStack_31;
      uVar3 = uStack_32;
      *puVar9 = uStack_33;
      puVar9[1] = uVar3;
      puVar9[2] = uVar4;
      puVar9 = puVar9 + 3;
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
    } while (uVar6 != 0);
  }
  uVar5 = uStack_50;
  png_crc_finish(param_1,uStack_44 + (int)uStack_50 * -3);
  png_set_PLTE(param_1,lStack_40,auStack_358,uVar5 & 0xffffffff);
  if (*(short *)(param_1 + 0x1f8) == 0) {
    if (lStack_40 == 0) {
      return;
    }
    if ((*(uint *)(lStack_40 + 8) & 0x10) != 0) {
      *(undefined2 *)(param_1 + 0x1f8) = 0;
      goto code_r0x0016801e;
    }
    if ((*(uint *)(lStack_40 + 8) & 0x40) != 0) goto code_r0x00168040;
code_r0x0016800d:
    bVar1 = *(byte *)(lStack_40 + 8);
  }
  else {
    *(undefined2 *)(param_1 + 0x1f8) = 0;
    if (lStack_40 == 0) {
      puVar8 = &UNK_005adc4e;
      goto code_r0x00168061;
    }
code_r0x0016801e:
    *(undefined2 *)(lStack_40 + 0x22) = 0;
    png_chunk_benign_error(param_1,&UNK_005adc4e);
    if ((*(uint *)(lStack_40 + 8) & 0x40) == 0) goto code_r0x0016800d;
code_r0x00168040:
    png_chunk_benign_error(param_1,&UNK_00595c12);
    bVar1 = *(byte *)(lStack_40 + 8);
  }
  if ((bVar1 & 0x20) == 0) {
    return;
  }
  puVar8 = &UNK_0059b9e2;
code_r0x00168061:
  png_chunk_benign_error(param_1,puVar8);
  return;
}

