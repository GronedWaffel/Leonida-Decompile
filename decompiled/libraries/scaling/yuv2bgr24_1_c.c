/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2bgr24_1_c(long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                  long param_6,int param_7,int param_8)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  
  lVar2 = *param_3;
  lVar3 = *param_4;
  uVar8 = param_7 + 1 >> 1;
  if (param_8 == 0) {
    if (0 < (int)uVar8) {
      puVar11 = (undefined1 *)(param_6 + 5);
      uVar14 = 0;
      do {
        lVar4 = uVar14 * 2;
        lVar5 = uVar14 * 2;
        lVar12 = uVar14 * 4;
        lVar6 = uVar14 * 4;
        uVar14 = uVar14 + 1;
        uVar15 = (ulong)((*(short *)(lVar3 + lVar5) + 0x40 >> 7) + 0x200);
        uVar9 = (ulong)((*(short *)(lVar2 + lVar4) + 0x40 >> 7) + 0x200);
        lVar7 = (long)(*(short *)(param_2 + lVar12) + 0x40 >> 7);
        lVar12 = (long)(*(short *)(param_2 + 2 + lVar6) + 0x40 >> 7);
        lVar4 = *(long *)(param_1 + 0x2280 + uVar15 * 8);
        lVar6 = (long)*(int *)(param_1 + 0xe80 + uVar15 * 4) +
                *(long *)(param_1 + 0x4a80 + uVar9 * 8);
        lVar5 = *(long *)(param_1 + 0x7280 + uVar9 * 8);
        puVar11[-5] = *(undefined1 *)(lVar5 + lVar7);
        puVar11[-4] = *(undefined1 *)(lVar7 + lVar6);
        puVar11[-3] = *(undefined1 *)(lVar4 + lVar7);
        puVar11[-2] = *(undefined1 *)(lVar5 + lVar12);
        puVar11[-1] = *(undefined1 *)(lVar12 + lVar6);
        *puVar11 = *(undefined1 *)(lVar4 + lVar12);
        puVar11 = puVar11 + 6;
      } while (uVar8 != uVar14);
    }
  }
  else if (0 < (int)uVar8) {
    lVar4 = param_3[1];
    lVar5 = param_4[1];
    puVar11 = (undefined1 *)(param_6 + 5);
    uVar14 = 0;
    do {
      lVar12 = uVar14 * 2;
      lVar6 = uVar14 * 2;
      sVar1 = *(short *)(param_2 + 2 + uVar14 * 4);
      lVar7 = uVar14 * 2;
      lVar16 = (long)(*(short *)(param_2 + uVar14 * 4) + 0x40 >> 7);
      lVar10 = uVar14 * 2;
      uVar14 = uVar14 + 1;
      lVar13 = (long)((int)*(short *)(lVar2 + lVar12) * (0x1000 - param_8) + 0x40000 +
                      *(short *)(lVar4 + lVar7) * param_8 >> 0x13);
      lVar6 = (long)((int)*(short *)(lVar3 + lVar10) * (0x1000 - param_8) + 0x40000 +
                     *(short *)(lVar5 + lVar6) * param_8 >> 0x13);
      lVar12 = *(long *)(param_1 + 0x3280 + lVar6 * 8);
      lVar7 = (long)*(int *)(param_1 + 0x1680 + lVar6 * 4) +
              *(long *)(param_1 + 0x5a80 + lVar13 * 8);
      lVar6 = *(long *)(param_1 + 0x8280 + lVar13 * 8);
      puVar11[-5] = *(undefined1 *)(lVar6 + lVar16);
      puVar11[-4] = *(undefined1 *)(lVar16 + lVar7);
      puVar11[-3] = *(undefined1 *)(lVar12 + lVar16);
      lVar10 = (long)(sVar1 + 0x40 >> 7);
      puVar11[-2] = *(undefined1 *)(lVar6 + lVar10);
      puVar11[-1] = *(undefined1 *)(lVar10 + lVar7);
      *puVar11 = *(undefined1 *)(lVar12 + lVar10);
      puVar11 = puVar11 + 6;
    } while (uVar8 != uVar14);
  }
  return;
}

