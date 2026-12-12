/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 *
av_refstruct_alloc_ext_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  if ((param_1 < 0xffffffffffffffc0) &&
     (puVar1 = (undefined8 *)av_malloc(param_1 + 0x40), puVar1 != (undefined8 *)0x0)) {
    *puVar1 = 1;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    puVar1[3] = av_free;
    if ((param_2 & 1) != 0) {
      return puVar1 + 8;
    }
    puVar1 = (undefined8 *)(*(code *)PTR_memset_0058b470)(puVar1 + 8,0,param_1);
    return puVar1;
  }
  return (undefined8 *)0x0;
}

