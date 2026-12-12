/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_U8_to_AV_SAMPLE_FMT_S16
               (undefined8 param_1,ushort *param_2,byte *param_3,int param_4,int param_5,
               ushort *param_6)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  for (; param_2 < (ushort *)((long)param_6 - (long)(param_5 * 3)); param_2 = param_2 + lVar4 * 2) {
    *param_2 = (ushort)*param_3 << 8 ^ 0x8000;
    *(ushort *)((long)param_2 + lVar4) = (ushort)param_3[lVar3] << 8 ^ 0x8000;
    param_2[lVar4] = (ushort)param_3[lVar3 * 2] << 8 ^ 0x8000;
    pbVar1 = param_3 + lVar3 * 3;
    param_3 = param_3 + lVar3 * 4;
    *(ushort *)((long)param_2 + lVar4 * 3) = (ushort)*pbVar1 << 8 ^ 0x8000;
  }
  for (; param_2 < param_6; param_2 = (ushort *)((long)param_2 + lVar4)) {
    bVar2 = *param_3;
    param_3 = param_3 + lVar3;
    *param_2 = (ushort)bVar2 << 8 ^ 0x8000;
  }
  return;
}

