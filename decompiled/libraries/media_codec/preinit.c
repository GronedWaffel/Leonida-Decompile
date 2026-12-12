/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 preinit(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)(param_1 + 0x48);
  lVar2 = avcodec_parameters_alloc();
  *(long *)(lVar1 + 8) = lVar2;
  uVar3 = 0xfffffff4;
  if (lVar2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}

