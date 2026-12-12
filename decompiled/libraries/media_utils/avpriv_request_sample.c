/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avpriv_request_sample
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14)

{
  long lVar1;
  char in_AL;
  int iVar2;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_c8;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_58;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined8 uStack_28;
  undefined8 uStack_18;
  
  if (in_AL != '\0') {
    uStack_88 = param_1;
    uStack_78 = param_2;
    uStack_68 = param_3;
    uStack_58 = param_4;
    uStack_48 = param_5;
    uStack_38 = param_6;
    uStack_28 = param_7;
    uStack_18 = param_8;
  }
  puStack_c8 = auStack_b8;
  puStack_d0 = &stack0x00000008;
  uStack_d8 = 0x3000000010;
  if (param_9 == (long *)0x0) {
    iVar2 = 0x18;
  }
  else {
    lVar1 = *param_9;
    iVar2 = 0x18;
    if (((lVar1 != 0) && (0x320f01 < *(int *)(lVar1 + 0x18))) && ((long)*(int *)(lVar1 + 0x1c) != 0)
       ) {
      iVar2 = *(int *)((long)param_9 + (long)*(int *)(lVar1 + 0x1c)) + 0x18;
    }
  }
  uStack_a8 = param_11;
  uStack_a0 = param_12;
  uStack_98 = param_13;
  uStack_90 = param_14;
  if (av_log_callback != (code *)0x0) {
    (*av_log_callback)(param_9,iVar2,param_10,&uStack_d8);
  }
  av_log(param_9,0x18,&UNK_0058ca0c);
  av_log(param_9,0x18,&UNK_0059e58b);
  return;
}

