/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_refstruct_ref(long param_1)

{
  LOCK();
  *(long *)(param_1 + -0x40) = *(long *)(param_1 + -0x40) + 1;
  UNLOCK();
  return param_1;
}

