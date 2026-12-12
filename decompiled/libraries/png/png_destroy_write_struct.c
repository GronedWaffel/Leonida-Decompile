/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_destroy_write_struct(long *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_498 [912];
  code *pcStack_108;
  undefined *puStack_20;
  
  if ((param_1 != (long *)0x0) && (lVar1 = *param_1, lVar1 != 0)) {
    puStack_20 = &UNK_0016f558;
    png_destroy_info_struct(lVar1);
    *param_1 = 0;
    if ((*(byte *)(lVar1 + 200) & 2) != 0) {
      puStack_20 = &UNK_0016f575;
      deflateEnd(lVar1 + 0xd8);
    }
    puStack_20 = &UNK_0016f585;
    png_free_buffer_list(lVar1,lVar1 + 0x148);
    puStack_20 = &UNK_0016f599;
    png_free(lVar1,*(undefined8 *)(lVar1 + 0x1c0));
    *(undefined8 *)(lVar1 + 0x1c0) = 0;
    puStack_20 = &UNK_0016f5b1;
    png_free(lVar1,*(undefined8 *)(lVar1 + 0x1b8));
    puStack_20 = &UNK_0016f5be;
    png_free(lVar1,*(undefined8 *)(lVar1 + 0x1c8));
    puStack_20 = &UNK_0016f5cb;
    png_free(lVar1,*(undefined8 *)(lVar1 + 0x1d0));
    auVar2._0_12_ = ZEXT812(0);
    auVar2._12_4_ = 0;
    *(undefined8 *)(lVar1 + 0x1b8) = 0;
    *(undefined1 (*) [16])(lVar1 + 0x1c8) = auVar2;
    puStack_20 = &UNK_0016f5ef;
    png_free(lVar1,*(undefined8 *)(lVar1 + 0x360));
    *(undefined8 *)(lVar1 + 0x360) = 0;
    if (lVar1 != 0) {
      (*(code *)PTR_memcpy_0058b460)(auStack_498,lVar1,0x488);
      (*(code *)PTR_memset_0058b470)(lVar1,0,0x488);
      if (pcStack_108 == (code *)0x0) {
        (*(code *)PTR_free_0058b468)(lVar1);
      }
      else {
        (*pcStack_108)(auStack_498,lVar1);
      }
      png_free_jmpbuf(auStack_498);
    }
    return;
  }
  return;
}

