/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 avformat_stream_group_add_stream(long param_1,long param_2)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  
  if (*(long *)(param_1 + 0x68) != *(long *)(param_2 + 0xd8)) {
    return 0xffffffea;
  }
  if ((ulong)*(uint *)(param_1 + 0x4c) != 0) {
    uVar5 = 0;
    do {
      piVar2 = *(int **)(*(long *)(param_1 + 0x50) + uVar5 * 8);
      if ((*piVar2 == 0) && (*(int *)(*(long *)(piVar2 + 2) + 8) == *(int *)(param_2 + 8))) {
        return 0xffffffef;
      }
      uVar5 = uVar5 + 1;
    } while (*(uint *)(param_1 + 0x4c) != uVar5);
  }
  lVar3 = av_realloc_array(*(undefined8 *)(param_1 + 0x40),*(int *)(param_1 + 0x38) + 1,8);
  if (lVar3 != 0) {
    *(long *)(param_1 + 0x40) = lVar3;
    lVar3 = av_realloc_array(*(undefined8 *)(param_1 + 0x50),*(int *)(param_1 + 0x4c) + 1,8);
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_1 + 0x50) = lVar3;
    puVar4 = (undefined4 *)av_mallocz(0x10);
    uVar1 = *(uint *)(param_1 + 0x4c);
    *(undefined4 **)(*(long *)(param_1 + 0x50) + (ulong)uVar1 * 8) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      *(uint *)(param_1 + 0x4c) = uVar1 + 1;
      *(long *)(puVar4 + 2) = param_2;
      if (*(uint *)(param_1 + 0x38) == uVar1) {
        *(uint *)(param_1 + 0x38) = uVar1 + 1;
        *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar1 * 8) = param_2;
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
      return 0;
    }
  }
  return 0xfffffff4;
}

