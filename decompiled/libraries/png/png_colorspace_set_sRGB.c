/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 png_colorspace_set_sRGB(undefined8 param_1,int *param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  ushort uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  
  uVar10 = *(ushort *)((long)param_2 + 0x4a);
  if ((short)uVar10 < 0) {
    return 0;
  }
  if (3 < param_3) {
    png_icc_profile_error(param_1,param_2,&UNK_005a7126,(long)(int)param_3,&UNK_0058f63f);
    return 0;
  }
  if (((uVar10 & 4) != 0) && (*(ushort *)(param_2 + 0x12) != param_3)) {
    png_icc_profile_error(param_1,param_2,&UNK_005a7126,param_3,&UNK_00596fc5);
    return 0;
  }
  if ((uVar10 & 0x20) != 0) {
    png_benign_error(param_1,&UNK_005a2484);
    return 0;
  }
  if (((uVar10 & 2) != 0) &&
     (iVar9 = png_colorspace_endpoints_match(sRGB_xy,param_2 + 1,100), iVar9 == 0)) {
    png_chunk_report(param_1,&UNK_005adbf6,2);
    uVar10 = *(ushort *)((long)param_2 + 0x4a);
  }
  if ((uVar10 & 1) != 0) {
    if (*param_2 != 0) {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = ((double)*param_2 * _UNK_005e4428) / _UNK_005e4018 + _UNK_005e43c8;
      auVar12 = vroundsd_avx(auVar12,auVar12,9);
      dVar11 = auVar12._0_8_;
      if (((dVar11 <= _UNK_005e4480) && (_UNK_005e46d8 <= dVar11)) &&
         ((int)dVar11 - 95000U < 0x2711)) goto code_r0x0015ac06;
    }
    png_chunk_report(param_1,&UNK_0058bf78,2);
    uVar10 = *(ushort *)((long)param_2 + 0x4a);
  }
code_r0x0015ac06:
  uVar8 = sRGB_xy._24_8_;
  uVar7 = sRGB_xy._16_8_;
  uVar6 = sRGB_xy._8_8_;
  uVar5 = sRGB_xy._0_8_;
  uVar4 = png_colorspace_set_sRGB_sRGB_XYZ._24_8_;
  uVar3 = png_colorspace_set_sRGB_sRGB_XYZ._16_8_;
  uVar2 = png_colorspace_set_sRGB_sRGB_XYZ._8_8_;
  uVar1 = png_colorspace_set_sRGB_sRGB_XYZ._0_8_;
  *(short *)(param_2 + 0x12) = (short)param_3;
  *(undefined8 *)(param_2 + 1) = uVar5;
  *(undefined8 *)(param_2 + 3) = uVar6;
  *(undefined8 *)(param_2 + 5) = uVar7;
  *(undefined8 *)(param_2 + 7) = uVar8;
  *(undefined8 *)(param_2 + 9) = uVar1;
  *(undefined8 *)(param_2 + 0xb) = uVar2;
  *(undefined8 *)(param_2 + 0xd) = uVar3;
  *(undefined8 *)(param_2 + 0xf) = uVar4;
  param_2[0x11] = 0x1734d;
  *param_2 = 0xb18f;
  *(ushort *)((long)param_2 + 0x4a) = uVar10 | 0xe7;
  return 1;
}

