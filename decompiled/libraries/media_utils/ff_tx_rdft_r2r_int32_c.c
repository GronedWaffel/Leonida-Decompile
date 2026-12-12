/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2r_int32_c(uint *param_1,int *param_2,undefined8 param_3)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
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
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  
  uVar3 = *param_1;
  uVar28 = (ulong)uVar3;
  piVar8 = *(int **)(param_1 + 4);
  uVar26 = (int)uVar3 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  iVar4 = *param_2;
  iVar5 = param_2[1];
  lVar29 = (long)(int)uVar26;
  lVar32 = (long)((int)uVar3 >> 1);
  iVar24 = iVar5 + iVar4;
  *param_2 = iVar24;
  *param_2 = (int)((long)iVar24 * (long)*piVar8 + 0x40000000U >> 0x1f);
  iVar24 = piVar8[1];
  param_2[lVar29 * 2] = (int)((long)param_2[lVar29 * 2] * (long)piVar8[2] + 0x40000000U >> 0x1f);
  param_2[lVar29 * 2 + 1] =
       (int)((long)param_2[lVar29 * 2 + 1] * (long)piVar8[3] + 0x40000000U >> 0x1f);
  if ((int)uVar26 < 1) goto code_r0x004fad00;
  uVar30 = (ulong)uVar26;
  lVar29 = 0;
  lVar33 = 0;
  do {
    iVar6 = *(int *)((long)param_2 + lVar29 * 2 + 8);
    iVar7 = *(int *)((long)param_2 + lVar33 * 2 + lVar32 * 8 + -8);
    iVar27 = (int)((long)piVar8[6] *
                   ((long)*(int *)((long)param_2 + lVar33 * 2 + lVar32 * 8 + -4) +
                   (long)*(int *)((long)param_2 + lVar29 * 2 + 0xc)) + 0x40000000U >> 0x1f) *
             *(int *)((long)piVar8 + lVar29 + 0x24) -
             (int)((long)(iVar6 - iVar7) * (long)piVar8[7] + 0x40000000U >> 0x1f) *
             *(int *)((long)piVar8 + lVar29 + (long)((int)(uVar3 + 3) >> 2) * 4 + 0x24);
    iVar6 = (int)((long)(iVar7 + iVar6) * (long)piVar8[4] + 0x40000000U >> 0x1f);
    *(int *)((long)param_2 + lVar29 + 4) = iVar27 + iVar6;
    *(int *)((long)param_2 + lVar33 + uVar28 * 4 + -4) = iVar6 - iVar27;
    lVar33 = lVar33 + -4;
    lVar29 = lVar29 + 4;
  } while (uVar30 * 4 - lVar29 != 0);
  if (uVar26 == 1) goto code_r0x004fad00;
  uVar31 = 1;
  if ((8 < uVar26) && ((uVar28 - lVar32 & 0x3fffffffffffffe0) != 0)) {
    uVar1 = uVar30 - 1;
    if (uVar26 < 0x21) {
      uVar31 = 0;
    }
    else {
      lVar29 = 0;
      uVar31 = uVar1 & 0xffffffffffffffe0;
      do {
        piVar8 = param_2 + uVar28 + lVar29 + -0x20;
        uVar9 = *(undefined8 *)piVar8;
        uVar10 = *(undefined8 *)(piVar8 + 2);
        uVar11 = *(undefined8 *)(piVar8 + 4);
        uVar12 = *(undefined8 *)(piVar8 + 6);
        piVar8 = param_2 + uVar28 + lVar29 + -0x18;
        uVar13 = *(undefined8 *)piVar8;
        uVar14 = *(undefined8 *)(piVar8 + 2);
        uVar15 = *(undefined8 *)(piVar8 + 4);
        uVar16 = *(undefined8 *)(piVar8 + 6);
        piVar8 = param_2 + uVar28 + lVar29 + -0x10;
        uVar17 = *(undefined8 *)piVar8;
        uVar18 = *(undefined8 *)(piVar8 + 2);
        uVar19 = *(undefined8 *)(piVar8 + 4);
        uVar20 = *(undefined8 *)(piVar8 + 6);
        piVar8 = param_2 + uVar28 + lVar29 + -8;
        uVar21 = *(undefined8 *)(piVar8 + 2);
        uVar22 = *(undefined8 *)(piVar8 + 4);
        uVar23 = *(undefined8 *)(piVar8 + 6);
        piVar2 = param_2 + lVar32 + lVar29 + -8;
        *(undefined8 *)piVar2 = *(undefined8 *)piVar8;
        *(undefined8 *)(piVar2 + 2) = uVar21;
        *(undefined8 *)(piVar2 + 4) = uVar22;
        *(undefined8 *)(piVar2 + 6) = uVar23;
        piVar8 = param_2 + lVar32 + lVar29 + -0x10;
        *(undefined8 *)piVar8 = uVar17;
        *(undefined8 *)(piVar8 + 2) = uVar18;
        *(undefined8 *)(piVar8 + 4) = uVar19;
        *(undefined8 *)(piVar8 + 6) = uVar20;
        piVar8 = param_2 + lVar32 + lVar29 + -0x18;
        *(undefined8 *)piVar8 = uVar13;
        *(undefined8 *)(piVar8 + 2) = uVar14;
        *(undefined8 *)(piVar8 + 4) = uVar15;
        *(undefined8 *)(piVar8 + 6) = uVar16;
        piVar8 = param_2 + lVar32 + lVar29 + -0x20;
        *(undefined8 *)piVar8 = uVar9;
        *(undefined8 *)(piVar8 + 2) = uVar10;
        *(undefined8 *)(piVar8 + 4) = uVar11;
        *(undefined8 *)(piVar8 + 6) = uVar12;
        lVar29 = lVar29 + -0x20;
      } while (-lVar29 != uVar31);
      if (uVar1 == uVar31) goto code_r0x004fad00;
      if ((uVar1 & 0x18) == 0) {
        uVar31 = uVar31 | 1;
        goto code_r0x004facda;
      }
    }
    lVar29 = -uVar31;
    uVar25 = uVar1 & 0xfffffffffffffff8;
    uVar31 = uVar25 + 1;
    do {
      piVar8 = param_2 + uVar28 + lVar29 + -8;
      uVar9 = *(undefined8 *)(piVar8 + 2);
      uVar10 = *(undefined8 *)(piVar8 + 4);
      uVar11 = *(undefined8 *)(piVar8 + 6);
      piVar2 = param_2 + lVar32 + lVar29 + -8;
      *(undefined8 *)piVar2 = *(undefined8 *)piVar8;
      *(undefined8 *)(piVar2 + 2) = uVar9;
      *(undefined8 *)(piVar2 + 4) = uVar10;
      *(undefined8 *)(piVar2 + 6) = uVar11;
      lVar29 = lVar29 + -8;
    } while (-lVar29 != uVar25);
    if (uVar1 == uVar25) goto code_r0x004fad00;
  }
code_r0x004facda:
  lVar29 = -uVar31;
  do {
    param_2[lVar32 + lVar29] = param_2[uVar28 + lVar29];
    lVar29 = lVar29 + -1;
  } while (-lVar29 != uVar30);
code_r0x004fad00:
  param_2[lVar32] = (int)((long)iVar24 * (long)(iVar4 - iVar5) + 0x40000000U >> 0x1f);
  return;
}

