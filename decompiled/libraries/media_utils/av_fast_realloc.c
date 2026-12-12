/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_fast_realloc(long param_1,uint *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  
  if (*param_2 < param_3) {
    uVar2 = 0xffffffff;
    if (max_alloc_size < 0xffffffff) {
      uVar2 = max_alloc_size;
    }
    if (uVar2 < param_3) {
      param_1 = 0;
      uVar3 = 0;
    }
    else {
      uVar1 = param_3 + 0x20 + (param_3 >> 4);
      if (param_3 < uVar1) {
        param_3 = uVar1;
      }
      if (uVar2 < param_3) {
        param_3 = uVar2;
      }
      if (max_alloc_size < param_3) {
        param_1 = 0;
      }
      else {
        param_1 = (*(code *)PTR_realloc_0058b678)(param_1,param_3);
      }
      uVar3 = (uint)param_3;
      if (param_1 == 0) {
        uVar3 = 0;
      }
    }
    *param_2 = uVar3;
  }
  return param_1;
}

