/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_free_stream_group(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  av_freep(lVar1 + 0x40);
  if (*(int *)(lVar1 + 0x4c) != 0) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      av_freep(*(long *)(lVar1 + 0x50) + lVar3);
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *(uint *)(lVar1 + 0x4c));
  }
  av_freep(lVar1 + 0x50);
  av_packet_side_data_free(lVar1 + 0x58,lVar1 + 0x60);
  av_dict_free(lVar1 + 0x30);
  av_freep(lVar1 + 8);
  switch(*(undefined4 *)(lVar1 + 0x20)) {
  case 1:
    av_iamf_audio_element_free(lVar1 + 0x28);
    break;
  case 2:
    av_iamf_mix_presentation_free(lVar1 + 0x28);
    break;
  case 3:
    av_opt_free(*(undefined8 *)(lVar1 + 0x28));
    av_freep(*(long *)(lVar1 + 0x28) + 0x18);
    av_packet_side_data_free(*(long *)(lVar1 + 0x28) + 0x38,*(long *)(lVar1 + 0x28) + 0x40);
    av_freep(lVar1 + 0x28);
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    av_opt_free(*(undefined8 *)(lVar1 + 0x28));
    av_freep(lVar1 + 0x28);
  }
  lVar1 = *param_1;
  *param_1 = 0;
  (*(code *)PTR_free_0058b468)(lVar1);
  return;
}

