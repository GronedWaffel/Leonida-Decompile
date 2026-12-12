/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void uninit(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  
  puVar2 = (undefined8 *)(*(long *)(param_1 + 0x48) + 8);
  puVar1 = (undefined8 *)*puVar2;
  if (puVar1 != (undefined8 *)0x0) {
    av_freep(puVar1 + 2);
    av_channel_layout_uninit(puVar1 + 0x10);
    av_packet_side_data_free(puVar1 + 4,puVar1 + 5);
    auVar3._0_12_ = ZEXT812(0);
    auVar3._12_4_ = 0;
    *(undefined1 (*) [32])(puVar1 + 0x13) = ZEXT1632(auVar3);
    *(undefined1 (*) [32])(puVar1 + 5) = ZEXT1632(auVar3);
    auVar4 = ZEXT1632(auVar3);
    *(undefined1 (*) [32])(puVar1 + 0xd) = auVar4;
    *(undefined1 (*) [32])(puVar1 + 9) = auVar4;
    *(undefined1 (*) [32])(puVar1 + 0x11) = auVar4;
    *(undefined1 (*) [32])(puVar1 + 1) = auVar4;
    *puVar1 = 0xffffffff;
    *(undefined4 *)((long)puVar1 + 0x2c) = 0xffffffff;
    puVar1[0xd] = 0x200000002;
    *(undefined4 *)(puVar1 + 0xe) = 2;
    *(undefined4 *)((long)puVar1 + 0x54) = 1;
    *(undefined4 *)((long)puVar1 + 0x5c) = 1;
    puVar1[8] = 0xffffff9dffffff9d;
    av_freep(puVar2);
    return;
  }
  return;
}

