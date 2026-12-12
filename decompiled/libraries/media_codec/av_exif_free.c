/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_exif_free(long *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_1 != (long *)0x0) {
    if (*param_1 != 0) {
      uVar2 = *(uint *)(param_1 + 1);
      if (uVar2 != 0) {
        lVar4 = 0x10;
        uVar3 = 0;
        do {
          lVar1 = *param_1;
          if (lVar1 != 0) {
            if (*(int *)(lVar1 + -0xc + lVar4) == 0xd) {
              av_exif_free();
            }
            else {
              av_freep(lVar1 + 8 + lVar4);
            }
            av_freep(lVar1 + lVar4);
            uVar2 = *(uint *)(param_1 + 1);
          }
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 0x28;
        } while (uVar3 < uVar2);
      }
      av_freep(param_1);
    }
    param_1[1] = 0;
  }
  return;
}

