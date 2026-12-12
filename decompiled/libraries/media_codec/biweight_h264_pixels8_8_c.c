/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void biweight_h264_pixels8_8_c
               (long param_1,long param_2,long param_3,int param_4,uint param_5,int param_6,
               int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  
  if (0 < param_4) {
    iVar4 = (param_8 + 1U | 1) << (param_5 & 0x1f);
    param_5 = param_5 + 1;
    if (param_3 == 1) {
      uVar1 = (uint)*(byte *)(param_1 + 6);
      lVar5 = 7;
      do {
        uVar3 = (int)((uint)*(byte *)(param_2 + -7 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -7 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar2 = (uint)(byte)-(-1 < (int)uVar3);
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
        }
        *(char *)(param_1 + -7 + lVar5) = (char)uVar2;
        uVar3 = (int)((uint)*(byte *)(param_2 + -6 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -6 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar2 = (uint)(byte)-(-1 < (int)uVar3);
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
        }
        *(char *)(param_1 + -6 + lVar5) = (char)uVar2;
        uVar3 = (int)((uint)*(byte *)(param_2 + -5 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -5 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar2 = (uint)(byte)-(-1 < (int)uVar3);
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
        }
        *(char *)(param_1 + -5 + lVar5) = (char)uVar2;
        uVar3 = (int)((uint)*(byte *)(param_2 + -4 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -4 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar2 = (uint)(byte)-(-1 < (int)uVar3);
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
        }
        *(char *)(param_1 + -4 + lVar5) = (char)uVar2;
        uVar3 = (int)((uint)*(byte *)(param_2 + -3 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -3 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar2 = (uint)(byte)-(-1 < (int)uVar3);
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
        }
        *(char *)(param_1 + -3 + lVar5) = (char)uVar2;
        uVar3 = (int)((uint)*(byte *)(param_2 + -2 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -2 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar2 = (uint)(byte)-(-1 < (int)uVar3);
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
        }
        *(char *)(param_1 + -2 + lVar5) = (char)uVar2;
        uVar2 = (int)((uVar1 & 0xff) * param_6 + iVar4 +
                     (uint)*(byte *)(param_2 + -1 + lVar5) * param_7) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -1 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + lVar5) = (char)uVar1;
        lVar5 = lVar5 + 1;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    else {
      lVar5 = 7;
      do {
        uVar2 = (int)((uint)*(byte *)(param_2 + -7 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -7 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -7 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + -6 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -6 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -6 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + -5 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -5 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -5 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + -4 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -4 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -4 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + -3 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -3 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -3 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + -2 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -2 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -2 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + -1 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + -1 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + -1 + lVar5) = (char)uVar1;
        uVar2 = (int)((uint)*(byte *)(param_2 + lVar5) * param_7 + iVar4 +
                     (uint)*(byte *)(param_1 + lVar5) * param_6) >> (param_5 & 0x1f);
        uVar1 = (uint)(byte)-(-1 < (int)uVar2);
        if (uVar2 < 0x100) {
          uVar1 = uVar2;
        }
        *(char *)(param_1 + lVar5) = (char)uVar1;
        lVar5 = lVar5 + param_3;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  return;
}

