/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avcodec_send_packet(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  lVar1 = *(long *)(param_1 + 0x28);
  iVar3 = avcodec_is_open();
  if (iVar3 == 0) {
    return -0x16;
  }
  iVar3 = av_codec_is_decoder(*(undefined8 *)(param_1 + 0x10));
  if (iVar3 == 0) {
    return -0x16;
  }
  if (*(int *)(lVar1 + 0xa4) != 0) {
    return -0x20464f45;
  }
  if (param_2 == 0) {
code_r0x001cdbdb:
    *(undefined4 *)(lVar1 + 0xa4) = 1;
  }
  else {
    if (*(int *)(param_2 + 0x20) == 0) {
      if (*(long *)(param_2 + 0x18) != 0) {
        return -0x16;
      }
code_r0x001cdbaa:
      if (*(int *)(param_2 + 0x38) == 0) goto code_r0x001cdbdb;
    }
    else if (*(long *)(param_2 + 0x18) == 0) goto code_r0x001cdbaa;
    lVar2 = *(long *)(lVar1 + 0x80);
    if (*(long *)(lVar2 + 0x18) != 0) {
      return -0x23;
    }
    if (*(int *)(lVar2 + 0x38) != 0) {
      return -0x23;
    }
    iVar3 = av_packet_ref(lVar2,param_2);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  if ((((*(long *)(*(long *)(lVar1 + 0x88) + 0xb8) != 0) || (*(int *)(lVar1 + 0xa4) != 0)) ||
      (iVar3 = decode_receive_frame_internal(param_1), -1 < iVar3)) ||
     ((iVar3 == -0x23 || (iVar3 == -0x20464f45)))) {
    iVar3 = 0;
  }
  return iVar3;
}

