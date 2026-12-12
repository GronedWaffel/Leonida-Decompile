/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void interleaveBytes_c(ulong param_1,ulong param_2,ulong param_3,uint param_4,int param_5,
                      uint param_6,uint param_7,uint param_8)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if ((0 < param_5) && (0 < (int)param_4)) {
    uVar8 = (ulong)(param_5 - 1);
    uVar6 = (ulong)param_4;
    bVar11 = param_3 < (long)(int)param_6 * uVar8 + param_1 + uVar6;
    uVar9 = (long)(int)param_8 * uVar8 + param_3 + uVar6 * 2;
    bVar12 = param_1 < uVar9;
    bVar13 = param_3 < uVar8 * (long)(int)param_7 + param_2 + uVar6;
    bVar14 = param_2 < uVar9;
    uVar10 = param_4 & 0x7ffffff8;
    iVar7 = 0;
    uVar9 = (ulong)(param_4 & 0x7fffffc0);
    do {
      if (param_4 < 8 ||
          (((int)(param_7 | param_8) < 0 || bVar14 && bVar13) ||
          ((int)(param_6 | param_8) < 0 || bVar12 && bVar11))) {
        uVar8 = 0;
code_r0x0044f2e0:
        do {
          *(undefined1 *)(param_3 + uVar8 * 2) = *(undefined1 *)(param_1 + uVar8);
          *(undefined1 *)(param_3 + 1 + uVar8 * 2) = *(undefined1 *)(param_2 + uVar8);
          uVar8 = uVar8 + 1;
        } while (uVar6 != uVar8);
      }
      else if (param_4 < 0x40) {
        uVar8 = 0;
code_r0x0044f2b0:
        do {
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_1 + uVar8);
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_2 + uVar8);
          auVar15 = vpunpcklbw_avx(auVar15,auVar16);
          *(undefined1 (*) [16])(param_3 + uVar8 * 2) = auVar15;
          uVar8 = uVar8 + 8;
        } while (uVar10 != uVar8);
        uVar8 = (ulong)uVar10;
        if (uVar10 != param_4) goto code_r0x0044f2e0;
      }
      else {
        uVar8 = 0;
        do {
          auVar1 = *(undefined1 (*) [32])(param_1 + 0x20 + uVar8);
          auVar2 = *(undefined1 (*) [32])(param_2 + 0x20 + uVar8);
          auVar3 = vpunpckhbw_avx2(*(undefined1 (*) [32])(param_1 + uVar8),
                                   *(undefined1 (*) [32])(param_2 + uVar8));
          auVar4 = vpunpcklbw_avx2(*(undefined1 (*) [32])(param_1 + uVar8),
                                   *(undefined1 (*) [32])(param_2 + uVar8));
          auVar5 = vperm2i128_avx2(auVar4,auVar3,0x20);
          auVar3 = vperm2i128_avx2(auVar4,auVar3,0x31);
          *(undefined1 (*) [32])(param_3 + 0x20 + uVar8 * 2) = auVar3;
          auVar3 = vpunpckhbw_avx2(auVar1,auVar2);
          auVar1 = vpunpcklbw_avx2(auVar1,auVar2);
          *(undefined1 (*) [32])(param_3 + uVar8 * 2) = auVar5;
          auVar2 = vperm2i128_avx2(auVar1,auVar3,0x20);
          auVar1 = vperm2i128_avx2(auVar1,auVar3,0x31);
          *(undefined1 (*) [32])(param_3 + 0x60 + uVar8 * 2) = auVar1;
          *(undefined1 (*) [32])(param_3 + 0x40 + uVar8 * 2) = auVar2;
          uVar8 = uVar8 + 0x40;
        } while (uVar9 != uVar8);
        if ((param_4 & 0x7fffffc0) != param_4) {
          uVar8 = uVar9;
          if ((param_4 & 0x38) == 0) goto code_r0x0044f2e0;
          goto code_r0x0044f2b0;
        }
      }
      param_3 = param_3 + (long)(int)param_8;
      param_1 = param_1 + (long)(int)param_6;
      param_2 = param_2 + (long)(int)param_7;
      iVar7 = iVar7 + 1;
    } while (iVar7 != param_5);
  }
  return;
}

