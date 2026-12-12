/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_do_invert(long param_1,byte *param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar15 [16];
  undefined1 auVar19 [32];
  undefined1 in_ZMM0 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar24 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar25 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar23 [32];
  
  auVar24 = in_ZMM2._0_16_;
  auVar20 = in_ZMM1._0_16_;
  auVar15 = in_ZMM0._0_16_;
  if (*(char *)(param_1 + 0x10) == '\x04') {
    if (*(char *)(param_1 + 0x11) == '\x10') {
      uVar1 = *(ulong *)(param_1 + 8);
      if (uVar1 == 0) {
        return;
      }
      if (uVar1 < 0x21) {
        uVar8 = 0;
        pbVar10 = param_2;
      }
      else {
        uVar11 = uVar1 - 1 >> 2;
        uVar8 = uVar11 + 1;
        if (uVar1 < 0x41) {
          lVar12 = 0;
        }
        else {
          auVar17._4_4_ = _UNK_005e4b14;
          auVar17._0_4_ = _UNK_005e4b14;
          auVar17._8_4_ = _UNK_005e4b14;
          auVar17._12_4_ = _UNK_005e4b14;
          auVar21._4_4_ = _UNK_005e4b14;
          auVar21._0_4_ = _UNK_005e4b14;
          auVar21._8_4_ = _UNK_005e4b14;
          auVar21._12_4_ = _UNK_005e4b14;
          auVar24._4_4_ = _UNK_005e486c;
          auVar24._0_4_ = _UNK_005e486c;
          auVar24._8_4_ = _UNK_005e486c;
          auVar24._12_4_ = _UNK_005e486c;
          auVar25._4_4_ = _UNK_005e486c;
          auVar25._0_4_ = _UNK_005e486c;
          auVar25._8_4_ = _UNK_005e486c;
          auVar25._12_4_ = _UNK_005e486c;
          lVar9 = -1;
          auVar15 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
          uVar14 = 0x10;
          if ((uVar8 & 0xf) != 0) {
            uVar14 = (ulong)((uint)uVar8 & 0xf);
          }
          lVar12 = uVar8 - uVar14;
          do {
            auVar20 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 0x34),auVar17);
            auVar18 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 0x24),auVar17);
            auVar22 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 4),auVar21);
            auVar16 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 0x34),auVar24);
            auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 0x24),auVar24);
            auVar3 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 4),auVar25);
            auVar4 = vpunpckldq_avx(auVar18,auVar20);
            auVar20 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 0x14),auVar21);
            auVar18 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar9 * 4 + 0x14),auVar25);
            auVar16 = vpunpckldq_avx(auVar2,auVar16);
            auVar18 = vpunpckldq_avx(auVar3,auVar18);
            auVar20 = vpunpckldq_avx(auVar22,auVar20);
            auVar18 = vpblendd_avx2(auVar18,auVar16,0xc);
            auVar20 = vpblendd_avx2(auVar20,auVar4,0xc);
            auVar20 = auVar20 ^ auVar15;
            auVar18 = auVar18 ^ auVar15;
            param_2[lVar9 * 4 + 4] = auVar20[0];
            param_2[lVar9 * 4 + 8] = auVar20[1];
            param_2[lVar9 * 4 + 0xc] = auVar20[2];
            param_2[lVar9 * 4 + 0x10] = auVar20[3];
            param_2[lVar9 * 4 + 0x14] = auVar20[4];
            param_2[lVar9 * 4 + 0x18] = auVar20[5];
            param_2[lVar9 * 4 + 0x1c] = auVar20[6];
            param_2[lVar9 * 4 + 0x20] = auVar20[7];
            param_2[lVar9 * 4 + 0x24] = auVar20[8];
            param_2[lVar9 * 4 + 0x28] = auVar20[9];
            param_2[lVar9 * 4 + 0x2c] = auVar20[10];
            param_2[lVar9 * 4 + 0x30] = auVar20[0xb];
            param_2[lVar9 * 4 + 0x34] = auVar20[0xc];
            param_2[lVar9 * 4 + 0x38] = auVar20[0xd];
            param_2[lVar9 * 4 + 0x3c] = auVar20[0xe];
            param_2[lVar9 * 4 + 0x40] = auVar20[0xf];
            param_2[lVar9 * 4 + 5] = auVar18[0];
            param_2[lVar9 * 4 + 9] = auVar18[1];
            param_2[lVar9 * 4 + 0xd] = auVar18[2];
            param_2[lVar9 * 4 + 0x11] = auVar18[3];
            param_2[lVar9 * 4 + 0x15] = auVar18[4];
            param_2[lVar9 * 4 + 0x19] = auVar18[5];
            param_2[lVar9 * 4 + 0x1d] = auVar18[6];
            param_2[lVar9 * 4 + 0x21] = auVar18[7];
            param_2[lVar9 * 4 + 0x25] = auVar18[8];
            param_2[lVar9 * 4 + 0x29] = auVar18[9];
            param_2[lVar9 * 4 + 0x2d] = auVar18[10];
            param_2[lVar9 * 4 + 0x31] = auVar18[0xb];
            param_2[lVar9 * 4 + 0x35] = auVar18[0xc];
            param_2[lVar9 * 4 + 0x39] = auVar18[0xd];
            param_2[lVar9 * 4 + 0x3d] = auVar18[0xe];
            param_2[lVar9 * 4 + 0x41] = auVar18[0xf];
            lVar9 = lVar9 + 0x10;
          } while (uVar11 - uVar14 != lVar9);
          if ((uint)uVar14 < 9) {
            pbVar10 = param_2 + lVar12 * 4;
            uVar8 = lVar12 * 4;
            goto code_r0x0016ec50;
          }
        }
        auVar18._4_4_ = _UNK_005e4b14;
        auVar18._0_4_ = _UNK_005e4b14;
        auVar18._8_4_ = _UNK_005e4b14;
        auVar18._12_4_ = _UNK_005e4b14;
        auVar22._4_4_ = _UNK_005e486c;
        auVar22._0_4_ = _UNK_005e486c;
        auVar22._8_4_ = _UNK_005e486c;
        auVar22._12_4_ = _UNK_005e486c;
        auVar15 = vpcmpeqd_avx(auVar24,auVar24);
        uVar14 = 8;
        if ((uVar8 & 7) != 0) {
          uVar14 = (ulong)((uint)uVar8 & 7);
        }
        pbVar10 = param_2 + (uVar8 - uVar14) * 4;
        uVar8 = (uVar8 - uVar14) * 4;
        lVar9 = lVar12 * 4;
        lVar13 = -1;
        do {
          auVar20 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar13 * 4 + lVar9 + 0x14),auVar18)
          ;
          auVar24 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar13 * 4 + lVar9 + 4),auVar18);
          auVar17 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar13 * 4 + lVar9 + 0x14),auVar22)
          ;
          auVar21 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + lVar13 * 4 + lVar9 + 4),auVar22);
          auVar20 = vpunpckldq_avx(auVar24,auVar20);
          auVar24 = vpunpckldq_avx(auVar21,auVar17);
          auVar20 = auVar20 ^ auVar15;
          auVar24 = auVar24 ^ auVar15;
          param_2[lVar13 * 4 + lVar9 + 4] = auVar20[0];
          param_2[lVar13 * 4 + lVar9 + 8] = auVar20[1];
          param_2[lVar13 * 4 + lVar9 + 0xc] = auVar20[2];
          param_2[lVar13 * 4 + lVar9 + 0x10] = auVar20[3];
          param_2[lVar13 * 4 + lVar9 + 0x14] = auVar20[4];
          param_2[lVar13 * 4 + lVar9 + 0x18] = auVar20[5];
          param_2[lVar13 * 4 + lVar9 + 0x1c] = auVar20[6];
          param_2[lVar13 * 4 + lVar9 + 0x20] = auVar20[7];
          param_2[lVar13 * 4 + lVar9 + 5] = auVar24[0];
          param_2[lVar13 * 4 + lVar9 + 9] = auVar24[1];
          param_2[lVar13 * 4 + lVar9 + 0xd] = auVar24[2];
          param_2[lVar13 * 4 + lVar9 + 0x11] = auVar24[3];
          param_2[lVar13 * 4 + lVar9 + 0x15] = auVar24[4];
          param_2[lVar13 * 4 + lVar9 + 0x19] = auVar24[5];
          param_2[lVar13 * 4 + lVar9 + 0x1d] = auVar24[6];
          param_2[lVar13 * 4 + lVar9 + 0x21] = auVar24[7];
          lVar13 = lVar13 + 8;
        } while ((uVar11 - uVar14) - lVar12 != lVar13);
      }
