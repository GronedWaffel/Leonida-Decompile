/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_colorspace_sync(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  
  if (param_2 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x438);
    uVar4 = *(undefined8 *)(param_1 + 0x440);
    uVar5 = *(undefined8 *)(param_1 + 0x448);
    uVar6 = *(undefined8 *)(param_1 + 0x450);
    uVar7 = *(undefined8 *)(param_1 + 0x46c);
    uVar8 = *(undefined8 *)(param_1 + 0x474);
    uVar9 = *(undefined8 *)(param_1 + 0x47c);
    uVar10 = *(undefined8 *)(param_1 + 0x458);
    uVar11 = *(undefined8 *)(param_1 + 0x460);
    uVar12 = *(undefined8 *)(param_1 + 0x468);
    uVar13 = *(undefined8 *)(param_1 + 0x470);
    *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(param_1 + 0x464);
    *(undefined8 *)(param_2 + 0x68) = uVar7;
    *(undefined8 *)(param_2 + 0x70) = uVar8;
    *(undefined8 *)(param_2 + 0x78) = uVar9;
    *(undefined8 *)(param_2 + 0x54) = uVar10;
    *(undefined8 *)(param_2 + 0x5c) = uVar11;
    *(undefined8 *)(param_2 + 100) = uVar12;
    *(undefined8 *)(param_2 + 0x6c) = uVar13;
    *(undefined8 *)(param_2 + 0x34) = uVar3;
    *(undefined8 *)(param_2 + 0x3c) = uVar4;
    *(undefined8 *)(param_2 + 0x44) = uVar5;
    *(undefined8 *)(param_2 + 0x4c) = uVar6;
    uVar1 = *(ushort *)(param_2 + 0x7e);
    uVar2 = *(uint *)(param_2 + 8);
    if ((short)uVar1 < 0) {
      *(uint *)(param_2 + 8) = uVar2 & 0xffffe7fa;
      uVar14 = *(uint *)(param_2 + 300);
      if ((uVar14 & 0x10) != 0) {
        png_free(param_1,*(undefined8 *)(param_2 + 0x80));
        png_free(param_1,*(undefined8 *)(param_2 + 0x88));
        auVar15._0_12_ = ZEXT812(0);
        auVar15._12_4_ = 0;
        *(undefined1 (*) [16])(param_2 + 0x80) = auVar15;
        *(uint *)(param_2 + 8) = uVar2 & 0xffffe7fa;
      }
      *(uint *)(param_2 + 300) = uVar14 & 0xffffffef;
    }
    else {
      uVar14 = (uVar1 & 0x80) * 0x10 + (uVar1 & 2) * 2;
      if ((uVar1 & 1) == 0) {
        uVar14 = uVar14 | uVar2 & 0xfffff7fa;
      }
      else {
        uVar14 = uVar14 | uVar2 & 0xfffff7fb | 1;
      }
      *(uint *)(param_2 + 8) = uVar14;
    }
  }
  return;
}

