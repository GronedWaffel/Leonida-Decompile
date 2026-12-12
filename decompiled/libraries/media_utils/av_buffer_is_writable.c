/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool av_buffer_is_writable(long *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(byte *)(*param_1 + 0x28) & 1) == 0) {
    bVar1 = *(int *)(*param_1 + 0x10) == 1;
  }
  return bVar1;
}

