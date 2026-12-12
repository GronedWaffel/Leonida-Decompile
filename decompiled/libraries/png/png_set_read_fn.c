/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_read_fn(long param_1,undefined8 param_2,code *param_3)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0xa0) = param_2;
    if (param_3 == (code *)0x0) {
      param_3 = png_default_read_data;
    }
    *(code **)(param_1 + 0x98) = param_3;
    if (*(long *)(param_1 + 0x90) != 0) {
      *(undefined8 *)(param_1 + 0x90) = 0;
      png_warning(param_1,&UNK_00594a4a);
    }
    *(undefined8 *)(param_1 + 0x228) = 0;
  }
  return;
}

