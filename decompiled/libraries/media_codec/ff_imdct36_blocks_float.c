/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_imdct36_blocks_float
               (long param_1,float *param_2,long param_3,uint param_4,int param_5,int param_6)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float *pfVar26;
  uint uVar27;
  int iVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  
  if (0 < (int)param_4) {
    pfVar26 = (float *)(param_3 + 0x44);
    uVar27 = 0;
    lVar31 = 0;
    do {
      fVar16 = _UNK_005e49d0;
      fVar1 = pfVar26[-1];
      iVar28 = param_6;
      if (uVar27 < 2) {
        iVar28 = 0;
      }
      if (param_5 == 0) {
        iVar28 = param_6;
      }
      lVar29 = (long)(int)(((uint)lVar31 & 4) + iVar28) * 0xa0;
      fVar3 = fVar1 + pfVar26[-2];
      pfVar26[-1] = fVar3;
      fVar33 = pfVar26[-3] + pfVar26[-4];
      fVar4 = pfVar26[-2] + pfVar26[-3];
      pfVar26[-3] = fVar33;
      fVar5 = pfVar26[-4] + pfVar26[-5];
      fVar6 = pfVar26[-5] + pfVar26[-6];
      pfVar26[-5] = fVar6;
      fVar7 = pfVar26[-7] + pfVar26[-8];
      fVar8 = pfVar26[-6] + pfVar26[-7];
      pfVar26[-7] = fVar7;
      fVar9 = pfVar26[-10] + pfVar26[-9];
      fVar10 = pfVar26[-8] + pfVar26[-9];
      pfVar26[-9] = fVar9;
      fVar11 = pfVar26[-0xb] + pfVar26[-0xc];
      fVar12 = pfVar26[-10] + pfVar26[-0xb];
      pfVar26[-0xb] = fVar11;
      fVar13 = pfVar26[-0xd] + pfVar26[-0xe];
      fVar14 = pfVar26[-0xc] + pfVar26[-0xd];
      pfVar26[-0xd] = fVar13;
      fVar18 = _UNK_005e4a44;
      fVar17 = _UNK_005e4884;
      fVar37 = (float)*(undefined8 *)(pfVar26 + -0x11);
      fVar32 = fVar6 * fVar16 + fVar37;
      auVar35._0_4_ = fVar37 + (float)*(undefined8 *)(pfVar26 + -0x10);
      auVar35._4_4_ =
           (float)((ulong)*(undefined8 *)(pfVar26 + -0x11) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + -0x10) >> 0x20);
      auVar35._8_8_ = 0;
      fVar21 = (fVar3 + fVar9) - fVar13;
      fVar38 = -(fVar21 * fVar16) + (fVar37 - fVar6);
      fVar21 = fVar21 + (fVar37 - fVar6);
      fVar16 = (fVar9 + fVar13) * _UNK_005e4bd4;
      fVar6 = (fVar3 + fVar13) * _UNK_005e4838;
      fVar37 = (fVar32 - fVar16) - fVar6;
      auVar15 = vmovshdup_avx(auVar35);
      fVar36 = auVar15._0_4_;
      fVar13 = (fVar9 - fVar3) * _UNK_005e4a60;
      fVar22 = (fVar6 + fVar32) - fVar13;
      fVar13 = fVar13 + fVar16 + fVar32;
      fVar16 = (fVar7 + fVar36) * _UNK_005e4884;
      fVar6 = (fVar33 + fVar36) * _UNK_005e4af4;
      fVar9 = _UNK_005e4a44 * (fVar7 - fVar33);
      fVar11 = fVar11 * _UNK_005e482c;
      fVar23 = (fVar16 + fVar6) - fVar11;
      fVar16 = fVar11 + fVar9 + fVar16;
      fVar3 = pfVar26[-0xe] + pfVar26[-0xf];
      uVar2 = vmovlps_avx(auVar35);
      *(undefined8 *)(pfVar26 + -0x10) = uVar2;
      fVar11 = (fVar9 - fVar6) - fVar11;
      fVar1 = fVar4 + fVar1 + *pfVar26;
      fVar6 = fVar3 + auVar35._0_4_;
      fVar9 = fVar8 + fVar10;
      *pfVar26 = fVar1;
      fVar4 = fVar4 + fVar5;
      fVar5 = fVar5 + fVar8;
      pfVar26[-2] = fVar4;
      pfVar26[-4] = fVar5;
      pfVar26[-6] = fVar9;
      fVar8 = _UNK_005e49d0;
      fVar10 = fVar10 + fVar12;
      fVar12 = fVar14 + fVar12;
      fVar14 = fVar14 + fVar3;
      pfVar26[-8] = fVar10;
      pfVar26[-10] = fVar12;
      pfVar26[-0xc] = fVar14;
      pfVar26[-0xe] = fVar6;
      fVar34 = fVar5 * fVar8 + auVar35._0_4_;
      fVar24 = (fVar1 + fVar10) - fVar14;
      fVar32 = (fVar4 + fVar6) * _UNK_005e4af4;
      fVar17 = fVar17 * (fVar9 + fVar6);
      fVar18 = fVar18 * (fVar9 - fVar4);
      fVar19 = (fVar10 + fVar14) * _UNK_005e4bd4;
      fVar8 = fVar13 + fVar16;
      fVar13 = fVar13 - fVar16;
      fVar12 = fVar12 * _UNK_005e482c;
      fVar10 = (fVar10 - fVar1) * _UNK_005e4a60;
      fVar16 = fVar12 + fVar18 + fVar17;
      fVar3 = fVar10 + fVar19 + fVar34;
      fVar20 = (fVar3 + fVar16) * _UNK_005e48e4;
      fVar25 = fVar8 - fVar20;
      fVar8 = fVar8 + fVar20;
      *(float *)(param_1 + 0x480 + lVar31) =
           fVar25 * *(float *)(ff_mdct_win_float + lVar29 + 0x24) + param_2[0x24];
      *(float *)(param_1 + 0x400 + lVar31) =
           fVar25 * *(float *)(ff_mdct_win_float + lVar29 + 0x20) + param_2[0x20];
      param_2[0x24] = fVar8 * *(float *)(ff_mdct_win_float + lVar29 + 0x74);
      fVar20 = _UNK_005e47f4;
      param_2[0x20] = fVar8 * *(float *)(ff_mdct_win_float + lVar29 + 0x70);
      fVar16 = (fVar3 - fVar16) * _UNK_005e47f8;
      fVar3 = fVar13 - fVar16;
      fVar13 = fVar13 + fVar16;
      *(float *)(param_1 + 0x880 + lVar31) =
           fVar3 * *(float *)(ff_mdct_win_float + lVar29 + 0x44) + param_2[0x44];
      *(float *)(param_1 + lVar31) = fVar3 * *(float *)(ff_mdct_win_float + lVar29) + *param_2;
      param_2[0x44] = fVar13 * *(float *)(ff_mdct_win_float + lVar29 + 0x94);
      *param_2 = fVar13 * *(float *)(ff_mdct_win_float + lVar29 + 0x50);
      fVar3 = fVar20 * ((fVar33 + fVar7) - fVar36);
      fVar20 = ((fVar4 + fVar9) - fVar6) * fVar20;
      fVar16 = fVar38 + fVar3;
      fVar38 = fVar38 - fVar3;
      fVar33 = -(fVar24 * _UNK_005e49d0) + (auVar35._0_4_ - fVar5);
      fVar3 = (fVar33 + fVar20) * _UNK_005e4d64;
      fVar33 = (fVar33 - fVar20) * _UNK_005e49ec;
      fVar1 = (fVar1 + fVar14) * _UNK_005e4838;
      fVar6 = fVar16 - fVar3;
      fVar3 = fVar3 + fVar16;
      fVar7 = (fVar34 - fVar19) - fVar1;
      fVar10 = (fVar1 + fVar34) - fVar10;
      *(float *)(param_1 + 0x500 + lVar31) =
           fVar6 * *(float *)(ff_mdct_win_float + lVar29 + 0x28) + param_2[0x28];
      *(float *)(param_1 + 0x380 + lVar31) =
           fVar6 * *(float *)(ff_mdct_win_float + lVar29 + 0x1c) + param_2[0x1c];
      param_2[0x28] = fVar3 * *(float *)(ff_mdct_win_float + lVar29 + 0x78);
      param_2[0x1c] = fVar3 * *(float *)(ff_mdct_win_float + lVar29 + 0x6c);
      fVar1 = fVar38 - fVar33;
      fVar38 = fVar38 + fVar33;
      *(float *)(param_1 + 0x800 + lVar31) =
           fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x40) + param_2[0x40];
      *(float *)(param_1 + 0x80 + lVar31) =
           fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 4) + param_2[4];
      fVar1 = fVar11 + fVar37;
      fVar37 = fVar37 - fVar11;
      param_2[0x40] = fVar38 * *(float *)(ff_mdct_win_float + lVar29 + 0x90);
      fVar3 = (fVar18 - fVar32) - fVar12;
      param_2[4] = fVar38 * *(float *)(ff_mdct_win_float + lVar29 + 0x54);
      fVar16 = (fVar7 + fVar3) * _UNK_005e47fc;
      fVar3 = (fVar7 - fVar3) * _UNK_005e4a64;
      fVar33 = fVar1 - fVar16;
      fVar1 = fVar1 + fVar16;
      *(float *)(param_1 + 0x580 + lVar31) =
           fVar33 * *(float *)(ff_mdct_win_float + lVar29 + 0x2c) + param_2[0x2c];
      *(float *)(param_1 + 0x300 + lVar31) =
           fVar33 * *(float *)(ff_mdct_win_float + lVar29 + 0x18) + param_2[0x18];
      param_2[0x2c] = fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x7c);
      param_2[0x18] = fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x68);
      fVar1 = fVar37 - fVar3;
      *(float *)(param_1 + 0x780 + lVar31) =
           fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x3c) + param_2[0x3c];
      fVar37 = fVar37 + fVar3;
      *(float *)(param_1 + 0x100 + lVar31) =
           fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 8) + param_2[8];
      param_2[0x3c] = fVar37 * *(float *)(ff_mdct_win_float + lVar29 + 0x8c);
      fVar12 = (fVar17 + fVar32) - fVar12;
      fVar1 = fVar23 + fVar22;
      fVar22 = fVar22 - fVar23;
      param_2[8] = fVar37 * *(float *)(ff_mdct_win_float + lVar29 + 0x58);
      fVar16 = (fVar10 + fVar12) * _UNK_005e4ac0;
      fVar3 = (fVar10 - fVar12) * _UNK_005e4bfc;
      fVar33 = fVar1 - fVar16;
      fVar1 = fVar1 + fVar16;
      *(float *)(param_1 + 0x600 + lVar31) =
           fVar33 * *(float *)(ff_mdct_win_float + lVar29 + 0x30) + param_2[0x30];
      *(float *)(param_1 + 0x280 + lVar31) =
           fVar33 * *(float *)(ff_mdct_win_float + lVar29 + 0x14) + param_2[0x14];
      param_2[0x30] = fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x80);
      param_2[0x14] = fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 100);
      fVar1 = fVar22 - fVar3;
      fVar22 = fVar22 + fVar3;
      *(float *)(param_1 + 0x700 + lVar31) =
           fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x38) + param_2[0x38];
      *(float *)(param_1 + 0x180 + lVar31) =
           fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0xc) + param_2[0xc];
      param_2[0x38] = fVar22 * *(float *)(ff_mdct_win_float + lVar29 + 0x88);
      param_2[0xc] = fVar22 * *(float *)(ff_mdct_win_float + lVar29 + 0x5c);
      fVar16 = (fVar24 + (auVar35._0_4_ - fVar5)) * _UNK_005e4904;
      fVar1 = fVar21 + fVar16;
      fVar21 = fVar21 - fVar16;
      *(float *)(param_1 + 0x680 + lVar31) =
           fVar21 * *(float *)(ff_mdct_win_float + lVar29 + 0x34) + param_2[0x34];
      *(float *)(param_1 + 0x200 + lVar31) =
           fVar21 * *(float *)(ff_mdct_win_float + lVar29 + 0x10) + param_2[0x10];
      param_2[0x34] = fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x84);
      lVar30 = 4;
      if ((~uVar27 & 3) == 0) {
        lVar30 = 0x114;
      }
      lVar31 = lVar31 + 4;
      uVar27 = uVar27 + 1;
      pfVar26 = pfVar26 + 0x12;
      param_2[0x10] = fVar1 * *(float *)(ff_mdct_win_float + lVar29 + 0x60);
      param_2 = (float *)(lVar30 + (long)param_2);
    } while (param_4 != uVar27);
  }
  return;
}

