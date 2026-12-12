/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16to24(ushort *param_1,undefined1 (*param_2) [32],int param_3)

{
  ulong *puVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  byte bVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ushort *puVar13;
  ulong uVar14;
  ulong uVar15;
  ushort *puVar17;
  undefined1 (*pauVar18) [32];
  ulong uVar19;
  undefined8 *puVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  ushort *puVar16;
  
  auVar12 = _UNK_005e3ce0;
  auVar11 = _UNK_005e2e20;
  auVar10 = _UNK_005e27c0;
  auVar9 = _UNK_005e24e0;
  auVar8 = _UNK_005b2160;
  auVar6 = _UNK_005b1400;
  if (param_3 < 2) {
    return;
  }
  puVar13 = param_1 + 1;
  puVar17 = param_1 + param_3 / 2;
  puVar16 = puVar13;
  if (puVar13 < puVar17) {
    puVar16 = puVar17;
  }
  uVar15 = (long)puVar16 + ~(ulong)param_1;
  puVar16 = param_1;
  if (5 < uVar15) {
    if (puVar13 < puVar17) {
      puVar13 = puVar17;
    }
    if (((undefined1 (*) [32])
         ((long)param_1 + (~((long)param_1 - (long)puVar13) & 0xfffffffffffffffeU) + 2) <= param_2)
       || (*param_2 + ((long)puVar13 + ~(ulong)param_1 >> 1) * 3 + 3 <= param_1)) {
      uVar14 = (uVar15 >> 1) + 1;
      if (uVar15 < 0x1e) {
        uVar15 = 0;
      }
      else {
        uVar19 = 0;
        uVar15 = uVar14 & 0xfffffffffffffff0;
        pauVar18 = param_2;
        do {
          auVar22 = *(undefined1 (*) [32])(param_1 + uVar19);
          uVar19 = uVar19 + 0x10;
          auVar24 = vpsrlw_avx2(auVar22,8);
          auVar25 = vpand_avx2(auVar22,auVar10);
          auVar4 = vpand_avx2(auVar22,auVar12);
          auVar21 = vpsrlw_avx2(auVar22,0xd);
          auVar22 = vpand_avx2(auVar24,auVar11);
          auVar24 = vpsrlw_avx2(auVar25,3);
          auVar22 = vpor_avx2(auVar22,auVar21);
          auVar25 = vpsrlw_avx2(auVar25,9);
          auVar3 = vpackuswb_avx(auVar4._0_16_,auVar4._16_16_);
          auVar25 = vpor_avx2(auVar24,auVar25);
          auVar30 = vpsllw_avx(auVar3,3);
          auVar29 = vpsrlw_avx(auVar3,2);
          auVar22 = vpackuswb_avx2(auVar22,auVar25);
          auVar3 = vpand_avx(auVar30,auVar8);
          auVar29 = vpand_avx(auVar29,auVar6);
          auVar22 = vpermq_avx2(auVar22,0xd8);
          auVar27 = vpor_avx(auVar29,auVar3);
          auVar23 = auVar22._16_16_;
          auVar3 = vpalignr_avx(auVar22._0_16_,auVar22._0_16_,6);
          auVar29 = vpalignr_avx(auVar23,auVar23,0xb);
          auVar30 = vpalignr_avx(auVar27,auVar3,5);
          auVar3 = vpalignr_avx(auVar3,auVar29,5);
          auVar29 = vpalignr_avx(auVar29,auVar27,5);
          auVar27 = vpalignr_avx(auVar23,auVar30,5);
          auVar3 = vpalignr_avx(auVar29,auVar3,5);
          auVar29 = vpalignr_avx(auVar30,auVar29,5);
          auVar22._16_16_ = ZEXT116(1) * auVar3;
          auVar22._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar27;
          auVar3 = vpshufb_avx(auVar29,auVar9._0_16_);
          *(undefined1 (*) [16])pauVar18[1] = auVar3;
          auVar22 = vpshufb_avx2(auVar22,auVar9);
          *pauVar18 = auVar22;
          pauVar18 = (undefined1 (*) [32])(pauVar18[1] + 0x10);
        } while (uVar15 != uVar19);
        if (uVar14 == uVar15) {
          return;
        }
        if ((uVar14 & 0xc) == 0) {
          param_2 = (undefined1 (*) [32])(*param_2 + uVar15 * 3);
          puVar16 = param_1 + uVar15;
          goto code_r0x00448250;
        }
      }
      auVar30 = _UNK_005b2160;
      auVar29 = _UNK_005b2050;
      auVar3 = _UNK_005b1410;
      auVar8 = _UNK_005b1000;
      uVar7 = _UNK_005b0d50;
      auVar6 = _UNK_005b09b0;
      uVar19 = uVar14 & 0xfffffffffffffffc;
      puVar20 = (undefined8 *)(*param_2 + uVar15 * 3);
      param_2 = (undefined1 (*) [32])(*param_2 + uVar19 * 3);
      do {
        puVar1 = (ulong *)(param_1 + uVar15);
        uVar15 = uVar15 + 4;
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *puVar1;
        auVar23 = vpsrlw_avx(auVar27,8);
        auVar26 = vpsrlw_avx(auVar27,0xd);
        auVar27 = vpand_avx(auVar23,auVar29);
        auVar23 = vpor_avx(auVar26,auVar27);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = *puVar1;
        auVar27 = vpand_avx(auVar26,auVar8);
        auVar26 = vpshufb_avx(auVar26,ZEXT416(uVar7));
        auVar28 = vpsrlw_avx(auVar27,3);
        auVar27 = vpsrlw_avx(auVar27,9);
        auVar27 = vpor_avx(auVar28,auVar27);
        auVar27 = vpunpcklqdq_avx(auVar23,auVar27);
        auVar23 = vpsllw_avx(auVar26,3);
        auVar26 = vpsrlw_avx(auVar26,2);
        auVar23 = vpand_avx(auVar23,auVar30);
        auVar26 = vpand_avx(auVar26,auVar3);
        auVar27 = vpackuswb_avx(auVar27,auVar27);
        auVar23 = vpor_avx(auVar23,auVar26);
        auVar27 = vpunpcklbw_avx(auVar27,auVar23);
        auVar27 = vpshufb_avx(auVar27,auVar6);
        *(int *)(puVar20 + 1) = auVar27._8_4_;
        *puVar20 = auVar27._0_8_;
        puVar20 = (undefined8 *)((long)puVar20 + 0xc);
      } while (uVar19 != uVar15);
      puVar16 = param_1 + uVar19;
      if (uVar14 == uVar19) {
        return;
      }
    }
  }
code_r0x00448250:
  do {
    uVar2 = *puVar16;
    puVar16 = puVar16 + 1;
    bVar5 = (byte)(uVar2 >> 8);
    (*param_2)[0] = (bVar5 >> 5) + (bVar5 & 0xf8);
    (*param_2)[1] = (byte)((uVar2 & 0x7e0) >> 9) | (byte)((uVar2 & 0x7e0) >> 3);
    (*param_2)[2] = (byte)uVar2 >> 2 & 7 | (byte)uVar2 * '\b';
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar16 < param_1 + param_3 / 2);
  return;
}

