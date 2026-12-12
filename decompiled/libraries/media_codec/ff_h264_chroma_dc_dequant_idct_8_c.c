/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_chroma_dc_dequant_idct_8_c(short *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (int)*param_1 - (int)param_1[0x10];
  iVar2 = (int)param_1[0x10] + (int)*param_1;
  iVar3 = (int)param_1[0x20] - (int)param_1[0x30];
  iVar4 = (int)param_1[0x30] + (int)param_1[0x20];
  *param_1 = (short)((uint)((iVar4 + iVar2) * param_2) >> 7);
  param_1[0x10] = (short)((uint)((iVar3 + iVar1) * param_2) >> 7);
  param_1[0x20] = (short)((uint)((iVar2 - iVar4) * param_2) >> 7);
  param_1[0x30] = (short)((uint)((iVar1 - iVar3) * param_2) >> 7);
  return;
}

