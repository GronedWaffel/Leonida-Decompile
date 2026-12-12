/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 setup_sce(long param_1,byte *param_2,long param_3)

{
  byte bVar1;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  lVar3 = (long)*(int *)(param_1 + 0x5aec);
  iVar5 = 1;
  if (1 < *(int *)(param_2 + 0x10)) {
    iVar5 = *(int *)(param_2 + 0x10);
  }
  *(int *)(param_2 + 0x14) = iVar5;
  if (*(int *)(param_2 + 4) != 2) {
    puVar6 = ff_swb_offset_1024;
    puVar7 = ff_aac_num_swb_1024;
    if (*(short *)(param_3 + 2) == 0x300) {
      puVar7 = PTR_ff_aac_num_swb_768_0058b778;
      puVar6 = PTR_ff_swb_offset_768_0058b7a8;
    }
    *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(puVar6 + lVar3 * 8);
    bVar1 = puVar7[lVar3];
    *(uint *)(param_2 + 0x58) = (uint)bVar1;
    *(uint *)(param_2 + 0x60) = (uint)(byte)ff_tns_max_bands_usac_1024[lVar3];
    param_2[0x18] = 1;
    param_2[0x10] = 1;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x5c] = 1;
    param_2[0x5d] = 0;
    param_2[0x5e] = 0;
    param_2[0x5f] = 0;
    if ((uint)*param_2 <= (uint)bVar1) goto code_r0x001b7f2d;
    goto code_r0x001b8056;
  }
  puVar6 = ff_swb_offset_128;
  puVar7 = ff_aac_num_swb_128;
  if (*(short *)(param_3 + 2) == 0x300) {
    puVar7 = PTR_ff_aac_num_swb_96_0058b788;
    puVar6 = PTR_ff_swb_offset_96_0058b7b8;
  }
  *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(puVar6 + lVar3 * 8);
  *(uint *)(param_2 + 0x58) = (uint)(byte)puVar7[lVar3];
  *(uint *)(param_2 + 0x60) = (uint)(byte)ff_tns_max_bands_usac_128[lVar3];
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x18] = 1;
  bVar1 = param_2[0xa9];
  if ((bVar1 & 0x40) == 0) {
    uVar4 = 1;
    param_2[0x10] = 1;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x19] = 1;
    if ((bVar1 & 0x20) == 0) goto code_r0x001b7fcf;
code_r0x001b7e41:
    param_2[(ulong)uVar4 + 0x18] = param_2[(ulong)uVar4 + 0x18] + 1;
    param_2[0x1a] = 1;
    if ((bVar1 & 0x10) == 0) goto code_r0x001b7fe0;
code_r0x001b7e53:
    param_2[(ulong)uVar4 + 0x18] = param_2[(ulong)uVar4 + 0x18] + 1;
    bVar1 = param_2[0xa9];
    param_2[0x1b] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((bVar1 & 8) == 0) goto code_r0x001b7ff5;
code_r0x001b7e70:
    param_2[(long)iVar5 + 0x18] = param_2[(long)iVar5 + 0x18] + 1;
    bVar1 = param_2[0xa9];
    param_2[0x1c] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((bVar1 & 4) == 0) goto code_r0x001b800a;
code_r0x001b7e8b:
    param_2[(long)iVar5 + 0x18] = param_2[(long)iVar5 + 0x18] + 1;
    bVar1 = param_2[0xa9];
    param_2[0x1d] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((bVar1 & 2) == 0) goto code_r0x001b801f;
code_r0x001b7ea6:
    param_2[(long)iVar5 + 0x18] = param_2[(long)iVar5 + 0x18] + 1;
    param_2[0x1e] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((param_2[0xa9] & 1) == 0) goto code_r0x001b8034;
