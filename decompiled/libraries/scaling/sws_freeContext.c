/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sws_freeContext(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_1 != 0) {
    av_refstruct_unref(param_1 + 0xcff0);
    ff_sws_graph_free(param_1 + 0x98);
    ff_sws_graph_free(param_1 + 0xa0);
    ff_frame_pool_uninit(param_1 + 0xd000);
    if (0 < *(int *)(param_1 + 0x90)) {
      lVar1 = 0;
      do {
        sws_freeContext(*(undefined8 *)(*(long *)(param_1 + 0x88) + lVar1 * 8));
        lVar1 = lVar1 + 1;
      } while (lVar1 < *(int *)(param_1 + 0x90));
    }
    av_freep(param_1 + 0x88);
    avpriv_slicethread_free(param_1 + 0x80);
    av_freep(param_1 + 0x9d40);
    av_freep(param_1 + 0x9d48);
    av_freep(param_1 + 0x9d50);
    av_freep(param_1 + 0x9d58);
    av_frame_free(param_1 + 0x100);
    av_frame_free(param_1 + 0x108);
    av_freep(param_1 + 0x110);
    av_freep(param_1 + 0xe08);
    av_freep(param_1 + 0xe10);
    av_freep(param_1 + 0xdf8);
    av_freep(param_1 + 0xe00);
    av_freep(param_1 + 0xe28);
    av_freep(param_1 + 0xe30);
    av_freep(param_1 + 0xe18);
    av_freep(param_1 + 0xe20);
    ff_sws_jit_free(*(undefined8 *)(param_1 + 0xe50),(long)*(int *)(param_1 + 0xe48));
    ff_sws_jit_free(*(undefined8 *)(param_1 + 0xe58),(long)*(int *)(param_1 + 0xe4c));
    auVar2._0_12_ = ZEXT812(0);
    auVar2._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0xe50) = auVar2;
    av_freep(param_1 + 0xe70);
    av_freep(param_1 + 0xde8);
    sws_freeContext(*(undefined8 *)(param_1 + 0x120));
    sws_freeContext(*(undefined8 *)(param_1 + 0x128));
    sws_freeContext(*(undefined8 *)(param_1 + 0x130));
    auVar3._0_12_ = ZEXT812(0);
    auVar3._12_4_ = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined1 (*) [16])(param_1 + 0x120) = auVar3;
    av_freep(param_1 + 0x158);
    av_freep(param_1 + 0x178);
    av_freep(param_1 + 0x1b0);
    av_freep(param_1 + 0x1b8);
    av_freep(param_1 + 0xcfb8);
    av_freep(param_1 + 0xcfc8);
    ff_free_filters(param_1);
    (*(code *)PTR_free_0058b468)(param_1);
    return;
  }
  return;
}

