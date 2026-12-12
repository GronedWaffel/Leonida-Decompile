/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_DBL_to_AV_SAMPLE_FMT_FLT
               (undefined8 param_1,float *param_2,double *param_3,int param_4,int param_5,
               float *param_6)

{
  double *pdVar1;
  double dVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  for (; param_2 < (float *)((long)param_6 - (long)(param_5 * 3)); param_2 = param_2 + lVar4) {
    *param_2 = (float)*param_3;
    *(float *)((long)param_2 + lVar4) = (float)*(double *)((long)param_3 + lVar3);
    *(float *)((long)param_2 + lVar4 * 2) = (float)*(double *)((long)param_3 + lVar3 * 2);
    pdVar1 = (double *)((long)param_3 + lVar3 * 3);
    param_3 = (double *)((long)param_3 + lVar3 * 4);
    *(float *)((long)param_2 + lVar4 * 3) = (float)*pdVar1;
  }
  for (; param_2 < param_6; param_2 = (float *)((long)param_2 + lVar4)) {
    dVar2 = *param_3;
    param_3 = (double *)((long)param_3 + lVar3);
    *param_2 = (float)dVar2;
  }
  return;
}

