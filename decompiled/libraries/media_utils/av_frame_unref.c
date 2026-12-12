/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_frame_unref(undefined1 (*param_1) [32])

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  
  if (param_1 != (undefined1 (*) [32])0x0) {
    av_frame_side_data_free(param_1[8] + 8,param_1[8] + 0x10);
    av_buffer_unref(param_1[5] + 0x18);
    av_buffer_unref(param_1 + 6);
    av_buffer_unref(param_1[6] + 8);
    av_buffer_unref(param_1[6] + 0x10);
    av_buffer_unref(param_1[6] + 0x18);
    av_buffer_unref(param_1 + 7);
    av_buffer_unref(param_1[7] + 8);
    av_buffer_unref(param_1[7] + 0x10);
    if (0 < *(int *)param_1[8]) {
      lVar2 = 0;
      lVar1 = 0;
      do {
        av_buffer_unref(*(long *)(param_1[7] + 0x18) + lVar2);
        lVar1 = lVar1 + 1;
        lVar2 = lVar2 + 8;
      } while (lVar1 < *(int *)param_1[8]);
    }
    av_freep(param_1[7] + 0x18);
    av_dict_free(param_1[9] + 0x18);
    av_buffer_unref(param_1[10] + 8);
    av_buffer_unref(param_1[10] + 0x10);
    av_refstruct_unref(param_1[0xb] + 0x18);
    if (*(undefined1 (**) [32])param_1[3] != param_1) {
      av_freep(param_1 + 3);
    }
    av_channel_layout_uninit(param_1 + 0xc);
    auVar3._0_12_ = ZEXT812(0);
    auVar3._12_4_ = 0;
    *(undefined8 *)param_1[0xd] = 0;
    param_1[4] = ZEXT1632(auVar3);
    param_1[9] = ZEXT1632(auVar3);
    auVar4 = ZEXT1632(auVar3);
    param_1[3] = auVar4;
    param_1[0xc] = auVar4;
    param_1[0xb] = auVar4;
    param_1[10] = auVar4;
    auVar4 = ZEXT1632(auVar3);
    param_1[8] = auVar4;
    param_1[7] = auVar4;
    param_1[6] = auVar4;
    param_1[5] = auVar4;
    param_1[2] = auVar4;
    param_1[1] = auVar4;
    *param_1 = auVar4;
    *(undefined8 *)(param_1[4] + 0x10) = 0x8000000000000000;
    *(undefined8 *)(param_1[4] + 8) = 0x8000000000000000;
    *(undefined8 *)(param_1[9] + 0x10) = 0x8000000000000000;
    *(undefined4 *)(param_1[4] + 0x1c) = 1;
    *(undefined4 *)param_1[4] = 1;
    *(undefined4 *)(param_1[3] + 0x14) = 0xffffffff;
    *(undefined1 (**) [32])param_1[3] = param_1;
    *(undefined8 *)(param_1[8] + 0x1c) = 0x200000002;
    *(undefined4 *)(param_1[9] + 4) = 2;
    *(undefined4 *)(param_1[8] + 0x14) = 0;
  }
  return;
}

