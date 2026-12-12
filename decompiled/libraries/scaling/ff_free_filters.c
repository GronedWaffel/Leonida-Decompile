/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_free_filters(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x1d8) != 0) {
    if (0 < *(int *)(param_1 + 0x1c0)) {
      lVar4 = 0x18;
      lVar3 = 0;
      do {
        av_freep(*(long *)(param_1 + 0x1d8) + lVar4);
        lVar3 = lVar3 + 1;
        lVar4 = lVar4 + 0x28;
      } while (lVar3 < *(int *)(param_1 + 0x1c0));
    }
    av_freep(param_1 + 0x1d8);
  }
  if (*(long *)(param_1 + 0x1d0) != 0) {
    iVar2 = *(int *)(param_1 + 0x1cc);
    if (0 < iVar2) {
      lVar3 = 0x48;
      lVar4 = 0;
      do {
        lVar1 = *(long *)(param_1 + 0x1d0);
        if (lVar1 != 0) {
          if (*(int *)(lVar1 + -0x38 + lVar3) != 0) {
            free_lines(lVar1 + -0x48 + lVar3);
          }
          av_freep(lVar1 + -0x20 + lVar3);
          *(undefined8 *)(lVar1 + -0x18 + lVar3) = 0;
          av_freep(lVar1 + lVar3);
          *(undefined8 *)(lVar1 + 8 + lVar3) = 0;
          av_freep(lVar1 + 0x20 + lVar3);
          *(undefined8 *)(lVar1 + 0x28 + lVar3) = 0;
          av_freep(lVar1 + 0x40 + lVar3);
          *(undefined8 *)(lVar1 + 0x48 + lVar3) = 0;
          iVar2 = *(int *)(param_1 + 0x1cc);
        }
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x98;
      } while (lVar4 < iVar2);
    }
    av_freep(param_1 + 0x1d0);
  }
  av_freep(param_1 + 0xcfe8);
  return 0;
}

