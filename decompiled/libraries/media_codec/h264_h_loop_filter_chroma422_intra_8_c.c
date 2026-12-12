/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_intra_8_c(byte *param_1,long param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar3 = 0x10;
  do {
    bVar1 = param_1[-1];
    bVar2 = *param_1;
    uVar5 = (uint)bVar2;
    uVar6 = (uint)bVar1;
    uVar7 = uVar5 - uVar6;
    if (uVar5 < bVar1) {
      uVar7 = bVar1 - uVar5;
    }
    if ((int)(uVar7 & 0xff) < param_3) {
      uVar7 = (uint)param_1[-2];
      iVar4 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        iVar4 = uVar6 - param_1[-2];
      }
      if (iVar4 < (int)param_4) {
        uVar8 = (uint)param_1[1];
        uVar6 = (uint)bVar2;
        uVar5 = uVar8 - uVar6;
        if (uVar8 < uVar6) {
          uVar5 = (uint)bVar2 - (uint)param_1[1];
        }
        if (uVar5 < param_4) {
          param_1[-1] = (byte)(uVar8 + 2 + (uint)bVar1 + uVar7 * 2 >> 2);
          *param_1 = (byte)(uVar6 + uVar7 + 2 + uVar8 * 2 >> 2);
        }
      }
    }
    param_1 = param_1 + param_2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

