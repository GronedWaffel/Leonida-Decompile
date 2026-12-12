/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_vp8_c(uint *param_1,byte *param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)((long)param_1 - param_3);
  uVar2 = (uint)pbVar3[1];
  bVar1 = pbVar3[2];
  uVar2 = uVar2 + 2 + (uint)*(byte *)((long)param_1 + ~param_3) + (uint)*pbVar3 * 2 >> 2 |
          ((uint)*pbVar3 + uVar2 * 2 + (uint)bVar1) * 0x40 + 0x80 & 0x3ff00 |
          (uVar2 + (uint)bVar1 * 2 + (uint)pbVar3[3]) * 0x4000 + 0x8000 & 0x3ff0000 |
          ((uint)bVar1 + (uint)pbVar3[3] * 2 + (uint)*param_2) * 0x400000 + 0x800000 & 0xff000000;
  *param_1 = uVar2;
  *(uint *)((long)param_1 + param_3) = uVar2;
  *(uint *)((long)param_1 + param_3 * 2) = uVar2;
  *(uint *)((long)param_1 + param_3 * 3) = uVar2;
  return;
}

