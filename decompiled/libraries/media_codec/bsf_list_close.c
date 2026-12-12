/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bsf_list_close(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (0 < *(int *)(lVar1 + 0x10)) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      av_bsf_free(*(long *)(lVar1 + 8) + lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 8;
    } while (lVar3 < *(int *)(lVar1 + 0x10));
  }
  av_freep(lVar1 + 8);
  av_freep(lVar1 + 0x18);
  return;
}

