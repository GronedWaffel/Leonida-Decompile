/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_set_dimensions(long param_1,uint param_2,uint param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  
  iVar2 = av_image_check_size2
                    (param_2,param_3,*(undefined8 *)(param_1 + 0x318),0xffffffff,0,param_1);
  if (iVar2 < 0) {
    param_3 = 0;
    param_2 = 0;
  }
  *(uint *)(param_1 + 0x78) = param_2;
  *(uint *)(param_1 + 0x7c) = param_3;
  auVar1 = vpsubd_avx((undefined1  [16])0x0,ZEXT416(param_2));
  auVar1 = vpsrad_avx(auVar1,ZEXT416(*(uint *)(param_1 + 0x2d0)));
  auVar1 = vpsubd_avx((undefined1  [16])0x0,auVar1);
  *(long *)(param_1 + 0x70) = auVar1._0_8_;
  return;
}

