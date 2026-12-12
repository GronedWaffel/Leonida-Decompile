/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc02_8_c
               (long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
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
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar2 = (undefined8 *)(param_2 + param_3 * -2);
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 3);
  uStack_148 = *puVar1;
  uStack_140 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 2);
  uStack_158 = *puVar1;
  uStack_150 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 5);
  uStack_128 = *puVar1;
  uStack_120 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 4);
  uStack_138 = *puVar1;
  uStack_130 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 7);
  uStack_108 = *puVar1;
  uStack_100 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 6);
  uStack_118 = *puVar1;
  uStack_110 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 9);
  uStack_e8 = *puVar1;
  uStack_e0 = puVar1[1];
  uStack_f8 = puVar2[param_3];
  uStack_f0 = (puVar2 + param_3)[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 0xb);
  uStack_c8 = *puVar1;
  uStack_c0 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 10);
  uStack_d8 = *puVar1;
  uStack_d0 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 0xd);
  uStack_a8 = *puVar1;
  uStack_a0 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 0xc);
  uStack_b8 = *puVar1;
  uStack_b0 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 0xf);
  uStack_88 = *puVar1;
  uStack_80 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 0xe);
  uStack_98 = *puVar1;
  uStack_90 = puVar1[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 0x11);
  uStack_68 = *puVar1;
  uStack_60 = puVar1[1];
  uStack_78 = puVar2[param_3 * 2];
  uStack_70 = (puVar2 + param_3 * 2)[1];
  puVar1 = (undefined8 *)((long)puVar2 + param_3 * 0x12);
  uStack_58 = *puVar1;
  uStack_50 = puVar1[1];
  uStack_48 = *(undefined4 *)((long)puVar2 + param_3 * 0x13);
  uStack_44 = *(undefined4 *)((long)puVar2 + param_3 * 0x13 + 4);
  uStack_40 = *(undefined4 *)((long)puVar2 + param_3 * 0x13 + 8);
  uStack_3c = *(undefined4 *)((long)puVar2 + param_3 * 0x13 + 0xc);
  uStack_38 = *(undefined4 *)((long)puVar2 + param_3 * 0x14);
  uStack_34 = *(undefined4 *)((long)puVar2 + param_3 * 0x14 + 4);
  uStack_30 = *(undefined4 *)((long)puVar2 + param_3 * 0x14 + 8);
  uStack_2c = *(undefined4 *)((long)puVar2 + param_3 * 0x14 + 0xc);
  put_h264_qpel8_v_lowpass_8
            (param_1,&uStack_158,param_3,0x10,param_5,param_6,*puVar2,puVar2[1],
             *(undefined8 *)((long)puVar2 + param_3),((undefined8 *)((long)puVar2 + param_3))[1]);
  put_h264_qpel8_v_lowpass_8(param_1 + 8,&uStack_150,param_3,0x10);
  put_h264_qpel8_v_lowpass_8(param_1 + param_3 * 8,&uStack_d8,param_3,0x10);
  put_h264_qpel8_v_lowpass_8(param_1 + 8 + param_3 * 8,&uStack_d0,param_3,0x10);
  return;
}

