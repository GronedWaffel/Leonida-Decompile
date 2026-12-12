/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mad_stream_buffer(long *param_1,long param_2,long param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3 + param_2;
  param_1[5] = param_2;
  param_1[6] = param_2;
  *(undefined4 *)(param_1 + 3) = 1;
  param_1[7] = param_2;
  *(undefined4 *)(param_1 + 8) = 0x80000;
  return;
}

