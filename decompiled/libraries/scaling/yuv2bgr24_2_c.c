/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2bgr24_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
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
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  uVar11 = param_7 + 1 >> 1;
  if (0 < (int)uVar11) {
    lVar5 = *param_3;
    lVar6 = *param_2;
    lVar7 = param_3[1];
    lVar8 = param_2[1];
    puVar15 = (undefined1 *)(param_6 + 5);
    lVar17 = 0;
    lVar9 = *param_4;
    lVar10 = param_4[1];
    do {
      lVar18 = (long)(*(short *)(lVar8 + lVar17 * 2) * param_8 +
                      (int)*(short *)(lVar6 + lVar17 * 2) * (0x1000 - param_8) >> 0x13);
      psVar1 = (short *)(lVar5 + lVar17);
      lVar12 = (long)(*(short *)(lVar8 + 2 + lVar17 * 2) * param_8 +
                      (int)*(short *)(lVar6 + 2 + lVar17 * 2) * (0x1000 - param_8) >> 0x13);
      psVar2 = (short *)(lVar7 + lVar17);
      psVar3 = (short *)(lVar9 + lVar17);
      psVar4 = (short *)(lVar10 + lVar17);
      lVar17 = lVar17 + 2;
      lVar14 = (long)(*psVar2 * param_9 + (int)*psVar1 * (0x1000 - param_9) >> 0x13);
      lVar13 = (long)(*psVar4 * param_9 + (int)*psVar3 * (0x1000 - param_9) >> 0x13);
      lVar16 = (long)*(int *)(param_1 + 0x1680 + lVar13 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar14 * 8);
      lVar14 = *(long *)(param_1 + 0x8280 + lVar14 * 8);
      lVar13 = *(long *)(param_1 + 0x3280 + lVar13 * 8);
      puVar15[-5] = *(undefined1 *)(lVar14 + lVar18);
      puVar15[-4] = *(undefined1 *)(lVar18 + lVar16);
      puVar15[-3] = *(undefined1 *)(lVar13 + lVar18);
      puVar15[-2] = *(undefined1 *)(lVar14 + lVar12);
      puVar15[-1] = *(undefined1 *)(lVar12 + lVar16);
      *puVar15 = *(undefined1 *)(lVar13 + lVar12);
      puVar15 = puVar15 + 6;
    } while ((ulong)uVar11 * 2 != lVar17);
  }
  return;
}

