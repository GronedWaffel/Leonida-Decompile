/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_image_fill_plane_sizes(undefined1 (*param_1) [32],undefined4 param_2,int param_3,ulong *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_28 [16];
  
  auStack_28._0_12_ = ZEXT812(0);
  auStack_28._12_4_ = 0;
  lVar9 = av_pix_fmt_desc_get(param_2);
  *param_1 = ZEXT1232(ZEXT812(0));
  if ((lVar9 == 0) || ((*(byte *)(lVar9 + 0x10) & 8) != 0)) {
    return 0xffffffea;
  }
  uVar10 = (ulong)param_3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar10;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = *param_4;
  if (SUB168(auVar1 * auVar5,8) != 0) {
    return 0xffffffea;
  }
  *(ulong *)*param_1 = *param_4 * uVar10;
  if ((*(byte *)(lVar9 + 0x10) & 2) == 0) {
    *(undefined4 *)(auStack_28 + (long)*(int *)(lVar9 + 0x18) * 4) = 1;
    *(undefined4 *)(auStack_28 + (long)*(int *)(lVar9 + 0x2c) * 4) = 1;
    *(undefined4 *)(auStack_28 + (long)*(int *)(lVar9 + 0x40) * 4) = 1;
    *(undefined4 *)(auStack_28 + (long)*(int *)(lVar9 + 0x54) * 4) = 1;
    if (auStack_28._4_4_ == 0) {
      return 0;
    }
    uVar11 = (ulong)-(-param_3 >> (*(byte *)(lVar9 + 10) & 0x1f));
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar11;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_4[1];
    if (SUB168(auVar2 * auVar6,8) != 0) {
      return 0xffffffea;
    }
    *(ulong *)(*param_1 + 8) = param_4[1] * uVar11;
    if (auStack_28._8_4_ == 0) {
      return 0;
    }
    uVar11 = (ulong)-(-param_3 >> (*(byte *)(lVar9 + 10) & 0x1f));
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar11;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = param_4[2];
    if (SUB168(auVar3 * auVar7,8) != 0) {
      return 0xffffffea;
    }
    *(ulong *)(*param_1 + 0x10) = param_4[2] * uVar11;
    if (auStack_28._12_4_ == 0) {
      return 0;
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar10;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_4[3];
    if (SUB168(auVar4 * auVar8,8) != 0) {
      return 0xffffffea;
    }
    lVar12 = param_4[3] * uVar10;
    lVar9 = 0x18;
  }
  else {
    lVar12 = 0x400;
    lVar9 = 8;
  }
  *(long *)(*param_1 + lVar9) = lVar12;
  return 0;
}

