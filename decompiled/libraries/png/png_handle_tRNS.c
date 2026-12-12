/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_tRNS(long param_1,long param_2,uint param_3)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined *puVar6;
  undefined2 uStack_138;
  undefined2 uStack_136;
  undefined2 uStack_134;
  undefined *puStack_100;
  undefined1 auStack_f8 [200];
  
  uVar3 = *(uint *)(param_1 + 0xc4);
  if ((uVar3 & 1) == 0) {
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if ((uVar3 & 4) == 0) {
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
      png_crc_finish(param_1,param_3);
      puVar6 = &UNK_005ac94f;
      goto code_r0x001693d6;
    }
    cVar2 = *(char *)(param_1 + 0x1ff);
    if (cVar2 != '\x03') {
      if (cVar2 == '\x02') {
        if (param_3 != 6) {
code_r0x001693a2:
          png_crc_finish(param_1,param_3);
          png_chunk_benign_error(param_1,&UNK_005adc46);
          return;
        }
        png_read_data(param_1,&uStack_138,6);
        png_calculate_crc(param_1,&uStack_138,6);
        *(undefined2 *)(param_1 + 0x1f8) = 1;
        uVar1 = swap_bytes(uStack_138);
        *(undefined2 *)(param_1 + 0x28a) = uVar1;
        uVar1 = swap_bytes(uStack_136);
        *(undefined2 *)(param_1 + 0x28c) = uVar1;
        uVar1 = swap_bytes(uStack_134);
        *(undefined2 *)(param_1 + 0x28e) = uVar1;
      }
      else {
        if (cVar2 != '\0') {
          png_crc_finish(param_1,param_3);
          puVar6 = &UNK_005ab6b8;
          goto code_r0x001693d6;
        }
        if (param_3 != 2) goto code_r0x001693a2;
        png_read_data(param_1,&uStack_138,2);
        png_calculate_crc(param_1,&uStack_138,2);
        *(undefined2 *)(param_1 + 0x1f8) = 1;
        uVar1 = swap_bytes(uStack_138);
        *(undefined2 *)(param_1 + 0x290) = uVar1;
      }
code_r0x00169457:
      iVar5 = png_crc_finish(param_1,0);
      if (iVar5 == 0) {
        png_set_tRNS(param_1,param_2,&uStack_138,*(undefined2 *)(param_1 + 0x1f8),param_1 + 0x288);
      }
      else {
        *(undefined2 *)(param_1 + 0x1f8) = 0;
      }
      return;
    }
    if ((uVar3 & 2) != 0) {
      if ((param_3 < 0x101) && (param_3 - 1 < (uint)*(ushort *)(param_1 + 0x1f0))) {
        png_read_data(param_1,&uStack_138,param_3);
        png_calculate_crc(param_1,&uStack_138,param_3);
        *(short *)(param_1 + 0x1f8) = (short)param_3;
        goto code_r0x00169457;
      }
      png_crc_finish(param_1,param_3);
      puVar6 = &UNK_005adc46;
      goto code_r0x001693d6;
    }
  }
  png_crc_finish(param_1,param_3);
  puVar6 = &UNK_0058d33d;
code_r0x001693d6:
  if ((*(byte *)(param_1 + 0xca) & 0x10) == 0) {
    puStack_100 = &UNK_0015d95c;
    png_chunk_error(param_1,puVar6);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puStack_100 = &UNK_0015d93c;
  png_format_buffer(param_1,auStack_f8);
  puStack_100 = &UNK_0015d947;
  png_warning(param_1,auStack_f8);
  return;
}

