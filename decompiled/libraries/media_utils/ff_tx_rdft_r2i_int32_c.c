/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2i_int32_c(uint *param_1,int *param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  int *piVar24;
  long lVar25;
  int iVar26;
  uint uVar27;
  ulong uVar28;
  
  uVar23 = *param_1;
  uVar28 = (ulong)uVar23;
  piVar3 = *(int **)(param_1 + 4);
  uVar27 = (int)uVar23 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  iVar21 = *param_2;
  *param_2 = (int)((long)param_2[1] + (long)iVar21);
  lVar20 = (long)(int)uVar27;
  *param_2 = (int)((long)*piVar3 * ((long)param_2[1] + (long)iVar21) + 0x40000000U >> 0x1f);
  param_2[lVar20 * 2] = (int)((long)param_2[lVar20 * 2] * (long)piVar3[2] + 0x40000000U >> 0x1f);
  param_2[lVar20 * 2 + 1] =
       (int)((long)param_2[lVar20 * 2 + 1] * (long)piVar3[3] + 0x40000000U >> 0x1f);
  if ((int)uVar27 < 1) {
    return;
  }
  iVar21 = uVar23 - 2;
  lVar25 = 0;
  lVar20 = (long)((int)uVar23 >> 1);
  piVar24 = param_2 + lVar20 * 2 + -1;
  do {
    iVar26 = *(int *)((long)param_2 + lVar25 * 2 + 0xc);
    iVar2 = *piVar24;
    piVar1 = piVar24 + -1;
    piVar24 = piVar24 + -2;
    iVar19 = (int)((long)piVar3[7] *
                   ((long)*(int *)((long)param_2 + lVar25 * 2 + 8) - (long)*piVar1) + 0x40000000U >>
                  0x1f) * *(int *)((long)piVar3 + lVar25 + 0x24) +
             (int)((long)(iVar2 + iVar26) * (long)piVar3[6] + 0x40000000U >> 0x1f) *
             *(int *)((long)piVar3 + lVar25 + (long)((int)(uVar23 + 3) >> 2) * 4 + 0x24);
    iVar26 = (int)((long)(iVar26 - iVar2) * (long)piVar3[5] + 0x40000000U >> 0x1f);
    *(int *)((long)param_2 + lVar25) = iVar19 - iVar26;
    param_2[iVar21] = iVar19 + iVar26;
    iVar21 = iVar21 + -1;
    lVar25 = lVar25 + 4;
  } while ((ulong)uVar27 * 4 - lVar25 != 0);
  uVar22 = 1;
  if ((7 < uVar27) && ((uVar28 - lVar20 & 0x3fffffffffffffe0) != 0)) {
    if (uVar27 < 0x20) {
      uVar22 = 0;
    }
    else {
      lVar25 = 0;
      uVar22 = (ulong)(uVar27 & 0x7fffffe0);
      do {
        piVar3 = param_2 + uVar28 + lVar25 + -0x20;
        uVar4 = *(undefined8 *)piVar3;
        uVar5 = *(undefined8 *)(piVar3 + 2);
        uVar6 = *(undefined8 *)(piVar3 + 4);
        uVar7 = *(undefined8 *)(piVar3 + 6);
        piVar3 = param_2 + uVar28 + lVar25 + -0x18;
        uVar8 = *(undefined8 *)piVar3;
        uVar9 = *(undefined8 *)(piVar3 + 2);
        uVar10 = *(undefined8 *)(piVar3 + 4);
        uVar11 = *(undefined8 *)(piVar3 + 6);
        piVar3 = param_2 + uVar28 + lVar25 + -0x10;
        uVar12 = *(undefined8 *)piVar3;
        uVar13 = *(undefined8 *)(piVar3 + 2);
        uVar14 = *(undefined8 *)(piVar3 + 4);
        uVar15 = *(undefined8 *)(piVar3 + 6);
        piVar3 = param_2 + uVar28 + lVar25 + -8;
        uVar16 = *(undefined8 *)(piVar3 + 2);
        uVar17 = *(undefined8 *)(piVar3 + 4);
        uVar18 = *(undefined8 *)(piVar3 + 6);
        piVar24 = param_2 + lVar20 + lVar25 + -8;
        *(undefined8 *)piVar24 = *(undefined8 *)piVar3;
        *(undefined8 *)(piVar24 + 2) = uVar16;
        *(undefined8 *)(piVar24 + 4) = uVar17;
        *(undefined8 *)(piVar24 + 6) = uVar18;
        piVar3 = param_2 + lVar20 + lVar25 + -0x10;
        *(undefined8 *)piVar3 = uVar12;
        *(undefined8 *)(piVar3 + 2) = uVar13;
        *(undefined8 *)(piVar3 + 4) = uVar14;
        *(undefined8 *)(piVar3 + 6) = uVar15;
        piVar3 = param_2 + lVar20 + lVar25 + -0x18;
        *(undefined8 *)piVar3 = uVar8;
        *(undefined8 *)(piVar3 + 2) = uVar9;
        *(undefined8 *)(piVar3 + 4) = uVar10;
        *(undefined8 *)(piVar3 + 6) = uVar11;
        piVar3 = param_2 + lVar20 + lVar25 + -0x20;
        *(undefined8 *)piVar3 = uVar4;
        *(undefined8 *)(piVar3 + 2) = uVar5;
        *(undefined8 *)(piVar3 + 4) = uVar6;
        *(undefined8 *)(piVar3 + 6) = uVar7;
        lVar25 = lVar25 + -0x20;
      } while (-lVar25 != uVar22);
      if ((uVar27 & 0x7fffffe0) == uVar27) {
        return;
      }
      if ((uVar27 & 0x18) == 0) {
        uVar22 = uVar22 | 1;
        goto code_r0x004fb369;
      }
    }
    lVar25 = -uVar22;
    uVar23 = uVar27 & 0x7ffffff8;
    uVar22 = (ulong)uVar23 + 1;
    do {
      piVar3 = param_2 + uVar28 + lVar25 + -8;
      uVar4 = *(undefined8 *)(piVar3 + 2);
      uVar5 = *(undefined8 *)(piVar3 + 4);
      uVar6 = *(undefined8 *)(piVar3 + 6);
      piVar24 = param_2 + lVar20 + lVar25 + -8;
      *(undefined8 *)piVar24 = *(undefined8 *)piVar3;
      *(undefined8 *)(piVar24 + 2) = uVar4;
      *(undefined8 *)(piVar24 + 4) = uVar5;
      *(undefined8 *)(piVar24 + 6) = uVar6;
      lVar25 = lVar25 + -8;
    } while (-lVar25 != (ulong)uVar23);
    if (uVar23 == uVar27) {
      return;
    }
  }
code_r0x004fb369:
  lVar25 = -uVar22;
  do {
    param_2[lVar20 + lVar25] = param_2[uVar28 + lVar25];
    lVar25 = lVar25 + -1;
  } while (-lVar25 != (ulong)(uVar27 + 1));
  return;
}

