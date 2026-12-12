/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_DBL_to_AV_SAMPLE_FMT_S32
               (undefined8 param_1,undefined4 *param_2,double *param_3,int param_4,int param_5,
               undefined4 *param_6)

{
  long lVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = _UNK_005e4258;
  lVar1 = (long)param_4;
  lVar2 = (long)param_5;
  dVar4 = _UNK_005e4258;
  for (; _UNK_005e4258 = dVar4, param_2 < (undefined4 *)((long)param_6 - (long)(param_5 * 3));
      param_2 = param_2 + lVar2) {
    dVar4 = ROUND(dVar3 * *param_3);
    if ((long)dVar4 < -0x7fffffff) {
      dVar4 = -NAN;
    }
    if (0x7ffffffe < (long)dVar4) {
      dVar4 = 1.06099789498857e-314;
    }
    *param_2 = SUB84(dVar4,0);
    dVar4 = ROUND(dVar3 * *(double *)((long)param_3 + lVar1));
    if ((long)dVar4 < -0x7fffffff) {
      dVar4 = -NAN;
    }
    if (0x7ffffffe < (long)dVar4) {
      dVar4 = 1.06099789498857e-314;
    }
    *(int *)((long)param_2 + lVar2) = SUB84(dVar4,0);
    dVar4 = ROUND(dVar3 * *(double *)((long)param_3 + lVar1 * 2));
    if ((long)dVar4 < -0x7fffffff) {
      dVar4 = -NAN;
    }
    if (0x7ffffffe < (long)dVar4) {
      dVar4 = 1.06099789498857e-314;
    }
    *(int *)((long)param_2 + lVar2 * 2) = SUB84(dVar4,0);
    dVar4 = ROUND(dVar3 * *(double *)((long)param_3 + lVar1 * 3));
    if ((long)dVar4 < -0x7fffffff) {
      dVar4 = -NAN;
    }
    if (0x7ffffffe < (long)dVar4) {
      dVar4 = 1.06099789498857e-314;
    }
    *(int *)((long)param_2 + lVar2 * 3) = SUB84(dVar4,0);
    param_3 = (double *)((long)param_3 + lVar1 * 4);
    dVar4 = _UNK_005e4258;
  }
  for (; param_2 < param_6; param_2 = (undefined4 *)((long)param_2 + lVar2)) {
    dVar3 = ROUND(dVar4 * *param_3);
    if ((long)dVar3 < -0x7fffffff) {
      dVar3 = -NAN;
    }
    if (0x7ffffffe < (long)dVar3) {
      dVar3 = 1.06099789498857e-314;
    }
    *param_2 = SUB84(dVar3,0);
    param_3 = (double *)((long)param_3 + lVar1);
  }
  return;
}

