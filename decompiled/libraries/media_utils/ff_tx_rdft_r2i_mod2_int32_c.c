/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2i_mod2_int32_c(uint *param_1,int *param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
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
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uVar27;
  long lVar28;
  int iVar29;
  int iVar30;
  ulong uVar31;
  int *piVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  int iVar36;
  ulong uVar37;
  long lVar38;
  uint uVar39;
  
  uVar27 = *param_1;
  uVar37 = (ulong)uVar27;
  piVar11 = *(int **)(param_1 + 4);
  uVar39 = (int)uVar27 >> 2;
  lVar34 = (long)((int)(uVar27 + 3) >> 2);
  lVar38 = (long)(int)uVar39;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  iVar2 = *param_2;
  *param_2 = (int)((long)param_2[1] + (long)iVar2);
  *param_2 = (int)((long)*piVar11 * ((long)param_2[1] + (long)iVar2) + 0x40000000U >> 0x1f);
  iVar29 = (int)((long)param_2[lVar38 * 2] * (long)piVar11[2] + 0x40000000U >> 0x1f);
  param_2[lVar38 * 2] = iVar29;
  iVar2 = param_2[lVar38 * 2 + 2];
  iVar3 = param_2[lVar38 * 2 + 1];
  iVar4 = param_2[lVar38 * 2 + 3];
  iVar5 = piVar11[6];
  iVar6 = piVar11[5];
  iVar7 = piVar11[7];
  iVar8 = piVar11[lVar38 + 8];
  iVar9 = piVar11[lVar38 + lVar34 + 8];
  if ((int)uVar39 < 1) goto code_r0x004fb6b0;
  iVar36 = uVar27 - 2;
  lVar35 = 0;
  lVar28 = (long)((int)uVar27 >> 1);
  piVar32 = param_2 + lVar28 * 2 + -1;
  do {
    iVar33 = *(int *)((long)param_2 + lVar35 * 2 + 0xc);
    iVar10 = *piVar32;
    piVar1 = piVar32 + -1;
    piVar32 = piVar32 + -2;
    iVar30 = (int)((long)piVar11[7] *
                   ((long)*(int *)((long)param_2 + lVar35 * 2 + 8) - (long)*piVar1) + 0x40000000U >>
                  0x1f) * *(int *)((long)piVar11 + lVar35 + 0x24) +
             (int)((long)(iVar10 + iVar33) * (long)piVar11[6] + 0x40000000U >> 0x1f) *
             *(int *)((long)piVar11 + lVar35 + lVar34 * 4 + 0x24);
    iVar33 = (int)((long)(iVar33 - iVar10) * (long)piVar11[5] + 0x40000000U >> 0x1f);
    *(int *)((long)param_2 + lVar35) = iVar30 - iVar33;
    param_2[iVar36] = iVar30 + iVar33;
    iVar36 = iVar36 + -1;
    lVar35 = lVar35 + 4;
  } while ((ulong)uVar39 * 4 - lVar35 != 0);
  uVar31 = 1;
  if ((7 < uVar39) && ((uVar37 - lVar28 & 0x3fffffffffffffe0) != 0)) {
    if (uVar39 < 0x20) {
      uVar31 = 0;
    }
    else {
      lVar34 = 0;
      uVar31 = (ulong)(uVar39 & 0x7fffffe0);
      do {
        piVar11 = param_2 + uVar37 + lVar34 + -0x20;
        uVar12 = *(undefined8 *)piVar11;
        uVar13 = *(undefined8 *)(piVar11 + 2);
        uVar14 = *(undefined8 *)(piVar11 + 4);
        uVar15 = *(undefined8 *)(piVar11 + 6);
        piVar11 = param_2 + uVar37 + lVar34 + -0x18;
        uVar16 = *(undefined8 *)piVar11;
        uVar17 = *(undefined8 *)(piVar11 + 2);
        uVar18 = *(undefined8 *)(piVar11 + 4);
        uVar19 = *(undefined8 *)(piVar11 + 6);
        piVar11 = param_2 + uVar37 + lVar34 + -0x10;
        uVar20 = *(undefined8 *)piVar11;
        uVar21 = *(undefined8 *)(piVar11 + 2);
        uVar22 = *(undefined8 *)(piVar11 + 4);
        uVar23 = *(undefined8 *)(piVar11 + 6);
        piVar11 = param_2 + uVar37 + lVar34 + -8;
        uVar24 = *(undefined8 *)(piVar11 + 2);
        uVar25 = *(undefined8 *)(piVar11 + 4);
        uVar26 = *(undefined8 *)(piVar11 + 6);
        piVar32 = param_2 + lVar28 + lVar34 + -8;
        *(undefined8 *)piVar32 = *(undefined8 *)piVar11;
        *(undefined8 *)(piVar32 + 2) = uVar24;
        *(undefined8 *)(piVar32 + 4) = uVar25;
        *(undefined8 *)(piVar32 + 6) = uVar26;
        piVar11 = param_2 + lVar28 + lVar34 + -0x10;
        *(undefined8 *)piVar11 = uVar20;
        *(undefined8 *)(piVar11 + 2) = uVar21;
        *(undefined8 *)(piVar11 + 4) = uVar22;
        *(undefined8 *)(piVar11 + 6) = uVar23;
        piVar11 = param_2 + lVar28 + lVar34 + -0x18;
        *(undefined8 *)piVar11 = uVar16;
        *(undefined8 *)(piVar11 + 2) = uVar17;
        *(undefined8 *)(piVar11 + 4) = uVar18;
        *(undefined8 *)(piVar11 + 6) = uVar19;
        piVar11 = param_2 + lVar28 + lVar34 + -0x20;
        *(undefined8 *)piVar11 = uVar12;
        *(undefined8 *)(piVar11 + 2) = uVar13;
        *(undefined8 *)(piVar11 + 4) = uVar14;
        *(undefined8 *)(piVar11 + 6) = uVar15;
        lVar34 = lVar34 + -0x20;
      } while (-lVar34 != uVar31);
      if ((uVar39 & 0x7fffffe0) == uVar39) goto code_r0x004fb6b0;
      if ((uVar39 & 0x18) == 0) {
        uVar31 = uVar31 | 1;
        goto code_r0x004fb682;
      }
    }
    lVar34 = -uVar31;
    uVar27 = uVar39 & 0x7ffffff8;
    uVar31 = (ulong)uVar27 + 1;
    do {
      piVar11 = param_2 + uVar37 + lVar34 + -8;
      uVar12 = *(undefined8 *)(piVar11 + 2);
      uVar13 = *(undefined8 *)(piVar11 + 4);
      uVar14 = *(undefined8 *)(piVar11 + 6);
      piVar32 = param_2 + lVar28 + lVar34 + -8;
      *(undefined8 *)piVar32 = *(undefined8 *)piVar11;
      *(undefined8 *)(piVar32 + 2) = uVar12;
      *(undefined8 *)(piVar32 + 4) = uVar13;
      *(undefined8 *)(piVar32 + 6) = uVar14;
      lVar34 = lVar34 + -8;
    } while (-lVar34 != (ulong)uVar27);
    if (uVar27 == uVar39) goto code_r0x004fb6b0;
  }
code_r0x004fb682:
  lVar34 = -uVar31;
  do {
    param_2[lVar28 + lVar34] = param_2[uVar37 + lVar34];
    lVar34 = lVar34 + -1;
  } while (-lVar34 != (ulong)(uVar39 + 1));
code_r0x004fb6b0:
  param_2[lVar38] =
       iVar9 * (int)((long)iVar5 * (long)(iVar4 + iVar3) + 0x40000000U >> 0x1f) +
       (int)((long)iVar6 * (long)(iVar3 - iVar4) + 0x40000000U >> 0x1f) +
       iVar8 * (int)((long)iVar7 * ((long)iVar29 - (long)iVar2) + 0x40000000U >> 0x1f);
  return;
}

