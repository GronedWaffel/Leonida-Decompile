/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_S16_to_AV_SAMPLE_FMT_S16
               (undefined8 param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5,
               undefined2 *param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  for (; param_2 < (undefined2 *)((long)param_6 - (long)(param_5 * 3));
      param_2 = param_2 + lVar4 * 2) {
    *param_2 = *param_3;
    *(undefined2 *)((long)param_2 + lVar4) = *(undefined2 *)((long)param_3 + lVar3);
    param_2[lVar4] = param_3[lVar3];
    puVar1 = (undefined2 *)((long)param_3 + lVar3 * 3);
    param_3 = param_3 + lVar3 * 2;
    *(undefined2 *)((long)param_2 + lVar4 * 3) = *puVar1;
  }
  for (; param_2 < param_6; param_2 = (undefined2 *)((long)param_2 + lVar4)) {
    uVar2 = *param_3;
    param_3 = (undefined2 *)((long)param_3 + lVar3);
    *param_2 = uVar2;
  }
  return;
}

