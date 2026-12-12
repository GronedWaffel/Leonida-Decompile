/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mc_part_420_complex(long param_1,long param_2,int param_3,int param_4,uint param_5,int param_6,
                        long param_7,long param_8,long param_9,int param_10,uint param_11,
                        long param_12,code *UNRECOVERED_JUMPTABLE_00,long param_14,code *param_15,
                        undefined8 *param_16,undefined8 *param_17,int param_18,int param_19)

{
  uint uVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  undefined4 uVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  bool bVar29;
  bool bVar30;
  
  if (((param_19 == 0) || (param_18 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar7 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) != 1) goto code_r0x001ececf;
  }
  else {
    uVar7 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar7 & 1) * 4) == 0x20) {
code_r0x001ececf:
      lVar28 = *(long *)(param_2 + 0x5250);
      uVar1 = *(uint *)(param_1 + 0x7588);
      lVar10 = param_7 + (param_10 * 2 << (uVar1 & 0x1f)) + (ulong)(param_11 * 2) * lVar28;
      lVar23 = (ulong)param_11 * *(long *)(param_2 + 0x5258) + (long)(param_10 << (uVar1 & 0x1f));
      param_9 = param_9 + lVar23;
      param_8 = param_8 + lVar23;
      param_10 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      iVar5 = param_11 + ((int)uVar7 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
      if (param_18 != 0) {
        uVar6 = (ulong)(byte)scan8[param_3];
        uVar21 = (uint)*(short *)(param_2 + 0x7082 + uVar6 * 4);
        lVar25 = (long)*(char *)(param_2 + 0x71c0 + uVar6) * 0x38;
        uVar7 = (uint)*(short *)(param_2 + 0x7080 + uVar6 * 4);
        uVar16 = uVar21 + iVar5 * 8;
        iVar19 = uVar7 + param_10 * 8;
        iVar17 = (int)uVar16 >> 2;
        iVar4 = *(int *)(param_1 + 0x7bf0);
        iVar3 = iVar19 >> 2;
        iVar20 = iVar4 * 0x10;
        lVar23 = iVar17 * lVar28 + *(long *)(param_2 + 0x58c0 + lVar25) +
                 (long)(iVar3 << (uVar1 & 0x1f));
        iVar11 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
        bVar29 = (uVar21 & 7) == 0;
        if (((iVar3 < (int)((uint)((uVar7 & 7) != 0) * 3)) || (iVar17 < (int)((uint)!bVar29 * 3)))
           || (((int)(iVar20 + -3 + (uint)((uVar7 & 7) == 0) * 3) < iVar3 + 0x10 ||
               (bVar30 = false, (int)((uint)bVar29 * 3 + -3 + iVar11) < iVar17 + 0x10)))) {
          lVar22 = (long)(2 << (uVar1 & 0x1f));
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),(lVar23 - lVar22) + lVar28 * -2,lVar28,lVar28
                     ,0x15,0x15,iVar3 + -2,iVar17 + -2,iVar20,iVar11);
          lVar23 = lVar22 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
          bVar30 = true;
        }
        uVar6 = (ulong)((uVar7 & 3) + (uVar21 & 3) * 4);
        (**(code **)(param_12 + uVar6 * 8))(lVar10,lVar23);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar6 * 8))
                    (lVar10 + param_6,lVar23 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar25 = param_2 + 0x58c0 + lVar25;
        iVar11 = iVar11 >> 1;
        if (*(int *)(param_2 + 0x5288) == 0) {
          iVar3 = (int)uVar16 >> 3;
        }
        else {
          uVar16 = uVar16 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar25 + 0x24)) * 2;
          iVar3 = (int)uVar16 >> 3;
          bVar30 = (bool)(bVar30 | (iVar11 <= iVar3 + 8 || iVar3 < 0));
        }
        lVar28 = *(long *)(param_2 + 0x5258);
        iVar19 = iVar19 >> 3;
        lVar23 = (long)(iVar19 << (uVar1 & 0x1f));
        lVar22 = *(long *)(lVar25 + 8) + lVar23 + iVar3 * lVar28;
        lVar23 = lVar23 + *(long *)(lVar25 + 0x10) + iVar3 * lVar28;
        if (bVar30) {
          iVar4 = iVar4 << 3;
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar22,lVar28,lVar28,9,9,iVar19,iVar3,iVar4,
                     iVar11);
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                     param_5 >> 1,uVar7 & 7,uVar16 & 7);
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar23,*(undefined8 *)(param_2 + 0x5258),
                     *(undefined8 *)(param_2 + 0x5258),9,9,iVar19,iVar3,iVar4,iVar11);
          lVar23 = *(long *)(param_2 + 0x6fe0);
        }
        else {
          (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar22,lVar28,param_5 >> 1,uVar7 & 7,uVar16 & 7);
        }
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_9,lVar23,*(undefined8 *)(param_2 + 0x5258),param_5 >> 1,uVar7 & 7,
                   uVar16 & 7);
        UNRECOVERED_JUMPTABLE_00 = param_15;
        param_12 = param_14;
      }
      if (param_19 != 0) {
        uVar6 = (ulong)(byte)scan8[param_3];
        uVar21 = (uint)*(short *)(param_2 + 0x7122 + uVar6 * 4);
        lVar25 = (long)*(char *)(param_2 + 0x71e8 + uVar6) * 0x38;
        uVar7 = (uint)*(short *)(param_2 + 0x7120 + uVar6 * 4);
        uVar16 = uVar21 + iVar5 * 8;
        iVar3 = uVar7 + param_10 * 8;
        lVar23 = *(long *)(param_2 + 0x5250);
        iVar17 = (int)uVar16 >> 2;
        iVar4 = iVar3 >> 2;
        iVar5 = *(int *)(param_1 + 0x7bf0);
        lVar28 = iVar17 * lVar23 + *(long *)(param_2 + 0x6340 + lVar25) +
                 (long)(iVar4 << (uVar1 & 0x1f));
        iVar19 = iVar5 * 0x10;
        iVar11 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
        uVar13 = uVar7 & 7;
        bVar29 = (uVar21 & 7) == 0;
        if (((iVar4 < (int)((uint)(uVar13 != 0) * 3)) || (iVar17 < (int)((uint)!bVar29 * 3))) ||
           (((int)(iVar19 + -3 + (uint)((uVar7 & 7) == 0) * 3) < iVar4 + 0x10 ||
            (bVar30 = false, (int)((uint)bVar29 * 3 + -3 + iVar11) < iVar17 + 0x10)))) {
          lVar22 = (long)(2 << (uVar1 & 0x1f));
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),(lVar28 - lVar22) + lVar23 * -2,lVar23,lVar23
                     ,0x15,0x15,iVar4 + -2,iVar17 + -2,iVar19,iVar11);
          bVar30 = true;
          lVar28 = lVar22 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
        }
        uVar6 = (ulong)((uVar7 & 3) + (uVar21 & 3) * 4);
        (**(code **)(param_12 + uVar6 * 8))(lVar10,lVar28);
        iVar11 = iVar11 >> 1;
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar6 * 8))
                    (lVar10 + param_6,lVar28 + param_6,*(undefined8 *)(param_2 + 0x5250));
          iVar4 = *(int *)(param_2 + 0x5288);
        }
        else {
          iVar4 = *(int *)(param_2 + 0x5288);
        }
        lVar25 = param_2 + 0x6340 + lVar25;
        if (iVar4 == 0) {
          iVar4 = (int)uVar16 >> 3;
        }
        else {
          uVar16 = uVar16 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar25 + 0x24)) * 2;
          iVar4 = (int)uVar16 >> 3;
          bVar30 = (bool)(bVar30 | (iVar11 <= iVar4 + 8 || iVar4 < 0));
        }
        lVar28 = *(long *)(param_2 + 0x5258);
        iVar3 = iVar3 >> 3;
        lVar10 = (long)(iVar3 << (uVar1 & 0x1f));
        lVar23 = *(long *)(lVar25 + 8) + lVar10 + iVar4 * lVar28;
        lVar10 = lVar10 + *(long *)(lVar25 + 0x10) + iVar4 * lVar28;
        if (bVar30) {
          iVar5 = iVar5 << 3;
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar23,lVar28,lVar28,9,9,iVar3,iVar4,iVar5,
                     iVar11);
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                     param_5 >> 1,uVar13,uVar16 & 7);
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar10,*(undefined8 *)(param_2 + 0x5258),
                     *(undefined8 *)(param_2 + 0x5258),9,9,iVar3,iVar4,iVar5,iVar11);
          lVar10 = *(long *)(param_2 + 0x6fe0);
        }
        else {
          (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar23,lVar28,param_5 >> 1,uVar13,uVar16 & 7);
        }
                    /* WARNING: Could not recover jumptable at 0x001edc56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_9,lVar10,*(undefined8 *)(param_2 + 0x5258),param_5 >> 1,uVar13,uVar16 & 7);
        return;
      }
      return;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x7588);
  uVar16 = *(uint *)(param_2 + 0x5288);
  lVar28 = *(long *)(param_2 + 0x5250);
  lVar10 = *(long *)(param_2 + 0x5258);
  lVar23 = param_7 + (param_10 * 2 << (uVar1 & 0x1f)) + (ulong)(param_11 * 2) * lVar28;
  lVar25 = (ulong)param_11 * lVar10 + (long)(param_10 << (uVar1 & 0x1f));
  param_8 = param_8 + lVar25;
  param_9 = param_9 + lVar25;
  iVar5 = param_11 + ((int)uVar7 >> (uVar16 & 0x1f)) * 8;
  param_10 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  uVar7 = param_5 >> 1;
  if (param_18 != 0 && param_19 != 0) {
    uVar6 = (ulong)(byte)scan8[param_3];
    lVar12 = (long)*(char *)(param_2 + 0x71c0 + uVar6);
    uVar13 = (uint)*(short *)(param_2 + 0x7082 + uVar6 * 4);
    uVar21 = (uint)*(short *)(param_2 + 0x7080 + uVar6 * 4);
    uVar18 = uVar13 + iVar5 * 8;
    iVar19 = uVar21 + param_10 * 8;
    iVar17 = (int)uVar18 >> 2;
    iVar3 = iVar19 >> 2;
    iVar4 = *(int *)(param_1 + 0x7bf0);
    lVar25 = iVar17 * lVar28 + *(long *)(param_2 + 0x58c0 + lVar12 * 0x38) +
             (long)(iVar3 << (uVar1 & 0x1f));
    iVar11 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar16 & 0x1f);
    iVar20 = iVar4 * 0x10;
    bVar29 = (uVar13 & 7) == 0;
    pcVar2 = (code *)*param_17;
    UNRECOVERED_JUMPTABLE = (code *)param_17[1];
    lVar22 = *(long *)(param_2 + 0x6fd8);
    lVar8 = (long)*(char *)(param_2 + 0x71e8 + uVar6);
    if (((iVar3 < (int)((uint)((uVar21 & 7) != 0) * 3)) || (iVar17 < (int)((uint)!bVar29 * 3))) ||
       (((int)(iVar20 + -3 + (uint)((uVar21 & 7) == 0) * 3) < iVar3 + 0x10 ||
        (bVar30 = false, (int)((uint)bVar29 * 3 + -3 + iVar11) < iVar17 + 0x10)))) {
      lVar27 = (long)(2 << (uVar1 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar25 - lVar27) + lVar28 * -2,lVar28,lVar28,
                 0x15,0x15,iVar3 + -2,iVar17 + -2,iVar20,iVar11);
      lVar25 = lVar27 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
      bVar30 = true;
    }
    uVar15 = (ulong)((uVar21 & 3) + (uVar13 & 3) * 4);
    (**(code **)(param_12 + uVar15 * 8))(lVar23,lVar25);
    iVar11 = iVar11 >> 1;
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar15 * 8))
                (lVar23 + param_6,lVar25 + param_6,*(undefined8 *)(param_2 + 0x5250));
      iVar3 = *(int *)(param_2 + 0x5288);
    }
    else {
      iVar3 = *(int *)(param_2 + 0x5288);
    }
    lVar28 = param_2 + 0x58c0 + lVar12 * 0x38;
    if (iVar3 == 0) {
      iVar3 = (int)uVar18 >> 3;
    }
    else {
      uVar18 = uVar18 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar28 + 0x24)) * 2;
      iVar3 = (int)uVar18 >> 3;
      bVar30 = (bool)(bVar30 | (iVar11 <= iVar3 + 8 || iVar3 < 0));
    }
    iVar19 = iVar19 >> 3;
    lVar26 = (long)(iVar19 << (uVar1 & 0x1f));
    lVar25 = *(long *)(param_2 + 0x5258);
    lVar27 = *(long *)(lVar28 + 8) + lVar26 + iVar3 * lVar25;
    lVar28 = lVar26 + *(long *)(lVar28 + 0x10) + iVar3 * lVar25;
    if (bVar30) {
      iVar4 = iVar4 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar27,lVar25,lVar25,9,9,iVar19,iVar3,iVar4,
                 iVar11);
      (*UNRECOVERED_JUMPTABLE_00)
                (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),uVar7,
                 uVar21 & 7,uVar18 & 7);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar28,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,9,iVar19,iVar3,iVar4,iVar11);
      lVar28 = *(long *)(param_2 + 0x6fe0);
    }
    else {
      (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar27,lVar25,uVar7,uVar21 & 7,uVar18 & 7);
    }
    lVar10 = lVar10 * 0x10 + lVar22;
    (*UNRECOVERED_JUMPTABLE_00)
              (param_9,lVar28,*(undefined8 *)(param_2 + 0x5258),uVar7,uVar21 & 7,uVar18 & 7);
    iVar4 = *(int *)(param_1 + 0x7bf0);
    uVar21 = (uint)*(short *)(param_2 + 0x7122 + uVar6 * 4);
    uVar16 = (uint)*(short *)(param_2 + 0x7120 + uVar6 * 4);
    iVar11 = param_10 * 8 + uVar16;
    uVar13 = iVar5 * 8 + uVar21;
    iVar17 = (int)uVar13 >> 2;
    iVar19 = iVar4 * 0x10;
    uVar6 = (ulong)((uVar16 & 3) + (uVar21 & 3) * 4);
    lVar25 = *(long *)(param_2 + 0x5250);
    iVar5 = iVar11 >> 2;
    lVar28 = iVar17 * lVar25 + *(long *)(param_2 + 0x6340 + lVar8 * 0x38) +
             (long)(iVar5 << (uVar1 & 0x1f));
    iVar3 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
    bVar29 = (uVar21 & 7) == 0;
    if (((iVar5 < (int)((uint)((uVar16 & 7) != 0) * 3)) || (iVar17 < (int)((uint)!bVar29 * 3))) ||
       (((int)(iVar19 + -3 + (uint)((uVar16 & 7) == 0) * 3) < iVar5 + 0x10 ||
        ((int)((uint)bVar29 * 3 + -3 + iVar3) < iVar17 + 0x10)))) {
      lVar27 = (long)(2 << (uVar1 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar28 - lVar27) + lVar25 * -2,lVar25,lVar25,
                 0x15,0x15,iVar5 + -2,iVar17 + -2,iVar19,iVar3);
      bVar29 = true;
      lVar28 = lVar27 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar29 = false;
    }
    (**(code **)(param_12 + uVar6 * 8))(lVar10,lVar28);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar6 * 8))
                (lVar10 + param_6,lVar28 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar28 = param_2 + 0x6340 + lVar8 * 0x38;
    iVar3 = iVar3 >> 1;
    if (*(int *)(param_2 + 0x5288) == 0) {
      iVar5 = (int)uVar13 >> 3;
    }
    else {
      uVar13 = uVar13 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar28 + 0x24)) * 2;
      iVar5 = (int)uVar13 >> 3;
      bVar29 = (bool)(bVar29 | (iVar3 <= iVar5 + 8 || iVar5 < 0));
    }
    lVar25 = *(long *)(param_2 + 0x5258);
    lVar26 = (8 << (uVar1 & 0x1f)) + lVar22;
    iVar11 = iVar11 >> 3;
    lVar24 = (long)(iVar11 << (uVar1 & 0x1f));
    lVar27 = *(long *)(lVar28 + 8) + lVar24 + iVar5 * lVar25;
    lVar28 = lVar24 + *(long *)(lVar28 + 0x10) + iVar5 * lVar25;
    if (bVar29) {
      iVar4 = iVar4 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar27,lVar25,lVar25,9,9,iVar11,iVar5,iVar4,iVar3
                );
      (*UNRECOVERED_JUMPTABLE_00)
                (lVar22,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),uVar7,
                 uVar16 & 7,uVar13 & 7);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar28,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,9,iVar11,iVar5,iVar4,iVar3);
      lVar28 = *(long *)(param_2 + 0x6fe0);
    }
    else {
      (*UNRECOVERED_JUMPTABLE_00)(lVar22,lVar27,lVar25,uVar7,uVar16 & 7,uVar13 & 7);
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (lVar26,lVar28,*(undefined8 *)(param_2 + 0x5258),uVar7,uVar16 & 7,uVar13 & 7);
    if (*(int *)(param_2 + 0x98) == 2) {
      iVar4 = *(int *)(lVar12 * 0x180 + param_2 + lVar8 * 8 + 0x9b8 +
                      (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
      iVar5 = 0x40 - iVar4;
      (*pcVar2)(lVar23,lVar10,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar4,iVar5,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar22,*(undefined8 *)(param_2 + 0x5258),uVar7,5,iVar4,iVar5,0);
      uVar9 = *(undefined8 *)(param_2 + 0x5258);
      uVar14 = 5;
      iVar3 = 0;
    }
    else {
      (*pcVar2)(lVar23,lVar10,*(undefined8 *)(param_2 + 0x5250),param_5,
                *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar12 * 0x10),
                *(undefined4 *)(param_2 + 0xc0 + lVar8 * 0x10),
                *(int *)(param_2 + 0xc4 + lVar8 * 0x10) + *(int *)(param_2 + 0xbc + lVar12 * 0x10));
      lVar8 = lVar8 * 0x20;
      lVar12 = lVar12 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar22,*(undefined8 *)(param_2 + 0x5258),uVar7,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar12),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar8),
                 *(int *)(param_2 + 0x3cc + lVar8) + *(int *)(param_2 + 0x3bc + lVar12));
      iVar3 = *(int *)(param_2 + 0x3d4 + lVar8) + *(int *)(param_2 + 0x3c4 + lVar12);
      uVar9 = *(undefined8 *)(param_2 + 0x5258);
      uVar14 = *(undefined4 *)(param_2 + 0xa4);
      iVar4 = *(int *)(param_2 + 0x3c0 + lVar12);
      iVar5 = *(int *)(param_2 + 0x3d0 + lVar8);
    }
    (*UNRECOVERED_JUMPTABLE)(param_9,lVar26,uVar9,uVar7,uVar14,iVar4,iVar5,iVar3);
    return;
  }
  bVar29 = param_19 != 0;
  uVar15 = (ulong)(byte)scan8[param_3];
  uVar6 = (ulong)bVar29;
  lVar10 = (ulong)((uint)bVar29 * 0xa0) + param_2;
  lVar22 = (long)*(char *)(uVar15 + 0x71c0 + param_2 + uVar6 * 0x28);
  uVar18 = (uint)*(short *)(lVar10 + 0x7080 + uVar15 * 4);
  uVar13 = (uint)*(short *)(lVar10 + 0x7082 + uVar15 * 4);
  lVar25 = uVar6 * 0xa80 + param_2;
  iVar11 = uVar18 + param_10 * 8;
  uVar21 = uVar13 + iVar5 * 8;
  iVar3 = iVar11 >> 2;
  iVar17 = (int)uVar21 >> 2;
  iVar5 = *(int *)(param_1 + 0x7bf0);
  lVar10 = iVar17 * lVar28 + *(long *)(lVar22 * 0x38 + 0x58c0 + lVar25) +
           (long)(iVar3 << (uVar1 & 0x1f));
  iVar4 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar16 & 0x1f);
  iVar19 = iVar5 * 0x10;
  bVar30 = (uVar13 & 7) == 0;
  pcVar2 = (code *)*param_16;
  UNRECOVERED_JUMPTABLE = (code *)param_16[1];
  if ((((iVar3 < (int)((uint)((uVar18 & 7) != 0) * 3)) || (iVar17 < (int)((uint)!bVar30 * 3))) ||
      ((int)(iVar19 + -3 + (uint)((uVar18 & 7) == 0) * 3) < iVar3 + 0x10)) ||
     (uVar16 = 0 << (uVar1 & 0x1f), (int)((uint)bVar30 * 3 + -3 + iVar4) < iVar17 + 0x10)) {
    lVar8 = (long)(2 << (uVar1 & 0x1f));
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),(lVar10 - lVar8) + lVar28 * -2,lVar28,lVar28,0x15,
               0x15,iVar3 + -2,iVar17 + -2,iVar19,iVar4);
    lVar10 = lVar8 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    uVar16 = 1;
  }
  uVar15 = (ulong)((uVar18 & 3) + (uVar13 & 3) * 4);
  (**(code **)(param_12 + uVar15 * 8))(lVar23,lVar10);
  if (param_4 == 0) {
    (**(code **)(param_12 + uVar15 * 8))
              (lVar23 + param_6,lVar10 + param_6,*(undefined8 *)(param_2 + 0x5250));
  }
  lVar25 = lVar22 * 0x38 + 0x58c0 + lVar25;
  iVar4 = iVar4 >> 1;
  if (*(int *)(param_2 + 0x5288) == 0) {
    iVar3 = (int)uVar21 >> 3;
  }
  else {
    uVar21 = uVar21 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar25 + 0x24)) * 2;
    iVar3 = (int)uVar21 >> 3;
    uVar16 = uVar16 | (iVar4 <= iVar3 + 8 || iVar3 < 0);
  }
  lVar28 = *(long *)(param_2 + 0x5258);
  iVar11 = iVar11 >> 3;
  lVar10 = (long)(iVar11 << (uVar1 & 0x1f));
  lVar8 = *(long *)(lVar25 + 8) + lVar10 + iVar3 * lVar28;
  lVar10 = lVar10 + *(long *)(lVar25 + 0x10) + iVar3 * lVar28;
  if (uVar16 == 0) {
    (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar8,lVar28,uVar7,uVar18 & 7,uVar21 & 7);
  }
  else {
    iVar5 = iVar5 << 3;
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar8,lVar28,lVar28,9,9,iVar11,iVar3,iVar5,iVar4);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),uVar7,
               uVar18 & 7,uVar21 & 7);
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar10,*(undefined8 *)(param_2 + 0x5258),
               *(undefined8 *)(param_2 + 0x5258),9,9,iVar11,iVar3,iVar5,iVar4);
    lVar10 = *(long *)(param_2 + 0x6fe0);
  }
  (*UNRECOVERED_JUMPTABLE_00)
            (param_9,lVar10,*(undefined8 *)(param_2 + 0x5258),uVar7,uVar18 & 7,uVar21 & 7);
  lVar28 = lVar22 * 0x10 + param_2;
  (*pcVar2)(lVar23,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
            *(undefined4 *)(lVar28 + 0xb8 + uVar6 * 8),*(undefined4 *)(lVar28 + 0xbc + uVar6 * 8));
  if (*(int *)(param_2 + 0x9c) != 0) {
    lVar28 = lVar22 * 0x20 + param_2;
    lVar10 = (ulong)bVar29 * 0x10;
    (*UNRECOVERED_JUMPTABLE)
              (param_8,*(undefined8 *)(param_2 + 0x5258),uVar7,*(undefined4 *)(param_2 + 0xa4),
               *(undefined4 *)(lVar10 + 0x3b8 + lVar28),*(undefined4 *)(lVar10 + 0x3bc + lVar28));
                    /* WARNING: Could not recover jumptable at 0x001ee266. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (param_9,*(undefined8 *)(param_2 + 0x5258),uVar7,*(undefined4 *)(param_2 + 0xa4),
               *(undefined4 *)(lVar10 + 0x3c0 + lVar28),*(undefined4 *)(lVar10 + 0x3c4 + lVar28));
    return;
  }
  return;
}

