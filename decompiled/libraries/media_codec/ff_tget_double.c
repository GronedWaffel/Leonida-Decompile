/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_tget_double(long *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  puVar1 = (undefined8 *)*param_1;
  lVar3 = param_1[1] - (long)puVar1;
  if (param_2 == 0) {
    if (7 < lVar3) {
      *param_1 = (long)(puVar1 + 1);
      uVar2 = swap_bytes(*puVar1);
      return uVar2;
    }
  }
  else if (7 < lVar3) {
    *param_1 = (long)(puVar1 + 1);
    return *puVar1;
  }
  *param_1 = param_1[1];
  return 0;
}

