/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_dovi_ctx_unref(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  
  av_refstruct_unref(param_1 + 0x48);
  av_refstruct_unref(param_1 + 0x50);
  av_refstruct_unref(param_1 + 0x58);
  av_refstruct_unref(param_1 + 0x60);
  av_refstruct_unref(param_1 + 0x68);
  av_refstruct_unref(param_1 + 0x70);
  av_refstruct_unref(param_1 + 0x78);
  av_refstruct_unref(param_1 + 0x80);
  av_refstruct_unref(param_1 + 0x88);
  av_refstruct_unref(param_1 + 0x90);
  av_refstruct_unref(param_1 + 0x98);
  av_refstruct_unref(param_1 + 0xa0);
  av_refstruct_unref(param_1 + 0xa8);
  av_refstruct_unref(param_1 + 0xb0);
  av_refstruct_unref(param_1 + 0xb8);
  av_refstruct_unref(param_1 + 0xc0);
  av_refstruct_unref(param_1 + 200);
  av_refstruct_unref(param_1 + 0x40);
  av_free(*(undefined8 *)(param_1 + 0xd0));
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0xc0) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_1 + 0xa8) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_1 + 0x88) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x68) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x48) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x28) = auVar2;
  *(undefined1 (*) [32])(param_1 + 8) = ZEXT1632(auVar1);
  return;
}

