/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_vertical_8_c(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = (long)(int)param_2;
  lVar6 = (ulong)param_2 << 0x20;
  puVar1 = (undefined8 *)((long)param_1 + lVar5 * 7);
  uVar3 = *(undefined8 *)((long)param_1 - lVar5);
  uVar4 = ((undefined8 *)((long)param_1 - lVar5))[1];
  *param_1 = uVar3;
  param_1[1] = uVar4;
  *(undefined8 *)((long)param_1 + lVar5) = uVar3;
  ((undefined8 *)((long)param_1 + lVar5))[1] = uVar4;
  puVar2 = (undefined8 *)((long)param_1 + (lVar6 >> 0x1f));
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2 = (undefined8 *)((long)param_1 + lVar5 * 3);
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2 = (undefined8 *)((long)param_1 + (lVar6 >> 0x1e));
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2 = (undefined8 *)((long)param_1 + lVar5 * 5);
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2 = (undefined8 *)((long)param_1 + lVar5 * 6);
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)((long)param_1 + (lVar6 >> 0x1d));
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)((long)param_1 + lVar5 * 9);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)((long)param_1 + lVar5 * 10);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)((long)param_1 + lVar5 * 0xb);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)((long)param_1 + lVar5 * 0xc);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)((long)param_1 + lVar5 * 0xd);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1 = (undefined8 *)((long)param_1 + lVar5 * 0xe);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  param_1 = (undefined8 *)((long)param_1 + lVar5 * 0xf);
  *param_1 = uVar3;
  param_1[1] = uVar4;
  return;
}

