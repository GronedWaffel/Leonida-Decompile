/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_thread_release_ext_buffer(long *param_1)

{
  undefined1 (*pauVar1) [32];
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 1) = auVar4;
  pauVar1 = (undefined1 (*) [32])*param_1;
  if (pauVar1 != (undefined1 (*) [32])0x0) {
    if (pauVar1 != (undefined1 (*) [32])0x0) {
      av_frame_side_data_free(pauVar1[8] + 8,pauVar1[8] + 0x10);
      av_buffer_unref(pauVar1[5] + 0x18);
      av_buffer_unref(pauVar1 + 6);
      av_buffer_unref(pauVar1[6] + 8);
      av_buffer_unref(pauVar1[6] + 0x10);
      av_buffer_unref(pauVar1[6] + 0x18);
      av_buffer_unref(pauVar1 + 7);
      av_buffer_unref(pauVar1[7] + 8);
      av_buffer_unref(pauVar1[7] + 0x10);
      if (0 < *(int *)pauVar1[8]) {
        lVar3 = 0;
        lVar2 = 0;
        do {
          av_buffer_unref(*(long *)(pauVar1[7] + 0x18) + lVar3);
          lVar2 = lVar2 + 1;
          lVar3 = lVar3 + 8;
        } while (lVar2 < *(int *)pauVar1[8]);
      }
      av_freep(pauVar1[7] + 0x18);
      av_dict_free(pauVar1[9] + 0x18);
      av_buffer_unref(pauVar1[10] + 8);
      av_buffer_unref(pauVar1[10] + 0x10);
      av_refstruct_unref(pauVar1[0xb] + 0x18);
      if (*(undefined1 (**) [32])pauVar1[3] != pauVar1) {
        av_freep(pauVar1 + 3);
      }
      av_channel_layout_uninit(pauVar1 + 0xc);
      auVar5._0_12_ = ZEXT812(0);
      auVar5._12_4_ = 0;
      *(undefined8 *)pauVar1[0xd] = 0;
      pauVar1[4] = ZEXT1632(auVar5);
      pauVar1[9] = ZEXT1632(auVar5);
      auVar6 = ZEXT1632(auVar5);
      pauVar1[3] = auVar6;
      pauVar1[0xc] = auVar6;
      pauVar1[0xb] = auVar6;
      pauVar1[10] = auVar6;
      auVar6 = ZEXT1632(auVar5);
      pauVar1[8] = auVar6;
      pauVar1[7] = auVar6;
      pauVar1[6] = auVar6;
      pauVar1[5] = auVar6;
      pauVar1[2] = auVar6;
      pauVar1[1] = auVar6;
      *pauVar1 = auVar6;
      *(undefined8 *)(pauVar1[4] + 0x10) = 0x8000000000000000;
      *(undefined8 *)(pauVar1[4] + 8) = 0x8000000000000000;
      *(undefined8 *)(pauVar1[9] + 0x10) = 0x8000000000000000;
      *(undefined4 *)(pauVar1[4] + 0x1c) = 1;
      *(undefined4 *)pauVar1[4] = 1;
      *(undefined4 *)(pauVar1[3] + 0x14) = 0xffffffff;
      *(undefined1 (**) [32])pauVar1[3] = pauVar1;
      *(undefined8 *)(pauVar1[8] + 0x1c) = 0x200000002;
      *(undefined4 *)(pauVar1[9] + 4) = 2;
      *(undefined4 *)(pauVar1[8] + 0x14) = 0;
    }
    return;
  }
  return;
}

