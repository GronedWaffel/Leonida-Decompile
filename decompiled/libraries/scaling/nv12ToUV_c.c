/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nv12ToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
               uint param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  auVar15 = _UNK_005e37c0;
  auVar14 = _UNK_005e20c0;
  auVar13 = _UNK_005e1cc0;
  auVar12 = _UNK_005e12c0;
  if ((int)param_6 < 1) {
    return;
  }
  uVar16 = (ulong)param_6;
  if (param_6 < 8) {
    uVar17 = 0;
  }
  else {
    uVar18 = param_4 + uVar16 * 2;
    uVar17 = 0;
    if (((param_2 + uVar16 <= param_1 || param_1 + uVar16 <= param_2) &&
        (uVar18 <= param_1 || param_1 + uVar16 <= param_4)) &&
       (uVar18 <= param_2 || param_2 + uVar16 <= param_4)) {
      if (param_6 < 0x40) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        uVar17 = (ulong)(param_6 & 0x7fffffc0);
        do {
          auVar2 = *(undefined1 (*) [32])(param_4 + uVar18 * 2);
          auVar3 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar18 * 2);
          auVar4 = *(undefined1 (*) [32])(param_4 + 0x40 + uVar18 * 2);
          auVar5 = *(undefined1 (*) [32])(param_4 + 0x60 + uVar18 * 2);
          auVar6 = vpshufb_avx2(auVar3,auVar14);
          auVar7 = vpshufb_avx2(auVar2,auVar13);
          auVar3 = vpshufb_avx2(auVar3,auVar15);
          auVar2 = vpshufb_avx2(auVar2,auVar12);
          auVar8 = vpshufb_avx2(auVar4,auVar13);
          auVar4 = vpshufb_avx2(auVar4,auVar12);
          auVar9 = vpblendd_avx2(auVar2,auVar3,0xcc);
          auVar2 = vpshufb_avx2(auVar5,auVar14);
          auVar3 = vpshufb_avx2(auVar5,auVar15);
          auVar5 = vpblendd_avx2(auVar7,auVar6,0xcc);
          auVar2 = vpblendd_avx2(auVar8,auVar2,0xcc);
          auVar3 = vpblendd_avx2(auVar4,auVar3,0xcc);
          auVar4 = vpermq_avx2(auVar5,0xd8);
          auVar5 = vpermq_avx2(auVar9,0xd8);
          auVar2 = vpermq_avx2(auVar2,0xd8);
          auVar3 = vpermq_avx2(auVar3,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar18) = auVar4;
          *(undefined1 (*) [32])(param_1 + 0x20 + uVar18) = auVar2;
          *(undefined1 (*) [32])(param_2 + uVar18) = auVar5;
          *(undefined1 (*) [32])(param_2 + 0x20 + uVar18) = auVar3;
          uVar18 = uVar18 + 0x40;
        } while (uVar17 != uVar18);
        if ((param_6 & 0x7fffffc0) == param_6) {
          return;
        }
        uVar18 = uVar17;
        if ((param_6 & 0x38) == 0) goto code_r0x003c0700;
      }
      uVar11 = _UNK_005b2400;
      uVar10 = _UNK_005b17c0;
      uVar17 = (ulong)(param_6 & 0x7ffffff8);
      do {
        auVar1 = *(undefined1 (*) [16])(param_4 + uVar18 * 2);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar10;
        auVar19 = vpshufb_avx(auVar1,auVar19);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar11;
        auVar1 = vpshufb_avx(auVar1,auVar20);
        *(long *)(param_1 + uVar18) = auVar19._0_8_;
        *(long *)(param_2 + uVar18) = auVar1._0_8_;
        uVar18 = uVar18 + 8;
      } while (uVar17 != uVar18);
      if ((param_6 & 0x7ffffff8) == param_6) {
        return;
      }
    }
  }
code_r0x003c0700:
  do {
    *(undefined1 *)(param_1 + uVar17) = *(undefined1 *)(param_4 + uVar17 * 2);
    *(undefined1 *)(param_2 + uVar17) = *(undefined1 *)(param_4 + 1 + uVar17 * 2);
    uVar17 = uVar17 + 1;
  } while (uVar16 != uVar17);
  return;
}

