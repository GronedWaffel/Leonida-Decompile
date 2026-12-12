/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p016BEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  auVar16 = _UNK_005e3ea0;
  auVar15 = _UNK_005e2040;
  auVar14 = _UNK_005e09e0;
  if ((int)param_6 < 1) {
    return;
  }
  uVar17 = (ulong)param_6;
  if (param_6 < 4) {
    uVar18 = 0;
  }
  else {
    uVar19 = param_2 + uVar17 * 2;
    uVar1 = param_1 + uVar17 * 2;
    uVar2 = param_4 + uVar17 * 4;
    uVar18 = 0;
    if (((uVar19 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
       (uVar2 <= param_2 || uVar19 <= param_4)) {
      if (param_6 < 0x20) {
        uVar19 = 0;
      }
      else {
        uVar19 = 0;
        uVar18 = (ulong)(param_6 & 0x7fffffe0);
        do {
          auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar19 * 2),auVar15);
          auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar19 * 2),auVar15);
          auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x40 + uVar19 * 2),auVar15);
          auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x60 + uVar19 * 2),auVar15);
          auVar9 = vpshufb_avx2(auVar6,auVar16);
          auVar10 = vpshufb_avx2(auVar5,auVar16);
          auVar6 = vpshufb_avx2(auVar6,auVar14);
          auVar11 = vpshufb_avx2(auVar5,auVar14);
          auVar12 = vpshufb_avx2(auVar7,auVar16);
          auVar7 = vpshufb_avx2(auVar7,auVar14);
          auVar5 = vshufps_avx(auVar10,auVar9,0x88);
          auVar9 = vpblendd_avx2(auVar11,auVar6,0xcc);
          auVar6 = vpshufb_avx2(auVar8,auVar16);
          auVar8 = vpshufb_avx2(auVar8,auVar14);
          auVar6 = vshufps_avx(auVar12,auVar6,0x88);
          auVar7 = vpblendd_avx2(auVar7,auVar8,0xcc);
          auVar5 = vpermpd_avx2(auVar5,0xd8);
          auVar8 = vpermq_avx2(auVar9,0xd8);
          auVar6 = vpermpd_avx2(auVar6,0xd8);
          auVar7 = vpermq_avx2(auVar7,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar19) = auVar5;
          *(undefined1 (*) [32])(param_1 + 0x20 + uVar19) = auVar6;
          *(undefined1 (*) [32])(param_2 + uVar19) = auVar8;
          *(undefined1 (*) [32])(param_2 + 0x20 + uVar19) = auVar7;
          uVar19 = uVar19 + 0x40;
        } while ((param_6 >> 5) << 6 != uVar19);
        if ((param_6 & 0x7fffffe0) == param_6) {
          return;
        }
        uVar19 = uVar18;
        if ((param_6 & 0x1c) == 0) goto code_r0x003c8aa0;
      }
      uVar2 = _UNK_005b20b0;
      uVar1 = _UNK_005b1c50;
      auVar13 = _UNK_005b09f0;
      uVar18 = (ulong)(param_6 & 0x7ffffffc);
      do {
        auVar4 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + uVar19 * 4),auVar13);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar1;
        auVar20 = vpshufb_avx(auVar4,auVar20);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar2;
        auVar4 = vpshufb_avx(auVar4,auVar21);
        *(long *)(param_1 + uVar19 * 2) = auVar20._0_8_;
        *(long *)(param_2 + uVar19 * 2) = auVar4._0_8_;
        uVar19 = uVar19 + 4;
      } while (uVar18 != uVar19);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003c8aa0:
  do {
    uVar3 = swap_bytes(*(undefined2 *)(param_4 + uVar18 * 4));
    *(undefined2 *)(param_1 + uVar18 * 2) = uVar3;
    uVar3 = swap_bytes(*(undefined2 *)(param_4 + 2 + uVar18 * 4));
    *(undefined2 *)(param_2 + uVar18 * 2) = uVar3;
    uVar18 = uVar18 + 1;
  } while (uVar17 != uVar18);
  return;
}

