/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_ac3_bit_alloc_calc_mask
          (int *param_1,short *param_2,int param_3,uint param_4,int param_5,int param_6,uint param_7
          ,uint param_8,long param_9,long param_10,long param_11,long param_12)

{
  short *psVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  ushort auStack_98 [4];
  short sStack_90;
  short sStack_8e;
  short sStack_8c;
  
  if ((int)param_4 < 1) {
    return 0xbebbb1b7;
  }
  bVar2 = ff_ac3_bin_to_band_tab[param_3];
  uVar11 = (ulong)bVar2;
  bVar3 = (&UNK_00f0a2ff)[param_4];
  if (param_3 == 0) {
    sVar4 = param_2[1];
    uVar19 = 0;
    if (*param_2 + 0x100 == (int)sVar4) {
      uVar19 = 0x180;
    }
    auStack_98[0] = (*param_2 - (short)uVar19) - (short)param_5;
    sVar5 = param_2[2];
    iVar10 = (int)sVar5;
    uVar15 = 0x180;
    if ((sVar4 + 0x100 != iVar10) && (uVar15 = uVar19, sVar5 < sVar4)) {
      uVar15 = uVar19 - 0x40;
      if (uVar19 < 0x40) {
        uVar15 = 0;
      }
    }
    auStack_98[1] = (sVar4 - (short)uVar15) - (short)param_5;
    sVar4 = param_2[3];
    uVar22 = 0x180;
    if (((iVar10 + 0x100 != (int)sVar4) && (uVar22 = uVar15, sVar4 < sVar5)) &&
       (uVar22 = uVar15 - 0x40, uVar15 < 0x40)) {
      uVar22 = 0;
    }
    iVar14 = param_1[2];
    iVar21 = iVar10 - param_5;
    auStack_98[2] = (short)iVar21 - (short)uVar22;
    if (sVar4 < sVar5) {
      sVar4 = param_2[3];
      iVar10 = (int)sVar4;
      sVar5 = param_2[4];
      uVar19 = 0x180;
      if (((iVar10 + 0x100 != (int)sVar5) && (uVar19 = uVar22, sVar5 < sVar4)) &&
         (uVar19 = uVar22 - 0x40, uVar22 < 0x40)) {
        uVar19 = 0;
      }
      uVar22 = uVar19;
      iVar14 = param_1[2];
      iVar21 = iVar10 - param_5;
      auStack_98[3] = (short)iVar21 - (short)uVar22;
      if (sVar5 < sVar4) {
        sVar4 = param_2[4];
        iVar10 = (int)sVar4;
        sVar5 = param_2[5];
        uVar19 = 0x180;
        if (((iVar10 + 0x100 != (int)sVar5) && (uVar19 = uVar22, sVar5 < sVar4)) &&
           (uVar19 = uVar22 - 0x40, uVar22 < 0x40)) {
          uVar19 = 0;
        }
        uVar22 = uVar19;
        iVar14 = param_1[2];
        iVar21 = iVar10 - param_5;
        sStack_90 = (short)iVar21 - (short)uVar22;
        if (sVar5 < sVar4) {
          sVar4 = param_2[5];
          iVar10 = (int)sVar4;
          sVar5 = param_2[6];
          uVar19 = 0x180;
          if (((iVar10 + 0x100 != (int)sVar5) && (uVar19 = uVar22, sVar5 < sVar4)) &&
             (uVar19 = uVar22 - 0x40, uVar22 < 0x40)) {
            uVar19 = 0;
          }
          uVar22 = uVar19;
          iVar14 = param_1[2];
          iVar21 = iVar10 - param_5;
          sStack_8e = (short)iVar21 - (short)uVar22;
          if (sVar5 < sVar4) {
            iVar10 = (int)param_2[6];
            uVar19 = uVar22;
            if (param_6 == 0) {
              uVar19 = 0x180;
              if ((iVar10 + 0x100 != (int)param_2[7]) && (uVar19 = uVar22, param_2[7] < param_2[6]))
              {
                uVar19 = uVar22 - 0x40;
                if (uVar22 < 0x40) {
                  uVar19 = 0;
                }
              }
            }
            uVar22 = uVar19;
            iVar14 = param_1[2];
            uVar15 = 7;
            iVar21 = iVar10 - param_5;
            iVar10 = iVar10 - iVar14;
            sStack_8c = (short)iVar21 - (short)uVar22;
            uVar19 = 0x16;
            if (bVar3 < 7) goto code_r0x001c7f52;
          }
          else {
            iVar10 = iVar10 - iVar14;
            uVar15 = 6;
            uVar19 = 0x16;
            if (bVar3 < 6) goto code_r0x001c7f52;
          }
        }
        else {
          iVar10 = iVar10 - iVar14;
          uVar15 = 5;
          uVar19 = 0x16;
          if (bVar3 < 5) goto code_r0x001c7f52;
        }
      }
      else {
        iVar10 = iVar10 - iVar14;
        uVar15 = 4;
        uVar19 = 0x16;
        if (bVar3 < 4) goto code_r0x001c7f52;
      }
    }
    else {
      iVar10 = iVar10 - iVar14;
      uVar15 = 3;
      uVar19 = 0x16;
      if (bVar3 < 3) goto code_r0x001c7f52;
    }
    uVar16 = (ulong)uVar15;
    uVar19 = 0x15;
    if (bVar3 < 0x15) {
      uVar19 = (uint)bVar3;
    }
    iVar6 = param_1[3];
    iVar7 = param_1[4];
    do {
      if (uVar16 == 6 && param_6 != 0) {
        iVar17 = (int)param_2[6];
      }
      else {
        iVar17 = (int)param_2[uVar16];
        sVar4 = param_2[uVar16 + 1];
        if (uVar16 < 7) {
          if (iVar17 + 0x100 == (int)sVar4) {
            uVar22 = 0x180;
          }
          else {
code_r0x001c7f0b:
            if (sVar4 < param_2[uVar16]) {
              if ((int)uVar22 < 0x41) {
                uVar22 = 0x40;
              }
              uVar22 = uVar22 - 0x40;
            }
          }
        }
        else if (uVar16 < 0x14) {
          if (iVar17 + 0x100 != (int)sVar4) goto code_r0x001c7f0b;
          uVar22 = 0x140;
        }
        else {
          if ((int)uVar22 < 0x81) {
            uVar22 = 0x80;
          }
          uVar22 = uVar22 - 0x80;
        }
      }
      iVar18 = iVar21 - iVar7;
      iVar21 = iVar17 - param_5;
      if (iVar17 - param_5 < iVar18) {
        iVar21 = iVar18;
      }
      iVar18 = iVar10 - iVar6;
      iVar10 = iVar17 - iVar14;
      if (iVar17 - iVar14 < iVar18) {
        iVar10 = iVar18;
      }
      iVar17 = iVar21 - uVar22;
      if ((int)(iVar21 - uVar22) <= iVar10) {
        iVar17 = iVar10;
      }
      auStack_98[uVar16] = (ushort)iVar17;
      uVar16 = uVar16 + 1;
    } while (uVar19 + 1 != uVar16);
    uVar19 = 0x16;
  }
  else {
    uVar19 = (uint)bVar2;
    iVar21 = param_1[7] * 0x100 + 0x300;
    iVar10 = param_1[8] * 0x100 + 0x300;
  }
code_r0x001c7f52:
  if (uVar19 <= bVar3) {
    iVar14 = param_1[4];
    iVar6 = param_1[2];
    iVar7 = param_1[3];
    uVar16 = (ulong)uVar19;
    do {
      iVar21 = iVar21 - iVar14;
      iVar17 = param_2[uVar16] - param_5;
      if (iVar21 <= iVar17) {
        iVar21 = iVar17;
      }
      iVar10 = iVar10 - iVar7;
      iVar17 = param_2[uVar16] - iVar6;
      if (iVar10 <= iVar17) {
        iVar10 = iVar17;
      }
      uVar13 = (ushort)iVar10;
      if (iVar10 < iVar21) {
        uVar13 = (ushort)iVar21;
      }
      auStack_98[uVar16] = uVar13;
      uVar16 = uVar16 + 1;
    } while ((ulong)bVar3 + 1 != uVar16);
  }
  if (bVar2 <= bVar3) {
    iVar21 = *param_1;
    uVar19 = param_1[1];
    iVar10 = param_1[5];
    uVar16 = uVar11;
    do {
      uVar15 = iVar10 - param_2[uVar16];
      if (uVar15 == 0 || iVar10 < param_2[uVar16]) {
        uVar13 = auStack_98[uVar16];
      }
      else {
        uVar13 = (short)(uVar15 >> 2) + auStack_98[uVar16];
        auStack_98[uVar16] = uVar13;
      }
      if ((int)(short)uVar13 <
          (int)(uint)*(ushort *)
                      (ac3_hearing_threshold_tab +
                      (ulong)((uint)uVar16 >> (uVar19 & 0x1f)) * 6 + (long)iVar21 * 2)) {
        uVar13 = *(ushort *)
                  (ac3_hearing_threshold_tab +
                  (ulong)((uint)uVar16 >> (uVar19 & 0x1f)) * 6 + (long)iVar21 * 2);
      }
      *(ushort *)(param_12 + uVar16 * 2) = uVar13;
      uVar16 = uVar16 + 1;
    } while ((ulong)bVar3 + 1 != uVar16);
  }
  uVar9 = 0;
  if (param_7 < 2) {
    if ((int)param_8 < 9) {
      if (0 < (int)param_8) {
        uVar16 = 0;
        do {
          uVar19 = (int)uVar11 + (uint)*(byte *)(param_9 + uVar16);
          if ((0x31 < (int)uVar19) || (0x32 - uVar19 < (uint)*(byte *)(param_10 + uVar16)))
          goto code_r0x001c7fca;
          uVar8 = (ushort)*(byte *)(param_11 + uVar16) * 0x80;
          uVar13 = uVar8 | 0xfe00;
          if (3 < *(byte *)(param_11 + uVar16)) {
            uVar13 = uVar8 - 0x180;
          }
          if (*(byte *)(param_10 + uVar16) != 0) {
            lVar12 = 0;
            lVar20 = (long)(int)uVar11 + (ulong)*(byte *)(param_9 + uVar16);
            do {
              psVar1 = (short *)(param_12 + lVar20 * 2 + lVar12 * 2);
              *psVar1 = *psVar1 + uVar13;
              lVar12 = lVar12 + 1;
            } while ((uint)lVar12 < (uint)*(byte *)(param_10 + uVar16));
            uVar19 = (int)lVar20 + (uint)lVar12;
          }
          uVar11 = (ulong)uVar19;
          uVar16 = uVar16 + 1;
        } while (uVar16 != param_8);
        uVar9 = 0;
      }
    }
    else {
code_r0x001c7fca:
      uVar9 = 0xffffffff;
    }
  }
  return uVar9;
}

