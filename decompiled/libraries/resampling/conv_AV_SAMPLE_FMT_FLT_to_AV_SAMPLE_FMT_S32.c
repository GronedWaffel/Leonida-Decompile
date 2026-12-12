/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_FLT_to_AV_SAMPLE_FMT_S32
               (undefined8 param_1,undefined4 *param_2,float *param_3,int param_4,int param_5,
               undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  fVar2 = _UNK_005e484c;
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  fVar1 = _UNK_005e484c;
  for (; _UNK_005e484c = fVar1, param_2 < (undefined4 *)((long)param_6 - (long)(param_5 * 3));
      param_2 = param_2 + lVar4) {
    lVar5 = (long)ROUND(fVar2 * *param_3);
    if (lVar5 < -0x7fffffff) {
      lVar5 = -0x80000000;
    }
    if (0x7ffffffe < lVar5) {
      lVar5 = 0x7fffffff;
    }
    *param_2 = (int)lVar5;
    lVar5 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3));
    if (lVar5 < -0x7fffffff) {
      lVar5 = -0x80000000;
    }
    if (0x7ffffffe < lVar5) {
      lVar5 = 0x7fffffff;
    }
    *(int *)((long)param_2 + lVar4) = (int)lVar5;
    lVar5 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3 * 2));
    if (lVar5 < -0x7fffffff) {
      lVar5 = -0x80000000;
    }
    if (0x7ffffffe < lVar5) {
      lVar5 = 0x7fffffff;
    }
    *(int *)((long)param_2 + lVar4 * 2) = (int)lVar5;
    lVar5 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3 * 3));
    if (lVar5 < -0x7fffffff) {
      lVar5 = -0x80000000;
    }
    if (0x7ffffffe < lVar5) {
      lVar5 = 0x7fffffff;
    }
    *(int *)((long)param_2 + lVar4 * 3) = (int)lVar5;
    param_3 = param_3 + lVar3;
    fVar1 = _UNK_005e484c;
  }
  for (; param_2 < param_6; param_2 = (undefined4 *)((long)param_2 + lVar4)) {
    lVar5 = (long)ROUND(fVar1 * *param_3);
    if (lVar5 < -0x7fffffff) {
      lVar5 = -0x80000000;
    }
    if (0x7ffffffe < lVar5) {
      lVar5 = 0x7fffffff;
    }
    *param_2 = (int)lVar5;
    param_3 = (float *)((long)param_3 + lVar3);
  }
  return;
}