code_r0x0016ec50:
      do {
        *pbVar10 = ~*pbVar10;
        pbVar10[1] = ~pbVar10[1];
        pbVar10 = pbVar10 + 4;
        uVar8 = uVar8 + 4;
      } while (uVar8 < uVar1);
      return;
    }
    if (*(char *)(param_1 + 0x11) != '\b') {
      return;
    }
    uVar1 = *(ulong *)(param_1 + 8);
    if (uVar1 == 0) {
      return;
    }
    if (uVar1 < 0x21) {
      uVar8 = 0;
      pbVar10 = param_2;
    }
    else {
      uVar11 = uVar1 - 1 >> 1;
      uVar8 = uVar11 + 1;
      if (uVar1 < 0x41) {
        lVar12 = 0;
      }
      else {
        auVar19._8_8_ = _UNK_005e4020;
        auVar19._0_8_ = _UNK_005e4020;
        auVar19._16_8_ = _UNK_005e4020;
        auVar19._24_8_ = _UNK_005e4020;
        auVar20._8_8_ = _UNK_005e4020;
        auVar20._0_8_ = _UNK_005e4020;
        auVar23._16_8_ = _UNK_005e4020;
        auVar23._0_16_ = auVar20;
        auVar23._24_8_ = _UNK_005e4020;
        lVar9 = -1;
        auVar5 = vpcmpeqd_avx2(in_ZMM2._0_32_,in_ZMM2._0_32_);
        uVar14 = 0x20;
        if ((uVar8 & 0x1f) != 0) {
          uVar14 = (ulong)((uint)uVar8 & 0x1f);
        }
        lVar12 = uVar8 - uVar14;
        do {
          auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar9 * 2 + 2),auVar23);
          auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar9 * 2 + 0x22),auVar19);
          auVar6 = vpblendd_avx2(auVar6,auVar7,0xcc);
          auVar6 = vpermq_avx2(auVar6,0xd8);
          auVar6 = auVar6 ^ auVar5;
          param_2[lVar9 * 2 + 2] = auVar6[0];
          param_2[lVar9 * 2 + 4] = auVar6[1];
          param_2[lVar9 * 2 + 6] = auVar6[2];
          param_2[lVar9 * 2 + 8] = auVar6[3];
          param_2[lVar9 * 2 + 10] = auVar6[4];
          param_2[lVar9 * 2 + 0xc] = auVar6[5];
          param_2[lVar9 * 2 + 0xe] = auVar6[6];
          param_2[lVar9 * 2 + 0x10] = auVar6[7];
          param_2[lVar9 * 2 + 0x12] = auVar6[8];
          param_2[lVar9 * 2 + 0x14] = auVar6[9];
          param_2[lVar9 * 2 + 0x16] = auVar6[10];
          param_2[lVar9 * 2 + 0x18] = auVar6[0xb];
          param_2[lVar9 * 2 + 0x1a] = auVar6[0xc];
          param_2[lVar9 * 2 + 0x1c] = auVar6[0xd];
          param_2[lVar9 * 2 + 0x1e] = auVar6[0xe];
          param_2[lVar9 * 2 + 0x20] = auVar6[0xf];
          param_2[lVar9 * 2 + 0x22] = auVar6[0x10];
          param_2[lVar9 * 2 + 0x24] = auVar6[0x11];
          param_2[lVar9 * 2 + 0x26] = auVar6[0x12];
          param_2[lVar9 * 2 + 0x28] = auVar6[0x13];
          param_2[lVar9 * 2 + 0x2a] = auVar6[0x14];
          param_2[lVar9 * 2 + 0x2c] = auVar6[0x15];
          param_2[lVar9 * 2 + 0x2e] = auVar6[0x16];
          param_2[lVar9 * 2 + 0x30] = auVar6[0x17];
          param_2[lVar9 * 2 + 0x32] = auVar6[0x18];
          param_2[lVar9 * 2 + 0x34] = auVar6[0x19];
          param_2[lVar9 * 2 + 0x36] = auVar6[0x1a];
          param_2[lVar9 * 2 + 0x38] = auVar6[0x1b];
          param_2[lVar9 * 2 + 0x3a] = auVar6[0x1c];
          param_2[lVar9 * 2 + 0x3c] = auVar6[0x1d];
          param_2[lVar9 * 2 + 0x3e] = auVar6[0x1e];
          param_2[lVar9 * 2 + 0x40] = auVar6[0x1f];
          lVar9 = lVar9 + 0x20;
        } while (uVar11 - uVar14 != lVar9);
        if ((uint)uVar14 < 0x11) {
          pbVar10 = param_2 + lVar12 * 2;
          uVar8 = lVar12 * 2;
          goto code_r0x0016e950;
        }
      }
      auVar16._2_2_ = _UNK_00ef792a;
      auVar16._0_2_ = _UNK_00ef792a;
      auVar16._4_2_ = _UNK_00ef792a;
      auVar16._6_2_ = _UNK_00ef792a;
      auVar16._8_2_ = _UNK_00ef792a;
      auVar16._10_2_ = _UNK_00ef792a;
      auVar16._12_2_ = _UNK_00ef792a;
      auVar16._14_2_ = _UNK_00ef792a;
      auVar15 = vpcmpeqd_avx(auVar20,auVar20);
      uVar14 = 0x10;
      if ((uVar8 & 0xf) != 0) {
        uVar14 = (ulong)((uint)uVar8 & 0xf);
      }
      pbVar10 = param_2 + (uVar8 - uVar14) * 2;
      uVar8 = (uVar8 - uVar14) * 2;
      lVar9 = lVar12 * 2;
      lVar13 = -1;
      do {
        auVar20 = vpand_avx(auVar16,*(undefined1 (*) [16])(param_2 + lVar13 * 2 + lVar9 + 0x12));
        auVar24 = vpand_avx(auVar16,*(undefined1 (*) [16])(param_2 + lVar13 * 2 + lVar9 + 2));
        auVar20 = vpackuswb_avx(auVar24,auVar20);
        auVar20 = auVar20 ^ auVar15;
        param_2[lVar13 * 2 + lVar9 + 2] = auVar20[0];
        param_2[lVar13 * 2 + lVar9 + 4] = auVar20[1];
        param_2[lVar13 * 2 + lVar9 + 6] = auVar20[2];
        param_2[lVar13 * 2 + lVar9 + 8] = auVar20[3];
        param_2[lVar13 * 2 + lVar9 + 10] = auVar20[4];
        param_2[lVar13 * 2 + lVar9 + 0xc] = auVar20[5];
        param_2[lVar13 * 2 + lVar9 + 0xe] = auVar20[6];
        param_2[lVar13 * 2 + lVar9 + 0x10] = auVar20[7];
        param_2[lVar13 * 2 + lVar9 + 0x12] = auVar20[8];
        param_2[lVar13 * 2 + lVar9 + 0x14] = auVar20[9];
        param_2[lVar13 * 2 + lVar9 + 0x16] = auVar20[10];
        param_2[lVar13 * 2 + lVar9 + 0x18] = auVar20[0xb];
        param_2[lVar13 * 2 + lVar9 + 0x1a] = auVar20[0xc];
        param_2[lVar13 * 2 + lVar9 + 0x1c] = auVar20[0xd];
        param_2[lVar13 * 2 + lVar9 + 0x1e] = auVar20[0xe];
        param_2[lVar13 * 2 + lVar9 + 0x20] = auVar20[0xf];
        lVar13 = lVar13 + 0x10;
      } while ((uVar11 - uVar14) - lVar12 != lVar13);
    }
