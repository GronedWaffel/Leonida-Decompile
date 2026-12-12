/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_xv36be_UV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,
                     undefined8 param_5,uint param_6)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  ulong uVar11;
  ulong uVar12;
  ushort uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  auVar10 = _UNK_005e2040;
  auVar19 = _UNK_005b1330;
  auVar9 = _UNK_005b0d70;
  if ((int)param_6 < 1) {
    return;
  }
  uVar11 = (ulong)param_6;
  if (param_6 < 5) {
    uVar12 = 0;
  }
  else {
    uVar14 = param_2 + uVar11 * 2;
    uVar15 = param_1 + uVar11 * 2;
    uVar1 = (param_4 - 2) + uVar11 * 8;
    uVar12 = 0;
    if (((uVar14 <= param_1 || uVar15 <= param_2) && (uVar1 <= param_1 || uVar15 <= param_4)) &&
       (uVar1 <= param_2 || uVar14 <= param_4)) {
      if (param_6 < 0x11) {
        uVar12 = 0;
      }
      else {
        uVar14 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar14 = (ulong)(param_6 & 0xf);
        }
        uVar15 = 0;
        uVar12 = uVar11 - uVar14;
        do {
          auVar20 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x60 + uVar15 * 8),auVar10);
          auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x40 + uVar15 * 8),auVar10);
          auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar15 * 8),auVar10);
          auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar15 * 8),auVar10);
          auVar22 = vpermq_avx2(auVar20,0x4e);
          auVar22 = vperm2i128_avx2(auVar22,auVar20,0x31);
          auVar18 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar22 = vpblendw_avx2(auVar22,auVar18,0xee);
          auVar5 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar22 = vpermq_avx2(auVar6,0x4e);
          auVar5 = vpackusdw_avx(auVar5,auVar5);
          auVar22 = vperm2i128_avx2(auVar22,auVar6,0x31);
          auVar16 = auVar10._0_16_;
          auVar17 = auVar10._16_16_;
          auVar21._16_16_ = ZEXT116(0) * auVar17 | ZEXT116(1) * auVar5;
          auVar21._0_16_ = ZEXT116(0) * auVar5 | ZEXT116(1) * auVar16;
          auVar22 = vpblendw_avx2(auVar22,auVar18,0xee);
          auVar5 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar5 = vpackusdw_avx(auVar5,auVar5);
          auVar23._16_16_ = ZEXT116(0) * auVar17 | ZEXT116(1) * auVar5;
          auVar23._0_16_ = ZEXT116(0) * auVar5 | ZEXT116(1) * auVar16;
          auVar21 = vpblendd_avx2(auVar23,auVar21,0xc0);
          auVar22 = vpblendw_avx2(auVar7,auVar18,0xee);
          auVar5 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar22 = vpblendw_avx2(auVar8,auVar18,0xee);
          auVar2 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar5 = vpackusdw_avx(auVar2,auVar5);
          auVar2 = vpshufb_avx(auVar20._0_16_,auVar9);
          auVar22 = vpblendd_avx2(ZEXT1632(auVar5),auVar21,0xf0);
          auVar5 = vpshufb_avx(auVar20._16_16_,auVar9);
          auVar3 = vpshufb_avx(auVar6._0_16_,auVar19);
          auVar4 = vpshufb_avx(auVar6._16_16_,auVar19);
          auVar5 = vpunpckldq_avx(auVar2,auVar5);
          auVar22 = vpsrlw_avx2(auVar22,4);
          auVar2 = vpunpckldq_avx(auVar3,auVar4);
          auVar20._16_16_ = ZEXT116(0) * auVar17 | ZEXT116(1) * auVar5;
          auVar20._0_16_ = ZEXT116(0) * auVar5 | ZEXT116(1) * auVar16;
          *(undefined1 (*) [32])(param_1 + uVar15 * 2) = auVar22;
          auVar22._16_16_ = ZEXT116(0) * auVar17 | ZEXT116(1) * auVar2;
          auVar22._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar16;
          auVar22 = vpblendd_avx2(auVar22,auVar20,0xc0);
          auVar5 = vpshufb_avx(auVar7._0_16_,auVar9);
          auVar2 = vpshufb_avx(auVar7._16_16_,auVar9);
          auVar3 = vpunpckldq_avx(auVar5,auVar2);
          auVar5 = vpshufb_avx(auVar8._0_16_,auVar19);
          auVar2 = vpshufb_avx(auVar8._16_16_,auVar19);
          auVar5 = vpunpckldq_avx(auVar5,auVar2);
          auVar5 = vpblendd_avx2(auVar5,auVar3,0xc);
          auVar22 = vpblendd_avx2(ZEXT1632(auVar5),auVar22,0xf0);
          auVar22 = vpsrlw_avx2(auVar22,4);
          *(undefined1 (*) [32])(param_2 + uVar15 * 2) = auVar22;
          uVar15 = uVar15 + 0x10;
        } while (uVar12 != uVar15);
        if ((uint)uVar14 < 5) goto code_r0x003c78a0;
      }
      auVar10 = _UNK_005e2040;
      auVar9 = _UNK_005b1330;
      uVar14 = 4;
      if ((param_6 & 3) != 0) {
        uVar14 = (ulong)(param_6 & 3);
      }
      uVar15 = uVar12;
      do {
        auVar20 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar15 * 8),auVar10);
        auVar22 = vpblendw_avx2(auVar20,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xee);
        auVar19 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar19 = vpackusdw_avx(auVar19,auVar19);
        auVar19 = vpsrlw_avx(auVar19,4);
        *(long *)(param_1 + uVar15 * 2) = auVar19._0_8_;
        auVar19 = vpshufb_avx(auVar20._0_16_,auVar9);
        auVar5 = vpshufb_avx(auVar20._16_16_,auVar9);
        auVar19 = vpunpckldq_avx(auVar19,auVar5);
        auVar19 = vpsrlw_avx(auVar19,4);
        *(long *)(param_2 + uVar15 * 2) = auVar19._0_8_;
        uVar15 = uVar15 + 4;
        uVar12 = uVar11 - uVar14;
      } while (uVar11 - uVar14 != uVar15);
    }
  }
code_r0x003c78a0:
  do {
    uVar13 = swap_bytes(*(undefined2 *)(param_4 + uVar12 * 8));
    *(ushort *)(param_1 + uVar12 * 2) = uVar13 >> 4;
    uVar13 = swap_bytes(*(undefined2 *)(param_4 + 4 + uVar12 * 8));
    *(ushort *)(param_2 + uVar12 * 2) = uVar13 >> 4;
    uVar12 = uVar12 + 1;
  } while (uVar11 != uVar12);
  return;
}

