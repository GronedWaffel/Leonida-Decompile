/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int get_se_golomb_long(long *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = *(uint *)(param_1 + 1);
  lVar4 = swap_bytes(*(undefined8 *)(*param_1 + (ulong)(uVar5 >> 3)));
  uVar2 = *(uint *)(param_1 + 2);
  iVar3 = LZCOUNT((uint)((ulong)(lVar4 << ((byte)uVar5 & 7)) >> 0x20) | 1);
  iVar6 = uVar2 - uVar5;
  if (iVar3 < (int)(uVar2 - uVar5)) {
    iVar6 = iVar3;
  }
  if (iVar3 < (int)-uVar5) {
    iVar6 = -uVar5;
  }
  uVar5 = iVar6 + uVar5;
  uVar1 = iVar3 + 1 + uVar5;
  *(uint *)(param_1 + 1) = uVar5;
  lVar4 = swap_bytes(*(undefined8 *)(*param_1 + (ulong)(uVar5 >> 3)));
  if (uVar2 < uVar1) {
    uVar1 = uVar2;
  }
  uVar5 = ((uint)((ulong)(lVar4 << ((byte)uVar5 & 7)) >> 0x20) >> (~(byte)iVar3 & 0x1f)) - 1;
  *(uint *)(param_1 + 1) = uVar1;
  return (uVar5 >> 1 ^ (uVar5 & 1) - 1) + 1;
}

