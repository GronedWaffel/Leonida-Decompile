/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16tobgr32(ushort *param_1,char *param_2,int param_3)

{
  undefined1 auVar1 [32];
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  byte bVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong uVar10;
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  ushort *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar18;
  ushort *puVar19;
  ulong uVar20;
  undefined1 in_ZMM5 [64];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  ushort *puVar17;
  
  auVar13 = _UNK_005e3ce0;
  auVar12 = _UNK_005e2e20;
  auVar11 = _UNK_005e27c0;
  auVar9 = _UNK_005b2160;
  auVar8 = _UNK_005b1400;
  if (param_3 < 2) {
    return;
  }
  puVar14 = param_1 + 1;
  puVar19 = param_1 + param_3 / 2;
  puVar17 = puVar14;
  if (puVar14 < puVar19) {
    puVar17 = puVar19;
  }
  uVar16 = (long)puVar17 + ~(ulong)param_1;
  puVar17 = param_1;
  if (5 < uVar16) {
    if (puVar14 < puVar19) {
      puVar14 = puVar19;
    }
    if (((char *)((long)param_1 + (~((long)param_1 - (long)puVar14) & 0xfffffffffffffffeU) + 2) <=
         param_2) ||
       (param_2 + ((long)puVar14 + ~(ulong)param_1 & 0xfffffffffffffffe) * 2 + 4 <= param_1)) {
      uVar15 = (uVar16 >> 1) + 1;
      if (uVar16 < 0x1e) {
        uVar16 = 0;
      }
      else {
        uVar18 = 0;
        auVar4 = vpcmpeqd_avx(in_ZMM5._0_16_,in_ZMM5._0_16_);
        uVar16 = uVar15 & 0xfffffffffffffff0;
        do {
          auVar1 = *(undefined1 (*) [32])(param_1 + uVar18);
          auVar22 = vpsrlw_avx2(auVar1,8);
          auVar23 = vpand_avx2(auVar1,auVar11);
          auVar5 = vpand_avx2(auVar1,auVar13);
          auVar21 = vpsrlw_avx2(auVar1,0xd);
          auVar1 = vpand_avx2(auVar22,auVar12);
          auVar22 = vpsrlw_avx2(auVar23,3);
          auVar1 = vpor_avx2(auVar1,auVar21);
          auVar23 = vpsrlw_avx2(auVar23,9);
          auVar3 = vpackuswb_avx(auVar5._0_16_,auVar5._16_16_);
          auVar23 = vpor_avx2(auVar22,auVar23);
          auVar27 = vpsllw_avx(auVar3,3);
          auVar25 = vpsrlw_avx(auVar3,2);
          auVar1 = vpackuswb_avx2(auVar1,auVar23);
          auVar3 = vpand_avx(auVar27,auVar9);
          auVar25 = vpand_avx(auVar25,auVar8);
          auVar1 = vpermq_avx2(auVar1,0xd8);
          auVar3 = vpor_avx(auVar25,auVar3);
          auVar25 = vpunpckhbw_avx(auVar3,auVar4);
          auVar24 = vpunpcklbw_avx(auVar1._0_16_,auVar1._16_16_);
          auVar27 = vpunpckhbw_avx(auVar1._0_16_,auVar1._16_16_);
          auVar3 = vpunpcklbw_avx(auVar3,auVar4);
          auVar26 = vpunpcklwd_avx(auVar24,auVar3);
          auVar28 = vpunpcklwd_avx(auVar27,auVar25);
          auVar3 = vpunpckhwd_avx(auVar24,auVar3);
          auVar25 = vpunpckhwd_avx(auVar27,auVar25);
          *(undefined1 (*) [16])(param_2 + uVar18 * 4 + 0x30) = auVar25;
          *(undefined1 (*) [16])(param_2 + uVar18 * 4 + 0x20) = auVar28;
          *(undefined1 (*) [16])(param_2 + uVar18 * 4 + 0x10) = auVar3;
          *(undefined1 (*) [16])(param_2 + uVar18 * 4) = auVar26;
          uVar18 = uVar18 + 0x10;
        } while (uVar16 != uVar18);
        if (uVar15 == uVar16) {
          return;
        }
        if ((uVar15 & 0xc) == 0) {
          param_2 = param_2 + uVar16 * 4;
          puVar17 = param_1 + uVar16;
          goto code_r0x00447d2d;
        }
      }
      auVar25 = _UNK_005b2160;
      auVar3 = _UNK_005b2050;
      uVar10 = _UNK_005b19c0;
      auVar4 = _UNK_005b1900;
      auVar9 = _UNK_005b1410;
      auVar8 = _UNK_005b1000;
      uVar7 = _UNK_005b0d50;
      uVar18 = _UNK_005b09a0;
      uVar20 = uVar15 & 0xfffffffffffffffc;
      do {
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *(ulong *)(param_1 + uVar16);
        auVar24 = vpsrlw_avx(auVar27,8);
        auVar26 = vpsrlw_avx(auVar27,0xd);
        auVar27 = vpand_avx(auVar24,auVar3);
        auVar24 = vpor_avx(auVar27,auVar26);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = *(ulong *)(param_1 + uVar16);
        auVar27 = vpand_avx(auVar26,auVar8);
        auVar26 = vpshufb_avx(auVar26,ZEXT416(uVar7));
        auVar28 = vpsrlw_avx(auVar27,3);
        auVar27 = vpsrlw_avx(auVar27,9);
        auVar27 = vpor_avx(auVar28,auVar27);
        auVar27 = vpackuswb_avx(auVar24,auVar27);
        auVar24 = vpsllw_avx(auVar26,3);
        auVar26 = vpsrlw_avx(auVar26,2);
        auVar24 = vpand_avx(auVar24,auVar25);
        auVar26 = vpand_avx(auVar26,auVar9);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = uVar10;
        auVar28 = vpshufb_avx(auVar27,auVar28);
        auVar27 = vpor_avx(auVar26,auVar24);
        auVar27 = vpshufb_avx(auVar27,auVar4);
        auVar27 = vpinsrb_avx(auVar27,0xff,4);
        auVar27 = vpinsrb_avx(auVar27,0xff,5);
        auVar27 = vpinsrb_avx(auVar27,0xff,6);
        auVar27 = vpinsrb_avx(auVar27,0xff,7);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = uVar18;
        auVar27 = vpshufb_avx(auVar27,auVar24);
        auVar27 = vpunpcklwd_avx(auVar28,auVar27);
        *(undefined1 (*) [16])(param_2 + uVar16 * 4) = auVar27;
        uVar16 = uVar16 + 4;
      } while (uVar20 != uVar16);
      param_2 = param_2 + uVar20 * 4;
      puVar17 = param_1 + uVar20;
      if (uVar15 == uVar20) {
        return;
      }
    }
  }
code_r0x00447d2d:
  do {
    uVar2 = *puVar17;
    puVar17 = puVar17 + 1;
    bVar6 = (byte)(uVar2 >> 8);
    *param_2 = (bVar6 >> 5) + (bVar6 & 0xf8);
    param_2[1] = (byte)((uVar2 & 0x7e0) >> 9) | (byte)((uVar2 & 0x7e0) >> 3);
    param_2[2] = (byte)uVar2 >> 2 & 7 | (byte)uVar2 * '\b';
    param_2[3] = -1;
    param_2 = param_2 + 4;
  } while (puVar17 < param_1 + param_3 / 2);
  return;
}

