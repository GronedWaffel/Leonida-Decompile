/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_mpadsp_apply_window_fixed
               (undefined8 *param_1,int *param_2,uint *param_3,undefined2 *param_4,long param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  undefined2 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  undefined2 *puVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  undefined2 *puStack_108;
  
  puStack_108 = param_4 + param_5;
  puVar35 = param_4 + param_5 * 0x1f;
  param_1[0x10c] = param_1[0xc];
  param_1[0x10d] = param_1[0xd];
  param_1[0x10e] = param_1[0xe];
  param_1[0x10f] = param_1[0xf];
  param_1[0x108] = param_1[8];
  param_1[0x109] = param_1[9];
  param_1[0x10a] = param_1[10];
  param_1[0x10b] = param_1[0xb];
  param_1[0x104] = param_1[4];
  param_1[0x105] = param_1[5];
  param_1[0x106] = param_1[6];
  param_1[0x107] = param_1[7];
  param_1[0x100] = *param_1;
  param_1[0x101] = param_1[1];
  param_1[0x102] = param_1[2];
  param_1[0x103] = param_1[3];
  lVar37 = ((long)*(int *)(param_1 + 0xe8) * (long)param_2[0x1c0] +
            (long)*(int *)(param_1 + 200) * (long)param_2[0x180] +
           (long)*(int *)(param_1 + 0xa8) * (long)param_2[0x140] +
           (long)*(int *)(param_1 + 0x88) * (long)param_2[0x100] +
           (long)*(int *)(param_1 + 0x68) * (long)param_2[0xc0] +
           (long)*(int *)(param_1 + 0x48) * (long)param_2[0x80] +
           (long)*(int *)(param_1 + 0x28) * (long)param_2[0x40] +
           (long)*(int *)(param_1 + 8) * (long)*param_2 + (long)(int)*param_3) -
           ((long)*(int *)(param_1 + 0xf8) * (long)param_2[0x1e0] +
           (long)*(int *)(param_1 + 0xd8) * (long)param_2[0x1a0] +
           (long)*(int *)(param_1 + 0xb8) * (long)param_2[0x160] +
           (long)*(int *)(param_1 + 0x98) * (long)param_2[0x120] +
           (long)*(int *)(param_1 + 0x78) * (long)param_2[0xe0] +
           (long)*(int *)(param_1 + 0x58) * (long)param_2[0xa0] +
           (long)*(int *)(param_1 + 0x38) * (long)param_2[0x60] +
           (long)*(int *)(param_1 + 0x18) * (long)param_2[0x20]);
  iVar15 = (int)((ulong)lVar37 >> 0x18);
  if (iVar15 < -0x7fff) {
    iVar15 = -0x8000;
  }
  uVar18 = 0x7fff;
  if (iVar15 < 0x7fff) {
    uVar18 = (undefined2)iVar15;
  }
  uVar27 = (ulong)((uint)lVar37 & 0xffffff);
  lVar22 = 0;
  *param_4 = uVar18;
  lVar37 = 0x1e1;
  do {
    lVar36 = lVar37;
    lVar30 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x740);
    lVar23 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x540);
    lVar24 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x340);
    lVar38 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x640);
    lVar25 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x240);
    lVar26 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x140);
    lVar37 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x440);
    lVar31 = (long)*(int *)((long)param_1 + lVar22 + 0x1bc);
    lVar19 = (long)*(int *)((long)param_1 + lVar36 * 4 + -0x40);
    lVar32 = (long)*(int *)((long)param_1 + lVar22 + 0x3bc);
    lVar20 = (long)*(int *)((long)param_1 + lVar22 + 0xbc);
    lVar28 = (long)*(int *)((long)param_1 + lVar22 + 700);
    lVar33 = (long)*(int *)((long)param_1 + lVar22 + 0x6bc);
    lVar29 = (long)*(int *)((long)param_1 + lVar22 + 0x5bc);
    lVar21 = (long)*(int *)((long)param_1 + lVar22 + 0x4bc);
    lVar17 = (long)*(int *)((long)param_1 + lVar22 + 0x7bc);
    uVar27 = (param_2[lVar36 + -0x20] * lVar19 + param_2[lVar36 + -0x60] * lVar26 +
             param_2[lVar36 + -0xa0] * lVar25 +
             param_2[lVar36 + -0xe0] * lVar24 + param_2[lVar36 + -0x120] * lVar37 +
             param_2[lVar36 + -0x160] * lVar23 + param_2[lVar36 + -0x1a0] * lVar38 +
             param_2[lVar36 + -0x1e0] * lVar30 + uVar27) -
             (param_2[lVar36] * lVar17 +
             param_2[lVar36 + -0x40] * lVar33 +
             param_2[lVar36 + -0x80] * lVar29 + param_2[lVar36 + -0xc0] * lVar21 +
             param_2[lVar36 + -0x100] * lVar32 + param_2[lVar36 + -0x140] * lVar28 +
             param_2[lVar36 + -0x180] * lVar31 + param_2[lVar36 + -0x1c0] * lVar20);
    uVar34 = uVar27 >> 0x18;
    if ((int)(uVar27 >> 0x18) < -0x7fff) {
      uVar34 = 0xffff8000;
    }
    if (0x7ffe < (int)uVar34) {
      uVar34 = 0x7fff;
    }
    iVar15 = *(int *)((long)param_2 + lVar22 + 0x7c);
    iVar16 = *(int *)((long)param_2 + lVar22 + 0x27c);
    iVar1 = *(int *)((long)param_2 + lVar22 + 0x37c);
    iVar2 = *(int *)((long)param_2 + lVar22 + 0x17c);
    iVar3 = *(int *)((long)param_2 + lVar22 + 0x47c);
    iVar4 = *(int *)((long)param_2 + lVar22 + 0x57c);
    iVar5 = *(int *)((long)param_2 + lVar22 + 0xfc);
    iVar6 = *(int *)((long)param_2 + lVar22 + 0x1fc);
    iVar7 = *(int *)((long)param_2 + lVar22 + 0x4fc);
    iVar8 = *(int *)((long)param_2 + lVar22 + 0x77c);
    iVar9 = *(int *)((long)param_2 + lVar22 + 0x2fc);
    iVar10 = *(int *)((long)param_2 + lVar22 + 0x67c);
    iVar11 = *(int *)((long)param_2 + lVar22 + 0x3fc);
    iVar12 = *(int *)((long)param_2 + lVar22 + 0x5fc);
    iVar13 = *(int *)((long)param_2 + lVar22 + 0x6fc);
    iVar14 = *(int *)((long)param_2 + lVar22 + 0x7fc);
    *puStack_108 = (short)uVar34;
    uVar34 = (ulong)((uint)uVar27 & 0xffffff) -
             (iVar14 * lVar17 + iVar13 * lVar33 + iVar12 * lVar29 + iVar7 * lVar21 + iVar11 * lVar32
             + iVar9 * lVar28 + iVar6 * lVar31 + iVar5 * lVar20 + iVar8 * lVar19 +
               iVar10 * lVar26 + iVar4 * lVar25 + iVar3 * lVar24 +
               iVar1 * lVar37 + iVar16 * lVar23 + iVar2 * lVar38 + iVar15 * lVar30);
    uVar27 = uVar34 >> 0x18;
    if ((int)(uVar34 >> 0x18) < -0x7fff) {
      uVar27 = 0xffff8000;
    }
    if (0x7ffe < (int)uVar27) {
      uVar27 = 0x7fff;
    }
    *puVar35 = (short)uVar27;
    puStack_108 = puStack_108 + param_5;
    puVar35 = puVar35 + -param_5;
    uVar27 = (ulong)((uint)uVar34 & 0xffffff);
    lVar22 = lVar22 + -4;
    lVar37 = lVar36 + 1;
  } while (lVar22 != -0x3c);
  lVar37 = uVar27 - ((long)*(int *)(param_1 + 0xf0) * (long)param_2[lVar36 + 1] +
                    (long)*(int *)(param_1 + 0xd0) * (long)param_2[lVar36 + -0x3f] +
                    (long)*(int *)(param_1 + 0xb0) * (long)param_2[lVar36 + -0x7f] +
                    (long)*(int *)(param_1 + 0x90) * (long)param_2[lVar36 + -0xbf] +
                    (long)*(int *)(param_1 + 0x70) * (long)param_2[lVar36 + -0xff] +
                    (long)*(int *)(param_1 + 0x50) * (long)param_2[lVar36 + -0x13f] +
                    (long)*(int *)(param_1 + 0x30) * (long)param_2[lVar36 + -0x17f] +
                    (long)*(int *)(param_1 + 0x10) * (long)param_2[lVar36 + -0x1bf]);
  iVar16 = (int)((ulong)lVar37 >> 0x18);
  iVar15 = -0x8000;
  if (-0x8000 < iVar16) {
    iVar15 = iVar16;
  }
  uVar18 = 0x7fff;
  if (iVar15 < 0x7fff) {
    uVar18 = (undefined2)iVar15;
  }
  *puStack_108 = uVar18;
  *param_3 = (uint)lVar37 & 0xffffff;
  return;
}

