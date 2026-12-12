/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_sscanf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  undefined8 uStack_118;
  undefined1 *puStack_110;
  undefined1 *puStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [32];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  code *pcStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_58;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined8 uStack_28;
  undefined8 uStack_18;
  
  if (in_AL != '\0') {
    uStack_88 = param_1;
    uStack_78 = param_2;
    uStack_68 = param_3;
    uStack_58 = param_4;
    uStack_48 = param_5;
    uStack_38 = param_6;
    uStack_28 = param_7;
    uStack_18 = param_8;
  }
  puStack_108 = auStack_b8;
  puStack_110 = &stack0x00000008;
  uStack_100 = 0;
  uStack_d0 = 0;
  auStack_f0 = ZEXT1232(ZEXT812(0));
  uStack_118 = 0x3000000010;
  pcStack_c0 = ffstring_read;
  uStack_f8 = param_9;
  uStack_c8 = param_9;
  uStack_a8 = param_11;
  uStack_a0 = param_12;
  uStack_98 = param_13;
  uStack_90 = param_14;
  ff_vfscanf(&uStack_100,param_10,&uStack_118);
  return;
}

