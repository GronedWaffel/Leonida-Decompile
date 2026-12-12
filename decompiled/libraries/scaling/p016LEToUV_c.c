/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p016LEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  auVar13 = _UNK_005e3ea0;
  auVar12 = _UNK_005e09e0;
  if ((int)param_6 < 1) {
    return;
  }
  uVar14 = (ulong)param_6;
  if (param_6 < 4) {
    uVar15 = 0;
  }
  else {
    uVar16 = param_2 + uVar14 * 2;
    uVar1 = param_1 + uVar14 * 2;
    uVar2 = param_4 + uVar14 * 4;
    uVar15 = 0;
    if (((uVar16 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
       (uVar2 <= param_2 || uVar16 <= param_4)) {
      if (param_6 < 0x20) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        uVar15 = (ulong)(param_6 & 0x7fffffe0);
        do {
          auVar4 = *(undefined1 (*) [32])(param_4 + uVar16 * 2);
          auVar5 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar16 * 2);
          auVar6 = *(undefined1 (*) [32])(param_4 + 0x40 + uVar16 * 2);
          auVar7 = *(undefined1 (*) [32])(param_4 + 0x60 + uVar16 * 2);
          auVar8 = vpshufb_avx2(auVar5,auVar13);
          auVar9 = vpshufb_avx2(auVar4,auVar13);
          auVar5 = vpshufb_avx2(auVar5,auVar12);
          auVar4 = vpshufb_avx2(auVar4,auVar12);
          auVar10 = vpshufb_avx2(auVar6,auVar13);
          auVar6 = vpshufb_avx2(auVar6,auVar12);
          auVar11 = vpblendd_avx2(auVar4,auVar5,0xcc);
          auVar5 = vpshufb_avx2(auVar7,auVar13);
          auVar7 = vpshufb_avx2(auVar7,auVar12);
          auVar4 = vshufps_avx(auVar9,auVar8,0x88);
          auVar5 = vshufps_avx(auVar10,auVar5,0x88);
          auVar6 = vpblendd_avx2(auVar6,auVar7,0xcc);
          auVar4 = vpermpd_avx2(auVar4,0xd8);
          auVar7 = vpermq_avx2(auVar11,0xd8);
          auVar5 = vpermpd_avx2(auVar5,0xd8);
          auVar6 = vpermq_avx2(auVar6,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar16) = auVar4;
          *(undefined1 (*) [32])(param_1 + 0x20 + uVar16) = auVar5;
          *(undefined1 (*) [32])(param_2 + uVar16) = auVar7;
          *(undefined1 (*) [32])(param_2 + 0x20 + uVar16) = auVar6;
          uVar16 = uVar16 + 0x40;
        } while ((param_6 >> 5) << 6 != uVar16);
        if ((param_6 & 0x7fffffe0) == param_6) {
          return;
        }
        uVar16 = uVar15;
        if ((param_6 & 0x1c) == 0) goto code_r0x003c88d0;
      }
      uVar2 = _UNK_005b20b0;
      uVar1 = _UNK_005b1c50;
      uVar15 = (ulong)(param_6 & 0x7ffffffc);
      do {
        auVar3 = *(undefined1 (*) [16])(param_4 + uVar16 * 4);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar1;
        auVar17 = vpshufb_avx(auVar3,auVar17);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uVar2;
        auVar3 = vpshufb_avx(auVar3,auVar18);
        *(long *)(param_1 + uVar16 * 2) = auVar17._0_8_;
        *(long *)(param_2 + uVar16 * 2) = auVar3._0_8_;
        uVar16 = uVar16 + 4;
      } while (uVar15 != uVar16);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003c88d0:
  do {
    *(undefined2 *)(param_1 + uVar15 * 2) = *(undefined2 *)(param_4 + uVar15 * 4);
    *(undefined2 *)(param_2 + uVar15 * 2) = *(undefined2 *)(param_4 + 2 + uVar15 * 4);
    uVar15 = uVar15 + 1;
  } while (uVar14 != uVar15);
  return;
}

