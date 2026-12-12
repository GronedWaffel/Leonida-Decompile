/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int mad_bit_length(uint *param_1,int *param_2)

{
  return ((uint)*(ushort *)((long)param_1 + 10) - (uint)*(ushort *)((long)param_2 + 10)) + 8 +
         (~*param_1 + *param_2) * 8;
}

