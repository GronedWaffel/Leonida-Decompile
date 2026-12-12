/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

void mc_part_420_simple_8
               (long param_1,long param_2,int param_3,int param_4,uint param_5,int param_6,
               long param_7,long param_8,long param_9,uint param_10,uint param_11,long param_12,
               code *UNRECOVERED_JUMPTABLE_00,long param_14,code *param_15,undefined8 *param_16,
               undefined8 *param_17,int param_18,int param_19)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  
  uVar7 = (ulong)param_10;
  if (((param_19 == 0) || (param_18 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar8 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) == 1) goto code_r0x001f2b75;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar8 & 1) * 4) != 0x20) {
code_r0x001f2b75:
      lVar25 = *(long *)(param_2 + 0x5258);
      lVar17 = *(long *)(param_2 + 0x5250);
      lVar18 = (ulong)param_11 * lVar25 + uVar7;
      param_8 = param_8 + lVar18;
      param_9 = param_9 + lVar18;
      lVar18 = param_7 + (ulong)(param_11 * 2) * lVar17 + uVar7 * 2;
      iVar6 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      uVar13 = *(uint *)(param_2 + 0x5288);
      uVar19 = param_5 >> 1;
      iVar5 = param_11 + ((int)uVar8 >> (uVar13 & 0x1f)) * 8;
      if (param_18 == 0 || param_19 == 0) {
        bVar27 = param_19 != 0;
        uVar7 = (ulong)bVar27;
        uVar15 = (ulong)(byte)scan8[param_3];
        lVar25 = (ulong)((uint)bVar27 * 0xa0) + param_2;
        lVar23 = uVar7 * 0xa80 + param_2;
        lVar10 = (long)*(char *)(uVar15 + 0x71c0 + param_2 + uVar7 * 0x28);
        uVar8 = (uint)*(short *)(lVar25 + 0x7080 + uVar15 * 4);
        uVar26 = (uint)*(short *)(lVar25 + 0x7082 + uVar15 * 4);
        iVar9 = uVar8 + iVar6 * 8;
        uVar21 = uVar26 + iVar5 * 8;
        iVar16 = (int)uVar21 >> 2;
        iVar3 = iVar9 >> 2;
        lVar25 = iVar16 * lVar17 + *(long *)(lVar10 * 0x38 + 0x58c0 + lVar23) + (long)iVar3;
        iVar5 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar13 & 0x1f);
        iVar6 = *(int *)(param_1 + 0x7bf0);
        iVar4 = iVar6 * 0x10;
        bVar28 = (uVar26 & 7) == 0;
        pcVar1 = (code *)*param_16;
        UNRECOVERED_JUMPTABLE = (code *)param_16[1];
        if (((iVar3 < (int)((uint)((uVar8 & 7) != 0) * 3)) || (iVar16 < (int)((uint)!bVar28 * 3)))
           || (((int)(iVar4 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar3 + 0x10 ||
               (bVar2 = false, (int)((uint)bVar28 * 3 + -3 + iVar5) < iVar16 + 0x10)))) {
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar25 + lVar17 * -2 + -2,lVar17,lVar17,0x15,
                     0x15,iVar3 + -2,iVar16 + -2,iVar4,iVar5);
          bVar2 = true;
          lVar25 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
        }
        uVar15 = (ulong)((uVar8 & 3) + (uVar26 & 3) * 4);
        (**(code **)(param_12 + uVar15 * 8))(lVar18,lVar25);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar15 * 8))
                    (lVar18 + param_6,lVar25 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar23 = lVar10 * 0x38 + 0x58c0 + lVar23;
        iVar5 = iVar5 >> 1;
        if (*(int *)(param_2 + 0x5288) == 0) {
          iVar4 = (int)uVar21 >> 3;
        }
        else {
          uVar21 = uVar21 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar23 + 0x24)) * 2;
          iVar4 = (int)uVar21 >> 3;
          bVar2 = (bool)(bVar2 | (iVar5 <= iVar4 + 8 || iVar4 < 0));
        }
        lVar25 = *(long *)(param_2 + 0x5258);
        iVar9 = iVar9 >> 3;
        lVar14 = *(long *)(lVar23 + 8) + (long)iVar9 + iVar4 * lVar25;
        lVar17 = (long)iVar9 + *(long *)(lVar23 + 0x10) + iVar4 * lVar25;
        if (bVar2) {
          iVar6 = iVar6 << 3;
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar14,lVar25,lVar25,9,9,iVar9,iVar4,iVar6,
                     iVar5);
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                     uVar19,uVar8 & 7,uVar21 & 7);
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar17,*(undefined8 *)(param_2 + 0x5258),
                     *(undefined8 *)(param_2 + 0x5258),9,9,iVar9,iVar4,iVar6,iVar5);
          lVar17 = *(long *)(param_2 + 0x6fe0);
        }
        else {
          (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar14,lVar25,uVar19,uVar8 & 7,uVar21 & 7);
        }
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_9,lVar17,*(undefined8 *)(param_2 + 0x5258),uVar19,uVar8 & 7,uVar21 & 7);
        lVar25 = lVar10 * 0x10 + param_2;
        (*pcVar1)(lVar18,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
                  *(undefined4 *)(lVar25 + 0xb8 + uVar7 * 8),
                  *(undefined4 *)(lVar25 + 0xbc + uVar7 * 8));
        if (*(int *)(param_2 + 0x9c) == 0) {
          return;
        }
        lVar25 = (ulong)bVar27 * 0x10;
        lVar18 = lVar10 * 0x20 + param_2;
        (*UNRECOVERED_JUMPTABLE)
                  (param_8,*(undefined8 *)(param_2 + 0x5258),uVar19,*(undefined4 *)(param_2 + 0xa4),
                   *(undefined4 *)(lVar25 + 0x3b8 + lVar18),*(undefined4 *)(lVar25 + 0x3bc + lVar18)
                  );
                    /* WARNING: Could not recover jumptable at 0x001f3b71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (param_9,*(undefined8 *)(param_2 + 0x5258),uVar19,*(undefined4 *)(param_2 + 0xa4),
                   *(undefined4 *)(lVar25 + 0x3c0 + lVar18),*(undefined4 *)(lVar25 + 0x3c4 + lVar18)
                  );
        return;
      }
      uVar7 = (ulong)(byte)scan8[param_3];
      lVar14 = (long)*(char *)(param_2 + 0x71c0 + uVar7);
      uVar26 = (uint)*(short *)(param_2 + 0x7082 + uVar7 * 4);
      uVar8 = (uint)*(short *)(param_2 + 0x7080 + uVar7 * 4);
      iVar9 = uVar8 + iVar6 * 8;
      uVar21 = uVar26 + iVar5 * 8;
      iVar20 = (int)uVar21 >> 2;
      iVar3 = iVar9 >> 2;
      lVar10 = *(long *)(param_2 + 0x6fd8);
      lVar23 = iVar20 * lVar17 + *(long *)(param_2 + 0x58c0 + lVar14 * 0x38) + (long)iVar3;
      iVar16 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar13 & 0x1f);
      iVar4 = *(int *)(param_1 + 0x7bf0);
      iVar22 = iVar4 * 0x10;
      bVar27 = (uVar26 & 7) == 0;
      pcVar1 = (code *)*param_17;
      UNRECOVERED_JUMPTABLE = (code *)param_17[1];
      lVar24 = (long)*(char *)(param_2 + 0x71e8 + uVar7);
      if (((iVar3 < (int)((uint)((uVar8 & 7) != 0) * 3)) || (iVar20 < (int)((uint)!bVar27 * 3))) ||
         (((int)(iVar22 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar3 + 0x10 ||
          (bVar28 = false, (int)((uint)bVar27 * 3 + -3 + iVar16) < iVar20 + 0x10)))) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar23 + lVar17 * -2 + -2,lVar17,lVar17,0x15,
                   0x15,iVar3 + -2,iVar20 + -2,iVar22,iVar16);
        bVar28 = true;
        lVar23 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
      }
      uVar15 = (ulong)((uVar8 & 3) + (uVar26 & 3) * 4);
      (**(code **)(param_12 + uVar15 * 8))(lVar18,lVar23);
      iVar16 = iVar16 >> 1;
      if (param_4 == 0) {
        (**(code **)(param_12 + uVar15 * 8))
                  (lVar18 + param_6,lVar23 + param_6,*(undefined8 *)(param_2 + 0x5250));
        iVar3 = *(int *)(param_2 + 0x5288);
      }
      else {
        iVar3 = *(int *)(param_2 + 0x5288);
      }
      lVar17 = param_2 + 0x58c0 + lVar14 * 0x38;
      if (iVar3 == 0) {
        iVar3 = (int)uVar21 >> 3;
      }
      else {
        uVar21 = uVar21 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar17 + 0x24)) * 2;
        iVar3 = (int)uVar21 >> 3;
        bVar28 = (bool)(bVar28 | (iVar16 <= iVar3 + 8 || iVar3 < 0));
      }
      iVar9 = iVar9 >> 3;
      lVar23 = *(long *)(param_2 + 0x5258);
      lVar11 = *(long *)(lVar17 + 8) + (long)iVar9 + iVar3 * lVar23;
      lVar17 = (long)iVar9 + *(long *)(lVar17 + 0x10) + iVar3 * lVar23;
      if (bVar28) {
        iVar4 = iVar4 << 3;
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar11,lVar23,lVar23,9,9,iVar9,iVar3,iVar4,
                   iVar16);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                   uVar19,uVar8 & 7,uVar21 & 7);
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar17,*(undefined8 *)(param_2 + 0x5258),
                   *(undefined8 *)(param_2 + 0x5258),9,9,iVar9,iVar3,iVar4,iVar16);
        lVar17 = *(long *)(param_2 + 0x6fe0);
      }
      else {
        (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar11,lVar23,uVar19,uVar8 & 7,uVar21 & 7);
      }
      lVar23 = lVar25 * 0x10 + lVar10;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_9,lVar17,*(undefined8 *)(param_2 + 0x5258),uVar19,uVar8 & 7,uVar21 & 7);
      iVar4 = *(int *)(param_1 + 0x7bf0);
      uVar26 = (uint)*(short *)(param_2 + 0x7122 + uVar7 * 4);
      uVar13 = (uint)*(short *)(param_2 + 0x7120 + uVar7 * 4);
      iVar3 = iVar6 * 8 + uVar13;
      uVar8 = iVar5 * 8 + uVar26;
      iVar5 = (int)uVar8 >> 2;
      iVar9 = iVar4 * 0x10;
      uVar7 = (ulong)((uVar13 & 3) + (uVar26 & 3) * 4);
      lVar17 = *(long *)(param_2 + 0x5250);
      iVar6 = iVar3 >> 2;
      iVar16 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
      lVar25 = iVar5 * lVar17 + *(long *)(param_2 + 0x6340 + lVar24 * 0x38) + (long)iVar6;
      bVar27 = (uVar26 & 7) == 0;
      if ((((iVar6 < (int)((uint)((uVar13 & 7) != 0) * 3)) || (iVar5 < (int)((uint)!bVar27 * 3))) ||
          ((int)(iVar9 + -3 + (uint)((uVar13 & 7) == 0) * 3) < iVar6 + 0x10)) ||
         (bVar28 = false, (int)((uint)bVar27 * 3 + -3 + iVar16) < iVar5 + 0x10)) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar25 + lVar17 * -2 + -2,lVar17,lVar17,0x15,
                   0x15,iVar6 + -2,iVar5 + -2,iVar9,iVar16);
        bVar28 = true;
        lVar25 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
      }
      (**(code **)(param_12 + uVar7 * 8))(lVar23,lVar25);
      iVar16 = iVar16 >> 1;
      if (param_4 == 0) {
        (**(code **)(param_12 + uVar7 * 8))
                  (lVar23 + param_6,lVar25 + param_6,*(undefined8 *)(param_2 + 0x5250));
        iVar6 = *(int *)(param_2 + 0x5288);
      }
      else {
        iVar6 = *(int *)(param_2 + 0x5288);
      }
      lVar25 = param_2 + 0x6340 + lVar24 * 0x38;
      if (iVar6 == 0) {
        iVar6 = (int)uVar8 >> 3;
      }
      else {
        uVar8 = uVar8 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar25 + 0x24)) * 2;
        iVar6 = (int)uVar8 >> 3;
        bVar28 = (bool)(bVar28 | (iVar16 <= iVar6 + 8 || iVar6 < 0));
      }
      lVar11 = *(long *)(param_2 + 0x5258);
      iVar3 = iVar3 >> 3;
      lVar17 = lVar10 + 8;
      lVar12 = *(long *)(lVar25 + 8) + (long)iVar3 + iVar6 * lVar11;
      lVar25 = (long)iVar3 + *(long *)(lVar25 + 0x10) + iVar6 * lVar11;
      if (bVar28) {
        iVar4 = iVar4 << 3;
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar12,lVar11,lVar11,9,9,iVar3,iVar6,iVar4,
                   iVar16);
        (*UNRECOVERED_JUMPTABLE_00)
                  (lVar10,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),uVar19
                   ,uVar13 & 7,uVar8 & 7);
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar25,*(undefined8 *)(param_2 + 0x5258),
                   *(undefined8 *)(param_2 + 0x5258),9,9,iVar3,iVar6,iVar4,iVar16);
        lVar25 = *(long *)(param_2 + 0x6fe0);
      }
      else {
        (*UNRECOVERED_JUMPTABLE_00)(lVar10,lVar12,lVar11,uVar19,uVar13 & 7,uVar8 & 7);
      }
      (*UNRECOVERED_JUMPTABLE_00)
                (lVar17,lVar25,*(undefined8 *)(param_2 + 0x5258),uVar19,uVar13 & 7,uVar8 & 7);
      if (*(int *)(param_2 + 0x98) == 2) {
        iVar6 = *(int *)(lVar14 * 0x180 + param_2 + lVar24 * 8 + 0x9b8 +
                        (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
        iVar5 = 0x40 - iVar6;
        (*pcVar1)(lVar18,lVar23,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar6,iVar5,0);
        (*UNRECOVERED_JUMPTABLE)
                  (param_8,lVar10,*(undefined8 *)(param_2 + 0x5258),uVar19,5,iVar6,iVar5,0);
        (*UNRECOVERED_JUMPTABLE)
                  (param_9,lVar17,*(undefined8 *)(param_2 + 0x5258),uVar19,5,iVar6,iVar5,0);
        return;
      }
      (*pcVar1)(lVar18,lVar23,*(undefined8 *)(param_2 + 0x5250),param_5,
                *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar14 * 0x10),
                *(undefined4 *)(param_2 + 0xc0 + lVar24 * 0x10),
                *(int *)(param_2 + 0xc4 + lVar24 * 0x10) + *(int *)(param_2 + 0xbc + lVar14 * 0x10))
      ;
      lVar24 = lVar24 * 0x20;
      lVar14 = lVar14 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar10,*(undefined8 *)(param_2 + 0x5258),uVar19,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar14),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar24),
                 *(int *)(param_2 + 0x3cc + lVar24) + *(int *)(param_2 + 0x3bc + lVar14));
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar17,*(undefined8 *)(param_2 + 0x5258),uVar19,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3c0 + lVar14),
                 *(undefined4 *)(param_2 + 0x3d0 + lVar24),
                 *(int *)(param_2 + 0x3d4 + lVar24) + *(int *)(param_2 + 0x3c4 + lVar14));
      return;
    }
  }
  lVar25 = *(long *)(param_2 + 0x5250);
  lVar17 = (ulong)param_11 * *(long *)(param_2 + 0x5258) + uVar7;
  lVar18 = param_7 + (ulong)(param_11 * 2) * lVar25 + uVar7 * 2;
  param_8 = param_8 + lVar17;
  param_9 = param_9 + lVar17;
  iVar6 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  iVar5 = param_11 + ((int)uVar8 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
  if (param_18 == 0) goto joined_r0x001f30b6;
  uVar7 = (ulong)(byte)scan8[param_3];
  uVar13 = (uint)*(short *)(param_2 + 0x7082 + uVar7 * 4);
  lVar23 = (long)*(char *)(param_2 + 0x71c0 + uVar7) * 0x38;
  uVar8 = (uint)*(short *)(param_2 + 0x7080 + uVar7 * 4);
  uVar19 = uVar13 + iVar5 * 8;
  iVar16 = uVar8 + iVar6 * 8;
  iVar20 = (int)uVar19 >> 2;
  iVar3 = iVar16 >> 2;
  iVar4 = *(int *)(param_1 + 0x7bf0);
  lVar17 = iVar20 * lVar25 + *(long *)(param_2 + 0x58c0 + lVar23) + (long)iVar3;
  iVar22 = iVar4 * 0x10;
  iVar9 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
  bVar27 = (uVar13 & 7) == 0;
  if (((iVar3 < (int)((uint)((uVar8 & 7) != 0) * 3)) || (iVar20 < (int)((uint)!bVar27 * 3))) ||
     (((int)(iVar22 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar3 + 0x10 ||
      (bVar28 = false, (int)((uint)bVar27 * 3 + -3 + iVar9) < iVar20 + 0x10)))) {
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar17 + lVar25 * -2 + -2,lVar25,lVar25,0x15,0x15,
               iVar3 + -2,iVar20 + -2,iVar22,iVar9);
    bVar28 = true;
    lVar17 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
  }
  uVar7 = (ulong)((uVar8 & 3) + (uVar13 & 3) * 4);
  (**(code **)(param_12 + uVar7 * 8))(lVar18,lVar17);
  iVar9 = iVar9 >> 1;
  if (param_4 == 0) {
    (**(code **)(param_12 + uVar7 * 8))
              (lVar18 + param_6,lVar17 + param_6,*(undefined8 *)(param_2 + 0x5250));
    lVar23 = param_2 + 0x58c0 + lVar23;
    if (*(int *)(param_2 + 0x5288) != 0) goto code_r0x001f2b26;
code_r0x001f30f5:
    iVar3 = (int)uVar19 >> 3;
  }
  else {
    lVar23 = param_2 + 0x58c0 + lVar23;
    if (*(int *)(param_2 + 0x5288) == 0) goto code_r0x001f30f5;
code_r0x001f2b26:
    uVar19 = uVar19 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar23 + 0x24)) * 2;
    iVar3 = (int)uVar19 >> 3;
    bVar28 = (bool)(bVar28 | (iVar9 <= iVar3 + 8 || iVar3 < 0));
  }
  lVar25 = *(long *)(param_2 + 0x5258);
  iVar16 = iVar16 >> 3;
  lVar10 = *(long *)(lVar23 + 8) + (long)iVar16 + iVar3 * lVar25;
  lVar17 = (long)iVar16 + *(long *)(lVar23 + 0x10) + iVar3 * lVar25;
  if (bVar28) {
    iVar4 = iVar4 << 3;
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar10,lVar25,lVar25,9,9,iVar16,iVar3,iVar4,iVar9);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
               param_5 >> 1,uVar8 & 7,uVar19 & 7);
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar17,*(undefined8 *)(param_2 + 0x5258),
               *(undefined8 *)(param_2 + 0x5258),9,9,iVar16,iVar3,iVar4,iVar9);
    lVar17 = *(long *)(param_2 + 0x6fe0);
  }
  else {
    (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar10,lVar25,param_5 >> 1,uVar8 & 7,uVar19 & 7);
  }
  (*UNRECOVERED_JUMPTABLE_00)
            (param_9,lVar17,*(undefined8 *)(param_2 + 0x5258),param_5 >> 1,uVar8 & 7,uVar19 & 7);
  param_12 = param_14;
  UNRECOVERED_JUMPTABLE_00 = param_15;
joined_r0x001f30b6:
  if (param_19 == 0) {
    return;
  }
  uVar7 = (ulong)(byte)scan8[param_3];
  uVar13 = (uint)*(short *)(param_2 + 0x7122 + uVar7 * 4);
  lVar23 = (long)*(char *)(param_2 + 0x71e8 + uVar7) * 0x38;
  uVar8 = (uint)*(short *)(param_2 + 0x7120 + uVar7 * 4);
  uVar26 = uVar13 + iVar5 * 8;
  iVar9 = (int)uVar26 >> 2;
  iVar4 = uVar8 + iVar6 * 8;
  lVar17 = *(long *)(param_2 + 0x5250);
  iVar5 = iVar4 >> 2;
  iVar6 = *(int *)(param_1 + 0x7bf0);
  lVar25 = iVar9 * lVar17 + *(long *)(param_2 + 0x6340 + lVar23) + (long)iVar5;
  iVar16 = iVar6 * 0x10;
  uVar19 = uVar8 & 7;
  iVar3 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
  bVar27 = (uVar13 & 7) == 0;
  if (((iVar5 < (int)((uint)(uVar19 != 0) * 3)) || (iVar9 < (int)((uint)!bVar27 * 3))) ||
     (((int)(iVar16 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar5 + 0x10 ||
      (bVar28 = false, (int)((uint)bVar27 * 3 + -3 + iVar3) < iVar9 + 0x10)))) {
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar25 + lVar17 * -2 + -2,lVar17,lVar17,0x15,0x15,
               iVar5 + -2,iVar9 + -2,iVar16,iVar3);
    bVar28 = true;
    lVar25 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
  }
  uVar7 = (ulong)((uVar8 & 3) + (uVar13 & 3) * 4);
  (**(code **)(param_12 + uVar7 * 8))(lVar18,lVar25);
  iVar3 = iVar3 >> 1;
  if (param_4 == 0) {
    (**(code **)(param_12 + uVar7 * 8))
              (lVar18 + param_6,lVar25 + param_6,*(undefined8 *)(param_2 + 0x5250));
    iVar5 = *(int *)(param_2 + 0x5288);
  }
  else {
    iVar5 = *(int *)(param_2 + 0x5288);
  }
  lVar23 = param_2 + 0x6340 + lVar23;
  if (iVar5 == 0) {
    iVar5 = (int)uVar26 >> 3;
  }
  else {
    uVar26 = uVar26 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar23 + 0x24)) * 2;
    iVar5 = (int)uVar26 >> 3;
    bVar28 = (bool)(bVar28 | (iVar3 <= iVar5 + 8 || iVar5 < 0));
  }
  lVar18 = *(long *)(param_2 + 0x5258);
  iVar4 = iVar4 >> 3;
  lVar17 = *(long *)(lVar23 + 8) + (long)iVar4 + iVar5 * lVar18;
  lVar25 = (long)iVar4 + *(long *)(lVar23 + 0x10) + iVar5 * lVar18;
  if (bVar28) {
    iVar6 = iVar6 << 3;
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar17,lVar18,lVar18,9,9,iVar4,iVar5,iVar6,iVar3);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
               param_5 >> 1,uVar19,uVar26 & 7);
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar25,*(undefined8 *)(param_2 + 0x5258),
               *(undefined8 *)(param_2 + 0x5258),9,9,iVar4,iVar5,iVar6,iVar3);
    lVar25 = *(long *)(param_2 + 0x6fe0);
  }
  else {
    (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar17,lVar18,param_5 >> 1,uVar19,uVar26 & 7);
  }
                    /* WARNING: Could not recover jumptable at 0x001f35ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)
            (param_9,lVar25,*(undefined8 *)(param_2 + 0x5258),param_5 >> 1,uVar19,uVar26 & 7);
  return;
}

