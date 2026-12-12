/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_top_dc_8_c(int *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  
  lVar2 = param_3 << 0x20;
  iVar1 = (*(byte *)((long)param_1 + (0x300000000 - lVar2 >> 0x20)) + 2 +
           (uint)*(byte *)((long)param_1 + (0x200000000 - lVar2 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (0x100000000 - lVar2 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (-lVar2 >> 0x20)) >> 2) * 0x1010101;
  *param_1 = iVar1;
  *(int *)((long)param_1 + (long)(int)param_3) = iVar1;
  *(int *)((long)param_1 + (long)(int)param_3 * 2) = iVar1;
  *(int *)((long)param_1 + (lVar2 + (param_3 << 0x21) >> 0x20)) = iVar1;
  return;
}

