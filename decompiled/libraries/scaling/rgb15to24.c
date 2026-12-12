/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15to24(ushort *param_1,undefined1 (*param_2) [32],int param_3)

{
  ulong *puVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ushort *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ushort *puVar16;
  undefined1 (*pauVar17) [32];
  ulong uVar18;
  undefined8 *puVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  ushort *puVar15;
  
  auVar10 = _UNK_005e3ce0;
  auVar9 = _UNK_005e3040;
  auVar8 = _UNK_005e2640;
  auVar7 = _UNK_005e24e0;
  auVar6 = _UNK_005b2160;
  auVar5 = _UNK_005b1400;
  if (param_3 < 2) {
    return;
  }
  puVar11 = param_1 + 1;
  puVar16 = param_1 + param_3 / 2;
  puVar15 = puVar11;
  if (puVar11 < puVar16) {
    puVar15 = puVar16;
  }
  uVar14 = (long)puVar15 + ~(ulong)param_1;
  puVar15 = param_1;
  if (5 < uVar14) {
    if (puVar11 < puVar16) {
      puVar11 = puVar16;
    }
    if (((undefined1 (*) [32])
         ((long)param_1 + (~((long)param_1 - (long)puVar11) & 0xfffffffffffffffeU) + 2) <= param_2)
       || (*param_2 + ((long)puVar11 + ~(ulong)param_1 >> 1) * 3 + 3 <= param_1)) {
      uVar12 = (uVar14 >> 1) + 1;
      if (uVar14 < 0x1e) {
        uVar14 = 0;
      }
      else {
        uVar18 = 0;
        uVar14 = uVar12 & 0xfffffffffffffff0;
        pauVar17 = param_2;
        do {
          auVar23 = *(undefined1 (*) [32])(param_1 + uVar18);
          uVar18 = uVar18 + 0x10;
          auVar25 = vpand_avx2(auVar23,auVar8);
          auVar4 = vpand_avx2(auVar23,auVar9);
          auVar23 = vpand_avx2(auVar23,auVar10);
          auVar28 = vpsrlw_avx2(auVar25,2);
          auVar25 = vpsrlw_avx2(auVar25,7);
          auVar3 = vpackuswb_avx(auVar23._0_16_,auVar23._16_16_);
          auVar23 = vpor_avx2(auVar28,auVar25);
          auVar26 = vpsllw_avx(auVar3,3);
          auVar20 = vpsrlw_avx(auVar3,2);
          auVar3 = vpand_avx(auVar26,auVar6);
          auVar20 = vpand_avx(auVar20,auVar5);
          auVar22 = vpor_avx(auVar3,auVar20);
          auVar28 = vpsrlw_avx2(auVar4,7);
          auVar25 = vpsrlw_avx2(auVar4,0xc);
          auVar25 = vpor_avx2(auVar28,auVar25);
          auVar23 = vpackuswb_avx2(auVar25,auVar23);
          auVar23 = vpermq_avx2(auVar23,0xd8);
          auVar24 = auVar23._16_16_;
          auVar3 = vpalignr_avx(auVar23._0_16_,auVar23._0_16_,6);
          auVar20 = vpalignr_avx(auVar24,auVar24,0xb);
          auVar26 = vpalignr_avx(auVar22,auVar3,5);
          auVar3 = vpalignr_avx(auVar3,auVar20,5);
          auVar20 = vpalignr_avx(auVar20,auVar22,5);
          auVar22 = vpalignr_avx(auVar24,auVar26,5);
          auVar3 = vpalignr_avx(auVar20,auVar3,5);
          auVar20 = vpalignr_avx(auVar26,auVar20,5);
          auVar23._16_16_ = ZEXT116(1) * auVar3;
          auVar23._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar22;
          auVar3 = vpshufb_avx(auVar20,auVar7._0_16_);
          *(undefined1 (*) [16])pauVar17[1] = auVar3;
          auVar23 = vpshufb_avx2(auVar23,auVar7);
          *pauVar17 = auVar23;
          pauVar17 = (undefined1 (*) [32])(pauVar17[1] + 0x10);
        } while (uVar14 != uVar18);
        if (uVar12 == uVar14) {
          return;
        }
        if ((uVar12 & 0xc) == 0) {
          param_2 = (undefined1 (*) [32])(*param_2 + uVar14 * 3);
          puVar15 = param_1 + uVar14;
          goto code_r0x00448b90;
        }
      }
      auVar26 = _UNK_005b2160;
      auVar20 = _UNK_005b1410;
      uVar13 = _UNK_005b0d50;
      auVar3 = _UNK_005b09b0;
      auVar6 = _UNK_005b07e0;
      auVar5 = _UNK_005b0200;
      uVar18 = uVar12 & 0xfffffffffffffffc;
      puVar19 = (undefined8 *)(*param_2 + uVar14 * 3);
      param_2 = (undefined1 (*) [32])(*param_2 + uVar18 * 3);
      do {
        puVar1 = (ulong *)(param_1 + uVar14);
        uVar14 = uVar14 + 4;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = *puVar1;
        auVar22 = vpand_avx(auVar21,auVar6);
        auVar24 = vpsrlw_avx(auVar22,7);
        auVar22 = vpsrlw_avx(auVar22,0xc);
        auVar24 = vpor_avx(auVar24,auVar22);
        auVar22 = vpand_avx(auVar21,auVar5);
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *puVar1;
        auVar21 = vpshufb_avx(auVar27,ZEXT416(uVar13));
        auVar27 = vpsrlw_avx(auVar22,2);
        auVar22 = vpsrlw_avx(auVar22,7);
        auVar22 = vpor_avx(auVar27,auVar22);
        auVar22 = vpunpcklqdq_avx(auVar24,auVar22);
        auVar24 = vpsllw_avx(auVar21,3);
        auVar21 = vpsrlw_avx(auVar21,2);
        auVar24 = vpand_avx(auVar24,auVar26);
        auVar21 = vpand_avx(auVar21,auVar20);
        auVar22 = vpackuswb_avx(auVar22,auVar22);
        auVar24 = vpor_avx(auVar24,auVar21);
        auVar22 = vpunpcklbw_avx(auVar22,auVar24);
        auVar22 = vpshufb_avx(auVar22,auVar3);
        *(int *)(puVar19 + 1) = auVar22._8_4_;
        *puVar19 = auVar22._0_8_;
        puVar19 = (undefined8 *)((long)puVar19 + 0xc);
      } while (uVar18 != uVar14);
      puVar15 = param_1 + uVar18;
      if (uVar12 == uVar18) {
        return;
      }
    }
  }
code_r0x00448b90:
  do {
    uVar2 = *puVar15;
    puVar15 = puVar15 + 1;
    uVar13 = uVar2 & 0x7c00;
    (*param_2)[0] = (byte)(uVar13 >> 0xc) | (byte)(uVar13 >> 7);
    uVar13 = uVar2 & 0x3e0;
    (*param_2)[1] = (byte)(uVar13 >> 7) | (byte)(uVar13 >> 2);
    (*param_2)[2] = (byte)uVar2 >> 2 & 7 | (byte)uVar2 * '\b';
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar15 < param_1 + param_3 / 2);
  return;
}

