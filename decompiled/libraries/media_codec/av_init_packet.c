/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_init_packet(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  param_1[1] = 0x8000000000000000;
  param_1[2] = 0x8000000000000000;
  param_1[9] = 0xffffffffffffffff;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *param_1 = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 (*) [16])(param_1 + 10) = auVar1;
  param_1[0xc] = 0x100000000;
  return;
}

