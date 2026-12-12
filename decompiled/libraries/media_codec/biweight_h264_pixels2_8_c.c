/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void biweight_h264_pixels2_8_c
               (byte *param_1,long param_2,long param_3,int param_4,uint param_5,int param_6,
               int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  if (0 < param_4) {
    iVar3 = (param_8 + 1U | 1) << (param_5 & 0x1f);
    param_5 = param_5 + 1;
    if (param_3 == 1) {
      uVar1 = (uint)*param_1;
      lVar4 = 1;
      do {
        uVar2 = (int)((uVar1 & 0xff) * param_6 + iVar3 +
                     (uint)*(byte *)(param_2 + -1 + lVar4) * param_7) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        param_1[lVar4 + -1] = (byte)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + lVar4) * param_7 + iVar3 +
                     (uint)param_1[lVar4] * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        param_1[lVar4] = (byte)uVar1;
        lVar4 = lVar4 + 1;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    else {
      lVar4 = 1;
      do {
        uVar2 = (int)((uint)*(byte *)(param_2 + -1 + lVar4) * param_7 + iVar3 +
                     (uint)param_1[lVar4 + -1] * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        param_1[lVar4 + -1] = (byte)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + lVar4) * param_7 + iVar3 +
                     (uint)param_1[lVar4] * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        param_1[lVar4] = (byte)uVar1;
        lVar4 = lVar4 + param_3;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  return;
}

