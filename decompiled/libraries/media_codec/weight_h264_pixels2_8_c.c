/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void weight_h264_pixels2_8_c
               (byte *param_1,long param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = (1 << (param_4 - 1 & 0x1f)) + (param_6 << (param_4 & 0x1f));
  if (param_4 == 0) {
    iVar1 = param_6;
  }
  if (0 < param_3) {
    if (param_2 == 1) {
      uVar3 = (uint)*param_1;
      do {
        pbVar2 = param_1 + 1;
        uVar4 = (int)((uVar3 & 0xff) * param_5 + iVar1) >> (param_4 & 0x1f);
        uVar3 = (uint)(byte)-(-1 < (int)uVar4);
        if (uVar4 < 0x100) {
          uVar3 = uVar4;
        }
        *param_1 = (byte)uVar3;
        uVar4 = (int)((uint)*pbVar2 * param_5 + iVar1) >> (param_4 & 0x1f);
        uVar3 = (uint)(byte)-(-1 < (int)uVar4);
        if (uVar4 < 0x100) {
          uVar3 = uVar4;
        }
        *pbVar2 = (byte)uVar3;
        param_3 = param_3 + -1;
        param_1 = pbVar2;
      } while (param_3 != 0);
    }
    else {
      param_1 = param_1 + 1;
      do {
        uVar4 = (int)((uint)param_1[-1] * param_5 + iVar1) >> (param_4 & 0x1f);
        uVar3 = (uint)(byte)-(-1 < (int)uVar4);
        if (uVar4 < 0x100) {
          uVar3 = uVar4;
        }
        param_1[-1] = (byte)uVar3;
        uVar4 = (int)((uint)*param_1 * param_5 + iVar1) >> (param_4 & 0x1f);
        uVar3 = (uint)(byte)-(-1 < (int)uVar4);
        if (uVar4 < 0x100) {
          uVar3 = uVar4;
        }
        *param_1 = (byte)uVar3;
        param_1 = param_1 + param_2;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  return;
}

