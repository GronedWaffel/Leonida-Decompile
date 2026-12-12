/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mc_part_422_complex(long param_1,long param_2,int param_3,int param_4,undefined4 param_5,
                        int param_6,long param_7,long param_8,long param_9,int param_10,int param_11
                        ,long param_12,code *UNRECOVERED_JUMPTABLE_00,long param_14,code *param_15,
                        undefined8 *param_16,undefined8 *param_17,int param_18,int param_19)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  bool bVar26;
  ulong uStack_78;
  
  if (((param_19 == 0) || (param_18 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar5 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) != 1) goto code_r0x001eb86b;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar5 & 1) * 4) == 0x20) {
code_r0x001eb86b:
      lVar17 = *(long *)(param_2 + 0x5250);
      uVar23 = *(uint *)(param_1 + 0x7588);
      lVar24 = param_7 + (param_10 * 2 << (uVar23 & 0x1f)) + lVar17 * (ulong)(uint)(param_11 * 2);
      lVar11 = (ulong)(uint)(param_11 * 2) * *(long *)(param_2 + 0x5258) +
               (long)(param_10 << (uVar23 & 0x1f));
      param_9 = param_9 + lVar11;
      param_8 = param_8 + lVar11;
      param_10 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      param_11 = param_11 + ((int)uVar5 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
      if (param_18 != 0) {
        uVar4 = (ulong)(byte)scan8[param_3];
        uVar22 = (uint)*(short *)(param_2 + 0x7082 + uVar4 * 4);
        lVar15 = (long)*(char *)(param_2 + 0x71c0 + uVar4) * 0x38;
        uVar5 = (uint)*(short *)(param_2 + 0x7080 + uVar4 * 4);
        iVar16 = (int)(uVar22 + param_11 * 8) >> 2;
        iVar12 = uVar5 + param_10 * 8;
        iVar3 = iVar12 >> 2;
        iVar19 = *(int *)(param_1 + 0x7bf0);
        iVar14 = iVar19 * 0x10;
        lVar11 = lVar17 * iVar16 + *(long *)(param_2 + 0x58c0 + lVar15) +
                 (long)(iVar3 << (uVar23 & 0x1f));
        iVar9 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
        bVar26 = (uVar22 & 7) == 0;
        if (((iVar3 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar16 < (int)((uint)!bVar26 * 3)))
           || (((int)(iVar14 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar3 + 0x10 ||
               ((int)((uint)bVar26 * 3 + -3 + iVar9) < iVar16 + 0x10)))) {
          lVar7 = (long)(2 << (uVar23 & 0x1f));
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),(lVar11 - lVar7) + lVar17 * -2,lVar17,lVar17,
                     0x15,0x15,iVar3 + -2,iVar16 + -2,iVar14,iVar9);
          bVar26 = false;
          lVar11 = lVar7 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
        }
        else {
          bVar26 = true;
        }
        uVar4 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
        lVar15 = param_2 + 0x58c0 + lVar15;
        (**(code **)(param_12 + uVar4 * 8))(lVar24,lVar11);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar4 * 8))
                    (lVar24 + param_6,lVar11 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar17 = *(long *)(param_2 + 0x5258);
        iVar12 = iVar12 >> 3;
        lVar11 = iVar16 * lVar17;
        lVar20 = (long)(iVar12 << (uVar23 & 0x1f));
        lVar7 = *(long *)(lVar15 + 8) + lVar20 + lVar11;
        lVar11 = lVar20 + *(long *)(lVar15 + 0x10) + lVar11;
        if (bVar26) {
          uVar22 = uVar22 * 2 & 6;
          (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar7,lVar17,param_5,uVar5 & 7,uVar22);
        }
        else {
          iVar19 = iVar19 << 3;
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar7,lVar17,lVar17,9,0x11,iVar12,iVar16,
                     iVar19,iVar9);
          uVar22 = uVar22 * 2 & 6;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                     param_5,uVar5 & 7,uVar22);
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar11,*(undefined8 *)(param_2 + 0x5258),
                     *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar12,iVar16,iVar19,iVar9);
          lVar11 = *(long *)(param_2 + 0x6fe0);
        }
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_9,lVar11,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar22);
        param_12 = param_14;
        UNRECOVERED_JUMPTABLE_00 = param_15;
      }
      if (param_19 == 0) {
        return;
      }
      iVar19 = *(int *)(param_1 + 0x7bf0);
      uVar4 = (ulong)(byte)scan8[param_3];
      uVar22 = (uint)*(short *)(param_2 + 0x7122 + uVar4 * 4);
      lVar11 = (long)*(char *)(param_2 + 0x71e8 + uVar4) * 0x38;
      uVar5 = (uint)*(short *)(param_2 + 0x7120 + uVar4 * 4);
      iVar16 = (int)(uVar22 + param_11 * 8) >> 2;
      iVar9 = uVar5 + param_10 * 8;
      lVar15 = *(long *)(param_2 + 0x5250);
      iVar14 = iVar19 * 0x10;
      iVar3 = iVar9 >> 2;
      lVar17 = lVar15 * iVar16 + *(long *)(param_2 + 0x6340 + lVar11) +
               (long)(iVar3 << (uVar23 & 0x1f));
      iVar12 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
      bVar26 = (uVar22 & 7) == 0;
      if (((iVar3 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar16 < (int)((uint)!bVar26 * 3))) ||
         (((int)(iVar14 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar3 + 0x10 ||
          ((int)((uint)bVar26 * 3 + -3 + iVar12) < iVar16 + 0x10)))) {
        lVar7 = (long)(2 << (uVar23 & 0x1f));
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),(lVar17 - lVar7) + lVar15 * -2,lVar15,lVar15,
                   0x15,0x15,iVar3 + -2,iVar16 + -2,iVar14,iVar12);
        bVar26 = false;
        lVar17 = lVar7 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
      }
      else {
        bVar26 = true;
      }
      uVar4 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
      lVar11 = param_2 + 0x6340 + lVar11;
      (**(code **)(param_12 + uVar4 * 8))(lVar24,lVar17);
      if (param_4 == 0) {
        (**(code **)(param_12 + uVar4 * 8))
                  (lVar24 + param_6,lVar17 + param_6,*(undefined8 *)(param_2 + 0x5250));
      }
      lVar17 = *(long *)(param_2 + 0x5258);
      iVar9 = iVar9 >> 3;
      lVar24 = iVar16 * lVar17;
      lVar7 = (long)(iVar9 << (uVar23 & 0x1f));
      lVar15 = *(long *)(lVar11 + 8) + lVar7 + lVar24;
      lVar24 = lVar7 + *(long *)(lVar11 + 0x10) + lVar24;
      if (bVar26) {
        uVar23 = uVar22 * 2 & 6;
        (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar15,lVar17,param_5,uVar5 & 7,uVar23);
      }
      else {
        iVar19 = iVar19 << 3;
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar15,lVar17,lVar17,9,0x11,iVar9,iVar16,iVar19
                   ,iVar12);
        uVar23 = uVar22 * 2 & 6;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                   param_5,uVar5 & 7,uVar23);
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar24,*(undefined8 *)(param_2 + 0x5258),
                   *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar9,iVar16,iVar19,iVar12);
        lVar24 = *(long *)(param_2 + 0x6fe0);
      }
                    /* WARNING: Could not recover jumptable at 0x001ec5bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_9,lVar24,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar23);
      return;
    }
  }
  lVar17 = *(long *)(param_2 + 0x5250);
  uVar23 = *(uint *)(param_1 + 0x7588);
  lVar11 = *(long *)(param_2 + 0x5258);
  lVar15 = param_7 + (param_10 * 2 << (uVar23 & 0x1f)) + lVar17 * (ulong)(uint)(param_11 * 2);
  uVar22 = *(uint *)(param_2 + 0x5288);
  lVar24 = (ulong)(uint)(param_11 * 2) * lVar11 + (long)(param_10 << (uVar23 & 0x1f));
  param_8 = param_8 + lVar24;
  param_9 = param_9 + lVar24;
  param_10 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  param_11 = param_11 + ((int)uVar5 >> (uVar22 & 0x1f)) * 8;
  if (param_18 == 0 || param_19 == 0) {
    uVar8 = (ulong)(byte)scan8[param_3];
    uVar5 = (uint)(param_19 != 0);
    uVar4 = (ulong)uVar5;
    lVar7 = (long)*(char *)(uVar8 + 0x71c0 + param_2 + uVar4 * 0x28);
    lVar11 = (ulong)(uVar5 * 0xa0) + param_2;
    uVar13 = (uint)*(short *)(lVar11 + 0x7082 + uVar8 * 4);
    lVar24 = uVar4 * 0xa80 + param_2;
    uVar5 = (uint)*(short *)(lVar11 + 0x7080 + uVar8 * 4);
    iVar12 = (int)(uVar13 + param_11 * 8) >> 2;
    iVar16 = uVar5 + param_10 * 8;
    iVar14 = iVar16 >> 2;
    lVar11 = lVar17 * iVar12 + *(long *)(lVar7 * 0x38 + 0x58c0 + lVar24) +
             (long)(iVar14 << (uVar23 & 0x1f));
    iVar3 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar22 & 0x1f);
    pcVar1 = (code *)*param_16;
    UNRECOVERED_JUMPTABLE = (code *)param_16[1];
    iVar19 = *(int *)(param_1 + 0x7bf0);
    iVar9 = iVar19 * 0x10;
    bVar26 = (uVar13 & 7) == 0;
    if (((iVar14 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar12 < (int)((uint)!bVar26 * 3))) ||
       (((int)(iVar9 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar14 + 0x10 ||
        (bVar2 = true, (int)((uint)bVar26 * 3 + -3 + iVar3) < iVar12 + 0x10)))) {
      lVar20 = (long)(2 << (uVar23 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar11 - lVar20) + lVar17 * -2,lVar17,lVar17,
                 0x15,0x15,iVar14 + -2,iVar12 + -2,iVar9,iVar3);
      bVar2 = false;
      lVar11 = lVar20 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    uVar8 = (ulong)((uVar5 & 3) + (uVar13 & 3) * 4);
    lVar24 = lVar7 * 0x38 + 0x58c0 + lVar24;
    (**(code **)(param_12 + uVar8 * 8))(lVar15,lVar11);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar8 * 8))
                (lVar15 + param_6,lVar11 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar17 = *(long *)(param_2 + 0x5258);
    iVar16 = iVar16 >> 3;
    lVar11 = iVar12 * lVar17;
    lVar6 = (long)(iVar16 << (uVar23 & 0x1f));
    lVar20 = *(long *)(lVar24 + 8) + lVar6 + lVar11;
    lVar11 = lVar6 + *(long *)(lVar24 + 0x10) + lVar11;
    if (bVar2) {
      uVar23 = uVar13 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar20,lVar17,param_5,uVar5 & 7);
    }
    else {
      iVar19 = iVar19 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar20,lVar17,lVar17,9,0x11,iVar16,iVar12,iVar19,
                 iVar3);
      uVar23 = uVar13 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5
                 ,uVar5 & 7,uVar23);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar11,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar16,iVar12,iVar19,iVar3);
      lVar11 = *(long *)(param_2 + 0x6fe0);
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_9,lVar11,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar23);
    lVar17 = lVar7 * 0x10 + param_2;
    (*pcVar1)(lVar15,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
              *(undefined4 *)(lVar17 + 0xb8 + uVar4 * 8),*(undefined4 *)(lVar17 + 0xbc + uVar4 * 8))
    ;
    if (*(int *)(param_2 + 0x9c) != 0) {
      lVar11 = (ulong)(param_19 != 0) * 0x10;
      lVar17 = lVar7 * 0x20 + param_2;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar11 + 0x3b8 + lVar17),*(undefined4 *)(lVar11 + 0x3bc + lVar17));
                    /* WARNING: Could not recover jumptable at 0x001ecaba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (param_9,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar11 + 0x3c0 + lVar17),*(undefined4 *)(lVar11 + 0x3c4 + lVar17));
      return;
    }
  }
  else {
    iVar19 = *(int *)(param_1 + 0x7bf0);
    pcVar1 = (code *)*param_17;
    UNRECOVERED_JUMPTABLE = (code *)param_17[1];
    uVar4 = (ulong)(byte)scan8[param_3];
    lVar20 = (long)*(char *)(param_2 + 0x71c0 + uVar4);
    uVar13 = (uint)*(short *)(param_2 + 0x7082 + uVar4 * 4);
    uVar5 = (uint)*(short *)(param_2 + 0x7080 + uVar4 * 4);
    iVar16 = (int)(uVar13 + param_11 * 8) >> 2;
    iVar9 = uVar5 + param_10 * 8;
    iVar3 = iVar9 >> 2;
    lVar24 = lVar17 * iVar16 + *(long *)(param_2 + 0x58c0 + lVar20 * 0x38) +
             (long)(iVar3 << (uVar23 & 0x1f));
    lVar7 = *(long *)(param_2 + 0x6fd8);
    iVar12 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar22 & 0x1f);
    iVar14 = iVar19 * 0x10;
    lVar6 = (long)*(char *)(param_2 + 0x71e8 + uVar4);
    bVar26 = (uVar13 & 7) == 0;
    if ((((iVar3 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar16 < (int)((uint)!bVar26 * 3))) ||
        ((int)(iVar14 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar3 + 0x10)) ||
       (bVar2 = true, (int)((uint)bVar26 * 3 + -3 + iVar12) < iVar16 + 0x10)) {
      lVar21 = (long)(2 << (uVar23 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar24 - lVar21) + lVar17 * -2,lVar17,lVar17,
                 0x15,0x15,iVar3 + -2,iVar16 + -2,iVar14,iVar12);
      bVar2 = false;
      lVar24 = lVar21 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    uVar8 = (ulong)((uVar5 & 3) + (uVar13 & 3) * 4);
    lVar17 = param_2 + 0x58c0 + lVar20 * 0x38;
    (**(code **)(param_12 + uVar8 * 8))(lVar15,lVar24);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar8 * 8))
                (lVar15 + param_6,lVar24 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar24 = *(long *)(param_2 + 0x5258);
    iVar9 = iVar9 >> 3;
    lVar21 = iVar16 * lVar24;
    lVar25 = (long)(iVar9 << (uVar23 & 0x1f));
    lVar10 = *(long *)(lVar17 + 8) + lVar25 + lVar21;
    lVar21 = lVar25 + *(long *)(lVar17 + 0x10) + lVar21;
    if (bVar2) {
      uVar22 = uVar13 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar10,lVar24,param_5,uVar5 & 7,uVar22);
    }
    else {
      iVar19 = iVar19 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar10,lVar24,lVar24,9,0x11,iVar9,iVar16,iVar19,
                 iVar12);
      uVar22 = uVar13 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5
                 ,uVar5 & 7,uVar22);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar21,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar9,iVar16,iVar19,iVar12);
      lVar21 = *(long *)(param_2 + 0x6fe0);
    }
    lVar11 = lVar11 * 0x10 + lVar7;
    (*UNRECOVERED_JUMPTABLE_00)
              (param_9,lVar21,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar22);
    iVar19 = *(int *)(param_1 + 0x7bf0);
    uVar22 = (uint)*(short *)(param_2 + 0x7122 + uVar4 * 4);
    uVar5 = (uint)*(short *)(param_2 + 0x7120 + uVar4 * 4);
    iVar9 = param_10 * 8 + uVar5;
    iVar16 = (int)(param_11 * 8 + uVar22) >> 2;
    lVar24 = *(long *)(param_2 + 0x5250);
    uStack_78 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
    iVar12 = iVar19 * 0x10;
    iVar3 = iVar9 >> 2;
    lVar17 = lVar24 * iVar16 + *(long *)(param_2 + 0x6340 + lVar6 * 0x38) +
             (long)(iVar3 << (uVar23 & 0x1f));
    iVar14 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
    bVar26 = (uVar22 & 7) == 0;
    if (((iVar3 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar16 < (int)((uint)!bVar26 * 3))) ||
       (((int)(iVar12 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar3 + 0x10 ||
        ((int)((uint)bVar26 * 3 + -3 + iVar14) < iVar16 + 0x10)))) {
      lVar21 = (long)(2 << (uVar23 & 0x1f));
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),(lVar17 - lVar21) + lVar24 * -2,lVar24,lVar24,
                 0x15,0x15,iVar3 + -2,iVar16 + -2,iVar12,iVar14);
      bVar26 = false;
      lVar17 = lVar21 + *(long *)(param_2 + 0x6fe0) + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar26 = true;
    }
    lVar24 = param_2 + 0x6340 + lVar6 * 0x38;
    (**(code **)(param_12 + uStack_78 * 8))(lVar11,lVar17);
    if (param_4 == 0) {
      (**(code **)(param_12 + uStack_78 * 8))
                (lVar11 + param_6,lVar17 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar17 = *(long *)(param_2 + 0x5258);
    lVar18 = (8 << (uVar23 & 0x1f)) + lVar7;
    iVar9 = iVar9 >> 3;
    lVar21 = iVar16 * lVar17;
    lVar10 = (long)(iVar9 << (uVar23 & 0x1f));
    lVar25 = *(long *)(lVar24 + 8) + lVar10 + lVar21;
    lVar21 = lVar10 + *(long *)(lVar24 + 0x10) + lVar21;
    if (bVar26) {
      uVar23 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(lVar7,lVar25,lVar17,param_5,uVar5 & 7,uVar23);
    }
    else {
      iVar19 = iVar19 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar25,lVar17,lVar17,9,0x11,iVar9,iVar16,iVar19,
                 iVar14);
      uVar23 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (lVar7,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5,
                 uVar5 & 7,uVar23);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar21,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar9,iVar16,iVar19,iVar14);
      lVar21 = *(long *)(param_2 + 0x6fe0);
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (lVar18,lVar21,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar23);
    if (*(int *)(param_2 + 0x98) == 2) {
      iVar19 = *(int *)(lVar20 * 0x180 + param_2 + lVar6 * 8 + 0x9b8 +
                       (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
      iVar3 = 0x40 - iVar19;
      (*pcVar1)(lVar15,lVar11,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar19,iVar3,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar7,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar19,iVar3,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar18,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar19,iVar3,0);
    }
    else {
      (*pcVar1)(lVar15,lVar11,*(undefined8 *)(param_2 + 0x5250),param_5,
                *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar20 * 0x10),
                *(undefined4 *)(param_2 + 0xc0 + lVar6 * 0x10),
                *(int *)(param_2 + 0xc4 + lVar6 * 0x10) + *(int *)(param_2 + 0xbc + lVar20 * 0x10));
      lVar6 = lVar6 * 0x20;
      lVar20 = lVar20 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar7,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar20),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar6),
                 *(int *)(param_2 + 0x3cc + lVar6) + *(int *)(param_2 + 0x3bc + lVar20));
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar18,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3c0 + lVar20),
                 *(undefined4 *)(param_2 + 0x3d0 + lVar6),
                 *(int *)(param_2 + 0x3d4 + lVar6) + *(int *)(param_2 + 0x3c4 + lVar20));
    }
  }
  return;
}

