/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_fifo_can_read(long param_1)

{
  long lVar1;
  
  lVar1 = *(ulong *)(param_1 + 0x20) - *(ulong *)(param_1 + 0x18);
  if ((*(ulong *)(param_1 + 0x20) < *(ulong *)(param_1 + 0x18) || lVar1 == 0) &&
     (*(int *)(param_1 + 0x28) == 0)) {
    return lVar1 + *(long *)(param_1 + 0x10);
  }
  return lVar1;
}

