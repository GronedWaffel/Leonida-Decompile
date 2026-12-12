/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_downmix_info_update_side_data(undefined8 param_1)

{
  undefined1 (*pauVar1) [32];
  long lVar2;
  
  lVar2 = av_frame_get_side_data(param_1,4);
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 8);
  }
  lVar2 = av_frame_new_side_data(param_1,4,0x30);
  if (lVar2 != 0) {
    pauVar1 = *(undefined1 (**) [32])(lVar2 + 8);
    *(undefined1 (*) [32])(*pauVar1 + 0x10) = ZEXT1232(ZEXT812(0));
    *pauVar1 = ZEXT1232(ZEXT812(0));
    return *(undefined8 *)(lVar2 + 8);
  }
  return 0;
}

