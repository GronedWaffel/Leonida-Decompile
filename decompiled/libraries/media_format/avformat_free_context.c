/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avformat_free_context(long param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_1 != 0) {
    if (((*(long *)(param_1 + 0x10) != 0) &&
        (pcVar2 = *(code **)(*(long *)(param_1 + 0x10) + 0x98), pcVar2 != (code *)0x0)) &&
       (*(int *)(param_1 + 0x238) != 0)) {
      (*pcVar2)(param_1);
    }
    av_opt_free(param_1);
    if (((*(long *)(param_1 + 8) != 0) && (*(long *)(*(long *)(param_1 + 8) + 0x28) != 0)) &&
       (*(long *)(param_1 + 0x18) != 0)) {
      av_opt_free();
    }
    if (((*(long *)(param_1 + 0x10) != 0) && (*(long *)(*(long *)(param_1 + 0x10) + 0x38) != 0)) &&
       (*(long *)(param_1 + 0x18) != 0)) {
      av_opt_free();
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        ff_free_stream(*(long *)(param_1 + 0x30) + lVar4);
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (uVar5 < *(uint *)(param_1 + 0x2c));
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        ff_free_stream_group(*(long *)(param_1 + 0x40) + lVar4);
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (uVar5 < *(uint *)(param_1 + 0x38));
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (*(int *)(param_1 + 0xa4) != 0) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        av_dict_free(*(long *)(*(long *)(param_1 + 0xa8) + lVar4) + 0x20);
        av_freep(*(long *)(*(long *)(param_1 + 0xa8) + lVar4) + 0x10);
        av_freep(*(long *)(param_1 + 0xa8) + lVar4);
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (uVar5 < *(uint *)(param_1 + 0xa4));
    }
    *(undefined4 *)(param_1 + 0xa4) = 0;
    av_freep(param_1 + 0xa8);
    av_freep(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x48);
    uVar3 = iVar1 - 1;
    *(uint *)(param_1 + 0x48) = uVar3;
    while (iVar1 != 0) {
      av_dict_free(*(long *)(*(long *)(param_1 + 0x50) + (ulong)uVar3 * 8) + 0x20);
      av_freep((ulong)*(uint *)(param_1 + 0x48) * 8 + *(long *)(param_1 + 0x50));
      iVar1 = *(int *)(param_1 + 0x48);
      uVar3 = iVar1 - 1;
      *(uint *)(param_1 + 0x48) = uVar3;
    }
    av_freep(param_1 + 0x50);
    av_dict_free(param_1 + 0xc0);
    av_dict_free(param_1 + 0x220);
    av_packet_free(param_1 + 0x210);
    av_packet_free(param_1 + 0x208);
    ff_packet_list_free(param_1 + 0x1f0);
    av_freep(param_1 + 0x30);
    av_freep(param_1 + 0x40);
    if (*(long *)(param_1 + 8) != 0) {
      ff_packet_list_free(param_1 + 0x250);
      ff_packet_list_free(param_1 + 0x1f0);
      ff_packet_list_free(param_1 + 0x238);
      *(undefined4 *)(param_1 + 0x248) = 0;
    }
    av_freep(param_1 + 0x58);
    av_freep(param_1 + 0x1d8);
    (*(code *)PTR_free_0058b468)(param_1);
    return;
  }
  return;
}

