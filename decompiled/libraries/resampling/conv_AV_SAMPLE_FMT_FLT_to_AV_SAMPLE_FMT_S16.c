/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_FLT_to_AV_SAMPLE_FMT_S16
               (undefined8 param_1,short *param_2,float *param_3,int param_4,int param_5,
               short *param_6)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  short sVar5;
  int iVar6;
  long lVar7;
  short sVar8;
  
  fVar2 = _UNK_005e4d30;
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  fVar1 = _UNK_005e4d30;
  for (; _UNK_005e4d30 = fVar1, param_2 < (short *)((long)param_6 - (long)(param_5 * 3));
      param_2 = param_2 + lVar4 * 2) {
    iVar6 = (int)(long)ROUND(fVar2 * *param_3);
    sVar5 = (short)(long)ROUND(fVar2 * *param_3);
    sVar8 = (iVar6 < 0) + 0x7fff;
    if (sVar5 == iVar6) {
      sVar8 = sVar5;
    }
    *param_2 = sVar8;
    lVar7 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3));
    iVar6 = (int)lVar7;
    sVar5 = (short)lVar7;
    sVar8 = (iVar6 < 0) + 0x7fff;
    if (sVar5 == iVar6) {
      sVar8 = sVar5;
    }
    *(short *)((long)param_2 + lVar4) = sVar8;
    lVar7 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3 * 2));
    iVar6 = (int)lVar7;
    sVar5 = (short)lVar7;
    sVar8 = (iVar6 < 0) + 0x7fff;
    if (sVar5 == iVar6) {
      sVar8 = sVar5;
    }
    param_2[lVar4] = sVar8;
    lVar7 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3 * 3));
    iVar6 = (int)lVar7;
    sVar5 = (short)lVar7;
    sVar8 = (iVar6 < 0) + 0x7fff;
    if (sVar5 == iVar6) {
      sVar8 = sVar5;
    }
    param_3 = param_3 + lVar3;
    *(short *)((long)param_2 + lVar4 * 3) = sVar8;
    fVar1 = _UNK_005e4d30;
  }
  for (; param_2 < param_6; param_2 = (short *)((long)param_2 + lVar4)) {
    iVar6 = (int)(long)ROUND(fVar1 * *param_3);
    sVar5 = (short)(long)ROUND(fVar1 * *param_3);
    sVar8 = (iVar6 < 0) + 0x7fff;
    if (sVar5 == iVar6) {
      sVar8 = sVar5;
    }
    param_3 = (float *)((long)param_3 + lVar3);
    *param_2 = sVar8;
  }
  return;
}

