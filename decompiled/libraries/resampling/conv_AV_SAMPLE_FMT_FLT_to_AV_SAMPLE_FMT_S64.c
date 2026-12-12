/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_FLT_to_AV_SAMPLE_FMT_S64
               (undefined8 param_1,long *param_2,float *param_3,int param_4,int param_5,
               long *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  
  fVar2 = _UNK_005e4a40;
  lVar4 = (long)param_4;
  lVar5 = (long)param_5;
  fVar3 = _UNK_005e4a40;
  for (; _UNK_005e4a40 = fVar3, param_2 < (long *)((long)param_6 - (long)(param_5 * 3));
      param_2 = (long *)((long)param_2 + lVar5 * 4)) {
    *param_2 = (long)ROUND(fVar2 * *param_3);
    *(long *)((long)param_2 + lVar5) = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar4));
    *(long *)((long)param_2 + lVar5 * 2) =
         (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar4 * 2));
    pfVar1 = (float *)((long)param_3 + lVar4 * 3);
    param_3 = param_3 + lVar4;
    *(long *)((long)param_2 + lVar5 * 3) = (long)ROUND(fVar2 * *pfVar1);
    fVar3 = _UNK_005e4a40;
  }
  for (; param_2 < param_6; param_2 = (long *)((long)param_2 + lVar5)) {
    fVar2 = *param_3;
    param_3 = (float *)((long)param_3 + lVar4);
    *param_2 = (long)ROUND(fVar3 * fVar2);
  }
  return;
}

