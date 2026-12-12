/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
png_icc_check_tag_table
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,long param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = swap_bytes(*(undefined4 *)(param_5 + 0x80));
  if (iVar5 != 0) {
    puVar4 = (undefined4 *)(param_5 + 0x84);
    do {
      uVar1 = swap_bytes(*puVar4);
      uVar2 = (uint)*(byte *)((long)puVar4 + 6) << 8 |
              (uint)*(byte *)((long)puVar4 + 5) << 0x10 | (uint)*(byte *)(puVar4 + 1) << 0x18 |
              (uint)*(byte *)((long)puVar4 + 7);
      if ((param_4 < uVar2) || (uVar3 = swap_bytes(puVar4[2]), param_4 - uVar2 < uVar3)) {
        png_icc_profile_error(param_1,param_2,param_3,uVar1,&UNK_0058e19c);
        return 0;
      }
      if ((*(byte *)((long)puVar4 + 7) & 3) != 0) {
        png_icc_profile_error(param_1,0,param_3,uVar1,&UNK_005a24a7);
      }
      puVar4 = puVar4 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return 1;
}

