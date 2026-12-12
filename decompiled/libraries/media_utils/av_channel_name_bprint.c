/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004b872f) */

void av_channel_name_bprint
               (undefined8 param_1,uint param_2,undefined8 param_3,undefined1 *param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_c8;
  undefined1 auStack_b8 [16];
  ulong uStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  
  uStack_a8 = (ulong)param_2;
  if ((param_2 & 0xfffffc00) == 0x400) {
    puVar1 = &UNK_0059433e;
    uStack_a8 = (ulong)(param_2 - 0x400);
  }
  else if ((param_2 < 0x3f) && ((0x1fffe0001ffc0000U >> (uStack_a8 & 0x3f) & 1) == 0)) {
    param_4 = channel_names;
    puVar1 = &UNK_0059a28b;
    uStack_a8 = *(ulong *)(channel_names + (ulong)param_2 * 0x10);
  }
  else if (param_2 == 0x300) {
    puVar1 = &UNK_005a404b;
  }
  else if (param_2 == 0x200) {
    puVar1 = &UNK_005a8c08;
  }
  else if (param_2 == 0xffffffff) {
    puVar1 = &UNK_0059480b;
  }
  else {
    puVar1 = &UNK_005ab192;
  }
  puStack_d0 = &stack0x00000008;
  puStack_c8 = auStack_b8;
  uStack_d8 = 0x3000000010;
  puStack_a0 = param_4;
  uStack_98 = param_5;
  uStack_90 = param_6;
  av_vbprintf(param_1,puVar1,&uStack_d8);
  return;
}

