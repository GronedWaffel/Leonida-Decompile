/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong select_loudness_measurement(long param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if ((ulong)*(byte *)(param_1 + 0x210e) != 0) {
    lVar3 = param_1 + 0x211c;
    uVar2 = 0;
    do {
      if (((*(uint *)(param_1 + 0x2110 + uVar2 * 0x3c) & 0x7f3f3f) == 0) &&
         (bVar1 = *(byte *)(uVar2 * 0x3c + param_1 + 0x2110 + 10), (bVar1 & 0xf) != 0)) {
        lVar4 = 0;
        do {
          if (0xfd < (byte)((*(byte *)(lVar3 + -1 + lVar4) & 0xf) - 3)) {
            return (ulong)*(byte *)(lVar3 + lVar4);
          }
          lVar4 = lVar4 + 3;
        } while (((ulong)bVar1 & 0xf) * 3 != lVar4);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x3c;
    } while (uVar2 != *(byte *)(param_1 + 0x210e));
  }
  return 0xffffffff;
}

