/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel8_mc02_10_c
               (undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  puVar1 = (undefined8 *)(param_2 + param_3 * -2);
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 3);
  uStack_a8 = *puVar2;
  uStack_a0 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 2);
  uStack_b8 = *puVar2;
  uStack_b0 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 5);
  uStack_88 = *puVar2;
  uStack_80 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 4);
  uStack_98 = *puVar2;
  uStack_90 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 7);
  uStack_68 = *puVar2;
  uStack_60 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 6);
  uStack_78 = *puVar2;
  uStack_70 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 9);
  uStack_48 = *puVar2;
  uStack_40 = puVar2[1];
  uStack_58 = puVar1[param_3];
  uStack_50 = (puVar1 + param_3)[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 10);
  uStack_38 = *puVar2;
  uStack_30 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 0xb);
  uStack_28 = *puVar2;
  uStack_20 = puVar2[1];
  puVar2 = (undefined8 *)((long)puVar1 + param_3 * 0xc);
  uStack_18 = *puVar2;
  uStack_10 = puVar2[1];
  put_h264_qpel8_v_lowpass_10
            (param_1,&uStack_b8,param_3,0x10,param_5,param_6,*puVar1,puVar1[1],
             *(undefined8 *)((long)puVar1 + param_3),((undefined8 *)((long)puVar1 + param_3))[1]);
  return;
}

