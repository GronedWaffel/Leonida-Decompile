/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc00_8_c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *param_1 = *param_2;
  *(undefined8 *)((long)param_1 + param_3) = *(undefined8 *)((long)param_2 + param_3);
  *(undefined8 *)((long)param_1 + param_3 * 2) = *(undefined8 *)((long)param_2 + param_3 * 2);
  *(undefined8 *)((long)param_1 + param_3 * 3) = *(undefined8 *)((long)param_2 + param_3 * 3);
  *(undefined8 *)((long)param_1 + param_3 * 4) = *(undefined8 *)((long)param_2 + param_3 * 4);
  *(undefined8 *)((long)param_1 + param_3 * 5) = *(undefined8 *)((long)param_2 + param_3 * 5);
  *(undefined8 *)((long)param_1 + param_3 * 6) = *(undefined8 *)((long)param_2 + param_3 * 6);
  *(undefined8 *)((long)param_1 + param_3 * 7) = *(undefined8 *)((long)param_2 + param_3 * 7);
  param_1[param_3] = param_2[param_3];
  *(undefined8 *)((long)param_1 + param_3 * 9) = *(undefined8 *)((long)param_2 + param_3 * 9);
  *(undefined4 *)((long)param_1 + param_3 * 10) = *(undefined4 *)((long)param_2 + param_3 * 10);
  *(undefined4 *)((long)param_1 + param_3 * 10 + 4) =
       *(undefined4 *)((long)param_2 + param_3 * 10 + 4);
  *(undefined4 *)((long)param_1 + param_3 * 0xb) = *(undefined4 *)((long)param_2 + param_3 * 0xb);
  *(undefined4 *)((long)param_1 + param_3 * 0xb + 4) =
       *(undefined4 *)((long)param_2 + param_3 * 0xb + 4);
  *(undefined4 *)((long)param_1 + param_3 * 0xc) = *(undefined4 *)((long)param_2 + param_3 * 0xc);
  *(undefined4 *)((long)param_1 + param_3 * 0xc + 4) =
       *(undefined4 *)((long)param_2 + param_3 * 0xc + 4);
  *(undefined4 *)((long)param_1 + param_3 * 0xd) = *(undefined4 *)((long)param_2 + param_3 * 0xd);
  *(undefined4 *)((long)param_1 + param_3 * 0xd + 4) =
       *(undefined4 *)((long)param_2 + param_3 * 0xd + 4);
  *(undefined4 *)((long)param_1 + param_3 * 0xe) = *(undefined4 *)((long)param_2 + param_3 * 0xe);
  *(undefined4 *)((long)param_1 + param_3 * 0xe + 4) =
       *(undefined4 *)((long)param_2 + param_3 * 0xe + 4);
  *(undefined4 *)((long)param_1 + param_3 * 0xf) = *(undefined4 *)((long)param_2 + param_3 * 0xf);
  *(undefined4 *)((long)param_1 + param_3 * 0xf + 4) =
       *(undefined4 *)((long)param_2 + param_3 * 0xf + 4);
  param_1[1] = param_2[1];
  *(undefined8 *)((long)param_1 + param_3 + 8) = *(undefined8 *)((long)param_2 + param_3 + 8);
  lVar2 = param_3 + param_3 + 8;
  *(undefined8 *)((long)param_1 + param_3 + param_3 + 8) =
       *(undefined8 *)((long)param_2 + param_3 + param_3 + 8);
  lVar1 = param_3 + param_3 + 8;
  lVar3 = param_3 + lVar2;
  *(undefined8 *)((long)param_1 + param_3 + lVar1) =
       *(undefined8 *)((long)param_2 + param_3 + lVar2);
  lVar1 = param_3 + lVar1;
  lVar2 = param_3 + lVar3;
  *(undefined8 *)((long)param_1 + param_3 + lVar1) =
       *(undefined8 *)((long)param_2 + param_3 + lVar3);
  lVar1 = param_3 + lVar1;
  lVar3 = param_3 + lVar2;
  *(undefined8 *)((long)param_1 + param_3 + lVar1) =
       *(undefined8 *)((long)param_2 + param_3 + lVar2);
  lVar1 = param_3 + lVar1;
  lVar2 = param_3 + lVar3;
  *(undefined8 *)((long)param_1 + param_3 + lVar1) =
       *(undefined8 *)((long)param_2 + param_3 + lVar3);
  lVar1 = param_3 + lVar1;
  lVar3 = param_3 + lVar2;
  *(undefined8 *)((long)param_1 + param_3 + lVar1) =
       *(undefined8 *)((long)param_2 + param_3 + lVar2);
  lVar1 = param_3 + lVar1;
  lVar2 = param_3 + lVar3;
  *(undefined8 *)((long)param_1 + param_3 + lVar1) =
       *(undefined8 *)((long)param_2 + param_3 + lVar3);
  lVar1 = param_3 + lVar1;
  lVar3 = param_3 + lVar2;
  lVar4 = param_3 + lVar1;
  *(undefined4 *)((long)param_1 + param_3 + lVar1) =
       *(undefined4 *)((long)param_2 + param_3 + lVar2);
  *(undefined4 *)((long)param_1 + param_3 + 4 + lVar1) =
       *(undefined4 *)((long)param_2 + param_3 + 4 + lVar2);
  lVar1 = param_3 + lVar3;
  lVar2 = param_3 + lVar4;
  *(undefined4 *)((long)param_1 + param_3 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + lVar3);
  *(undefined4 *)((long)param_1 + param_3 + 4 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + 4 + lVar3);
  lVar3 = param_3 + lVar1;
  lVar4 = param_3 + lVar2;
  *(undefined4 *)((long)param_1 + param_3 + lVar2) =
       *(undefined4 *)((long)param_2 + param_3 + lVar1);
  *(undefined4 *)((long)param_1 + param_3 + 4 + lVar2) =
       *(undefined4 *)((long)param_2 + param_3 + 4 + lVar1);
  lVar1 = param_3 + lVar3;
  lVar2 = param_3 + lVar4;
  *(undefined4 *)((long)param_1 + param_3 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + lVar3);
  *(undefined4 *)((long)param_1 + param_3 + 4 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + 4 + lVar3);
  lVar3 = param_3 + lVar1;
  lVar4 = param_3 + lVar2;
  *(undefined4 *)((long)param_1 + param_3 + lVar2) =
       *(undefined4 *)((long)param_2 + param_3 + lVar1);
  *(undefined4 *)((long)param_1 + param_3 + 4 + lVar2) =
       *(undefined4 *)((long)param_2 + param_3 + 4 + lVar1);
  *(undefined4 *)((long)param_1 + param_3 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + lVar3);
  *(undefined4 *)((long)param_1 + param_3 + 4 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + 4 + lVar3);
  *(undefined4 *)((long)param_1 + param_3 + param_3 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + param_3 + lVar3);
  *(undefined4 *)((long)param_1 + param_3 + 4 + param_3 + lVar4) =
       *(undefined4 *)((long)param_2 + param_3 + 4 + param_3 + lVar3);
  return;
}

