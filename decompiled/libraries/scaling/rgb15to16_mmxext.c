/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15to16_mmxext(ulong *param_1,int *param_2,int param_3)

{
  ulong *puVar1;
  int *piVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  int *piVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  
  uVar15 = mask15s;
  lVar12 = (long)param_3;
  puVar13 = param_1;
  if (0xf < param_3) {
    do {
      uVar16 = *puVar13;
      uVar17 = puVar13[1];
      uVar18 = uVar16 & uVar15;
      uVar19 = uVar17 & uVar15;
      *(ulong *)param_2 =
           CONCAT26((short)(uVar18 >> 0x30) + (short)(uVar16 >> 0x30),
                    CONCAT24((short)(uVar18 >> 0x20) + (short)(uVar16 >> 0x20),
                             CONCAT22((short)(uVar18 >> 0x10) + (short)(uVar16 >> 0x10),
                                      (short)uVar18 + (short)uVar16)));
      *(ulong *)(param_2 + 2) =
           CONCAT26((short)(uVar19 >> 0x30) + (short)(uVar17 >> 0x30),
                    CONCAT24((short)(uVar19 >> 0x20) + (short)(uVar17 >> 0x20),
                             CONCAT22((short)(uVar19 >> 0x10) + (short)(uVar17 >> 0x10),
                                      (short)uVar19 + (short)uVar17)));
      param_2 = param_2 + 4;
      puVar13 = puVar13 + 2;
    } while (puVar13 < (ulong *)((long)param_1 + lVar12 + -0xf));
  }
  puVar1 = (ulong *)(((long)param_1 + lVar12) - 3);
  piVar11 = param_2;
  puVar14 = puVar13;
  if (puVar13 < puVar1) {
    uVar15 = (long)param_1 + lVar12 + -3;
    uVar16 = (long)puVar13 + 4U;
    if ((long)puVar13 + 4U < uVar15) {
      uVar16 = uVar15;
    }
    if ((0x7b < ~(ulong)puVar13 + uVar16) && (0x7f < (ulong)((long)param_2 - (long)puVar13))) {
      auVar20._4_4_ = _UNK_005e4920;
      auVar20._0_4_ = _UNK_005e4920;
      auVar20._8_4_ = _UNK_005e4920;
      auVar20._12_4_ = _UNK_005e4920;
      auVar20._16_4_ = _UNK_005e4920;
      auVar20._20_4_ = _UNK_005e4920;
      auVar20._24_4_ = _UNK_005e4920;
      auVar20._28_4_ = _UNK_005e4920;
      auVar21._4_4_ = _UNK_005e4a28;
      auVar21._0_4_ = _UNK_005e4a28;
      auVar21._8_4_ = _UNK_005e4a28;
      auVar21._12_4_ = _UNK_005e4a28;
      auVar21._16_4_ = _UNK_005e4a28;
      auVar21._20_4_ = _UNK_005e4a28;
      auVar21._24_4_ = _UNK_005e4a28;
      auVar21._28_4_ = _UNK_005e4a28;
      uVar17 = 0;
      uVar15 = (~(ulong)puVar13 + uVar16 >> 2) + 1;
      uVar16 = uVar15 & 0xffffffffffffffe0;
      puVar14 = (ulong *)((long)puVar13 + uVar16 * 4);
      piVar11 = param_2 + uVar16;
      do {
        auVar3 = *(undefined1 (*) [32])((long)puVar13 + uVar17 * 4);
        auVar4 = *(undefined1 (*) [32])((long)puVar13 + uVar17 * 4 + 0x20);
        auVar5 = *(undefined1 (*) [32])((long)puVar13 + uVar17 * 4 + 0x40);
        auVar6 = *(undefined1 (*) [32])((long)puVar13 + uVar17 * 4 + 0x60);
        auVar7 = vpand_avx2(auVar3,auVar20);
        auVar3 = vpand_avx2(auVar3,auVar21);
        auVar8 = vpand_avx2(auVar4,auVar20);
        auVar4 = vpand_avx2(auVar4,auVar21);
        auVar9 = vpand_avx2(auVar5,auVar20);
        auVar5 = vpand_avx2(auVar5,auVar21);
        auVar10 = vpand_avx2(auVar6,auVar20);
        auVar6 = vpand_avx2(auVar6,auVar21);
        piVar2 = param_2 + uVar17;
        *piVar2 = auVar7._0_4_ + auVar3._0_4_;
        piVar2[1] = auVar7._4_4_ + auVar3._4_4_;
        piVar2[2] = auVar7._8_4_ + auVar3._8_4_;
        piVar2[3] = auVar7._12_4_ + auVar3._12_4_;
        piVar2[4] = auVar7._16_4_ + auVar3._16_4_;
        piVar2[5] = auVar7._20_4_ + auVar3._20_4_;
        piVar2[6] = auVar7._24_4_ + auVar3._24_4_;
        piVar2[7] = auVar7._28_4_ + auVar3._28_4_;
        piVar2 = param_2 + uVar17 + 8;
        *piVar2 = auVar8._0_4_ + auVar4._0_4_;
        piVar2[1] = auVar8._4_4_ + auVar4._4_4_;
        piVar2[2] = auVar8._8_4_ + auVar4._8_4_;
        piVar2[3] = auVar8._12_4_ + auVar4._12_4_;
        piVar2[4] = auVar8._16_4_ + auVar4._16_4_;
        piVar2[5] = auVar8._20_4_ + auVar4._20_4_;
        piVar2[6] = auVar8._24_4_ + auVar4._24_4_;
        piVar2[7] = auVar8._28_4_ + auVar4._28_4_;
        piVar2 = param_2 + uVar17 + 0x10;
        *piVar2 = auVar9._0_4_ + auVar5._0_4_;
        piVar2[1] = auVar9._4_4_ + auVar5._4_4_;
        piVar2[2] = auVar9._8_4_ + auVar5._8_4_;
        piVar2[3] = auVar9._12_4_ + auVar5._12_4_;
        piVar2[4] = auVar9._16_4_ + auVar5._16_4_;
        piVar2[5] = auVar9._20_4_ + auVar5._20_4_;
        piVar2[6] = auVar9._24_4_ + auVar5._24_4_;
        piVar2[7] = auVar9._28_4_ + auVar5._28_4_;
        piVar2 = param_2 + uVar17 + 0x18;
        *piVar2 = auVar10._0_4_ + auVar6._0_4_;
        piVar2[1] = auVar10._4_4_ + auVar6._4_4_;
        piVar2[2] = auVar10._8_4_ + auVar6._8_4_;
        piVar2[3] = auVar10._12_4_ + auVar6._12_4_;
        piVar2[4] = auVar10._16_4_ + auVar6._16_4_;
        piVar2[5] = auVar10._20_4_ + auVar6._20_4_;
        piVar2[6] = auVar10._24_4_ + auVar6._24_4_;
        piVar2[7] = auVar10._28_4_ + auVar6._28_4_;
        uVar17 = uVar17 + 0x20;
      } while (uVar16 != uVar17);
      param_2 = piVar11;
      puVar13 = puVar14;
      if (uVar15 == uVar16) goto code_r0x0045ccd2;
    }
    do {
      uVar15 = *puVar13;
      puVar13 = (ulong *)((long)puVar13 + 4);
      *param_2 = ((uint)uVar15 & 0x7fe07fe0) + ((uint)uVar15 & 0x7fff7fff);
      param_2 = param_2 + 1;
      piVar11 = param_2;
      puVar14 = puVar13;
    } while (puVar13 < puVar1);
  }
code_r0x0045ccd2:
  if (puVar14 < (ulong *)((long)param_1 + lVar12)) {
    *(ushort *)piVar11 = ((ushort)*puVar14 & 0x7fe0) + ((ushort)*puVar14 & 0x7fff);
  }
  return;
}

