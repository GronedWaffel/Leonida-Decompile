/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_mem_fn(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x380) = param_2;
    *(undefined8 *)(param_1 + 0x388) = param_3;
    *(undefined8 *)(param_1 + 0x390) = param_4;
  }
  return;
}

