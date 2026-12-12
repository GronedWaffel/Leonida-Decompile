/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long ff_find_decoder(long param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  
  iVar1 = **(int **)(param_2 + 0x10);
  if (iVar1 == 3) {
    lVar3 = *(long *)(param_1 + 0x188);
  }
  else if (iVar1 == 1) {
    lVar3 = *(long *)(param_1 + 0x180);
  }
  else {
    if (iVar1 != 0) goto avcodec_find_decoder;
    lVar3 = *(long *)(param_1 + 0x178);
  }
  if (lVar3 != 0) {
    return lVar3;
  }
avcodec_find_decoder:
  lVar4 = 0;
  lVar3 = 0;
  do {
    if (lVar4 == 7) {
      return lVar3;
    }
    lVar2 = *(long *)(codec_list + lVar4 * 8);
    lVar4 = lVar4 + 1;
  } while ((((*(byte *)(lVar2 + 0x3b) & 1) == 0) || (*(int *)(lVar2 + 0x14) != param_3)) ||
          (((*(byte *)(lVar2 + 0x19) & 2) != 0 && (bVar5 = lVar3 == 0, lVar3 = lVar2, bVar5))));
  return lVar2;
}

