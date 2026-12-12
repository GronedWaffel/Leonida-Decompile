/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void guess_dc(undefined8 *param_1,long param_2,uint param_3,uint param_4,long param_5,uint param_6)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined2 uVar13;
  long lVar14;
  uint uVar15;
  int *piVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  int *piVar25;
  int iVar26;
  int *piStack_c8;
  ulong uStack_b8;
  long lStack_a8;
  long lStack_80;
  long lStack_78;
  long lStack_40;
  long lStack_38;
  
  lStack_a8 = av_malloc_array(param_5,(long)(int)param_4 * 8);
  lStack_38 = lStack_a8;
  lStack_40 = av_malloc_array(param_5,(long)(int)param_4 << 4);
  if (lStack_40 == 0 || lStack_a8 == 0) {
    av_log(*param_1,0x10,&UNK_00597643);
  }
  else {
    uVar6 = (ulong)param_3;
    uVar7 = (ulong)param_4;
    if (0 < (int)param_4) {
      if ((int)param_3 < 1) goto code_r0x001db076;
      iVar1 = *(int *)(param_1 + 5);
      lVar14 = param_1[0x1e];
      piVar25 = (int *)(lStack_40 + 4);
      lVar21 = lStack_a8 + 2;
      piStack_c8 = (int *)(uVar6 * 0x10 + -0x10 + lStack_40);
      uVar18 = 0;
      lVar8 = param_2;
      lVar24 = lStack_a8;
      do {
        iVar22 = ((uint)uVar18 >> (param_6 & 0x1f)) * iVar1;
        uVar19 = 0xffffffff;
        uVar13 = 0x400;
        uVar20 = 0;
        piVar16 = piVar25;
        do {
          lVar11 = (long)(int)(((uint)uVar20 >> (param_6 & 0x1f)) + iVar22);
          if (((*(byte *)(lVar14 + lVar11 * 4) & 7) == 0) ||
             ((*(byte *)(param_1[8] + lVar11) & 4) == 0)) {
            uVar13 = *(undefined2 *)(lVar8 + uVar20 * 2);
            uVar19 = uVar20 & 0xffffffff;
          }
          *(undefined2 *)(lVar21 + uVar20 * 8) = uVar13;
          iVar26 = (uint)uVar20 - (int)uVar19;
          if ((int)uVar19 < 0) {
            iVar26 = 9999;
          }
          uVar20 = uVar20 + 1;
          *piVar16 = iVar26;
          piVar16 = piVar16 + 4;
        } while (uVar6 != uVar20);
        uVar15 = 0xffffffff;
        uVar13 = 0x400;
        lVar11 = uVar6 + 1;
        piVar16 = piStack_c8;
        iVar26 = -param_3;
        do {
          iVar26 = iVar26 + 1;
          uVar10 = (int)lVar11 - 2;
          lVar23 = (long)(int)((uVar10 >> (param_6 & 0x1f)) + iVar22);
          if (((*(byte *)(lVar14 + lVar23 * 4) & 7) == 0) ||
             ((*(byte *)(param_1[8] + lVar23) & 4) == 0)) {
            uVar13 = *(undefined2 *)(lVar8 + -4 + lVar11 * 2);
            uVar15 = uVar10;
          }
          iVar9 = uVar15 + iVar26;
          *(undefined2 *)(lVar24 + -0x10 + lVar11 * 8) = uVar13;
          if ((int)uVar15 < 0) {
            iVar9 = 9999;
          }
          lVar11 = lVar11 + -1;
          *piVar16 = iVar9;
          piVar16 = piVar16 + -4;
        } while (1 < lVar11);
        lVar8 = lVar8 + param_5 * 2;
        piStack_c8 = piStack_c8 + param_5 * 4;
        uVar18 = uVar18 + 1;
        piVar25 = piVar25 + param_5 * 4;
        lVar21 = lVar21 + param_5 * 8;
        lVar24 = lVar24 + param_5 * 8;
      } while (uVar18 != uVar7);
    }
    if (0 < (int)param_3) {
      lStack_80 = 0;
      uStack_b8 = 0;
      lVar21 = lStack_40 + 0xc;
      lVar14 = lStack_a8 + 6;
      lVar24 = (uVar7 - 1) * param_5;
      lVar8 = param_2;
      do {
        if (0 < (int)param_4) {
          iVar1 = *(int *)(param_1 + 5);
          lVar11 = param_1[0x1e];
          uVar18 = 0xffffffff;
          uVar13 = 0x400;
          lVar23 = 0;
          uVar19 = 0;
          do {
            lVar12 = (long)(int)(((uint)uVar19 >> (param_6 & 0x1f)) * iVar1 +
                                ((uint)uStack_b8 >> (param_6 & 0x1f)));
            if (((*(byte *)(lVar11 + lVar12 * 4) & 7) == 0) ||
               ((*(byte *)(param_1[8] + lVar12) & 4) == 0)) {
              uVar13 = *(undefined2 *)(lVar8 + lVar23);
              uVar18 = uVar19 & 0xffffffff;
            }
            *(undefined2 *)(lVar14 + lVar23 * 4) = uVar13;
            iVar22 = (uint)uVar19 - (int)uVar18;
            if ((int)uVar18 < 0) {
              iVar22 = 9999;
            }
            uVar19 = uVar19 + 1;
            *(int *)(lVar21 + lVar23 * 8) = iVar22;
            lVar23 = lVar23 + param_5 * 2;
          } while (uVar7 != uVar19);
          iVar1 = *(int *)(param_1 + 5);
          lVar11 = param_1[0x1e];
          uVar15 = 0xffffffff;
          uVar13 = 0x400;
          uVar18 = uVar7;
          lVar23 = lStack_80;
          iVar22 = -param_4;
          do {
            iVar22 = iVar22 + 1;
            uVar10 = (uint)(uVar18 - 1);
            lVar12 = (long)(int)((uVar10 >> (param_6 & 0x1f)) * iVar1 +
                                ((uint)uStack_b8 >> (param_6 & 0x1f)));
            if (((*(byte *)(lVar11 + lVar12 * 4) & 7) == 0) ||
               ((*(byte *)(param_1[8] + lVar12) & 4) == 0)) {
              uVar13 = *(undefined2 *)(param_2 + lVar24 * 2 + lVar23);
              uVar15 = uVar10;
            }
            *(undefined2 *)(lStack_a8 + 4 + lVar24 * 8 + lVar23 * 4) = uVar13;
            iVar26 = uVar15 + iVar22;
            if ((int)uVar15 < 0) {
              iVar26 = 9999;
            }
            *(int *)(lVar24 * 0x10 + 8 + lStack_40 + lVar23 * 8) = iVar26;
            lVar23 = lVar23 + param_5 * -2;
            bVar2 = 1 < uVar18;
            uVar18 = uVar18 - 1;
          } while (bVar2);
        }
        lStack_80 = lStack_80 + 2;
        lVar21 = lVar21 + 0x10;
        lVar14 = lVar14 + 8;
        lVar8 = lVar8 + 2;
        uStack_b8 = uStack_b8 + 1;
      } while (uStack_b8 != uVar6);
    }
    if ((0 < (int)param_4) && (0 < (int)param_3)) {
      iVar1 = *(int *)(param_1 + 5);
      lVar21 = param_1[0x1e];
      lStack_a8 = lStack_a8 + 6;
      piVar25 = (int *)(lStack_40 + 0xc);
      uVar18 = 0;
      lStack_78 = param_2;
      do {
        uVar19 = 0;
        piVar16 = piVar25;
        do {
          lVar14 = (long)(int)(((uint)uVar19 >> (param_6 & 0x1f)) +
                              ((uint)uVar18 >> (param_6 & 0x1f)) * iVar1);
          if (((*(byte *)(lVar21 + lVar14 * 4) & 0x78) == 0) &&
             ((*(byte *)(param_1[8] + lVar14) & 4) != 0)) {
            uVar20 = 0x10000000 / (ulong)(piVar16[-3] + (uint)(piVar16[-3] == 0));
            uVar3 = 0x10000000 / (ulong)(piVar16[-2] + (uint)(piVar16[-2] == 0));
            uVar4 = 0x10000000 / (ulong)(piVar16[-1] + (uint)(piVar16[-1] == 0));
            uVar5 = 0x10000000 / (ulong)(*piVar16 + (uint)(*piVar16 == 0));
            uVar17 = uVar4 + uVar5 + uVar20 + uVar3;
            uVar20 = (uVar17 >> 1) +
                     (long)*(short *)(lStack_a8 + uVar19 * 8) * uVar5 +
                     (long)*(short *)(lStack_a8 + -2 + uVar19 * 8) * uVar4 +
                     (long)*(short *)(lStack_a8 + -4 + uVar19 * 8) * uVar3 +
                     (long)*(short *)(lStack_a8 + -6 + uVar19 * 8) * uVar20;
            if (uVar20 >> 0x20 == 0) {
              uVar13 = (undefined2)((uVar20 & 0xffffffff) / uVar17);
            }
            else {
              uVar13 = (undefined2)((long)uVar20 / (long)uVar17);
            }
            *(undefined2 *)(lStack_78 + uVar19 * 2) = uVar13;
          }
          uVar19 = uVar19 + 1;
          piVar16 = piVar16 + 4;
        } while (uVar6 != uVar19);
        piVar25 = piVar25 + param_5 * 4;
        uVar18 = uVar18 + 1;
        lStack_a8 = lStack_a8 + param_5 * 8;
        lStack_78 = lStack_78 + param_5 * 2;
      } while (uVar18 != uVar7);
    }
  }
code_r0x001db076:
  av_freep(&lStack_38);
  av_freep(&lStack_40);
  return;
}

