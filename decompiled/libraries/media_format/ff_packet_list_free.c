/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_packet_list_free(undefined1 (*param_1) [16])

{
  long *plVar1;
  undefined1 auVar2 [16];
  long *plStack_30;
  
  if (*(long **)*param_1 != (long *)0x0) {
    plStack_30 = *(long **)*param_1;
    do {
      plVar1 = (long *)*plStack_30;
      av_packet_unref(plStack_30 + 1);
      av_freep(&plStack_30);
      plStack_30 = plVar1;
    } while (plVar1 != (long *)0x0);
  }
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *param_1 = auVar2;
  return;
}

