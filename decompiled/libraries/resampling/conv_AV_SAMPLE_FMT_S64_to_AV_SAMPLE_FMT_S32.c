/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_S64_to_AV_SAMPLE_FMT_S32
               (undefined8 param_1,undefined4 *param_2,long param_3,int param_4,int param_5,
               undefined4 *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((long)param_6 - (long)(param_5 * 3));
  lVar1 = (long)param_4;
  lVar2 = (long)param_5;
  if (param_2 < puVar4) {
    do {
      *param_2 = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)((long)param_2 + lVar2) = *(undefined4 *)(param_3 + 4 + lVar1);
      lVar3 = param_3 + lVar1 + lVar1;
      *(undefined4 *)((long)param_2 + lVar2 * 2) = *(undefined4 *)(lVar1 + 4 + param_3 + lVar1);
      param_3 = lVar3 + lVar1 * 2;
      *(undefined4 *)((long)param_2 + lVar2 * 3) = *(undefined4 *)(lVar1 + 4 + lVar3);
      param_2 = param_2 + lVar2;
    } while (param_2 < puVar4);
  }
  for (; param_2 < param_6; param_2 = (undefined4 *)((long)param_2 + lVar2)) {
    puVar4 = (undefined4 *)(param_3 + 4);
    param_3 = param_3 + lVar1;
    *param_2 = *puVar4;
  }
  return;
}

