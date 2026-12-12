/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void palToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
             long param_6)

{
  ulong uVar1;
  
  if (0 < (int)param_5) {
    uVar1 = 0;
    do {
      *(short *)(param_1 + uVar1 * 2) =
           (short)((*(uint *)(param_6 + (ulong)*(byte *)(param_2 + uVar1) * 4) & 0xff) << 6);
      uVar1 = uVar1 + 1;
    } while (param_5 != uVar1);
  }
  return;
}

