/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_packet_new_side_data(long param_1,int param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lStack_38;
  
  if (0xffffffffffffffbf < param_3) {
    return 0;
  }
  lVar2 = av_mallocz(param_3 + 0x40);
  if (lVar2 != 0) {
    lVar4 = (long)*(int *)(param_1 + 0x38);
    lStack_38 = lVar2;
    if (0 < lVar4) {
      lVar3 = *(long *)(param_1 + 0x30);
      lVar5 = 0;
      do {
        if (*(int *)(lVar3 + 0x10 + lVar5) == param_2) {
          av_free(*(undefined8 *)(lVar3 + lVar5));
          *(long *)(lVar3 + lVar5) = lVar2;
          *(ulong *)(lVar3 + 8 + lVar5) = param_3;
          return lVar2;
        }
        lVar5 = lVar5 + 0x18;
      } while (lVar4 * 0x18 != lVar5);
    }
    uVar1 = *(int *)(param_1 + 0x38) + 1;
    if ((uVar1 < 0x2d) &&
       (lVar3 = av_realloc(*(undefined8 *)(param_1 + 0x30),uVar1 * 0x18), lVar3 != 0)) {
      *(long *)(param_1 + 0x30) = lVar3;
      *(long *)(lVar3 + lVar4 * 0x18) = lVar2;
      *(ulong *)(lVar3 + 8 + lVar4 * 0x18) = param_3;
      *(int *)(lVar3 + 0x10 + lVar4 * 0x18) = param_2;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      return lVar2;
    }
    av_freep(&lStack_38);
  }
  return 0;
}

