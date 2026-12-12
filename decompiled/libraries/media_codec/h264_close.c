/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_close(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *param_1;
  av_freep(lVar1);
  ff_h264_sei_uninit(lVar1 + 0xa88);
  av_refstruct_unref();
  av_refstruct_unref(lVar1 + 0x38);
  av_refstruct_unref(lVar1 + 0x40);
  av_refstruct_unref(lVar1 + 0x48);
  av_refstruct_unref(lVar1 + 0x50);
  av_refstruct_unref(lVar1 + 0x58);
  av_refstruct_unref(lVar1 + 0x60);
  av_refstruct_unref(lVar1 + 0x68);
  av_refstruct_unref(lVar1 + 0x70);
  av_refstruct_unref(lVar1 + 0x78);
  av_refstruct_unref(lVar1 + 0x80);
  av_refstruct_unref(lVar1 + 0x88);
  av_refstruct_unref(lVar1 + 0x90);
  av_refstruct_unref(lVar1 + 0x98);
  av_refstruct_unref(lVar1 + 0xa0);
  av_refstruct_unref(lVar1 + 0xa8);
  av_refstruct_unref(lVar1 + 0xb0);
  av_refstruct_unref(lVar1 + 0xb8);
  av_refstruct_unref(lVar1 + 0xc0);
  av_refstruct_unref(lVar1 + 200);
  av_refstruct_unref(lVar1 + 0xd0);
  av_refstruct_unref(lVar1 + 0xd8);
  av_refstruct_unref(lVar1 + 0xe0);
  av_refstruct_unref(lVar1 + 0xe8);
  av_refstruct_unref(lVar1 + 0xf0);
  av_refstruct_unref(lVar1 + 0xf8);
  av_refstruct_unref(lVar1 + 0x100);
  av_refstruct_unref(lVar1 + 0x108);
  av_refstruct_unref(lVar1 + 0x110);
  av_refstruct_unref(lVar1 + 0x118);
  av_refstruct_unref(lVar1 + 0x120);
  av_refstruct_unref(lVar1 + 0x128);
  lVar2 = 0;
  do {
    av_refstruct_unref(lVar1 + 0x130 + lVar2);
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x800);
  av_refstruct_unref(lVar1 + 0x930);
  *(undefined8 *)(lVar1 + 0x938) = 0;
  return;
}

