/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc00_16_c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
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
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 6);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 * 7);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 7);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  uVar3 = (param_2 + param_3)[1];
  param_1[param_3] = param_2[param_3];
  (param_1 + param_3)[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 * 9);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_1 + param_3 * 9);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  *(undefined8 *)((long)param_1 + param_3 * 10) = *(undefined8 *)((long)param_2 + param_3 * 10);
  *(undefined8 *)((long)param_1 + param_3 * 10 + 8) =
       *(undefined8 *)((long)param_2 + param_3 * 10 + 8);
  *(undefined8 *)((long)param_1 + param_3 * 0xb) = *(undefined8 *)((long)param_2 + param_3 * 0xb);
  *(undefined8 *)((long)param_1 + param_3 * 0xb + 8) =
       *(undefined8 *)((long)param_2 + param_3 * 0xb + 8);
  *(undefined8 *)((long)param_1 + param_3 * 0xc) = *(undefined8 *)((long)param_2 + param_3 * 0xc);
  *(undefined8 *)((long)param_1 + param_3 * 0xc + 8) =
       *(undefined8 *)((long)param_2 + param_3 * 0xc + 8);
  *(undefined8 *)((long)param_1 + param_3 * 0xd) = *(undefined8 *)((long)param_2 + param_3 * 0xd);
  *(undefined8 *)((long)param_1 + param_3 * 0xd + 8) =
       *(undefined8 *)((long)param_2 + param_3 * 0xd + 8);
  *(undefined8 *)((long)param_1 + param_3 * 0xe) = *(undefined8 *)((long)param_2 + param_3 * 0xe);
  *(undefined8 *)((long)param_1 + param_3 * 0xe + 8) =
       *(undefined8 *)((long)param_2 + param_3 * 0xe + 8);
  *(undefined8 *)((long)param_1 + param_3 * 0xf) = *(undefined8 *)((long)param_2 + param_3 * 0xf);
  *(undefined8 *)((long)param_1 + param_3 * 0xf + 8) =
       *(undefined8 *)((long)param_2 + param_3 * 0xf + 8);
  uVar3 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + 0x10);
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_1 + param_3 + 0x10);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + param_3 + 0x10);
  uVar3 = puVar1[1];
  lVar5 = param_3 + param_3 + 0x10;
  puVar2 = (undefined8 *)((long)param_1 + param_3 + param_3 + 0x10);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  lVar4 = param_3 + param_3 + 0x10;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + lVar5);
  uVar3 = puVar1[1];
  lVar5 = param_3 + lVar5;
  puVar2 = (undefined8 *)((long)param_1 + param_3 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  lVar4 = param_3 + lVar4;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + lVar5);
  uVar3 = puVar1[1];
  lVar5 = param_3 + lVar5;
  puVar2 = (undefined8 *)((long)param_1 + param_3 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  lVar4 = param_3 + lVar4;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + lVar5);
  uVar3 = puVar1[1];
  lVar5 = param_3 + lVar5;
  puVar2 = (undefined8 *)((long)param_1 + param_3 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  lVar4 = param_3 + lVar4;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + lVar5);
  uVar3 = puVar1[1];
  lVar5 = param_3 + lVar5;
  puVar2 = (undefined8 *)((long)param_1 + param_3 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  lVar4 = param_3 + lVar4;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + lVar5);
  uVar3 = puVar1[1];
  lVar5 = param_3 + lVar5;
  puVar2 = (undefined8 *)((long)param_1 + param_3 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  lVar4 = param_3 + lVar4;
  puVar1 = (undefined8 *)((long)param_2 + param_3 + lVar5);
  uVar3 = puVar1[1];
  lVar5 = param_3 + lVar5;
  lVar6 = param_3 + lVar5;
  puVar2 = (undefined8 *)((long)param_1 + param_3 + lVar4);
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  lVar4 = param_3 + lVar4;
  lVar7 = param_3 + lVar4;
  *(undefined8 *)((long)param_1 + param_3 + lVar4) =
       *(undefined8 *)((long)param_2 + param_3 + lVar5);
  *(undefined8 *)((long)param_1 + param_3 + 8 + lVar4) =
       *(undefined8 *)((long)param_2 + param_3 + 8 + lVar5);
  lVar4 = param_3 + lVar6;
  lVar5 = param_3 + lVar7;
  *(undefined8 *)((long)param_1 + param_3 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + lVar6);
  *(undefined8 *)((long)param_1 + param_3 + 8 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + 8 + lVar6);
  lVar6 = param_3 + lVar4;
  lVar7 = param_3 + lVar5;
  *(undefined8 *)((long)param_1 + param_3 + lVar5) =
       *(undefined8 *)((long)param_2 + param_3 + lVar4);
  *(undefined8 *)((long)param_1 + param_3 + 8 + lVar5) =
       *(undefined8 *)((long)param_2 + param_3 + 8 + lVar4);
  lVar4 = param_3 + lVar6;
  lVar5 = param_3 + lVar7;
  *(undefined8 *)((long)param_1 + param_3 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + lVar6);
  *(undefined8 *)((long)param_1 + param_3 + 8 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + 8 + lVar6);
  lVar6 = param_3 + lVar4;
  lVar7 = param_3 + lVar5;
  *(undefined8 *)((long)param_1 + param_3 + lVar5) =
       *(undefined8 *)((long)param_2 + param_3 + lVar4);
  *(undefined8 *)((long)param_1 + param_3 + 8 + lVar5) =
       *(undefined8 *)((long)param_2 + param_3 + 8 + lVar4);
  *(undefined8 *)((long)param_1 + param_3 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + lVar6);
  *(undefined8 *)((long)param_1 + param_3 + 8 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + 8 + lVar6);
  *(undefined8 *)((long)param_1 + param_3 + param_3 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + param_3 + lVar6);
  *(undefined8 *)((long)param_1 + param_3 + 8 + param_3 + lVar7) =
       *(undefined8 *)((long)param_2 + param_3 + 8 + param_3 + lVar6);
  return;
}

