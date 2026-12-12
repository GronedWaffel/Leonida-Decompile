/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgba32_2_c(long param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                   long param_6,int param_7,int param_8,int param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  
  uVar11 = param_7 + 1 >> 1;
  if (0 < (int)uVar11) {
    lVar1 = *param_2;
    lVar2 = param_2[1];
    iVar18 = 0x1000 - param_8;
    lVar12 = 0;
    lVar3 = *param_3;
    lVar4 = param_3[1];
    lVar5 = *param_4;
    lVar6 = param_4[1];
    lVar7 = *param_5;
    lVar8 = param_5[1];
    do {
      lVar13 = (long)(*(short *)(lVar2 + lVar12 * 2) * param_8 +
                      *(short *)(lVar1 + lVar12 * 2) * iVar18 >> 0x13);
      lVar16 = (long)(*(short *)(lVar4 + lVar12) * param_9 +
                      (int)*(short *)(lVar3 + lVar12) * (0x1000 - param_9) >> 0x13);
      lVar19 = (long)(*(short *)(lVar6 + lVar12) * param_9 +
                      (int)*(short *)(lVar5 + lVar12) * (0x1000 - param_9) >> 0x13);
      lVar9 = *(long *)(param_1 + 0x3280 + lVar19 * 8);
      lVar19 = (long)*(int *)(param_1 + 0x1680 + lVar19 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar16 * 8);
      lVar16 = *(long *)(param_1 + 0x8280 + lVar16 * 8);
      uVar15 = *(short *)(lVar8 + 2 + lVar12 * 2) * param_8 +
               *(short *)(lVar7 + 2 + lVar12 * 2) * iVar18 >> 0x13;
      uVar10 = (int)~uVar15 >> 0x1f;
      if (uVar15 < 0x100) {
        uVar10 = uVar15;
      }
      uVar17 = *(short *)(lVar8 + lVar12 * 2) * param_8 + *(short *)(lVar7 + lVar12 * 2) * iVar18 >>
               0x13;
      uVar15 = (int)~uVar17 >> 0x1f;
      if (uVar17 < 0x100) {
        uVar15 = uVar17;
      }
      lVar14 = (long)(*(short *)(lVar2 + 2 + lVar12 * 2) * param_8 +
                      *(short *)(lVar1 + 2 + lVar12 * 2) * iVar18 >> 0x13);
      *(uint *)(param_6 + lVar12 * 4) =
           uVar15 * 0x1000000 +
           *(int *)(lVar19 + lVar13 * 4) + *(int *)(lVar9 + lVar13 * 4) +
           *(int *)(lVar16 + lVar13 * 4);
      *(uint *)(param_6 + 4 + lVar12 * 4) =
           uVar10 * 0x1000000 + *(int *)(lVar19 + lVar14 * 4) + *(int *)(lVar9 + lVar14 * 4) +
           *(int *)(lVar16 + lVar14 * 4);
      lVar12 = lVar12 + 2;
    } while ((ulong)uVar11 * 2 != lVar12);
  }
  return;
}

