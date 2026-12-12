/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_tget_long(long *param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = (uint *)*param_1;
  lVar3 = param_1[1] - (long)puVar1;
  if (param_2 == 0) {
    if (3 < lVar3) {
      *param_1 = (long)(puVar1 + 1);
      uVar2 = swap_bytes(*puVar1);
      return CONCAT44((int)((ulong)puVar1 >> 0x20),uVar2);
    }
  }
  else if (3 < lVar3) {
    *param_1 = (long)(puVar1 + 1);
    return (ulong)*puVar1;
  }
  *param_1 = param_1[1];
  return 0;
}

