/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_128_dc_12_c(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  param_3 = param_3 >> 1;
  *param_1 = 0x800080008000800;
  *(undefined8 *)((long)param_1 + (long)(int)param_3 * 2) = 0x800080008000800;
  *(undefined8 *)((long)param_1 + (long)((int)param_3 * 2) * 2) = 0x800080008000800;
  *(undefined8 *)((long)param_1 + ((long)((param_3 << 0x20) + (param_3 << 0x21)) >> 0x1f)) =
       0x800080008000800;
  return;
}

