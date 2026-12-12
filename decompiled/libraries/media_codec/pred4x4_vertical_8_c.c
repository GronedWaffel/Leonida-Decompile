/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_8_c(undefined4 *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = (long)(int)param_3;
  uVar1 = *(undefined4 *)((long)param_1 - lVar2);
  *param_1 = uVar1;
  *(undefined4 *)((long)param_1 + lVar2) = uVar1;
  *(undefined4 *)((long)param_1 + lVar2 * 2) = uVar1;
  *(undefined4 *)((long)param_1 + ((param_3 << 0x20) + (param_3 << 0x21) >> 0x20)) = uVar1;
  return;
}

