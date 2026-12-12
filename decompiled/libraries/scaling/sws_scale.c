/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 sws_scale(long param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0xcff8) != 0) {
    uVar1 = scale_internal();
    return uVar1;
  }
  return 0xffffffea;
}

