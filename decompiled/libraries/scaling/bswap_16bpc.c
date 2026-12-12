/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bswap_16bpc(long param_1,ulong *param_2,int *param_3,int param_4,int param_5,long *param_6,
               int *param_7)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  
  auVar11 = _UNK_005e2040;
  auVar10 = _UNK_005b09f0;
  iVar2 = *param_3;
  lVar4 = *param_6;
  uVar15 = *param_2;
  iVar3 = *param_7;
  uVar12 = iVar2 / 2;
  uVar17 = iVar3 / 2;
  uVar19 = -uVar12;
  uVar14 = uVar12;
  if (-1 < (int)uVar19) {
    uVar14 = uVar19;
  }
  uVar13 = -uVar17;
  uVar20 = uVar17;
  if (-1 < (int)uVar13) {
    uVar20 = uVar13;
  }
  if (uVar14 < uVar20) {
    uVar20 = uVar14;
  }
  if (uVar15 != 0 && lVar4 != 0) {
    iVar24 = param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f);
    if ((0 < iVar24) && (uVar20 != 0)) {
      lVar22 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar17);
      uVar23 = lVar4 + lVar22 * 2;
      bVar25 = uVar23 < uVar15 + ((ulong)(iVar24 - 1) * (long)(int)uVar12 + (ulong)uVar20) * 2;
      bVar26 = uVar15 < lVar4 + ((long)(int)uVar17 * (ulong)(iVar24 - 1) + (ulong)uVar20 + lVar22) *
                                2;
      uVar14 = uVar20 & 0x7fffffc0;
      if (uVar17 != uVar13 && SBORROW4(uVar17,uVar13) == (int)(uVar17 * 2) < 0) {
        uVar13 = uVar17;
      }
      if (uVar12 != uVar19 && SBORROW4(uVar12,uVar19) == (int)(uVar12 * 2) < 0) {
        uVar19 = uVar12;
      }
      uVar16 = (ulong)uVar19;
      if ((ulong)uVar13 < (ulong)uVar19) {
        uVar16 = (ulong)uVar13;
      }
      iVar18 = 0;
      do {
        if (uVar20 < 8 || ((iVar2 < -1 || iVar3 < -1) || bVar26 && bVar25)) {
          uVar21 = 0;
code_r0x003f8fe0:
          do {
            uVar1 = swap_bytes(*(undefined2 *)(uVar15 + uVar21 * 2));
            *(undefined2 *)(uVar23 + uVar21 * 2) = uVar1;
            uVar21 = uVar21 + 1;
          } while (uVar16 != uVar21);
        }
        else if (uVar20 < 0x40) {
          uVar21 = 0;
code_r0x003f8fb0:
          do {
            auVar5 = vpshufb_avx(*(undefined1 (*) [16])(uVar15 + uVar21 * 2),auVar10);
            *(undefined1 (*) [16])(uVar23 + uVar21 * 2) = auVar5;
            uVar21 = uVar21 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar21);
          uVar21 = (ulong)(uVar20 & 0x7ffffff8);
          if ((uVar20 & 0x7ffffff8) != uVar20) goto code_r0x003f8fe0;
        }
        else {
          uVar21 = 0;
          do {
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + uVar21 * 2),auVar11);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x20 + uVar21 * 2),auVar11);
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x40 + uVar21 * 2),auVar11);
            auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x60 + uVar21 * 2),auVar11);
            *(undefined1 (*) [32])(uVar23 + uVar21 * 2) = auVar6;
            *(undefined1 (*) [32])(uVar23 + 0x20 + uVar21 * 2) = auVar7;
            *(undefined1 (*) [32])(uVar23 + 0x40 + uVar21 * 2) = auVar8;
            *(undefined1 (*) [32])(uVar23 + 0x60 + uVar21 * 2) = auVar9;
            uVar21 = uVar21 + 0x40;
          } while (((uint)uVar16 & 0x7fffffc0) != uVar21);
          if (uVar14 != uVar20) {
            uVar21 = (ulong)uVar14;
            if ((uVar20 & 0x38) == 0) goto code_r0x003f8fe0;
            goto code_r0x003f8fb0;
          }
        }
        iVar18 = iVar18 + 1;
        uVar23 = uVar23 + (long)(int)uVar17 * 2;
        uVar15 = uVar15 + (long)(int)uVar12 * 2;
      } while (iVar18 != iVar24);
    }
  }
  auVar11 = _UNK_005e2040;
  auVar10 = _UNK_005b09f0;
  iVar2 = param_3[1];
  iVar3 = param_7[1];
  lVar4 = param_6[1];
  uVar12 = iVar2 / 2;
  uVar17 = iVar3 / 2;
  uVar15 = param_2[1];
  uVar19 = -uVar12;
  uVar14 = uVar12;
  if (-1 < (int)uVar19) {
    uVar14 = uVar19;
  }
  uVar13 = -uVar17;
  uVar20 = uVar17;
  if (-1 < (int)uVar13) {
    uVar20 = uVar13;
  }
  if (uVar14 < uVar20) {
    uVar20 = uVar14;
  }
  if (uVar15 != 0 && lVar4 != 0) {
    iVar24 = param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f);
    if ((0 < iVar24) && (uVar20 != 0)) {
      lVar22 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar17);
      uVar23 = lVar4 + lVar22 * 2;
      bVar25 = uVar23 < uVar15 + ((ulong)(iVar24 - 1) * (long)(int)uVar12 + (ulong)uVar20) * 2;
      bVar26 = uVar15 < lVar4 + ((long)(int)uVar17 * (ulong)(iVar24 - 1) + (ulong)uVar20 + lVar22) *
                                2;
      uVar14 = uVar20 & 0x7fffffc0;
      if (uVar17 != uVar13 && SBORROW4(uVar17,uVar13) == (int)(uVar17 * 2) < 0) {
        uVar13 = uVar17;
      }
      if (uVar12 != uVar19 && SBORROW4(uVar12,uVar19) == (int)(uVar12 * 2) < 0) {
        uVar19 = uVar12;
      }
      uVar16 = (ulong)uVar19;
      if ((ulong)uVar13 < (ulong)uVar19) {
        uVar16 = (ulong)uVar13;
      }
      iVar18 = 0;
      do {
        if (uVar20 < 8 || ((iVar2 < -1 || iVar3 < -1) || bVar26 && bVar25)) {
          uVar21 = 0;
code_r0x003f9240:
          do {
            uVar1 = swap_bytes(*(undefined2 *)(uVar15 + uVar21 * 2));
            *(undefined2 *)(uVar23 + uVar21 * 2) = uVar1;
            uVar21 = uVar21 + 1;
          } while (uVar16 != uVar21);
        }
        else if (uVar20 < 0x40) {
          uVar21 = 0;
code_r0x003f9210:
          do {
            auVar5 = vpshufb_avx(*(undefined1 (*) [16])(uVar15 + uVar21 * 2),auVar10);
            *(undefined1 (*) [16])(uVar23 + uVar21 * 2) = auVar5;
            uVar21 = uVar21 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar21);
          uVar21 = (ulong)(uVar20 & 0x7ffffff8);
          if ((uVar20 & 0x7ffffff8) != uVar20) goto code_r0x003f9240;
        }
        else {
          uVar21 = 0;
          do {
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + uVar21 * 2),auVar11);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x20 + uVar21 * 2),auVar11);
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x40 + uVar21 * 2),auVar11);
            auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x60 + uVar21 * 2),auVar11);
            *(undefined1 (*) [32])(uVar23 + uVar21 * 2) = auVar6;
            *(undefined1 (*) [32])(uVar23 + 0x20 + uVar21 * 2) = auVar7;
            *(undefined1 (*) [32])(uVar23 + 0x40 + uVar21 * 2) = auVar8;
            *(undefined1 (*) [32])(uVar23 + 0x60 + uVar21 * 2) = auVar9;
            uVar21 = uVar21 + 0x40;
          } while (((uint)uVar16 & 0x7fffffc0) != uVar21);
          if (uVar14 != uVar20) {
            uVar21 = (ulong)uVar14;
            if ((uVar20 & 0x38) == 0) goto code_r0x003f9240;
            goto code_r0x003f9210;
          }
        }
        iVar18 = iVar18 + 1;
        uVar23 = uVar23 + (long)(int)uVar17 * 2;
        uVar15 = uVar15 + (long)(int)uVar12 * 2;
      } while (iVar18 != iVar24);
    }
  }
  auVar11 = _UNK_005e2040;
  auVar10 = _UNK_005b09f0;
  iVar2 = param_3[2];
  iVar3 = param_7[2];
  lVar4 = param_6[2];
  uVar12 = iVar2 / 2;
  uVar17 = iVar3 / 2;
  uVar15 = param_2[2];
  uVar19 = -uVar12;
  uVar14 = uVar12;
  if (-1 < (int)uVar19) {
    uVar14 = uVar19;
  }
  uVar13 = -uVar17;
  uVar20 = uVar17;
  if (-1 < (int)uVar13) {
    uVar20 = uVar13;
  }
  if (uVar14 < uVar20) {
    uVar20 = uVar14;
  }
  if (uVar15 != 0 && lVar4 != 0) {
    iVar24 = param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f);
    if ((0 < iVar24) && (uVar20 != 0)) {
      lVar22 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar17);
      uVar23 = lVar4 + lVar22 * 2;
      bVar25 = uVar23 < uVar15 + ((ulong)(iVar24 - 1) * (long)(int)uVar12 + (ulong)uVar20) * 2;
      bVar26 = uVar15 < lVar4 + ((long)(int)uVar17 * (ulong)(iVar24 - 1) + (ulong)uVar20 + lVar22) *
                                2;
      uVar14 = uVar20 & 0x7fffffc0;
      if (uVar17 != uVar13 && SBORROW4(uVar17,uVar13) == (int)(uVar17 * 2) < 0) {
        uVar13 = uVar17;
      }
      if (uVar12 != uVar19 && SBORROW4(uVar12,uVar19) == (int)(uVar12 * 2) < 0) {
        uVar19 = uVar12;
      }
      uVar16 = (ulong)uVar19;
      if ((ulong)uVar13 < (ulong)uVar19) {
        uVar16 = (ulong)uVar13;
      }
      iVar18 = 0;
      do {
        if (uVar20 < 8 || ((iVar2 < -1 || iVar3 < -1) || bVar26 && bVar25)) {
          uVar21 = 0;
code_r0x003f94a0:
          do {
            uVar1 = swap_bytes(*(undefined2 *)(uVar15 + uVar21 * 2));
            *(undefined2 *)(uVar23 + uVar21 * 2) = uVar1;
            uVar21 = uVar21 + 1;
          } while (uVar16 != uVar21);
        }
        else if (uVar20 < 0x40) {
          uVar21 = 0;
code_r0x003f9470:
          do {
            auVar5 = vpshufb_avx(*(undefined1 (*) [16])(uVar15 + uVar21 * 2),auVar10);
            *(undefined1 (*) [16])(uVar23 + uVar21 * 2) = auVar5;
            uVar21 = uVar21 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar21);
          uVar21 = (ulong)(uVar20 & 0x7ffffff8);
          if ((uVar20 & 0x7ffffff8) != uVar20) goto code_r0x003f94a0;
        }
        else {
          uVar21 = 0;
          do {
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + uVar21 * 2),auVar11);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x20 + uVar21 * 2),auVar11);
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x40 + uVar21 * 2),auVar11);
            auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x60 + uVar21 * 2),auVar11);
            *(undefined1 (*) [32])(uVar23 + uVar21 * 2) = auVar6;
            *(undefined1 (*) [32])(uVar23 + 0x20 + uVar21 * 2) = auVar7;
            *(undefined1 (*) [32])(uVar23 + 0x40 + uVar21 * 2) = auVar8;
            *(undefined1 (*) [32])(uVar23 + 0x60 + uVar21 * 2) = auVar9;
            uVar21 = uVar21 + 0x40;
          } while (((uint)uVar16 & 0x7fffffc0) != uVar21);
          if (uVar14 != uVar20) {
            uVar21 = (ulong)uVar14;
            if ((uVar20 & 0x38) == 0) goto code_r0x003f94a0;
            goto code_r0x003f9470;
          }
        }
        iVar18 = iVar18 + 1;
        uVar23 = uVar23 + (long)(int)uVar17 * 2;
        uVar15 = uVar15 + (long)(int)uVar12 * 2;
      } while (iVar18 != iVar24);
    }
  }
  auVar11 = _UNK_005e2040;
  auVar10 = _UNK_005b09f0;
  iVar2 = param_3[3];
  iVar3 = param_7[3];
  lVar4 = param_6[3];
  uVar12 = iVar2 / 2;
  uVar17 = iVar3 / 2;
  uVar15 = param_2[3];
  uVar19 = -uVar12;
  uVar14 = uVar12;
  if (-1 < (int)uVar19) {
    uVar14 = uVar19;
  }
  uVar13 = -uVar17;
  uVar20 = uVar17;
  if (-1 < (int)uVar13) {
    uVar20 = uVar13;
  }
  if (uVar14 < uVar20) {
    uVar20 = uVar14;
  }
  if (uVar15 != 0 && lVar4 != 0) {
    iVar24 = param_5 >> (*(uint *)(param_1 + 0xf4) & 0x1f);
    if ((0 < iVar24) && (uVar20 != 0)) {
      lVar22 = (long)(int)((param_4 >> (*(uint *)(param_1 + 0xf4) & 0x1f)) * uVar17);
      uVar23 = lVar4 + lVar22 * 2;
      bVar25 = uVar23 < uVar15 + ((ulong)(iVar24 - 1) * (long)(int)uVar12 + (ulong)uVar20) * 2;
      bVar26 = uVar15 < lVar4 + ((long)(int)uVar17 * (ulong)(iVar24 - 1) + (ulong)uVar20 + lVar22) *
                                2;
      uVar14 = uVar20 & 0x7fffffc0;
      if ((int)uVar13 < (int)uVar17) {
        uVar13 = uVar17;
      }
      if (uVar12 != uVar19 && SBORROW4(uVar12,uVar19) == (int)(uVar12 * 2) < 0) {
        uVar19 = uVar12;
      }
      uVar16 = (ulong)uVar19;
      if ((ulong)uVar13 < (ulong)uVar19) {
        uVar16 = (ulong)uVar13;
      }
      iVar18 = 0;
      do {
        if (uVar20 < 8 || ((iVar2 < -1 || iVar3 < -1) || bVar26 && bVar25)) {
          uVar21 = 0;
code_r0x003f9700:
          do {
            uVar1 = swap_bytes(*(undefined2 *)(uVar15 + uVar21 * 2));
            *(undefined2 *)(uVar23 + uVar21 * 2) = uVar1;
            uVar21 = uVar21 + 1;
          } while (uVar16 != uVar21);
        }
        else if (uVar20 < 0x40) {
          uVar21 = 0;
code_r0x003f96d0:
          do {
            auVar5 = vpshufb_avx(*(undefined1 (*) [16])(uVar15 + uVar21 * 2),auVar10);
            *(undefined1 (*) [16])(uVar23 + uVar21 * 2) = auVar5;
            uVar21 = uVar21 + 8;
          } while (((uint)uVar16 & 0x7ffffff8) != uVar21);
          uVar21 = (ulong)(uVar20 & 0x7ffffff8);
          if ((uVar20 & 0x7ffffff8) != uVar20) goto code_r0x003f9700;
        }
        else {
          uVar21 = 0;
          do {
            auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + uVar21 * 2),auVar11);
            auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x20 + uVar21 * 2),auVar11);
            auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x40 + uVar21 * 2),auVar11);
            auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + 0x60 + uVar21 * 2),auVar11);
            *(undefined1 (*) [32])(uVar23 + uVar21 * 2) = auVar6;
            *(undefined1 (*) [32])(uVar23 + 0x20 + uVar21 * 2) = auVar7;
            *(undefined1 (*) [32])(uVar23 + 0x40 + uVar21 * 2) = auVar8;
            *(undefined1 (*) [32])(uVar23 + 0x60 + uVar21 * 2) = auVar9;
            uVar21 = uVar21 + 0x40;
          } while (((uint)uVar16 & 0x7fffffc0) != uVar21);
          if (uVar14 != uVar20) {
            uVar21 = (ulong)uVar14;
            if ((uVar20 & 0x38) == 0) goto code_r0x003f9700;
            goto code_r0x003f96d0;
          }
        }
        iVar18 = iVar18 + 1;
        uVar23 = uVar23 + (long)(int)uVar17 * 2;
        uVar15 = uVar15 + (long)(int)uVar12 * 2;
      } while (iVar18 != iVar24);
    }
  }
  return param_5;
}

