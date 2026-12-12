/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_frame_copy(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined *puVar7;
  uint uVar8;
  long lVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  long lStack_30;
  
  iVar3 = *(int *)(param_1 + 0x74);
  if ((iVar3 < 0) || (iVar3 != *(int *)(param_2 + 0x74))) {
    return 0xffffffea;
  }
  if ((*(int *)(param_1 + 0x68) < 1) || (*(int *)(param_1 + 0x6c) < 1)) {
    if (*(int *)(param_1 + 0x70) < 1) {
      return 0xffffffea;
    }
    iVar3 = av_channel_layout_check(param_1 + 0x180);
    if (iVar3 != 0) {
      iVar3 = av_sample_fmt_is_planar(*(undefined4 *)(param_1 + 0x74));
      uVar4 = *(uint *)(param_1 + 0x184);
      uVar8 = 1;
      if (iVar3 != 0) {
        uVar8 = uVar4;
      }
      if ((*(int *)(param_1 + 0x70) == *(int *)(param_2 + 0x70)) &&
         (iVar3 = av_channel_layout_compare(param_1 + 0x180,param_2 + 0x180), iVar3 == 0)) {
        if ((int)uVar8 < 1) {
          lVar9 = *(long *)(param_2 + 0x60);
        }
        else {
          uVar6 = 0;
          do {
            if (*(long *)(*(long *)(param_1 + 0x60) + uVar6 * 8) == 0) {
              return 0xffffffea;
            }
            lVar9 = *(long *)(param_2 + 0x60);
            if (*(long *)(lVar9 + uVar6 * 8) == 0) {
              return 0xffffffea;
            }
            uVar6 = uVar6 + 1;
          } while (uVar8 != uVar6);
        }
        uStack_38 = *(undefined4 *)(param_1 + 0x74);
        av_samples_copy(*(long *)(param_1 + 0x60),lVar9,0,0,*(undefined4 *)(param_1 + 0x70),uVar4);
        return 0;
      }
    }
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x68) < *(int *)(param_2 + 0x68)) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x6c) < *(int *)(param_2 + 0x6c)) {
    return 0xffffffea;
  }
  if ((*(long *)(param_2 + 0x148) == 0) && (*(long *)(param_1 + 0x148) == 0)) {
    uVar4 = av_pix_fmt_count_planes(iVar3);
    if (0 < (int)uVar4) {
      uVar6 = 0;
      do {
        if (*(long *)(param_1 + uVar6 * 8) == 0) {
          return 0xffffffea;
        }
        if (*(long *)(param_2 + uVar6 * 8) == 0) {
          return 0xffffffea;
        }
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
    }
    uStack_38 = *(undefined4 *)(param_2 + 0x6c);
    av_image_copy(param_1,param_1 + 0x40,param_2,param_2 + 0x40,*(undefined4 *)(param_1 + 0x74),
                  *(undefined4 *)(param_2 + 0x68));
    return 0;
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    lVar9 = *(long *)(param_1 + 0x148);
    if (*(long *)(param_2 + 0x148) == 0) {
      if (lVar9 == 0) {
        return 0xffffffb2;
      }
      pcVar2 = *(code **)(*(long *)(*(long *)(lVar9 + 8) + 0x50) + 0x80);
      if (pcVar2 == (code *)0x0) {
        return 0xffffffb2;
      }
      uVar6 = (*pcVar2)(*(long *)(lVar9 + 8),param_1,param_2);
    }
    else {
      lVar5 = *(long *)(*(long *)(param_2 + 0x148) + 8);
      if (lVar9 == 0) {
        pcVar2 = *(code **)(*(long *)(lVar5 + 0x50) + 0x88);
      }
      else {
        if (*(long *)(lVar5 + 0x78) != 0) {
          puVar7 = &UNK_005a8c4d;
code_r0x004c5de9:
          av_log(lVar5,0x10,puVar7);
          return 0xffffffb2;
        }
        lVar9 = *(long *)(lVar9 + 8);
        if (*(long *)(lVar9 + 0x78) != 0) {
          puVar7 = &UNK_00598955;
          goto code_r0x004c5de9;
        }
        pcVar2 = *(code **)(*(long *)(lVar5 + 0x50) + 0x88);
        if ((pcVar2 != (code *)0x0) &&
           (uVar6 = (*pcVar2)(lVar5,param_1,param_2), (int)uVar6 != -0x4e)) goto code_r0x004c5dbe;
        pcVar2 = *(code **)(*(long *)(lVar9 + 0x50) + 0x80);
        lVar5 = lVar9;
      }
      if (pcVar2 == (code *)0x0) {
        return 0xffffffb2;
      }
      uVar6 = (*pcVar2)(lVar5,param_1,param_2);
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
  lVar9 = *(long *)(*(long *)(param_2 + 0x148) + 8);
  lVar5 = av_frame_alloc();
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  lStack_30 = lVar5;
  if (*(int *)(param_1 + 0x74) < 0) {
    lVar1 = *(long *)(*(long *)(param_2 + 0x148) + 8);
    pcVar2 = *(code **)(*(long *)(lVar1 + 0x50) + 0x78);
    if (pcVar2 == (code *)0x0) {
      uVar6 = 0xffffffb2;
      goto code_r0x004c5e8e;
    }
    uVar4 = (*pcVar2)(lVar1,0,&uStack_38);
    if (-1 < (int)uVar4) {
      *(undefined4 *)(lVar5 + 0x74) = *(undefined4 *)CONCAT44(uStack_34,uStack_38);
      av_freep(&uStack_38);
      goto code_r0x004c5d14;
    }
  }
  else {
    *(int *)(lVar5 + 0x74) = *(int *)(param_1 + 0x74);
code_r0x004c5d14:
    *(undefined8 *)(lVar5 + 0x68) = *(undefined8 *)(lVar9 + 0x44);
    uVar4 = ff_frame_get_video_buffer
                      (lVar5,0,transfer_buffer_alloc,*(undefined8 *)(*(long *)(param_2 + 0x148) + 8)
                      );
    if ((-1 < (int)uVar4) && (uVar4 = av_hwframe_transfer_data(lVar5,param_2,0), -1 < (int)uVar4)) {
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

