/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_iamf_mix_presentation_free(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  if (*(int *)(lVar1 + 0x10) != 0) {
    uVar5 = 0;
    do {
      lVar2 = *(long *)(*(long *)(lVar1 + 8) + uVar5 * 8);
      if (*(int *)(lVar2 + 0x10) != 0) {
        uVar6 = 0;
        do {
          lVar3 = *(long *)(*(long *)(lVar2 + 8) + uVar6 * 8);
          av_opt_free(lVar3);
          av_free(*(undefined8 *)(lVar3 + 0x10));
          av_free(lVar3);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(lVar2 + 0x10));
      }
      av_free(*(undefined8 *)(lVar2 + 8));
      if (*(int *)(lVar2 + 0x20) != 0) {
        uVar6 = 0;
        do {
          uVar4 = *(undefined8 *)(*(long *)(lVar2 + 0x18) + uVar6 * 8);
          av_opt_free(uVar4);
          av_free(uVar4);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(lVar2 + 0x20));
      }
      av_free(*(undefined8 *)(lVar2 + 0x18));
      av_free(*(undefined8 *)(lVar2 + 0x28));
      av_free(lVar2);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(lVar1 + 0x10));
  }
  av_opt_free(lVar1);
  av_free(*(undefined8 *)(lVar1 + 8));
  lVar1 = *param_1;
  *param_1 = 0;
  (*(code *)PTR_free_0058b468)(lVar1);
  return;
}

