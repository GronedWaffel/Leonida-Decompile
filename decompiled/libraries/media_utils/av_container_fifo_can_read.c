/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_container_fifo_can_read(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *param_1;
  lVar2 = *(ulong *)(lVar1 + 0x20) - *(ulong *)(lVar1 + 0x18);
  if ((*(ulong *)(lVar1 + 0x20) < *(ulong *)(lVar1 + 0x18) || lVar2 == 0) &&
     (*(int *)(lVar1 + 0x28) == 0)) {
    return lVar2 + *(long *)(lVar1 + 0x10);
  }
  return lVar2;
}

