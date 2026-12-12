/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void biweight_h264_pixels16_14_c
               (long param_1,long param_2,long param_3,int param_4,uint param_5,int param_6,
               int param_7,int param_8)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  if (0 < param_4) {
    lVar4 = 0x1e;
    iVar3 = param_8 * 0x40 + 1 << (param_5 & 0x1f);
    param_5 = param_5 + 1;
    do {
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x1e + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x1e + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x1e + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x1c + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x1c + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x1c + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x1a + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x1a + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x1a + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x18 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x18 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x18 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x16 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x16 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x16 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x14 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x14 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x14 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x12 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x12 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x12 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0x10 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0x10 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0x10 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0xe + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0xe + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0xe + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -0xc + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -0xc + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -0xc + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -10 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -10 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -10 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -8 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -8 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -8 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -6 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -6 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -6 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -4 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -4 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -4 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + -2 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + -2 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + -2 + lVar4) = uVar1;
      uVar2 = (int)((uint)*(ushort *)(param_2 + lVar4) * param_7 + iVar3 +
                   (uint)*(ushort *)(param_1 + lVar4) * param_6) >> (param_5 & 0x1f);
      uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
      uVar1 = (undefined2)uVar2;
      if (0x3ffe < (int)uVar2) {
        uVar1 = 0x3fff;
      }
      *(undefined2 *)(param_1 + lVar4) = uVar1;
      lVar4 = lVar4 + (param_3 >> 1) * 2;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

