/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avsubtitle_free(undefined1 (*param_1) [32])

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(int *)(*param_1 + 0xc) != 0) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      lVar1 = *(long *)(*(long *)(*param_1 + 0x10) + lVar3);
      av_freep(lVar1 + 0x18);
      av_freep(lVar1 + 0x20);
      av_freep(lVar1 + 0x28);
      av_freep(lVar1 + 0x30);
      av_freep(lVar1 + 0x50);
      av_freep(lVar1 + 0x58);
      av_freep(*(long *)(*param_1 + 0x10) + lVar3);
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *(uint *)(*param_1 + 0xc));
  }
  av_freep(*param_1 + 0x10);
  *param_1 = ZEXT1232(ZEXT812(0));
  return;
}

