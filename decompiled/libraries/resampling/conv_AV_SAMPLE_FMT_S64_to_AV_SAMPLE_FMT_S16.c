/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_S64_to_AV_SAMPLE_FMT_S16
               (undefined8 param_1,undefined2 *param_2,long param_3,int param_4,int param_5,
               undefined2 *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)((long)param_6 - (long)(param_5 * 3));
  lVar1 = (long)param_4;
  lVar2 = (long)param_5;
  if (param_2 < puVar4) {
    do {
      *param_2 = *(undefined2 *)(param_3 + 6);
      *(undefined2 *)((long)param_2 + lVar2) = *(undefined2 *)(param_3 + 6 + lVar1);
      lVar3 = param_3 + lVar1 + lVar1;
      param_2[lVar2] = *(undefined2 *)(lVar1 + 6 + param_3 + lVar1);
      param_3 = lVar3 + lVar1 * 2;
      *(undefined2 *)((long)param_2 + lVar2 * 3) = *(undefined2 *)(lVar1 + 6 + lVar3);
      param_2 = param_2 + lVar2 * 2;
    } while (param_2 < puVar4);
  }
  for (; param_2 < param_6; param_2 = (undefined2 *)((long)param_2 + lVar2)) {
    puVar4 = (undefined2 *)(param_3 + 6);
    param_3 = param_3 + lVar1;
    *param_2 = *puVar4;
  }
  return;
}

