/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
png_colorspace_set_chromaticities(undefined8 param_1,long param_2,undefined8 *param_3,int param_4)

{
  ushort uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined *puVar7;
  ushort uVar8;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  
  iVar5 = png_colorspace_check_xy(&uStack_54,param_3);
  if (iVar5 == 1) {
    *(byte *)(param_2 + 0x4b) = *(byte *)(param_2 + 0x4b) | 0x80;
    puVar7 = &UNK_00593914;
code_r0x0015a2d9:
    png_benign_error(param_1,puVar7);
    uVar6 = 0;
  }
  else {
    if (iVar5 != 0) {
      *(byte *)(param_2 + 0x4b) = *(byte *)(param_2 + 0x4b) | 0x80;
      png_error(param_1,&UNK_0059d992);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar1 = *(ushort *)(param_2 + 0x4a);
    if ((short)uVar1 < 0) {
      return 0;
    }
    if ((param_4 < 2) && ((uVar1 & 2) != 0)) {
      iVar5 = png_colorspace_endpoints_match(param_3,param_2 + 4,100);
      if (iVar5 == 0) {
        puVar7 = &UNK_00597006;
        *(ushort *)(param_2 + 0x4a) = uVar1 | 0x8000;
        goto code_r0x0015a2d9;
      }
      if (param_4 == 0) {
        return 1;
      }
    }
    uVar6 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *(undefined8 *)(param_2 + 4) = *param_3;
    *(undefined8 *)(param_2 + 0xc) = uVar6;
    *(undefined8 *)(param_2 + 0x14) = uVar3;
    *(undefined8 *)(param_2 + 0x1c) = uVar4;
    *(undefined8 *)(param_2 + 0x24) = uStack_54;
    *(undefined8 *)(param_2 + 0x2c) = uStack_4c;
    *(undefined8 *)(param_2 + 0x34) = uStack_44;
    *(undefined8 *)(param_2 + 0x3c) = uStack_3c;
    *(undefined4 *)(param_2 + 0x44) = uStack_34;
    iVar5 = png_colorspace_endpoints_match(param_3,sRGB_xy,1000);
    uVar6 = 2;
    uVar8 = uVar1 | 0x42;
    if (iVar5 == 0) {
      uVar8 = uVar1 & 0x7fbd | 2;
    }
    *(ushort *)(param_2 + 0x4a) = uVar8;
  }
  return uVar6;
}

