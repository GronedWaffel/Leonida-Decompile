/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2r_mod2_int32_c(uint *param_1,int *param_2,undefined8 param_3)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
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
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  int iVar33;
  long lVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  long lVar40;
  int iVar41;
  long lVar42;
  long lVar43;
  uint uVar44;
  
  uVar4 = *param_1;
  uVar36 = (ulong)uVar4;
  piVar17 = *(int **)(param_1 + 4);
  uVar44 = (int)uVar4 >> 2;
  lVar34 = (long)((int)(uVar4 + 3) >> 2);
  lVar42 = (long)(int)uVar44;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  lVar43 = (long)((int)uVar4 >> 1);
  iVar33 = iVar6 + iVar5;
  *param_2 = iVar33;
  *param_2 = (int)((long)iVar33 * (long)*piVar17 + 0x40000000U >> 0x1f);
  iVar33 = piVar17[1];
  iVar35 = (int)((long)param_2[lVar42 * 2] * (long)piVar17[2] + 0x40000000U >> 0x1f);
  param_2[lVar42 * 2] = iVar35;
  iVar7 = param_2[lVar42 * 2 + 3];
  iVar8 = piVar17[7];
  iVar9 = piVar17[lVar42 + 8];
  iVar10 = param_2[lVar42 * 2 + 1];
  iVar11 = param_2[lVar42 * 2 + 2];
  iVar12 = piVar17[4];
  iVar13 = piVar17[6];
  iVar14 = piVar17[lVar42 + lVar34 + 8];
  if ((int)uVar44 < 1) goto code_r0x004fb094;
  lVar38 = 0;
  lVar40 = 0;
  do {
    iVar15 = *(int *)((long)param_2 + lVar38 * 2 + 8);
    iVar16 = *(int *)((long)param_2 + lVar40 * 2 + lVar43 * 8 + -8);
    iVar41 = (int)((long)piVar17[6] *
                   ((long)*(int *)((long)param_2 + lVar40 * 2 + lVar43 * 8 + -4) +
                   (long)*(int *)((long)param_2 + lVar38 * 2 + 0xc)) + 0x40000000U >> 0x1f) *
             *(int *)((long)piVar17 + lVar38 + 0x24) -
             (int)((long)(iVar15 - iVar16) * (long)piVar17[7] + 0x40000000U >> 0x1f) *
             *(int *)((long)piVar17 + lVar38 + lVar34 * 4 + 0x24);
    iVar15 = (int)((long)(iVar16 + iVar15) * (long)piVar17[4] + 0x40000000U >> 0x1f);
    *(int *)((long)param_2 + lVar38 + 4) = iVar41 + iVar15;
    *(int *)((long)param_2 + lVar40 + uVar36 * 4 + -4) = iVar15 - iVar41;
    lVar40 = lVar40 + -4;
    lVar38 = lVar38 + 4;
  } while ((lVar42 + 1U & 0xffffffff) * 4 + -4 != lVar38);
  if (uVar44 == 1) goto code_r0x004fb094;
  uVar37 = 1;
  if ((8 < uVar44) && ((uVar36 - lVar43 & 0x3fffffffffffffe0) != 0)) {
    uVar1 = (ulong)uVar44 - 1;
    if (uVar44 < 0x21) {
      uVar37 = 0;
    }
    else {
      lVar34 = 0;
      uVar37 = uVar1 & 0xffffffffffffffe0;
      do {
        piVar3 = param_2 + uVar36 + lVar34 + -0x20;
        uVar18 = *(undefined8 *)piVar3;
        uVar19 = *(undefined8 *)(piVar3 + 2);
        uVar20 = *(undefined8 *)(piVar3 + 4);
        uVar21 = *(undefined8 *)(piVar3 + 6);
        piVar3 = param_2 + uVar36 + lVar34 + -0x18;
        uVar22 = *(undefined8 *)piVar3;
        uVar23 = *(undefined8 *)(piVar3 + 2);
        uVar24 = *(undefined8 *)(piVar3 + 4);
        uVar25 = *(undefined8 *)(piVar3 + 6);
        piVar3 = param_2 + uVar36 + lVar34 + -0x10;
        uVar26 = *(undefined8 *)piVar3;
        uVar27 = *(undefined8 *)(piVar3 + 2);
        uVar28 = *(undefined8 *)(piVar3 + 4);
        uVar29 = *(undefined8 *)(piVar3 + 6);
        piVar3 = param_2 + uVar36 + lVar34 + -8;
        uVar30 = *(undefined8 *)(piVar3 + 2);
        uVar31 = *(undefined8 *)(piVar3 + 4);
        uVar32 = *(undefined8 *)(piVar3 + 6);
        piVar2 = param_2 + lVar43 + lVar34 + -8;
        *(undefined8 *)piVar2 = *(undefined8 *)piVar3;
        *(undefined8 *)(piVar2 + 2) = uVar30;
        *(undefined8 *)(piVar2 + 4) = uVar31;
        *(undefined8 *)(piVar2 + 6) = uVar32;
        piVar3 = param_2 + lVar43 + lVar34 + -0x10;
        *(undefined8 *)piVar3 = uVar26;
        *(undefined8 *)(piVar3 + 2) = uVar27;
        *(undefined8 *)(piVar3 + 4) = uVar28;
        *(undefined8 *)(piVar3 + 6) = uVar29;
        piVar3 = param_2 + lVar43 + lVar34 + -0x18;
        *(undefined8 *)piVar3 = uVar22;
        *(undefined8 *)(piVar3 + 2) = uVar23;
        *(undefined8 *)(piVar3 + 4) = uVar24;
        *(undefined8 *)(piVar3 + 6) = uVar25;
        piVar3 = param_2 + lVar43 + lVar34 + -0x20;
        *(undefined8 *)piVar3 = uVar18;
        *(undefined8 *)(piVar3 + 2) = uVar19;
        *(undefined8 *)(piVar3 + 4) = uVar20;
        *(undefined8 *)(piVar3 + 6) = uVar21;
        lVar34 = lVar34 + -0x20;
      } while (-lVar34 != uVar37);
      if (uVar1 == uVar37) goto code_r0x004fb094;
      if ((uVar1 & 0x18) == 0) {
        uVar37 = uVar37 | 1;
        goto code_r0x004fb054;
      }
    }
    lVar34 = -uVar37;
    uVar39 = uVar1 & 0xfffffffffffffff8;
    uVar37 = uVar39 + 1;
    do {
      piVar3 = param_2 + uVar36 + lVar34 + -8;
      uVar18 = *(undefined8 *)(piVar3 + 2);
      uVar19 = *(undefined8 *)(piVar3 + 4);
      uVar20 = *(undefined8 *)(piVar3 + 6);
      piVar2 = param_2 + lVar43 + lVar34 + -8;
      *(undefined8 *)piVar2 = *(undefined8 *)piVar3;
      *(undefined8 *)(piVar2 + 2) = uVar18;
      *(undefined8 *)(piVar2 + 4) = uVar19;
      *(undefined8 *)(piVar2 + 6) = uVar20;
      lVar34 = lVar34 + -8;
    } while (-lVar34 != uVar39);
    if (uVar1 == uVar39) goto code_r0x004fb094;
  }
code_r0x004fb054:
  lVar34 = -uVar37;
  do {
    param_2[lVar43 + lVar34] = param_2[uVar36 + lVar34];
    lVar34 = lVar34 + -1;
  } while (-lVar34 != (ulong)uVar44);
code_r0x004fb094:
  param_2[lVar43] = (int)((long)iVar33 * (long)(iVar5 - iVar6) + 0x40000000U >> 0x1f);
  param_2[lVar42 + 1U] =
       (((int)((long)(iVar11 + iVar35) * (long)iVar12 + 0x40000000U >> 0x1f) -
        iVar9 * (int)((long)iVar13 * ((long)iVar7 + (long)iVar10) + 0x40000000U >> 0x1f)) +
       iVar14 * (int)((long)iVar8 * (long)(iVar35 - iVar11) + 0x40000000U >> 0x1f)) * piVar17[5];
  return;
}

