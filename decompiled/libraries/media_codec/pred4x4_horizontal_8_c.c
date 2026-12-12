/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_8_c(int *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  lVar1 = (long)(int)param_3;
  *param_1 = (uint)*(byte *)((long)param_1 + -1) * 0x1010101;
  *(uint *)((long)param_1 + lVar1) =
       (uint)*(byte *)((long)param_1 + (long)((int)param_3 + -1)) * 0x1010101;
  *(uint *)((long)param_1 + lVar1 * 2) = (uint)*(byte *)((long)param_1 + lVar1 * 2 + -1) * 0x1010101
  ;
  lVar1 = (param_3 << 0x20) + (param_3 << 0x21) >> 0x20;
  *(uint *)((long)param_1 + lVar1) = (uint)*(byte *)((long)param_1 + lVar1 + -1) * 0x1010101;
  return;
}

