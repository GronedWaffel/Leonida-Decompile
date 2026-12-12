/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb12_1_c(long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                  long param_6,int param_7,int param_8,uint param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  
  lVar6 = *param_3;
  lVar7 = *param_4;
  uVar9 = param_7 + 1 >> 1;
  if (param_8 == 0) {
    if (0 < (int)uVar9) {
      param_9 = param_9 & 3;
      lVar17 = 0;
      bVar1 = ff_dither_4x4_16[(ulong)param_9 * 8];
      bVar2 = ff_dither_4x4_16[(ulong)param_9 * 8 + 1];
      bVar3 = ff_dither_4x4_16[(ulong)(param_9 ^ 3) * 8];
      bVar4 = ff_dither_4x4_16[(ulong)(param_9 ^ 3) * 8 + 1];
      do {
        lVar12 = (long)(*(short *)(param_2 + lVar17 * 2) + 0x40 >> 7);
        uVar16 = (ulong)((*(short *)(lVar6 + lVar17) + 0x40 >> 7) + 0x200);
        uVar13 = (ulong)((*(short *)(lVar7 + lVar17) + 0x40 >> 7) + 0x200);
        lVar8 = *(long *)(param_1 + 0x2280 + uVar13 * 8);
        lVar10 = (long)*(int *)(param_1 + 0xe80 + uVar13 * 4) +
                 *(long *)(param_1 + 0x4a80 + uVar16 * 8);
        lVar15 = *(long *)(param_1 + 0x7280 + uVar16 * 8);
        sVar5 = *(short *)(param_2 + 2 + lVar17 * 2);
        *(short *)(param_6 + lVar17 * 2) =
             *(short *)(lVar10 + (lVar12 + (ulong)bVar2) * 2) +
             *(short *)(lVar8 + (lVar12 + (ulong)bVar1) * 2) +
             *(short *)(lVar15 + (lVar12 + (ulong)bVar3) * 2);
        if (lVar17 + 1 < (long)param_7) {
          lVar12 = (long)(sVar5 + 0x40 >> 7);
          *(short *)(param_6 + 2 + lVar17 * 2) =
               *(short *)(lVar10 + (lVar12 + (ulong)bVar1) * 2) +
               *(short *)(lVar8 + (lVar12 + (ulong)bVar2) * 2) +
               *(short *)(lVar15 + (lVar12 + (ulong)bVar4) * 2);
        }
        lVar17 = lVar17 + 2;
      } while ((ulong)uVar9 * 2 != lVar17);
    }
  }
  else if (0 < (int)uVar9) {
    lVar17 = param_4[1];
    param_9 = param_9 & 3;
    lVar8 = param_3[1];
    bVar1 = ff_dither_4x4_16[(ulong)param_9 * 8];
    bVar2 = ff_dither_4x4_16[(ulong)param_9 * 8 + 1];
    bVar3 = ff_dither_4x4_16[(ulong)(param_9 ^ 3) * 8];
    bVar4 = ff_dither_4x4_16[(ulong)(param_9 ^ 3) * 8 + 1];
    lVar15 = 0;
    do {
      lVar12 = (long)((int)*(short *)(lVar6 + lVar15) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar8 + lVar15) * param_8 >> 0x13);
      lVar11 = (long)(*(short *)(param_2 + lVar15 * 2) + 0x40 >> 7);
      lVar14 = (long)((int)*(short *)(lVar7 + lVar15) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar17 + lVar15) * param_8 >> 0x13);
      lVar10 = *(long *)(param_1 + 0x3280 + lVar14 * 8);
      lVar14 = (long)*(int *)(param_1 + 0x1680 + lVar14 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar12 * 8);
      lVar12 = *(long *)(param_1 + 0x8280 + lVar12 * 8);
      sVar5 = *(short *)(param_2 + 2 + lVar15 * 2);
      *(short *)(param_6 + lVar15 * 2) =
           *(short *)(lVar14 + (lVar11 + (ulong)bVar2) * 2) +
           *(short *)(lVar10 + (lVar11 + (ulong)bVar1) * 2) +
           *(short *)(lVar12 + (lVar11 + (ulong)bVar3) * 2);
      if (lVar15 + 1 < (long)param_7) {
        lVar11 = (long)(sVar5 + 0x40 >> 7);
        *(short *)(param_6 + 2 + lVar15 * 2) =
             *(short *)(lVar14 + (lVar11 + (ulong)bVar1) * 2) +
             *(short *)(lVar10 + (lVar11 + (ulong)bVar2) * 2) +
             *(short *)(lVar12 + (lVar11 + (ulong)bVar4) * 2);
      }
      lVar15 = lVar15 + 2;
    } while ((ulong)uVar9 * 2 != lVar15);
  }
  return;
}

