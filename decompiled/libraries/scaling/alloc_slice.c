/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
alloc_slice(long param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
           undefined4 param_6,int param_7)

{
  long lVar1;
  
  *(undefined4 *)(param_1 + 4) = param_5;
  *(undefined4 *)(param_1 + 8) = param_6;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0xc) = param_7;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_7 == 0) {
    lVar1 = av_calloc((long)param_3,8);
    *(long *)(param_1 + 0x28) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(int *)(param_1 + 0x18) = param_3;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    lVar1 = av_calloc((long)param_4,8);
    *(long *)(param_1 + 0x48) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(int *)(param_1 + 0x38) = param_4;
    *(undefined8 *)(param_1 + 0x3c) = 0;
    lVar1 = av_calloc((long)param_4,8);
    *(long *)(param_1 + 0x68) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(int *)(param_1 + 0x58) = param_4;
    *(undefined8 *)(param_1 + 0x5c) = 0;
    lVar1 = av_calloc((long)param_3,8);
    *(long *)(param_1 + 0x88) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(undefined8 *)(param_1 + 0x90) = 0;
  }
  else {
    lVar1 = av_calloc((long)(param_3 * 3),8);
    *(long *)(param_1 + 0x28) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_1 + 0x30) = lVar1 + (long)(param_3 * 2) * 8;
    *(int *)(param_1 + 0x18) = param_3;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    lVar1 = av_calloc((long)(param_4 * 3),8);
    *(long *)(param_1 + 0x48) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_1 + 0x50) = lVar1 + (long)(param_4 * 2) * 8;
    *(int *)(param_1 + 0x38) = param_4;
    *(undefined8 *)(param_1 + 0x3c) = 0;
    lVar1 = av_calloc((long)(param_4 * 3),8);
    *(long *)(param_1 + 0x68) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_1 + 0x70) = lVar1 + (long)(param_4 * 2) * 8;
    *(int *)(param_1 + 0x58) = param_4;
    *(undefined8 *)(param_1 + 0x5c) = 0;
    lVar1 = av_calloc((long)(param_3 * 3),8);
    *(long *)(param_1 + 0x88) = lVar1;
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_1 + 0x90) = lVar1 + (long)(param_3 * 2) * 8;
  }
  *(int *)(param_1 + 0x78) = param_3;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  return 0;
}

