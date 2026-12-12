/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 ff_tx_null_init(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = *(int *)(param_1 + 0x78) - 1;
  if (uVar2 < 8) {
    uVar1 = *(undefined4 *)(&UNK_005e2cc0 + (ulong)uVar2 * 4);
  }
  return uVar1;
}

