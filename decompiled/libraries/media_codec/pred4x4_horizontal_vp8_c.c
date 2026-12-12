/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_vp8_c(int *param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (uint)*(byte *)((long)param_1 + (param_3 - 1));
  uVar2 = (uint)*(byte *)((long)param_1 + param_3 * 2 + -1);
  uVar3 = (uint)*(byte *)((long)param_1 + param_3 * 3 + -1);
  *param_1 = (uVar1 + 2 + (uint)*(byte *)((long)param_1 + ~param_3) +
              (uint)*(byte *)((long)param_1 + -1) * 2 >> 2) * 0x1010101;
  *(uint *)((long)param_1 + param_3) =
       (uVar2 + 2 + (uint)*(byte *)((long)param_1 + -1) + uVar1 * 2 >> 2) * 0x1010101;
  *(uint *)((long)param_1 + param_3 * 2) = (uVar1 + 2 + uVar2 * 2 + uVar3 >> 2) * 0x1010101;
  *(uint *)((long)param_1 + param_3 * 3) = (uVar2 + 2 + uVar3 * 3 >> 2) * 0x1010101;
  return;
}

