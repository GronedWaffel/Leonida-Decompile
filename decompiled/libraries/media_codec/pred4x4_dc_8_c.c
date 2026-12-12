/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_dc_8_c(int *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = (long)(int)param_3;
  lVar1 = param_3 << 0x20;
  lVar2 = lVar1 * 3 >> 0x20;
  iVar3 = (*(byte *)((long)param_1 + lVar2 + -1) + 4 +
           (uint)*(byte *)((long)param_1 + lVar4 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + (lVar1 + -0x100000000 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + -1) +
           (uint)*(byte *)((long)param_1 + (0x300000000 - lVar1 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (0x200000000 - lVar1 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (0x100000000 - lVar1 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (param_3 * -0x100000000 >> 0x20)) >> 3) * 0x1010101;
  *param_1 = iVar3;
  *(int *)((long)param_1 + lVar4) = iVar3;
  *(int *)((long)param_1 + lVar4 * 2) = iVar3;
  *(int *)((long)param_1 + lVar2) = iVar3;
  return;
}

