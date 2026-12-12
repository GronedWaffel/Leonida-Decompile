/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb16_1_c(long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                  long param_6,int param_7,int param_8,uint param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  
  lVar8 = *param_3;
  lVar9 = *param_4;
  uVar11 = param_7 + 1 >> 1;
  if (param_8 == 0) {
    if (0 < (int)uVar11) {
      lVar19 = 0;
      uVar14 = (ulong)((param_9 & 1) * 8);
      uVar17 = (ulong)(param_9 & 1 ^ 1);
      bVar1 = ff_dither_2x2_8[uVar14 + 1];
      bVar2 = ff_dither_2x2_8[uVar14];
      bVar3 = ff_dither_2x2_4[uVar14];
      bVar4 = ff_dither_2x2_4[uVar14 + 1];
      bVar5 = ff_dither_2x2_8[uVar17 * 8 + 1];
      bVar6 = ff_dither_2x2_8[uVar17 * 8];
      do {
        lVar15 = (long)(*(short *)(param_2 + lVar19 * 2) + 0x40 >> 7);
        uVar14 = (ulong)((*(short *)(lVar8 + lVar19) + 0x40 >> 7) + 0x200);
        uVar17 = (ulong)((*(short *)(lVar9 + lVar19) + 0x40 >> 7) + 0x200);
        lVar10 = *(long *)(param_1 + 0x2280 + uVar17 * 8);
        lVar12 = (long)*(int *)(param_1 + 0xe80 + uVar17 * 4) +
                 *(long *)(param_1 + 0x4a80 + uVar14 * 8);
        lVar16 = *(long *)(param_1 + 0x7280 + uVar14 * 8);
        sVar7 = *(short *)(param_2 + 2 + lVar19 * 2);
        *(short *)(param_6 + lVar19 * 2) =
             *(short *)(lVar12 + (lVar15 + (ulong)bVar3) * 2) +
             *(short *)(lVar10 + (lVar15 + (ulong)bVar2) * 2) +
             *(short *)(lVar16 + (lVar15 + (ulong)bVar6) * 2);
        if (lVar19 + 1 < (long)param_7) {
          lVar15 = (long)(sVar7 + 0x40 >> 7);
          *(short *)(param_6 + 2 + lVar19 * 2) =
               *(short *)(lVar12 + ((ulong)bVar4 + lVar15) * 2) +
               *(short *)(lVar10 + ((ulong)bVar1 + lVar15) * 2) +
               *(short *)(lVar16 + (lVar15 + (ulong)bVar5) * 2);
        }
        lVar19 = lVar19 + 2;
      } while ((ulong)uVar11 * 2 != lVar19);
    }
  }
  else if (0 < (int)uVar11) {
    lVar19 = param_3[1];
    lVar10 = param_4[1];
    lVar16 = 0;
    uVar14 = (ulong)((param_9 & 1) * 8);
    uVar17 = (ulong)(param_9 & 1 ^ 1);
    bVar1 = ff_dither_2x2_8[uVar14];
    bVar2 = ff_dither_2x2_4[uVar14];
    bVar3 = ff_dither_2x2_8[uVar17 * 8];
    bVar4 = ff_dither_2x2_8[uVar14 + 1];
    bVar5 = ff_dither_2x2_4[uVar14 + 1];
    bVar6 = ff_dither_2x2_8[uVar17 * 8 + 1];
    do {
      lVar15 = (long)((int)*(short *)(lVar8 + lVar16) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar19 + lVar16) * param_8 >> 0x13);
      lVar13 = (long)(*(short *)(param_2 + lVar16 * 2) + 0x40 >> 7);
      lVar18 = (long)((int)*(short *)(lVar9 + lVar16) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar10 + lVar16) * param_8 >> 0x13);
      lVar12 = *(long *)(param_1 + 0x3280 + lVar18 * 8);
      lVar18 = (long)*(int *)(param_1 + 0x1680 + lVar18 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar15 * 8);
      lVar15 = *(long *)(param_1 + 0x8280 + lVar15 * 8);
      sVar7 = *(short *)(param_2 + 2 + lVar16 * 2);
      *(short *)(param_6 + lVar16 * 2) =
           *(short *)(lVar18 + (lVar13 + (ulong)bVar2) * 2) +
           *(short *)(lVar12 + ((ulong)bVar1 + lVar13) * 2) +
           *(short *)(lVar15 + (lVar13 + (ulong)bVar3) * 2);
      if (lVar16 + 1 < (long)param_7) {
        lVar13 = (long)(sVar7 + 0x40 >> 7);
        *(short *)(param_6 + 2 + lVar16 * 2) =
             *(short *)(lVar18 + ((ulong)bVar5 + lVar13) * 2) +
             *(short *)(lVar12 + ((ulong)bVar4 + lVar13) * 2) +
             *(short *)(lVar15 + (lVar13 + (ulong)bVar6) * 2);
      }
      lVar16 = lVar16 + 2;
    } while ((ulong)uVar11 * 2 != lVar16);
  }
  return;
}

