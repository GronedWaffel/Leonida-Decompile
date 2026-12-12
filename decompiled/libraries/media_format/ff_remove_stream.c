/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_remove_stream(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_0058e28c,&UNK_005a81c4,0x8b);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar5 = *(int *)(param_1 + 0x2c) - 1;
  if (*(long *)(*(long *)(param_1 + 0x30) + (ulong)uVar5 * 8) == param_2) {
    plVar1 = (long *)(*(long *)(param_1 + 0x30) + (ulong)uVar5 * 8);
    *(uint *)(param_1 + 0x2c) = uVar5;
    lVar2 = *plVar1;
    if (lVar2 != 0) {
      if (*(long *)(lVar2 + 0x78) != 0) {
        av_packet_unref(lVar2 + 0x60);
      }
      av_parser_close(*(undefined8 *)(lVar2 + 0x330));
      avcodec_free_context(lVar2 + 0xf8);
      av_bsf_free(lVar2 + 0xe8);
      av_freep(lVar2 + 0x140);
      av_freep(lVar2 + 0x2f8);
      av_packet_free(lVar2 + 0x338);
      av_bsf_free(lVar2 + 0x108);
      if (*(long *)(lVar2 + 0x138) != 0) {
        av_freep(*(long *)(lVar2 + 0x138) + 0x20);
        av_freep(lVar2 + 0x138);
      }
      av_dict_free(lVar2 + 0x50);
      avcodec_parameters_free(lVar2 + 0x10);
      av_freep(lVar2 + 0x18);
      uVar4 = av_freep(plVar1);
      return uVar4;
    }
    return in_RAX;
  }
  av_log(0,0,&UNK_0058c017,&UNK_00597086,&UNK_005a81c4,0x8c);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}

