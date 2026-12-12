/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bswap_32bpc(long param_1,ulong *param_2,int *param_3,int param_4,int param_5,long *param_6,
                int *param_7)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  uint uVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  
  auVar9 = _UNK_005e3560;
  iVar3 = *param_3;
  uVar19 = *param_2;
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  iVar3 = *param_7;
  uVar13 = iVar12 >> 2;
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  lVar4 = *param_6;
  uVar15 = iVar12 >> 2;
  uVar20 = -uVar13;
  uVar10 = uVar13;
  if (-1 < (int)uVar20) {
    uVar10 = uVar20;
  }
  uVar18 = -uVar15;
  uVar22 = uVar15;
  if (-1 < (int)uVar18) {
    uVar22 = uVar18;
  }
  if (uVar10 < uVar22) {
    uVar22 = uVar10;
  }
  if (((uVar19 != 0 && lVar4 != 0) && (0 < param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f))) &&
     (uVar22 != 0)) {
    lVar1 = uVar19 + (ulong)uVar22 * 4;
    lVar17 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar15);
    uVar21 = lVar4 + lVar17 * 4;
    uVar10 = uVar22 & 0x7fffffe0;
    if (uVar15 != uVar18 && SBORROW4(uVar15,uVar18) == (int)(uVar15 * 2) < 0) {
      uVar18 = uVar15;
    }
    if (uVar13 != uVar20 && SBORROW4(uVar13,uVar20) == (int)(uVar13 * 2) < 0) {
      uVar20 = uVar13;
    }
    uVar16 = (ulong)uVar20;
    if ((ulong)uVar18 < (ulong)uVar20) {
      uVar16 = (ulong)uVar18;
    }
    lVar14 = 0;
    do {
      if (uVar22 < 8) {
        uVar11 = 0;
code_r0x003f9970:
        do {
          uVar2 = swap_bytes(*(undefined4 *)(uVar19 + uVar11 * 4));
          *(undefined4 *)(uVar21 + uVar11 * 4) = uVar2;
          uVar11 = uVar11 + 1;
        } while (uVar16 != uVar11);
      }
      else {
        if ((uVar21 < (ulong)((long)(int)uVar13 * 4 * lVar14 + lVar1)) &&
           (uVar19 < (long)(int)uVar15 * 4 * lVar14 + lVar4 + (lVar17 + (ulong)uVar22) * 4)) {
          uVar11 = 0;
          goto code_r0x003f9970;
        }
        if (uVar22 < 0x20) {
          uVar11 = 0;
code_r0x003f9940:
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            uVar11 = uVar11 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar11);
          uVar11 = (ulong)(uVar22 & 0x7ffffff8);
          if ((uVar22 & 0x7ffffff8) != uVar22) goto code_r0x003f9970;
        }
        else {
          uVar11 = 0;
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x20 + uVar11 * 4),auVar9);
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x40 + uVar11 * 4),auVar9);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x60 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            *(undefined1 (*) [32])(uVar21 + 0x20 + uVar11 * 4) = auVar5;
            *(undefined1 (*) [32])(uVar21 + 0x40 + uVar11 * 4) = auVar6;
            *(undefined1 (*) [32])(uVar21 + 0x60 + uVar11 * 4) = auVar7;
            uVar11 = uVar11 + 0x20;
          } while (((uint)uVar16 & 0x7fffffe0) != uVar11);
          if (uVar10 != uVar22) {
            uVar11 = (ulong)uVar10;
            if ((uVar22 & 0x18) == 0) goto code_r0x003f9970;
            goto code_r0x003f9940;
          }
        }
      }
      uVar19 = uVar19 + (long)(int)uVar13 * 4;
      uVar21 = uVar21 + (long)(int)uVar15 * 4;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < param_5 >> (*(byte *)(param_1 + 0xf4) & 0x1f));
  }
  auVar9 = _UNK_005e3560;
  iVar3 = param_3[1];
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  uVar13 = iVar12 >> 2;
  iVar3 = param_7[1];
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  uVar15 = iVar12 >> 2;
  uVar20 = -uVar13;
  uVar10 = uVar13;
  if (-1 < (int)uVar20) {
    uVar10 = uVar20;
  }
  lVar4 = param_6[1];
  uVar19 = param_2[1];
  uVar18 = -uVar15;
  uVar22 = uVar15;
  if (-1 < (int)uVar18) {
    uVar22 = uVar18;
  }
  if (uVar10 < uVar22) {
    uVar22 = uVar10;
  }
  if (((uVar19 != 0 && lVar4 != 0) && (0 < param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f))) &&
     (uVar22 != 0)) {
    lVar1 = uVar19 + (ulong)uVar22 * 4;
    lVar17 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar15);
    uVar21 = lVar4 + lVar17 * 4;
    uVar10 = uVar22 & 0x7fffffe0;
    if (uVar15 != uVar18 && SBORROW4(uVar15,uVar18) == (int)(uVar15 * 2) < 0) {
      uVar18 = uVar15;
    }
    if (uVar13 != uVar20 && SBORROW4(uVar13,uVar20) == (int)(uVar13 * 2) < 0) {
      uVar20 = uVar13;
    }
    uVar16 = (ulong)uVar20;
    if ((ulong)uVar18 < (ulong)uVar20) {
      uVar16 = (ulong)uVar18;
    }
    lVar14 = 0;
    do {
      if (uVar22 < 8) {
        uVar11 = 0;
code_r0x003f9bb0:
        do {
          uVar2 = swap_bytes(*(undefined4 *)(uVar19 + uVar11 * 4));
          *(undefined4 *)(uVar21 + uVar11 * 4) = uVar2;
          uVar11 = uVar11 + 1;
        } while (uVar16 != uVar11);
      }
      else {
        if ((uVar21 < (ulong)((long)(int)uVar13 * 4 * lVar14 + lVar1)) &&
           (uVar19 < (long)(int)uVar15 * 4 * lVar14 + lVar4 + (lVar17 + (ulong)uVar22) * 4)) {
          uVar11 = 0;
          goto code_r0x003f9bb0;
        }
        if (uVar22 < 0x20) {
          uVar11 = 0;
code_r0x003f9b80:
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            uVar11 = uVar11 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar11);
          uVar11 = (ulong)(uVar22 & 0x7ffffff8);
          if ((uVar22 & 0x7ffffff8) != uVar22) goto code_r0x003f9bb0;
        }
        else {
          uVar11 = 0;
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x20 + uVar11 * 4),auVar9);
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x40 + uVar11 * 4),auVar9);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x60 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            *(undefined1 (*) [32])(uVar21 + 0x20 + uVar11 * 4) = auVar5;
            *(undefined1 (*) [32])(uVar21 + 0x40 + uVar11 * 4) = auVar6;
            *(undefined1 (*) [32])(uVar21 + 0x60 + uVar11 * 4) = auVar7;
            uVar11 = uVar11 + 0x20;
          } while (((uint)uVar16 & 0x7fffffe0) != uVar11);
          if (uVar10 != uVar22) {
            uVar11 = (ulong)uVar10;
            if ((uVar22 & 0x18) == 0) goto code_r0x003f9bb0;
            goto code_r0x003f9b80;
          }
        }
      }
      uVar19 = uVar19 + (long)(int)uVar13 * 4;
      uVar21 = uVar21 + (long)(int)uVar15 * 4;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < param_5 >> (*(byte *)(param_1 + 0xf4) & 0x1f));
  }
  auVar9 = _UNK_005e3560;
  iVar3 = param_3[2];
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  uVar13 = iVar12 >> 2;
  iVar3 = param_7[2];
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  uVar15 = iVar12 >> 2;
  uVar20 = -uVar13;
  uVar10 = uVar13;
  if (-1 < (int)uVar20) {
    uVar10 = uVar20;
  }
  lVar4 = param_6[2];
  uVar19 = param_2[2];
  uVar18 = -uVar15;
  uVar22 = uVar15;
  if (-1 < (int)uVar18) {
    uVar22 = uVar18;
  }
  if (uVar10 < uVar22) {
    uVar22 = uVar10;
  }
  if (((uVar19 != 0 && lVar4 != 0) && (0 < param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f))) &&
     (uVar22 != 0)) {
    lVar1 = uVar19 + (ulong)uVar22 * 4;
    lVar17 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar15);
    uVar21 = lVar4 + lVar17 * 4;
    uVar10 = uVar22 & 0x7fffffe0;
    if (uVar15 != uVar18 && SBORROW4(uVar15,uVar18) == (int)(uVar15 * 2) < 0) {
      uVar18 = uVar15;
    }
    if (uVar13 != uVar20 && SBORROW4(uVar13,uVar20) == (int)(uVar13 * 2) < 0) {
      uVar20 = uVar13;
    }
    uVar16 = (ulong)uVar20;
    if ((ulong)uVar18 < (ulong)uVar20) {
      uVar16 = (ulong)uVar18;
    }
    lVar14 = 0;
    do {
      if (uVar22 < 8) {
        uVar11 = 0;
code_r0x003f9df0:
        do {
          uVar2 = swap_bytes(*(undefined4 *)(uVar19 + uVar11 * 4));
          *(undefined4 *)(uVar21 + uVar11 * 4) = uVar2;
          uVar11 = uVar11 + 1;
        } while (uVar16 != uVar11);
      }
      else {
        if ((uVar21 < (ulong)((long)(int)uVar13 * 4 * lVar14 + lVar1)) &&
           (uVar19 < (long)(int)uVar15 * 4 * lVar14 + lVar4 + (lVar17 + (ulong)uVar22) * 4)) {
          uVar11 = 0;
          goto code_r0x003f9df0;
        }
        if (uVar22 < 0x20) {
          uVar11 = 0;
code_r0x003f9dc0:
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            uVar11 = uVar11 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar11);
          uVar11 = (ulong)(uVar22 & 0x7ffffff8);
          if ((uVar22 & 0x7ffffff8) != uVar22) goto code_r0x003f9df0;
        }
        else {
          uVar11 = 0;
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x20 + uVar11 * 4),auVar9);
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x40 + uVar11 * 4),auVar9);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x60 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            *(undefined1 (*) [32])(uVar21 + 0x20 + uVar11 * 4) = auVar5;
            *(undefined1 (*) [32])(uVar21 + 0x40 + uVar11 * 4) = auVar6;
            *(undefined1 (*) [32])(uVar21 + 0x60 + uVar11 * 4) = auVar7;
            uVar11 = uVar11 + 0x20;
          } while (((uint)uVar16 & 0x7fffffe0) != uVar11);
          if (uVar10 != uVar22) {
            uVar11 = (ulong)uVar10;
            if ((uVar22 & 0x18) == 0) goto code_r0x003f9df0;
            goto code_r0x003f9dc0;
          }
        }
      }
      uVar19 = uVar19 + (long)(int)uVar13 * 4;
      uVar21 = uVar21 + (long)(int)uVar15 * 4;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < param_5 >> (*(byte *)(param_1 + 0xf4) & 0x1f));
  }
  auVar9 = _UNK_005e3560;
  iVar3 = param_3[3];
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  uVar13 = iVar12 >> 2;
  iVar3 = param_7[3];
  iVar12 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar12 = iVar3;
  }
  uVar15 = iVar12 >> 2;
  uVar20 = -uVar13;
  lVar4 = param_6[3];
  uVar19 = param_2[3];
  uVar10 = uVar13;
  if (-1 < (int)uVar20) {
    uVar10 = uVar20;
  }
  uVar18 = -uVar15;
  uVar22 = uVar15;
  if (-1 < (int)uVar18) {
    uVar22 = uVar18;
  }
  if (uVar10 < uVar22) {
    uVar22 = uVar10;
  }
  if (((uVar19 != 0 && lVar4 != 0) && (0 < param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f))) &&
     (uVar22 != 0)) {
    lVar1 = uVar19 + (ulong)uVar22 * 4;
    lVar17 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar15);
    uVar21 = lVar4 + lVar17 * 4;
    uVar10 = uVar22 & 0x7fffffe0;
    if (uVar15 != uVar18 && SBORROW4(uVar15,uVar18) == (int)(uVar15 * 2) < 0) {
      uVar18 = uVar15;
    }
    if (uVar13 != uVar20 && SBORROW4(uVar13,uVar20) == (int)(uVar13 * 2) < 0) {
      uVar20 = uVar13;
    }
    uVar16 = (ulong)uVar20;
    if ((ulong)uVar18 < (ulong)uVar20) {
      uVar16 = (ulong)uVar18;
    }
    lVar14 = 0;
    do {
      if (uVar22 < 8) {
        uVar11 = 0;
code_r0x003fa030:
        do {
          uVar2 = swap_bytes(*(undefined4 *)(uVar19 + uVar11 * 4));
          *(undefined4 *)(uVar21 + uVar11 * 4) = uVar2;
          uVar11 = uVar11 + 1;
        } while (uVar16 != uVar11);
      }
      else {
        if ((uVar21 < (ulong)((long)(int)uVar13 * 4 * lVar14 + lVar1)) &&
           (uVar19 < (long)(int)uVar15 * 4 * lVar14 + lVar4 + (lVar17 + (ulong)uVar22) * 4)) {
          uVar11 = 0;
          goto code_r0x003fa030;
        }
        if (uVar22 < 0x20) {
          uVar11 = 0;
code_r0x003fa000:
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            uVar11 = uVar11 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar11);
          uVar11 = (ulong)(uVar22 & 0x7ffffff8);
          if ((uVar22 & 0x7ffffff8) != uVar22) goto code_r0x003fa030;
        }
        else {
          uVar11 = 0;
          do {
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar11 * 4),auVar9);
            auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x20 + uVar11 * 4),auVar9);
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x40 + uVar11 * 4),auVar9);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + 0x60 + uVar11 * 4),auVar9);
            *(undefined1 (*) [32])(uVar21 + uVar11 * 4) = auVar8;
            *(undefined1 (*) [32])(uVar21 + 0x20 + uVar11 * 4) = auVar5;
            *(undefined1 (*) [32])(uVar21 + 0x40 + uVar11 * 4) = auVar6;
            *(undefined1 (*) [32])(uVar21 + 0x60 + uVar11 * 4) = auVar7;
            uVar11 = uVar11 + 0x20;
          } while (((uint)uVar16 & 0x7fffffe0) != uVar11);
          if (uVar10 != uVar22) {
            uVar11 = (ulong)uVar10;
            if ((uVar22 & 0x18) == 0) goto code_r0x003fa030;
            goto code_r0x003fa000;
          }
        }
      }
      uVar19 = uVar19 + (long)(int)uVar13 * 4;
      uVar21 = uVar21 + (long)(int)uVar15 * 4;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < param_5 >> (*(byte *)(param_1 + 0xf4) & 0x1f));
  }
  return;
}

