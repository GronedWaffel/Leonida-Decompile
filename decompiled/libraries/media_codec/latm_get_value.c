/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void latm_get_value(long *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_1 + 2);
  iVar3 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar1 >> 3)));
  uVar4 = uVar1 + 2;
  if (uVar2 < uVar1 + 2) {
    uVar4 = uVar2;
  }
  iVar3 = ((uint)(iVar3 << ((byte)uVar1 & 7)) >> 0x1e) * 8 + 8;
  *(uint *)(param_1 + 1) = uVar4;
  if (iVar3 != 0) {
    uVar4 = iVar3 + uVar4;
    if (uVar2 < uVar4) {
      uVar4 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar4;
  }
  return;
}

