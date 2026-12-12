/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * bsf_list_item_name(long param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 auStack_430 [1024];
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar1 + 0x10) == 0) {
    puVar2 = &UNK_00594e9c;
  }
  else {
    puVar2 = *(undefined **)(lVar1 + 0x18);
    if (puVar2 == (undefined *)0x0) {
      av_bprint_init(auStack_430,0x10,0x80);
      av_bprintf(auStack_430,&UNK_00594ea1);
      if (0 < *(int *)(lVar1 + 0x10)) {
        av_bprintf(auStack_430,&UNK_0059a28b,**(undefined8 **)(**(long **)(lVar1 + 8) + 8));
        if (1 < *(int *)(lVar1 + 0x10)) {
          lVar3 = 1;
          do {
            av_bprintf(auStack_430,&UNK_005a85ca,
                       **(undefined8 **)(*(long *)(*(long *)(lVar1 + 8) + lVar3 * 8) + 8));
            lVar3 = lVar3 + 1;
          } while (lVar3 < *(int *)(lVar1 + 0x10));
        }
      }
      av_bprintf(auStack_430,&UNK_0059826c);
      av_bprint_finalize(auStack_430,(undefined8 *)(lVar1 + 0x18));
      puVar2 = *(undefined **)(lVar1 + 0x18);
    }
  }
  return puVar2;
}

