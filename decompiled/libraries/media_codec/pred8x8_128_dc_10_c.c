/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_128_dc_10_c(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  
  lVar1 = (long)param_2 >> 1;
  *param_1 = 0x200020002000200;
  param_1[1] = 0x200020002000200;
  *(undefined8 *)((long)param_1 + (param_2 & 0xfffffffffffffffe)) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + (param_2 & 0xfffffffffffffffe) + 8) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + (param_2 & 0x7ffffffffffffffe) * 2) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + (param_2 & 0x7ffffffffffffffe) * 2 + 8) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 6) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 6 + 8) = 0x200020002000200;
  param_1[lVar1] = 0x200020002000200;
  param_1[lVar1 + 1] = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 10) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 10 + 8) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 0xc) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 0xc + 8) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 0xe) = 0x200020002000200;
  *(undefined8 *)((long)param_1 + lVar1 * 0xe + 8) = 0x200020002000200;
  return;
}

