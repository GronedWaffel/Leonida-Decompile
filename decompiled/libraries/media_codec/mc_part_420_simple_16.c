/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

void mc_part_420_simple_16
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
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  bool bVar27;
  
  uVar7 = (ulong)param_10;
  if (((param_19 == 0) || (param_18 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar8 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) == 1) goto code_r0x001efefa;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar8 & 1) * 4) != 0x20) {
code_r0x001efefa:
      lVar24 = *(long *)(param_2 + 0x5250);
      lVar20 = *(long *)(param_2 + 0x5258);
      lVar23 = param_7 + (ulong)(param_11 * 2) * lVar24 + uVar7 * 4;
      lVar25 = (ulong)param_11 * lVar20 + uVar7 * 2;
      param_8 = param_8 + lVar25;
      param_9 = param_9 + lVar25;
      iVar6 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      uVar13 = *(uint *)(param_2 + 0x5288);
      uVar16 = param_5 >> 1;
      iVar5 = param_11 + ((int)uVar8 >> (uVar13 & 0x1f)) * 8;
      if (param_18 == 0 || param_19 == 0) {
        uVar8 = (uint)(param_19 != 0);
        uVar21 = (ulong)uVar8;
        uVar7 = (ulong)(byte)scan8[param_3];
        lVar25 = (ulong)(uVar8 * 0xa0) + param_2;
        lVar20 = uVar21 * 0xa80 + param_2;
        lVar10 = (long)*(char *)(uVar7 + 0x71c0 + param_2 + uVar21 * 0x28);
        uVar8 = (uint)*(short *)(lVar25 + 0x7080 + uVar7 * 4);
        uVar26 = (uint)*(short *)(lVar25 + 0x7082 + uVar7 * 4);
        iVar3 = uVar8 + iVar6 * 8;
        uVar18 = uVar26 + iVar5 * 8;
        iVar9 = (int)uVar18 >> 2;
        iVar4 = iVar3 >> 2;
        iVar6 = *(int *)(param_1 + 0x7bf0);
        lVar25 = iVar9 * lVar24 + *(long *)(lVar10 * 0x38 + 0x58c0 + lVar20) + (long)(iVar4 * 2);
        iVar15 = iVar6 * 0x10;
        iVar5 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar13 & 0x1f);
        bVar27 = (uVar26 & 7) == 0;
        pcVar1 = (code *)*param_16;
        UNRECOVERED_JUMPTABLE = (code *)param_16[1];
        if (((iVar4 < (int)((uint)((uVar8 & 7) != 0) * 3)) || (iVar9 < (int)((uint)!bVar27 * 3))) ||
           (((int)(iVar15 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar4 + 0x10 ||
            (bVar2 = false, (int)((uint)bVar27 * 3 + -3 + iVar5) < iVar9 + 0x10)))) {
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar25 + lVar24 * -2 + -4,lVar24,lVar24,0x15,
                     0x15,iVar4 + -2,iVar9 + -2,iVar15,iVar5);
          bVar2 = true;
          lVar25 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
        }
        uVar7 = (ulong)((uVar8 & 3) + (uVar26 & 3) * 4);
        (**(code **)(param_12 + uVar7 * 8))(lVar23,lVar25);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar7 * 8))
                    (lVar23 + param_6,lVar25 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar20 = lVar10 * 0x38 + 0x58c0 + lVar20;
        iVar5 = iVar5 >> 1;
        if (*(int *)(param_2 + 0x5288) == 0) {
          iVar4 = (int)uVar18 >> 3;
        }
        else {
          uVar18 = uVar18 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar20 + 0x24)) * 2;
          iVar4 = (int)uVar18 >> 3;
          bVar2 = (bool)(bVar2 | (iVar5 <= iVar4 + 8 || iVar4 < 0));
        }
        lVar25 = *(long *)(param_2 + 0x5258);
        iVar3 = iVar3 >> 3;
        lVar14 = *(long *)(lVar20 + 8) + (long)(iVar3 * 2) + iVar4 * lVar25;
        lVar24 = (long)(iVar3 * 2) + *(long *)(lVar20 + 0x10) + iVar4 * lVar25;
        if (bVar2) {
          iVar6 = iVar6 << 3;
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar14,lVar25,lVar25,9,9,iVar3,iVar4,iVar6,
                     iVar5);
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                     uVar16,uVar8 & 7,uVar18 & 7);
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar24,*(undefined8 *)(param_2 + 0x5258),
                     *(undefined8 *)(param_2 + 0x5258),9,9,iVar3,iVar4,iVar6,iVar5);
          lVar24 = *(long *)(param_2 + 0x6fe0);
        }
        else {
          (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar14,lVar25,uVar16,uVar8 & 7);
        }
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_9,lVar24,*(undefined8 *)(param_2 + 0x5258),uVar16,uVar8 & 7,uVar18 & 7);
        lVar25 = lVar10 * 0x10 + param_2;
        (*pcVar1)(lVar23,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
                  *(undefined4 *)(lVar25 + 0xb8 + uVar21 * 8),
                  *(undefined4 *)(lVar25 + 0xbc + uVar21 * 8));
        if (*(int *)(param_2 + 0x9c) == 0) {
          return;
        }
        lVar23 = (ulong)(param_19 != 0) * 0x10;
        lVar25 = lVar10 * 0x20 + param_2;
        (*UNRECOVERED_JUMPTABLE)
                  (param_8,*(undefined8 *)(param_2 + 0x5258),uVar16,*(undefined4 *)(param_2 + 0xa4),
                   *(undefined4 *)(lVar23 + 0x3b8 + lVar25),*(undefined4 *)(lVar23 + 0x3bc + lVar25)
                  );
                    /* WARNING: Could not recover jumptable at 0x001f0f09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (param_9,*(undefined8 *)(param_2 + 0x5258),uVar16,*(undefined4 *)(param_2 + 0xa4),
                   *(undefined4 *)(lVar23 + 0x3c0 + lVar25),*(undefined4 *)(lVar23 + 0x3c4 + lVar25)
                  );
        return;
      }
      uVar7 = (ulong)(byte)scan8[param_3];
      lVar14 = (long)*(char *)(param_2 + 0x71c0 + uVar7);
      uVar26 = (uint)*(short *)(param_2 + 0x7082 + uVar7 * 4);
      uVar8 = (uint)*(short *)(param_2 + 0x7080 + uVar7 * 4);
      iVar9 = uVar8 + iVar6 * 8;
      uVar18 = uVar26 + iVar5 * 8;
      iVar17 = (int)uVar18 >> 2;
      iVar3 = iVar9 >> 2;
      lVar25 = iVar17 * lVar24 + *(long *)(param_2 + 0x58c0 + lVar14 * 0x38) + (long)(iVar3 * 2);
      iVar4 = *(int *)(param_1 + 0x7bf0);
      iVar15 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar13 & 0x1f);
      iVar19 = iVar4 * 0x10;
      bVar27 = (uVar26 & 7) == 0;
      lVar10 = *(long *)(param_2 + 0x6fd8);
      pcVar1 = (code *)*param_17;
      UNRECOVERED_JUMPTABLE = (code *)param_17[1];
      lVar22 = (long)*(char *)(param_2 + 0x71e8 + uVar7);
      if (((iVar3 < (int)((uint)((uVar8 & 7) != 0) * 3)) || (iVar17 < (int)((uint)!bVar27 * 3))) ||
         (((int)(iVar19 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar3 + 0x10 ||
          (bVar2 = false, (int)((uint)bVar27 * 3 + -3 + iVar15) < iVar17 + 0x10)))) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar25 + lVar24 * -2 + -4,lVar24,lVar24,0x15,
                   0x15,iVar3 + -2,iVar17 + -2,iVar19,iVar15);
        bVar2 = true;
        lVar25 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
      }
      uVar21 = (ulong)((uVar8 & 3) + (uVar26 & 3) * 4);
      (**(code **)(param_12 + uVar21 * 8))(lVar23,lVar25);
      iVar15 = iVar15 >> 1;
      if (param_4 == 0) {
        (**(code **)(param_12 + uVar21 * 8))
                  (lVar23 + param_6,lVar25 + param_6,*(undefined8 *)(param_2 + 0x5250));
        iVar3 = *(int *)(param_2 + 0x5288);
      }
      else {
        iVar3 = *(int *)(param_2 + 0x5288);
      }
      lVar25 = param_2 + 0x58c0 + lVar14 * 0x38;
      if (iVar3 == 0) {
        iVar3 = (int)uVar18 >> 3;
      }
      else {
        uVar18 = uVar18 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar25 + 0x24)) * 2;
        iVar3 = (int)uVar18 >> 3;
        bVar2 = (bool)(bVar2 | (iVar15 <= iVar3 + 8 || iVar3 < 0));
      }
      iVar9 = iVar9 >> 3;
      lVar24 = *(long *)(param_2 + 0x5258);
      lVar11 = *(long *)(lVar25 + 8) + (long)(iVar9 * 2) + iVar3 * lVar24;
      lVar25 = (long)(iVar9 * 2) + *(long *)(lVar25 + 0x10) + iVar3 * lVar24;
      if (bVar2) {
        iVar4 = iVar4 << 3;
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar11,lVar24,lVar24,9,9,iVar9,iVar3,iVar4,
                   iVar15);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
                   uVar16,uVar8 & 7,uVar18 & 7);
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar25,*(undefined8 *)(param_2 + 0x5258),
                   *(undefined8 *)(param_2 + 0x5258),9,9,iVar9,iVar3,iVar4,iVar15);
        lVar25 = *(long *)(param_2 + 0x6fe0);
      }
      else {
        (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar11,lVar24,uVar16,uVar8 & 7,uVar18 & 7);
      }
      lVar24 = lVar20 * 0x10 + lVar10;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_9,lVar25,*(undefined8 *)(param_2 + 0x5258),uVar16,uVar8 & 7,uVar18 & 7);
      iVar4 = *(int *)(param_1 + 0x7bf0);
      uVar26 = (uint)*(short *)(param_2 + 0x7122 + uVar7 * 4);
      uVar13 = (uint)*(short *)(param_2 + 0x7120 + uVar7 * 4);
      uVar8 = iVar5 * 8 + uVar26;
      iVar5 = iVar6 * 8 + uVar13;
      iVar9 = iVar4 * 0x10;
      uVar7 = (ulong)((uVar13 & 3) + (uVar26 & 3) * 4);
      lVar20 = *(long *)(param_2 + 0x5250);
      iVar3 = (int)uVar8 >> 2;
      iVar6 = iVar5 >> 2;
      lVar25 = iVar3 * lVar20 + *(long *)(param_2 + 0x6340 + lVar22 * 0x38) + (long)(iVar6 * 2);
      iVar15 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
      bVar27 = (uVar26 & 7) == 0;
      if ((((iVar6 < (int)((uint)((uVar13 & 7) != 0) * 3)) || (iVar3 < (int)((uint)!bVar27 * 3))) ||
          ((int)(iVar9 + -3 + (uint)((uVar13 & 7) == 0) * 3) < iVar6 + 0x10)) ||
         (bVar2 = false, (int)((uint)bVar27 * 3 + -3 + iVar15) < iVar3 + 0x10)) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar25 + lVar20 * -2 + -4,lVar20,lVar20,0x15,
                   0x15,iVar6 + -2,iVar3 + -2,iVar9,iVar15);
        bVar2 = true;
        lVar25 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
      }
      (**(code **)(param_12 + uVar7 * 8))(lVar24,lVar25);
      iVar15 = iVar15 >> 1;
      if (param_4 == 0) {
        (**(code **)(param_12 + uVar7 * 8))
                  (lVar24 + param_6,lVar25 + param_6,*(undefined8 *)(param_2 + 0x5250));
        iVar6 = *(int *)(param_2 + 0x5288);
      }
      else {
        iVar6 = *(int *)(param_2 + 0x5288);
      }
      lVar25 = param_2 + 0x6340 + lVar22 * 0x38;
      if (iVar6 == 0) {
        iVar6 = (int)uVar8 >> 3;
      }
      else {
        uVar8 = uVar8 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar25 + 0x24)) * 2;
        iVar6 = (int)uVar8 >> 3;
        bVar2 = (bool)(bVar2 | (iVar15 <= iVar6 + 8 || iVar6 < 0));
      }
      iVar5 = iVar5 >> 3;
      lVar20 = lVar10 + 0x10;
      lVar11 = *(long *)(param_2 + 0x5258);
      lVar12 = *(long *)(lVar25 + 8) + (long)(iVar5 * 2) + iVar6 * lVar11;
      lVar25 = (long)(iVar5 * 2) + *(long *)(lVar25 + 0x10) + iVar6 * lVar11;
      if (bVar2) {
        iVar4 = iVar4 << 3;
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar12,lVar11,lVar11,9,9,iVar5,iVar6,iVar4,
                   iVar15);
        (*UNRECOVERED_JUMPTABLE_00)
                  (lVar10,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),uVar16
                   ,uVar13 & 7,uVar8 & 7);
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar25,*(undefined8 *)(param_2 + 0x5258),
                   *(undefined8 *)(param_2 + 0x5258),9,9,iVar5,iVar6,iVar4,iVar15);
        lVar25 = *(long *)(param_2 + 0x6fe0);
      }
      else {
        (*UNRECOVERED_JUMPTABLE_00)(lVar10,lVar12,lVar11,uVar16,uVar13 & 7,uVar8 & 7);
      }
      (*UNRECOVERED_JUMPTABLE_00)
                (lVar20,lVar25,*(undefined8 *)(param_2 + 0x5258),uVar16,uVar13 & 7,uVar8 & 7);
      if (*(int *)(param_2 + 0x98) == 2) {
        iVar6 = *(int *)(lVar14 * 0x180 + param_2 + lVar22 * 8 + 0x9b8 +
                        (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
        iVar5 = 0x40 - iVar6;
        (*pcVar1)(lVar23,lVar24,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar6,iVar5,0);
        (*UNRECOVERED_JUMPTABLE)
                  (param_8,lVar10,*(undefined8 *)(param_2 + 0x5258),uVar16,5,iVar6,iVar5,0);
        (*UNRECOVERED_JUMPTABLE)
                  (param_9,lVar20,*(undefined8 *)(param_2 + 0x5258),uVar16,5,iVar6,iVar5,0);
        return;
      }
      (*pcVar1)(lVar23,lVar24,*(undefined8 *)(param_2 + 0x5250),param_5,
                *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar14 * 0x10),
                *(undefined4 *)(param_2 + 0xc0 + lVar22 * 0x10),
                *(int *)(param_2 + 0xc4 + lVar22 * 0x10) + *(int *)(param_2 + 0xbc + lVar14 * 0x10))
      ;
      lVar22 = lVar22 * 0x20;
      lVar14 = lVar14 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar10,*(undefined8 *)(param_2 + 0x5258),uVar16,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar14),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar22),
                 *(int *)(param_2 + 0x3cc + lVar22) + *(int *)(param_2 + 0x3bc + lVar14));
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar20,*(undefined8 *)(param_2 + 0x5258),uVar16,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3c0 + lVar14),
                 *(undefined4 *)(param_2 + 0x3d0 + lVar22),
                 *(int *)(param_2 + 0x3d4 + lVar22) + *(int *)(param_2 + 0x3c4 + lVar14));
      return;
    }
  }
  lVar24 = *(long *)(param_2 + 0x5250);
  lVar23 = (ulong)param_11 * *(long *)(param_2 + 0x5258) + uVar7 * 2;
  lVar25 = param_7 + (ulong)(param_11 * 2) * lVar24 + uVar7 * 4;
  param_8 = param_8 + lVar23;
  param_9 = param_9 + lVar23;
  iVar6 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  iVar5 = param_11 + ((int)uVar8 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
  if (param_18 == 0) goto joined_r0x001f043c;
  uVar7 = (ulong)(byte)scan8[param_3];
  uVar13 = (uint)*(short *)(param_2 + 0x7082 + uVar7 * 4);
  lVar20 = (long)*(char *)(param_2 + 0x71c0 + uVar7) * 0x38;
  uVar8 = (uint)*(short *)(param_2 + 0x7080 + uVar7 * 4);
  uVar16 = uVar13 + iVar5 * 8;
  iVar15 = uVar8 + iVar6 * 8;
  iVar17 = (int)uVar16 >> 2;
  iVar3 = iVar15 >> 2;
  iVar4 = *(int *)(param_1 + 0x7bf0);
  lVar23 = iVar17 * lVar24 + *(long *)(param_2 + 0x58c0 + lVar20) + (long)(iVar3 * 2);
  iVar19 = iVar4 * 0x10;
  iVar9 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
  bVar27 = (uVar13 & 7) == 0;
  if (((iVar3 < (int)((uint)((uVar8 & 7) != 0) * 3)) || (iVar17 < (int)((uint)!bVar27 * 3))) ||
     (((int)(iVar19 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar3 + 0x10 ||
      (bVar2 = false, (int)((uint)bVar27 * 3 + -3 + iVar9) < iVar17 + 0x10)))) {
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar23 + lVar24 * -2 + -4,lVar24,lVar24,0x15,0x15,
               iVar3 + -2,iVar17 + -2,iVar19,iVar9);
    bVar2 = true;
    lVar23 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
  }
  uVar7 = (ulong)((uVar8 & 3) + (uVar13 & 3) * 4);
  (**(code **)(param_12 + uVar7 * 8))(lVar25,lVar23);
  iVar9 = iVar9 >> 1;
  if (param_4 == 0) {
    (**(code **)(param_12 + uVar7 * 8))
              (lVar25 + param_6,lVar23 + param_6,*(undefined8 *)(param_2 + 0x5250));
    lVar20 = param_2 + 0x58c0 + lVar20;
    if (*(int *)(param_2 + 0x5288) != 0) goto code_r0x001efeab;
code_r0x001f047b:
    iVar3 = (int)uVar16 >> 3;
  }
  else {
    lVar20 = param_2 + 0x58c0 + lVar20;
    if (*(int *)(param_2 + 0x5288) == 0) goto code_r0x001f047b;
code_r0x001efeab:
    uVar16 = uVar16 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar20 + 0x24)) * 2;
    iVar3 = (int)uVar16 >> 3;
    bVar2 = (bool)(bVar2 | (iVar9 <= iVar3 + 8 || iVar3 < 0));
  }
  lVar23 = *(long *)(param_2 + 0x5258);
  iVar15 = iVar15 >> 3;
  lVar10 = *(long *)(lVar20 + 8) + (long)(iVar15 * 2) + iVar3 * lVar23;
  lVar24 = (long)(iVar15 * 2) + *(long *)(lVar20 + 0x10) + iVar3 * lVar23;
  if (bVar2) {
    iVar4 = iVar4 << 3;
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar10,lVar23,lVar23,9,9,iVar15,iVar3,iVar4,iVar9);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
               param_5 >> 1,uVar8 & 7,uVar16 & 7);
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar24,*(undefined8 *)(param_2 + 0x5258),
               *(undefined8 *)(param_2 + 0x5258),9,9,iVar15,iVar3,iVar4,iVar9);
    lVar24 = *(long *)(param_2 + 0x6fe0);
  }
  else {
    (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar10,lVar23,param_5 >> 1,uVar8 & 7,uVar16 & 7);
  }
  (*UNRECOVERED_JUMPTABLE_00)
            (param_9,lVar24,*(undefined8 *)(param_2 + 0x5258),param_5 >> 1,uVar8 & 7,uVar16 & 7);
  param_12 = param_14;
  UNRECOVERED_JUMPTABLE_00 = param_15;
joined_r0x001f043c:
  if (param_19 == 0) {
    return;
  }
  uVar7 = (ulong)(byte)scan8[param_3];
  uVar13 = (uint)*(short *)(param_2 + 0x7122 + uVar7 * 4);
  lVar20 = (long)*(char *)(param_2 + 0x71e8 + uVar7) * 0x38;
  uVar8 = (uint)*(short *)(param_2 + 0x7120 + uVar7 * 4);
  uVar16 = uVar13 + iVar5 * 8;
  iVar9 = (int)uVar16 >> 2;
  iVar3 = uVar8 + iVar6 * 8;
  lVar24 = *(long *)(param_2 + 0x5250);
  iVar5 = iVar3 >> 2;
  iVar6 = *(int *)(param_1 + 0x7bf0);
  lVar23 = iVar9 * lVar24 + *(long *)(param_2 + 0x6340 + lVar20) + (long)(iVar5 * 2);
  iVar15 = iVar6 * 0x10;
  uVar26 = uVar8 & 7;
  iVar4 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
  bVar27 = (uVar13 & 7) == 0;
  if (((iVar5 < (int)((uint)(uVar26 != 0) * 3)) || (iVar9 < (int)((uint)!bVar27 * 3))) ||
     (((int)(iVar15 + -3 + (uint)((uVar8 & 7) == 0) * 3) < iVar5 + 0x10 ||
      (bVar2 = false, (int)((uint)bVar27 * 3 + -3 + iVar4) < iVar9 + 0x10)))) {
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar23 + lVar24 * -2 + -4,lVar24,lVar24,0x15,0x15,
               iVar5 + -2,iVar9 + -2,iVar15,iVar4);
    bVar2 = true;
    lVar23 = *(long *)(param_2 + 0x6fe0) + 4 + *(long *)(param_2 + 0x5250) * 2;
  }
  uVar7 = (ulong)((uVar8 & 3) + (uVar13 & 3) * 4);
  (**(code **)(param_12 + uVar7 * 8))(lVar25,lVar23);
  iVar4 = iVar4 >> 1;
  if (param_4 == 0) {
    (**(code **)(param_12 + uVar7 * 8))
              (lVar25 + param_6,lVar23 + param_6,*(undefined8 *)(param_2 + 0x5250));
    iVar5 = *(int *)(param_2 + 0x5288);
  }
  else {
    iVar5 = *(int *)(param_2 + 0x5288);
  }
  lVar20 = param_2 + 0x6340 + lVar20;
  if (iVar5 == 0) {
    iVar5 = (int)uVar16 >> 3;
  }
  else {
    uVar16 = uVar16 + 2 + ((*(uint *)(param_2 + 0x5264) & 1) - *(int *)(lVar20 + 0x24)) * 2;
    iVar5 = (int)uVar16 >> 3;
    bVar2 = (bool)(bVar2 | (iVar4 <= iVar5 + 8 || iVar5 < 0));
  }
  iVar3 = iVar3 >> 3;
  lVar23 = *(long *)(param_2 + 0x5258);
  lVar24 = *(long *)(lVar20 + 8) + (long)(iVar3 * 2) + iVar5 * lVar23;
  lVar25 = (long)(iVar3 * 2) + *(long *)(lVar20 + 0x10) + iVar5 * lVar23;
  if (bVar2) {
    iVar6 = iVar6 << 3;
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar24,lVar23,lVar23,9,9,iVar3,iVar5,iVar6,iVar4);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined8 *)(param_2 + 0x6fe0),*(undefined8 *)(param_2 + 0x5258),
               param_5 >> 1,uVar26,uVar16 & 7);
    (**(code **)(param_1 + 0x10))
              (*(undefined8 *)(param_2 + 0x6fe0),lVar25,*(undefined8 *)(param_2 + 0x5258),
               *(undefined8 *)(param_2 + 0x5258),9,9,iVar3,iVar5,iVar6,iVar4);
    lVar25 = *(long *)(param_2 + 0x6fe0);
  }
  else {
    (*UNRECOVERED_JUMPTABLE_00)(param_8,lVar24,lVar23,param_5 >> 1,uVar26,uVar16 & 7);
  }
                    /* WARNING: Could not recover jumptable at 0x001f0960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)
            (param_9,lVar25,*(undefined8 *)(param_2 + 0x5258),param_5 >> 1,uVar26,uVar16 & 7);
  return;
}

