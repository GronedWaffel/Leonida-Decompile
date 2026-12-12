/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_10_c(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  param_3 = param_3 >> 1;
  iVar2 = (int)param_3;
  uVar1 = *(undefined8 *)((long)param_1 + (long)iVar2 * -2);
  *param_1 = uVar1;
  *(undefined8 *)((long)param_1 + (long)iVar2 * 2) = uVar1;
  *(undefined8 *)((long)param_1 + (long)(iVar2 * 2) * 2) = uVar1;
  *(undefined8 *)((long)param_1 + ((long)((param_3 << 0x20) + (param_3 << 0x21)) >> 0x1f)) = uVar1;
  return;
}

