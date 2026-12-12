/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mc_part_444_complex(long param_1,long param_2,int param_3,int param_4,undefined4 param_5,
                        int param_6,long param_7,long param_8,long param_9,int param_10,int param_11
                        ,long param_12,long param_13,undefined8 *param_14,undefined8 *param_15,
                        int param_16,int param_17)

{
  ushort uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  bool bVar22;
  bool bVar23;
  ulong uStack_98;
  
  if (((param_17 == 0) || (param_16 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar4 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) != 1) goto code_r0x001e8c43;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar4 & 1) * 4) == 0x20) {
code_r0x001e8c43:
      uVar2 = *(uint *)(param_1 + 0x7588);
      lVar21 = *(long *)(param_2 + 0x5250);
      lVar14 = (ulong)(uint)(param_11 * 2) * lVar21 + (long)(param_10 * 2 << (uVar2 & 0x1f));
      param_9 = param_9 + lVar14;
      param_7 = param_7 + lVar14;
      param_8 = param_8 + lVar14;
      param_10 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      param_11 = param_11 + ((int)uVar4 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
      lVar14 = param_12;
      if (param_16 != 0) {
        uVar8 = (ulong)(byte)scan8[param_3];
        lVar16 = (long)*(char *)(param_2 + 0x71c0 + uVar8) * 0x38;
        uVar1 = *(ushort *)(param_2 + 0x7080 + uVar8 * 4);
        uVar4 = (uint)(short)uVar1;
        uVar13 = (uint)*(short *)(param_2 + 0x7082 + uVar8 * 4);
        iVar19 = (int)(uVar13 + param_11 * 8) >> 2;
        iVar9 = (int)(uVar4 + param_10 * 8) >> 2;
        iVar15 = *(int *)(param_1 + 0x7bf0) * 0x10;
        lVar20 = iVar19 * lVar21 + (long)(iVar9 << (uVar2 & 0x1f));
        lVar14 = *(long *)(param_2 + 0x58c0 + lVar16) + lVar20;
        iVar5 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
        bVar22 = (uVar13 & 7) == 0;
        if (((iVar9 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar19 < (int)((uint)!bVar22 * 3)))
           || (((int)(iVar15 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar9 + 0x10 ||
               (bVar23 = true, (int)((uint)bVar22 * 3 + -3 + iVar5) < iVar19 + 0x10)))) {
          lVar18 = (long)(2 << (uVar2 & 0x1f));
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),(lVar14 - lVar18) + lVar21 * -2,lVar21,lVar21
                     ,0x15,0x15,iVar9 + -2,iVar19 + -2,iVar15,iVar5);
          bVar23 = false;
          lVar14 = lVar18 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
        }
        uVar8 = (ulong)((uVar4 & 3) + (uVar13 & 3) * 4);
        lVar16 = param_2 + 0x58c0 + lVar16;
        (**(code **)(param_12 + uVar8 * 8))(param_7,lVar14);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar8 * 8))
                    (param_7 + param_6,lVar14 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar14 = *(long *)(param_2 + 0x5250);
        lVar21 = *(long *)(lVar16 + 8) + lVar20;
        if (!bVar23) {
          lVar18 = (long)(2 << (uVar2 & 0x1f));
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),(lVar21 - lVar18) + lVar14 * -2,lVar14,lVar14
                     ,0x15,0x15,iVar9 + -2,iVar19 + -2,iVar15,iVar5);
          lVar21 = lVar18 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
        }
        (**(code **)(param_12 + uVar8 * 8))(param_8,lVar21);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar8 * 8))
                    (param_8 + param_6,lVar21 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar20 = lVar20 + *(long *)(lVar16 + 0x10);
        lVar21 = *(long *)(param_2 + 0x5250);
        if (!bVar23) {
          lVar14 = (long)(2 << (uVar2 & 0x1f));
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),(lVar20 - lVar14) + lVar21 * -2,lVar21,lVar21
                     ,0x15,0x15,iVar9 + -2,iVar19 + -2,iVar15,iVar5);
          lVar20 = lVar14 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
        }
        (**(code **)(param_12 + uVar8 * 8))(param_9,lVar20);
        lVar14 = param_13;
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar8 * 8))
                    (param_9 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
      }
      if (param_17 == 0) {
        return;
      }
      uVar8 = (ulong)(byte)scan8[param_3];
      lVar16 = (long)*(char *)(param_2 + 0x71e8 + uVar8) * 0x38;
      uVar1 = *(ushort *)(param_2 + 0x7120 + uVar8 * 4);
      uVar4 = (uint)(short)uVar1;
      uVar13 = (uint)*(short *)(param_2 + 0x7122 + uVar8 * 4);
      iVar5 = (int)(uVar13 + param_11 * 8) >> 2;
      iVar19 = (int)(uVar4 + param_10 * 8) >> 2;
      lVar18 = *(long *)(param_2 + 0x5250);
      iVar15 = *(int *)(param_1 + 0x7bf0) * 0x10;
      lVar21 = iVar5 * lVar18 + (long)(iVar19 << (uVar2 & 0x1f));
      lVar20 = *(long *)(param_2 + 0x6340 + lVar16) + lVar21;
      iVar9 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
      bVar22 = (uVar13 & 7) == 0;
      if (((iVar19 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar5 < (int)((uint)!bVar22 * 3))) ||
         (((int)(iVar15 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar19 + 0x10 ||
          (bVar23 = true, (int)((uint)bVar22 * 3 + -3 + iVar9) < iVar5 + 0x10)))) {
        lVar12 = (long)(2 << (uVar2 & 0x1f));
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),(lVar20 - lVar12) + lVar18 * -2,lVar18,lVar18,
                   0x15,0x15,iVar19 + -2,iVar5 + -2,iVar15,iVar9);
        bVar23 = false;
        lVar20 = lVar12 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
      }
      uVar8 = (ulong)((uVar4 & 3) + (uVar13 & 3) * 4);
      lVar16 = param_2 + 0x6340 + lVar16;
      (**(code **)(lVar14 + uVar8 * 8))(param_7,lVar20);
      if (param_4 == 0) {
        (**(code **)(lVar14 + uVar8 * 8))
                  (param_7 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
      }
      lVar18 = *(long *)(param_2 + 0x5250);
      lVar20 = *(long *)(lVar16 + 8) + lVar21;
      if (!bVar23) {
        lVar12 = (long)(2 << (uVar2 & 0x1f));
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),(lVar20 - lVar12) + lVar18 * -2,lVar18,lVar18,
                   0x15,0x15,iVar19 + -2,iVar5 + -2,iVar15,iVar9);
        lVar20 = lVar12 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
      }
      (**(code **)(lVar14 + uVar8 * 8))(param_8,lVar20);
      if (param_4 == 0) {
        (**(code **)(lVar14 + uVar8 * 8))
                  (param_8 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
      }
      lVar20 = *(long *)(param_2 + 0x5250);
      lVar21 = lVar21 + *(long *)(lVar16 + 0x10);
      if (!bVar23) {
        lVar16 = (long)(2 << (uVar2 & 0x1f));
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),(lVar21 - lVar16) + lVar20 * -2,lVar20,lVar20,
                   0x15,0x15,iVar19 + -2,iVar5 + -2,iVar15,iVar9);
        lVar21 = lVar16 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
      }
      (**(code **)(lVar14 + uVar8 * 8))(param_9,lVar21);
      if (param_4 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x001ea11c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar14 + uVar8 * 8))
                (param_9 + param_6,lVar21 + param_6,*(undefined8 *)(param_2 + 0x5250));
      return;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x7588);
  lVar21 = *(long *)(param_2 + 0x5250);
  lVar14 = (ulong)(uint)(param_11 * 2) * lVar21 + (long)(param_10 * 2 << (uVar2 & 0x1f));
  param_7 = param_7 + lVar14;
  param_8 = param_8 + lVar14;
  param_9 = param_9 + lVar14;
  param_10 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  uVar13 = *(uint *)(param_2 + 0x5288);
  param_11 = param_11 + ((int)uVar4 >> (uVar13 & 0x1f)) * 8;
  if (param_16 == 0 || param_17 == 0) {
    bVar22 = param_17 != 0;
    uVar7 = (ulong)(byte)scan8[param_3];
    uVar8 = (ulong)bVar22;
    lVar14 = (ulong)((uint)bVar22 * 0xa0) + param_2;
    lVar18 = (long)*(char *)(uVar7 + 0x71c0 + param_2 + uVar8 * 0x28);
    lVar16 = uVar8 * 0xa80 + param_2;
    uVar1 = *(ushort *)(lVar14 + 0x7080 + uVar7 * 4);
    uVar4 = (uint)(short)uVar1;
    uVar6 = (uint)*(short *)(lVar14 + 0x7082 + uVar7 * 4);
    iVar15 = (int)(uVar6 + param_11 * 8) >> 2;
    iVar19 = (int)(uVar4 + param_10 * 8) >> 2;
    lVar20 = iVar15 * lVar21 + (long)(iVar19 << (uVar2 & 0x1f));
    lVar14 = *(long *)(lVar18 * 0x38 + 0x58c0 + lVar16) + lVar20;
    iVar5 = *(int *)(param_1 + 0x7bf0) * 0x10;
    iVar9 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar13 & 0x1f);
    bVar23 = (uVar6 & 7) == 0;
    UNRECOVERED_JUMPTABLE = (code *)*param_14;
    if ((((iVar19 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar15 < (int)((uint)!bVar23 * 3))) ||
        ((int)(iVar5 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar19 + 0x10)) ||
       (bVar3 = true, (int)((uint)bVar23 * 3 + -3 + iVar9) < iVar15 + 0x10)) {
      lVar12 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar14 - lVar12) + lVar21 * -2,lVar21,lVar21,
                 0x15,0x15,iVar19 + -2,iVar15 + -2,iVar5,iVar9);
      lVar14 = lVar12 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
      bVar3 = false;
    }
    uVar7 = (ulong)((uVar4 & 3) + (uVar6 & 3) * 4);
    lVar16 = lVar18 * 0x38 + 0x58c0 + lVar16;
    (**(code **)(param_12 + uVar7 * 8))(param_7,lVar14);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar7 * 8))
                (param_7 + param_6,lVar14 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar14 = *(long *)(param_2 + 0x5250);
    lVar21 = *(long *)(lVar16 + 8) + lVar20;
    if (!bVar3) {
      lVar12 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar21 - lVar12) + lVar14 * -2,lVar14,lVar14,
                 0x15,0x15,iVar19 + -2,iVar15 + -2,iVar5,iVar9);
      lVar21 = lVar12 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar7 * 8))(param_8,lVar21);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar7 * 8))
                (param_8 + param_6,lVar21 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar21 = *(long *)(param_2 + 0x5250);
    lVar20 = lVar20 + *(long *)(lVar16 + 0x10);
    if (!bVar3) {
      lVar14 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar20 - lVar14) + lVar21 * -2,lVar21,lVar21,
                 0x15,0x15,iVar19 + -2,iVar15 + -2,iVar5,iVar9);
      lVar20 = lVar14 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar7 * 8))(param_9,lVar20);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar7 * 8))
                (param_9 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar21 = lVar18 * 0x10 + param_2;
    (*UNRECOVERED_JUMPTABLE)
              (param_7,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
               *(undefined4 *)(lVar21 + 0xb8 + uVar8 * 8),*(undefined4 *)(lVar21 + 0xbc + uVar8 * 8)
              );
    if (*(int *)(param_2 + 0x9c) != 0) {
      lVar21 = (ulong)bVar22 * 0x10;
      lVar14 = lVar18 * 0x20 + param_2;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar21 + 0x3b8 + lVar14),*(undefined4 *)(lVar21 + 0x3bc + lVar14));
                    /* WARNING: Could not recover jumptable at 0x001e9d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (param_9,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar21 + 0x3c0 + lVar14),*(undefined4 *)(lVar21 + 0x3c4 + lVar14));
      return;
    }
  }
  else {
    lVar16 = *(long *)(param_2 + 0x5258);
    uVar8 = (ulong)(byte)scan8[param_3];
    lVar12 = (long)*(char *)(param_2 + 0x71c0 + uVar8);
    uVar1 = *(ushort *)(param_2 + 0x7080 + uVar8 * 4);
    uVar4 = (uint)(short)uVar1;
    uVar6 = (uint)*(short *)(param_2 + 0x7082 + uVar8 * 4);
    iVar19 = (int)(uVar4 + param_10 * 8) >> 2;
    iVar15 = (int)(uVar6 + param_11 * 8) >> 2;
    lVar18 = *(long *)(param_2 + 0x6fd8);
    lVar14 = iVar15 * lVar21 + (long)(iVar19 << (uVar2 & 0x1f));
    lVar20 = *(long *)(param_2 + 0x58c0 + lVar12 * 0x38) + lVar14;
    iVar9 = *(int *)(param_1 + 0x7bf0) * 0x10;
    iVar5 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar13 & 0x1f);
    bVar22 = (uVar6 & 7) == 0;
    UNRECOVERED_JUMPTABLE = (code *)*param_15;
    lVar17 = (long)*(char *)(param_2 + 0x71e8 + uVar8);
    if (((iVar19 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar15 < (int)((uint)!bVar22 * 3))) ||
       (((int)(iVar9 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar19 + 0x10 ||
        (bVar23 = true, (int)((uint)bVar22 * 3 + -3 + iVar5) < iVar15 + 0x10)))) {
      lVar10 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar20 - lVar10) + lVar21 * -2,lVar21,lVar21,
                 0x15,0x15,iVar19 + -2,iVar15 + -2,iVar9,iVar5);
      bVar23 = false;
      lVar20 = lVar10 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    uVar7 = (ulong)((uVar4 & 3) + (uVar6 & 3) * 4);
    lVar21 = param_2 + 0x58c0 + lVar12 * 0x38;
    (**(code **)(param_12 + uVar7 * 8))(param_7,lVar20);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar7 * 8))
                (param_7 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar10 = *(long *)(param_2 + 0x5250);
    lVar20 = *(long *)(lVar21 + 8) + lVar14;
    if (!bVar23) {
      lVar11 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar20 - lVar11) + lVar10 * -2,lVar10,lVar10,
                 0x15,0x15,iVar19 + -2,iVar15 + -2,iVar9,iVar5);
      lVar20 = lVar11 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar7 * 8))(param_8,lVar20);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar7 * 8))
                (param_8 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar14 = lVar14 + *(long *)(lVar21 + 0x10);
    lVar21 = *(long *)(param_2 + 0x5250);
    if (!bVar23) {
      lVar20 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar14 - lVar20) + lVar21 * -2,lVar21,lVar21,
                 0x15,0x15,iVar19 + -2,iVar15 + -2,iVar9,iVar5);
      lVar14 = lVar20 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar7 * 8))(param_9,lVar14);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar7 * 8))
                (param_9 + param_6,lVar14 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar16 = lVar16 * 0x10 + lVar18;
    uVar1 = *(ushort *)(param_2 + 0x7120 + uVar8 * 4);
    uVar4 = (uint)(short)uVar1;
    uVar13 = (uint)*(short *)(param_2 + 0x7122 + uVar8 * 4);
    iVar5 = (int)(param_11 * 8 + uVar13) >> 2;
    iVar19 = (int)(param_10 * 8 + uVar4) >> 2;
    uStack_98 = (ulong)((uVar4 & 3) + (uVar13 & 3) * 4);
    lVar20 = *(long *)(param_2 + 0x5250);
    lVar21 = iVar5 * lVar20 + (long)(iVar19 << (uVar2 & 0x1f));
    iVar15 = *(int *)(param_1 + 0x7bf0) * 0x10;
    lVar14 = *(long *)(param_2 + 0x6340 + lVar17 * 0x38) + lVar21;
    iVar9 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
    bVar22 = (uVar13 & 7) == 0;
    if (((iVar19 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar5 < (int)((uint)!bVar22 * 3))) ||
       (((int)(iVar15 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar19 + 0x10 ||
        (bVar23 = true, (int)((uint)bVar22 * 3 + -3 + iVar9) < iVar5 + 0x10)))) {
      lVar10 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar14 - lVar10) + lVar20 * -2,lVar20,lVar20,
                 0x15,0x15,iVar19 + -2,iVar5 + -2,iVar15,iVar9);
      bVar23 = false;
      lVar14 = lVar10 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    lVar20 = param_2 + 0x6340 + lVar17 * 0x38;
    (**(code **)(param_12 + uStack_98 * 8))(lVar16,lVar14);
    if (param_4 == 0) {
      (**(code **)(param_12 + uStack_98 * 8))
                (lVar16 + param_6,lVar14 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar10 = *(long *)(param_2 + 0x5250);
    lVar14 = *(long *)(lVar20 + 8) + lVar21;
    if (!bVar23) {
      lVar11 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar14 - lVar11) + lVar10 * -2,lVar10,lVar10,
                 0x15,0x15,iVar19 + -2,iVar5 + -2,iVar15,iVar9);
      lVar14 = lVar11 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uStack_98 * 8))(lVar18,lVar14);
    if (param_4 == 0) {
      (**(code **)(param_12 + uStack_98 * 8))
                (lVar18 + param_6,lVar14 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar10 = (8 << (uVar2 + 1 & 0x1f)) + lVar18;
    lVar14 = *(long *)(param_2 + 0x5250);
    lVar21 = lVar21 + *(long *)(lVar20 + 0x10);
    if (!bVar23) {
      lVar20 = (long)(2 << (uVar2 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar21 - lVar20) + lVar14 * -2,lVar14,lVar14,
                 0x15,0x15,iVar19 + -2,iVar5 + -2,iVar15,iVar9);
      lVar21 = lVar20 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uStack_98 * 8))(lVar10,lVar21);
    if (param_4 == 0) {
      (**(code **)(param_12 + uStack_98 * 8))
                (lVar10 + param_6,lVar21 + param_6,*(undefined8 *)(param_2 + 0x5250));
      iVar5 = *(int *)(param_2 + 0x98);
    }
    else {
      iVar5 = *(int *)(param_2 + 0x98);
    }
    if (iVar5 == 2) {
      iVar5 = *(int *)(lVar12 * 0x180 + param_2 + lVar17 * 8 + 0x9b8 +
                      (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
      iVar9 = 0x40 - iVar5;
      (*UNRECOVERED_JUMPTABLE)
                (param_7,lVar16,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar5,iVar9,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar18,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar5,iVar9,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar10,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar5,iVar9,0);
    }
    else {
      (*UNRECOVERED_JUMPTABLE)
                (param_7,lVar16,*(undefined8 *)(param_2 + 0x5250),param_5,
                 *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar12 * 0x10),
                 *(undefined4 *)(param_2 + 0xc0 + lVar17 * 0x10),
                 *(int *)(param_2 + 0xc4 + lVar17 * 0x10) + *(int *)(param_2 + 0xbc + lVar12 * 0x10)
                );
      lVar17 = lVar17 * 0x20;
      lVar12 = lVar12 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar18,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar12),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar17),
                 *(int *)(param_2 + 0x3cc + lVar17) + *(int *)(param_2 + 0x3bc + lVar12));
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar10,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3c0 + lVar12),
                 *(undefined4 *)(param_2 + 0x3d0 + lVar17),
                 *(int *)(param_2 + 0x3d4 + lVar17) + *(int *)(param_2 + 0x3c4 + lVar12));
    }
  }
  return;
}

