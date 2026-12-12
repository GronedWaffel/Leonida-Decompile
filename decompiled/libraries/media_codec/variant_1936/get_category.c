/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 get_category(long param_1)

{
  undefined8 uVar1;
  
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (uVar1 = 6, (*(byte *)(*(long *)(param_1 + 0x10) + 0x3b) & 1) == 0)) {
    uVar1 = 5;
  }
  return uVar1;
}

