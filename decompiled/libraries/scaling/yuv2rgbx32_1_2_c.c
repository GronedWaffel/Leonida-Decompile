/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgbx32_1_2_c(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                     long param_6,int param_7,int param_8,int param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  uVar7 = param_7 + 1 >> 1;
  if (0 < (int)uVar7) {
    lVar1 = *param_3;
    lVar2 = *param_2;
    lVar3 = param_3[1];
    lVar4 = param_2[1];
    lVar12 = 0;
    lVar5 = *param_4;
    lVar6 = param_4[1];
    do {
      lVar13 = (long)(*(short *)(lVar4 + lVar12 * 2) * param_8 +
                      (int)*(short *)(lVar2 + lVar12 * 2) * (0x1000 - param_8) >> 0x13);
      lVar8 = (long)(*(short *)(lVar4 + 2 + lVar12 * 2) * param_8 +
                     (int)*(short *)(lVar2 + 2 + lVar12 * 2) * (0x1000 - param_8) >> 0x13);
      lVar10 = (long)(*(short *)(lVar3 + lVar12) * param_9 +
                      (int)*(short *)(lVar1 + lVar12) * (0x1000 - param_9) >> 0x13);
      lVar9 = (long)(*(short *)(lVar6 + lVar12) * param_9 +
                     (int)*(short *)(lVar5 + lVar12) * (0x1000 - param_9) >> 0x13);
      lVar11 = (long)*(int *)(param_1 + 0x1680 + lVar9 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar10 * 8);
      lVar9 = *(long *)(param_1 + 0x3280 + lVar9 * 8);
      lVar10 = *(long *)(param_1 + 0x8280 + lVar10 * 8);
      *(int *)(param_6 + lVar12 * 4) =
           *(int *)(lVar11 + lVar13 * 4) + *(int *)(lVar9 + lVar13 * 4) +
           *(int *)(lVar10 + lVar13 * 4);
      *(int *)(param_6 + 4 + lVar12 * 4) =
           *(int *)(lVar11 + lVar8 * 4) + *(int *)(lVar9 + lVar8 * 4) + *(int *)(lVar10 + lVar8 * 4)
      ;
      lVar12 = lVar12 + 2;
    } while ((ulong)uVar7 * 2 != lVar12);
  }
  return;
}

