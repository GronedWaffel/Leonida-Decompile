/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_destroy_read_struct(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined1 auStack_498 [912];
  code *pcStack_108;
  undefined *puStack_30;
  
  if ((param_1 != (long *)0x0) && (lVar2 = *param_1, lVar2 != 0)) {
    puStack_30 = &UNK_0015e8d6;
    png_destroy_info_struct(lVar2,param_3);
    puStack_30 = &UNK_0015e8df;
    png_destroy_info_struct(lVar2,param_2);
    *param_1 = 0;
    puStack_30 = &UNK_0015e8ef;
    png_destroy_gamma_table(lVar2);
    puStack_30 = &UNK_0015e903;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x398));
    *(undefined8 *)(lVar2 + 0x398) = 0;
    puStack_30 = &UNK_0015e91b;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x410));
    *(undefined8 *)(lVar2 + 0x410) = 0;
    puStack_30 = &UNK_0015e933;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x3f8));
    *(undefined8 *)(lVar2 + 0x3f8) = 0;
    puStack_30 = &UNK_0015e94b;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x310));
    *(undefined8 *)(lVar2 + 0x310) = 0;
    puStack_30 = &UNK_0015e963;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x318));
    *(undefined8 *)(lVar2 + 0x318) = 0;
    uVar1 = *(uint *)(lVar2 + 0x344);
    if ((uVar1 & 0x1000) != 0) {
      puStack_30 = &UNK_0015e98c;
      png_zfree(lVar2,*(undefined8 *)(lVar2 + 0x1e8));
      *(undefined8 *)(lVar2 + 0x1e8) = 0;
      uVar1 = *(uint *)(lVar2 + 0x344);
    }
    uVar3 = uVar1 & 0xffffefff;
    *(uint *)(lVar2 + 0x344) = uVar3;
    if ((uVar1 & 0x2000) != 0) {
      puStack_30 = &UNK_0015e9c2;
      png_free(lVar2,*(undefined8 *)(lVar2 + 0x280));
      *(undefined8 *)(lVar2 + 0x280) = 0;
      uVar3 = *(uint *)(lVar2 + 0x344);
    }
    *(uint *)(lVar2 + 0x344) = uVar3 & 0xffffdfff;
    puStack_30 = &UNK_0015e9eb;
    inflateEnd(lVar2 + 0xd8);
    puStack_30 = &UNK_0015e9f8;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x2c8));
    *(undefined8 *)(lVar2 + 0x2c8) = 0;
    puStack_30 = &UNK_0015ea10;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x3d8));
    *(undefined8 *)(lVar2 + 0x3d8) = 0;
    puStack_30 = &UNK_0015ea28;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x360));
    *(undefined8 *)(lVar2 + 0x360) = 0;
    puStack_30 = &UNK_0015ea40;
    png_free(lVar2,*(undefined8 *)(lVar2 + 0x370));
    *(undefined8 *)(lVar2 + 0x370) = 0;
    if (lVar2 != 0) {
      (*(code *)PTR_memcpy_0058b460)(auStack_498,lVar2,0x488);
      (*(code *)PTR_memset_0058b470)(lVar2,0,0x488);
      if (pcStack_108 == (code *)0x0) {
        (*(code *)PTR_free_0058b468)(lVar2);
      }
      else {
        (*pcStack_108)(auStack_498,lVar2);
      }
      png_free_jmpbuf(auStack_498);
    }
    return;
  }
  return;
}

