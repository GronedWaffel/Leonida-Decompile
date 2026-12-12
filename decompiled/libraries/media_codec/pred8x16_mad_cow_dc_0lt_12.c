/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_mad_cow_dc_0lt_12(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  
  pred8x16_dc_12_c();
  lVar1 = (param_2 >> 1) << 0x20;
  lVar2 = (ulong)(*(ushort *)((long)param_1 + (0x300000000 - lVar1 >> 0x1f)) + 2 +
                  (uint)*(ushort *)((long)param_1 + (0x200000000 - lVar1 >> 0x1f)) +
                  (uint)*(ushort *)((long)param_1 + (0x100000000 - lVar1 >> 0x1f)) +
                  (uint)*(ushort *)((long)param_1 + (-lVar1 >> 0x1f)) >> 2) * 0x1000100010001;
  *param_1 = lVar2;
  *(long *)((long)param_1 + (lVar1 >> 0x1f)) = lVar2;
  *(long *)((long)param_1 + (long)((int)(param_2 >> 1) * 2) * 2) = lVar2;
  *(long *)((long)param_1 + (lVar1 * 3 >> 0x1f)) = lVar2;
  return;
}

