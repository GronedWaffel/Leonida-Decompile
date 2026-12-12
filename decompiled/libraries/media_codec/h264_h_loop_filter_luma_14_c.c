/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_luma_14_c
               (ushort *param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  
  uVar6 = param_4 * 0x40;
  lVar11 = 0;
  do {
    cVar1 = *(char *)(param_5 + lVar11);
    if (cVar1 < '\0') {
      param_1 = param_1 + (param_2 >> 1) * 4;
    }
    else {
      uVar4 = cVar1 * 0x40;
      iVar17 = 4;
      uVar8 = cVar1 * -0x40;
      do {
        uVar2 = param_1[-1];
        uVar10 = (uint)uVar2;
        uVar3 = *param_1;
        uVar5 = (uint)uVar3;
        uVar7 = uVar2 - uVar3;
        iVar16 = uVar3 - uVar10;
        if ((uint)uVar2 <= (uint)uVar3) {
          uVar7 = (ushort)iVar16;
        }
        if ((int)(uint)uVar7 < param_3 * 0x40) {
          uVar2 = param_1[-2];
          uVar15 = (uint)uVar2;
          iVar12 = uVar15 - uVar10;
          if (uVar15 < uVar10) {
            iVar12 = uVar10 - uVar2;
          }
          if (iVar12 < (int)uVar6) {
            uVar3 = param_1[1];
            uVar13 = (uint)uVar3;
            uVar9 = uVar13 - uVar5;
            if (uVar13 < uVar5) {
              uVar9 = uVar5 - uVar13;
            }
            if (uVar9 < uVar6) {
              uVar13 = (uint)param_1[-3];
              uVar9 = uVar13 - uVar10;
              if (uVar13 < uVar10) {
                uVar9 = uVar10 - uVar13;
              }
              uVar13 = uVar4;
              if (uVar9 < uVar6) {
                uVar13 = uVar4 | 1;
              }
              if (uVar9 < uVar6 && cVar1 != '\0') {
                uVar13 = ((uVar10 + 1 + uVar5 >> 1 & 0xffff) + (uint)param_1[-3] >> 1) - uVar15;
                uVar9 = uVar4;
                if ((int)uVar13 < (int)uVar4) {
                  uVar9 = uVar13;
                }
                if ((int)uVar13 < (int)uVar8) {
                  uVar9 = uVar8;
                }
                param_1[-2] = (short)uVar9 + uVar2;
                uVar13 = uVar4 | 1;
              }
              uVar14 = (uint)param_1[2];
              uVar9 = uVar14 - uVar5;
              if (uVar14 < uVar5) {
                uVar9 = uVar5 - param_1[2];
              }
              if (uVar9 < uVar6) {
                if (cVar1 != '\0') {
                  uVar14 = ((uVar10 + 1 + uVar5 >> 1 & 0xffff) + uVar14 >> 1) - (uint)uVar3;
                  uVar9 = uVar4;
                  if ((int)uVar14 < (int)uVar4) {
                    uVar9 = uVar14;
                  }
                  if ((int)uVar14 < (int)uVar8) {
                    uVar9 = uVar8;
                  }
                  param_1[1] = (short)uVar9 + uVar3;
                }
                uVar13 = uVar13 + 1;
              }
              uVar9 = (int)((uVar15 - uVar3) + 4 + iVar16 * 4) >> 3;
              uVar15 = uVar13;
              if ((int)uVar9 < (int)uVar13) {
                uVar15 = uVar9;
              }
              if ((int)uVar9 < (int)-uVar13) {
                uVar15 = -uVar13;
              }
              uVar10 = ~((int)(uVar10 + uVar15) >> 0x1f) & uVar10 + uVar15;
              if (0x3ffe < (int)uVar10) {
                uVar10 = 0x3fff;
              }
              param_1[-1] = (ushort)uVar10;
              uVar5 = ~((int)(uVar5 - uVar15) >> 0x1f) & uVar5 - uVar15;
              if (0x3ffe < (int)uVar5) {
                uVar5 = 0x3fff;
              }
              *param_1 = (ushort)uVar5;
            }
          }
        }
        param_1 = (ushort *)((long)param_1 + (param_2 & 0xfffffffffffffffe));
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 4);
  return;
}