code_r0x0016e950:
    do {
      *pbVar10 = ~*pbVar10;
      pbVar10 = pbVar10 + 2;
      uVar8 = uVar8 + 2;
    } while (uVar8 < uVar1);
    return;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  uVar1 = *(ulong *)(param_1 + 8);
  if (uVar1 == 0) {
    return;
  }
  if (uVar1 < 0x10) {
    uVar8 = 0;
  }
  else {
    if (uVar1 < 0x80) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      auVar5 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
      auVar15 = auVar5._0_16_;
      uVar8 = uVar1 & 0xffffffffffffff80;
      do {
        *(undefined1 (*) [32])(param_2 + uVar11) = auVar5 ^ *(undefined1 (*) [32])(param_2 + uVar11)
        ;
        *(undefined1 (*) [32])(param_2 + uVar11 + 0x20) =
             auVar5 ^ *(undefined1 (*) [32])(param_2 + uVar11 + 0x20);
        *(undefined1 (*) [32])(param_2 + uVar11 + 0x40) =
             auVar5 ^ *(undefined1 (*) [32])(param_2 + uVar11 + 0x40);
        *(undefined1 (*) [32])(param_2 + uVar11 + 0x60) =
             auVar5 ^ *(undefined1 (*) [32])(param_2 + uVar11 + 0x60);
        uVar11 = uVar11 + 0x80;
      } while (uVar8 != uVar11);
      if (uVar1 == uVar8) {
        return;
      }
      uVar11 = uVar8;
      if ((uVar1 & 0x70) == 0) {
        param_2 = param_2 + uVar8;
        goto code_r0x0016e67c;
      }
    }
    auVar15 = vpcmpeqd_avx(auVar15,auVar15);
    uVar8 = uVar1 & 0xfffffffffffffff0;
    do {
      *(undefined1 (*) [16])(param_2 + uVar11) = auVar15 ^ *(undefined1 (*) [16])(param_2 + uVar11);
      uVar11 = uVar11 + 0x10;
    } while (uVar8 != uVar11);
    param_2 = param_2 + uVar8;
    if (uVar1 == uVar8) {
      return;
    }
  }
code_r0x0016e67c:
  lVar9 = 0;
  do {
    param_2[lVar9] = ~param_2[lVar9];
    lVar9 = lVar9 + 1;
  } while (uVar1 - uVar8 != lVar9);
  return;
}

