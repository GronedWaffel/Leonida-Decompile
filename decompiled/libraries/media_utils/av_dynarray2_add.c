/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_dynarray2_add(long *param_1,uint *param_2,ulong param_3,long param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar3 = *param_2;
  uVar5 = (ulong)(int)uVar3;
  if ((uVar3 - 1 & uVar3) == 0) {
    iVar2 = 1;
    if (uVar3 != 0) {
      iVar2 = uVar3 * 2;
    }
    uVar5 = (ulong)iVar2;
    if (param_3 < 0x80000000) {
      if (uVar5 <= 0x7fffffff / (param_3 & 0xffffffff)) {
code_r0x004c9fec:
        uVar4 = param_3 * uVar5;
        if ((uVar4 < max_alloc_size || uVar4 - max_alloc_size == 0) &&
           (lVar1 = (*(code *)PTR_realloc_0058b678)(*param_1,uVar4 + (uVar4 == 0)), lVar1 != 0)) {
          *param_1 = lVar1;
          goto code_r0x004ca027;
        }
      }
    }
    else if (uVar5 == 0) goto code_r0x004c9fec;
  }
  else {
code_r0x004ca027:
    if (uVar5 != 0) {
      uVar3 = *param_2;
      lVar1 = param_3 * (long)(int)uVar3 + *param_1;
      if (param_4 != 0) {
        (*(code *)PTR_memcpy_0058b460)(lVar1,param_4,param_3);
        uVar3 = *param_2;
      }
      uVar3 = uVar3 + 1;
      goto code_r0x004ca070;
    }
  }
  lVar1 = *param_1;
  *param_1 = 0;
  (*(code *)PTR_free_0058b468)(lVar1);
  uVar3 = 0;
  lVar1 = 0;
code_r0x004ca070:
  *param_2 = uVar3;
  return lVar1;
}

