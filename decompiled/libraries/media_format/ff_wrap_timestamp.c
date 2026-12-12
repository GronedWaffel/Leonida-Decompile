/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long ff_wrap_timestamp(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0x1a8);
  if (((iVar1 != 0) && ((long)*(int *)(param_1 + 0xd4) < 0x40)) &&
     (lVar2 = *(long *)(param_1 + 0x1a0), !SBORROW8(0,param_2) && !SBORROW8(0,lVar2))) {
    if (param_2 < lVar2 && iVar1 == 1) {
      lVar2 = 1;
    }
    else {
      if (iVar1 != -1 || param_2 < lVar2) {
        return param_2;
      }
      lVar2 = -1;
    }
    param_2 = param_2 + (lVar2 << ((long)*(int *)(param_1 + 0xd4) & 0x3fU));
  }
  return param_2;
}

