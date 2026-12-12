/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_hwframe_transfer_data(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined4 *puStack_38;
  long lStack_30;
  
  if (*(long *)(param_1 + 0xb8) != 0) {
    lVar1 = *(long *)(param_1 + 0x148);
    if (*(long *)(param_2 + 0x148) == 0) {
      if (lVar1 == 0) {
        return 0xffffffb2;
      }
      pcVar3 = *(code **)(*(long *)(*(long *)(lVar1 + 8) + 0x50) + 0x80);
      if (pcVar3 == (code *)0x0) {
        return 0xffffffb2;
      }
      uVar6 = (*pcVar3)(*(long *)(lVar1 + 8),param_1,param_2);
    }
    else {
      lVar5 = *(long *)(*(long *)(param_2 + 0x148) + 8);
      if (lVar1 == 0) {
        pcVar3 = *(code **)(*(long *)(lVar5 + 0x50) + 0x88);
      }
      else {
        if (*(long *)(lVar5 + 0x78) != 0) {
          puVar7 = &UNK_005a8c4d;
code_r0x004c5de9:
          av_log(lVar5,0x10,puVar7);
          return 0xffffffb2;
        }
        lVar1 = *(long *)(lVar1 + 8);
        if (*(long *)(lVar1 + 0x78) != 0) {
          puVar7 = &UNK_00598955;
          goto code_r0x004c5de9;
        }
        pcVar3 = *(code **)(*(long *)(lVar5 + 0x50) + 0x88);
        if ((pcVar3 != (code *)0x0) &&
           (uVar6 = (*pcVar3)(lVar5,param_1,param_2), (int)uVar6 != -0x4e)) goto code_r0x004c5dbe;
        pcVar3 = *(code **)(*(long *)(lVar1 + 0x50) + 0x80);
        lVar5 = lVar1;
      }
      if (pcVar3 == (code *)0x0) {
        return 0xffffffb2;
      }
      uVar6 = (*pcVar3)(lVar5,param_1,param_2);
    }
code_r0x004c5dbe:
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    return 0;
  }
  if (*(long *)(param_2 + 0x148) == 0) {
    return 0xffffffea;
  }
  lVar1 = *(long *)(*(long *)(param_2 + 0x148) + 8);
  lVar5 = av_frame_alloc();
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  lStack_30 = lVar5;
  if (*(int *)(param_1 + 0x74) < 0) {
    lVar2 = *(long *)(*(long *)(param_2 + 0x148) + 8);
    pcVar3 = *(code **)(*(long *)(lVar2 + 0x50) + 0x78);
    if (pcVar3 == (code *)0x0) {
      uVar6 = 0xffffffb2;
      goto code_r0x004c5e8e;
    }
    uVar4 = (*pcVar3)(lVar2,0,&puStack_38);
    if (-1 < (int)uVar4) {
      *(undefined4 *)(lVar5 + 0x74) = *puStack_38;
      av_freep(&puStack_38);
      goto code_r0x004c5d14;
    }
  }
  else {
    *(int *)(lVar5 + 0x74) = *(int *)(param_1 + 0x74);
code_r0x004c5d14:
    *(undefined8 *)(lVar5 + 0x68) = *(undefined8 *)(lVar1 + 0x44);
    uVar4 = ff_frame_get_video_buffer
                      (lVar5,0,transfer_buffer_alloc,*(undefined8 *)(*(long *)(param_2 + 0x148) + 8)
                      );
    if ((-1 < (int)uVar4) &&
       (uVar4 = av_hwframe_transfer_data(lVar5,param_2,param_3), -1 < (int)uVar4)) {
      *(undefined8 *)(lVar5 + 0x68) = *(undefined8 *)(param_2 + 0x68);
      av_frame_move_ref(param_1,lVar5);
      uVar6 = 0;
      goto code_r0x004c5e8e;
    }
  }
  uVar6 = (ulong)uVar4;
code_r0x004c5e8e:
  av_frame_free(&lStack_30);
  return uVar6;
}

