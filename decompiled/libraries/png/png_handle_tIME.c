/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_tIME(long param_1,long param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 auStack_f8 [184];
  undefined *puStack_40;
  undefined2 uStack_30;
  undefined4 uStack_2e;
  undefined1 uStack_2a;
  undefined2 uStack_27;
  undefined4 uStack_25;
  undefined1 uStack_21;
  
  uVar1 = *(uint *)(param_1 + 0xc4);
  if ((uVar1 & 1) == 0) {
    puStack_40 = &UNK_0016a41f;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((param_2 == 0) || ((*(byte *)(param_2 + 9) & 2) == 0)) {
    if ((uVar1 & 4) != 0) {
      *(uint *)(param_1 + 0xc4) = uVar1 | 8;
    }
    if (param_3 == 7) {
      puStack_40 = &UNK_0016a387;
      png_read_data(param_1,&uStack_27,7);
      puStack_40 = &UNK_0016a398;
      png_calculate_crc(param_1,&uStack_27,7);
      puStack_40 = &UNK_0016a3a2;
      iVar3 = png_crc_finish(param_1,0);
      if (iVar3 == 0) {
        uStack_2a = uStack_21;
        uStack_2e = uStack_25;
        uStack_30 = swap_bytes(uStack_27);
        puStack_40 = &UNK_0016a3cd;
        png_set_tIME(param_1,param_2,&uStack_30);
      }
      return;
    }
    puStack_40 = &UNK_0016a3e2;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_005adc46;
  }
  else {
    puStack_40 = &UNK_0016a3f5;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_005ac94f;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar4);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

