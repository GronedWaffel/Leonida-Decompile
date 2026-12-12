/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long exif_get_ifd_size(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  if (uVar5 == 0) {
    lVar3 = 6;
  }
  else {
    lVar3 = 6;
    lVar4 = *param_1 + 0x18;
    do {
      if ((ulong)*(uint *)(lVar4 + -0x14) == 0xd) {
        lVar1 = exif_get_ifd_size(lVar4);
        lVar1 = lVar1 + 0xc + (ulong)*(uint *)(lVar4 + -0xc);
      }
      else {
        uVar2 = (ulong)*(uint *)(lVar4 + -0x10) *
                *(long *)(exif_sizes + (ulong)*(uint *)(lVar4 + -0x14) * 8);
        lVar1 = uVar2 + 0xc;
        if (uVar2 < 5) {
          lVar1 = 0xc;
        }
      }
      lVar3 = lVar3 + lVar1;
      lVar4 = lVar4 + 0x28;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return lVar3;
}

