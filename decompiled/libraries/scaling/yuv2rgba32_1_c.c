/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgba32_1_c(long param_1,long param_2,long *param_3,long *param_4,long param_5,long param_6,
                   int param_7,int param_8)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  
  lVar2 = *param_4;
  lVar3 = *param_3;
  if (param_8 == 0) {
    uVar7 = param_7 + 1 >> 1;
    if (0 < (int)uVar7) {
      uVar12 = 0;
      do {
        sVar1 = *(short *)(param_2 + 2 + uVar12 * 4);
        uVar14 = (ulong)((*(short *)(lVar2 + uVar12 * 2) + 0x40 >> 7) + 0x200);
        uVar8 = (ulong)((*(short *)(lVar3 + uVar12 * 2) + 0x40 >> 7) + 0x200);
        lVar18 = (long)*(int *)(param_1 + 0xe80 + uVar14 * 4) +
                 *(long *)(param_1 + 0x4a80 + uVar8 * 8);
        lVar4 = *(long *)(param_1 + 0x7280 + uVar8 * 8);
        lVar5 = *(long *)(param_1 + 0x2280 + uVar14 * 8);
        uVar16 = *(short *)(param_5 + 2 + uVar12 * 4) * 0xff + 0x4000 >> 0xf;
        uVar6 = (int)~uVar16 >> 0x1f;
        if (uVar16 < 0x100) {
          uVar6 = uVar16;
        }
        uVar9 = *(short *)(param_5 + uVar12 * 4) * 0xff + 0x4000 >> 0xf;
        uVar16 = (int)~uVar9 >> 0x1f;
        if (uVar9 < 0x100) {
          uVar16 = uVar9;
        }
        lVar15 = (long)(*(short *)(param_2 + uVar12 * 4) + 0x40 >> 7);
        *(uint *)(param_6 + uVar12 * 8) =
             uVar16 * 0x1000000 +
             *(int *)(lVar18 + lVar15 * 4) + *(int *)(lVar5 + lVar15 * 4) +
             *(int *)(lVar4 + lVar15 * 4);
        lVar15 = (long)(sVar1 + 0x40 >> 7);
        *(uint *)(param_6 + 4 + uVar12 * 8) =
             uVar6 * 0x1000000 +
             *(int *)(lVar18 + lVar15 * 4) + *(int *)(lVar5 + lVar15 * 4) +
             *(int *)(lVar4 + lVar15 * 4);
        uVar12 = uVar12 + 1;
      } while (uVar7 != uVar12);
    }
  }
  else {
    uVar7 = param_7 + 1 >> 1;
    if (0 < (int)uVar7) {
      lVar4 = param_3[1];
      lVar5 = param_4[1];
      lVar18 = 0;
      do {
        lVar17 = (long)((int)*(short *)(lVar3 + lVar18) * (0x1000 - param_8) + 0x40000 +
                        *(short *)(lVar4 + lVar18) * param_8 >> 0x13);
        lVar15 = *(long *)(param_1 + 0x8280 + lVar17 * 8);
        lVar13 = (long)((int)*(short *)(lVar2 + lVar18) * (0x1000 - param_8) + 0x40000 +
                        *(short *)(lVar5 + lVar18) * param_8 >> 0x13);
        lVar17 = (long)*(int *)(param_1 + 0x1680 + lVar13 * 4) +
                 *(long *)(param_1 + 0x5a80 + lVar17 * 8);
        lVar13 = *(long *)(param_1 + 0x3280 + lVar13 * 8);
        uVar16 = *(short *)(param_5 + 2 + lVar18 * 2) + 0x40 >> 7;
        uVar6 = (int)~uVar16 >> 0x1f;
        if (uVar16 < 0x100) {
          uVar6 = uVar16;
        }
        uVar9 = *(short *)(param_5 + lVar18 * 2) + 0x40 >> 7;
        uVar16 = (int)~uVar9 >> 0x1f;
        if (uVar9 < 0x100) {
          uVar16 = uVar9;
        }
        lVar10 = (long)(*(short *)(param_2 + lVar18 * 2) + 0x40 >> 7);
        lVar11 = (long)(*(short *)(param_2 + 2 + lVar18 * 2) + 0x40 >> 7);
        *(uint *)(param_6 + lVar18 * 4) =
             uVar16 * 0x1000000 +
             *(int *)(lVar17 + lVar10 * 4) + *(int *)(lVar13 + lVar10 * 4) +
             *(int *)(lVar15 + lVar10 * 4);
        *(uint *)(param_6 + 4 + lVar18 * 4) =
             uVar6 * 0x1000000 + *(int *)(lVar17 + lVar11 * 4) + *(int *)(lVar13 + lVar11 * 4) +
             *(int *)(lVar15 + lVar11 * 4);
        lVar18 = lVar18 + 2;
      } while ((ulong)uVar7 * 2 != lVar18);
    }
  }
  return;
}

