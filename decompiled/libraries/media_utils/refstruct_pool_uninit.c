/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void refstruct_pool_uninit(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  *(undefined4 *)(param_2 + 0x30) = 1;
  lVar1 = *(long *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = 0;
  while (lVar1 != 0) {
    lVar2 = *(long *)(lVar1 + 8);
    if (*(code **)(param_2 + 0x20) != (code *)0x0) {
      (**(code **)(param_2 + 0x20))(*(undefined8 *)(param_2 + 8),lVar1 + 0x40);
    }
    av_free(lVar1);
    lVar1 = lVar2;
  }
  return;
}

