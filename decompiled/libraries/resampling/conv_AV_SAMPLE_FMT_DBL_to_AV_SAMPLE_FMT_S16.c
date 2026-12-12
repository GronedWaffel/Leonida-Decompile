/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_DBL_to_AV_SAMPLE_FMT_S16
               (undefined8 param_1,short *param_2,double *param_3,int param_4,int param_5,
               short *param_6)

{
  double dVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  double dVar6;
  short sVar7;
  
  dVar1 = _UNK_005e4300;
  lVar2 = (long)param_4;
  lVar3 = (long)param_5;
  dVar6 = _UNK_005e4300;
  for (; _UNK_005e4300 = dVar6, param_2 < (short *)((long)param_6 - (long)(param_5 * 3));
      param_2 = param_2 + lVar3 * 2) {
    iVar5 = SUB84(ROUND(dVar1 * *param_3),0);
    sVar4 = SUB82(ROUND(dVar1 * *param_3),0);
    sVar7 = (iVar5 < 0) + 0x7fff;
    if (sVar4 == iVar5) {
      sVar7 = sVar4;
    }
    *param_2 = sVar7;
    dVar6 = ROUND(dVar1 * *(double *)((long)param_3 + lVar2));
    iVar5 = SUB84(dVar6,0);
    sVar4 = SUB82(dVar6,0);
    sVar7 = (iVar5 < 0) + 0x7fff;
    if (sVar4 == iVar5) {
      sVar7 = sVar4;
    }
    *(short *)((long)param_2 + lVar3) = sVar7;
    dVar6 = ROUND(dVar1 * *(double *)((long)param_3 + lVar2 * 2));
    iVar5 = SUB84(dVar6,0);
    sVar4 = SUB82(dVar6,0);
    sVar7 = (iVar5 < 0) + 0x7fff;
    if (sVar4 == iVar5) {
      sVar7 = sVar4;
    }
    param_2[lVar3] = sVar7;
    dVar6 = ROUND(dVar1 * *(double *)((long)param_3 + lVar2 * 3));
    iVar5 = SUB84(dVar6,0);
    sVar4 = SUB82(dVar6,0);
    sVar7 = (iVar5 < 0) + 0x7fff;
    if (sVar4 == iVar5) {
      sVar7 = sVar4;
    }
    param_3 = (double *)((long)param_3 + lVar2 * 4);
    *(short *)((long)param_2 + lVar3 * 3) = sVar7;
    dVar6 = _UNK_005e4300;
  }
  for (; param_2 < param_6; param_2 = (short *)((long)param_2 + lVar3)) {
    iVar5 = SUB84(ROUND(dVar6 * *param_3),0);
    sVar4 = SUB82(ROUND(dVar6 * *param_3),0);
    sVar7 = (iVar5 < 0) + 0x7fff;
    if (sVar4 == iVar5) {
      sVar7 = sVar4;
    }
    param_3 = (double *)((long)param_3 + lVar2);
    *param_2 = sVar7;
  }
  return;
}

