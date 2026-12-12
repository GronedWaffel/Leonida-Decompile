/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_S64_to_AV_SAMPLE_FMT_FLT
               (undefined8 param_1,float *param_2,long *param_3,int param_4,int param_5,
               float *param_6)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  
  fVar4 = _UNK_005e4a70;
  lVar5 = (long)param_4;
  lVar6 = (long)param_5;
  fVar3 = _UNK_005e4a70;
  for (; _UNK_005e4a70 = fVar3, param_2 < (float *)((long)param_6 - (long)(param_5 * 3));
      param_2 = param_2 + lVar6) {
    *param_2 = (float)*param_3 * fVar4;
    *(float *)((long)param_2 + lVar6) = (float)*(long *)((long)param_3 + lVar5) * fVar4;
    *(float *)((long)param_2 + lVar6 * 2) = (float)*(long *)((long)param_3 + lVar5 * 2) * fVar4;
    plVar1 = (long *)((long)param_3 + lVar5 * 3);
    param_3 = (long *)((long)param_3 + lVar5 * 4);
    *(float *)((long)param_2 + lVar6 * 3) = (float)*plVar1 * fVar4;
    fVar3 = _UNK_005e4a70;
  }
  for (; param_2 < param_6; param_2 = (float *)((long)param_2 + lVar6)) {
    lVar2 = *param_3;
    param_3 = (long *)((long)param_3 + lVar5);
    *param_2 = (float)lVar2 * fVar3;
  }
  return;
}

