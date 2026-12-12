/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 avio_feof(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x50) != 0)) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    fill_buffer();
    uVar1 = *(undefined4 *)(param_1 + 0x50);
  }
  return uVar1;
}

