/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int seek_preroll(int *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1[4] == 1) {
    bVar3 = param_1[2] < param_1[7];
  }
  iVar1 = *param_1;
  uVar2 = (uint)(param_1[0xb] == 0) * 0x40 + 0x3c0;
  if ((iVar1 == 0x17) || (iVar1 == 0x27)) {
    uVar2 = uVar2 >> 1;
  }
  else if (iVar1 == 0x2a) {
    uVar2 = (uint)(param_1[0xb] == 0) * 0x100 + 0x300;
  }
  return ((param_1[4] == 1) + 1 + (uint)(iVar1 == 0x27) * 2) * uVar2 << bVar3;
}

