/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void palToUV_c(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
              uint param_6,long param_7)

{
  uint uVar1;
  ulong uVar2;
  
  if (0 < (int)param_6) {
    uVar2 = 0;
    do {
      uVar1 = *(uint *)(param_7 + (ulong)*(byte *)(param_4 + uVar2) * 4);
      *(ushort *)(param_1 + uVar2 * 2) = (ushort)(uVar1 >> 2) & 0x3fc0;
      *(ushort *)(param_2 + uVar2 * 2) = (ushort)(uVar1 >> 10) & 0x3fc0;
      uVar2 = uVar2 + 1;
    } while (param_6 != uVar2);
  }
  return;
}

