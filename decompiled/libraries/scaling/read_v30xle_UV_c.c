/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_v30xle_UV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,
                     undefined8 param_5,uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  auVar12 = _UNK_005e35a0;
  auVar11 = _UNK_005b15f0;
  if ((int)param_6 < 1) {
    return;
  }
  uVar13 = (ulong)param_6;
  if (param_6 < 4) {
    uVar15 = 0;
  }
  else {
    uVar16 = param_2 + uVar13 * 2;
    uVar1 = param_1 + uVar13 * 2;
    uVar2 = param_4 + uVar13 * 4;
    uVar15 = 0;
    if (((uVar16 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
       (uVar2 <= param_2 || uVar16 <= param_4)) {
      if (param_6 < 0x20) {
        uVar15 = 0;
      }
      else {
        uVar16 = 0;
        uVar15 = (ulong)(param_6 & 0x7fffffe0);
        do {
          auVar3 = *(undefined1 (*) [32])(param_4 + uVar16 * 2);
          auVar4 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar16 * 2);
          auVar5 = *(undefined1 (*) [32])(param_4 + 0x40 + uVar16 * 2);
          auVar6 = *(undefined1 (*) [32])(param_4 + 0x60 + uVar16 * 2);
          auVar7 = vpshufb_avx2(auVar3,auVar12);
          auVar8 = vpshufb_avx2(auVar4,auVar12);
          auVar9 = vpshufb_avx2(auVar5,auVar12);
          auVar10 = vpshufb_avx2(auVar6,auVar12);
          auVar18 = vpsrld_avx2(auVar3,0x16);
          auVar20 = vpsrld_avx2(auVar4,0x16);
          auVar21 = vpsrld_avx2(auVar5,0x16);
          auVar22 = vpsrld_avx2(auVar6,0x16);
          auVar3 = vpermq_avx2(auVar7,0xe8);
          auVar4 = vpermq_avx2(auVar8,0xe8);
          auVar5 = vpermq_avx2(auVar9,0xe8);
          auVar6 = vpermq_avx2(auVar10,0xe8);
          auVar17 = vpsrlw_avx(auVar3._0_16_,2);
          auVar19 = vpsrlw_avx(auVar4._0_16_,2);
          auVar23 = vpsrlw_avx(auVar5._0_16_,2);
          auVar24 = vpsrlw_avx(auVar6._0_16_,2);
          auVar17 = vpand_avx(auVar17,auVar11);
          auVar19 = vpand_avx(auVar19,auVar11);
          auVar23 = vpand_avx(auVar23,auVar11);
          auVar24 = vpand_avx(auVar24,auVar11);
          *(undefined1 (*) [16])(param_1 + uVar16) = auVar17;
          *(undefined1 (*) [16])(param_1 + 0x10 + uVar16) = auVar19;
          *(undefined1 (*) [16])(param_1 + 0x20 + uVar16) = auVar23;
          *(undefined1 (*) [16])(param_1 + 0x30 + uVar16) = auVar24;
          auVar17 = vpackusdw_avx(auVar18._0_16_,auVar18._16_16_);
          auVar19 = vpackusdw_avx(auVar20._0_16_,auVar20._16_16_);
          auVar23 = vpackusdw_avx(auVar21._0_16_,auVar21._16_16_);
          auVar24 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
          *(undefined1 (*) [16])(param_2 + uVar16) = auVar17;
          *(undefined1 (*) [16])(param_2 + 0x10 + uVar16) = auVar19;
          *(undefined1 (*) [16])(param_2 + 0x20 + uVar16) = auVar23;
          *(undefined1 (*) [16])(param_2 + 0x30 + uVar16) = auVar24;
          uVar16 = uVar16 + 0x40;
        } while ((param_6 >> 5) << 6 != uVar16);
        if ((param_6 & 0x7fffffe0) == param_6) {
          return;
        }
        if ((param_6 & 0x1c) == 0) goto code_r0x003c6840;
      }
      uVar16 = _UNK_005b1c50;
      auVar11 = _UNK_005b0320;
      uVar14 = param_6 & 0x7ffffffc;
      do {
        auVar17 = *(undefined1 (*) [16])(param_4 + uVar15 * 4);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar16;
        auVar19 = vpshufb_avx(auVar17,auVar19);
        auVar17 = vpsrld_avx(auVar17,0x16);
        auVar19 = vpsrlw_avx(auVar19,2);
        auVar17 = vpackusdw_avx(auVar17,auVar17);
        auVar19 = vpand_avx(auVar19,auVar11);
        *(long *)(param_1 + uVar15 * 2) = auVar19._0_8_;
        *(long *)(param_2 + uVar15 * 2) = auVar17._0_8_;
        uVar15 = uVar15 + 4;
      } while (uVar14 != uVar15);
      uVar15 = (ulong)uVar14;
      if (uVar14 == param_6) {
        return;
      }
    }
  }
code_r0x003c6840:
  do {
    uVar14 = *(uint *)(param_4 + uVar15 * 4);
    *(ushort *)(param_1 + uVar15 * 2) = (ushort)(uVar14 >> 2) & 0x3ff;
    *(ushort *)(param_2 + uVar15 * 2) = (ushort)(uVar14 >> 0x16);
    uVar15 = uVar15 + 1;
  } while (uVar13 != uVar15);
  return;
}

