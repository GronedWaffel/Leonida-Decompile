/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_chroma_mc8_8_c
               (long param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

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
          uVar4 = (uint)*(byte *)(param_1 + 6);
          lVar2 = 7;
          do {
            *(char *)(param_1 + -7 + lVar2) =
                 (char)(*(byte *)(param_1 + -7 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -7 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -6 + lVar2) =
                 (char)(*(byte *)(param_1 + -6 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -6 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -5 + lVar2) =
                 (char)(*(byte *)(param_1 + -5 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -5 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -4 + lVar2) =
                 (char)(*(byte *)(param_1 + -4 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -4 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -3 + lVar2) =
                 (char)(*(byte *)(param_1 + -3 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -3 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -2 + lVar2) =
                 (char)(*(byte *)(param_1 + -2 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -2 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -1 + lVar2) =
                 (char)((uVar4 & 0xff) + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            uVar4 = *(byte *)(param_1 + lVar2) + 1 +
                    ((uint)*(byte *)(param_2 + lVar2) * iVar1 + 0x20 >> 6) >> 1;
            *(char *)(param_1 + lVar2) = (char)uVar4;
            lVar2 = lVar2 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        else {
          lVar2 = 7;
          do {
            *(char *)(param_1 + -7 + lVar2) =
                 (char)(*(byte *)(param_1 + -7 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -7 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -6 + lVar2) =
                 (char)(*(byte *)(param_1 + -6 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -6 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -5 + lVar2) =
                 (char)(*(byte *)(param_1 + -5 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -5 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -4 + lVar2) =
                 (char)(*(byte *)(param_1 + -4 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -4 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -3 + lVar2) =
                 (char)(*(byte *)(param_1 + -3 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -3 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -2 + lVar2) =
                 (char)(*(byte *)(param_1 + -2 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -2 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + -1 + lVar2) =
                 (char)(*(byte *)(param_1 + -1 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
            *(char *)(param_1 + lVar2) =
                 (char)(*(byte *)(param_1 + lVar2) + 1 +
                        ((uint)*(byte *)(param_2 + lVar2) * iVar1 + 0x20 >> 6) >> 1);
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
          uVar4 = (uint)*(byte *)(param_1 + 6);
          lVar2 = lVar2 + param_2;
          lVar3 = 7;
          do {
            *(char *)(param_1 + -7 + lVar3) =
                 (char)(*(byte *)(param_1 + -7 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -7 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -7 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -6 + lVar3) =
                 (char)(*(byte *)(param_1 + -6 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -6 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -6 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -5 + lVar3) =
                 (char)(*(byte *)(param_1 + -5 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -5 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -5 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -4 + lVar3) =
                 (char)(*(byte *)(param_1 + -4 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -4 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -4 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -3 + lVar3) =
                 (char)(*(byte *)(param_1 + -3 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -3 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -3 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -2 + lVar3) =
                 (char)(*(byte *)(param_1 + -2 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -2 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -2 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -1 + lVar3) =
                 (char)((uVar4 & 0xff) + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -1 + lVar3) * iVar5 >> 6) >> 1);
            uVar4 = *(byte *)(param_1 + lVar3) + 1 +
                    ((uint)*(byte *)(param_2 + lVar3) * iVar1 + 0x20 +
                     (uint)*(byte *)(lVar2 + lVar3) * iVar5 >> 6) >> 1;
            *(char *)(param_1 + lVar3) = (char)uVar4;
            lVar3 = lVar3 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        else {
          lVar2 = lVar2 + param_2;
          lVar3 = 7;
          do {
            *(char *)(param_1 + -7 + lVar3) =
                 (char)(*(byte *)(param_1 + -7 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -7 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -7 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -6 + lVar3) =
                 (char)(*(byte *)(param_1 + -6 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -6 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -6 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -5 + lVar3) =
                 (char)(*(byte *)(param_1 + -5 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -5 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -5 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -4 + lVar3) =
                 (char)(*(byte *)(param_1 + -4 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -4 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -4 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -3 + lVar3) =
                 (char)(*(byte *)(param_1 + -3 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -3 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -3 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -2 + lVar3) =
                 (char)(*(byte *)(param_1 + -2 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -2 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -2 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + -1 + lVar3) =
                 (char)(*(byte *)(param_1 + -1 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + -1 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + -1 + lVar3) * iVar5 >> 6) >> 1);
            *(char *)(param_1 + lVar3) =
                 (char)(*(byte *)(param_1 + lVar3) + 1 +
                        ((uint)*(byte *)(param_2 + lVar3) * iVar1 + 0x20 +
                         (uint)*(byte *)(lVar2 + lVar3) * iVar5 >> 6) >> 1);
            lVar3 = lVar3 + param_3;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
  }
  else if (0 < param_4) {
    if (param_3 == 1) {
      uVar4 = (uint)*(byte *)(param_1 + 6);
      lVar2 = 7;
      do {
        *(char *)(param_1 + -7 + lVar2) =
             (char)(*(byte *)(param_1 + -7 + lVar2) + 1 +
                    ((uint)*(byte *)(param_2 + -5 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + -6 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + -6 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -7 + lVar2) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -6 + lVar2) =
             (char)(*(byte *)(param_1 + -6 + lVar2) + 1 +
                    ((uint)*(byte *)(param_2 + -4 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + -5 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + -5 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -6 + lVar2) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -5 + lVar2) =
             (char)(*(byte *)(param_1 + -5 + lVar2) + 1 +
                    ((uint)*(byte *)(param_2 + -3 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + -4 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + -4 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -5 + lVar2) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -4 + lVar2) =
             (char)(*(byte *)(param_1 + -4 + lVar2) + 1 +
                    ((uint)*(byte *)(param_2 + -2 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + -3 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + -3 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -4 + lVar2) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -3 + lVar2) =
             (char)(*(byte *)(param_1 + -3 + lVar2) + 1 +
                    ((uint)*(byte *)(param_2 + -1 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + -2 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + -2 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -3 + lVar2) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -2 + lVar2) =
             (char)(*(byte *)(param_1 + -2 + lVar2) + 1 +
                    ((uint)*(byte *)(param_2 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + -1 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + -1 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -2 + lVar2) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -1 + lVar2) =
             (char)((uVar4 & 0xff) + 1 +
                    ((uint)*(byte *)(param_2 + 1 + lVar2) * param_6 + 0x20 +
                     (uint)*(byte *)(param_2 + lVar2) * iVar6 +
                     (uint)*(byte *)(param_2 + lVar2) * iVar5 +
                     (uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 >> 6) >> 1);
        uVar4 = *(byte *)(param_1 + lVar2) + 1 +
                ((uint)*(byte *)(param_2 + 2 + lVar2) * param_6 + 0x20 +
                 (uint)*(byte *)(param_2 + 1 + lVar2) * iVar6 +
                 (uint)*(byte *)(param_2 + 1 + lVar2) * iVar5 +
                 (uint)*(byte *)(param_2 + lVar2) * iVar1 >> 6) >> 1;
        *(char *)(param_1 + lVar2) = (char)uVar4;
        lVar2 = lVar2 + 1;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    else {
      lVar2 = param_2 + param_3;
      lVar3 = 7;
      do {
        *(char *)(param_1 + -7 + lVar3) =
             (char)(*(byte *)(param_1 + -7 + lVar3) + 1 +
                    ((uint)*(byte *)(lVar2 + -6 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -7 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + -6 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -7 + lVar3) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -6 + lVar3) =
             (char)(*(byte *)(param_1 + -6 + lVar3) + 1 +
                    ((uint)*(byte *)(lVar2 + -5 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -6 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + -5 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -6 + lVar3) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -5 + lVar3) =
             (char)(*(byte *)(param_1 + -5 + lVar3) + 1 +
                    ((uint)*(byte *)(lVar2 + -4 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -5 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + -4 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -5 + lVar3) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -4 + lVar3) =
             (char)(*(byte *)(param_1 + -4 + lVar3) + 1 +
                    ((uint)*(byte *)(lVar2 + -3 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -4 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + -3 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -4 + lVar3) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -3 + lVar3) =
             (char)(*(byte *)(param_1 + -3 + lVar3) + 1 +
                    ((uint)*(byte *)(lVar2 + -2 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -3 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + -2 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -3 + lVar3) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -2 + lVar3) =
             (char)(*(byte *)(param_1 + -2 + lVar3) + 1 +
                    ((uint)*(byte *)(lVar2 + -1 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -2 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + -1 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -2 + lVar3) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + -1 + lVar3) =
             (char)(*(byte *)(param_1 + -1 + lVar3) + 1 +
                    ((uint)*(byte *)(lVar2 + lVar3) * param_6 + 0x20 +
                     (uint)*(byte *)(lVar2 + -1 + lVar3) * iVar6 +
                     (uint)*(byte *)(param_2 + lVar3) * iVar5 +
                     (uint)*(byte *)(param_2 + -1 + lVar3) * iVar1 >> 6) >> 1);
        *(char *)(param_1 + lVar3) =
             (char)(*(byte *)(param_1 + lVar3) + 1 +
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

