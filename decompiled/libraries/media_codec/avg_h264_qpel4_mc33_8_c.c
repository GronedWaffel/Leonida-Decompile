/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc33_8_c(uint *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  put_h264_qpel4_h_lowpass_8(&uStack_58,param_2 + param_3,4,param_3);
  lVar2 = param_2 + param_3 * -2;
  uStack_48 = *(undefined4 *)(param_2 + 1 + param_3 * -2);
  lVar1 = lVar2 + 1 + param_3;
  uStack_44 = *(undefined4 *)(param_3 + 1 + lVar2);
  uStack_40 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_3c = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_38 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_34 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_30 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_2c = *(undefined4 *)(param_3 + lVar1);
  uStack_28 = *(undefined4 *)(lVar1 + param_3 * 2);
  put_h264_qpel4_v_lowpass_8(&uStack_68,&uStack_40,4);
  uVar3 = (uStack_68 | uStack_58) - ((uStack_68 ^ uStack_58) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar3 = (uStack_64 | uStack_54) - ((uStack_64 ^ uStack_54) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) =
       (uVar3 | *(uint *)((long)param_1 + param_3)) -
       ((uVar3 ^ *(uint *)((long)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((long)param_1 + param_3 * 2);
  uVar4 = (uStack_60 | uStack_50) - ((uStack_60 ^ uStack_50) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 2) = (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((long)param_1 + param_3 * 3);
  uVar4 = (uStack_5c | uStack_4c) - ((uStack_5c ^ uStack_4c) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 3) = (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7f7f7f7f);
  return;
}

