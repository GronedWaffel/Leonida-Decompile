/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mc_part_444_simple_8
               (long param_1,long param_2,int param_3,int param_4,undefined4 param_5,int param_6,
               long param_7,long param_8,long param_9,uint param_10,int param_11,long param_12,
               long param_13,undefined8 *param_14,undefined8 *param_15,int param_16,int param_17)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  bool bVar21;
  
  if (((param_17 == 0) || (param_16 == 0)) || (*(int *)(param_2 + 0x98) != 2)) {
    uVar4 = *(uint *)(param_2 + 0x5264);
    if (*(int *)(param_2 + 0x98) != 1) goto code_r0x001ea370;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x5264);
    if (*(int *)((long)*(char *)(param_2 + 0x71c0 + (ulong)(byte)scan8[param_3]) * 0x180 + param_2 +
                 (long)*(char *)(param_2 + 0x71e8 + (ulong)(byte)scan8[param_3]) * 8 + 0x9b8 +
                (ulong)(uVar4 & 1) * 4) == 0x20) {
code_r0x001ea370:
      lVar20 = *(long *)(param_2 + 0x5250);
      lVar19 = (ulong)(uint)(param_11 * 2) * lVar20 + (ulong)param_10 * 2;
      param_9 = param_9 + lVar19;
      param_7 = param_7 + lVar19;
      param_8 = param_8 + lVar19;
      iVar12 = param_10 + *(int *)(param_2 + 0x5260) * 8;
      param_11 = param_11 + ((int)uVar4 >> (*(uint *)(param_2 + 0x5288) & 0x1f)) * 8;
      lVar19 = param_12;
      if (param_16 != 0) {
        uVar9 = (ulong)(byte)scan8[param_3];
        lVar16 = (long)*(char *)(param_2 + 0x71c0 + uVar9) * 0x38;
        uVar1 = *(ushort *)(param_2 + 0x7080 + uVar9 * 4);
        uVar4 = (uint)(short)uVar1;
        uVar11 = (uint)*(short *)(param_2 + 0x7082 + uVar9 * 4);
        iVar10 = (int)(uVar11 + param_11 * 8) >> 2;
        iVar17 = (int)(uVar4 + iVar12 * 8) >> 2;
        lVar18 = iVar10 * lVar20 + (long)iVar17;
        lVar19 = *(long *)(param_2 + 0x58c0 + lVar16) + lVar18;
        iVar13 = *(int *)(param_1 + 0x7bf0) * 0x10;
        iVar6 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(uint *)(param_2 + 0x5288) & 0x1f);
        bVar21 = (uVar11 & 7) == 0;
        if (((iVar17 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar10 < (int)((uint)!bVar21 * 3)))
           || (((int)(iVar13 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar17 + 0x10 ||
               (bVar3 = true, (int)((uint)bVar21 * 3 + -3 + iVar6) < iVar10 + 0x10)))) {
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar20 * -2 + -2,lVar20,lVar20,0x15,
                     0x15,iVar17 + -2,iVar10 + -2,iVar13,iVar6);
          bVar3 = false;
          lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
        }
        lVar16 = param_2 + 0x58c0 + lVar16;
        uVar9 = (ulong)((uVar4 & 3) + (uVar11 & 3) * 4);
        (**(code **)(param_12 + uVar9 * 8))(param_7,lVar19);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar9 * 8))
                    (param_7 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar20 = *(long *)(param_2 + 0x5250);
        lVar19 = *(long *)(lVar16 + 8) + lVar18;
        if (!bVar3) {
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar20 * -2 + -2,lVar20,lVar20,0x15,
                     0x15,iVar17 + -2,iVar10 + -2,iVar13,iVar6);
          lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
        }
        (**(code **)(param_12 + uVar9 * 8))(param_8,lVar19);
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar9 * 8))
                    (param_8 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
        lVar19 = *(long *)(param_2 + 0x5250);
        lVar18 = lVar18 + *(long *)(lVar16 + 0x10);
        if (!bVar3) {
          (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_2 + 0x6fe0),lVar18 + lVar19 * -2 + -2,lVar19,lVar19,0x15,
                     0x15,iVar17 + -2,iVar10 + -2,iVar13,iVar6);
          lVar18 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
        }
        (**(code **)(param_12 + uVar9 * 8))(param_9,lVar18);
        lVar19 = param_13;
        if (param_4 == 0) {
          (**(code **)(param_12 + uVar9 * 8))
                    (param_9 + param_6,lVar18 + param_6,*(undefined8 *)(param_2 + 0x5250));
        }
      }
      if (param_17 == 0) {
        return;
      }
      uVar9 = (ulong)(byte)scan8[param_3];
      lVar16 = (long)*(char *)(param_2 + 0x71e8 + uVar9) * 0x38;
      uVar1 = *(ushort *)(param_2 + 0x7120 + uVar9 * 4);
      uVar4 = (uint)(short)uVar1;
      uVar11 = (uint)*(short *)(param_2 + 0x7122 + uVar9 * 4);
      iVar10 = (int)(uVar11 + param_11 * 8) >> 2;
      iVar13 = (int)(uVar4 + iVar12 * 8) >> 2;
      lVar14 = *(long *)(param_2 + 0x5250);
      lVar18 = iVar10 * lVar14 + (long)iVar13;
      iVar6 = *(int *)(param_1 + 0x7bf0) * 0x10;
      lVar20 = *(long *)(param_2 + 0x6340 + lVar16) + lVar18;
      iVar12 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
      bVar21 = (uVar11 & 7) == 0;
      if (((iVar13 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar10 < (int)((uint)!bVar21 * 3))) ||
         (((int)(iVar6 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar13 + 0x10 ||
          (bVar3 = true, (int)((uint)bVar21 * 3 + -3 + iVar12) < iVar10 + 0x10)))) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar20 + lVar14 * -2 + -2,lVar14,lVar14,0x15,
                   0x15,iVar13 + -2,iVar10 + -2,iVar6,iVar12);
        bVar3 = false;
        lVar20 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
      }
      lVar16 = param_2 + 0x6340 + lVar16;
      uVar9 = (ulong)((uVar4 & 3) + (uVar11 & 3) * 4);
      (**(code **)(lVar19 + uVar9 * 8))(param_7,lVar20);
      if (param_4 == 0) {
        (**(code **)(lVar19 + uVar9 * 8))
                  (param_7 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
      }
      lVar14 = *(long *)(param_2 + 0x5250);
      lVar20 = *(long *)(lVar16 + 8) + lVar18;
      if (!bVar3) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar20 + lVar14 * -2 + -2,lVar14,lVar14,0x15,
                   0x15,iVar13 + -2,iVar10 + -2,iVar6,iVar12);
        lVar20 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
      }
      (**(code **)(lVar19 + uVar9 * 8))(param_8,lVar20);
      if (param_4 == 0) {
        (**(code **)(lVar19 + uVar9 * 8))
                  (param_8 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
      }
      lVar20 = *(long *)(param_2 + 0x5250);
      lVar18 = lVar18 + *(long *)(lVar16 + 0x10);
      if (!bVar3) {
        (**(code **)(param_1 + 0x10))
                  (*(undefined8 *)(param_2 + 0x6fe0),lVar18 + lVar20 * -2 + -2,lVar20,lVar20,0x15,
                   0x15,iVar13 + -2,iVar10 + -2,iVar6,iVar12);
        lVar18 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
      }
      (**(code **)(lVar19 + uVar9 * 8))(param_9,lVar18);
      if (param_4 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x001eb40b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar19 + uVar9 * 8))
                (param_9 + param_6,lVar18 + param_6,*(undefined8 *)(param_2 + 0x5250));
      return;
    }
  }
  lVar20 = *(long *)(param_2 + 0x5250);
  lVar19 = (ulong)(uint)(param_11 * 2) * lVar20 + (ulong)param_10 * 2;
  param_7 = param_7 + lVar19;
  param_8 = param_8 + lVar19;
  param_9 = param_9 + lVar19;
  iVar12 = param_10 + *(int *)(param_2 + 0x5260) * 8;
  uVar11 = *(uint *)(param_2 + 0x5288);
  param_11 = param_11 + ((int)uVar4 >> (uVar11 & 0x1f)) * 8;
  if (param_16 == 0 || param_17 == 0) {
    UNRECOVERED_JUMPTABLE = (code *)*param_14;
    uVar4 = (uint)(param_17 != 0);
    uVar8 = (ulong)uVar4;
    uVar9 = (ulong)(byte)scan8[param_3];
    lVar19 = (ulong)(uVar4 * 0xa0) + param_2;
    lVar16 = uVar8 * 0xa80 + param_2;
    lVar14 = (long)*(char *)(uVar9 + 0x71c0 + param_2 + uVar8 * 0x28);
    uVar1 = *(ushort *)(lVar19 + 0x7080 + uVar9 * 4);
    uVar4 = (uint)(short)uVar1;
    uVar15 = (uint)*(short *)(lVar19 + 0x7082 + uVar9 * 4);
    iVar13 = (int)(uVar15 + param_11 * 8) >> 2;
    iVar12 = (int)(uVar4 + iVar12 * 8) >> 2;
    lVar18 = iVar13 * lVar20 + (long)iVar12;
    lVar19 = *(long *)(lVar14 * 0x38 + 0x58c0 + lVar16) + lVar18;
    iVar10 = *(int *)(param_1 + 0x7bf0) * 0x10;
    iVar6 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar11 & 0x1f);
    bVar21 = (uVar15 & 7) == 0;
    if ((((iVar12 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar13 < (int)((uint)!bVar21 * 3))) ||
        ((int)(iVar10 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar12 + 0x10)) ||
       (bVar3 = true, (int)((uint)bVar21 * 3 + -3 + iVar6) < iVar13 + 0x10)) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar20 * -2 + -2,lVar20,lVar20,0x15,0x15
                 ,iVar12 + -2,iVar13 + -2,iVar10,iVar6);
      bVar3 = false;
      lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    lVar16 = lVar14 * 0x38 + 0x58c0 + lVar16;
    uVar9 = (ulong)((uVar4 & 3) + (uVar15 & 3) * 4);
    (**(code **)(param_12 + uVar9 * 8))(param_7,lVar19);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar9 * 8))
                (param_7 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar20 = *(long *)(param_2 + 0x5250);
    lVar19 = *(long *)(lVar16 + 8) + lVar18;
    if (!bVar3) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar20 * -2 + -2,lVar20,lVar20,0x15,0x15
                 ,iVar12 + -2,iVar13 + -2,iVar10,iVar6);
      lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar9 * 8))(param_8,lVar19);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar9 * 8))
                (param_8 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar19 = *(long *)(param_2 + 0x5250);
    lVar18 = lVar18 + *(long *)(lVar16 + 0x10);
    if (!bVar3) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar18 + lVar19 * -2 + -2,lVar19,lVar19,0x15,0x15
                 ,iVar12 + -2,iVar13 + -2,iVar10,iVar6);
      lVar18 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar9 * 8))(param_9,lVar18);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar9 * 8))
                (param_9 + param_6,lVar18 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar19 = lVar14 * 0x10 + param_2;
    (*UNRECOVERED_JUMPTABLE)
              (param_7,*(undefined8 *)(param_2 + 0x5250),param_5,*(undefined4 *)(param_2 + 0xa0),
               *(undefined4 *)(lVar19 + 0xb8 + uVar8 * 8),*(undefined4 *)(lVar19 + 0xbc + uVar8 * 8)
              );
    if (*(int *)(param_2 + 0x9c) != 0) {
      lVar20 = (ulong)(param_17 != 0) * 0x10;
      lVar19 = lVar14 * 0x20 + param_2;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar20 + 0x3b8 + lVar19),*(undefined4 *)(lVar20 + 0x3bc + lVar19));
                    /* WARNING: Could not recover jumptable at 0x001eb606. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (param_9,*(undefined8 *)(param_2 + 0x5258),param_5,*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(lVar20 + 0x3c0 + lVar19),*(undefined4 *)(lVar20 + 0x3c4 + lVar19));
      return;
    }
  }
  else {
    lVar16 = *(long *)(param_2 + 0x6fd8);
    lVar14 = *(long *)(param_2 + 0x5258);
    uVar9 = (ulong)(byte)scan8[param_3];
    lVar7 = (long)*(char *)(param_2 + 0x71c0 + uVar9);
    uVar15 = (uint)*(short *)(param_2 + 0x7080 + uVar9 * 4);
    uVar4 = (uint)*(short *)(param_2 + 0x7082 + uVar9 * 4);
    iVar17 = (int)(uVar4 + param_11 * 8) >> 2;
    iVar6 = (int)(uVar15 + iVar12 * 8) >> 2;
    lVar18 = iVar17 * lVar20 + (long)iVar6;
    lVar19 = *(long *)(param_2 + 0x58c0 + lVar7 * 0x38) + lVar18;
    iVar10 = *(int *)(param_1 + 0x7bf0) * 0x10;
    iVar13 = (*(int *)(param_1 + 0x7bec) << 4) >> (uVar11 & 0x1f);
    bVar21 = (uVar4 & 7) == 0;
    UNRECOVERED_JUMPTABLE = (code *)*param_15;
    lVar5 = (long)*(char *)(param_2 + 0x71e8 + uVar9);
    if (((iVar6 < (int)((uint)((uVar15 & 7) != 0) * 3)) || (iVar17 < (int)((uint)!bVar21 * 3))) ||
       (((int)(iVar10 + -3 + (uint)((uVar15 & 7) == 0) * 3) < iVar6 + 0x10 ||
        (bVar3 = true, (int)((uint)bVar21 * 3 + -3 + iVar13) < iVar17 + 0x10)))) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar20 * -2 + -2,lVar20,lVar20,0x15,0x15
                 ,iVar6 + -2,iVar17 + -2,iVar10,iVar13);
      bVar3 = false;
      lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    uVar8 = (ulong)((uVar15 & 3) + (uVar4 & 3) * 4);
    lVar20 = param_2 + 0x58c0 + lVar7 * 0x38;
    (**(code **)(param_12 + uVar8 * 8))(param_7,lVar19);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar8 * 8))
                (param_7 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar2 = *(long *)(param_2 + 0x5250);
    lVar19 = *(long *)(lVar20 + 8) + lVar18;
    if (!bVar3) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar2 * -2 + -2,lVar2,lVar2,0x15,0x15,
                 iVar6 + -2,iVar17 + -2,iVar10,iVar13);
      lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar8 * 8))(param_8,lVar19);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar8 * 8))
                (param_8 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar18 = lVar18 + *(long *)(lVar20 + 0x10);
    lVar19 = *(long *)(param_2 + 0x5250);
    if (!bVar3) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar18 + lVar19 * -2 + -2,lVar19,lVar19,0x15,0x15
                 ,iVar6 + -2,iVar17 + -2,iVar10,iVar13);
      lVar18 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar8 * 8))(param_9,lVar18);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar8 * 8))
                (param_9 + param_6,lVar18 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar14 = lVar14 * 0x10 + lVar16;
    uVar1 = *(ushort *)(param_2 + 0x7120 + uVar9 * 4);
    uVar4 = (uint)(short)uVar1;
    uVar11 = (uint)*(short *)(param_2 + 0x7122 + uVar9 * 4);
    iVar13 = (int)(param_11 * 8 + uVar11) >> 2;
    iVar12 = (int)(iVar12 * 8 + uVar4) >> 2;
    lVar18 = *(long *)(param_2 + 0x5250);
    lVar20 = iVar13 * lVar18 + (long)iVar12;
    iVar10 = *(int *)(param_1 + 0x7bf0) * 0x10;
    lVar19 = *(long *)(param_2 + 0x6340 + lVar5 * 0x38) + lVar20;
    iVar6 = (*(int *)(param_1 + 0x7bec) << 4) >> (*(byte *)(param_2 + 0x5288) & 0x1f);
    bVar21 = (uVar11 & 7) == 0;
    if (((iVar12 < (int)((uint)((uVar4 & 7) != 0) * 3)) || (iVar13 < (int)((uint)!bVar21 * 3))) ||
       (((int)(iVar10 + -3 + (uint)((uVar1 & 7) == 0) * 3) < iVar12 + 0x10 ||
        (bVar3 = true, (int)((uint)bVar21 * 3 + -3 + iVar6) < iVar13 + 0x10)))) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar18 * -2 + -2,lVar18,lVar18,0x15,0x15
                 ,iVar12 + -2,iVar13 + -2,iVar10,iVar6);
      bVar3 = false;
      lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    uVar9 = (ulong)((uVar4 & 3) + (uVar11 & 3) * 4);
    lVar18 = param_2 + 0x6340 + lVar5 * 0x38;
    (**(code **)(param_12 + uVar9 * 8))(lVar14,lVar19);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar9 * 8))
                (lVar14 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar2 = *(long *)(param_2 + 0x5250);
    lVar19 = *(long *)(lVar18 + 8) + lVar20;
    if (!bVar3) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar19 + lVar2 * -2 + -2,lVar2,lVar2,0x15,0x15,
                 iVar12 + -2,iVar13 + -2,iVar10,iVar6);
      lVar19 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar9 * 8))(lVar16,lVar19);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar9 * 8))
                (lVar16 + param_6,lVar19 + param_6,*(undefined8 *)(param_2 + 0x5250));
    }
    lVar20 = lVar20 + *(long *)(lVar18 + 0x10);
    lVar18 = *(long *)(param_2 + 0x5250);
    lVar19 = lVar16 + 0x10;
    if (!bVar3) {
      (**(code **)(param_1 + 0x10))
                (*(undefined8 *)(param_2 + 0x6fe0),lVar20 + lVar18 * -2 + -2,lVar18,lVar18,0x15,0x15
                 ,iVar12 + -2,iVar13 + -2,iVar10,iVar6);
      lVar20 = *(long *)(param_2 + 0x6fe0) + 2 + *(long *)(param_2 + 0x5250) * 2;
    }
    (**(code **)(param_12 + uVar9 * 8))(lVar19,lVar20);
    if (param_4 == 0) {
      (**(code **)(param_12 + uVar9 * 8))
                (lVar19 + param_6,lVar20 + param_6,*(undefined8 *)(param_2 + 0x5250));
      iVar12 = *(int *)(param_2 + 0x98);
    }
    else {
      iVar12 = *(int *)(param_2 + 0x98);
    }
    if (iVar12 == 2) {
      iVar12 = *(int *)(lVar7 * 0x180 + param_2 + lVar5 * 8 + 0x9b8 +
                       (ulong)(*(uint *)(param_2 + 0x5264) & 1) * 4);
      iVar6 = 0x40 - iVar12;
      (*UNRECOVERED_JUMPTABLE)
                (param_7,lVar14,*(undefined8 *)(param_2 + 0x5250),param_5,5,iVar12,iVar6,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar16,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar12,iVar6,0);
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar19,*(undefined8 *)(param_2 + 0x5258),param_5,5,iVar12,iVar6,0);
    }
    else {
      (*UNRECOVERED_JUMPTABLE)
                (param_7,lVar14,*(undefined8 *)(param_2 + 0x5250),param_5,
                 *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xb8 + lVar7 * 0x10),
                 *(undefined4 *)(param_2 + 0xc0 + lVar5 * 0x10),
                 *(int *)(param_2 + 0xc4 + lVar5 * 0x10) + *(int *)(param_2 + 0xbc + lVar7 * 0x10));
      lVar5 = lVar5 * 0x20;
      lVar7 = lVar7 * 0x20;
      (*UNRECOVERED_JUMPTABLE)
                (param_8,lVar16,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3b8 + lVar7),
                 *(undefined4 *)(param_2 + 0x3c8 + lVar5),
                 *(int *)(param_2 + 0x3cc + lVar5) + *(int *)(param_2 + 0x3bc + lVar7));
      (*UNRECOVERED_JUMPTABLE)
                (param_9,lVar19,*(undefined8 *)(param_2 + 0x5258),param_5,
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x3c0 + lVar7),
                 *(undefined4 *)(param_2 + 0x3d0 + lVar5),
                 *(int *)(param_2 + 0x3d4 + lVar5) + *(int *)(param_2 + 0x3c4 + lVar7));
    }
  }
  return;
}

