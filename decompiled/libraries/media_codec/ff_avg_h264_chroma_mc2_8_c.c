/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_avg_h264_chroma_mc2_8_c
               (byte *param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (8 - param_6) * param_5;
  iVar1 = (8 - param_6) * (8 - param_5);
  iVar6 = (8 - param_5) * param_6;
  param_6 = param_6 * param_5;
  if (param_6 == 0) {
    iVar5 = iVar5 + iVar6;
    if (iVar5 == 0) {
      if (0 < param_4) {
        if (param_3 == 1) {
          uVar4 = (uint)*param_1;
          lVar2 = 1;
          do {
            param_1[lVar2 + -1] =
                 (byte)((uVar4 & 0xff) + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            uVar4 = param_1[lVar2] + 1 + ((uint)*(byte *)(param_2 + lVar2) * iVar1 + 0x20 >> 6) >> 1
            ;
            param_1[lVar2] = (byte)uVar4;
            lVar2 = lVar2 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        else {
          lVar2 = 1;
          do {
            param_1[lVar2 + -1] =
                 (byte)(param_1[lVar2 + -1] + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            param_1[lVar2] =
                 (byte)(param_1[lVar2] + 1 + ((uint)*(byte *)(param_2 + lVar2) * iVar1 + 0x20 >> 6)
                       >> 1);
            lVar2 = lVar2 + param_3;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
    else {
      lVar2 = 1;
      if (iVar6 != 0) {
        lVar2 = param_3;
      }
      if (0 < param_4) {
        if (param_3 == 1) {
          uVar4 = (uint)*param_1;
          lVar3 = 1;
          do {
            param_1[lVar3 + -1] =
                 (byte)((uVar4 & 0xff) + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + param_2 + -1 + lVar3) * iVar5 >> 6) >> 1);
            uVar4 = param_1[lVar3] + 1 +
                    ((uint)*(byte *)(param_2 + lVar3) * iVar1 + 0x20 +
                     (uint)*(byte *)(lVar2 + param_2 + lVar3) * iVar5 >> 6) >> 1;
            param_1[lVar3] = (byte)uVar4;
            lVar3 = lVar3 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        else {
          lVar3 = 1;
          do {
            param_1[lVar3 + -1] =
                 (byte)(param_1[lVar3 + -1] + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + param_2 + -1 + lVar3) * iVar5 >> 6) >> 1);
            param_1[lVar3] =
                 (byte)(param_1[lVar3] + 1 +
                        ((uint)*(byte *)(param_2 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + param_2 + lVar3) * iVar5 >> 6) >> 1);
            lVar3 = lVar3 + param_3;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
  }
  else if (0 < param_4) {
    if (param_3 == 1) {
      uVar4 = (uint)*param_1;
      lVar2 = 1;
      do {
        param_1[lVar2 + -1] =
             (byte)((uVar4 & 0xff) + 1 +
                    ((uint)*(byte *)(param_2 + 1 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 >> 6) >> 1);
        uVar4 = param_1[lVar2] + 1 +
                ((uint)*(byte *)(param_2 + 2 + lVar2) * param_6 + 0x20 +
                 (uint)*(byte *)(param_2 + 1 + lVar2) * iVar6 +
                 (uint)*(byte *)(param_2 + 1 + lVar2) * iVar5 +
                 (uint)*(byte *)(param_2 + lVar2) * iVar1 >> 6) >> 1;
        param_1[lVar2] = (byte)uVar4;
        lVar2 = lVar2 + 1;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    else {
      lVar2 = param_2 + param_3;
      lVar3 = 1;
      do {
        param_1[lVar3 + -1] =
             (byte)(param_1[lVar3 + -1] + 1 +
                    ((uint)*(byte *)(lVar2 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -1 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -1 + lVar3) * iVar1 >> 6) >> 1);
        param_1[lVar3] =
             (byte)(param_1[lVar3] + 1 +
                    ((uint)*(byte *)(lVar2 + 1 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + 1 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + lVar3) * iVar1 >> 6) >> 1);
        lVar3 = lVar3 + param_3;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  return;
}

