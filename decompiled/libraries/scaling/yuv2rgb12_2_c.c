/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb12_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                  long param_6,int param_7,int param_8,int param_9,uint param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  
  uVar18 = param_7 + 1 >> 1;
  if (0 < (int)uVar18) {
    lVar7 = *param_3;
    lVar8 = param_3[1];
    lVar9 = *param_2;
    lVar10 = param_2[1];
    lVar19 = 0;
    lVar11 = *param_4;
    lVar12 = param_4[1];
    param_10 = param_10 & 3;
    bVar1 = ff_dither_4x4_16[(ulong)param_10 * 8 + 1];
    bVar2 = ff_dither_4x4_16[(ulong)param_10 * 8];
    bVar3 = ff_dither_4x4_16[(ulong)(param_10 ^ 3) * 8];
    bVar4 = ff_dither_4x4_16[(ulong)(param_10 ^ 3) * 8 + 1];
    do {
      sVar5 = *(short *)(lVar9 + 2 + lVar19 * 2);
      lVar14 = (long)(*(short *)(lVar10 + lVar19 * 2) * param_8 +
                      (int)*(short *)(lVar9 + lVar19 * 2) * (0x1000 - param_8) >> 0x13);
      lVar17 = (long)(*(short *)(lVar8 + lVar19) * param_9 +
                      (int)*(short *)(lVar7 + lVar19) * (0x1000 - param_9) >> 0x13);
      lVar15 = (long)(*(short *)(lVar12 + lVar19) * param_9 +
                      (int)*(short *)(lVar11 + lVar19) * (0x1000 - param_9) >> 0x13);
      lVar13 = *(long *)(param_1 + 0x3280 + lVar15 * 8);
      lVar16 = (long)*(int *)(param_1 + 0x1680 + lVar15 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar17 * 8);
      lVar15 = *(long *)(param_1 + 0x8280 + lVar17 * 8);
      sVar6 = *(short *)(lVar10 + 2 + lVar19 * 2);
      *(short *)(param_6 + lVar19 * 2) =
           *(short *)(lVar16 + (lVar14 + (ulong)bVar1) * 2) +
           *(short *)(lVar13 + (lVar14 + (ulong)bVar2) * 2) +
           *(short *)(lVar15 + (lVar14 + (ulong)bVar3) * 2);
      if (lVar19 + 1 < (long)param_7) {
        lVar14 = (long)(sVar6 * param_8 + (int)sVar5 * (0x1000 - param_8) >> 0x13);
        *(short *)(param_6 + 2 + lVar19 * 2) =
             *(short *)(lVar16 + (lVar14 + (ulong)bVar2) * 2) +
             *(short *)(lVar13 + (lVar14 + (ulong)bVar1) * 2) +
             *(short *)(lVar15 + (lVar14 + (ulong)bVar4) * 2);
      }
      lVar19 = lVar19 + 2;
    } while ((ulong)uVar18 * 2 != lVar19);
  }
  return;
}

