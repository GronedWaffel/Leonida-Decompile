/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb8_1_c(long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                 long param_6,int param_7,int param_8,uint param_9)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  
  puVar6 = PTR_ff_dither_8x8_32_0058b8d0;
  lVar3 = *param_3;
  lVar4 = *param_4;
  uVar9 = param_7 + 1 >> 1;
  if (param_8 == 0) {
    if (0 < (int)uVar9) {
      lVar16 = 0;
      uVar7 = (ulong)((param_9 & 7) << 3);
      do {
        uVar18 = (ulong)((uint)lVar16 & 6);
        uVar13 = (ulong)((*(short *)(lVar4 + lVar16) + 0x40 >> 7) + 0x200);
        uVar19 = (ulong)((*(short *)(lVar3 + lVar16) + 0x40 >> 7) + 0x200);
        lVar8 = (long)(*(short *)(param_2 + lVar16 * 2) + 0x40 >> 7);
        lVar5 = *(long *)(param_1 + 0x2280 + uVar13 * 8);
        lVar15 = (long)*(int *)(param_1 + 0xe80 + uVar13 * 4) +
                 *(long *)(param_1 + 0x4a80 + uVar19 * 8);
        lVar10 = (ulong)(byte)puVar6[uVar18 + uVar7] + lVar8;
        lVar17 = *(long *)(param_1 + 0x7280 + uVar19 * 8);
        bVar1 = puVar6[uVar18 + uVar7 + 1];
        bVar2 = *(byte *)(uVar7 + 0xf1aef1 + uVar18);
        lVar14 = (long)(*(short *)(param_2 + 2 + lVar16 * 2) + 0x40 >> 7);
        *(char *)(param_6 + lVar16) =
             *(char *)(lVar15 + lVar10) + *(char *)(lVar5 + lVar10) +
             *(char *)(lVar17 + (ulong)(byte)ff_dither_8x8_73[uVar18 + uVar7] + lVar8);
        lVar8 = (ulong)bVar1 + lVar14;
        *(char *)(param_6 + 1 + lVar16) =
             *(char *)(lVar15 + lVar8) + *(char *)(lVar5 + lVar8) +
             *(char *)(lVar17 + (ulong)bVar2 + lVar14);
        lVar16 = lVar16 + 2;
      } while ((ulong)uVar9 * 2 != lVar16);
    }
  }
  else if (0 < (int)uVar9) {
    lVar16 = param_4[1];
    lVar5 = param_3[1];
    lVar17 = 0;
    uVar7 = (ulong)((param_9 & 7) << 3);
    do {
      lVar10 = (long)(*(short *)(param_2 + lVar17 * 2) + 0x40 >> 7);
      lVar15 = (long)((int)*(short *)(lVar3 + lVar17) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar5 + lVar17) * param_8 >> 0x13);
      lVar14 = (long)((int)*(short *)(lVar4 + lVar17) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar16 + lVar17) * param_8 >> 0x13);
      lVar8 = *(long *)(param_1 + 0x3280 + lVar14 * 8);
      lVar12 = (long)*(int *)(param_1 + 0x1680 + lVar14 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar15 * 8);
      lVar14 = *(long *)(param_1 + 0x8280 + lVar15 * 8);
      uVar13 = (ulong)((uint)lVar17 & 6);
      lVar15 = (ulong)(byte)puVar6[uVar13 + uVar7] + lVar10;
      bVar1 = puVar6[uVar13 + uVar7 + 1];
      bVar2 = *(byte *)(uVar7 + 0xf1aef1 + uVar13);
      lVar11 = (long)(*(short *)(param_2 + 2 + lVar17 * 2) + 0x40 >> 7);
      *(char *)(param_6 + lVar17) =
           *(char *)(lVar12 + lVar15) + *(char *)(lVar8 + lVar15) +
           *(char *)(lVar14 + (ulong)(byte)ff_dither_8x8_73[uVar13 + uVar7] + lVar10);
      lVar15 = (ulong)bVar1 + lVar11;
      *(char *)(param_6 + 1 + lVar17) =
           *(char *)(lVar12 + lVar15) + *(char *)(lVar8 + lVar15) +
           *(char *)(lVar14 + (ulong)bVar2 + lVar11);
      lVar17 = lVar17 + 2;
    } while ((ulong)uVar9 * 2 != lVar17);
  }
  return;
}

