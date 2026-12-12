/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16to15_mmxext(ulong *param_1,ulong *param_2,int param_3)

{
  ulong *puVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  
  uVar11 = mask15rg;
  uVar10 = mask15b;
  lVar6 = (long)param_3;
  puVar8 = param_1;
  if (0xf < param_3) {
    do {
      uVar12 = puVar8[1];
      *param_2 = *puVar8 >> 1 & uVar11 | *puVar8 & uVar10;
      param_2[1] = uVar12 >> 1 & uVar11 | uVar12 & uVar10;
      param_2 = param_2 + 2;
      puVar8 = puVar8 + 2;
    } while (puVar8 < (ulong *)((long)param_1 + lVar6 + -0xf));
  }
  puVar1 = (ulong *)(((long)param_1 + lVar6) - 3);
  puVar7 = param_2;
  puVar9 = puVar8;
  if (puVar8 < puVar1) {
    uVar10 = (long)param_1 + lVar6 + -3;
    uVar11 = (long)puVar8 + 4U;
    if ((long)puVar8 + 4U < uVar10) {
      uVar11 = uVar10;
    }
    if ((0x7b < ~(ulong)puVar8 + uVar11) && (0x7f < (ulong)((long)param_2 - (long)puVar8))) {
      auVar13._4_4_ = _UNK_005e4a28;
      auVar13._0_4_ = _UNK_005e4a28;
      auVar13._8_4_ = _UNK_005e4a28;
      auVar13._12_4_ = _UNK_005e4a28;
      auVar13._16_4_ = _UNK_005e4a28;
      auVar13._20_4_ = _UNK_005e4a28;
      auVar13._24_4_ = _UNK_005e4a28;
      auVar13._28_4_ = _UNK_005e4a28;
      auVar14._4_4_ = _UNK_005e4848;
      auVar14._0_4_ = _UNK_005e4848;
      auVar14._8_4_ = _UNK_005e4848;
      auVar14._12_4_ = _UNK_005e4848;
      auVar14._16_4_ = _UNK_005e4848;
      auVar14._20_4_ = _UNK_005e4848;
      auVar14._24_4_ = _UNK_005e4848;
      auVar14._28_4_ = _UNK_005e4848;
      uVar12 = 0;
      uVar10 = (~(ulong)puVar8 + uVar11 >> 2) + 1;
      uVar11 = uVar10 & 0xffffffffffffffe0;
      puVar9 = (ulong *)((long)puVar8 + uVar11 * 4);
      puVar7 = (ulong *)((long)param_2 + uVar11 * 4);
      do {
        auVar2 = *(undefined1 (*) [32])((long)puVar8 + uVar12 * 4);
        auVar3 = *(undefined1 (*) [32])((long)puVar8 + uVar12 * 4 + 0x20);
        auVar4 = *(undefined1 (*) [32])((long)puVar8 + uVar12 * 4 + 0x40);
        auVar5 = *(undefined1 (*) [32])((long)puVar8 + uVar12 * 4 + 0x60);
        auVar15 = vpsrld_avx2(auVar2,1);
        auVar16 = vpsrld_avx2(auVar3,1);
        auVar17 = vpsrld_avx2(auVar4,1);
        auVar18 = vpsrld_avx2(auVar5,1);
        auVar2 = vpand_avx2(auVar2,auVar14);
        auVar3 = vpand_avx2(auVar3,auVar14);
        auVar4 = vpand_avx2(auVar4,auVar14);
        auVar5 = vpand_avx2(auVar5,auVar14);
        auVar15 = vpand_avx2(auVar15,auVar13);
        auVar16 = vpand_avx2(auVar16,auVar13);
        auVar17 = vpand_avx2(auVar17,auVar13);
        auVar18 = vpand_avx2(auVar18,auVar13);
        auVar2 = vpor_avx2(auVar15,auVar2);
        auVar3 = vpor_avx2(auVar16,auVar3);
        auVar4 = vpor_avx2(auVar17,auVar4);
        auVar5 = vpor_avx2(auVar18,auVar5);
        *(undefined1 (*) [32])((long)param_2 + uVar12 * 4) = auVar2;
        *(undefined1 (*) [32])((long)param_2 + uVar12 * 4 + 0x20) = auVar3;
        *(undefined1 (*) [32])((long)param_2 + uVar12 * 4 + 0x40) = auVar4;
        *(undefined1 (*) [32])((long)param_2 + uVar12 * 4 + 0x60) = auVar5;
        uVar12 = uVar12 + 0x20;
      } while (uVar11 != uVar12);
      param_2 = puVar7;
      puVar8 = puVar9;
      if (uVar10 == uVar11) goto code_r0x0045def7;
    }
    do {
      uVar10 = *puVar8;
      puVar8 = (ulong *)((long)puVar8 + 4);
      *(uint *)param_2 = (uint)uVar10 & 0x1f001f | (uint)uVar10 >> 1 & 0x7fe07fe0;
      param_2 = (ulong *)((long)param_2 + 4);
      puVar7 = param_2;
      puVar9 = puVar8;
    } while (puVar8 < puVar1);
  }
code_r0x0045def7:
  if (puVar9 < (ulong *)((long)param_1 + lVar6)) {
    *(ushort *)puVar7 = (ushort)*puVar9 & 0x1f | (ushort)*puVar9 >> 1 & 0xffe0;
  }
  return;
}

