/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void compute_imdct(long param_1,long param_2,long param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  long lVar19;
  long lVar20;
  float *pfVar21;
  ulong uVar22;
  uint uVar23;
  float *pfVar24;
  long lVar25;
  float *pfVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  lVar25 = param_2 + 0x80;
  uVar22 = 0x980;
  lVar20 = param_2 + 0x980;
  do {
    if (uVar22 < 0x110) {
      lVar19 = param_2 + 0xf8;
      break;
    }
    auVar27._8_8_ = *(undefined8 *)(lVar20 + -0x10);
    auVar27._0_8_ = *(undefined8 *)(lVar20 + -0x10);
    uVar22 = uVar22 - 0x18;
    lVar19 = lVar20 + -0x18;
    auVar27 = vpor_avx(auVar27,*(undefined1 (*) [16])(lVar20 + -0x18));
    auVar9 = vpshufd_avx(auVar27,0x55);
    auVar27 = vpor_avx(auVar27,auVar9);
    piVar1 = (int *)(lVar20 + -8);
    piVar2 = (int *)(lVar20 + -4);
    lVar20 = lVar19;
  } while ((auVar27._0_4_ == 0 && *piVar1 == 0) && *piVar2 == 0);
  lVar20 = lVar19 - lVar25 >> 2;
  uVar23 = ((int)(lVar20 / 0x12) + (int)(lVar19 - lVar25 >> 0x3f) + 1) -
           (SUB164(SEXT816(lVar20) * SEXT816(0xe38e38e38e38e39),0xc) >> 0x1f);
  uVar12 = (uint)(*(char *)(param_2 + 0x15) != '\0') * 2;
  if (*(char *)(param_2 + 0x14) != '\x02') {
    uVar12 = uVar23;
  }
  (**(code **)(param_1 + 0x80f8))(param_3,param_4,lVar25,uVar12);
  fVar18 = _UNK_005e4c40;
  fVar17 = _UNK_005e4a10;
  fVar16 = _UNK_005e49d0;
  fVar15 = _UNK_005e48c0;
  fVar14 = _UNK_005e4830;
  fVar13 = _UNK_005e482c;
  pfVar26 = (float *)(param_4 + (long)(int)((uVar12 >> 2) * 0x48) * 4 + (ulong)(uVar12 & 3) * 4);
  if ((int)uVar12 < (int)uVar23) {
    lVar20 = (long)(int)uVar12;
    pfVar21 = (float *)(lVar25 + (long)(int)(uVar12 * 0x12) * 4);
    pfVar24 = pfVar26;
    do {
      fVar8 = _UNK_005e4904;
      *(float *)(param_3 + lVar20 * 4) = *pfVar24;
      *(float *)(param_3 + 0x80 + lVar20 * 4) = pfVar24[4];
      *(float *)(param_3 + 0x100 + lVar20 * 4) = pfVar24[8];
      *(float *)(param_3 + 0x180 + lVar20 * 4) = pfVar24[0xc];
      *(float *)(param_3 + 0x200 + lVar20 * 4) = pfVar24[0x10];
      uVar22 = (ulong)(((uint)lVar20 * 4 & 4) * 0xa0);
      *(float *)(param_3 + 0x280 + lVar20 * 4) = pfVar24[0x14];
      fVar29 = *pfVar21;
      fVar31 = pfVar21[3] + fVar29;
      fVar5 = pfVar21[6] + pfVar21[9];
      fVar6 = pfVar21[9] + pfVar21[0xc];
      fVar10 = fVar29 - fVar6;
      fVar29 = fVar16 * fVar6 + fVar29;
      fVar7 = (pfVar21[3] + pfVar21[6]) * fVar13;
      fVar6 = fVar7 + fVar29;
      fVar29 = fVar29 - fVar7;
      fVar7 = fVar5 + pfVar21[0xc] + pfVar21[0xf];
      fVar28 = fVar17 * fVar31 + fVar7;
      fVar5 = (fVar31 + fVar5) * fVar18;
      fVar7 = (fVar31 - fVar7) * fVar8;
      fVar31 = fVar10 + fVar7;
      fVar10 = fVar10 - fVar7;
      fVar7 = (fVar28 - fVar5) * fVar14;
      fVar28 = (fVar5 + fVar28) * fVar15;
      fVar11 = fVar29 - fVar7;
      fVar29 = fVar29 + fVar7;
      *(float *)(param_3 + 0x300 + lVar20 * 4) =
           fVar11 * *(float *)(ff_mdct_win_float + uVar22 + 0x140) + pfVar24[0x18];
      fVar5 = fVar6 + fVar28;
      pfVar24[0x30] = fVar29 * *(float *)(ff_mdct_win_float + uVar22 + 0x158);
      *(float *)(param_3 + 0x380 + lVar20 * 4) =
           fVar10 * *(float *)(ff_mdct_win_float + uVar22 + 0x144) + pfVar24[0x1c];
      pfVar24[0x34] = fVar31 * *(float *)(ff_mdct_win_float + uVar22 + 0x15c);
      fVar6 = fVar6 - fVar28;
      *(float *)(param_3 + 0x400 + lVar20 * 4) =
           fVar6 * *(float *)(ff_mdct_win_float + uVar22 + 0x148) + pfVar24[0x20];
      pfVar24[0x38] = fVar5 * *(float *)(ff_mdct_win_float + uVar22 + 0x160);
      *(float *)(param_3 + 0x480 + lVar20 * 4) =
           fVar6 * *(float *)(ff_mdct_win_float + uVar22 + 0x14c) + pfVar24[0x24];
      pfVar24[0x3c] = fVar5 * *(float *)(ff_mdct_win_float + uVar22 + 0x164);
      *(float *)(param_3 + 0x500 + lVar20 * 4) =
           fVar10 * *(float *)(ff_mdct_win_float + uVar22 + 0x150) + pfVar24[0x28];
      pfVar24[0x40] = fVar31 * *(float *)(ff_mdct_win_float + uVar22 + 0x168);
      *(float *)(param_3 + 0x580 + lVar20 * 4) =
           fVar11 * *(float *)(ff_mdct_win_float + uVar22 + 0x154) + pfVar24[0x2c];
      pfVar24[0x44] = fVar29 * *(float *)(ff_mdct_win_float + uVar22 + 0x16c);
      fVar29 = pfVar21[1];
      fVar31 = pfVar21[4] + fVar29;
      fVar5 = pfVar21[7] + pfVar21[10];
      fVar6 = pfVar21[10] + pfVar21[0xd];
      fVar7 = fVar5 + pfVar21[0xd] + pfVar21[0x10];
      fVar11 = fVar29 - fVar6;
      fVar29 = fVar16 * fVar6 + fVar29;
      fVar6 = (pfVar21[4] + pfVar21[7]) * fVar13;
      fVar30 = fVar17 * fVar31 + fVar7;
      fVar28 = (fVar31 + fVar5) * fVar18;
      fVar5 = fVar6 + fVar29;
      fVar29 = fVar29 - fVar6;
      fVar6 = (fVar31 - fVar7) * fVar8;
      fVar31 = fVar11 + fVar6;
      fVar7 = (fVar30 - fVar28) * fVar14;
      fVar10 = fVar29 - fVar7;
      fVar29 = fVar29 + fVar7;
      *(float *)(param_3 + 0x600 + lVar20 * 4) =
           fVar10 * *(float *)(ff_mdct_win_float + uVar22 + 0x140) + pfVar24[0x30];
      fVar11 = fVar11 - fVar6;
      fVar6 = (fVar28 + fVar30) * fVar15;
      *pfVar24 = fVar29 * *(float *)(ff_mdct_win_float + uVar22 + 0x158);
      *(float *)(param_3 + 0x680 + lVar20 * 4) =
           fVar11 * *(float *)(ff_mdct_win_float + uVar22 + 0x144) + pfVar24[0x34];
      pfVar24[4] = fVar31 * *(float *)(ff_mdct_win_float + uVar22 + 0x15c);
      fVar7 = fVar5 - fVar6;
      fVar5 = fVar5 + fVar6;
      *(float *)(param_3 + 0x700 + lVar20 * 4) =
           fVar7 * *(float *)(ff_mdct_win_float + uVar22 + 0x148) + pfVar24[0x38];
      pfVar24[8] = fVar5 * *(float *)(ff_mdct_win_float + uVar22 + 0x160);
      *(float *)(param_3 + 0x780 + lVar20 * 4) =
           fVar7 * *(float *)(ff_mdct_win_float + uVar22 + 0x14c) + pfVar24[0x3c];
      pfVar24[0xc] = fVar5 * *(float *)(ff_mdct_win_float + uVar22 + 0x164);
      *(float *)(param_3 + 0x800 + lVar20 * 4) =
           fVar11 * *(float *)(ff_mdct_win_float + uVar22 + 0x150) + pfVar24[0x40];
      pfVar24[0x10] = fVar31 * *(float *)(ff_mdct_win_float + uVar22 + 0x168);
      *(float *)(param_3 + 0x880 + lVar20 * 4) =
           fVar10 * *(float *)(ff_mdct_win_float + uVar22 + 0x154) + pfVar24[0x44];
      fVar29 = fVar29 * *(float *)(ff_mdct_win_float + uVar22 + 0x16c);
      pfVar24[0x14] = fVar29;
      fVar31 = pfVar21[2];
      fVar5 = fVar31 + pfVar21[5];
      pfVar26 = pfVar21 + 0xb;
      fVar10 = (pfVar21[5] + pfVar21[8]) * fVar13;
      fVar6 = pfVar21[8] + *pfVar26;
      pfVar3 = pfVar21 + 0xe;
      pfVar4 = pfVar21 + 0x11;
      pfVar21 = pfVar21 + 0x12;
      fVar7 = *pfVar26 + *pfVar3;
      fVar28 = fVar6 + *pfVar3 + *pfVar4;
      fVar11 = fVar31 - fVar7;
      fVar31 = fVar16 * fVar7 + fVar31;
      fVar8 = (fVar5 - fVar28) * fVar8;
      fVar7 = fVar11 + fVar8;
      fVar11 = fVar11 - fVar8;
      fVar28 = fVar17 * fVar5 + fVar28;
      fVar8 = fVar10 + fVar31;
      fVar31 = fVar31 - fVar10;
      fVar5 = (fVar5 + fVar6) * fVar18;
      fVar6 = (fVar28 - fVar5) * fVar14;
      fVar10 = fVar31 - fVar6;
      *pfVar24 = fVar10 * *(float *)(ff_mdct_win_float + uVar22 + 0x140) + *pfVar24;
      fVar31 = fVar31 + fVar6;
      fVar6 = (fVar28 + fVar5) * fVar15;
      pfVar24[0x18] = fVar31 * *(float *)(ff_mdct_win_float + uVar22 + 0x158);
      pfVar24[0x30] = 0.0;
      pfVar24[4] = fVar11 * *(float *)(ff_mdct_win_float + uVar22 + 0x144) + pfVar24[4];
      pfVar24[0x1c] = fVar7 * *(float *)(ff_mdct_win_float + uVar22 + 0x15c);
      pfVar24[0x34] = 0.0;
      fVar5 = fVar8 + fVar6;
      fVar8 = fVar8 - fVar6;
      pfVar24[8] = fVar8 * *(float *)(ff_mdct_win_float + uVar22 + 0x148) + pfVar24[8];
      pfVar24[0x20] = fVar5 * *(float *)(ff_mdct_win_float + uVar22 + 0x160);
      pfVar24[0x38] = 0.0;
      pfVar24[0xc] = fVar8 * *(float *)(ff_mdct_win_float + uVar22 + 0x14c) + pfVar24[0xc];
      pfVar24[0x24] = fVar5 * *(float *)(ff_mdct_win_float + uVar22 + 0x164);
      pfVar24[0x3c] = 0.0;
      pfVar24[0x10] = fVar11 * *(float *)(ff_mdct_win_float + uVar22 + 0x150) + pfVar24[0x10];
      pfVar24[0x28] = fVar7 * *(float *)(ff_mdct_win_float + uVar22 + 0x168);
      pfVar24[0x40] = 0.0;
      pfVar24[0x14] = fVar10 * *(float *)(ff_mdct_win_float + uVar22 + 0x154) + fVar29;
      lVar25 = 4;
      if ((~(uint)lVar20 & 3) == 0) {
        lVar25 = 0x114;
      }
      lVar20 = lVar20 + 1;
      pfVar26 = (float *)(lVar25 + (long)pfVar24);
      pfVar24[0x2c] = fVar31 * *(float *)(ff_mdct_win_float + uVar22 + 0x16c);
      pfVar24[0x44] = 0.0;
      pfVar24 = pfVar26;
    } while (lVar20 != (int)uVar23);
  }
  if ((int)uVar23 < 0x20) {
    lVar25 = (long)(int)uVar23;
    do {
      *(float *)(param_3 + lVar25 * 4) = *pfVar26;
      *pfVar26 = 0.0;
      *(float *)(param_3 + 0x80 + lVar25 * 4) = pfVar26[4];
      pfVar26[4] = 0.0;
      *(float *)(param_3 + 0x100 + lVar25 * 4) = pfVar26[8];
      pfVar26[8] = 0.0;
      *(float *)(param_3 + 0x180 + lVar25 * 4) = pfVar26[0xc];
      pfVar26[0xc] = 0.0;
      *(float *)(param_3 + 0x200 + lVar25 * 4) = pfVar26[0x10];
      pfVar26[0x10] = 0.0;
      *(float *)(param_3 + 0x280 + lVar25 * 4) = pfVar26[0x14];
      pfVar26[0x14] = 0.0;
      *(float *)(param_3 + 0x300 + lVar25 * 4) = pfVar26[0x18];
      pfVar26[0x18] = 0.0;
      *(float *)(param_3 + 0x380 + lVar25 * 4) = pfVar26[0x1c];
      pfVar26[0x1c] = 0.0;
      *(float *)(param_3 + 0x400 + lVar25 * 4) = pfVar26[0x20];
      pfVar26[0x20] = 0.0;
      *(float *)(param_3 + 0x480 + lVar25 * 4) = pfVar26[0x24];
      pfVar26[0x24] = 0.0;
      *(float *)(param_3 + 0x500 + lVar25 * 4) = pfVar26[0x28];
      pfVar26[0x28] = 0.0;
      *(float *)(param_3 + 0x580 + lVar25 * 4) = pfVar26[0x2c];
      pfVar26[0x2c] = 0.0;
      *(float *)(param_3 + 0x600 + lVar25 * 4) = pfVar26[0x30];
      pfVar26[0x30] = 0.0;
      *(float *)(param_3 + 0x680 + lVar25 * 4) = pfVar26[0x34];
      pfVar26[0x34] = 0.0;
      *(float *)(param_3 + 0x700 + lVar25 * 4) = pfVar26[0x38];
      pfVar26[0x38] = 0.0;
      *(float *)(param_3 + 0x780 + lVar25 * 4) = pfVar26[0x3c];
      pfVar26[0x3c] = 0.0;
      *(float *)(param_3 + 0x800 + lVar25 * 4) = pfVar26[0x40];
      pfVar26[0x40] = 0.0;
      *(float *)(param_3 + 0x880 + lVar25 * 4) = pfVar26[0x44];
      pfVar26[0x44] = 0.0;
      lVar20 = 4;
      if ((~(uint)lVar25 & 3) == 0) {
        lVar20 = 0x114;
      }
      lVar25 = lVar25 + 1;
      pfVar26 = (float *)(lVar20 + (long)pfVar26);
    } while ((int)lVar25 != 0x20);
  }
  return;
}

