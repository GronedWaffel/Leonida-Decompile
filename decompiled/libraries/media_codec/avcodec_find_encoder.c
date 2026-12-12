/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long avcodec_find_encoder(int param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  
  lVar3 = 0;
  lVar2 = 0;
  do {
    if (lVar3 == 7) {
      return lVar2;
    }
    lVar1 = *(long *)(codec_list + lVar3 * 8);
    lVar3 = lVar3 + 1;
  } while ((((*(byte *)(lVar1 + 0x3b) & 1) != 0) || (*(int *)(lVar1 + 0x14) != param_1)) ||
          (((*(byte *)(lVar1 + 0x19) & 2) != 0 && (bVar4 = lVar2 == 0, lVar2 = lVar1, bVar4))));
  return lVar1;
}

