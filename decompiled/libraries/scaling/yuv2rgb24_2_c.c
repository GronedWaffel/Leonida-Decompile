/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb24_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                  long param_6,int param_7,int param_8,int param_9)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  
  uVar12 = param_7 + 1 >> 1;
  if (0 < (int)uVar12) {
    lVar5 = *param_3;
    lVar6 = *param_2;
    lVar7 = param_3[1];
    lVar8 = param_2[1];
    puVar16 = (undefined1 *)(param_6 + 5);
    lVar18 = 0;
    lVar9 = *param_4;
    lVar10 = param_4[1];
    do {
      lVar19 = (long)(*(short *)(lVar8 + lVar18 * 2) * param_8 +
                      (int)*(short *)(lVar6 + lVar18 * 2) * (0x1000 - param_8) >> 0x13);
      psVar1 = (short *)(lVar5 + lVar18);
      lVar13 = (long)(*(short *)(lVar8 + 2 + lVar18 * 2) * param_8 +
                      (int)*(short *)(lVar6 + 2 + lVar18 * 2) * (0x1000 - param_8) >> 0x13);
      psVar2 = (short *)(lVar7 + lVar18);
      psVar3 = (short *)(lVar9 + lVar18);
      psVar4 = (short *)(lVar10 + lVar18);
      lVar18 = lVar18 + 2;
      lVar15 = (long)(*psVar2 * param_9 + (int)*psVar1 * (0x1000 - param_9) >> 0x13);
      lVar14 = (long)(*psVar4 * param_9 + (int)*psVar3 * (0x1000 - param_9) >> 0x13);
      lVar11 = *(long *)(param_1 + 0x3280 + lVar14 * 8);
      lVar17 = (long)*(int *)(param_1 + 0x1680 + lVar14 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar15 * 8);
      lVar14 = *(long *)(param_1 + 0x8280 + lVar15 * 8);
      puVar16[-5] = *(undefined1 *)(lVar11 + lVar19);
      puVar16[-4] = *(undefined1 *)(lVar19 + lVar17);
      puVar16[-3] = *(undefined1 *)(lVar14 + lVar19);
      puVar16[-2] = *(undefined1 *)(lVar11 + lVar13);
      puVar16[-1] = *(undefined1 *)(lVar13 + lVar17);
      *puVar16 = *(undefined1 *)(lVar14 + lVar13);
      puVar16 = puVar16 + 6;
    } while ((ulong)uVar12 * 2 != lVar18);
  }
  return;
}

