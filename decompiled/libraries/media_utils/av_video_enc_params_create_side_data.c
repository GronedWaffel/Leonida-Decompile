/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint * av_video_enc_params_create_side_data(undefined8 param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  uint *puStack_30;
  long lStack_28;
  
  lVar2 = (ulong)param_3 * 0x14 + 0x40;
  puVar1 = (uint *)av_mallocz(lVar2);
  if (puVar1 != (uint *)0x0) {
    puVar1[6] = param_2;
    *puVar1 = param_3;
    puVar1[4] = 0x14;
    puVar1[5] = 0;
    puVar1[2] = 0x40;
    puVar1[3] = 0;
    puStack_30 = puVar1;
    lStack_28 = av_buffer_create(puVar1,lVar2,0,0,0);
    if (lStack_28 == 0) {
      av_freep(&puStack_30);
    }
    else {
      lVar2 = av_frame_new_side_data_from_buf(param_1,0x13,lStack_28);
      if (lVar2 != 0) {
        return puVar1;
      }
      av_buffer_unref(&lStack_28);
    }
  }
  return (uint *)0x0;
}

