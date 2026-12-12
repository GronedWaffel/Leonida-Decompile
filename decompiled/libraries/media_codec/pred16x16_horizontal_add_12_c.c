/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_horizontal_add_12_c
               (long param_1,long param_2,undefined1 (*param_3) [32],long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  
  param_4 = param_4 >> 1;
  lVar2 = 0;
  do {
    lVar3 = (long)*(int *)(param_2 + lVar2 * 4);
    lVar2 = lVar2 + 1;
    lVar1 = param_1 + lVar3;
    sVar4 = *(short *)(param_1 + -2 + lVar3) + *(short *)*param_3;
    *(short *)(param_1 + lVar3) = sVar4;
    sVar4 = sVar4 + *(short *)(*param_3 + 4);
    *(short *)(param_1 + 2 + lVar3) = sVar4;
    sVar4 = sVar4 + *(short *)(*param_3 + 8);
    *(short *)(param_1 + 4 + lVar3) = sVar4;
    *(short *)(param_1 + 6 + lVar3) = sVar4 + *(short *)(*param_3 + 0xc);
    lVar3 = lVar1 + param_4 * 2;
    sVar4 = *(short *)(lVar1 + -2 + param_4 * 2) + *(short *)(*param_3 + 0x10);
    *(short *)(lVar1 + param_4 * 2) = sVar4;
    sVar4 = sVar4 + *(short *)(*param_3 + 0x14);
    *(short *)(lVar1 + 2 + param_4 * 2) = sVar4;
    sVar4 = sVar4 + *(short *)(*param_3 + 0x18);
    *(short *)(lVar1 + 4 + param_4 * 2) = sVar4;
    *(short *)(lVar1 + 6 + param_4 * 2) = sVar4 + *(short *)(*param_3 + 0x1c);
    lVar1 = lVar3 + param_4 * 2;
    sVar4 = *(short *)(lVar3 + -2 + param_4 * 2) + *(short *)param_3[1];
    *(short *)(lVar3 + param_4 * 2) = sVar4;
    sVar4 = sVar4 + *(short *)(param_3[1] + 4);
    *(short *)(lVar3 + 2 + param_4 * 2) = sVar4;
    sVar4 = sVar4 + *(short *)(param_3[1] + 8);
    *(short *)(lVar3 + 4 + param_4 * 2) = sVar4;
    *(short *)(lVar3 + 6 + param_4 * 2) = sVar4 + *(short *)(param_3[1] + 0xc);
    sVar4 = *(short *)(lVar1 + -2 + param_4 * 2) + *(short *)(param_3[1] + 0x10);
    *(short *)(lVar1 + param_4 * 2) = sVar4;
    sVar4 = sVar4 + *(short *)(param_3[1] + 0x14);
    *(short *)(lVar1 + 2 + param_4 * 2) = sVar4;
    sVar4 = sVar4 + *(short *)(param_3[1] + 0x18);
    *(short *)(lVar1 + 4 + param_4 * 2) = sVar4;
    *(short *)(lVar1 + 6 + param_4 * 2) = sVar4 + *(short *)(param_3[1] + 0x1c);
    param_3[1] = ZEXT1232(ZEXT812(0));
    *param_3 = ZEXT1232(ZEXT812(0));
    param_3 = param_3 + 2;
  } while (lVar2 != 0x10);
  return;
}

