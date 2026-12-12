/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deinterleaveBytes_c(ulong param_1,ulong param_2,ulong param_3,uint param_4,int param_5,
                        uint param_6,uint param_7,uint param_8)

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
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  auVar15 = _UNK_005e37c0;
  auVar14 = _UNK_005e20c0;
  auVar13 = _UNK_005e1cc0;
  auVar12 = _UNK_005e12c0;
  uVar11 = _UNK_005b2400;
  uVar10 = _UNK_005b17c0;
  if ((0 < param_5) && (0 < (int)param_4)) {
    uVar20 = (ulong)(param_5 - 1);
    uVar17 = (ulong)param_4;
    uVar19 = (long)(int)param_7 * uVar20 + param_2 + uVar17;
    uVar16 = (long)(int)param_8 * uVar20 + param_3 + uVar17;
    bVar22 = param_2 < uVar16;
    uVar20 = uVar20 * (long)(int)param_6 + param_1 + uVar17 * 2;
    bVar23 = param_3 < uVar19;
    bVar24 = param_2 < uVar20;
    bVar25 = param_1 < uVar19;
    bVar26 = param_3 < uVar20;
    bVar27 = param_1 < uVar16;
    uVar21 = param_4 & 0x7ffffff8;
    uVar20 = (ulong)(param_4 & 0x7fffffc0);
    iVar18 = 0;
    do {
      if (param_4 < 8 ||
          (((int)(param_6 | param_8) < 0 || bVar27 && bVar26) ||
          (((int)(param_6 | param_7) < 0 || bVar25 && bVar24) ||
          ((int)(param_8 | param_7) < 0 || bVar23 && bVar22)))) {
        uVar16 = 0;
code_r0x0044f550:
        do {
          *(undefined1 *)(param_2 + uVar16) = *(undefined1 *)(param_1 + uVar16 * 2);
          *(undefined1 *)(param_3 + uVar16) = *(undefined1 *)(param_1 + 1 + uVar16 * 2);
          uVar16 = uVar16 + 1;
        } while (uVar17 != uVar16);
      }
      else if (param_4 < 0x40) {
        uVar16 = 0;
code_r0x0044f520:
        do {
          auVar1 = *(undefined1 (*) [16])(param_1 + uVar16 * 2);
          auVar28._8_8_ = 0;
          auVar28._0_8_ = uVar10;
          auVar28 = vpshufb_avx(auVar1,auVar28);
          auVar29._8_8_ = 0;
          auVar29._0_8_ = uVar11;
          auVar1 = vpshufb_avx(auVar1,auVar29);
          *(long *)(param_2 + uVar16) = auVar28._0_8_;
          *(long *)(param_3 + uVar16) = auVar1._0_8_;
          uVar16 = uVar16 + 8;
        } while (uVar21 != uVar16);
        uVar16 = (ulong)uVar21;
        if (uVar21 != param_4) goto code_r0x0044f550;
      }
      else {
        uVar16 = 0;
        do {
          auVar2 = *(undefined1 (*) [32])(param_1 + uVar16 * 2);
          auVar3 = *(undefined1 (*) [32])(param_1 + 0x20 + uVar16 * 2);
          auVar4 = *(undefined1 (*) [32])(param_1 + 0x40 + uVar16 * 2);
          auVar5 = *(undefined1 (*) [32])(param_1 + 0x60 + uVar16 * 2);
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
          *(undefined1 (*) [32])(param_2 + uVar16) = auVar4;
          *(undefined1 (*) [32])(param_2 + 0x20 + uVar16) = auVar2;
          *(undefined1 (*) [32])(param_3 + uVar16) = auVar5;
          *(undefined1 (*) [32])(param_3 + 0x20 + uVar16) = auVar3;
          uVar16 = uVar16 + 0x40;
        } while (uVar20 != uVar16);
        if ((param_4 & 0x7fffffc0) != param_4) {
          uVar16 = uVar20;
          if ((param_4 & 0x38) == 0) goto code_r0x0044f550;
          goto code_r0x0044f520;
        }
      }
      param_1 = param_1 + (long)(int)param_6;
      param_2 = param_2 + (long)(int)param_7;
      param_3 = param_3 + (long)(int)param_8;
      iVar18 = iVar18 + 1;
    } while (iVar18 != param_5);
  }
  return;
}

