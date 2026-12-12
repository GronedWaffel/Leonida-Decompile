/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_decode_frame_props(long param_1,long param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = side_data_map(param_2,*(undefined8 *)(param_1 + 0x308),*(undefined4 *)(param_1 + 0x310),
                        ff_sd_global_map);
  if (-1 < (int)uVar3) {
    if (0 < *(int *)(param_1 + 0x358)) {
      lVar5 = 0;
      do {
        puVar1 = *(undefined4 **)(*(long *)(param_1 + 0x350) + lVar5 * 8);
        lVar4 = av_frame_get_side_data(param_2,*puVar1);
        if ((lVar4 == 0) &&
           (uVar3 = av_frame_side_data_clone(param_2 + 0x108,param_2 + 0x110,puVar1,0),
           (int)uVar3 < 0)) {
          return uVar3;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 < *(int *)(param_1 + 0x358));
    }
    if (((((*(byte *)(*(long *)(param_1 + 0x10) + 0x39) & 1) != 0) ||
         (uVar3 = ff_decode_frame_props_from_pkt
                            (param_1,param_2,*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x38)),
         -1 < (int)uVar3)) && (uVar3 = fill_frame_props(param_1,param_2), -1 < (int)uVar3)) &&
       (((uVar3 = 0, *(int *)(*(long *)(param_1 + 0x10) + 0x10) == 0 &&
         (*(int *)(param_2 + 0x68) != 0)) && (*(int *)(param_2 + 0x6c) != 0)))) {
      iVar2 = av_image_check_sar(*(int *)(param_2 + 0x68),*(int *)(param_2 + 0x6c),
                                 *(undefined8 *)(param_2 + 0x7c));
      uVar3 = 0;
      if (iVar2 < 0) {
        av_log(param_1,0x18,&UNK_005a154b,*(undefined4 *)(param_2 + 0x7c),
               *(undefined4 *)(param_2 + 0x80));
        uVar3 = 0;
        *(undefined8 *)(param_2 + 0x7c) = 0x100000000;
      }
    }
  }
  return uVar3;
}

