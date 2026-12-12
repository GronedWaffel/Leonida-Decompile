/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_DBL_to_AV_SAMPLE_FMT_S64
               (undefined8 param_1,double *param_2,double *param_3,int param_4,int param_5,
               double *param_6)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  long lVar4;
  long lVar5;
  
  dVar2 = _UNK_005e4348;
  lVar4 = (long)param_4;
  lVar5 = (long)param_5;
  dVar3 = _UNK_005e4348;
  for (; _UNK_005e4348 = dVar3, param_2 < (double *)((long)param_6 - (long)(param_5 * 3));
      param_2 = (double *)((long)param_2 + lVar5 * 4)) {
    *param_2 = ROUND(dVar2 * *param_3);
    *(double *)((long)param_2 + lVar5) = ROUND(dVar2 * *(double *)((long)param_3 + lVar4));
    *(double *)((long)param_2 + lVar5 * 2) = ROUND(dVar2 * *(double *)((long)param_3 + lVar4 * 2));
    pdVar1 = (double *)((long)param_3 + lVar4 * 3);
    param_3 = (double *)((long)param_3 + lVar4 * 4);
    *(double *)((long)param_2 + lVar5 * 3) = ROUND(dVar2 * *pdVar1);
    dVar3 = _UNK_005e4348;
  }
  for (; param_2 < param_6; param_2 = (double *)((long)param_2 + lVar5)) {
    dVar2 = *param_3;
    param_3 = (double *)((long)param_3 + lVar4);
    *param_2 = ROUND(dVar3 * dVar2);
  }
  return;
}

