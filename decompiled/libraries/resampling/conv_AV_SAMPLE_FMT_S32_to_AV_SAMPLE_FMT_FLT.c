/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_S32_to_AV_SAMPLE_FMT_FLT
               (undefined8 param_1,float *param_2,int *param_3,int param_4,int param_5,
               float *param_6)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  
  fVar4 = _UNK_005e4bc8;
  lVar5 = (long)param_4;
  lVar6 = (long)param_5;
  fVar3 = _UNK_005e4bc8;
  for (; _UNK_005e4bc8 = fVar3, param_2 < (float *)((long)param_6 - (long)(param_5 * 3));
      param_2 = param_2 + lVar6) {
    *param_2 = (float)*param_3 * fVar4;
    *(float *)((long)param_2 + lVar6) = (float)*(int *)((long)param_3 + lVar5) * fVar4;
    *(float *)((long)param_2 + lVar6 * 2) = (float)*(int *)((long)param_3 + lVar5 * 2) * fVar4;
    piVar1 = (int *)((long)param_3 + lVar5 * 3);
    param_3 = param_3 + lVar5;
    *(float *)((long)param_2 + lVar6 * 3) = (float)*piVar1 * fVar4;
    fVar3 = _UNK_005e4bc8;
  }
  for (; param_2 < param_6; param_2 = (float *)((long)param_2 + lVar6)) {
    iVar2 = *param_3;
    param_3 = (int *)((long)param_3 + lVar5);
    *param_2 = (float)iVar2 * fVar3;
  }
  return;
}

