/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong dyn_buf_write(uint *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *param_1;
  uVar4 = uVar3 + param_3;
  uVar2 = 0xffffffde;
  if (-1 < (int)uVar4 && !CARRY4(uVar3,param_3)) {
    uVar1 = param_1[2];
    if (uVar1 < uVar4) {
      if (uVar1 == 0) {
        uVar1 = uVar4;
      }
      for (; uVar1 < uVar4; uVar1 = uVar1 + 1 + (uVar1 >> 1)) {
      }
      uVar3 = 0x7fffffff;
      if (uVar1 < 0x7fffffff) {
        uVar3 = uVar1;
      }
      uVar2 = av_reallocp(param_1 + 4,uVar3);
      if ((int)uVar2 < 0) {
        param_1[1] = 0;
        param_1[2] = 0;
        return uVar2;
      }
      param_1[2] = uVar3;
      uVar3 = *param_1;
    }
    (*(code *)PTR_memcpy_0058b460)
              ((long)(int)uVar3 + *(long *)(param_1 + 4),param_2,(long)(int)param_3);
    *param_1 = uVar4;
    if ((int)param_1[1] < (int)uVar4) {
      param_1[1] = uVar4;
    }
    uVar2 = (ulong)param_3;
  }
  return uVar2;
}

