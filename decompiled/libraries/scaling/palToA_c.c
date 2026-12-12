/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void palToA_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
             long param_6)

{
  ushort uVar1;
  ulong uVar2;
  
  if (0 < (int)param_5) {
    uVar2 = 0;
    do {
      uVar1 = (ushort)((uint)*(undefined4 *)(param_6 + (ulong)*(byte *)(param_2 + uVar2) * 4) >>
                      0x10);
      *(ushort *)(param_1 + uVar2 * 2) = uVar1 >> 10 | uVar1 >> 2 & 0xffc0;
      uVar2 = uVar2 + 1;
    } while (param_5 != uVar2);
  }
  return;
}

