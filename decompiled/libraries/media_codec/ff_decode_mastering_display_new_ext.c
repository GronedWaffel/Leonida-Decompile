/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_decode_mastering_display_new_ext
          (long param_1,undefined8 *param_2,undefined4 *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lStack_30;
  undefined8 uStack_28;
  
  lVar2 = *(long *)(param_1 + 0x28);
  lVar1 = av_frame_side_data_get_c(*param_2,*param_3,0xb);
  if (lVar1 != 0) {
    if ((*(byte *)(lVar2 + 0xc9) & 8) != 0) {
      *param_4 = 0;
      return 0;
    }
    av_frame_side_data_remove(param_2,param_3,0xb);
  }
  lVar2 = av_mastering_display_metadata_alloc_size(&uStack_28);
  *param_4 = lVar2;
  if (lVar2 != 0) {
    lStack_30 = av_buffer_create(lVar2,uStack_28,0,0,0);
    if (lStack_30 == 0) {
      av_freep(param_4);
    }
    else {
      lVar2 = av_frame_side_data_add(param_2,param_3,0xb,&lStack_30,0);
      if (lVar2 != 0) {
        return 0;
      }
      *param_4 = 0;
      av_buffer_unref(&lStack_30);
    }
  }
  return 0xfffffff4;
}

