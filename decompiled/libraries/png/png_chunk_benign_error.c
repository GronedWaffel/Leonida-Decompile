/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_chunk_benign_error(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined1 auStack_f8 [224];
  
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

