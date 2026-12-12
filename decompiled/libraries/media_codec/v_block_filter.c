/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void v_block_filter(long *param_1,long param_2,uint param_3,int param_4,long param_5,ulong param_6)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  code *pcVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int iStack_f4;
  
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
  if ((1 < param_4) && (0 < (int)param_3)) {
    uVar11 = uVar11 >> (param_6 & 0x3f);
    iVar15 = 0;
    lVar10 = lVar10 * uVar11;
    uVar12 = 0;
    do {
      uVar9 = (uint)param_6;
      uVar1 = uVar12 + 1;
      uVar24 = 0;
      iStack_f4 = iVar15;
      do {
        uVar25 = (ulong)((uint)uVar24 >> (uVar9 & 0x1f));
        lVar17 = param_1[5] * (ulong)((uint)uVar12 >> (uVar9 & 0x1f)) + uVar25;
        lVar13 = param_1[5] * (ulong)((uint)uVar1 >> (uVar9 & 0x1f)) + uVar25;
        bVar3 = *(byte *)(param_1[8] + lVar17);
        bVar4 = *(byte *)(param_1[8] + lVar13);
        if (((bVar3 | bVar4) & 0xe) != 0) {
          if (((*(uint *)(param_1[0x1e] + lVar13 * 4) | *(uint *)(param_1[0x1e] + lVar17 * 4)) & 7)
              == 0) {
            lVar18 = uVar11 * uVar24;
            lVar13 = param_1[0x1a] + uVar12 * lVar10 * 4;
            lVar17 = param_1[0x1a] + lVar10 * uVar1 * 4;
            iVar22 = (int)*(short *)(lVar13 + lVar18 * 4);
            iVar26 = (int)*(short *)(lVar17 + lVar18 * 4);
            uVar27 = iVar26 - iVar22;
            if (iVar26 < iVar22) {
              uVar27 = iVar22 - iVar26;
            }
            iVar26 = (int)*(short *)(lVar17 + 2 + lVar18 * 4) +
                     (int)*(short *)(lVar13 + 2 + lVar18 * 4);
            iVar22 = -iVar26;
            if (iVar22 < 0) {
              iVar22 = iVar26;
            }
            if (iVar22 + (uVar27 & 0xffff) < 2) goto code_r0x001db640;
          }
          lVar30 = (long)iStack_f4;
          lVar13 = param_5 * 7 + param_2 + lVar30;
          lVar17 = param_5 * 8 + param_2 + lVar30;
          lVar18 = param_5 * 5 + param_2 + lVar30;
          lVar19 = param_5 * 9 + param_2 + lVar30;
          lVar28 = param_5 * 4 + param_2 + lVar30;
          lVar2 = param_5 * 10 + param_2 + lVar30;
          lVar14 = param_5 * 6 + param_2 + lVar30;
          lVar30 = lVar30 + param_5 * 0xb + param_2;
          lVar29 = 0;
          do {
            bVar5 = *(byte *)(lVar13 + lVar29);
            bVar6 = *(byte *)(lVar19 + lVar29);
            bVar7 = *(byte *)(lVar14 + lVar29);
            uVar23 = (uint)*(byte *)(lVar17 + lVar29);
            uVar20 = (uint)bVar5;
            uVar16 = (uint)*(byte *)(lVar17 + lVar29);
            uVar27 = uVar20 - uVar16;
            if (uVar20 < uVar16) {
              uVar27 = uVar23 - uVar20;
            }
            uVar21 = (uint)bVar5;
            uVar20 = uVar23 - bVar6;
            if (uVar23 < bVar6) {
              uVar20 = bVar6 - uVar16;
            }
            uVar23 = bVar7 - uVar21;
            if (bVar7 < uVar21) {
              uVar23 = uVar21 - bVar7;
            }
            uVar23 = (uVar27 & 0xff) - ((uVar23 & 0xff) + 1 + (uVar20 & 0xff) >> 1);
            uVar23 = ~((int)uVar23 >> 0x1f) & uVar23;
            uVar27 = -uVar23;
            if (-1 < (int)(uVar16 - uVar21)) {
              uVar27 = uVar23;
            }
            if (uVar27 != 0) {
              if (((bVar3 & 0xe) != 0 && (bVar4 & 0xe) != 0) ||
                 (uVar27 = (uint)(short)((short)(uVar27 << 4) / 9), (bVar3 & 0xe) != 0)) {
                *(undefined1 *)(lVar13 + lVar29) =
                     ff_crop_tab[(long)((int)(uVar27 * 7) >> 4) + (ulong)bVar5 + 0x400];
                *(undefined1 *)(lVar14 + lVar29) =
                     ff_crop_tab
                     [(long)((int)(uVar27 * 5) >> 4) + (ulong)*(byte *)(lVar14 + lVar29) + 0x400];
                *(undefined1 *)(lVar18 + lVar29) =
                     ff_crop_tab
                     [(long)((int)(uVar27 * 3) >> 4) + (ulong)*(byte *)(lVar18 + lVar29) + 0x400];
                *(undefined1 *)(lVar28 + lVar29) =
                     ff_crop_tab
                     [(long)((int)uVar27 >> 4) + (ulong)*(byte *)(lVar28 + lVar29) + 0x400];
              }
              if ((bVar4 & 0xe) != 0) {
                *(undefined1 *)(lVar17 + lVar29) =
                     ff_crop_tab
                     [((ulong)*(byte *)(lVar17 + lVar29) - (long)((int)(uVar27 * 7) >> 4)) + 0x400];
                *(undefined1 *)(lVar19 + lVar29) =
                     ff_crop_tab
                     [((ulong)*(byte *)(lVar19 + lVar29) - (long)((int)(uVar27 * 5) >> 4)) + 0x400];
                *(undefined1 *)(lVar2 + lVar29) =
                     ff_crop_tab
                     [((ulong)*(byte *)(lVar2 + lVar29) - (long)((int)(uVar27 * 3) >> 4)) + 0x400];
                *(undefined1 *)(lVar30 + lVar29) =
                     ff_crop_tab
                     [((ulong)*(byte *)(lVar30 + lVar29) - (long)((int)uVar27 >> 4)) + 0x400];
              }
            }
            lVar29 = lVar29 + 1;
          } while (lVar29 != 8);
        }
code_r0x001db640:
        iStack_f4 = iStack_f4 + 8;
        uVar24 = uVar24 + 1;
      } while (uVar24 != param_3);
      iVar15 = iVar15 + (int)param_5 * 8;
      uVar12 = uVar1;
    } while (uVar1 != param_4 - 1);
  }
  return;
}

