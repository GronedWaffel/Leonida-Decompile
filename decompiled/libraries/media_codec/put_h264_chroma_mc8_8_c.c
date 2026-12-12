/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_chroma_mc8_8_c
               (long param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (8 - param_6) * param_5;
  iVar1 = (8 - param_6) * (8 - param_5);
  iVar5 = (8 - param_5) * param_6;
  param_6 = param_6 * param_5;
  if (param_6 == 0) {
    iVar4 = iVar4 + iVar5;
    if (iVar4 == 0) {
      if (0 < param_4) {
        lVar3 = 7;
        do {
          *(char *)(param_1 + -7 + lVar3) =
               (char)((uint)*(byte *)(param_2 + -7 + lVar3) * iVar1 + 0x20 >> 6);
          *(char *)(param_1 + -6 + lVar3) =
               (char)((uint)*(byte *)(param_2 + -6 + lVar3) * iVar1 + 0x20 >> 6);
          *(char *)(param_1 + -5 + lVar3) =
               (char)((uint)*(byte *)(param_2 + -5 + lVar3) * iVar1 + 0x20 >> 6);
          *(char *)(param_1 + -4 + lVar3) =
               (char)((uint)*(byte *)(param_2 + -4 + lVar3) * iVar1 + 0x20 >> 6);
          *(char *)(param_1 + -3 + lVar3) =
               (char)((uint)*(byte *)(param_2 + -3 + lVar3) * iVar1 + 0x20 >> 6);
          *(char *)(param_1 + -2 + lVar3) =
               (char)((uint)*(byte *)(param_2 + -2 + lVar3) * iVar1 + 0x20 >> 6);
          *(char *)(param_1 + -1 + lVar3) =
               (char)((uint)*(byte *)(param_2 + -1 + lVar3) * iVar1 + 0x20 >> 6);
          *(char *)(param_1 + lVar3) = (char)((uint)*(byte *)(param_2 + lVar3) * iVar1 + 0x20 >> 6);
          lVar3 = lVar3 + param_3;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    else {
      lVar3 = 1;
      if (iVar5 != 0) {
        lVar3 = param_3;
      }
      if (0 < param_4) {
        lVar3 = lVar3 + param_2;
        lVar2 = 7;
        do {
          *(char *)(param_1 + -7 + lVar2) =
               (char)((uint)*(byte *)(param_2 + -7 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + -7 + lVar2) * iVar4 >> 6);
          *(char *)(param_1 + -6 + lVar2) =
               (char)((uint)*(byte *)(param_2 + -6 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + -6 + lVar2) * iVar4 >> 6);
          *(char *)(param_1 + -5 + lVar2) =
               (char)((uint)*(byte *)(param_2 + -5 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + -5 + lVar2) * iVar4 >> 6);
          *(char *)(param_1 + -4 + lVar2) =
               (char)((uint)*(byte *)(param_2 + -4 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + -4 + lVar2) * iVar4 >> 6);
          *(char *)(param_1 + -3 + lVar2) =
               (char)((uint)*(byte *)(param_2 + -3 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + -3 + lVar2) * iVar4 >> 6);
          *(char *)(param_1 + -2 + lVar2) =
               (char)((uint)*(byte *)(param_2 + -2 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + -2 + lVar2) * iVar4 >> 6);
          *(char *)(param_1 + -1 + lVar2) =
               (char)((uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + -1 + lVar2) * iVar4 >> 6);
          *(char *)(param_1 + lVar2) =
               (char)((uint)*(byte *)(param_2 + lVar2) * iVar1 + 0x20 +
                      (uint)*(byte *)(lVar3 + lVar2) * iVar4 >> 6);
          lVar2 = lVar2 + param_3;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
  }
  else if (0 < param_4) {
    lVar3 = param_2 + param_3;
    lVar2 = 7;
    do {
      *(char *)(param_1 + -7 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + -6 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + -7 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + -6 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + -7 + lVar2) * iVar1 >> 6);
      *(char *)(param_1 + -6 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + -5 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + -6 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + -5 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + -6 + lVar2) * iVar1 >> 6);
      *(char *)(param_1 + -5 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + -4 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + -5 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + -4 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + -5 + lVar2) * iVar1 >> 6);
      *(char *)(param_1 + -4 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + -3 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + -4 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + -3 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + -4 + lVar2) * iVar1 >> 6);
      *(char *)(param_1 + -3 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + -2 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + -3 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + -2 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + -3 + lVar2) * iVar1 >> 6);
      *(char *)(param_1 + -2 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + -1 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + -2 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + -1 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + -2 + lVar2) * iVar1 >> 6);
      *(char *)(param_1 + -1 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + -1 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + -1 + lVar2) * iVar1 >> 6);
      *(char *)(param_1 + lVar2) =
           (char)((uint)*(byte *)(lVar3 + 1 + lVar2) * param_6 + 0x20 +
                  (uint)*(byte *)(lVar3 + lVar2) * iVar5 +
                  (uint)*(byte *)(param_2 + 1 + lVar2) * iVar4 +
                  (uint)*(byte *)(param_2 + lVar2) * iVar1 >> 6);
      lVar2 = lVar2 + param_3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

