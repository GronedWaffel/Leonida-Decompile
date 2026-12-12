/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mc_part_422_simple_8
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
  int iVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  bool bVar24;
  
  uVar4 = (ulong)param_10;
  if (((param_19 == 0) || (param_18 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar5 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) != 1) goto code_r0x001f13b9;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar5 & 1) * 4) == 0x20) {
code_r0x001f13b9:
      lVar20 = *(long *)(param_2 + 0x5250);
      lVar8 = param_7 + lVar20 * (ulong)(uint)(param_11 * 2) + uVar4 * 2;
      lVar11 = (ulong)(uint)(param_11 * 2) * *(long *)(param_2 + 0x5258) + uVar4;
      param_8 = param_8 + lVar11;
      param_9 = param_9 + lVar11;
      iVar21 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      param_11 = param_11 + ((int)uVar5 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
      if (param_18 != 0) {
        uVar4 = (ulong)(byte)scan8[param_3];
        uVar22 = (uint)*(short *)(param_2 + 0x7082 + uVar4 * 4);
        lVar18 = (long)*(char *)(param_2 + 0x71c0 + uVar4) * 0x38;
        uVar5 = (uint)*(short *)(param_2 + 0x7080 + uVar4 * 4);
        iVar7 = (int)(uVar22 + param_11 * 8) >> 2;
        iVar16 = uVar5 + iVar21 * 8;
        iVar2 = iVar16 >> 2;
        iVar3 = *(int *)(param_1 + 0x7bf0);
        lVar11 = lVar20 * iVar7 + *(long *)(param_2 + 0x58c0 + lVar18) + (long)iVar2;
        iVar17 = iVar3 * 0x10;
        iVar10 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
        uVar19 = uVar5 & 7;
        bVar24 = (uVar22 & 7) == 0;
        if (((iVar2 < (int)((uint)(uVar19 != 0) * 3)) || (iVar7 < (int)((uint)!bVar24 * 3))) ||
           (((int)(iVar17 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar2 + 0x10 ||
            ((int)((uint)bVar24 * 3 + -3 + iVar10) < iVar7 + 0x10)))) {
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar11 + lVar20 * -2 + -2,lVar20,lVar20,0x15,
                     0x15,iVar2 + -2,iVar7 + -2,iVar17,iVar10);
          bVar24 = false;
          lVar11 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
        }
        else {
          bVar24 = true;
        }
        uVar4 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
        lVar18 = param_2 + 0x58c0 + lVar18;
        (**(code **)(param_12 + uVar4 * 8))(lVar8,lVar11);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar4 * 8))
                    (lVar8 + param_6,lVar11 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar20 = *(long *)(param_2 + 0x5258);
        iVar16 = iVar16 >> 3;
        lVar11 = iVar7 * lVar20;
        lVar12 = *(long *)(lVar18 + 8) + (long)iVar16 + lVar11;
        lVar11 = (long)iVar16 + *(long *)(lVar18 + 0x10) + lVar11;
        if (bVar24) {
          uVar5 = uVar22 * 2 & 6;
          (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar12,lVar20,param_5,uVar19,uVar5);
        }
        else {
          iVar3 = iVar3 << 3;
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar12,lVar20,lVar20,9,0x11,iVar16,iVar7,
                     iVar3,iVar10);
          uVar5 = uVar22 * 2 & 6;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                     param_5,uVar19,uVar5);
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar11,*(undefined8 *)(param_2 + 0x5258),
                     *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar16,iVar7,iVar3,iVar10);
          lVar11 = *(long *)(param_2 + 0x6fe0);
        }
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_9,lVar11,*(undefined8 *)(param_2 + 0x5258),param_5,uVar19,uVar5);
        UNRECOVERED_JUMPTABLE_00 = param_15;
        param_12 = param_14;
      }
      if (param_19 == 0) {
        return;
      }
      uVar4 = (ulong)(byte)scan8[param_3];
      uVar22 = (uint)*(short *)(param_2 + 0x7122 + uVar4 * 4);
      lVar11 = (long)*(char *)(param_2 + 0x71e8 + uVar4) * 0x38;
      uVar5 = (uint)*(short *)(param_2 + 0x7120 + uVar4 * 4);
      iVar10 = (int)(uVar22 + param_11 * 8) >> 2;
      iVar2 = uVar5 + iVar21 * 8;
      lVar18 = *(long *)(param_2 + 0x5250);
      iVar3 = iVar2 >> 2;
      iVar21 = *(int *)(param_1 + 0x7bf0);
      lVar20 = lVar18 * iVar10 + *(long *)(param_2 + 0x6340 + lVar11) + (long)iVar3;
      iVar7 = iVar21 * 0x10;
      iVar16 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
      uVar19 = uVar5 & 7;
      bVar24 = (uVar22 & 7) == 0;
      if (((iVar3 < (int)((uint)(uVar19 != 0) * 3)) || (iVar10 < (int)((uint)!bVar24 * 3))) ||
         (((int)(iVar7 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar3 + 0x10 ||
          ((int)((uint)bVar24 * 3 + -3 + iVar16) < iVar10 + 0x10)))) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar20 + lVar18 * -2 + -2,lVar18,lVar18,0x15,
                   0x15,iVar3 + -2,iVar10 + -2,iVar7,iVar16);
        bVar24 = false;
        lVar20 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
      }
      else {
        bVar24 = true;
      }
      uVar4 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
      lVar11 = param_2 + 0x6340 + lVar11;
      (**(code **)(param_12 + uVar4 * 8))(lVar8,lVar20);
      if (param_4 == 0) {
        (**(code **)(param_12 + uVar4 * 8))
                  (lVar8 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
      }
      lVar8 = *(long *)(param_2 + 0x5258);
      iVar2 = iVar2 >> 3;
      lVar20 = iVar10 * lVar8;
      lVar18 = *(long *)(lVar11 + 8) + (long)iVar2 + lVar20;
      lVar20 = (long)iVar2 + *(long *)(lVar11 + 0x10) + lVar20;
      if (bVar24) {
        uVar5 = uVar22 * 2 & 6;
        (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar18,lVar8,param_5,uVar19,uVar5);
      }
      else {
        iVar21 = iVar21 << 3;
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar18,lVar8,lVar8,9,0x11,iVar2,iVar10,iVar21,
                   iVar16);
        uVar5 = uVar22 * 2 & 6;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                   param_5,uVar19,uVar5);
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar20,*(undefined8 *)(param_2 + 0x5258),
                   *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar2,iVar10,iVar21,iVar16);
        lVar20 = *(long *)(param_2 + 0x6fe0);
      }
                    /* WARNING: Could not recover jumptable at 0x001f203a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_9,lVar20,*(undefined8 *)(param_2 + 0x5258),param_5,uVar19,uVar5);
      return;
    }
  }
  lVar20 = *(long *)(param_2 + 0x5250);
  lVar11 = *(long *)(param_2 + 0x5258);
  lVar18 = (ulong)(uint)(param_11 * 2) * lVar11 + uVar4;
  lVar8 = param_7 + lVar20 * (ulong)(uint)(param_11 * 2) + uVar4 * 2;
  param_8 = param_8 + lVar18;
  param_9 = param_9 + lVar18;
  iVar21 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  uVar19 = *(uint *)(param_2 + 0x5288);
  param_11 = param_11 + ((int)uVar5 >> (uVar19 & 0x1f)) * 8;
  if (param_18 == 0 || param_19 == 0) {
    uVar5 = (uint)(param_19 != 0);
    uVar9 = (ulong)uVar5;
    pcVar1 = (code *)*param_16;
    lVar18 = uVar9 * 0xa80 + param_2;
    UNRECOVERED_JUMPTABLE = (code *)param_16[1];
    lVar11 = (ulong)(uVar5 * 0xa0) + param_2;
    uVar4 = (ulong)(byte)scan8[param_3];
    lVar12 = (long)*(char *)(uVar4 + 0x71c0 + param_2 + uVar9 * 0x28);
    uVar22 = (uint)*(short *)(lVar11 + 0x7082 + uVar4 * 4);
    uVar5 = (uint)*(short *)(lVar11 + 0x7080 + uVar4 * 4);
    iVar10 = (int)(uVar22 + param_11 * 8) >> 2;
    iVar16 = uVar5 + iVar21 * 8;
    iVar7 = iVar16 >> 2;
    iVar3 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar19 & 0x1f);
    iVar21 = *(int *)(param_1 + 0x7bf0);
    lVar11 = lVar20 * iVar10 + *(long *)(lVar12 * 0x38 + 0x58c0 + lVar18) + (long)iVar7;
    iVar2 = iVar21 * 0x10;
    bVar24 = (uVar22 & 7) == 0;
    if (((iVar7 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar10 < (int)((uint)!bVar24 * 3))) ||
       (((int)(iVar2 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar7 + 0x10 ||
        ((int)((uint)bVar24 * 3 + -3 + iVar3) < iVar10 + 0x10)))) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar11 + lVar20 * -2 + -2,lVar20,lVar20,0x15,0x15
                 ,iVar7 + -2,iVar10 + -2,iVar2,iVar3);
      bVar24 = false;
      lVar11 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar24 = true;
    }
    uVar4 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
    lVar18 = lVar12 * 0x38 + 0x58c0 + lVar18;
    (**(code **)(param_12 + uVar4 * 8))(lVar8,lVar11);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar4 * 8))
                (lVar8 + param_6,lVar11 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar20 = *(long *)(param_2 + 0x5258);
    iVar16 = iVar16 >> 3;
    lVar11 = iVar10 * lVar20;
    lVar13 = *(long *)(lVar18 + 8) + (long)iVar16 + lVar11;
    lVar11 = (long)iVar16 + *(long *)(lVar18 + 0x10) + lVar11;
    if (bVar24) {
      uVar19 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar13,lVar20,param_5,uVar5 & 7,uVar19);
    }
    else {
      iVar21 = iVar21 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar13,lVar20,lVar20,9,0x11,iVar16,iVar10,iVar21,
                 iVar3);
      uVar19 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5
                 ,uVar5 & 7,uVar19);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar11,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar16,iVar10,iVar21,iVar3);
      lVar11 = *(long *)(param_2 + 0x6fe0);
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_9,lVar11,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar19);
    lVar20 = lVar12 * 0x10 + param_2;
    (*pcVar1)(lVar8,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
              *(undefined4 *)(lVar20 + 0xb8 + uVar9 * 8),*(undefined4 *)(lVar20 + 0xbc + uVar9 * 8))
    ;
    if (*(int *)(param_2 + 0x9c) != 0) {
      lVar8 = (ulong)(param_19 != 0) * 0x10;
      lVar20 = lVar12 * 0x20 + param_2;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar8 + 0x3b8 + lVar20),*(undefined4 *)(lVar8 + 0x3bc + lVar20));
                    /* WARNING: Could not recover jumptable at 0x001f24e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (param_9,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar8 + 0x3c0 + lVar20),*(undefined4 *)(lVar8 + 0x3c4 + lVar20));
      return;
    }
  }
  else {
    pcVar1 = (code *)*param_17;
    uVar4 = (ulong)(byte)scan8[param_3];
    UNRECOVERED_JUMPTABLE = (code *)param_17[1];
    lVar13 = (long)*(char *)(param_2 + 0x71c0 + uVar4);
    uVar22 = (uint)*(short *)(param_2 + 0x7082 + uVar4 * 4);
    lVar23 = (long)*(char *)(param_2 + 0x71e8 + uVar4);
    uVar5 = (uint)*(short *)(param_2 + 0x7080 + uVar4 * 4);
    iVar10 = (int)(uVar22 + param_11 * 8) >> 2;
    iVar7 = uVar5 + iVar21 * 8;
    iVar17 = iVar7 >> 2;
    lVar18 = lVar20 * iVar10 + *(long *)(param_2 + 0x58c0 + lVar13 * 0x38) + (long)iVar17;
    iVar2 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar19 & 0x1f);
    iVar3 = *(int *)(param_1 + 0x7bf0);
    iVar16 = iVar3 * 0x10;
    uVar19 = uVar5 & 7;
    bVar24 = (uVar22 & 7) == 0;
    lVar12 = *(long *)(param_2 + 0x6fd8);
    if ((((iVar17 < (int)((uint)(uVar19 != 0) * 3)) || (iVar10 < (int)((uint)!bVar24 * 3))) ||
        ((int)(iVar16 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar17 + 0x10)) ||
       ((int)((uint)bVar24 * 3 + -3 + iVar2) < iVar10 + 0x10)) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar18 + lVar20 * -2 + -2,lVar20,lVar20,0x15,0x15
                 ,iVar17 + -2,iVar10 + -2,iVar16,iVar2);
      bVar24 = false;
      lVar18 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar24 = true;
    }
    uVar9 = (ulong)((uVar5 & 3) + (uVar22 & 3) * 4);
    lVar20 = param_2 + 0x58c0 + lVar13 * 0x38;
    (**(code **)(param_12 + uVar9 * 8))(lVar8,lVar18);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar9 * 8))
                (lVar8 + param_6,lVar18 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar18 = *(long *)(param_2 + 0x5258);
    iVar7 = iVar7 >> 3;
    lVar6 = iVar10 * lVar18;
    lVar14 = *(long *)(lVar20 + 8) + (long)iVar7 + lVar6;
    lVar6 = (long)iVar7 + *(long *)(lVar20 + 0x10) + lVar6;
    if (bVar24) {
      uVar5 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar14,lVar18,param_5,uVar19,uVar5);
    }
    else {
      iVar3 = iVar3 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar14,lVar18,lVar18,9,0x11,iVar7,iVar10,iVar3,
                 iVar2);
      uVar5 = uVar22 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5
                 ,uVar19,uVar5);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar6,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar7,iVar10,iVar3,iVar2);
      lVar6 = *(long *)(param_2 + 0x6fe0);
    }
    lVar11 = lVar11 * 0x10 + lVar12;
    (*UNRECOVERED_JUMPTABLE_00)
              (param_9,lVar6,*(undefined8 *)(param_2 + 0x5258),param_5,uVar19,uVar5);
    iVar3 = *(int *)(param_1 + 0x7bf0);
    uVar19 = (uint)*(short *)(param_2 + 0x7122 + uVar4 * 4);
    uVar5 = (uint)*(short *)(param_2 + 0x7120 + uVar4 * 4);
    iVar2 = iVar21 * 8 + uVar5;
    iVar16 = (int)(param_11 * 8 + uVar19) >> 2;
    lVar18 = *(long *)(param_2 + 0x5250);
    iVar21 = iVar2 >> 2;
    iVar10 = iVar3 * 0x10;
    iVar7 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
    lVar20 = lVar18 * iVar16 + *(long *)(param_2 + 0x6340 + lVar23 * 0x38) + (long)iVar21;
    bVar24 = (uVar19 & 7) == 0;
    if (((iVar21 < (int)((uint)((uVar5 & 7) != 0) * 3)) || (iVar16 < (int)((uint)!bVar24 * 3))) ||
       (((int)(iVar10 + -3 + (uint)((uVar5 & 7) == 0) * 3) < iVar21 + 0x10 ||
        ((int)((uint)bVar24 * 3 + -3 + iVar7) < iVar16 + 0x10)))) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar20 + lVar18 * -2 + -2,lVar18,lVar18,0x15,0x15
                 ,iVar21 + -2,iVar16 + -2,iVar10,iVar7);
      bVar24 = false;
      lVar20 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    else {
      bVar24 = true;
    }
    uVar4 = (ulong)((uVar5 & 3) + (uVar19 & 3) * 4);
    lVar18 = param_2 + 0x6340 + lVar23 * 0x38;
    (**(code **)(param_12 + uVar4 * 8))(lVar11,lVar20);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar4 * 8))
                (lVar11 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar6 = *(long *)(param_2 + 0x5258);
    lVar20 = lVar12 + 8;
    iVar2 = iVar2 >> 3;
    lVar14 = iVar16 * lVar6;
    lVar15 = *(long *)(lVar18 + 8) + (long)iVar2 + lVar14;
    lVar14 = (long)iVar2 + *(long *)(lVar18 + 0x10) + lVar14;
    if (bVar24) {
      uVar19 = uVar19 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)(lVar12,lVar15,lVar6,param_5,uVar5 & 7,uVar19);
    }
    else {
      iVar3 = iVar3 << 3;
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar15,lVar6,lVar6,9,0x11,iVar2,iVar16,iVar3,
                 iVar7);
      uVar19 = uVar19 * 2 & 6;
      (*UNRECOVERED_JUMPTABLE_00)
                (lVar12,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),param_5,
                 uVar5 & 7,uVar19);
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar14,*(undefined8 *)(param_2 + 0x5258),
                 *(undefined8 *)(param_2 + 0x5258),9,0x11,iVar2,iVar16,iVar3,iVar7);
      lVar14 = *(long *)(param_2 + 0x6fe0);
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (lVar20,lVar14,*(undefined8 *)(param_2 + 0x5258),param_5,uVar5 & 7,uVar19);
    if (*(int *)(param_2 + 0x98) == 2) {
      iVar21 = *(int *)(lVar13 * 0x180 + param_2 + lVar23 * 8 + 0x9b8 +
                       (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
      iVar3 = 0x40 - iVar21;
      (*pcVar1)(lVar8,lVar11,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar21,iVar3,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar12,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar21,iVar3,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar20,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar21,iVar3,0);
    }
    else {
      (*pcVar1)(lVar8,lVar11,*(undefined8 *)(param_2 + 0x5250),param_5,
                *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar13 * 0x10),
                *(undefined4 *)(param_2 + 0xc0 + lVar23 * 0x10),
                *(int *)(param_2 + 0xc4 + lVar23 * 0x10) + *(int *)(param_2 + 0xbc + lVar13 * 0x10))
      ;
      lVar23 = lVar23 * 0x20;
      lVar13 = lVar13 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar12,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar13),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar23),
                 *(int *)(param_2 + 0x3cc + lVar23) + *(int *)(param_2 + 0x3bc + lVar13));
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar20,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3c0 + lVar13),
                 *(undefined4 *)(param_2 + 0x3d0 + lVar23),
                 *(int *)(param_2 + 0x3d4 + lVar23) + *(int *)(param_2 + 0x3c4 + lVar13));
    }
  }
  return;
}

