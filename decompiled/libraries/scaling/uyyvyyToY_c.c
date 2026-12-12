/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void uyyvyyToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  ulong uVar2;
  
  if (0 < (int)param_5) {
    uVar2 = 0;
    do {
      uVar1 = (uint)(uVar2 >> 1);
      *(undefined1 *)(param_1 + uVar2) =
           *(undefined1 *)
            (param_2 + 1 + (ulong)((uVar1 & 0x7fffffff) + uVar1 * 2) + (ulong)((uint)uVar2 & 1));
      uVar2 = uVar2 + 1;
    } while (param_5 != uVar2);
  }
  return;
}

