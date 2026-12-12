/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb8_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                 long param_6,int param_7,int param_8,int param_9,uint param_10)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  
  puVar9 = PTR_ff_dither_8x8_32_0058b8d0;
  uVar14 = param_7 + 1 >> 1;
  if (0 < (int)uVar14) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    lVar4 = *param_4;
    lVar5 = param_4[1];
    lVar6 = *param_3;
    lVar7 = param_3[1];
    uVar10 = (ulong)((param_10 & 7) << 3);
    lVar15 = 0;
    do {
      lVar13 = (long)(*(short *)(lVar3 + lVar15 * 2) * param_8 +
                      (int)*(short *)(lVar2 + lVar15 * 2) * (0x1000 - param_8) >> 0x13);
      lVar17 = (long)(*(short *)(lVar7 + lVar15) * param_9 +
                      (int)*(short *)(lVar6 + lVar15) * (0x1000 - param_9) >> 0x13);
      lVar11 = (long)(*(short *)(lVar5 + lVar15) * param_9 +
                      (int)*(short *)(lVar4 + lVar15) * (0x1000 - param_9) >> 0x13);
      lVar8 = *(long *)(param_1 + 0x3280 + lVar11 * 8);
      lVar19 = (long)*(int *)(param_1 + 0x1680 + lVar11 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar17 * 8);
      uVar12 = (ulong)((uint)lVar15 & 6);
      lVar16 = (ulong)(byte)puVar9[uVar12 + uVar10] + lVar13;
      lVar11 = *(long *)(param_1 + 0x8280 + lVar17 * 8);
      lVar18 = (long)(*(short *)(lVar3 + 2 + lVar15 * 2) * param_8 +
                      (int)*(short *)(lVar2 + 2 + lVar15 * 2) * (0x1000 - param_8) >> 0x13);
      bVar1 = *(byte *)(uVar10 + 0xf1aef1 + uVar12);
      lVar17 = (ulong)(byte)puVar9[uVar12 + uVar10 + 1] + lVar18;
      *(char *)(param_6 + lVar15) =
           *(char *)(lVar19 + lVar16) + *(char *)(lVar8 + lVar16) +
           *(char *)(lVar11 + (ulong)(byte)ff_dither_8x8_73[uVar12 + uVar10] + lVar13);
      *(char *)(param_6 + 1 + lVar15) =
           *(char *)(lVar19 + lVar17) + *(char *)(lVar8 + lVar17) +
           *(char *)(lVar11 + (ulong)bVar1 + lVar18);
      lVar15 = lVar15 + 2;
    } while ((ulong)uVar14 * 2 != lVar15);
  }
  return;
}

