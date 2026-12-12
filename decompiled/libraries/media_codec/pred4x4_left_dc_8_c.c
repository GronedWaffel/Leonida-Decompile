/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_left_dc_8_c(int *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = (long)(int)param_3;
  lVar1 = (param_3 << 0x20) + (param_3 << 0x21) >> 0x20;
  iVar2 = (*(byte *)((long)param_1 + lVar1 + -1) + 2 +
           (uint)*(byte *)((long)param_1 + lVar3 * 2 + -1) + (uint)*(byte *)((long)param_1 + -1) +
           (uint)*(byte *)((long)param_1 + (long)((int)param_3 + -1)) >> 2) * 0x1010101;
  *param_1 = iVar2;
  *(int *)((long)param_1 + lVar3) = iVar2;
  *(int *)((long)param_1 + lVar3 * 2) = iVar2;
  *(int *)((long)param_1 + lVar1) = iVar2;
  return;
}

