/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_10_c(long *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  param_3 = param_3 >> 1;
  lVar2 = param_3 << 0x20;
  lVar3 = (long)(lVar2 + (param_3 << 0x21)) >> 0x1f;
  *param_1 = (ulong)*(ushort *)((long)param_1 + -2) * 0x1000100010001;
  lVar1 = (long)((int)param_3 * 2);
  *(ulong *)((long)param_1 + (lVar2 >> 0x1f)) =
       (ulong)*(ushort *)((long)param_1 + (lVar2 + -0x100000000 >> 0x1f)) * 0x1000100010001;
  *(ulong *)((long)param_1 + lVar1 * 2) =
       (ulong)*(ushort *)((long)param_1 + lVar1 * 2 + -2) * 0x1000100010001;
  *(ulong *)((long)param_1 + lVar3) =
       (ulong)*(ushort *)((long)param_1 + lVar3 + -2) * 0x1000100010001;
  return;
}

