/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_h264_get_profile(long param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((int)uVar1 < 0x7a) {
    if (uVar1 == 0x42) {
      uVar2 = 0x200;
      goto code_r0x00202c9b;
    }
    if (uVar1 != 0x6e) {
      return uVar1;
    }
  }
  else if ((uVar1 != 0xf4) && (uVar1 != 0x7a)) {
    return uVar1;
  }
  uVar2 = 0x800;
code_r0x00202c9b:
  return uVar1 | *(int *)(param_1 + 0x7e0) << 8 & uVar2;
}

