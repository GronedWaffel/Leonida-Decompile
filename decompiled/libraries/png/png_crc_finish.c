/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_crc_finish(long param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_438 [258];
  
  if (param_2 != 0) {
    do {
      uVar4 = 0x400;
      if (param_2 < 0x400) {
        uVar4 = param_2;
      }
      if (param_1 != 0) {
        png_read_data(param_1,auStack_438,uVar4);
        png_calculate_crc(param_1,auStack_438,uVar4);
      }
      param_2 = param_2 - uVar4;
    } while (param_2 != 0);
  }
  uVar4 = *(uint *)(param_1 + 0x1b0);
  uVar1 = *(uint *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0x40c) = 0x81;
  png_read_data(param_1,auStack_438,4);
  if ((uVar4 & 0x20000000) == 0) {
    if ((uVar1 & 0x800) != 0) {
      return 0;
    }
  }
  else if ((~uVar1 & 0x300) == 0) {
    return 0;
  }
  iVar3 = swap_bytes(auStack_438[0]);
  if (iVar3 == *(int *)(param_1 + 0x1e4)) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x1b3) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 200) & 0x400) == 0) {
code_r0x00167cb3:
      png_chunk_error(param_1,&UNK_0059ff25);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  else if ((*(uint *)(param_1 + 200) & 0x200) != 0) goto code_r0x00167cb3;
  png_chunk_warning(param_1,&UNK_0059ff25);
  return 1;
}

