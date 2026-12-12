/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 h264_decode_end(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  lVar1 = *(long *)(param_1 + 0x20);
  ff_h264_remove_all_refs(lVar1);
  ff_h264_free_tables(lVar1);
  lVar3 = lVar1 + 0x498;
  lVar2 = 0x24;
  do {
    ff_h264_unref_picture(lVar3 + -0x28);
    av_frame_free(lVar3 + -0x28);
    av_frame_free(lVar3);
    lVar3 = lVar3 + 0x2f8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [32])(lVar1 + 0x8848) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(lVar1 + 0x8838) = ZEXT1632(auVar4);
  auVar5 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(lVar1 + 0x8818) = auVar5;
  *(undefined1 (*) [32])(lVar1 + 0x87f8) = auVar5;
  *(undefined1 (*) [32])(lVar1 + 0x87d8) = auVar5;
  *(undefined8 *)(lVar1 + 0x6f50) = 0;
  av_refstruct_unref(lVar1 + 37000);
  av_freep(lVar1 + 0x7548);
  *(undefined4 *)(lVar1 + 0x7550) = 0;
  ff_h264_sei_uninit(lVar1 + 0x8e40);
  ff_h264_ps_uninit(lVar1 + 0x7c18);
  ff_h2645_packet_uninit(lVar1 + 0x7558);
  ff_h264_unref_picture(lVar1 + 0x6f58);
  av_frame_free(lVar1 + 0x6f58);
  av_frame_free(lVar1 + 0x6f80);
  ff_h264_unref_picture(lVar1 + 0x7250);
  av_frame_free(lVar1 + 0x7250);
  av_frame_free(lVar1 + 0x7278);
  return 0;
}

