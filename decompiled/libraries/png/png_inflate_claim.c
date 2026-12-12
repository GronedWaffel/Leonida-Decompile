/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int png_inflate_claim(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 auStack_68 [18];
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    auStack_68[0] = swap_bytes(*(int *)(param_1 + 0xd0));
    png_safecat(auStack_68,0x40,4,&UNK_00594ad1);
    png_chunk_warning(param_1,auStack_68);
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  bVar3 = (~*(uint *)(param_1 + 800) & 0xc) != 0;
  *(bool *)(param_1 + 0x208) = bVar3;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  uVar2 = 0xf;
  if (bVar3) {
    uVar2 = 0;
  }
  if ((*(byte *)(param_1 + 200) & 2) == 0) {
    iVar1 = inflateInit2_(param_1 + 0xd8,uVar2,&UNK_005a9263,0x70);
    if (iVar1 != 0) {
code_r0x00168d04:
      png_zstream_error(param_1,iVar1);
      return iVar1;
    }
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 2;
  }
  else {
    iVar1 = inflateReset2(param_1 + 0xd8,uVar2);
    if (iVar1 != 0) goto code_r0x00168d04;
  }
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  return 0;
}

