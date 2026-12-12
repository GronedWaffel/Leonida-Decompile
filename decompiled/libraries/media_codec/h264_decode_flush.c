/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_decode_flush(long param_1)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  
  lVar1 = *(long *)(param_1 + 0x20);
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [32])(lVar1 + 0x8848) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(lVar1 + 0x8838) = ZEXT1632(auVar3);
  auVar4 = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(lVar1 + 0x8818) = auVar4;
  *(undefined1 (*) [32])(lVar1 + 0x87f8) = auVar4;
  *(undefined1 (*) [32])(lVar1 + 0x87d8) = auVar4;
  ff_h264_flush_change(lVar1);
  ff_h264_sei_uninit(lVar1 + 0x8e40);
  lVar2 = 0x470;
  do {
    ff_h264_unref_picture(lVar1 + lVar2);
    lVar2 = lVar2 + 0x2f8;
  } while (lVar2 != 0x6f50);
  *(undefined8 *)(lVar1 + 0x6f50) = 0;
  ff_h264_unref_picture(lVar1 + 0x6f58);
  *(undefined4 *)(lVar1 + 0x7be8) = 0;
  *(undefined4 *)(lVar1 + 0xd090) = 0;
  ff_h264_free_tables(lVar1);
  *(undefined4 *)(lVar1 + 0x75a0) = 0;
  if ((*(long *)(param_1 + 0x218) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x218) + 0x78),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001d673f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  return;
}

