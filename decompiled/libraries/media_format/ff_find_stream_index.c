/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_find_stream_index(long param_1,int param_2)

{
  ulong uVar1;
  
  if ((ulong)*(uint *)(param_1 + 0x2c) != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x30) + uVar1 * 8) + 0xc) == param_2) {
        return uVar1 & 0xffffffff;
      }
      uVar1 = uVar1 + 1;
    } while (*(uint *)(param_1 + 0x2c) != uVar1);
  }
  return 0xffffffff;
}

