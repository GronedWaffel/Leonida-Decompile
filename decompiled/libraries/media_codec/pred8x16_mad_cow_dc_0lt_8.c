/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_mad_cow_dc_0lt_8(int *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  
  pred8x16_dc_8_c();
  lVar2 = (ulong)param_2 << 0x20;
  iVar1 = (*(byte *)((long)param_1 + (0x300000000 - lVar2 >> 0x20)) + 2 +
           (uint)*(byte *)((long)param_1 + (0x200000000 - lVar2 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (0x100000000 - lVar2 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (-lVar2 >> 0x20)) >> 2) * 0x1010101;
  *param_1 = iVar1;
  *(int *)((long)param_1 + (long)(int)param_2) = iVar1;
  *(int *)((long)param_1 + (long)(int)param_2 * 2) = iVar1;
  *(int *)((long)param_1 + (lVar2 * 3 >> 0x20)) = iVar1;
  return;
}

