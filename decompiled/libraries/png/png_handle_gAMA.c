/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_gAMA(long param_1,undefined8 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 in_RAX;
  undefined *puVar4;
  undefined1 auStack_f8 [200];
  undefined *puStack_30;
  undefined4 uStack_24;
  
  uStack_24 = (undefined4)((ulong)in_RAX >> 0x20);
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_30 = &UNK_001681d8;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 6) == 0) {
    if (param_3 == 4) {
      puStack_30 = &UNK_0016814f;
      png_read_data(param_1,&uStack_24,4);
      puStack_30 = &UNK_00168160;
      png_calculate_crc(param_1,&uStack_24,4);
      puStack_30 = &UNK_0016816d;
      iVar2 = png_crc_finish(param_1,0);
      if (iVar2 == 0) {
        iVar3 = swap_bytes(uStack_24);
        iVar2 = -1;
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        puStack_30 = &UNK_00168190;
        png_colorspace_set_gamma(param_1,param_1 + 0x438,iVar2);
        puStack_30 = &UNK_0016819c;
        png_colorspace_sync(param_1,param_2);
      }
      return;
    }
    puStack_30 = &UNK_001681b1;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_005adc46;
  }
  else {
    puStack_30 = &UNK_00168126;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

