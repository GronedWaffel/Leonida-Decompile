/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel8_mc00_16_c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  uVar3 = ((undefined8 *)((long)param_2 + param_3))[1];
  *(undefined8 *)((long)param_1 + param_3) = *(undefined8 *)((long)param_2 + param_3);
  ((undefined8 *)((long)param_1 + param_3))[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 * 2);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 2);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 * 3);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 3);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 * 4);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 * 5);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 5);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 * 6);
  uVar3 = puVar1[1];
  param_2 = (undefined8 *)((long)param_2 + param_3 * 7);
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 6);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  param_1 = (undefined8 *)((long)param_1 + param_3 * 7);
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  return;
}