code_r0x001b7ec1:
    param_2[(long)iVar5 + 0x18] = param_2[(long)iVar5 + 0x18] + 1;
    iVar5 = *(int *)(param_2 + 0x10);
  }
  else {
    param_2[0x18] = 2;
    uVar4 = 0;
    param_2[0x19] = 1;
    if ((bVar1 & 0x20) != 0) goto code_r0x001b7e41;
code_r0x001b7fcf:
    uVar4 = uVar4 + 1;
    *(uint *)(param_2 + 0x10) = uVar4;
    param_2[0x1a] = 1;
    if ((bVar1 & 0x10) != 0) goto code_r0x001b7e53;
code_r0x001b7fe0:
    *(uint *)(param_2 + 0x10) = uVar4 + 1;
    param_2[0x1b] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((bVar1 & 8) != 0) goto code_r0x001b7e70;
code_r0x001b7ff5:
    *(int *)(param_2 + 0x10) = iVar5 + 1;
    param_2[0x1c] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((bVar1 & 4) != 0) goto code_r0x001b7e8b;
code_r0x001b800a:
    *(int *)(param_2 + 0x10) = iVar5 + 1;
    param_2[0x1d] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((bVar1 & 2) != 0) goto code_r0x001b7ea6;
code_r0x001b801f:
    *(int *)(param_2 + 0x10) = iVar5 + 1;
    param_2[0x1e] = 1;
    iVar5 = *(int *)(param_2 + 0x10);
    if ((bVar1 & 1) != 0) goto code_r0x001b7ec1;
code_r0x001b8034:
    iVar5 = iVar5 + 1;
  }
  param_2[0x1f] = 1;
  *(int *)(param_2 + 0x10) = iVar5 + 1;
  param_2[0x5c] = 8;
  param_2[0x5d] = 0;
  param_2[0x5e] = 0;
  param_2[0x5f] = 0;
  if ((int)(uint)*param_2 <= *(int *)(param_2 + 0x58)) {
code_r0x001b7f2d:
    uVar2 = _UNK_005e4be8;
    *(undefined4 *)(param_2 + 0xf84) = _UNK_005e4be8;
    *(undefined4 *)(param_2 + 0xf88) = uVar2;
    *(undefined4 *)(param_2 + 0xf8c) = uVar2;
    *(undefined4 *)(param_2 + 0xf90) = uVar2;
    *(undefined4 *)(param_2 + 0xf94) = uVar2;
    *(undefined4 *)(param_2 + 0xf98) = uVar2;
    *(undefined4 *)(param_2 + 0xf9c) = uVar2;
    *(undefined4 *)(param_2 + 4000) = uVar2;
    *(undefined4 *)(param_2 + 0xfa4) = uVar2;
    *(undefined4 *)(param_2 + 0xfa8) = uVar2;
    *(undefined4 *)(param_2 + 0xfac) = uVar2;
    *(undefined4 *)(param_2 + 0xfb0) = uVar2;
    *(undefined4 *)(param_2 + 0xfb4) = uVar2;
    *(undefined4 *)(param_2 + 0xfb8) = uVar2;
    *(undefined4 *)(param_2 + 0xfbc) = uVar2;
    *(undefined4 *)(param_2 + 0xfc0) = uVar2;
    *(undefined4 *)(param_2 + 0xfc4) = uVar2;
    *(undefined4 *)(param_2 + 0xfc8) = uVar2;
    *(undefined4 *)(param_2 + 0xfcc) = uVar2;
    *(undefined4 *)(param_2 + 0xfd0) = uVar2;
    *(undefined4 *)(param_2 + 0xfd4) = uVar2;
    *(undefined4 *)(param_2 + 0xfd8) = uVar2;
    *(undefined4 *)(param_2 + 0xfdc) = uVar2;
    *(undefined4 *)(param_2 + 0xfe0) = uVar2;
    *(undefined4 *)(param_2 + 0xfe4) = uVar2;
    *(undefined4 *)(param_2 + 0xfe8) = uVar2;
    *(undefined4 *)(param_2 + 0xfec) = uVar2;
    *(undefined4 *)(param_2 + 0xff0) = uVar2;
    *(undefined4 *)(param_2 + 0xff4) = uVar2;
    *(undefined4 *)(param_2 + 0xff8) = uVar2;
    *(undefined4 *)(param_2 + 0xffc) = uVar2;
    *(undefined4 *)(param_2 + 0x1000) = uVar2;
    *(undefined4 *)(param_2 + 0x1004) = uVar2;
    *(undefined4 *)(param_2 + 0x1008) = uVar2;
    *(undefined4 *)(param_2 + 0x100c) = uVar2;
    *(undefined4 *)(param_2 + 0x1010) = uVar2;
    *(undefined4 *)(param_2 + 0x1014) = uVar2;
    *(undefined4 *)(param_2 + 0x1018) = uVar2;
    *(undefined4 *)(param_2 + 0x101c) = uVar2;
    *(undefined4 *)(param_2 + 0x1020) = uVar2;
    *(undefined4 *)(param_2 + 0x1024) = uVar2;
    *(undefined4 *)(param_2 + 0x1028) = uVar2;
    *(undefined4 *)(param_2 + 0x102c) = uVar2;
    *(undefined4 *)(param_2 + 0x1030) = uVar2;
    *(undefined4 *)(param_2 + 0x1034) = uVar2;
    *(undefined4 *)(param_2 + 0x1038) = uVar2;
    *(undefined4 *)(param_2 + 0x103c) = uVar2;
    *(undefined4 *)(param_2 + 0x1040) = uVar2;
    *(undefined4 *)(param_2 + 0x1044) = uVar2;
    *(undefined4 *)(param_2 + 0x1048) = uVar2;
    *(undefined4 *)(param_2 + 0x104c) = uVar2;
    *(undefined4 *)(param_2 + 0x1050) = uVar2;
    *(undefined4 *)(param_2 + 0x1054) = uVar2;
    *(undefined4 *)(param_2 + 0x1058) = uVar2;
    *(undefined4 *)(param_2 + 0x105c) = uVar2;
    *(undefined4 *)(param_2 + 0x1060) = uVar2;
    *(undefined4 *)(param_2 + 0x1064) = uVar2;
    *(undefined4 *)(param_2 + 0x1068) = uVar2;
    *(undefined4 *)(param_2 + 0x106c) = uVar2;
    *(undefined4 *)(param_2 + 0x1070) = uVar2;
    *(undefined4 *)(param_2 + 0x1074) = uVar2;
    *(undefined4 *)(param_2 + 0x1078) = uVar2;
    *(undefined4 *)(param_2 + 0x107c) = uVar2;
    *(undefined4 *)(param_2 + 0x1080) = uVar2;
    *(undefined4 *)(param_2 + 0x1084) = uVar2;
    *(undefined4 *)(param_2 + 0x1088) = uVar2;
    *(undefined4 *)(param_2 + 0x108c) = uVar2;
    *(undefined4 *)(param_2 + 0x1090) = uVar2;
    *(undefined4 *)(param_2 + 0x1094) = uVar2;
    *(undefined4 *)(param_2 + 0x1098) = uVar2;
    *(undefined4 *)(param_2 + 0x109c) = uVar2;
    *(undefined4 *)(param_2 + 0x10a0) = uVar2;
    *(undefined4 *)(param_2 + 0x10a4) = uVar2;
    *(undefined4 *)(param_2 + 0x10a8) = uVar2;
    *(undefined4 *)(param_2 + 0x10ac) = uVar2;
    *(undefined4 *)(param_2 + 0x10b0) = uVar2;
    *(undefined4 *)(param_2 + 0x10b4) = uVar2;
    *(undefined4 *)(param_2 + 0x10b8) = uVar2;
    *(undefined4 *)(param_2 + 0x10bc) = uVar2;
    *(undefined4 *)(param_2 + 0x10c0) = uVar2;
    *(undefined4 *)(param_2 + 0x10c4) = uVar2;
    *(undefined4 *)(param_2 + 0x10c8) = uVar2;
    *(undefined4 *)(param_2 + 0x10cc) = uVar2;
    *(undefined4 *)(param_2 + 0x10d0) = uVar2;
    *(undefined4 *)(param_2 + 0x10d4) = uVar2;
    *(undefined4 *)(param_2 + 0x10d8) = uVar2;
    *(undefined4 *)(param_2 + 0x10dc) = uVar2;
    *(undefined4 *)(param_2 + 0x10e0) = uVar2;
    *(undefined4 *)(param_2 + 0x10e4) = uVar2;
    *(undefined4 *)(param_2 + 0x10e8) = uVar2;
    *(undefined4 *)(param_2 + 0x10ec) = uVar2;
    *(undefined4 *)(param_2 + 0x10f0) = uVar2;
    *(undefined4 *)(param_2 + 0x10f4) = uVar2;
    *(undefined4 *)(param_2 + 0x10f8) = uVar2;
    *(undefined4 *)(param_2 + 0x10fc) = uVar2;
    *(undefined4 *)(param_2 + 0x1100) = uVar2;
    *(undefined4 *)(param_2 + 0x1104) = uVar2;
    *(undefined4 *)(param_2 + 0x1108) = uVar2;
    *(undefined4 *)(param_2 + 0x110c) = uVar2;
    *(undefined4 *)(param_2 + 0x1110) = uVar2;
    *(undefined4 *)(param_2 + 0x1114) = uVar2;
    *(undefined4 *)(param_2 + 0x1118) = uVar2;
    *(undefined4 *)(param_2 + 0x111c) = uVar2;
    *(undefined4 *)(param_2 + 0x1120) = uVar2;
    *(undefined4 *)(param_2 + 0x1124) = uVar2;
    *(undefined4 *)(param_2 + 0x1128) = uVar2;
    *(undefined4 *)(param_2 + 0x112c) = uVar2;
    *(undefined4 *)(param_2 + 0x1130) = uVar2;
    *(undefined4 *)(param_2 + 0x1134) = uVar2;
    *(undefined4 *)(param_2 + 0x1138) = uVar2;
    *(undefined4 *)(param_2 + 0x113c) = uVar2;
    *(undefined4 *)(param_2 + 0x1140) = uVar2;
    *(undefined4 *)(param_2 + 0x1144) = uVar2;
    *(undefined4 *)(param_2 + 0x1148) = uVar2;
    *(undefined4 *)(param_2 + 0x114c) = uVar2;
    *(undefined4 *)(param_2 + 0x1150) = uVar2;
    *(undefined4 *)(param_2 + 0x1154) = uVar2;
    *(undefined4 *)(param_2 + 0x1158) = uVar2;
    *(undefined4 *)(param_2 + 0x115c) = uVar2;
    *(undefined4 *)(param_2 + 0x1160) = uVar2;
    *(undefined4 *)(param_2 + 0x1164) = uVar2;
    *(undefined4 *)(param_2 + 0x1168) = uVar2;
    *(undefined4 *)(param_2 + 0x116c) = uVar2;
    *(undefined4 *)(param_2 + 0x1170) = uVar2;
    *(undefined4 *)(param_2 + 0x1174) = uVar2;
    *(undefined4 *)(param_2 + 0x1178) = uVar2;
    *(undefined4 *)(param_2 + 0x117c) = uVar2;
    *(undefined4 *)(param_2 + 0x1180) = uVar2;
    return 0;
  }
code_r0x001b8056:
  av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058d585);
  *param_2 = 0;
  return 0xffffffea;
}

