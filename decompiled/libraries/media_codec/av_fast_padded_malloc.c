/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_fast_padded_malloc(long *param_1,undefined4 *param_2,ulong param_3)

{
  long lVar1;
  
  if (param_3 < 0xffffffffffffffc0) {
    av_fast_mallocz(param_1,param_2,param_3 + 0x40);
    lVar1 = *param_1;
    if (lVar1 != 0) {
      *(undefined1 (*) [32])(lVar1 + 0x20 + param_3) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(lVar1 + param_3) = ZEXT1232(ZEXT812(0));
      return;
    }
  }
  else {
    av_freep();
    *param_2 = 0;
  }
  return;
}

