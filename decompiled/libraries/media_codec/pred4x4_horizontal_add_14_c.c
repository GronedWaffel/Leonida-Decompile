/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_add_14_c(short *param_1,undefined1 (*param_2) [32],ulong param_3)

{
  short sVar1;
  
  param_3 = param_3 & 0xfffffffffffffffe;
  sVar1 = param_1[-1] + *(short *)*param_2;
  *param_1 = sVar1;
  sVar1 = sVar1 + *(short *)(*param_2 + 4);
  param_1[1] = sVar1;
  sVar1 = sVar1 + *(short *)(*param_2 + 8);
  param_1[2] = sVar1;
  param_1[3] = sVar1 + *(short *)(*param_2 + 0xc);
  sVar1 = *(short *)((long)param_1 + (param_3 - 2)) + *(short *)(*param_2 + 0x10);
  *(short *)((long)param_1 + param_3) = sVar1;
  sVar1 = sVar1 + *(short *)(*param_2 + 0x14);
  *(short *)((long)param_1 + param_3 + 2) = sVar1;
  sVar1 = sVar1 + *(short *)(*param_2 + 0x18);
  *(short *)((long)param_1 + param_3 + 4) = sVar1;
  *(short *)((long)param_1 + param_3 + 6) = sVar1 + *(short *)(*param_2 + 0x1c);
  sVar1 = param_1[param_3 - 1] + *(short *)param_2[1];
  param_1[param_3] = sVar1;
  sVar1 = sVar1 + *(short *)(param_2[1] + 4);
  param_1[param_3 + 1] = sVar1;
  sVar1 = sVar1 + *(short *)(param_2[1] + 8);
  param_1[param_3 + 2] = sVar1;
  param_1[param_3 + 3] = sVar1 + *(short *)(param_2[1] + 0xc);
  sVar1 = *(short *)((long)param_1 + param_3 * 3 + -2) + *(short *)(param_2[1] + 0x10);
  *(short *)((long)param_1 + param_3 * 3) = sVar1;
  sVar1 = sVar1 + *(short *)(param_2[1] + 0x14);
  *(short *)((long)param_1 + param_3 * 3 + 2) = sVar1;
  sVar1 = sVar1 + *(short *)(param_2[1] + 0x18);
  *(short *)((long)param_1 + param_3 * 3 + 4) = sVar1;
  *(short *)((long)param_1 + param_3 * 3 + 6) = sVar1 + *(short *)(param_2[1] + 0x1c);
  param_2[1] = ZEXT1232(ZEXT812(0));
  *param_2 = ZEXT1232(ZEXT812(0));
  return;
}

