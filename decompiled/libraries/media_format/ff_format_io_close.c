/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_format_io_close(long param_1,long *param_2)

{
  undefined8 uVar1;
  
  if (*param_2 != 0) {
    uVar1 = (**(code **)(param_1 + 0x1c8))();
    *param_2 = 0;
    return uVar1;
  }
  *param_2 = 0;
  return 0;
}

