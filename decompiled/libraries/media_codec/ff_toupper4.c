/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_toupper4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = param_1 & 0x5f;
  if (0x19 < (param_1 & 0xff) - 0x61) {
    uVar1 = param_1 & 0xff;
  }
  uVar3 = param_1 >> 8 & 0xff;
  uVar2 = param_1 >> 8 & 0x5f;
  if (0x19 < uVar3 - 0x61) {
    uVar2 = uVar3;
  }
  uVar4 = param_1 >> 0x10 & 0xff;
  uVar3 = param_1 >> 0x10 & 0x5f;
  if (0x19 < uVar4 - 0x61) {
    uVar3 = uVar4;
  }
  uVar4 = 0xff000000;
  if ((param_1 >> 0x18) - 0x61 < 0x1a) {
    uVar4 = 0x5f000000;
  }
  return uVar4 & param_1 | uVar3 << 0x10 | uVar2 << 8 | uVar1;
}

