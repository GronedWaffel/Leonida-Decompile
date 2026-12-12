/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_codec_close(long param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 0x28);
  if (lVar3 != 0) {
    if ((*(int *)(lVar3 + 0x68) != 0) &&
       (pcVar1 = *(code **)(*(long *)(param_1 + 0x10) + 0x78), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1);
    }
    *(undefined4 *)(lVar3 + 0x48) = 0;
    av_freep(lVar3 + 0x40);
    av_frame_free(lVar3 + 0x88);
    av_packet_free(lVar3 + 0x80);
    av_packet_free(lVar3 + 0x38);
    av_packet_free(lVar3 + 0x28);
    av_frame_free(lVar3 + 0x58);
    av_frame_free(lVar3 + 0x60);
    av_refstruct_unref(lVar3 + 0x10);
    av_refstruct_unref(lVar3 + 0x18);
    iVar2 = av_codec_is_decoder(*(undefined8 *)(param_1 + 0x10));
    if (iVar2 != 0) {
      ff_decode_internal_uninit(param_1);
    }
    ff_hwaccel_uninit(param_1);
    av_bsf_free(lVar3 + 0x30);
    av_freep(param_1 + 0x28);
  }
  if (0 < *(int *)(param_1 + 0x310)) {
    lVar4 = 0;
    lVar3 = 0;
    do {
      av_freep(*(long *)(param_1 + 0x308) + lVar4);
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar3 < *(int *)(param_1 + 0x310));
  }
  av_freep(param_1 + 0x308);
  *(undefined4 *)(param_1 + 0x310) = 0;
  av_frame_side_data_free(param_1 + 0x350,param_1 + 0x358);
  av_buffer_unref(param_1 + 0x228);
  av_buffer_unref(param_1 + 0x230);
  if (((*(long *)(param_1 + 0x20) != 0) && (*(long *)(param_1 + 0x10) != 0)) &&
     (*(long *)(*(long *)(param_1 + 0x10) + 0x20) != 0)) {
    av_opt_free();
  }
  av_opt_free(param_1);
  av_freep(param_1 + 0x20);
  iVar2 = av_codec_is_encoder(*(undefined8 *)(param_1 + 0x10));
  if (iVar2 == 0) {
    iVar2 = av_codec_is_decoder(*(undefined8 *)(param_1 + 0x10));
    if (iVar2 != 0) {
      av_freep(param_1 + 0x2f0);
    }
  }
  else {
    av_freep(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  return;
}

