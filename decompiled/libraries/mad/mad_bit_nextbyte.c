/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long mad_bit_nextbyte(long *param_1)

{
  return (ulong)(*(short *)((long)param_1 + 10) != 8) + *param_1;
}

