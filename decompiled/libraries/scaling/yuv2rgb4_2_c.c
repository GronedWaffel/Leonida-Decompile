/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb4_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                 char *param_6,int param_7,int param_8,int param_9,uint param_10)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  puVar7 = PTR_ff_dither_8x8_220_0058b8d8;
  uVar13 = param_7 + 1 >> 1;
  if (0 < (int)uVar13) {
    lVar1 = *param_2;
    lVar2 = param_2[1];
    lVar3 = *param_4;
    lVar4 = param_4[1];
    lVar5 = *param_3;
    lVar6 = param_3[1];
    uVar8 = (ulong)((param_10 & 7) << 3);
    lVar11 = 0;
    do {
      lVar12 = (long)(*(short *)(lVar2 + lVar11 * 2) * param_8 +
                      (int)*(short *)(lVar1 + lVar11 * 2) * (0x1000 - param_8) >> 0x13);
      lVar15 = (long)(*(short *)(lVar2 + 2 + lVar11 * 2) * param_8 +
                      (int)*(short *)(lVar1 + 2 + lVar11 * 2) * (0x1000 - param_8) >> 0x13);
      lVar18 = (long)(*(short *)(lVar6 + lVar11) * param_9 +
                      (int)*(short *)(lVar5 + lVar11) * (0x1000 - param_9) >> 0x13);
      lVar14 = lVar11 + 2;
      uVar9 = (ulong)((uint)lVar11 & 6);
      lVar11 = (long)(*(short *)(lVar4 + lVar11) * param_9 +
                      (int)*(short *)(lVar3 + lVar11) * (0x1000 - param_9) >> 0x13);
      lVar16 = (long)*(int *)(param_1 + 0x1680 + lVar11 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar18 * 8);
      lVar11 = *(long *)(param_1 + 0x3280 + lVar11 * 8);
      lVar18 = *(long *)(param_1 + 0x8280 + lVar18 * 8);
      lVar10 = (ulong)(byte)puVar7[uVar9 + uVar8 + 1] + lVar15;
      lVar17 = (ulong)(byte)puVar7[uVar9 + uVar8] + lVar12;
      *param_6 = (*(char *)(lVar16 + (ulong)*(byte *)(uVar8 + 0xf1aef1 + uVar9) + lVar15) +
                  *(char *)(lVar11 + lVar10) + *(char *)(lVar18 + lVar10)) * '\x10' +
                 *(char *)(lVar16 + (ulong)(byte)ff_dither_8x8_73[uVar9 + uVar8] + lVar12) +
                 *(char *)(lVar11 + lVar17) + *(char *)(lVar18 + lVar17);
      param_6 = param_6 + 1;
      lVar11 = lVar14;
    } while ((ulong)uVar13 * 2 != lVar14);
  }
  return;
}

