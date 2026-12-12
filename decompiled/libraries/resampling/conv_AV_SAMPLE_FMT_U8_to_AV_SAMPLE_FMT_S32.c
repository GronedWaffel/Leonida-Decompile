/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_U8_to_AV_SAMPLE_FMT_S32
               (undefined8 param_1,int *param_2,byte *param_3,int param_4,int param_5,int *param_6)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  for (; param_2 < (int *)((long)param_6 - (long)(param_5 * 3)); param_2 = param_2 + lVar4) {
    *param_2 = (*param_3 ^ 0xffffff80) << 0x18;
    *(uint *)((long)param_2 + lVar4) = (param_3[lVar3] ^ 0xffffff80) << 0x18;
    *(uint *)((long)param_2 + lVar4 * 2) = (param_3[lVar3 * 2] ^ 0xffffff80) << 0x18;
    pbVar1 = param_3 + lVar3 * 3;
    param_3 = param_3 + lVar3 * 4;
    *(uint *)((long)param_2 + lVar4 * 3) = (*pbVar1 ^ 0xffffff80) << 0x18;
  }
  for (; param_2 < param_6; param_2 = (int *)((long)param_2 + lVar4)) {
    bVar2 = *param_3;
    param_3 = param_3 + lVar3;
    *param_2 = (bVar2 ^ 0xffffff80) << 0x18;
  }
  return;
}

