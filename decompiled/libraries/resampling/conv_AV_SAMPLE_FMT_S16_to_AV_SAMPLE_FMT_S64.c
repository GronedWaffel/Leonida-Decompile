/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_S16_to_AV_SAMPLE_FMT_S64
               (undefined8 param_1,long *param_2,ushort *param_3,int param_4,int param_5,
               long *param_6)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  for (; param_2 < (long *)((long)param_6 - (long)(param_5 * 3));
      param_2 = (long *)((long)param_2 + lVar4 * 4)) {
    *param_2 = (ulong)*param_3 << 0x30;
    *(ulong *)((long)param_2 + lVar4) = (ulong)*(ushort *)((long)param_3 + lVar3) << 0x30;
    *(ulong *)((long)param_2 + lVar4 * 2) = (ulong)param_3[lVar3] << 0x30;
    puVar1 = (ushort *)((long)param_3 + lVar3 * 3);
    param_3 = param_3 + lVar3 * 2;
    *(ulong *)((long)param_2 + lVar4 * 3) = (ulong)*puVar1 << 0x30;
  }
  for (; param_2 < param_6; param_2 = (long *)((long)param_2 + lVar4)) {
    uVar2 = *param_3;
    param_3 = (ushort *)((long)param_3 + lVar3);
    *param_2 = (ulong)uVar2 << 0x30;
  }
  return;
}

