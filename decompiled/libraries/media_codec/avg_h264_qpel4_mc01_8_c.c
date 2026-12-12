/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc01_8_c(uint *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  puVar3 = (undefined4 *)(param_2 + param_3 * -2);
  uStack_58 = *puVar3;
  uStack_54 = *(undefined4 *)((long)puVar3 + param_3);
  uVar4 = *(uint *)((long)puVar3 + param_3 * 2);
  uVar5 = *(uint *)((long)puVar3 + param_3 * 3);
  uVar1 = puVar3[param_3];
  uVar2 = *(uint *)((long)puVar3 + param_3 * 5);
  uStack_40 = *(undefined4 *)((long)puVar3 + param_3 * 6);
  uStack_3c = *(undefined4 *)((long)puVar3 + param_3 * 7);
  uStack_38 = puVar3[param_3 * 2];
  uStack_50 = uVar4;
  uStack_4c = uVar5;
  uStack_48 = uVar1;
  uStack_44 = uVar2;
  put_h264_qpel4_v_lowpass_8(&uStack_68,&uStack_50,4);
  uVar4 = (uStack_68 | uVar4) - ((uStack_68 ^ uVar4) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar4 | *param_1) - ((uVar4 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar4 = (uStack_64 | uVar5) - ((uStack_64 ^ uVar5) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) =
       (uVar4 | *(uint *)((long)param_1 + param_3)) -
       ((uVar4 ^ *(uint *)((long)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((long)param_1 + param_3 * 2);
  uVar5 = (uStack_60 | uVar1) - ((uStack_60 ^ uVar1) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 2) = (uVar5 | uVar4) - ((uVar5 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((long)param_1 + param_3 * 3);
  uVar5 = (uStack_5c | uVar2) - ((uStack_5c ^ uVar2) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 3) = (uVar5 | uVar4) - ((uVar5 ^ uVar4) >> 1 & 0x7f7f7f7f);
  return;
}

