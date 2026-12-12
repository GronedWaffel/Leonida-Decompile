/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_exif_get_tag_id(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  
  puVar1 = PTR_strcmp_0058b4c0;
  if (param_1 != 0) {
    lVar3 = 0;
    do {
      iVar2 = (*(code *)puVar1)(tag_list + lVar3,param_1);
      if (iVar2 == 0) {
        return (ulong)*(ushort *)(tag_list + lVar3 + 0x20);
      }
      lVar3 = lVar3 + 0x22;
    } while (lVar3 != 0x12fe);
  }
  return 0xffffffff;
}

