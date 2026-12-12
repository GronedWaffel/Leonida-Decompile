/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ffio_open_whitelist2(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lStack_20;
  long lStack_18;
  
  *param_1 = 0;
  iVar2 = url_open_whitelist(&lStack_20);
  if (-1 < iVar2) {
    iVar3 = ffio_fdopen(param_1,lStack_20);
    iVar2 = 0;
    if ((iVar3 < 0) && (lStack_18 = lStack_20, iVar2 = iVar3, lStack_20 != 0)) {
      if ((*(int *)(lStack_20 + 0x30) != 0) &&
         (pcVar1 = *(code **)(*(long *)(lStack_20 + 8) + 0x40), pcVar1 != (code *)0x0)) {
        (*pcVar1)(lStack_20);
      }
      if (*(int *)(*(long *)(lStack_20 + 8) + 0x80) != 0) {
        if (*(long *)(*(long *)(lStack_20 + 8) + 0x78) != 0) {
          av_opt_free(*(undefined8 *)(lStack_20 + 0x10));
        }
        av_freep(lStack_20 + 0x10);
      }
      av_opt_free(lStack_20);
      av_freep(&lStack_18);
    }
  }
  return iVar2;
}

