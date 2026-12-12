/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_image_read_init(undefined1 (*param_1) [32])

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lStack_30;
  long lStack_28;
  
  if (*(long *)*param_1 != 0) {
    png_safecat(param_1[1] + 4,0x40,0,&UNK_005a5d0d);
    param_1[1][0] = param_1[1][0] | 2;
    png_image_free(param_1);
    return 0;
  }
  lVar1 = png_create_png_struct(&UNK_005af002,param_1,png_safe_error,png_safe_warning,0,0,0);
  if (lVar1 == 0) {
    auVar6._0_12_ = ZEXT812(0);
    auVar6._12_4_ = 0;
    lStack_28 = 0;
    *(undefined8 *)param_1[3] = 0;
    *param_1 = ZEXT1632(auVar6);
    param_1[2] = ZEXT1632(auVar6);
    param_1[1] = ZEXT1632(auVar6);
    *(undefined4 *)(*param_1 + 8) = 1;
  }
  else {
    *(undefined4 *)(lVar1 + 0xc4) = 0x8000;
    *(undefined4 *)(lVar1 + 0x408) = 0x2000;
    *(byte *)(lVar1 + 0xca) = *(byte *)(lVar1 + 0xca) | 0x30;
    png_set_read_fn(lVar1,0,0);
    auVar5._0_12_ = ZEXT812(0);
    auVar5._12_4_ = 0;
    *(undefined8 *)param_1[3] = 0;
    *param_1 = ZEXT1632(auVar5);
    param_1[2] = ZEXT1632(auVar5);
    param_1[1] = ZEXT1632(auVar5);
    *(undefined4 *)(*param_1 + 8) = 1;
    lStack_28 = lVar1;
    lVar2 = png_create_info_struct(lVar1);
    lStack_30 = lVar2;
    if (lVar2 != 0) {
      plVar3 = (long *)png_malloc_warn(lVar1,0x30);
      if (plVar3 != (long *)0x0) {
        *(undefined1 (*) [32])(plVar3 + 2) = ZEXT1232(ZEXT812(0));
        *plVar3 = lVar1;
        plVar3[1] = lVar2;
        *(long **)*param_1 = plVar3;
        return 1;
      }
      png_destroy_info_struct(lVar1,&lStack_30);
    }
    png_destroy_read_struct(&lStack_28,0,0);
  }
  uVar4 = png_image_error(param_1,&UNK_005a11d2);
  return uVar4;
}

