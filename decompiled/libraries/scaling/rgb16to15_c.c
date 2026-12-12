/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16to15_c(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  
  puVar1 = (uint *)((long)param_1 + (long)param_3);
  if (3 < param_3) {
    puVar3 = (uint *)((long)param_1 + (long)param_3 + -3);
    puVar8 = param_1 + 1;
    if (param_1 + 1 < puVar3) {
      puVar8 = puVar3;
    }
    if (0x7f < (ulong)((long)param_2 - (long)param_1) && 0x7b < ~(ulong)param_1 + (long)puVar8) {
      auVar12._4_4_ = _UNK_005e4a28;
      auVar12._0_4_ = _UNK_005e4a28;
      auVar12._8_4_ = _UNK_005e4a28;
      auVar12._12_4_ = _UNK_005e4a28;
      auVar12._16_4_ = _UNK_005e4a28;
      auVar12._20_4_ = _UNK_005e4a28;
      auVar12._24_4_ = _UNK_005e4a28;
      auVar12._28_4_ = _UNK_005e4a28;
      auVar13._4_4_ = _UNK_005e4848;
      auVar13._0_4_ = _UNK_005e4848;
      auVar13._8_4_ = _UNK_005e4848;
      auVar13._12_4_ = _UNK_005e4848;
      auVar13._16_4_ = _UNK_005e4848;
      auVar13._20_4_ = _UNK_005e4848;
      auVar13._24_4_ = _UNK_005e4848;
      auVar13._28_4_ = _UNK_005e4848;
      uVar11 = 0;
      uVar9 = (~(ulong)param_1 + (long)puVar8 >> 2) + 1;
      uVar10 = uVar9 & 0xffffffffffffffe0;
      puVar8 = param_2 + uVar10;
      puVar2 = param_1 + uVar10;
      do {
        auVar14 = vpsrld_avx2(*(undefined1 (*) [32])(param_1 + uVar11),1);
        auVar15 = vpsrld_avx2(*(undefined1 (*) [32])(param_1 + uVar11 + 8),1);
        auVar16 = vpsrld_avx2(*(undefined1 (*) [32])(param_1 + uVar11 + 0x10),1);
        auVar17 = vpsrld_avx2(*(undefined1 (*) [32])(param_1 + uVar11 + 0x18),1);
        auVar4 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar11),auVar13);
        auVar5 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar11 + 8),auVar13);
        auVar6 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar11 + 0x10),auVar13);
        auVar7 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar11 + 0x18),auVar13);
        auVar14 = vpand_avx2(auVar14,auVar12);
        auVar15 = vpand_avx2(auVar15,auVar12);
        auVar16 = vpand_avx2(auVar16,auVar12);
        auVar17 = vpand_avx2(auVar17,auVar12);
        auVar4 = vpor_avx2(auVar14,auVar4);
        auVar5 = vpor_avx2(auVar15,auVar5);
        auVar6 = vpor_avx2(auVar16,auVar6);
        auVar7 = vpor_avx2(auVar17,auVar7);
        *(undefined1 (*) [32])(param_2 + uVar11) = auVar4;
        *(undefined1 (*) [32])(param_2 + uVar11 + 8) = auVar5;
        *(undefined1 (*) [32])(param_2 + uVar11 + 0x10) = auVar6;
        *(undefined1 (*) [32])(param_2 + uVar11 + 0x18) = auVar7;
        uVar11 = uVar11 + 0x20;
      } while (uVar10 != uVar11);
      param_2 = puVar8;
      param_1 = puVar2;
      if (uVar9 == uVar10) goto code_r0x0044bdb4;
    }
    do {
      puVar8 = param_1 + 1;
      *param_2 = *param_1 & 0x1f001f | *param_1 >> 1 & 0x7fe07fe0;
      param_2 = param_2 + 1;
      param_1 = puVar8;
    } while (puVar8 < puVar3);
  }
code_r0x0044bdb4:
  if (param_1 < puVar1) {
    *(ushort *)param_2 = (ushort)*param_1 & 0x1f | (ushort)*param_1 >> 1 & 0xffe0;
  }
  return;
}

