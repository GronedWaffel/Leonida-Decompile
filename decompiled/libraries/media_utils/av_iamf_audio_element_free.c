/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_iamf_audio_element_free(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x10) != 0) {
      uVar3 = 0;
      do {
        lVar2 = *(long *)(*(long *)(lVar1 + 8) + uVar3 * 8);
        av_opt_free(lVar2);
        av_free(*(undefined8 *)(lVar2 + 0x38));
        av_free(lVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(lVar1 + 0x10));
    }
    av_free(*(undefined8 *)(lVar1 + 8));
    av_free(*(undefined8 *)(lVar1 + 0x18));
    av_free(*(undefined8 *)(lVar1 + 0x20));
    lVar1 = *param_1;
    *param_1 = 0;
    (*(code *)PTR_free_0058b468)(lVar1);
    return;
  }
  return;
}

