/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb16_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                  long param_6,int param_7,int param_8,int param_9,uint param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  
  uVar20 = param_7 + 1 >> 1;
  if (0 < (int)uVar20) {
    lVar9 = *param_3;
    lVar10 = param_3[1];
    lVar11 = *param_2;
    lVar12 = param_2[1];
    uVar18 = (ulong)((param_10 & 1) * 8);
    uVar21 = (ulong)(param_10 & 1 ^ 1);
    bVar1 = ff_dither_2x2_8[uVar18];
    bVar2 = ff_dither_2x2_4[uVar18];
    bVar3 = ff_dither_2x2_8[uVar18 + 1];
    bVar4 = ff_dither_2x2_4[uVar18 + 1];
    bVar5 = ff_dither_2x2_8[uVar21 * 8];
    bVar6 = ff_dither_2x2_8[uVar21 * 8 + 1];
    lVar13 = *param_4;
    lVar14 = param_4[1];
    lVar19 = 0;
    do {
      lVar23 = (long)(*(short *)(lVar10 + lVar19) * param_9 +
                      (int)*(short *)(lVar9 + lVar19) * (0x1000 - param_9) >> 0x13);
      sVar7 = *(short *)(lVar11 + 2 + lVar19 * 2);
      lVar16 = (long)(*(short *)(lVar14 + lVar19) * param_9 +
                      (int)*(short *)(lVar13 + lVar19) * (0x1000 - param_9) >> 0x13);
      lVar15 = *(long *)(param_1 + 0x3280 + lVar16 * 8);
      lVar17 = (long)(*(short *)(lVar12 + lVar19 * 2) * param_8 +
                      (int)*(short *)(lVar11 + lVar19 * 2) * (0x1000 - param_8) >> 0x13);
      lVar22 = (long)*(int *)(param_1 + 0x1680 + lVar16 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar23 * 8);
      lVar16 = *(long *)(param_1 + 0x8280 + lVar23 * 8);
      sVar8 = *(short *)(lVar12 + 2 + lVar19 * 2);
      *(short *)(param_6 + lVar19 * 2) =
           *(short *)(lVar22 + (lVar17 + (ulong)bVar2) * 2) +
           *(short *)(lVar15 + ((ulong)bVar1 + lVar17) * 2) +
           *(short *)(lVar16 + (lVar17 + (ulong)bVar5) * 2);
      if (lVar19 + 1 < (long)param_7) {
        lVar17 = (long)(sVar8 * param_8 + (int)sVar7 * (0x1000 - param_8) >> 0x13);
        *(short *)(param_6 + 2 + lVar19 * 2) =
             *(short *)(lVar22 + ((ulong)bVar4 + lVar17) * 2) +
             *(short *)(lVar15 + ((ulong)bVar3 + lVar17) * 2) +
             *(short *)(lVar16 + (lVar17 + (ulong)bVar6) * 2);
      }
      lVar19 = lVar19 + 2;
    } while ((ulong)uVar20 * 2 != lVar19);
  }
  return;
}

