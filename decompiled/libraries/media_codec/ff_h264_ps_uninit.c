/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_ps_uninit(long param_1)

{
  long lVar1;
  
  av_refstruct_unref();
  av_refstruct_unref(param_1 + 8);
  av_refstruct_unref(param_1 + 0x10);
  av_refstruct_unref(param_1 + 0x18);
  av_refstruct_unref(param_1 + 0x20);
  av_refstruct_unref(param_1 + 0x28);
  av_refstruct_unref(param_1 + 0x30);
  av_refstruct_unref(param_1 + 0x38);
  av_refstruct_unref(param_1 + 0x40);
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
  av_refstruct_unref(param_1 + 0xd0);
  av_refstruct_unref(param_1 + 0xd8);
  av_refstruct_unref(param_1 + 0xe0);
  av_refstruct_unref(param_1 + 0xe8);
  av_refstruct_unref(param_1 + 0xf0);
  av_refstruct_unref(param_1 + 0xf8);
  lVar1 = 0;
  do {
    av_refstruct_unref(param_1 + 0x100 + lVar1);
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x800);
  av_refstruct_unref(param_1 + 0x900);
  *(undefined8 *)(param_1 + 0x908) = 0;
  return;
}

