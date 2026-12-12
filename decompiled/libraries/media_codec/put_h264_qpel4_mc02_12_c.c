/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc02_12_c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_38 = *(undefined8 *)(param_3 + (param_2 - param_3));
  lVar1 = (param_2 - param_3) + param_3;
  uStack_30 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_28 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_20 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_18 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_10 = *(undefined8 *)(param_3 + lVar1);
  uStack_8 = *(undefined8 *)(lVar1 + param_3 * 2);
  put_h264_qpel4_v_lowpass_12(param_1,&uStack_38);
  return;
}

