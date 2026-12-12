/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_dc_10_c(long *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  param_3 = param_3 >> 1;
  lVar1 = param_3 << 0x20;
  lVar3 = (long)((int)param_3 * 2);
  lVar2 = lVar1 * 3 >> 0x1f;
  lVar4 = ((ulong)*(ushort *)((long)param_1 + lVar2 + -2) + 4 +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 2 + -2) +
           (ulong)*(ushort *)((long)param_1 + (lVar1 + -0x100000000 >> 0x1f)) +
           (ulong)*(ushort *)((long)param_1 + -2) +
           (ulong)*(ushort *)((long)param_1 + (0x300000000 - lVar1 >> 0x1f)) +
           (ulong)*(ushort *)((long)param_1 + (0x200000000 - lVar1 >> 0x1f)) +
           (ulong)*(ushort *)((long)param_1 + (0x100000000 - lVar1 >> 0x1f)) +
           (ulong)*(ushort *)((long)param_1 + ((long)(param_3 * -0x100000000) >> 0x1f)) >> 3) *
          0x1000100010001;
  *param_1 = lVar4;
  *(long *)((long)param_1 + (lVar1 >> 0x1f)) = lVar4;
  *(long *)((long)param_1 + lVar3 * 2) = lVar4;
  *(long *)((long)param_1 + lVar2) = lVar4;
  return;
}

