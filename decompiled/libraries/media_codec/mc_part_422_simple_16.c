/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mc_part_422_simple_16
               (long param_1,long param_2,int param_3,int param_4,undefined4 param_5,int param_6,
               long param_7,long param_8,long param_9,uint param_10,int param_11,long param_12,
               code *UNRECOVERED_JUMPTABLE_00,long param_14,code *param_15,undefined8 *param_16,
               undefined8 *param_17,int param_18,int param_19)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  bool bVar24;
  bool bVar25;
  
  uVar4 = (ulong)param_10;
  if (((param_19 == 0) || (param_18 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar5 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) != 1) goto code_r0x001ee6f3;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar5 & 1) * 4) == 0x20) {
code_r0x001ee6f3:
      lVar6 = *(long *)(param_2 + 0x5250);
      lVar9 = param_7 + lVar6 * (ulong)(uint)(param_11 * 2) + uVar4 * 4;
      lVar10 = (ulong)(uint)(param_11 * 2) * *(long *)(param_2 + 0x5258) + uVar4 * 2;
      param_8 = param_8 + lVar10;
      param_9 = param_9 + lVar10;
      iVar21 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      param_11 = param_11 + ((int)uVar5 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
      if (param_18 != 0) {
        uVar4 = (ulong)(byte)scan8[param_3];
        uVar19 = (uint)*(short *)(param_2 + 0x7082 + uVar4 * 4);
        lVar23 = (long)*(char *)(param_2 + 0x71c0 + uVar4) * 0x38;
        uVar5 = (uint)*(short *)(param_2 + 0x7080 + uVar4 * 4);
        iVar20 = (int)(uVar19 + param_11 * 8) >> 2;
        iVar17 = uVar5 + iVar21 * 8;
        iVar3 = *(int *)(param_1 + 0x7bf0);
        iVar2 = iVar17 >> 2;
        iVar18 = iVar3 * 0x10;
        lVar10 = lVar6 * iVar20 + *(long *)(param_2 + 0x58c0 + lVar23) + (long)(iVar2 * 2);
        iVar12 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
        bVar24 = (uVar19 & 7) == 0;
        if (((iVar2 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar20 < (int)((uint)!bVar24 * 3)))
           || (((int)(iVar18 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar2 + 0x10 ||
               ((int)((uint)bVar24 * 3 + -3 + iVar12) < iVar20 + 0x10)))) {
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar10 + lVar6 * -2 + -4,lVar6,lVar6,0x15,
                     0x15,iVar2 + -2,iVar20 + -2,iVar18,iVar12);
          bVar24 = false;
          lVar10 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
        }
        else {
          bVar24 = true;
        }
        uVar4 = (ulong)((uVar5 & 3) + (uVar19 & 3) * 4);
        lVar23 = param_2 + 0x58c0 + lVar23;
        (**(code **)(param_12 + uVar4 * 8))(lVar9,lVar10);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar4 * 8))
                    (lVar9 + param_6,lVar10 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar10 = *(long *)(param_2 + 0x5258);
        iVar17 = iVar17 >> 3;
        lVar6 = iVar20 * lVar10;
        lVar13 = *(long *)(lVar23 + 8) + (long)(iVar17 * 2) + lVar6;
        lVar6 = (long)(iVar17 * 2) + *(long *)(lVar23 + 0x10) + lVar6;
        if (bVar24) {
          uVar19 = uVar19 * 2 & 6;
          (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar13,lVar10,param_5,uVar5 & 7,uVar19);
        }
        else {
          iVar3 = iVar3 << 3;
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar13,lVar10,lVar10,9,0x11,iVar17,iVar20,
                     iVar3,iVar12);
          uVar19 = uVar19 * 2 & 6;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                     param_5,uVar5 & 7,uVar19);
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar6,*(undefined8 *)(param_2 + 0x5258),
                     *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar17,iVar20,iVar3,iVar12);
          lVar6 = *(long *)(param_2 + 0x6fe0);
        }
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_9,lVar6,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar19);
        UNRECOVERED_JUMPTABLE_00 = param_15;
        param_12 = param_14;
      }
      if (param_19 == 0) {
        return;
      }
      uVar4 = (ulong)(byte)scan8[param_3];
      uVar22 = (uint)*(short *)(param_2 + 0x7122 + uVar4 * 4);
      lVar6 = (long)*(char *)(param_2 + 0x71e8 + uVar4) * 0x38;
      uVar5 = (uint)*(short *)(param_2 + 0x7120 + uVar4 * 4);
      iVar18 = (int)(uVar22 + param_11 * 8) >> 2;
      iVar2 = uVar5 + iVar21 * 8;
      iVar21 = *(int *)(param_1 + 0x7bf0);
      lVar23 = *(long *)(param_2 + 0x5250);
      iVar3 = iVar2 >> 2;
      iVar17 = iVar21 * 0x10;
      lVar10 = lVar23 * iVar18 + *(long *)(param_2 + 0x6340 + lVar6) + (long)(iVar3 * 2);
      iVar12 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
      uVar19 = uVar5 & 7;
      bVar24 = (uVar22 & 7) == 0;
      if (((iVar3 < (int)((uint)(uVar19 != 0) * 3)) || (iVar18 < (int)((uint)!bVar24 * 3))) ||
         (((int)(iVar17 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar3 + 0x10 ||
          ((int)((uint)bVar24 * 3 + -3 + iVar12) < iVar18 + 0x10)))) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar10 + lVar23 * -2 + -4,lVar23,lVar23,0x15,
                   0x15,iVar3 + -2,iVar18 + -2,iVar17,iVar12);
        bVar24 = false;
        lVar10 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
      }
      else {
        bVar24 = true;
      }
      uVar4 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
      lVar6 = param_2 + 0x6340 + lVar6;
      (**(code **)(param_12 + uVar4 * 8))(lVar9,lVar10);
      if (param_4 == 0) {
        (**(code **)(param_12 + uVar4 * 8))
                  (lVar9 + param_6,lVar10 + param_6,*(undefined8 *)(param_2 + 0x5250));
      }
      lVar9 = *(long *)(param_2 + 0x5258);
      iVar2 = iVar2 >> 3;
      lVar10 = iVar18 * lVar9;
      lVar23 = *(long *)(lVar6 + 8) + (long)(iVar2 * 2) + lVar10;
      lVar10 = (long)(iVar2 * 2) + *(long *)(lVar6 + 0x10) + lVar10;
      if (bVar24) {
        uVar5 = uVar22 * 2 & 6;
        (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar23,lVar9,param_5,uVar19,uVar5);
      }
      else {
        iVar21 = iVar21 << 3;
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar23,lVar9,lVar9,9,0x11,iVar2,iVar18,iVar21,
                   iVar12);
        uVar5 = uVar22 * 2 & 6;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                   param_5,uVar19,uVar5);
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar10,*(undefined8 *)(param_2 + 0x5258),
                   *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar2,iVar18,iVar21,iVar12);
        lVar10 = *(long *)(param_2 + 0x6fe0);
      }
                    /* WARNING: Could not recover jumptable at 0x001ef3ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_9,lVar10,*(undefined8 *)(param_2 + 0x5258),param_5,uVar19,uVar5);
      return;
    }
  }
  lVar6 = *(long *)(param_2 + 0x5250);
  lVar23 = *(long *)(param_2 + 0x5258);
  lVar9 = param_7 + lVar6 * (ulong)(uint)(param_11 * 2) + uVar4 * 4;
  lVar10 = (ulong)(uint)(param_11 * 2) * lVar23 + uVar4 * 2;
  param_9 = param_9 + lVar10;
  param_8 = param_8 + lVar10;
  iVar21 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  uVar19 = *(uint *)(param_2 + 0x5288);
  param_11 = param_11 + ((int)uVar5 >> (uVar19 & 0x1f)) * 8;
  if (param_18 == 0 || param_19 == 0) {
    bVar24 = param_19 != 0;
    uVar4 = (ulong)bVar24;
    uVar11 = (ulong)(byte)scan8[param_3];
    lVar10 = (ulong)((uint)bVar24 * 0xa0) + param_2;
    lVar13 = (long)*(char *)(uVar11 + 0x71c0 + param_2 + uVar4 * 0x28);
    uVar5 = (uint)*(short *)(lVar10 + 0x7080 + uVar11 * 4);
    uVar22 = (uint)*(short *)(lVar10 + 0x7082 + uVar11 * 4);
    lVar23 = uVar4 * 0xa80 + param_2;
    iVar18 = uVar5 + iVar21 * 8;
    iVar12 = (int)(uVar22 + param_11 * 8) >> 2;
    iVar17 = iVar18 >> 2;
    iVar21 = *(int *)(param_1 + 0x7bf0);
    lVar10 = lVar6 * iVar12 + *(long *)(lVar13 * 0x38 + 0x58c0 + lVar23) + (long)(iVar17 * 2);
    iVar2 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar19 & 0x1f);
    pcVar1 = (code *)*param_16;
    UNRECOVERED_JUMPTABLE = (code *)param_16[1];
    iVar3 = iVar21 * 0x10;
    bVar25 = (uVar22 & 7) == 0;
    if (((iVar17 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar12 < (int)((uint)!bVar25 * 3))) ||
       (((int)(iVar3 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar17 + 0x10 ||
        ((int)((uint)bVar25 * 3 + -3 + iVar2) < iVar12 + 0x10)))) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar10 + lVar6 * -2 + -4,lVar6,lVar6,0x15,0x15,
                 iVar17 + -2,iVar12 + -2,iVar3,iVar2);
      bVar25 = false;
      lVar10 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar25 = true;
    }
    uVar11 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
    lVar23 = lVar13 * 0x38 + 0x58c0 + lVar23;
    (**(code **)(param_12 + uVar11 * 8))(lVar9,lVar10);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar11 * 8))
                (lVar9 + param_6,lVar10 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar10 = *(long *)(param_2 + 0x5258);
    iVar18 = iVar18 >> 3;
    lVar6 = iVar12 * lVar10;
    lVar8 = *(long *)(lVar23 + 8) + (long)(iVar18 * 2) + lVar6;
    lVar6 = (long)(iVar18 * 2) + *(long *)(lVar23 + 0x10) + lVar6;
    if (bVar25) {
      uVar19 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar8,lVar10,param_5,uVar5 & 7,uVar19);
    }
    else {
      iVar21 = iVar21 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar8,lVar10,lVar10,9,0x11,iVar18,iVar12,iVar21,
                 iVar2);
      uVar19 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5
                 ,uVar5 & 7,uVar19);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar6,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar18,iVar12,iVar21,iVar2);
      lVar6 = *(long *)(param_2 + 0x6fe0);
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_9,lVar6,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar19);
    lVar10 = lVar13 * 0x10 + param_2;
    (*pcVar1)(lVar9,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
              *(undefined4 *)(lVar10 + 0xb8 + uVar4 * 8),*(undefined4 *)(lVar10 + 0xbc + uVar4 * 8))
    ;
    if (*(int *)(param_2 + 0x9c) != 0) {
      lVar9 = (ulong)bVar24 * 0x10;
      lVar10 = lVar13 * 0x20 + param_2;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar9 + 0x3b8 + lVar10),*(undefined4 *)(lVar9 + 0x3bc + lVar10));
                    /* WARNING: Could not recover jumptable at 0x001ef87f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (param_9,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar9 + 0x3c0 + lVar10),*(undefined4 *)(lVar9 + 0x3c4 + lVar10));
      return;
    }
  }
  else {
    lVar13 = *(long *)(param_2 + 0x6fd8);
    pcVar1 = (code *)*param_17;
    UNRECOVERED_JUMPTABLE = (code *)param_17[1];
    uVar4 = (ulong)(byte)scan8[param_3];
    lVar14 = (long)*(char *)(param_2 + 0x71c0 + uVar4);
    uVar22 = (uint)*(short *)(param_2 + 0x7082 + uVar4 * 4);
    uVar5 = (uint)*(short *)(param_2 + 0x7080 + uVar4 * 4);
    iVar20 = (int)(uVar22 + param_11 * 8) >> 2;
    iVar17 = uVar5 + iVar21 * 8;
    iVar2 = iVar17 >> 2;
    iVar3 = *(int *)(param_1 + 0x7bf0);
    lVar10 = lVar6 * iVar20 + *(long *)(param_2 + 0x58c0 + lVar14 * 0x38) + (long)(iVar2 * 2);
    iVar12 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar19 & 0x1f);
    iVar18 = iVar3 * 0x10;
    uVar19 = uVar5 & 7;
    lVar8 = (long)*(char *)(param_2 + 0x71e8 + uVar4);
    bVar24 = (uVar22 & 7) == 0;
    if ((((iVar2 < (int)((uint)(uVar19 != 0) * 3)) || (iVar20 < (int)((uint)!bVar24 * 3))) ||
        ((int)(iVar18 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar2 + 0x10)) ||
       ((int)((uint)bVar24 * 3 + -3 + iVar12) < iVar20 + 0x10)) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar10 + lVar6 * -2 + -4,lVar6,lVar6,0x15,0x15,
                 iVar2 + -2,iVar20 + -2,iVar18,iVar12);
      bVar24 = false;
      lVar10 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar24 = true;
    }
    uVar11 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
    lVar6 = param_2 + 0x58c0 + lVar14 * 0x38;
    (**(code **)(param_12 + uVar11 * 8))(lVar9,lVar10);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar11 * 8))
                (lVar9 + param_6,lVar10 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar10 = *(long *)(param_2 + 0x5258);
    iVar17 = iVar17 >> 3;
    lVar7 = iVar20 * lVar10;
    lVar15 = *(long *)(lVar6 + 8) + (long)(iVar17 * 2) + lVar7;
    lVar7 = (long)(iVar17 * 2) + *(long *)(lVar6 + 0x10) + lVar7;
    if (bVar24) {
      uVar5 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar15,lVar10,param_5,uVar19,uVar5);
    }
    else {
      iVar3 = iVar3 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar15,lVar10,lVar10,9,0x11,iVar17,iVar20,iVar3,
                 iVar12);
      uVar5 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5
                 ,uVar19,uVar5);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar7,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar17,iVar20,iVar3,iVar12);
      lVar7 = *(long *)(param_2 + 0x6fe0);
    }
    lVar6 = lVar23 * 0x10 + lVar13;
    (*UNRECOVERED_JUMPTABLE_00)
              (param_9,lVar7,*(undefined8 *)(param_2 + 0x5258),param_5,uVar19,uVar5);
    iVar3 = *(int *)(param_1 + 0x7bf0);
    uVar19 = (uint)*(short *)(param_2 + 0x7122 + uVar4 * 4);
    uVar5 = (uint)*(short *)(param_2 + 0x7120 + uVar4 * 4);
    iVar2 = iVar21 * 8 + uVar5;
    iVar18 = (int)(param_11 * 8 + uVar19) >> 2;
    lVar23 = *(long *)(param_2 + 0x5250);
    iVar12 = iVar3 * 0x10;
    iVar21 = iVar2 >> 2;
    lVar10 = lVar23 * iVar18 + *(long *)(param_2 + 0x6340 + lVar8 * 0x38) + (long)(iVar21 * 2);
    iVar17 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
    bVar24 = (uVar19 & 7) == 0;
    if (((iVar21 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar18 < (int)((uint)!bVar24 * 3))) ||
       (((int)(iVar12 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar21 + 0x10 ||
        ((int)((uint)bVar24 * 3 + -3 + iVar17) < iVar18 + 0x10)))) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar10 + lVar23 * -2 + -4,lVar23,lVar23,0x15,0x15
                 ,iVar21 + -2,iVar18 + -2,iVar12,iVar17);
      bVar24 = false;
      lVar10 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar24 = true;
    }
    uVar4 = (ulong)((uVar5 & 3) + (uVar19 & 3) * 4);
    lVar23 = param_2 + 0x6340 + lVar8 * 0x38;
    (**(code **)(param_12 + uVar4 * 8))(lVar6,lVar10);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar4 * 8))
                (lVar6 + param_6,lVar10 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar7 = *(long *)(param_2 + 0x5258);
    lVar10 = lVar13 + 0x10;
    iVar2 = iVar2 >> 3;
    lVar15 = iVar18 * lVar7;
    lVar16 = *(long *)(lVar23 + 8) + (long)(iVar2 * 2) + lVar15;
    lVar15 = (long)(iVar2 * 2) + *(long *)(lVar23 + 0x10) + lVar15;
    if (bVar24) {
      uVar19 = uVar19 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(lVar13,lVar16,lVar7,param_5,uVar5 & 7,uVar19);
    }
    else {
      iVar3 = iVar3 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar16,lVar7,lVar7,9,0x11,iVar2,iVar18,iVar3,
                 iVar17);
      uVar19 = uVar19 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (lVar13,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5,
                 uVar5 & 7,uVar19);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar15,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar2,iVar18,iVar3,iVar17);
      lVar15 = *(long *)(param_2 + 0x6fe0);
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (lVar10,lVar15,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar19);
    if (*(int *)(param_2 + 0x98) == 2) {
      iVar21 = *(int *)(lVar14 * 0x180 + param_2 + lVar8 * 8 + 0x9b8 +
                       (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
      iVar3 = 0x40 - iVar21;
      (*pcVar1)(lVar9,lVar6,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar21,iVar3,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar13,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar21,iVar3,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar10,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar21,iVar3,0);
    }
    else {
      (*pcVar1)(lVar9,lVar6,*(undefined8 *)(param_2 + 0x5250),param_5,
                *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar14 * 0x10),
                *(undefined4 *)(param_2 + 0xc0 + lVar8 * 0x10),
                *(int *)(param_2 + 0xc4 + lVar8 * 0x10) + *(int *)(param_2 + 0xbc + lVar14 * 0x10));
      lVar8 = lVar8 * 0x20;
      lVar14 = lVar14 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar13,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar14),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar8),
                 *(int *)(param_2 + 0x3cc + lVar8) + *(int *)(param_2 + 0x3bc + lVar14));
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar10,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3c0 + lVar14),
                 *(undefined4 *)(param_2 + 0x3d0 + lVar8),
                 *(int *)(param_2 + 0x3d4 + lVar8) + *(int *)(param_2 + 0x3c4 + lVar14));
    }
  }
  return;
}

