/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong get_se_coef(long *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar9;
  int iVar8;
  
  if (*(char *)(param_2 + 7) == '\x01') {
    uVar7 = *(uint *)(param_1 + 1);
    lVar4 = swap_bytes(*(undefined8 *)(*param_1 + (ulong)(uVar7 >> 3)));
    uVar3 = uVar7 + 0x20;
    if (*(uint *)(param_1 + 2) < uVar7 + 0x20) {
      uVar3 = *(uint *)(param_1 + 2);
    }
    *(uint *)(param_1 + 1) = uVar3;
    return (long)((float)((ulong)(lVar4 << ((byte)uVar7 & 7)) >> 0x20) *
                 (float)(1L << ((ulong)*(byte *)(param_2 + 8) & 0x3f)));
  }
  if (*(char *)(param_2 + 7) == '\0') {
    uVar7 = *(uint *)(param_1 + 1);
    lVar4 = *param_1;
    lVar6 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar7 >> 3)));
    uVar3 = *(uint *)(param_1 + 2);
    iVar5 = LZCOUNT((uint)((ulong)(lVar6 << ((byte)uVar7 & 7)) >> 0x20) | 1);
    iVar8 = uVar3 - uVar7;
    if (iVar5 < (int)(uVar3 - uVar7)) {
      iVar8 = iVar5;
    }
    if (iVar5 < (int)-uVar7) {
      iVar8 = -uVar7;
    }
    uVar7 = iVar8 + uVar7;
    uVar1 = iVar5 + 1 + uVar7;
    *(uint *)(param_1 + 1) = uVar7;
    lVar6 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar7 >> 3)));
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
    uVar7 = ((uint)((ulong)(lVar6 << ((byte)uVar7 & 7)) >> 0x20) >> (~(byte)iVar5 & 0x1f)) - 1;
    *(uint *)(param_1 + 1) = uVar1;
    bVar2 = *(byte *)(param_2 + 8);
    uVar9 = (ulong)(int)((uVar7 >> 1 ^ (uVar7 & 1) - 1) + 1);
    if (bVar2 != 0) {
      lVar4 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar1 >> 3)));
      uVar7 = uVar1 + bVar2;
      if (uVar3 < uVar1 + bVar2) {
        uVar7 = uVar3;
      }
      *(uint *)(param_1 + 1) = uVar7;
      return uVar9 << ((ulong)bVar2 & 0x3f) |
             (ulong)((uint)((ulong)(lVar4 << ((byte)uVar1 & 7)) >> 0x20) >> (-bVar2 & 0x1f));
    }
    return uVar9;
  }
  return 0;
}

