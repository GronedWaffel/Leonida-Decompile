/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_chroma422_dc_dequant_idct_16_c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = param_1[0x10] + *param_1;
  iVar1 = *param_1 - param_1[0x10];
  iVar5 = param_1[0x30] + param_1[0x20];
  iVar3 = param_1[0x20] - param_1[0x30];
  iVar9 = param_1[0x50] + param_1[0x40];
  iVar4 = param_1[0x40] - param_1[0x50];
  iVar8 = param_1[0x70] + param_1[0x60];
  iVar2 = param_1[0x60] - param_1[0x70];
  iVar7 = iVar9 + iVar6;
  iVar6 = iVar6 - iVar9;
  iVar9 = iVar5 - iVar8;
  iVar8 = iVar8 + iVar5;
  *param_1 = (iVar8 + iVar7) * param_2 + 0x80 >> 8;
  param_1[0x20] = (iVar9 + iVar6) * param_2 + 0x80 >> 8;
  param_1[0x40] = (iVar6 - iVar9) * param_2 + 0x80 >> 8;
  iVar6 = iVar4 + iVar1;
  iVar1 = iVar1 - iVar4;
  param_1[0x60] = (iVar7 - iVar8) * param_2 + 0x80 >> 8;
  iVar5 = iVar3 - iVar2;
  iVar2 = iVar2 + iVar3;
  param_1[0x10] = (iVar2 + iVar6) * param_2 + 0x80 >> 8;
  param_1[0x30] = (iVar5 + iVar1) * param_2 + 0x80 >> 8;
  param_1[0x50] = (iVar1 - iVar5) * param_2 + 0x80 >> 8;
  param_1[0x70] = (iVar6 - iVar2) * param_2 + 0x80 >> 8;
  return;
}

