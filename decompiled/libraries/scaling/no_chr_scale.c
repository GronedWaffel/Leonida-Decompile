/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 no_chr_scale(undefined8 param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 8);
  *(int *)(lVar1 + 0x3c) = (param_3 + param_4) - *(int *)(lVar1 + 0x38);
  *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x38);
  *(int *)(lVar1 + 0x5c) = (param_3 + param_4) - *(int *)(lVar1 + 0x58);
  *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x58);
  return 0;
}

