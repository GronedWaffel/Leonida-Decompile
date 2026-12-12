/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_aac_ac_init(undefined4 *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  *param_1 = 0xffff0000;
  uVar1 = *(uint *)(param_2 + 1);
  iVar3 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar1 >> 3)));
  uVar2 = uVar1 + 0x10;
  if (*(uint *)(param_2 + 2) < uVar1 + 0x10) {
    uVar2 = *(uint *)(param_2 + 2);
  }
  *(uint *)(param_2 + 1) = uVar2;
  *(short *)(param_1 + 1) = (short)((uint)(iVar3 << ((byte)uVar1 & 7)) >> 0x10);
  return;
}

