/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_aac_ac_get_pk(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = -1;
  uVar5 = 0x2e6;
  iVar3 = 0x2e5;
  while( true ) {
    iVar4 = (uVar5 >> 1) + iVar1;
    uVar5 = (int)*(uint *)(ff_aac_ac_hash_m + (long)iVar4 * 4) >> 8;
    iVar2 = iVar4;
    if ((uVar5 <= param_1) && (iVar2 = iVar3, iVar1 = iVar4, param_1 == uVar5)) break;
    uVar5 = iVar2 - iVar1;
    iVar3 = iVar2;
    if ((int)uVar5 < 2) {
      return (uint)(byte)ff_aac_ac_lookup_m[iVar2];
    }
  }
  return *(uint *)(ff_aac_ac_hash_m + (long)iVar4 * 4) & 0xff;
}

