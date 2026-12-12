/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_AV_SAMPLE_FMT_FLT_to_AV_SAMPLE_FMT_U8
               (undefined8 param_1,undefined1 *param_2,float *param_3,int param_4,int param_5,
               undefined1 *param_6)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  
  fVar2 = _UNK_005e4d2c;
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  fVar1 = _UNK_005e4d2c;
  for (; _UNK_005e4d2c = fVar1, param_2 < param_6 + -(long)(param_5 * 3);
      param_2 = param_2 + lVar4 * 4) {
    iVar6 = (int)(long)ROUND(fVar2 * *param_3);
    uVar5 = iVar6 + 0x80;
    uVar8 = (uint)(byte)-(-1 < (int)uVar5);
    if ((char)(long)ROUND(fVar2 * *param_3) == iVar6) {
      uVar8 = uVar5;
    }
    *param_2 = (char)uVar8;
    lVar7 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3));
    iVar6 = (int)lVar7;
    uVar5 = iVar6 + 0x80;
    uVar8 = (uint)(byte)-(-1 < (int)uVar5);
    if ((char)lVar7 == iVar6) {
      uVar8 = uVar5;
    }
    param_2[lVar4] = (char)uVar8;
    lVar7 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3 * 2));
    iVar6 = (int)lVar7;
    uVar5 = iVar6 + 0x80;
    uVar8 = (uint)(byte)-(-1 < (int)uVar5);
    if ((char)lVar7 == iVar6) {
      uVar8 = uVar5;
    }
    param_2[lVar4 * 2] = (char)uVar8;
    lVar7 = (long)ROUND(fVar2 * *(float *)((long)param_3 + lVar3 * 3));
    iVar6 = (int)lVar7;
    uVar5 = iVar6 + 0x80;
    uVar8 = (uint)(byte)-(-1 < (int)uVar5);
    if ((char)lVar7 == iVar6) {
      uVar8 = uVar5;
    }
    param_3 = param_3 + lVar3;
    param_2[lVar4 * 3] = (char)uVar8;
    fVar1 = _UNK_005e4d2c;
  }
  for (; param_2 < param_6; param_2 = param_2 + lVar4) {
    iVar6 = (int)(long)ROUND(fVar1 * *param_3);
    uVar5 = iVar6 + 0x80;
    uVar8 = (uint)(byte)-(-1 < (int)uVar5);
    if ((char)(long)ROUND(fVar1 * *param_3) == iVar6) {
      uVar8 = uVar5;
    }
    param_3 = (float *)((long)param_3 + lVar3);
    *param_2 = (char)uVar8;
  }
  return;
}

