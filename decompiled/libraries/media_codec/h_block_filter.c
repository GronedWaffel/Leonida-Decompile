/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h_block_filter(long *param_1,long param_2,int param_3,uint param_4,long param_5,ulong param_6)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  code *pcVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  byte *pbVar23;
  int iStack_9c;
  
  if (*(int *)(*param_1 + 0x18) == 0x1b) {
    if (*(int *)((long)param_1 + 0x1b4) == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_0058fc92,&UNK_0059e018,0x43);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    lVar10 = (long)*(int *)((long)param_1 + 0x1c) << 2;
    uVar11 = 4;
  }
  else {
    lVar10 = param_1[6];
    uVar11 = 2;
  }
  if ((0 < (int)param_4) && (1 < param_3)) {
    uVar11 = uVar11 >> (param_6 & 0x3f);
    uVar16 = 0;
    iVar13 = 0;
    do {
      uVar9 = (uint)param_6;
      uVar17 = 0;
      iStack_9c = iVar13;
      do {
        lVar18 = param_1[5] * (ulong)((uint)uVar16 >> (uVar9 & 0x1f));
        uVar1 = uVar17 + 1;
        lVar21 = (ulong)((uint)uVar17 >> (uVar9 & 0x1f)) + lVar18;
        lVar18 = (ulong)((uint)uVar1 >> (uVar9 & 0x1f)) + lVar18;
        bVar2 = *(byte *)(param_1[8] + lVar21);
        bVar3 = *(byte *)(param_1[8] + lVar18);
        if (((bVar2 | bVar3) & 0xe) != 0) {
          if (((*(uint *)(param_1[0x1e] + lVar18 * 4) | *(uint *)(param_1[0x1e] + lVar21 * 4)) & 7)
              == 0) {
            lVar18 = param_1[0x1a] + lVar10 * uVar11 * uVar16 * 4;
            iVar22 = (int)*(short *)(lVar18 + uVar17 * uVar11 * 4);
            iVar19 = (int)*(short *)(lVar18 + uVar11 * uVar1 * 4);
            uVar15 = iVar19 - iVar22;
            if (iVar19 < iVar22) {
              uVar15 = iVar22 - iVar19;
            }
            iVar22 = (int)*(short *)(lVar18 + 2 + uVar11 * uVar1 * 4) +
                     (int)*(short *)(lVar18 + 2 + uVar17 * uVar11 * 4);
            iVar19 = -iVar22;
            if (iVar19 < 0) {
              iVar19 = iVar22;
            }
            if (iVar19 + (uVar15 & 0xffff) < 2) goto code_r0x001db1d0;
          }
          pbVar23 = (byte *)((long)iStack_9c + param_2 + 0xb);
          lVar18 = 8;
          do {
            bVar4 = pbVar23[-3];
            bVar5 = pbVar23[-4];
            bVar6 = pbVar23[-2];
            bVar7 = pbVar23[-5];
            uVar20 = (uint)bVar4;
            uVar15 = bVar5 - uVar20;
            if (bVar5 < uVar20) {
              uVar15 = (uint)bVar4 - (uint)bVar5;
            }
            uVar14 = (uint)bVar4 - (uint)bVar6;
            if ((uint)bVar4 < (uint)bVar6) {
              uVar14 = bVar6 - uVar20;
            }
            bVar12 = bVar7 - bVar5;
            if ((uint)bVar7 < (uint)bVar5) {
              bVar12 = bVar5 - bVar7;
            }
            uVar14 = (uVar15 & 0xff) - (bVar12 + 1 + (uVar14 & 0xff) >> 1);
            uVar14 = ~((int)uVar14 >> 0x1f) & uVar14;
            uVar15 = -uVar14;
            if (-1 < (int)(uVar20 - bVar5)) {
              uVar15 = uVar14;
            }
            if (uVar15 != 0) {
              if (((bVar2 & 0xe) != 0 && (bVar3 & 0xe) != 0) ||
                 (uVar15 = (uint)(short)((short)(uVar15 << 4) / 9), (bVar2 & 0xe) != 0)) {
                pbVar23[-4] = ff_crop_tab[(long)((int)(uVar15 * 7) >> 4) + (ulong)bVar5 + 0x400];
                pbVar23[-5] = ff_crop_tab[(long)((int)(uVar15 * 5) >> 4) + (ulong)bVar7 + 0x400];
                pbVar23[-6] = ff_crop_tab
                              [(long)((int)(uVar15 * 3) >> 4) + (ulong)pbVar23[-6] + 0x400];
                pbVar23[-7] = ff_crop_tab[(long)((int)uVar15 >> 4) + (ulong)pbVar23[-7] + 0x400];
              }
              if ((bVar3 & 0xe) != 0) {
                pbVar23[-3] = ff_crop_tab[((ulong)bVar4 - (long)((int)(uVar15 * 7) >> 4)) + 0x400];
                pbVar23[-2] = ff_crop_tab[((ulong)bVar6 - (long)((int)(uVar15 * 5) >> 4)) + 0x400];
                pbVar23[-1] = ff_crop_tab
                              [((ulong)pbVar23[-1] - (long)((int)(uVar15 * 3) >> 4)) + 0x400];
                *pbVar23 = ff_crop_tab[((ulong)*pbVar23 - (long)((int)uVar15 >> 4)) + 0x400];
              }
            }
            pbVar23 = pbVar23 + param_5;
            lVar18 = lVar18 + -1;
          } while (lVar18 != 0);
        }
code_r0x001db1d0:
        iStack_9c = iStack_9c + 8;
        uVar17 = uVar1;
      } while (uVar1 != param_3 - 1);
      iVar13 = iVar13 + (int)param_5 * 8;
      uVar16 = uVar16 + 1;
    } while (uVar16 != param_4);
  }
  return;
}

