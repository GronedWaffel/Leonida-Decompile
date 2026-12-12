/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_DBL_to_AV_SAMPLE_FMT_U8
               (undefined8 param_1,undefined1 *param_2,double *param_3,int param_4,int param_5,
               undefined1 *param_6)

{
  double dVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  uint uVar7;
  
  dVar1 = _UNK_005e46c0;
  lVar2 = (long)param_4;
  lVar3 = (long)param_5;
  dVar6 = _UNK_005e46c0;
  for (; _UNK_005e46c0 = dVar6, param_2 < param_6 + -(long)(param_5 * 3);
      param_2 = param_2 + lVar3 * 4) {
    iVar5 = SUB84(ROUND(dVar1 * *param_3),0);
    uVar4 = iVar5 + 0x80;
    uVar7 = (uint)(byte)-(-1 < (int)uVar4);
    if (SUB81(ROUND(dVar1 * *param_3),0) == iVar5) {
      uVar7 = uVar4;
    }
    *param_2 = (char)uVar7;
    dVar6 = ROUND(dVar1 * *(double *)((long)param_3 + lVar2));
    iVar5 = SUB84(dVar6,0);
    uVar4 = iVar5 + 0x80;
    uVar7 = (uint)(byte)-(-1 < (int)uVar4);
    if (SUB81(dVar6,0) == iVar5) {
      uVar7 = uVar4;
    }
    param_2[lVar3] = (char)uVar7;
    dVar6 = ROUND(dVar1 * *(double *)((long)param_3 + lVar2 * 2));
    iVar5 = SUB84(dVar6,0);
    uVar4 = iVar5 + 0x80;
    uVar7 = (uint)(byte)-(-1 < (int)uVar4);
    if (SUB81(dVar6,0) == iVar5) {
      uVar7 = uVar4;
    }
    param_2[lVar3 * 2] = (char)uVar7;
    dVar6 = ROUND(dVar1 * *(double *)((long)param_3 + lVar2 * 3));
    iVar5 = SUB84(dVar6,0);
    uVar4 = iVar5 + 0x80;
    uVar7 = (uint)(byte)-(-1 < (int)uVar4);
    if (SUB81(dVar6,0) == iVar5) {
      uVar7 = uVar4;
    }
    param_3 = (double *)((long)param_3 + lVar2 * 4);
    param_2[lVar3 * 3] = (char)uVar7;
    dVar6 = _UNK_005e46c0;
  }
  for (; param_2 < param_6; param_2 = param_2 + lVar3) {
    iVar5 = SUB84(ROUND(dVar6 * *param_3),0);
    uVar4 = iVar5 + 0x80;
    uVar7 = (uint)(byte)-(-1 < (int)uVar4);
    if (SUB81(ROUND(dVar6 * *param_3),0) == iVar5) {
      uVar7 = uVar4;
    }
    param_3 = (double *)((long)param_3 + lVar2);
    *param_2 = (char)uVar7;
  }
  return;
}

