/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_bsf_send_packet(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    if ((*(long *)(param_2 + 0x18) != 0) || (*(int *)(param_2 + 0x38) != 0)) {
      if (*(int *)(param_1 + 0x40) != 0) {
        av_log(param_1,0x10,&UNK_0059191b);
        return 0xffffffea;
      }
      if (*(long *)(*(long *)(param_1 + 0x38) + 0x18) != 0) {
        return 0xffffffdd;
      }
      if (*(int *)(*(long *)(param_1 + 0x38) + 0x38) != 0) {
        return 0xffffffdd;
      }
      uVar1 = av_packet_make_refcounted(param_2);
      if (-1 < (int)uVar1) {
        av_packet_move_ref(*(undefined8 *)(param_1 + 0x38),param_2);
        return 0;
      }
      return uVar1;
    }
    av_packet_unref(param_2);
  }
  *(undefined4 *)(param_1 + 0x40) = 1;
  return 0;
}

