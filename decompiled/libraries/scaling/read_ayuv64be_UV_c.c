/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_ayuv64be_UV_c(ulong param_1,ulong param_2,undefined8 param_3,long param_4,
                       undefined8 param_5,uint param_6)

{
  ulong uVar1;
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  auVar12 = _UNK_005e2040;
  auVar4 = _UNK_005b2090;
  auVar11 = _UNK_005b0820;
  if ((int)param_6 < 1) {
    return;
  }
  uVar13 = (ulong)param_6;
  if (param_6 < 5) {
    uVar14 = 0;
  }
  else {
    uVar15 = param_2 + uVar13 * 2;
    uVar16 = param_1 + uVar13 * 2;
    uVar1 = param_4 + uVar13 * 8;
    uVar14 = 0;
    if (((uVar15 <= param_1 || uVar16 <= param_2) && (uVar1 <= param_1 || uVar16 <= param_4 + 4U))
       && (uVar1 <= param_2 || uVar15 <= param_4 + 4U)) {
      if (param_6 < 0x11) {
        uVar14 = 0;
      }
      else {
        uVar15 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar15 = (ulong)(param_6 & 0xf);
        }
        uVar16 = 0;
        uVar14 = uVar13 - uVar15;
        do {
          auVar21 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 100 + uVar16 * 8),auVar12);
          auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x44 + uVar16 * 8),auVar12);
          auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x24 + uVar16 * 8),auVar12);
          auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 4 + uVar16 * 8),auVar12);
          auVar20 = vpermq_avx2(auVar21,0x4e);
          auVar20 = vperm2i128_avx2(auVar20,auVar21,0x31);
          auVar19 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar20 = vpblendw_avx2(auVar20,auVar19,0xee);
          auVar7 = vpackusdw_avx(auVar20._0_16_,auVar20._16_16_);
          auVar20 = vpermq_avx2(auVar8,0x4e);
          auVar7 = vpackusdw_avx(auVar7,auVar7);
          auVar20 = vperm2i128_avx2(auVar20,auVar8,0x31);
          auVar17 = auVar12._0_16_;
          auVar18 = auVar12._16_16_;
          auVar22._16_16_ = ZEXT116(0) * auVar18 | ZEXT116(1) * auVar7;
          auVar22._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar17;
          auVar20 = vpblendw_avx2(auVar20,auVar19,0xee);
          auVar7 = vpackusdw_avx(auVar20._0_16_,auVar20._16_16_);
          auVar7 = vpackusdw_avx(auVar7,auVar7);
          auVar23._16_16_ = ZEXT116(0) * auVar18 | ZEXT116(1) * auVar7;
          auVar23._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar17;
          auVar22 = vpblendd_avx2(auVar23,auVar22,0xc0);
          auVar20 = vpblendw_avx2(auVar9,auVar19,0xee);
          auVar7 = vpackusdw_avx(auVar20._0_16_,auVar20._16_16_);
          auVar20 = vpblendw_avx2(auVar10,auVar19,0xee);
          auVar3 = vpackusdw_avx(auVar20._0_16_,auVar20._16_16_);
          auVar7 = vpackusdw_avx(auVar3,auVar7);
          auVar3 = vpshufb_avx(auVar21._0_16_,auVar4);
          auVar20 = vpblendd_avx2(ZEXT1632(auVar7),auVar22,0xf0);
          auVar7 = vpshufb_avx(auVar21._16_16_,auVar4);
          auVar5 = vpshufb_avx(auVar8._0_16_,auVar11);
          auVar6 = vpshufb_avx(auVar8._16_16_,auVar11);
          auVar7 = vpunpckldq_avx(auVar3,auVar7);
          *(undefined1 (*) [32])(param_1 + uVar16 * 2) = auVar20;
          auVar3 = vpunpckldq_avx(auVar5,auVar6);
          auVar21._16_16_ = ZEXT116(0) * auVar18 | ZEXT116(1) * auVar7;
          auVar21._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar17;
          auVar20._16_16_ = ZEXT116(0) * auVar18 | ZEXT116(1) * auVar3;
          auVar20._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar17;
          auVar20 = vpblendd_avx2(auVar20,auVar21,0xc0);
          auVar7 = vpshufb_avx(auVar9._0_16_,auVar4);
          auVar3 = vpshufb_avx(auVar9._16_16_,auVar4);
          auVar5 = vpunpckldq_avx(auVar7,auVar3);
          auVar7 = vpshufb_avx(auVar10._0_16_,auVar11);
          auVar3 = vpshufb_avx(auVar10._16_16_,auVar11);
          auVar7 = vpunpckldq_avx(auVar7,auVar3);
          auVar7 = vpblendd_avx2(auVar7,auVar5,0xc);
          auVar20 = vpblendd_avx2(ZEXT1632(auVar7),auVar20,0xf0);
          *(undefined1 (*) [32])(param_2 + uVar16 * 2) = auVar20;
          uVar16 = uVar16 + 0x10;
        } while (uVar14 != uVar16);
        if ((uint)uVar15 < 5) goto code_r0x003c7150;
      }
      auVar12 = _UNK_005e2040;
      auVar11 = _UNK_005b0820;
      uVar15 = 4;
      if ((param_6 & 3) != 0) {
        uVar15 = (ulong)(param_6 & 3);
      }
      uVar16 = uVar14;
      do {
        auVar21 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 4 + uVar16 * 8),auVar12);
        auVar20 = vpblendw_avx2(auVar21,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xee);
        auVar4 = vpackusdw_avx(auVar20._0_16_,auVar20._16_16_);
        auVar4 = vpackusdw_avx(auVar4,auVar4);
        *(long *)(param_1 + uVar16 * 2) = auVar4._0_8_;
        auVar4 = vpshufb_avx(auVar21._0_16_,auVar11);
        auVar7 = vpshufb_avx(auVar21._16_16_,auVar11);
        auVar4 = vpunpckldq_avx(auVar4,auVar7);
        *(long *)(param_2 + uVar16 * 2) = auVar4._0_8_;
        uVar16 = uVar16 + 4;
        uVar14 = uVar13 - uVar15;
      } while (uVar13 - uVar15 != uVar16);
    }
  }
code_r0x003c7150:
  do {
    uVar2 = swap_bytes(*(undefined2 *)(param_4 + 4 + uVar14 * 8));
    *(undefined2 *)(param_1 + uVar14 * 2) = uVar2;
    uVar2 = swap_bytes(*(undefined2 *)(param_4 + 6 + uVar14 * 8));
    *(undefined2 *)(param_2 + uVar14 * 2) = uVar2;
    uVar14 = uVar14 + 1;
  } while (uVar13 != uVar14);
  return;
}

