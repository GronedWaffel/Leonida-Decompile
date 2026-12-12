/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_remove_stream_group(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  undefined8 in_RAX;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_0059a78a,&UNK_005a81c4,0x93);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar5 = *(int *)(param_1 + 0x38) - 1;
  if (*(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar5 * 8) != param_2) {
    av_log(0,0,&UNK_0058c017,&UNK_0058c035,&UNK_005a81c4,0x94);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  plVar1 = (long *)(*(long *)(param_1 + 0x40) + (ulong)uVar5 * 8);
  *(uint *)(param_1 + 0x38) = uVar5;
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    return in_RAX;
  }
  av_freep(lVar2 + 0x40);
  if (*(int *)(lVar2 + 0x4c) != 0) {
    lVar7 = 0;
    uVar6 = 0;
    do {
      av_freep(*(long *)(lVar2 + 0x50) + lVar7);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
    } while (uVar6 < *(uint *)(lVar2 + 0x4c));
  }
  av_freep(lVar2 + 0x50);
  av_packet_side_data_free(lVar2 + 0x58,lVar2 + 0x60);
  av_dict_free(lVar2 + 0x30);
  av_freep(lVar2 + 8);
  switch(*(undefined4 *)(lVar2 + 0x20)) {
  case 1:
    av_iamf_audio_element_free(lVar2 + 0x28);
    break;
  case 2:
    av_iamf_mix_presentation_free(lVar2 + 0x28);
    break;
  case 3:
    av_opt_free(*(undefined8 *)(lVar2 + 0x28));
    av_freep(*(long *)(lVar2 + 0x28) + 0x18);
    av_packet_side_data_free(*(long *)(lVar2 + 0x28) + 0x38,*(long *)(lVar2 + 0x28) + 0x40);
    av_freep(lVar2 + 0x28);
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    av_opt_free(*(undefined8 *)(lVar2 + 0x28));
    av_freep(lVar2 + 0x28);
  }
  lVar2 = *plVar1;
  *plVar1 = 0;
  uVar4 = (*(code *)PTR_free_0058b468)(lVar2);
  return uVar4;
}

