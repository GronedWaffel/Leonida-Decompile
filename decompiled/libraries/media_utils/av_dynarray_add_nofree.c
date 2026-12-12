/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_dynarray_add_nofree(long *param_1,uint *param_2,undefined8 param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar2 = *param_2;
  lVar6 = (long)(int)uVar2;
  lVar3 = *param_1;
  if ((uVar2 - 1 & uVar2) == 0) {
    uVar4 = 1;
    if (uVar2 != 0) {
      uVar4 = uVar2 * 2;
    }
    if (0xfffffff < uVar4) {
      return 0xfffffff4;
    }
    lVar6 = (long)(int)uVar4;
    uVar1 = lVar6 * 8;
    if (max_alloc_size <= uVar1 && uVar1 - max_alloc_size != 0) {
      return 0xfffffff4;
    }
    lVar3 = (*(code *)PTR_realloc_0058b678)(lVar3,uVar1 + (uVar1 == 0));
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
  }
  if (lVar6 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = 0;
    *(undefined8 *)(lVar3 + (long)(int)*param_2 * 8) = param_3;
    *param_1 = lVar3;
    *param_2 = *param_2 + 1;
  }
  return uVar5;
}

