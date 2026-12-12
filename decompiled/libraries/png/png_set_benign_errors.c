/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_benign_errors(long param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0x700000;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  *(uint *)(param_1 + 200) = uVar1 | *(uint *)(param_1 + 200) & 0xff8fffff;
  return;
}

