/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 activate(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_1 + 0x48);
  if (*(int *)(lVar1 + 8) != 0) {
    uVar2 = av_container_fifo_can_read(*(undefined8 *)(**(long **)(param_1 + 0x20) + 0x58));
    if (*(uint *)(lVar1 + 8) <= uVar2) {
      lVar3 = *(long *)(param_1 + 0x10);
      if (lVar3 == 0) {
        lVar3 = **(long **)(param_1 + 8);
      }
      av_log(param_1,0x18,&UNK_005ae038,(ulong)*(uint *)(lVar1 + 8),lVar3);
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) * 10;
    }
  }
  return 0;
}

