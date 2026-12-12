/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void biweight_h264_pixels16_8_c
               (long param_1,long param_2,long param_3,int param_4,uint param_5,int param_6,
               int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  if (0 < param_4) {
    lVar4 = 0xf;
    iVar3 = (param_8 + 1U | 1) << (param_5 & 0x1f);
    param_5 = param_5 + 1;
    do {
      uVar1 = (int)((uint)*(byte *)(param_2 + -0xf + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -0xf + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -0xf + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -0xe + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -0xe + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -0xe + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -0xd + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -0xd + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -0xd + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -0xc + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -0xc + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -0xc + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -0xb + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -0xb + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -0xb + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -10 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -10 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -10 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -9 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -9 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -9 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -8 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -8 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -8 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -7 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -7 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -7 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -6 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -6 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -6 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -5 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -5 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -5 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -4 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -4 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -4 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -3 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -3 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -3 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -2 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -2 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -2 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + -1 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + -1 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + -1 + lVar4) = (char)uVar2;
      uVar1 = (int)((uint)*(byte *)(param_2 + lVar4) * param_7 + iVar3 +
                   (uint)*(byte *)(param_1 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = (uint)(byte)-(-1 < (int)uVar1);
      if (uVar1 < 0x100) {
        uVar2 = uVar1;
      }
      *(char *)(param_1 + lVar4) = (char)uVar2;
      lVar4 = lVar4 + param_3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

