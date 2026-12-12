/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_bKGD(long param_1,long param_2,undefined8 *param_3)

{
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined8 *)0x0)) {
    *(undefined2 *)(param_2 + 0xd2) = *(undefined2 *)(param_3 + 1);
    *(undefined8 *)(param_2 + 0xca) = *param_3;
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x20;
  }
  return;
}

