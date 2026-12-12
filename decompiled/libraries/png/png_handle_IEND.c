/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_IEND(long param_1,undefined8 param_2,int param_3)

{
  code *pcVar1;
  undefined1 auStack_f8 [216];
  undefined *puStack_20;
  
  if ((~*(uint *)(param_1 + 0xc4) & 5) != 0) {
    puStack_20 = &UNK_001680fd;
    png_chunk_error(param_1,&UNK_0058d33d);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x18;
  puStack_20 = &UNK_001680cf;
  png_crc_finish(param_1,param_3);
  if (param_3 != 0) {
    if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
      png_format_buffer(param_1,auStack_f8);
      png_warning(param_1,auStack_f8);
      return;
    }
    png_chunk_error(param_1,&UNK_005adc46);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}

