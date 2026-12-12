/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_S64_to_AV_SAMPLE_FMT_DBL
               (undefined8 param_1,double *param_2,long *param_3,int param_4,int param_5,
               double *param_6)

{
  long *plVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  long lVar5;
  long lVar6;
  
  dVar4 = _UNK_005e4760;
  lVar5 = (long)param_4;
  lVar6 = (long)param_5;
  dVar3 = _UNK_005e4760;
  for (; _UNK_005e4760 = dVar3, param_2 < (double *)((long)param_6 - (long)(param_5 * 3));
      param_2 = (double *)((long)param_2 + lVar6 * 4)) {
    *param_2 = (double)*param_3 * dVar4;
    *(double *)((long)param_2 + lVar6) = (double)*(long *)((long)param_3 + lVar5) * dVar4;
    *(double *)((long)param_2 + lVar6 * 2) = (double)*(long *)((long)param_3 + lVar5 * 2) * dVar4;
    plVar1 = (long *)((long)param_3 + lVar5 * 3);
    param_3 = (long *)((long)param_3 + lVar5 * 4);
    *(double *)((long)param_2 + lVar6 * 3) = (double)*plVar1 * dVar4;
    dVar3 = _UNK_005e4760;
  }
  for (; param_2 < param_6; param_2 = (double *)((long)param_2 + lVar6)) {
    lVar2 = *param_3;
    param_3 = (long *)((long)param_3 + lVar5);
    *param_2 = (double)lVar2 * dVar3;
  }
  return;
}

