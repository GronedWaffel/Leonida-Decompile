/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_128_dc_8_c(undefined4 *param_1,undefined8 param_2,long param_3)

{
  *param_1 = 0x80808080;
  *(undefined4 *)((long)param_1 + (long)(int)param_3) = 0x80808080;
  *(undefined4 *)((long)param_1 + (long)(int)param_3 * 2) = 0x80808080;
  *(undefined4 *)((long)param_1 + ((param_3 << 0x20) + (param_3 << 0x21) >> 0x20)) = 0x80808080;
  return;
}

