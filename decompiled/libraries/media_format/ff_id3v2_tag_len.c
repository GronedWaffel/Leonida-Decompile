/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_id3v2_tag_len(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  
  auVar1 = vpand_avx(ZEXT416(*(uint *)(param_1 + 6)),_UNK_005b0b80);
  auVar1 = vpmovzxbd_avx(auVar1);
  auVar2 = vpsllvd_avx2(auVar1,_UNK_005b1fb0);
  auVar1 = vpshufd_avx(auVar2,0xee);
  auVar1 = vpor_avx(auVar2,auVar1);
  auVar2 = vpshufd_avx(auVar1,0x55);
  auVar1 = vpor_avx(auVar1,auVar2);
  iVar3 = auVar1._0_4_ + 10;
  if ((*(byte *)(param_1 + 5) & 0x10) != 0) {
    iVar3 = auVar1._0_4_ + 0x14;
  }
  return iVar3;
}

