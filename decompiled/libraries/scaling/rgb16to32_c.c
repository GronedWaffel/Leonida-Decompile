/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16to32_c(ushort *param_1,char *param_2,int param_3)

{
  ushort uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  byte bVar6;
  ulong uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ushort *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar16;
  ushort *puVar17;
  ulong uVar18;
  undefined1 auVar19 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  ushort *puVar15;
  
  auVar10 = _UNK_005e2e20;
  auVar9 = _UNK_005e2a20;
  auVar8 = _UNK_005e27c0;
  if (param_3 < 2) {
    return;
  }
  puVar11 = param_1 + 1;
  puVar17 = param_1 + param_3 / 2;
  puVar15 = puVar11;
  if (puVar11 < puVar17) {
    puVar15 = puVar17;
  }
  uVar14 = (long)puVar15 + ~(ulong)param_1;
  puVar15 = param_1;
  if (5 < uVar14) {
    if (puVar11 < puVar17) {
      puVar11 = puVar17;
    }
    if (((char *)((long)param_1 + (~((long)param_1 - (long)puVar11) & 0xfffffffffffffffeU) + 2) <=
         param_2) ||
       (param_2 + ((long)puVar11 + ~(ulong)param_1 & 0xfffffffffffffffe) * 2 + 4 <= param_1)) {
      uVar12 = (uVar14 >> 1) + 1;
      if (uVar14 < 0x1e) {
        uVar14 = 0;
      }
      else {
        auVar19._2_2_ = _UNK_00f1c4f6;
        auVar19._0_2_ = _UNK_00f1c4f6;
        auVar19._4_2_ = _UNK_00f1c4f6;
        auVar19._6_2_ = _UNK_00f1c4f6;
        auVar19._8_2_ = _UNK_00f1c4f6;
        auVar19._10_2_ = _UNK_00f1c4f6;
        auVar19._12_2_ = _UNK_00f1c4f6;
        auVar19._14_2_ = _UNK_00f1c4f6;
        auVar19._16_2_ = _UNK_00f1c4f6;
        auVar19._18_2_ = _UNK_00f1c4f6;
        auVar19._20_2_ = _UNK_00f1c4f6;
        auVar19._22_2_ = _UNK_00f1c4f6;
        auVar19._24_2_ = _UNK_00f1c4f6;
        auVar19._26_2_ = _UNK_00f1c4f6;
        auVar19._28_2_ = _UNK_00f1c4f6;
        auVar19._30_2_ = _UNK_00f1c4f6;
        uVar16 = 0;
        auVar3 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
        uVar14 = uVar12 & 0xfffffffffffffff0;
        do {
          auVar22 = *(undefined1 (*) [32])(param_1 + uVar16);
          auVar28 = vpsrlw_avx2(auVar22,8);
          auVar5 = vpand_avx2(auVar22,auVar8);
          auVar24 = vpsllw_avx2(auVar22,3);
          auVar29 = vpsrlw_avx2(auVar22,0xd);
          auVar22 = vpsrlw_avx2(auVar22,2);
          auVar22 = vpand_avx2(auVar22,auVar9);
          auVar27 = vpsrlw_avx2(auVar5,3);
          auVar28 = vpand_avx2(auVar28,auVar10);
          auVar22 = vpor_avx2(auVar24,auVar22);
          auVar24 = vpsrlw_avx2(auVar5,9);
          auVar5 = vpor_avx2(auVar28,auVar29);
          auVar22 = vpand_avx2(auVar22,auVar19);
          auVar28 = vpor_avx2(auVar27,auVar24);
          auVar22 = vpackuswb_avx2(auVar22,auVar28);
          auVar2 = vpackuswb_avx(auVar5._0_16_,auVar5._16_16_);
          auVar22 = vpermq_avx2(auVar22,0xd8);
          auVar4 = vpunpckhbw_avx(auVar2,auVar3);
          auVar23 = vpunpcklbw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar26 = vpunpckhbw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar2 = vpunpcklbw_avx(auVar2,auVar3);
          auVar25 = vpunpcklwd_avx(auVar23,auVar2);
          auVar21 = vpunpcklwd_avx(auVar26,auVar4);
          auVar2 = vpunpckhwd_avx(auVar23,auVar2);
          auVar4 = vpunpckhwd_avx(auVar26,auVar4);
          *(undefined1 (*) [16])(param_2 + uVar16 * 4 + 0x30) = auVar4;
          *(undefined1 (*) [16])(param_2 + uVar16 * 4 + 0x20) = auVar21;
          *(undefined1 (*) [16])(param_2 + uVar16 * 4 + 0x10) = auVar2;
          *(undefined1 (*) [16])(param_2 + uVar16 * 4) = auVar25;
          uVar16 = uVar16 + 0x10;
        } while (uVar14 != uVar16);
        if (uVar12 == uVar14) {
          return;
        }
        if ((uVar12 & 0xc) == 0) {
          param_2 = param_2 + uVar14 * 4;
          puVar15 = param_1 + uVar14;
          goto code_r0x0044ba1d;
        }
      }
      uVar7 = _UNK_005b2060;
      auVar4 = _UNK_005b2050;
      auVar2 = _UNK_005b1000;
      auVar3 = _UNK_005b0f20;
      uVar16 = _UNK_005b09a0;
      uVar18 = uVar12 & 0xfffffffffffffffc;
      do {
        auVar26._8_8_ = 0;
        auVar26._0_8_ = *(ulong *)(param_1 + uVar14);
        auVar25 = vpsrlw_avx(auVar26,2);
        auVar23 = vpsllw_avx(auVar26,3);
        auVar26 = vpand_avx(auVar25,auVar3);
        auVar23 = vpor_avx(auVar23,auVar26);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = *(ulong *)(param_1 + uVar14);
        auVar26 = vpand_avx(auVar20,auVar2);
        auVar25 = vpsrlw_avx(auVar26,3);
        auVar26 = vpsrlw_avx(auVar26,9);
        auVar26 = vpor_avx(auVar25,auVar26);
        auVar23 = vpunpcklqdq_avx(auVar23,auVar26);
        auVar26 = vpsrlw_avx(auVar20,8);
        auVar21 = vpsrlw_avx(auVar20,0xd);
        auVar26 = vpand_avx(auVar26,auVar4);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uVar7;
        auVar23 = vpshufb_avx(auVar23,auVar25);
        auVar26 = vpor_avx(auVar26,auVar21);
        auVar26 = vpackuswb_avx(auVar26,auVar26);
        auVar26 = vpinsrb_avx(auVar26,0xff,4);
        auVar26 = vpinsrb_avx(auVar26,0xff,5);
        auVar26 = vpinsrb_avx(auVar26,0xff,6);
        auVar26 = vpinsrb_avx(auVar26,0xff,7);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar16;
        auVar26 = vpshufb_avx(auVar26,auVar21);
        auVar26 = vpunpcklwd_avx(auVar23,auVar26);
        *(undefined1 (*) [16])(param_2 + uVar14 * 4) = auVar26;
        uVar14 = uVar14 + 4;
      } while (uVar18 != uVar14);
      param_2 = param_2 + uVar18 * 4;
      puVar15 = param_1 + uVar18;
      if (uVar12 == uVar18) {
        return;
      }
    }
  }
code_r0x0044ba1d:
  do {
    uVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    *param_2 = (char)((uVar1 & 0x1c) >> 2) + (char)uVar1 * '\b';
    uVar13 = uVar1 & 0x7e0;
    param_2[1] = (byte)(uVar13 >> 9) | (byte)(uVar13 >> 3);
    bVar6 = (byte)(uVar1 >> 8);
    param_2[2] = (bVar6 >> 5) + (bVar6 & 0xf8);
    param_2[3] = -1;
    param_2 = param_2 + 4;
  } while (puVar15 < param_1 + param_3 / 2);
  return;
}

