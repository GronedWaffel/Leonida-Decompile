/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_FLT_to_AV_SAMPLE_FMT_DBL
               (undefined8 param_1,double *param_2,float *param_3,int param_4,int param_5,
               double *param_6)

{
  float *pfVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  for (; param_2 < (double *)((long)param_6 - (long)(param_5 * 3));
      param_2 = (double *)((long)param_2 + lVar4 * 4)) {
    *param_2 = (double)*param_3;
    *(double *)((long)param_2 + lVar4) = (double)*(float *)((long)param_3 + lVar3);
    *(double *)((long)param_2 + lVar4 * 2) = (double)*(float *)((long)param_3 + lVar3 * 2);
    pfVar1 = (float *)((long)param_3 + lVar3 * 3);
    param_3 = param_3 + lVar3;
    *(double *)((long)param_2 + lVar4 * 3) = (double)*pfVar1;
  }
  for (; param_2 < param_6; param_2 = (double *)((long)param_2 + lVar4)) {
    fVar2 = *param_3;
    param_3 = (float *)((long)param_3 + lVar3);
    *param_2 = (double)fVar2;
  }
  return;
}

