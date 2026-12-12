/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong get_ue_coef(long *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar10;
  int iVar9;
  
  if (*(char *)(param_2 + 7) == '\x01') {
    uVar8 = *(uint *)(param_1 + 1);
    lVar4 = swap_bytes(*(undefined8 *)(*param_1 + (ulong)(uVar8 >> 3)));
    uVar2 = uVar8 + 0x20;
    if (*(uint *)(param_1 + 2) < uVar8 + 0x20) {
      uVar2 = *(uint *)(param_1 + 2);
    }
    *(uint *)(param_1 + 1) = uVar2;
    fVar3 = (float)((ulong)(lVar4 << ((byte)uVar8 & 7)) >> 0x20) *
            (float)(1L << ((ulong)*(byte *)(param_2 + 8) & 0x3f));
    uVar7 = (ulong)fVar3;
    return (long)(fVar3 - _UNK_005e4a40) & (long)uVar7 >> 0x3f | uVar7;
  }
  if (*(char *)(param_2 + 7) == '\0') {
    uVar8 = *(uint *)(param_1 + 1);
    lVar4 = *param_1;
    lVar6 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar8 >> 3)));
    uVar2 = *(uint *)(param_1 + 2);
    iVar5 = LZCOUNT((uint)((ulong)(lVar6 << ((byte)uVar8 & 7)) >> 0x20) | 1);
    iVar9 = uVar2 - uVar8;
    if (iVar5 < (int)(uVar2 - uVar8)) {
      iVar9 = iVar5;
    }
    if (iVar5 < (int)-uVar8) {
      iVar9 = -uVar8;
    }
    uVar8 = iVar9 + uVar8;
    uVar10 = iVar5 + 1 + uVar8;
    *(uint *)(param_1 + 1) = uVar8;
    lVar6 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar8 >> 3)));
    if (uVar2 < uVar10) {
      uVar10 = uVar2;
    }
    uVar7 = (ulong)(((uint)((ulong)(lVar6 << ((byte)uVar8 & 7)) >> 0x20) >> (~(byte)iVar5 & 0x1f)) -
                   1);
    *(uint *)(param_1 + 1) = uVar10;
    bVar1 = *(byte *)(param_2 + 8);
    if (bVar1 != 0) {
      lVar4 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar10 >> 3)));
      uVar8 = uVar10 + bVar1;
      if (uVar2 < uVar10 + bVar1) {
        uVar8 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar8;
      return uVar7 << ((ulong)bVar1 & 0x3f) |
             (ulong)((uint)((ulong)(lVar4 << ((byte)uVar10 & 7)) >> 0x20) >> (-bVar1 & 0x1f));
    }
    return uVar7;
  }
  return 0;
}

