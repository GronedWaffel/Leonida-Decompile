/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_S16_to_AV_SAMPLE_FMT_U8
               (undefined8 param_1,char *param_2,long param_3,int param_4,int param_5,char *param_6)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = (long)param_4;
  lVar3 = (long)param_5;
  if (param_2 < param_6 + -(long)(param_5 * 3)) {
    do {
      *param_2 = *(char *)(param_3 + 1) + -0x80;
      param_2[lVar3] = *(char *)(param_3 + 1 + lVar2) + -0x80;
      lVar4 = param_3 + lVar2 + lVar2;
      param_2[lVar3 * 2] = *(char *)(lVar2 + 1 + param_3 + lVar2) + -0x80;
      param_3 = lVar4 + lVar2 * 2;
      param_2[lVar3 * 3] = *(char *)(lVar2 + 1 + lVar4) + -0x80;
      param_2 = param_2 + lVar3 * 4;
    } while (param_2 < param_6 + -(long)(param_5 * 3));
  }
  for (; param_2 < param_6; param_2 = param_2 + lVar3) {
    pcVar1 = (char *)(param_3 + 1);
    param_3 = param_3 + lVar2;
    *param_2 = *pcVar1 + -0x80;
  }
  return;
}

