/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_pHYs(long param_1,long param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined *puVar5;
  undefined1 auStack_f8 [184];
  undefined *puStack_40;
  undefined4 uStack_29;
  undefined4 uStack_25;
  undefined1 uStack_21;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_40 = &UNK_00169bca;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 4) == 0) {
    if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 0x80) == 0)) {
      if (param_3 == 9) {
        puStack_40 = &UNK_00169b2b;
        png_read_data(param_1,&uStack_29,9);
        puStack_40 = &UNK_00169b3c;
        png_calculate_crc(param_1,&uStack_29,9);
        puStack_40 = &UNK_00169b49;
        iVar2 = png_crc_finish(param_1,0);
        if (iVar2 == 0) {
          uVar4 = swap_bytes(uStack_29);
          uVar3 = swap_bytes(uStack_25);
          puStack_40 = &UNK_00169b68;
          png_set_pHYs(param_1,param_2,CONCAT44(extraout_var,uVar4),uVar3,uStack_21);
        }
        return;
      }
      puStack_40 = &UNK_00169b90;
      png_crc_finish(param_1,param_3);
      puVar5 = &UNK_005adc46;
    }
    else {
      puStack_40 = &UNK_00169ba3;
      png_crc_finish(param_1,param_3);
      puVar5 = &UNK_005ac94f;
    }
  }
  else {
    puStack_40 = &UNK_00169b7d;
    png_crc_finish(param_1,param_3);
    puVar5 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

