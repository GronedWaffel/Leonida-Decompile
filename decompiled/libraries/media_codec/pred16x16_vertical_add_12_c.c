/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_vertical_add_12_c(long param_1,long param_2,undefined1 (*param_3) [32],ulong param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  short sVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = param_4 & 0xfffffffffffffffe;
  lVar6 = 0;
  lVar3 = (long)param_4 >> 1;
  lVar2 = uVar4 * 3;
  do {
    lVar7 = (long)*(int *)(param_2 + lVar6 * 4);
    lVar6 = lVar6 + 1;
    lVar1 = param_1 + lVar7;
    sVar5 = *(short *)(lVar1 + lVar3 * -2) + *(short *)*param_3;
    *(short *)(param_1 + lVar7) = sVar5;
    lVar7 = lVar1 + lVar3 * -2;
    sVar5 = sVar5 + *(short *)(*param_3 + 0x10);
    *(short *)(lVar7 + uVar4 * 2) = sVar5;
    sVar5 = sVar5 + *(short *)param_3[1];
    *(short *)(lVar2 + lVar7) = sVar5;
    *(short *)(lVar7 + lVar3 * 8) = sVar5 + *(short *)(param_3[1] + 0x10);
    sVar5 = *(short *)(lVar1 + 2 + lVar3 * -2) + *(short *)(*param_3 + 4);
    *(short *)(lVar7 + 2 + lVar3 * 2) = sVar5;
    sVar5 = sVar5 + *(short *)(*param_3 + 0x14);
    *(short *)(lVar7 + 2 + uVar4 * 2) = sVar5;
    sVar5 = sVar5 + *(short *)(param_3[1] + 4);
    *(short *)(lVar2 + 2 + lVar7) = sVar5;
    *(short *)(lVar7 + 2 + lVar3 * 8) = sVar5 + *(short *)(param_3[1] + 0x14);
    sVar5 = *(short *)(lVar1 + 4 + lVar3 * -2) + *(short *)(*param_3 + 8);
    *(short *)(lVar7 + 4 + lVar3 * 2) = sVar5;
    sVar5 = sVar5 + *(short *)(*param_3 + 0x18);
    *(short *)(lVar7 + 4 + uVar4 * 2) = sVar5;
    sVar5 = sVar5 + *(short *)(param_3[1] + 8);
    *(short *)(lVar2 + 4 + lVar7) = sVar5;
    *(short *)(lVar7 + 4 + lVar3 * 8) = sVar5 + *(short *)(param_3[1] + 0x18);
    sVar5 = *(short *)(lVar1 + 6 + lVar3 * -2) + *(short *)(*param_3 + 0xc);
    *(short *)(lVar7 + 6 + lVar3 * 2) = sVar5;
    sVar5 = sVar5 + *(short *)(*param_3 + 0x1c);
    *(short *)(lVar7 + 6 + uVar4 * 2) = sVar5;
    sVar5 = sVar5 + *(short *)(param_3[1] + 0xc);
    *(short *)(lVar2 + 6 + lVar7) = sVar5;
    *(short *)(lVar7 + 6 + lVar3 * 8) = sVar5 + *(short *)(param_3[1] + 0x1c);
    param_3[1] = ZEXT1232(ZEXT812(0));
    *param_3 = ZEXT1232(ZEXT812(0));
    param_3 = param_3 + 2;
  } while (lVar6 != 0x10);
  return;
}

