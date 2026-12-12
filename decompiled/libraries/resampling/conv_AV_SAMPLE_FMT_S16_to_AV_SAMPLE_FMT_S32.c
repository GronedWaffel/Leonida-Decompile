/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_S16_to_AV_SAMPLE_FMT_S32
               (undefined8 param_1,int *param_2,ushort *param_3,int param_4,int param_5,int *param_6
               )

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)param_4;
  lVar4 = (long)param_5;
  for (; param_2 < (int *)((long)param_6 - (long)(param_5 * 3)); param_2 = param_2 + lVar4) {
    *param_2 = (uint)*param_3 << 0x10;
    *(uint *)((long)param_2 + lVar4) = (uint)*(ushort *)((long)param_3 + lVar3) << 0x10;
    *(uint *)((long)param_2 + lVar4 * 2) = (uint)param_3[lVar3] << 0x10;
    puVar1 = (ushort *)((long)param_3 + lVar3 * 3);
    param_3 = param_3 + lVar3 * 2;
    *(uint *)((long)param_2 + lVar4 * 3) = (uint)*puVar1 << 0x10;
  }
  for (; param_2 < param_6; param_2 = (int *)((long)param_2 + lVar4)) {
    uVar2 = *param_3;
    param_3 = (ushort *)((long)param_3 + lVar3);
    *param_2 = (uint)uVar2 << 0x10;
  }
  return;
}

