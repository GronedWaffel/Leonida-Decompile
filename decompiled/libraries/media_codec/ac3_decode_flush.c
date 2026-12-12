/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ac3_decode_flush(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  bool bVar4;
  undefined1 auStack_38 [24];
  
  lVar1 = *(long *)(param_1 + 0x20);
  (*(code *)PTR_memset_0058b470)(lVar1 + 0x174,0,0x3954c);
  ff_kbd_window_init(_UNK_005e4b80,lVar1 + 0x14e80);
  auStack_38._0_12_ = ZEXT812(0);
  auStack_38._12_4_ = 0;
  uVar3 = 8;
  do {
    auVar2._1_11_ = auStack_38._5_11_;
    auVar2[0] = (char)uVar3;
    auVar2._12_4_ = 0;
    auStack_38._0_16_ = auVar2 << 0x20;
    av_md5_sum(auStack_38,auStack_38,0x10);
    bVar4 = uVar3 < 0x3c;
    *(undefined1 (*) [16])(lVar1 + 0xd51c + uVar3 * 4) = auStack_38._0_16_;
    uVar3 = uVar3 + 4;
  } while (bVar4);
  *(undefined4 *)(lVar1 + 0xd61c) = 0;
  return;
}

