/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_realloc(undefined8 param_1,ulong param_2)

{
  undefined8 uVar1;
  
  if (max_alloc_size < param_2) {
    return 0;
  }
  uVar1 = (*(code *)PTR_realloc_0058b678)(param_1,param_2 + (param_2 == 0));
  return uVar1;
}

