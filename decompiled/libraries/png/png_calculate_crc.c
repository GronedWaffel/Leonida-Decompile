/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_calculate_crc(long param_1,long param_2,long param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  
  bVar1 = (~*(uint *)(param_1 + 200) & 0x300) != 0;
  if ((*(byte *)(param_1 + 0x1b3) & 0x20) == 0) {
    bVar1 = (*(uint *)(param_1 + 200) & 0x800) == 0;
  }
  if ((param_3 != 0) && (bVar1)) {
    uVar2 = (ulong)*(uint *)(param_1 + 0x1e4);
    do {
      uVar3 = (ulong)(-(uint)((uint)param_3 == 0) | (uint)param_3);
      uVar2 = crc32(uVar2,param_2,uVar3);
      param_2 = param_2 + uVar3;
      param_3 = param_3 - uVar3;
    } while (param_3 != 0);
    *(int *)(param_1 + 0x1e4) = (int)uVar2;
  }
  return;
}

