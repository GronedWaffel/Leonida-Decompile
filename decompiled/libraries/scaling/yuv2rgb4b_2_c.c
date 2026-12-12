/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb4b_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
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
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  
  puVar9 = PTR_ff_dither_8x8_220_0058b8d8;
  uVar13 = param_7 + 1 >> 1;
  if (0 < (int)uVar13) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    lVar4 = *param_3;
    lVar5 = param_3[1];
    uVar10 = (ulong)((param_10 & 7) << 3);
    lVar6 = *param_4;
    lVar7 = param_4[1];
    lVar14 = 0;
    do {
      uVar18 = (ulong)((uint)lVar14 & 6);
      lVar12 = (long)(*(short *)(lVar3 + lVar14 * 2) * param_8 +
                      (int)*(short *)(lVar2 + lVar14 * 2) * (0x1000 - param_8) >> 0x13);
      lVar15 = (long)(*(short *)(lVar3 + 2 + lVar14 * 2) * param_8 +
                      (int)*(short *)(lVar2 + 2 + lVar14 * 2) * (0x1000 - param_8) >> 0x13);
      lVar19 = (long)(*(short *)(lVar5 + lVar14) * param_9 +
                      (int)*(short *)(lVar4 + lVar14) * (0x1000 - param_9) >> 0x13);
      lVar16 = (ulong)(byte)puVar9[uVar18 + uVar10] + lVar12;
      lVar8 = *(long *)(param_1 + 0x8280 + lVar19 * 8);
      lVar11 = (long)(*(short *)(lVar7 + lVar14) * param_9 +
                      (int)*(short *)(lVar6 + lVar14) * (0x1000 - param_9) >> 0x13);
      lVar19 = (long)*(int *)(param_1 + 0x1680 + lVar11 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar19 * 8);
      lVar11 = *(long *)(param_1 + 0x3280 + lVar11 * 8);
      bVar1 = *(byte *)(uVar10 + 0xf1aef1 + uVar18);
      lVar17 = (ulong)(byte)puVar9[uVar18 + uVar10 + 1] + lVar15;
      *(char *)(param_6 + lVar14) =
           *(char *)(lVar19 + (ulong)(byte)ff_dither_8x8_73[uVar18 + uVar10] + lVar12) +
           *(char *)(lVar11 + lVar16) + *(char *)(lVar8 + lVar16);
      *(char *)(param_6 + 1 + lVar14) =
           *(char *)(lVar19 + (ulong)bVar1 + lVar15) + *(char *)(lVar11 + lVar17) +
           *(char *)(lVar8 + lVar17);
      lVar14 = lVar14 + 2;
    } while ((ulong)uVar13 * 2 != lVar14);
  }
  return;
}

