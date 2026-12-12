/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgba32_1_1_c(long param_1,long param_2,long *param_3,long *param_4,long param_5,
                     long param_6,int param_7,int param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  lVar1 = *param_4;
  lVar2 = *param_3;
  if (param_8 == 0) {
    uVar6 = param_7 + 1 >> 1;
    if (0 < (int)uVar6) {
      uVar9 = 0;
      do {
        uVar11 = (ulong)((*(short *)(lVar1 + uVar9 * 2) + 0x40 >> 7) + 0x200);
        uVar7 = (ulong)((*(short *)(lVar2 + uVar9 * 2) + 0x40 >> 7) + 0x200);
        lVar17 = (long)(*(short *)(param_2 + uVar9 * 4) + 0x40 >> 7);
        lVar16 = (long)*(int *)(param_1 + 0xe80 + uVar11 * 4) +
                 *(long *)(param_1 + 0x4a80 + uVar7 * 8);
        lVar3 = *(long *)(param_1 + 0x7280 + uVar7 * 8);
        lVar4 = *(long *)(param_1 + 0x2280 + uVar11 * 8);
        uVar12 = *(short *)(param_5 + 2 + uVar9 * 4) * 0xff + 0x4000 >> 0xf;
        uVar5 = (int)~uVar12 >> 0x1f;
        if (uVar12 < 0x100) {
          uVar5 = uVar12;
        }
        uVar13 = *(short *)(param_5 + uVar9 * 4) * 0xff + 0x4000 >> 0xf;
        uVar12 = (int)~uVar13 >> 0x1f;
        if (uVar13 < 0x100) {
          uVar12 = uVar13;
        }
        lVar10 = (long)(*(short *)(param_2 + 2 + uVar9 * 4) + 0x40 >> 7);
        *(uint *)(param_6 + uVar9 * 8) =
             *(int *)(lVar16 + lVar17 * 4) + *(int *)(lVar4 + lVar17 * 4) +
             *(int *)(lVar3 + lVar17 * 4) + (uVar12 & 0xff);
        *(uint *)(param_6 + 4 + uVar9 * 8) =
             *(int *)(lVar16 + lVar10 * 4) + *(int *)(lVar4 + lVar10 * 4) +
             *(int *)(lVar3 + lVar10 * 4) + (uVar5 & 0xff);
        uVar9 = uVar9 + 1;
      } while (uVar6 != uVar9);
    }
  }
  else {
    uVar6 = param_7 + 1 >> 1;
    if (0 < (int)uVar6) {
      lVar3 = param_3[1];
      lVar4 = param_4[1];
      lVar17 = 0;
      do {
        lVar14 = (long)((int)*(short *)(lVar2 + lVar17) * (0x1000 - param_8) + 0x40000 +
                        *(short *)(lVar3 + lVar17) * param_8 >> 0x13);
        lVar16 = *(long *)(param_1 + 0x8280 + lVar14 * 8);
        lVar10 = (long)((int)*(short *)(lVar1 + lVar17) * (0x1000 - param_8) + 0x40000 +
                        *(short *)(lVar4 + lVar17) * param_8 >> 0x13);
        lVar14 = (long)*(int *)(param_1 + 0x1680 + lVar10 * 4) +
                 *(long *)(param_1 + 0x5a80 + lVar14 * 8);
        lVar10 = *(long *)(param_1 + 0x3280 + lVar10 * 8);
        uVar12 = *(short *)(param_5 + 2 + lVar17 * 2) + 0x40 >> 7;
        uVar5 = (int)~uVar12 >> 0x1f;
        if (uVar12 < 0x100) {
          uVar5 = uVar12;
        }
        uVar13 = *(short *)(param_5 + lVar17 * 2) + 0x40 >> 7;
        uVar12 = (int)~uVar13 >> 0x1f;
        if (uVar13 < 0x100) {
          uVar12 = uVar13;
        }
        lVar15 = (long)(*(short *)(param_2 + lVar17 * 2) + 0x40 >> 7);
        lVar8 = (long)(*(short *)(param_2 + 2 + lVar17 * 2) + 0x40 >> 7);
        *(uint *)(param_6 + lVar17 * 4) =
             *(int *)(lVar14 + lVar15 * 4) + *(int *)(lVar10 + lVar15 * 4) +
             *(int *)(lVar16 + lVar15 * 4) + (uVar12 & 0xff);
        *(uint *)(param_6 + 4 + lVar17 * 4) =
             *(int *)(lVar14 + lVar8 * 4) + *(int *)(lVar10 + lVar8 * 4) + (uVar5 & 0xff) +
             *(int *)(lVar16 + lVar8 * 4);
        lVar17 = lVar17 + 2;
      } while ((ulong)uVar6 * 2 != lVar17);
    }
  }
  return;
}

