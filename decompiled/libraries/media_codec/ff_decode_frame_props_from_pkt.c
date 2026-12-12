/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_decode_frame_props_from_pkt(long param_1,long param_2,long param_3)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined8 uStack_28;
  
  *(undefined8 *)(param_2 + 0x88) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_2 + 0x198) = *(undefined8 *)(param_3 + 0x40);
  if (*(int *)(param_3 + 0x38) != 0) {
    uStack_28 = in_RAX;
    uVar1 = side_data_map(param_2,*(undefined8 *)(param_3 + 0x30),*(int *)(param_3 + 0x38),
                          ff_sd_global_map);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = side_data_map(param_2,*(undefined8 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x38),
                          ff_decode_frame_props_from_pkt_sd);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = av_packet_get_side_data(param_3,0xd,&uStack_28);
    av_packet_unpack_dictionary(uVar1,uStack_28,param_2 + 0x138);
  }
  if ((*(byte *)(param_3 + 0x28) & 4) != 0) {
    *(byte *)(param_2 + 0x114) = *(byte *)(param_2 + 0x114) | 4;
  }
  uVar1 = 0;
  if (((*(byte *)(param_1 + 0x40) & 0x80) != 0) &&
     (uVar1 = av_buffer_replace(param_2 + 0x150,*(undefined8 *)(param_3 + 0x58)), -1 < (int)uVar1))
  {
    *(undefined8 *)(param_2 + 0xa8) = *(undefined8 *)(param_3 + 0x50);
    uVar1 = 0;
  }
  return uVar1;
}

