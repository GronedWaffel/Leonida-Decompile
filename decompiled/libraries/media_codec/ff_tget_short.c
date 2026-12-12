/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined2 ff_tget_short(long *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long lVar3;
  
  puVar1 = (undefined2 *)*param_1;
  lVar3 = param_1[1] - (long)puVar1;
  if (param_2 == 0) {
    if (1 < lVar3) {
      *param_1 = (long)(puVar1 + 1);
      uVar2 = swap_bytes(*puVar1);
      return uVar2;
    }
  }
  else if (1 < lVar3) {
    *param_1 = (long)(puVar1 + 1);
    return *puVar1;
  }
  *param_1 = param_1[1];
  return 0;
}

