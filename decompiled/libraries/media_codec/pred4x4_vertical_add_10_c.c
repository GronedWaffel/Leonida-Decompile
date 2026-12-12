/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_add_10_c(short *param_1,undefined1 (*param_2) [32],ulong param_3)

{
  long lVar1;
  short *psVar2;
  ulong uVar3;
  ulong uVar4;
  short sVar5;
  
  uVar4 = param_3 & 0xfffffffffffffffe;
  uVar3 = param_3 * 2 & 0xfffffffffffffffc;
  param_3 = param_3 >> 1;
  psVar2 = (short *)((long)param_1 - uVar4);
  lVar1 = uVar4 * 3;
  sVar5 = *psVar2 + *(short *)*param_2;
  *param_1 = sVar5;
  sVar5 = sVar5 + *(short *)(*param_2 + 0x10);
  *(short *)((long)psVar2 + uVar3) = sVar5;
  sVar5 = sVar5 + *(short *)param_2[1];
  *(short *)((long)psVar2 + lVar1) = sVar5;
  psVar2[param_3 * 4] = sVar5 + *(short *)(param_2[1] + 0x10);
  sVar5 = psVar2[1] + *(short *)(*param_2 + 4);
  *(short *)((long)psVar2 + uVar4 + 2) = sVar5;
  sVar5 = sVar5 + *(short *)(*param_2 + 0x14);
  *(short *)((long)psVar2 + uVar3 + 2) = sVar5;
  sVar5 = sVar5 + *(short *)(param_2[1] + 4);
  *(short *)((long)psVar2 + lVar1 + 2) = sVar5;
  psVar2[param_3 * 4 + 1] = sVar5 + *(short *)(param_2[1] + 0x14);
  sVar5 = psVar2[2] + *(short *)(*param_2 + 8);
  *(short *)((long)psVar2 + uVar4 + 4) = sVar5;
  sVar5 = sVar5 + *(short *)(*param_2 + 0x18);
  *(short *)((long)psVar2 + uVar3 + 4) = sVar5;
  sVar5 = sVar5 + *(short *)(param_2[1] + 8);
  *(short *)((long)psVar2 + lVar1 + 4) = sVar5;
  psVar2[param_3 * 4 + 2] = sVar5 + *(short *)(param_2[1] + 0x18);
  sVar5 = psVar2[3] + *(short *)(*param_2 + 0xc);
  *(short *)((long)psVar2 + uVar4 + 6) = sVar5;
  sVar5 = sVar5 + *(short *)(*param_2 + 0x1c);
  *(short *)((long)psVar2 + uVar3 + 6) = sVar5;
  sVar5 = sVar5 + *(short *)(param_2[1] + 0xc);
  *(short *)((long)psVar2 + lVar1 + 6) = sVar5;
  psVar2[param_3 * 4 + 3] = sVar5 + *(short *)(param_2[1] + 0x1c);
  param_2[1] = ZEXT1232(ZEXT812(0));
  *param_2 = ZEXT1232(ZEXT812(0));
  return;
}

