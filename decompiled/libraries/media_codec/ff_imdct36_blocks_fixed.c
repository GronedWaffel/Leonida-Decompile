/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_imdct36_blocks_fixed
               (long param_1,int *param_2,long param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  long lVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  
  if (0 < (int)param_4) {
    piVar10 = (int *)(param_3 + 0x44);
    lVar16 = 0;
    uVar2 = 0;
    do {
      iVar36 = param_6;
      if (uVar2 < 2) {
        iVar36 = 0;
      }
      iVar8 = piVar10[-1];
      if (param_5 == 0) {
        iVar36 = param_6;
      }
      iVar11 = iVar8 + piVar10[-2];
      piVar10[-1] = iVar11;
      iVar3 = piVar10[-2] + piVar10[-3];
      iVar32 = piVar10[-3] + piVar10[-4];
      piVar10[-3] = iVar32;
      iVar9 = piVar10[-4] + piVar10[-5];
      iVar25 = piVar10[-5] + piVar10[-6];
      piVar10[-5] = iVar25;
      iVar14 = piVar10[-6] + piVar10[-7];
      iVar13 = piVar10[-7] + piVar10[-8];
      piVar10[-7] = iVar13;
      iVar28 = piVar10[-8] + piVar10[-9];
      iVar17 = piVar10[-9] + piVar10[-10];
      piVar10[-9] = iVar17;
      iVar4 = piVar10[-10] + piVar10[-0xb];
      iVar35 = piVar10[-0xb] + piVar10[-0xc];
      piVar10[-0xb] = iVar35;
      iVar21 = piVar10[-0xc] + piVar10[-0xd];
      iVar34 = piVar10[-0xd] + piVar10[-0xe];
      piVar10[-0xd] = iVar34;
      iVar5 = piVar10[-0xe] + piVar10[-0xf];
      iVar37 = piVar10[-0xf] + piVar10[-0x10];
      piVar10[-0xf] = iVar37;
      iVar1 = piVar10[-0x11];
      iVar6 = piVar10[-0x10] + iVar1;
      iVar29 = (iVar25 >> 1) + iVar1;
      iVar7 = (iVar17 + iVar11) - iVar34;
      iVar22 = (iVar1 - iVar25) - (iVar7 >> 1);
      iVar12 = (int)((ulong)((long)((iVar34 + iVar17) * 2) * 0x7847d909) >> 0x20);
      iVar30 = (int)((ulong)((long)((iVar34 + iVar11) * 2) * -0x620dbe8b) >> 0x20);
      iVar34 = (iVar29 - iVar12) - iVar30;
      iVar11 = (int)((ulong)((long)(iVar17 - iVar11) * -0x2c7434fc) >> 0x20);
      iVar12 = iVar29 + iVar11 + iVar12;
      iVar30 = (iVar29 - iVar11) + iVar30;
      iVar11 = (int)((ulong)((long)(iVar35 * 2) * 0x6ed9eba1) >> 0x20);
      iVar17 = (int)((ulong)((long)(iVar13 - iVar32) * -0x578ea1d2) >> 0x20);
      iVar15 = (int)((ulong)((long)((iVar37 + iVar32) * 2) * -0x5246dd49) >> 0x20);
      iVar29 = (int)((ulong)((long)((iVar37 + iVar13) * 2) * 0x7e0e2e32) >> 0x20);
      iVar35 = iVar11 + iVar17 + iVar29;
      iVar29 = (iVar15 - iVar11) + iVar29;
      iVar17 = iVar17 - (iVar11 + iVar15);
      iVar18 = *piVar10 + iVar8 + iVar3;
      iVar3 = iVar3 + iVar9;
      piVar10[-0x10] = iVar6;
      iVar9 = iVar9 + iVar14;
      iVar14 = iVar14 + iVar28;
      iVar28 = iVar28 + iVar4;
      *piVar10 = iVar18;
      piVar10[-2] = iVar3;
      piVar10[-4] = iVar9;
      piVar10[-6] = iVar14;
      piVar10[-8] = iVar28;
      iVar33 = (iVar9 >> 1) + iVar6;
      iVar4 = iVar4 + iVar21;
      iVar21 = iVar21 + iVar5;
      iVar5 = iVar5 + iVar6;
      iVar8 = iVar35 + iVar12;
      iVar12 = iVar12 - iVar35;
      piVar10[-10] = iVar4;
      iVar19 = (iVar28 + iVar18) - iVar21;
      piVar10[-0xc] = iVar21;
      iVar23 = (iVar6 - iVar9) - (iVar19 >> 1);
      lVar31 = (long)(int)(((uint)lVar16 & 4) + iVar36) * 0xa0;
      iVar36 = (int)((ulong)((long)(iVar28 - iVar18) * -0x2c7434fc) >> 0x20);
      iVar24 = (int)((ulong)((long)((iVar21 + iVar28) * 2) * 0x7847d909) >> 0x20);
      iVar20 = iVar33 + iVar36 + iVar24;
      piVar10[-0xe] = iVar5;
      iVar11 = (int)((ulong)((long)(iVar4 * 2) * 0x6ed9eba1) >> 0x20);
      iVar4 = (int)((ulong)((long)(iVar14 - iVar3) * -0x578ea1d2) >> 0x20);
      iVar35 = (int)((ulong)((long)((iVar5 + iVar14) * 2) * 0x7e0e2e32) >> 0x20);
      iVar15 = iVar11 + iVar4 + iVar35;
      iVar28 = (int)((ulong)((long)((iVar15 + iVar20) * 2) * 0x403e958f) >> 0x20);
      lVar26 = (long)(iVar8 - iVar28);
      *(int *)(param_1 + 0x480 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x24) * lVar26) >> 0x20) +
           param_2[0x24];
      *(int *)(param_1 + 0x400 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x20) * lVar26) >> 0x20) +
           param_2[0x20];
      lVar27 = (long)(iVar8 + iVar28);
      param_2[0x24] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x74) * lVar27) >> 0x20);
      iVar8 = (int)((ulong)((long)(iVar20 - iVar15) * 0x2de5151) >> 0x17);
      lVar26 = (long)(iVar12 - iVar8);
      param_2[0x20] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x70) * lVar27) >> 0x20);
      *(int *)(param_1 + 0x880 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x44) * lVar26) >> 0x20) +
           param_2[0x44];
      *(int *)(param_1 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31) * lVar26) >> 0x20) + *param_2;
      lVar26 = (long)(iVar12 + iVar8);
      param_2[0x44] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x94) * lVar26) >> 0x20);
      *param_2 = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x50) * lVar26) >> 0x20);
      iVar8 = (int)((ulong)((long)(((iVar13 + iVar32) - iVar37) * 2) * -0x6ed9eba1) >> 0x20);
      iVar12 = iVar22 + iVar8;
      iVar22 = iVar22 - iVar8;
      iVar8 = (int)((ulong)((long)(((iVar14 + iVar3) - iVar5) * 2) * -0x6ed9eba1) >> 0x20);
      iVar28 = (int)((ulong)((long)((iVar23 + iVar8) * 2) * 0x4241f706) >> 0x20);
      lVar26 = (long)(iVar12 - iVar28);
      *(int *)(param_1 + 0x500 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x28) * lVar26) >> 0x20) +
           param_2[0x28];
      *(int *)(param_1 + 0x380 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x1c) * lVar26) >> 0x20) +
           param_2[0x1c];
      lVar26 = (long)(iVar12 + iVar28);
      param_2[0x28] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x78) * lVar26) >> 0x20);
      param_2[0x1c] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x6c) * lVar26) >> 0x20);
      iVar8 = (int)((ulong)((long)(iVar23 - iVar8) * 0xf746ea) >> 0x17);
      lVar26 = (long)(iVar22 - iVar8);
      *(int *)(param_1 + 0x800 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x40) * lVar26) >> 0x20) +
           param_2[0x40];
      iVar21 = (int)((ulong)((long)((iVar21 + iVar18) * 2) * -0x620dbe8b) >> 0x20);
      iVar28 = (iVar33 - iVar36) + iVar21;
      iVar33 = iVar33 - (iVar24 + iVar21);
      iVar36 = (int)((ulong)((long)((iVar5 + iVar3) * 2) * -0x5246dd49) >> 0x20);
      iVar35 = (iVar36 - iVar11) + iVar35;
      iVar4 = iVar4 - (iVar11 + iVar36);
      *(int *)(param_1 + 0x80 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 4) * lVar26) >> 0x20) + param_2[4];
      lVar26 = (long)(iVar22 + iVar8);
      param_2[0x40] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x90) * lVar26) >> 0x20);
      param_2[4] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x54) * lVar26) >> 0x20);
      iVar8 = iVar17 + iVar34;
      iVar34 = iVar34 - iVar17;
      iVar36 = (int)((ulong)((long)((iVar4 + iVar33) * 2) * 0x469dbe6b) >> 0x20);
      lVar26 = (long)(iVar8 - iVar36);
      *(int *)(param_1 + 0x580 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x2c) * lVar26) >> 0x20) +
           param_2[0x2c];
      *(int *)(param_1 + 0x300 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x18) * lVar26) >> 0x20) +
           param_2[0x18];
      lVar26 = (long)(iVar8 + iVar36);
      param_2[0x2c] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x7c) * lVar26) >> 0x20);
      param_2[0x18] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x68) * lVar26) >> 0x20);
      iVar36 = (int)((ulong)((long)(iVar33 - iVar4) * 0x976fd9) >> 0x17);
      lVar26 = (long)(iVar34 - iVar36);
      lVar27 = (long)(iVar34 + iVar36);
      *(int *)(param_1 + 0x780 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x3c) * lVar26) >> 0x20) +
           param_2[0x3c];
      *(int *)(param_1 + 0x100 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 8) * lVar26) >> 0x20) + param_2[8];
      param_2[0x3c] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x8c) * lVar27) >> 0x20);
      param_2[8] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x58) * lVar27) >> 0x20);
      iVar8 = iVar29 + iVar30;
      iVar30 = iVar30 - iVar29;
      iVar36 = (int)((ulong)((long)((iVar35 + iVar28) * 2) * 0x4e212bbe) >> 0x20);
      lVar26 = (long)(iVar8 - iVar36);
      lVar27 = (long)(iVar8 + iVar36);
      *(int *)(param_1 + 0x600 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x30) * lVar26) >> 0x20) +
           param_2[0x30];
      *(int *)(param_1 + 0x280 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x14) * lVar26) >> 0x20) +
           param_2[0x14];
      param_2[0x30] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x80) * lVar27) >> 0x20);
      param_2[0x14] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 100) * lVar27) >> 0x20);
      iVar36 = (int)((ulong)((long)(iVar28 - iVar35) * 0x6f94a2) >> 0x17);
      lVar27 = (long)(iVar30 - iVar36);
      lVar26 = (long)(iVar30 + iVar36);
      *(int *)(param_1 + 0x700 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x38) * lVar27) >> 0x20) +
           param_2[0x38];
      iVar7 = (iVar1 - iVar25) + iVar7;
      *(int *)(param_1 + 0x180 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0xc) * lVar27) >> 0x20) +
           param_2[0xc];
      param_2[0x38] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x88) * lVar26) >> 0x20);
      param_2[0xc] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x5c) * lVar26) >> 0x20);
      iVar36 = (int)((ulong)((long)(((iVar6 - iVar9) + iVar19) * 2) * 0x5a82799a) >> 0x20);
      lVar27 = (long)(iVar7 - iVar36);
      lVar26 = (long)(iVar7 + iVar36);
      *(int *)(param_1 + 0x680 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x34) * lVar27) >> 0x20) +
           param_2[0x34];
      *(int *)(param_1 + 0x200 + lVar16) =
           (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x10) * lVar27) >> 0x20) +
           param_2[0x10];
      param_2[0x34] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x84) * lVar26) >> 0x20);
      param_2[0x10] = (int)((ulong)(*(int *)(ff_mdct_win_fixed + lVar31 + 0x60) * lVar26) >> 0x20);
      lVar26 = 4;
      if ((~uVar2 & 3) == 0) {
        lVar26 = 0x114;
      }
      piVar10 = piVar10 + 0x12;
      param_2 = (int *)(lVar26 + (long)param_2);
      uVar2 = uVar2 + 1;
      lVar16 = lVar16 + 4;
    } while (param_4 != uVar2);
  }
  return;
}

