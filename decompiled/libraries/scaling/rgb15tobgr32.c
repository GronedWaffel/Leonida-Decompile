/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15tobgr32(ushort *param_1,byte *param_2,int param_3)

{
  undefined1 auVar1 [32];
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ushort *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar17;
  ushort *puVar18;
  ulong uVar19;
  undefined1 in_ZMM5 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  ushort *puVar16;
  
  auVar11 = _UNK_005e3ce0;
  auVar10 = _UNK_005e3040;
  auVar9 = _UNK_005e2640;
  auVar7 = _UNK_005b2160;
  auVar6 = _UNK_005b1400;
  if (param_3 < 2) {
    return;
  }
  puVar12 = param_1 + 1;
  puVar18 = param_1 + param_3 / 2;
  puVar16 = puVar12;
  if (puVar12 < puVar18) {
    puVar16 = puVar18;
  }
  uVar15 = (long)puVar16 + ~(ulong)param_1;
  puVar16 = param_1;
  if (5 < uVar15) {
    if (puVar12 < puVar18) {
      puVar12 = puVar18;
    }
    if (((byte *)((long)param_1 + (~((long)param_1 - (long)puVar12) & 0xfffffffffffffffeU) + 2) <=
         param_2) ||
       (param_2 + ((long)puVar12 + ~(ulong)param_1 & 0xfffffffffffffffe) * 2 + 4 <= param_1)) {
      uVar13 = (uVar15 >> 1) + 1;
      if (uVar15 < 0x1e) {
        uVar15 = 0;
      }
      else {
        uVar17 = 0;
        auVar4 = vpcmpeqd_avx(in_ZMM5._0_16_,in_ZMM5._0_16_);
        uVar15 = uVar13 & 0xfffffffffffffff0;
        do {
          auVar1 = *(undefined1 (*) [32])(param_1 + uVar17);
          auVar23 = vpand_avx2(auVar1,auVar9);
          auVar5 = vpand_avx2(auVar1,auVar10);
          auVar1 = vpand_avx2(auVar1,auVar11);
          auVar26 = vpsrlw_avx2(auVar23,2);
          auVar23 = vpsrlw_avx2(auVar23,7);
          auVar3 = vpackuswb_avx(auVar1._0_16_,auVar1._16_16_);
          auVar1 = vpor_avx2(auVar26,auVar23);
          auVar24 = vpsllw_avx(auVar3,3);
          auVar20 = vpsrlw_avx(auVar3,2);
          auVar3 = vpand_avx(auVar24,auVar7);
          auVar20 = vpand_avx(auVar20,auVar6);
          auVar3 = vpor_avx(auVar3,auVar20);
          auVar26 = vpsrlw_avx2(auVar5,7);
          auVar23 = vpsrlw_avx2(auVar5,0xc);
          auVar23 = vpor_avx2(auVar26,auVar23);
          auVar1 = vpackuswb_avx2(auVar23,auVar1);
          auVar1 = vpermq_avx2(auVar1,0xd8);
          auVar24 = vpunpcklbw_avx(auVar1._0_16_,auVar1._16_16_);
          auVar20 = vpunpckhbw_avx(auVar1._0_16_,auVar1._16_16_);
          auVar25 = vpunpcklbw_avx(auVar3,auVar4);
          auVar3 = vpunpckhbw_avx(auVar3,auVar4);
          auVar22 = vpunpcklwd_avx(auVar24,auVar25);
          auVar27 = vpunpcklwd_avx(auVar20,auVar3);
          auVar24 = vpunpckhwd_avx(auVar24,auVar25);
          auVar3 = vpunpckhwd_avx(auVar20,auVar3);
          *(undefined1 (*) [16])(param_2 + uVar17 * 4 + 0x30) = auVar3;
          *(undefined1 (*) [16])(param_2 + uVar17 * 4 + 0x20) = auVar27;
          *(undefined1 (*) [16])(param_2 + uVar17 * 4 + 0x10) = auVar24;
          *(undefined1 (*) [16])(param_2 + uVar17 * 4) = auVar22;
          uVar17 = uVar17 + 0x10;
        } while (uVar15 != uVar17);
        if (uVar13 == uVar15) {
          return;
        }
        if ((uVar13 & 0xc) == 0) {
          param_2 = param_2 + uVar15 * 4;
          puVar16 = param_1 + uVar15;
          goto code_r0x00448891;
        }
      }
      auVar20 = _UNK_005b2160;
      uVar8 = _UNK_005b19c0;
      auVar3 = _UNK_005b1900;
      auVar4 = _UNK_005b1410;
      uVar14 = _UNK_005b0d50;
      uVar17 = _UNK_005b09a0;
      auVar7 = _UNK_005b07e0;
      auVar6 = _UNK_005b0200;
      uVar19 = uVar13 & 0xfffffffffffffffc;
      do {
        auVar22._8_8_ = 0;
        auVar22._0_8_ = *(ulong *)(param_1 + uVar15);
        auVar24 = vpand_avx(auVar22,auVar7);
        auVar25 = vpsrlw_avx(auVar24,7);
        auVar24 = vpsrlw_avx(auVar24,0xc);
        auVar25 = vpor_avx(auVar25,auVar24);
        auVar24 = vpand_avx(auVar22,auVar6);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = *(ulong *)(param_1 + uVar15);
        auVar22 = vpshufb_avx(auVar21,ZEXT416(uVar14));
        auVar27 = vpsrlw_avx(auVar24,2);
        auVar24 = vpsrlw_avx(auVar24,7);
        auVar24 = vpor_avx(auVar27,auVar24);
        auVar24 = vpackuswb_avx(auVar25,auVar24);
        auVar25 = vpsllw_avx(auVar22,3);
        auVar22 = vpsrlw_avx(auVar22,2);
        auVar25 = vpand_avx(auVar25,auVar20);
        auVar22 = vpand_avx(auVar22,auVar4);
        auVar27._8_8_ = 0;
        auVar27._0_8_ = uVar8;
        auVar27 = vpshufb_avx(auVar24,auVar27);
        auVar24 = vpor_avx(auVar22,auVar25);
        auVar24 = vpshufb_avx(auVar24,auVar3);
        auVar24 = vpinsrb_avx(auVar24,0xff,4);
        auVar24 = vpinsrb_avx(auVar24,0xff,5);
        auVar24 = vpinsrb_avx(auVar24,0xff,6);
        auVar24 = vpinsrb_avx(auVar24,0xff,7);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uVar17;
        auVar24 = vpshufb_avx(auVar24,auVar25);
        auVar24 = vpunpcklwd_avx(auVar27,auVar24);
        *(undefined1 (*) [16])(param_2 + uVar15 * 4) = auVar24;
        uVar15 = uVar15 + 4;
      } while (uVar19 != uVar15);
      param_2 = param_2 + uVar19 * 4;
      puVar16 = param_1 + uVar19;
      if (uVar13 == uVar19) {
        return;
      }
    }
  }
code_r0x00448891:
  do {
    uVar2 = *puVar16;
    puVar16 = puVar16 + 1;
    uVar14 = uVar2 & 0x7c00;
    *param_2 = (byte)(uVar14 >> 0xc) | (byte)(uVar14 >> 7);
    uVar14 = uVar2 & 0x3e0;
    param_2[1] = (byte)(uVar14 >> 7) | (byte)(uVar14 >> 2);
    param_2[2] = (byte)uVar2 >> 2 & 7 | (byte)uVar2 * '\b';
    param_2[3] = 0xff;
    param_2 = param_2 + 4;
  } while (puVar16 < param_1 + param_3 / 2);
  return;
}

