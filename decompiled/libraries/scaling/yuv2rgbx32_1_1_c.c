/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgbx32_1_1_c(long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                     long param_6,int param_7,int param_8)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  lVar2 = *param_3;
  lVar3 = *param_4;
  uVar6 = param_7 + 1 >> 1;
  if (param_8 == 0) {
    if (0 < (int)uVar6) {
      uVar12 = 0;
      do {
        uVar13 = (ulong)((*(short *)(lVar3 + uVar12 * 2) + 0x40 >> 7) + 0x200);
        uVar7 = (ulong)((*(short *)(lVar2 + uVar12 * 2) + 0x40 >> 7) + 0x200);
        lVar10 = (long)(*(short *)(param_2 + uVar12 * 4) + 0x40 >> 7);
        lVar9 = (long)(*(short *)(param_2 + 2 + uVar12 * 4) + 0x40 >> 7);
        lVar8 = (long)*(int *)(param_1 + 0xe80 + uVar13 * 4) +
                *(long *)(param_1 + 0x4a80 + uVar7 * 8);
        lVar4 = *(long *)(param_1 + 0x2280 + uVar13 * 8);
        lVar5 = *(long *)(param_1 + 0x7280 + uVar7 * 8);
        *(int *)(param_6 + uVar12 * 8) =
             *(int *)(lVar8 + lVar10 * 4) + *(int *)(lVar4 + lVar10 * 4) +
             *(int *)(lVar5 + lVar10 * 4);
        *(int *)(param_6 + 4 + uVar12 * 8) =
             *(int *)(lVar8 + lVar9 * 4) + *(int *)(lVar4 + lVar9 * 4) + *(int *)(lVar5 + lVar9 * 4)
        ;
        uVar12 = uVar12 + 1;
      } while (uVar6 != uVar12);
    }
  }
  else if (0 < (int)uVar6) {
    lVar4 = param_3[1];
    lVar5 = param_4[1];
    uVar12 = 0;
    do {
      lVar8 = (long)(*(short *)(param_2 + uVar12 * 4) + 0x40 >> 7);
      lVar14 = (long)((int)*(short *)(lVar2 + uVar12 * 2) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar4 + uVar12 * 2) * param_8 >> 0x13);
      lVar10 = (long)((int)*(short *)(lVar3 + uVar12 * 2) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar5 + uVar12 * 2) * param_8 >> 0x13);
      lVar9 = *(long *)(param_1 + 0x3280 + lVar10 * 8);
      lVar11 = (long)*(int *)(param_1 + 0x1680 + lVar10 * 4) +
               *(long *)(param_1 + 0x5a80 + lVar14 * 8);
      lVar10 = *(long *)(param_1 + 0x8280 + lVar14 * 8);
      sVar1 = *(short *)(param_2 + 2 + uVar12 * 4);
      *(int *)(param_6 + uVar12 * 8) =
           *(int *)(lVar11 + lVar8 * 4) + *(int *)(lVar9 + lVar8 * 4) + *(int *)(lVar10 + lVar8 * 4)
      ;
      lVar8 = (long)(sVar1 + 0x40 >> 7);
      *(int *)(param_6 + 4 + uVar12 * 8) =
           *(int *)(lVar11 + lVar8 * 4) + *(int *)(lVar9 + lVar8 * 4) + *(int *)(lVar10 + lVar8 * 4)
      ;
      uVar12 = uVar12 + 1;
    } while (uVar6 != uVar12);
  }
  return;
}

