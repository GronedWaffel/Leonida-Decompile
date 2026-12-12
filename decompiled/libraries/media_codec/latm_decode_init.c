/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void latm_decode_init(long param_1)

{
  long lVar1;
  int iVar2;
  
  lVar1 = *(long *)(param_1 + 0x20);
  iVar2 = ff_aac_decode_init_float();
  if (0 < *(int *)(param_1 + 0x50)) {
    *(uint *)(lVar1 + 0x8e80) = (uint)(iVar2 == 0);
  }
  return;
}

