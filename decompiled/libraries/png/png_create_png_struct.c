/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long png_create_png_struct
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_528 [96];
  undefined1 auStack_4c8 [96];
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  code *pcStack_3b0;
  code *pcStack_3a8;
  long lStack_3a0;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_40 = param_1;
  uStack_38 = param_4;
  (*(code *)PTR_memset_0058b470)(auStack_4c8,0,0x488);
  uStack_10c = 0xf4240000f4240;
  uStack_104 = 1000;
  puStack_100 = &UNK_007a1200;
  png_set_mem_fn(auStack_4c8,param_5,param_6,param_7);
  png_set_error_fn(auStack_4c8,param_2,param_3,uStack_38);
  iVar1 = (*(code *)PTR_setjmp_0058b720)(auStack_528);
  if (iVar1 == 0) {
    uStack_458 = 0;
    auStack_468._8_8_ = auStack_528;
    auStack_468._0_8_ = PTR_longjmp_0058b728;
    iVar1 = png_user_version_check(auStack_4c8,uStack_40);
    if ((iVar1 != 0) && (lVar2 = png_malloc_warn(auStack_4c8,0x488), lVar2 != 0)) {
      auStack_468._0_12_ = ZEXT812(0);
      auStack_468._12_4_ = 0;
      pcStack_3b0 = png_zalloc;
      pcStack_3a8 = png_zfree;
      uStack_458 = 0;
      lStack_3a0 = lVar2;
      (*(code *)PTR_memcpy_0058b460)(lVar2,auStack_4c8,0x488);
      return lVar2;
    }
  }
  return 0;
}

