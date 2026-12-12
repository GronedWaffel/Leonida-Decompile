/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc01_8_c(int *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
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
  
  puVar5 = (undefined4 *)(param_2 + param_3 * -2);
  uStack_58 = *puVar5;
  uStack_54 = *(undefined4 *)((long)puVar5 + param_3);
  uVar1 = *(uint *)((long)puVar5 + param_3 * 2);
  uVar2 = *(uint *)((long)puVar5 + param_3 * 3);
  uVar3 = puVar5[param_3];
  uVar4 = *(uint *)((long)puVar5 + param_3 * 5);
  uStack_40 = *(undefined4 *)((long)puVar5 + param_3 * 6);
  uStack_3c = *(undefined4 *)((long)puVar5 + param_3 * 7);
  uStack_38 = puVar5[param_3 * 2];
  uStack_50 = uVar1;
  uStack_4c = uVar2;
  uStack_48 = uVar3;
  uStack_44 = uVar4;
  put_h264_qpel4_v_lowpass_8(&uStack_68,&uStack_50,4);
  *param_1 = (uStack_68 | uVar1) - ((uStack_68 ^ uVar1) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) = (uStack_64 | uVar2) - ((uStack_64 ^ uVar2) >> 1 & 0x7f7f7f7f)
  ;
  *(uint *)((long)param_1 + param_3 * 2) =
       (uStack_60 | uVar3) - ((uStack_60 ^ uVar3) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 3) =
       (uStack_5c | uVar4) - ((uStack_5c ^ uVar4) >> 1 & 0x7f7f7f7f);
  return;
}

