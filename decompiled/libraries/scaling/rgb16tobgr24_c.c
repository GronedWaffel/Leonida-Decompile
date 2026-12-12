/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16tobgr24_c(ushort *param_1,undefined1 (*param_2) [32],int param_3)

{
  ulong *puVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  byte bVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ushort *puVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ushort *puVar18;
  undefined1 (*pauVar19) [32];
  ulong uVar20;
  undefined8 *puVar21;
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  ushort *puVar17;
  
  auVar12 = _UNK_005e2e20;
  auVar11 = _UNK_005e2a20;
  auVar10 = _UNK_005e27c0;
  auVar9 = _UNK_005e24e0;
  if (param_3 < 2) {
    return;
  }
  puVar13 = param_1 + 1;
  puVar18 = param_1 + param_3 / 2;
  puVar17 = puVar13;
  if (puVar13 < puVar18) {
    puVar17 = puVar18;
  }
  uVar16 = (long)puVar17 + ~(ulong)param_1;
  puVar17 = param_1;
  if (5 < uVar16) {
    if (puVar13 < puVar18) {
      puVar13 = puVar18;
    }
    if (((undefined1 (*) [32])
         ((long)param_1 + (~((long)param_1 - (long)puVar13) & 0xfffffffffffffffeU) + 2) <= param_2)
       || (*param_2 + ((long)puVar13 + ~(ulong)param_1 >> 1) * 3 + 3 <= param_1)) {
      uVar14 = (uVar16 >> 1) + 1;
      if (uVar16 < 0x1e) {
        uVar16 = 0;
      }
      else {
        auVar22._2_2_ = _UNK_00f1c4f4;
        auVar22._0_2_ = _UNK_00f1c4f4;
        auVar22._4_2_ = _UNK_00f1c4f4;
        auVar22._6_2_ = _UNK_00f1c4f4;
        auVar22._8_2_ = _UNK_00f1c4f4;
        auVar22._10_2_ = _UNK_00f1c4f4;
        auVar22._12_2_ = _UNK_00f1c4f4;
        auVar22._14_2_ = _UNK_00f1c4f4;
        auVar22._16_2_ = _UNK_00f1c4f4;
        auVar22._18_2_ = _UNK_00f1c4f4;
        auVar22._20_2_ = _UNK_00f1c4f4;
        auVar22._22_2_ = _UNK_00f1c4f4;
        auVar22._24_2_ = _UNK_00f1c4f4;
        auVar22._26_2_ = _UNK_00f1c4f4;
        auVar22._28_2_ = _UNK_00f1c4f4;
        auVar22._30_2_ = _UNK_00f1c4f4;
        uVar20 = 0;
        uVar16 = uVar14 & 0xfffffffffffffff0;
        pauVar19 = param_2;
        do {
          auVar24 = *(undefined1 (*) [32])(param_1 + uVar20);
          uVar20 = uVar20 + 0x10;
          auVar32 = vpsrlw_avx2(auVar24,8);
          auVar7 = vpand_avx2(auVar24,auVar10);
          auVar27 = vpsllw_avx2(auVar24,3);
          auVar33 = vpsrlw_avx2(auVar24,0xd);
          auVar24 = vpsrlw_avx2(auVar24,2);
          auVar24 = vpand_avx2(auVar24,auVar11);
          auVar31 = vpsrlw_avx2(auVar7,3);
          auVar32 = vpand_avx2(auVar32,auVar12);
          auVar24 = vpor_avx2(auVar27,auVar24);
          auVar27 = vpsrlw_avx2(auVar7,9);
          auVar7 = vpor_avx2(auVar32,auVar33);
          auVar24 = vpand_avx2(auVar24,auVar22);
          auVar32 = vpor_avx2(auVar31,auVar27);
          auVar24 = vpackuswb_avx2(auVar24,auVar32);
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
          auVar3 = vpshufb_avx(auVar3,auVar9._0_16_);
          *(undefined1 (*) [16])pauVar19[1] = auVar3;
          auVar24 = vpshufb_avx2(auVar24,auVar9);
          *pauVar19 = auVar24;
          pauVar19 = (undefined1 (*) [32])(pauVar19[1] + 0x10);
        } while (uVar16 != uVar20);
        if (uVar14 == uVar16) {
          return;
        }
        if ((uVar14 & 0xc) == 0) {
          param_2 = (undefined1 (*) [32])(*param_2 + uVar16 * 3);
          puVar17 = param_1 + uVar16;
          goto code_r0x0044b750;
        }
      }
      auVar25 = _UNK_005b2050;
      auVar6 = _UNK_005b1000;
      auVar5 = _UNK_005b0ce0;
      auVar4 = _UNK_005b0b40;
      auVar3 = _UNK_005b0890;
      uVar20 = uVar14 & 0xfffffffffffffffc;
      puVar21 = (undefined8 *)(*param_2 + uVar16 * 3);
      param_2 = (undefined1 (*) [32])(*param_2 + uVar20 * 3);
      do {
        puVar1 = (ulong *)(param_1 + uVar16);
        uVar16 = uVar16 + 4;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = *puVar1;
        auVar26 = vpand_avx(auVar30,auVar4);
        auVar28 = vpsllw_avx(auVar26,3);
        auVar26 = vpsrlw_avx(auVar26,2);
        auVar28 = vpor_avx(auVar28,auVar26);
        auVar26 = vpand_avx(auVar30,auVar6);
        auVar30 = vpsrlw_avx(auVar26,3);
        auVar26 = vpsrlw_avx(auVar26,9);
        auVar26 = vpor_avx(auVar30,auVar26);
        auVar30 = vpunpcklqdq_avx(auVar28,auVar26);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = *puVar1;
        auVar29 = vpsrlw_avx(auVar26,8);
        auVar28 = vpsrlw_avx(auVar26,0xd);
        auVar26 = vpand_avx(auVar29,auVar25);
        auVar26 = vpor_avx(auVar26,auVar28);
        auVar28 = vpshufb_avx(auVar30,auVar5);
        auVar30 = vpshufb_avx(auVar30,auVar3);
        auVar29 = vpshufd_avx(auVar26,0x55);
        auVar23._0_4_ = auVar26._0_4_;
        auVar23._4_4_ = auVar23._0_4_;
        auVar23._8_4_ = auVar23._0_4_;
        auVar23._12_4_ = auVar23._0_4_;
        auVar26 = vpblendw_avx(auVar28,auVar29,9);
        auVar28 = vpblendw_avx(auVar30,auVar23,0x24);
        auVar26 = vpackuswb_avx(auVar28,auVar26);
        *(int *)(puVar21 + 1) = auVar26._8_4_;
        *puVar21 = auVar26._0_8_;
        puVar21 = (undefined8 *)((long)puVar21 + 0xc);
      } while (uVar20 != uVar16);
      puVar17 = param_1 + uVar20;
      if (uVar14 == uVar20) {
        return;
      }
    }
  }
code_r0x0044b750:
  do {
    uVar2 = *puVar17;
    puVar17 = puVar17 + 1;
    (*param_2)[0] = (char)((uVar2 & 0x1c) >> 2) + (char)uVar2 * '\b';
    uVar15 = uVar2 & 0x7e0;
    (*param_2)[1] = (byte)(uVar15 >> 9) | (byte)(uVar15 >> 3);
    bVar8 = (byte)(uVar2 >> 8);
    (*param_2)[2] = (bVar8 >> 5) + (bVar8 & 0xf8);
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar17 < param_1 + param_3 / 2);
  return;
}

