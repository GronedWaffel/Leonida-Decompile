/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int nsse16_ssse3(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = ff_sse16_sse2();
  iVar2 = ff_hf_noise16_ssse3(param_2,param_4,param_5);
  iVar3 = ff_hf_noise16_ssse3(param_3,param_4,param_5);
  iVar4 = iVar3 - iVar2;
  if (iVar3 < iVar2) {
    iVar4 = iVar2 - iVar3;
  }
  if (param_1 == 0) {
    iVar4 = iVar4 << 3;
  }
  else {
    iVar4 = iVar4 * *(int *)(*(long *)(param_1 + 0x158) + 0xf0);
  }
  return iVar4 + iVar1;
}

