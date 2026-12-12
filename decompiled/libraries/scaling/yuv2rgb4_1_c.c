/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb4_1_c(long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                 char *param_6,int param_7,int param_8,uint param_9)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  
  puVar8 = PTR_ff_dither_8x8_220_0058b8d8;
  lVar5 = *param_3;
  lVar6 = *param_4;
  if (param_8 == 0) {
    uVar11 = param_7 + 1 >> 1;
    if (0 < (int)uVar11) {
      uVar18 = (ulong)((param_9 & 7) << 3);
      lVar17 = 0;
      do {
        lVar9 = lVar17 + 2;
        uVar14 = (ulong)((uint)lVar17 & 6);
        uVar20 = (ulong)((*(short *)(lVar6 + lVar17) + 0x40 >> 7) + 0x200);
        uVar10 = (ulong)((*(short *)(lVar5 + lVar17) + 0x40 >> 7) + 0x200);
        lVar19 = (long)(*(short *)(param_2 + lVar17 * 2) + 0x40 >> 7);
        lVar16 = (long)(*(short *)(param_2 + 2 + lVar17 * 2) + 0x40 >> 7);
        lVar15 = (long)*(int *)(param_1 + 0xe80 + uVar20 * 4) +
                 *(long *)(param_1 + 0x4a80 + uVar10 * 8);
        lVar17 = *(long *)(param_1 + 0x2280 + uVar20 * 8);
        lVar7 = *(long *)(param_1 + 0x7280 + uVar10 * 8);
        lVar13 = (ulong)(byte)puVar8[uVar14 + uVar18 + 1] + lVar16;
        lVar12 = (ulong)(byte)puVar8[uVar14 + uVar18] + lVar19;
        *param_6 = (*(char *)(lVar15 + (ulong)*(byte *)(uVar18 + 0xf1aef1 + uVar14) + lVar16) +
                    *(char *)(lVar17 + lVar13) + *(char *)(lVar7 + lVar13)) * '\x10' +
                   *(char *)(lVar15 + (ulong)(byte)ff_dither_8x8_73[uVar14 + uVar18] + lVar19) +
                   *(char *)(lVar17 + lVar12) + *(char *)(lVar7 + lVar12);
        param_6 = param_6 + 1;
        lVar17 = lVar9;
      } while ((ulong)uVar11 * 2 != lVar9);
    }
  }
  else {
    uVar11 = param_7 + 1 >> 1;
    if (0 < (int)uVar11) {
      lVar17 = param_3[1];
      lVar7 = param_4[1];
      lVar16 = 0;
      uVar18 = (ulong)((param_9 & 7) << 3);
      do {
        psVar1 = (short *)(lVar5 + lVar16);
        uVar10 = (ulong)((uint)lVar16 & 6);
        psVar2 = (short *)(lVar17 + lVar16);
        lVar19 = (long)(*(short *)(param_2 + lVar16 * 2) + 0x40 >> 7);
        lVar12 = (long)(*(short *)(param_2 + 2 + lVar16 * 2) + 0x40 >> 7);
        psVar3 = (short *)(lVar6 + lVar16);
        psVar4 = (short *)(lVar7 + lVar16);
        lVar16 = lVar16 + 2;
        lVar15 = (long)((int)*psVar1 * (0x1000 - param_8) + 0x40000 + *psVar2 * param_8 >> 0x13);
        lVar13 = (long)((int)*psVar3 * (0x1000 - param_8) + 0x40000 + *psVar4 * param_8 >> 0x13);
        lVar9 = (long)*(int *)(param_1 + 0x1680 + lVar13 * 4) +
                *(long *)(param_1 + 0x5a80 + lVar15 * 8);
        lVar13 = *(long *)(param_1 + 0x3280 + lVar13 * 8);
        lVar15 = *(long *)(param_1 + 0x8280 + lVar15 * 8);
        lVar21 = (ulong)(byte)puVar8[uVar10 + uVar18] + lVar19;
        lVar22 = (ulong)(byte)puVar8[uVar10 + uVar18 + 1] + lVar12;
        *param_6 = (*(char *)(lVar9 + (ulong)*(byte *)(uVar18 + 0xf1aef1 + uVar10) + lVar12) +
                    *(char *)(lVar13 + lVar22) + *(char *)(lVar15 + lVar22)) * '\x10' +
                   *(char *)(lVar9 + (ulong)(byte)ff_dither_8x8_73[uVar10 + uVar18] + lVar19) +
                   *(char *)(lVar13 + lVar21) + *(char *)(lVar15 + lVar21);
        param_6 = param_6 + 1;
      } while ((ulong)uVar11 * 2 != lVar16);
    }
  }
  return;
}

