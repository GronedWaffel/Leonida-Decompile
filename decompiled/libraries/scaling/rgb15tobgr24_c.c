/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15tobgr24_c(ushort *param_1,undefined1 (*param_2) [32],int param_3)

{
  ulong *puVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ushort *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ushort *puVar17;
  undefined1 (*pauVar18) [32];
  ulong uVar19;
  undefined8 *puVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  ushort *puVar16;
  
  auVar11 = _UNK_005e3040;
  auVar10 = _UNK_005e2a20;
  auVar9 = _UNK_005e2640;
  auVar8 = _UNK_005e24e0;
  if (param_3 < 2) {
    return;
  }
  puVar12 = param_1 + 1;
  puVar17 = param_1 + param_3 / 2;
  puVar16 = puVar12;
  if (puVar12 < puVar17) {
    puVar16 = puVar17;
  }
  uVar15 = (long)puVar16 + ~(ulong)param_1;
  puVar16 = param_1;
  if (5 < uVar15) {
    if (puVar12 < puVar17) {
      puVar12 = puVar17;
    }
    if (((undefined1 (*) [32])
         ((long)param_1 + (~((long)param_1 - (long)puVar12) & 0xfffffffffffffffeU) + 2) <= param_2)
       || (*param_2 + ((long)puVar12 + ~(ulong)param_1 >> 1) * 3 + 3 <= param_1)) {
      uVar13 = (uVar15 >> 1) + 1;
      if (uVar15 < 0x1e) {
        uVar15 = 0;
      }
      else {
        auVar21._2_2_ = _UNK_00f1c4f0;
        auVar21._0_2_ = _UNK_00f1c4f0;
        auVar21._4_2_ = _UNK_00f1c4f0;
        auVar21._6_2_ = _UNK_00f1c4f0;
        auVar21._8_2_ = _UNK_00f1c4f0;
        auVar21._10_2_ = _UNK_00f1c4f0;
        auVar21._12_2_ = _UNK_00f1c4f0;
        auVar21._14_2_ = _UNK_00f1c4f0;
        auVar21._16_2_ = _UNK_00f1c4f0;
        auVar21._18_2_ = _UNK_00f1c4f0;
        auVar21._20_2_ = _UNK_00f1c4f0;
        auVar21._22_2_ = _UNK_00f1c4f0;
        auVar21._24_2_ = _UNK_00f1c4f0;
        auVar21._26_2_ = _UNK_00f1c4f0;
        auVar21._28_2_ = _UNK_00f1c4f0;
        auVar21._30_2_ = _UNK_00f1c4f0;
        uVar19 = 0;
        uVar15 = uVar13 & 0xfffffffffffffff0;
        pauVar18 = param_2;
        do {
          auVar24 = *(undefined1 (*) [32])(param_1 + uVar19);
          uVar19 = uVar19 + 0x10;
          auVar7 = vpand_avx2(auVar24,auVar9);
          auVar28 = vpand_avx2(auVar24,auVar11);
          auVar27 = vpsllw_avx2(auVar24,3);
          auVar24 = vpsrlw_avx2(auVar24,2);
          auVar24 = vpand_avx2(auVar24,auVar10);
          auVar31 = vpsrlw_avx2(auVar7,2);
          auVar33 = vpsrlw_avx2(auVar28,7);
          auVar32 = vpsrlw_avx2(auVar28,0xc);
          auVar24 = vpor_avx2(auVar27,auVar24);
          auVar28 = vpsrlw_avx2(auVar7,7);
          auVar7 = vpor_avx2(auVar33,auVar32);
          auVar24 = vpand_avx2(auVar24,auVar21);
          auVar28 = vpor_avx2(auVar31,auVar28);
          auVar24 = vpackuswb_avx2(auVar24,auVar28);
          auVar3 = vpackuswb_avx(auVar7._0_16_,auVar7._16_16_);
          auVar24 = vpermq_avx2(auVar24,0xd8);
          auVar25 = auVar24._16_16_;
          auVar4 = vpalignr_avx(auVar24._0_16_,auVar24._0_16_,6);
          auVar5 = vpalignr_avx(auVar25,auVar25,0xb);
          auVar6 = vpalignr_avx(auVar3,auVar4,5);
          auVar4 = vpalignr_avx(auVar4,auVar5,5);
          auVar3 = vpalignr_avx(auVar5,auVar3,5);
          auVar5 = vpalignr_avx(auVar25,auVar6,5);
          auVar4 = vpalignr_avx(auVar3,auVar4,5);
          auVar3 = vpalignr_avx(auVar6,auVar3,5);
          auVar24._16_16_ = ZEXT116(1) * auVar4;
          auVar24._0_16_ = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar5;
          auVar3 = vpshufb_avx(auVar3,auVar8._0_16_);
          *(undefined1 (*) [16])pauVar18[1] = auVar3;
          auVar24 = vpshufb_avx2(auVar24,auVar8);
          *pauVar18 = auVar24;
          pauVar18 = (undefined1 (*) [32])(pauVar18[1] + 0x10);
        } while (uVar15 != uVar19);
        if (uVar13 == uVar15) {
          return;
        }
        if ((uVar13 & 0xc) == 0) {
          param_2 = (undefined1 (*) [32])(*param_2 + uVar15 * 3);
          puVar16 = param_1 + uVar15;
          goto code_r0x0044b1c0;
        }
      }
      auVar25 = _UNK_005b0ce0;
      auVar6 = _UNK_005b0b40;
      auVar5 = _UNK_005b0890;
      auVar4 = _UNK_005b07e0;
      auVar3 = _UNK_005b0200;
      uVar19 = uVar13 & 0xfffffffffffffffc;
      puVar20 = (undefined8 *)(*param_2 + uVar15 * 3);
      param_2 = (undefined1 (*) [32])(*param_2 + uVar19 * 3);
      do {
        puVar1 = (ulong *)(param_1 + uVar15);
        uVar15 = uVar15 + 4;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = *puVar1;
        auVar26 = vpand_avx(auVar22,auVar6);
        auVar29 = vpsllw_avx(auVar26,3);
        auVar26 = vpsrlw_avx(auVar26,2);
        auVar29 = vpor_avx(auVar29,auVar26);
        auVar26 = vpand_avx(auVar22,auVar3);
        auVar30._8_8_ = 0;
        auVar30._0_8_ = *puVar1;
        auVar22 = vpand_avx(auVar30,auVar4);
        auVar30 = vpsrlw_avx(auVar26,2);
        auVar26 = vpsrlw_avx(auVar26,7);
        auVar26 = vpor_avx(auVar30,auVar26);
        auVar29 = vpunpcklqdq_avx(auVar29,auVar26);
        auVar30 = vpsrlw_avx(auVar22,7);
        auVar26 = vpsrlw_avx(auVar22,0xc);
        auVar26 = vpor_avx(auVar30,auVar26);
        auVar22 = vpshufb_avx(auVar29,auVar25);
        auVar29 = vpshufb_avx(auVar29,auVar5);
        auVar30 = vpshufd_avx(auVar26,0x55);
        auVar23._0_4_ = auVar26._0_4_;
        auVar23._4_4_ = auVar23._0_4_;
        auVar23._8_4_ = auVar23._0_4_;
        auVar23._12_4_ = auVar23._0_4_;
        auVar26 = vpblendw_avx(auVar22,auVar30,9);
        auVar22 = vpblendw_avx(auVar29,auVar23,0x24);
        auVar26 = vpackuswb_avx(auVar22,auVar26);
        *(int *)(puVar20 + 1) = auVar26._8_4_;
        *puVar20 = auVar26._0_8_;
        puVar20 = (undefined8 *)((long)puVar20 + 0xc);
      } while (uVar19 != uVar15);
      puVar16 = param_1 + uVar19;
      if (uVar13 == uVar19) {
        return;
      }
    }
  }
code_r0x0044b1c0:
  do {
    uVar2 = *puVar16;
    puVar16 = puVar16 + 1;
    (*param_2)[0] = (char)((uVar2 & 0x1c) >> 2) + (char)uVar2 * '\b';
    uVar14 = uVar2 & 0x3e0;
    (*param_2)[1] = (byte)(uVar14 >> 7) | (byte)(uVar14 >> 2);
    (*param_2)[2] = (byte)((uVar2 & 0x7c00) >> 0xc) | (byte)((uVar2 & 0x7c00) >> 7);
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar16 < param_1 + param_3 / 2);
  return;
}

