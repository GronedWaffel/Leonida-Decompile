/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_top_dc_10_c(long *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  
  param_3 = param_3 >> 1;
  lVar1 = param_3 << 0x20;
  lVar2 = (ulong)(*(ushort *)((long)param_1 + (0x300000000 - lVar1 >> 0x1f)) + 2 +
                  (uint)*(ushort *)((long)param_1 + (0x200000000 - lVar1 >> 0x1f)) +
                  (uint)*(ushort *)((long)param_1 + (0x100000000 - lVar1 >> 0x1f)) +
                  (uint)*(ushort *)((long)param_1 + (-lVar1 >> 0x1f)) >> 2) * 0x1000100010001;
  *param_1 = lVar2;
  *(long *)((long)param_1 + (lVar1 >> 0x1f)) = lVar2;
  *(long *)((long)param_1 + (long)((int)param_3 * 2) * 2) = lVar2;
  *(long *)((long)param_1 + ((long)(lVar1 + (param_3 << 0x21)) >> 0x1f)) = lVar2;
  return;
}

