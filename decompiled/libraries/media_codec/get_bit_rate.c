/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long get_bit_rate(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (2 < iVar1 - 2U) {
    if (iVar1 == 1) {
      iVar1 = av_get_bits_per_sample(*(undefined4 *)(param_1 + 0x18));
      if (iVar1 != 0) {
        lVar2 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x7fffffffffffffff)) / SEXT816((long)iVar1),0);
        lVar4 = (long)*(int *)(param_1 + 0x164) * (long)*(int *)(param_1 + 0x158);
        lVar3 = iVar1 * lVar4;
        if (lVar4 - lVar2 != 0 && lVar2 <= lVar4) {
          lVar3 = 0;
        }
        return lVar3;
      }
      return *(long *)(param_1 + 0x38);
    }
    if (iVar1 != 0) {
      return 0;
    }
  }
  return *(long *)(param_1 + 0x38);
}

