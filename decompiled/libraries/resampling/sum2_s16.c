/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sum2_s16(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
             ulong param_7)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  
  iVar9 = _UNK_005e4804;
  if (0 < (long)param_7) {
    iVar2 = *(int *)(param_4 + param_5 * 4);
    iVar3 = *(int *)(param_4 + param_6 * 4);
    if ((param_7 < 4) || ((ulong)(param_1 - param_3) < 0x20 || (ulong)(param_1 - param_2) < 0x20)) {
      uVar10 = 0;
    }
    else {
      if (param_7 < 0x10) {
        uVar11 = 0;
code_r0x004a8d2b:
        iVar9 = _UNK_005e4804;
        uVar8 = _UNK_005b1c50;
        auVar12._4_4_ = iVar2;
        auVar12._0_4_ = iVar2;
        auVar12._8_4_ = iVar2;
        auVar12._12_4_ = iVar2;
        auVar13._4_4_ = iVar3;
        auVar13._0_4_ = iVar3;
        auVar13._8_4_ = iVar3;
        auVar13._12_4_ = iVar3;
        uVar10 = param_7 & 0x7ffffffffffffffc;
        do {
          auVar17._8_8_ = 0;
          auVar17._0_8_ = *(ulong *)(param_2 + uVar11 * 2);
          auVar17 = vpmovsxwd_avx(auVar17);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = *(ulong *)(param_3 + uVar11 * 2);
          auVar1 = vpmovsxwd_avx(auVar1);
          auVar17 = vpmulld_avx(auVar12,auVar17);
          auVar1 = vpmulld_avx(auVar13,auVar1);
          auVar4._0_4_ = auVar17._0_4_ + auVar1._0_4_ + iVar9;
          auVar4._4_4_ = auVar17._4_4_ + auVar1._4_4_ + iVar9;
          auVar4._8_4_ = auVar17._8_4_ + auVar1._8_4_ + iVar9;
          auVar4._12_4_ = auVar17._12_4_ + auVar1._12_4_ + iVar9;
          auVar17 = vpsrld_avx(auVar4,0xf);
          auVar15._8_8_ = 0;
          auVar15._0_8_ = uVar8;
          auVar17 = vpshufb_avx(auVar17,auVar15);
          *(long *)(param_1 + uVar11 * 2) = auVar17._0_8_;
          uVar11 = uVar11 + 4;
          if (uVar10 == uVar11) goto code_r0x004a8dbf;
        } while( true );
      }
      auVar14._4_4_ = iVar2;
      auVar14._0_4_ = iVar2;
      auVar14._8_4_ = iVar2;
      auVar14._12_4_ = iVar2;
      auVar14._16_4_ = iVar2;
      auVar14._20_4_ = iVar2;
      auVar14._24_4_ = iVar2;
      auVar14._28_4_ = iVar2;
      auVar16._4_4_ = iVar3;
      auVar16._0_4_ = iVar3;
      auVar16._8_4_ = iVar3;
      auVar16._12_4_ = iVar3;
      auVar16._16_4_ = iVar3;
      auVar16._20_4_ = iVar3;
      auVar16._24_4_ = iVar3;
      auVar16._28_4_ = iVar3;
      uVar11 = 0;
      uVar10 = param_7 & 0x7ffffffffffffff0;
      do {
        auVar19 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar11 * 2));
        auVar18 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar11 * 2));
        auVar5 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_3 + uVar11 * 2));
        auVar6 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_3 + 0x10 + uVar11 * 2));
        auVar18 = vpmulld_avx2(auVar14,auVar18);
        auVar6 = vpmulld_avx2(auVar16,auVar6);
        auVar7 = vpmulld_avx2(auVar14,auVar19);
        auVar5 = vpmulld_avx2(auVar16,auVar5);
        auVar19._0_4_ = auVar6._0_4_ + auVar18._0_4_ + iVar9;
        auVar19._4_4_ = auVar6._4_4_ + auVar18._4_4_ + iVar9;
        auVar19._8_4_ = auVar6._8_4_ + auVar18._8_4_ + iVar9;
        auVar19._12_4_ = auVar6._12_4_ + auVar18._12_4_ + iVar9;
        auVar19._16_4_ = auVar6._16_4_ + auVar18._16_4_ + iVar9;
        auVar19._20_4_ = auVar6._20_4_ + auVar18._20_4_ + iVar9;
        auVar19._24_4_ = auVar6._24_4_ + auVar18._24_4_ + iVar9;
        auVar19._28_4_ = auVar6._28_4_ + auVar18._28_4_ + iVar9;
        auVar18._0_4_ = auVar5._0_4_ + auVar7._0_4_ + iVar9;
        auVar18._4_4_ = auVar5._4_4_ + auVar7._4_4_ + iVar9;
        auVar18._8_4_ = auVar5._8_4_ + auVar7._8_4_ + iVar9;
        auVar18._12_4_ = auVar5._12_4_ + auVar7._12_4_ + iVar9;
        auVar18._16_4_ = auVar5._16_4_ + auVar7._16_4_ + iVar9;
        auVar18._20_4_ = auVar5._20_4_ + auVar7._20_4_ + iVar9;
        auVar18._24_4_ = auVar5._24_4_ + auVar7._24_4_ + iVar9;
        auVar18._28_4_ = auVar5._28_4_ + auVar7._28_4_ + iVar9;
        auVar18 = vpsrld_avx2(auVar18,0xf);
        auVar19 = vpsrld_avx2(auVar19,0xf);
        auVar19 = vpblendw_avx2(auVar19,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar18 = vpblendw_avx2(auVar18,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar19 = vpackusdw_avx2(auVar18,auVar19);
        auVar19 = vpermq_avx2(auVar19,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar11 * 2) = auVar19;
        uVar11 = uVar11 + 0x10;
      } while (uVar10 != uVar11);
      if (param_7 == uVar10) {
        return;
      }
      uVar11 = uVar10;
      if ((param_7 & 0xc) != 0) goto code_r0x004a8d2b;
    }
    do {
      *(short *)(param_1 + uVar10 * 2) =
           (short)((uint)(*(short *)(param_2 + uVar10 * 2) * iVar2 + 0x4000 +
                         *(short *)(param_3 + uVar10 * 2) * iVar3) >> 0xf);
      uVar10 = uVar10 + 1;
code_r0x004a8dbf:
    } while (param_7 != uVar10);
  }
  return;
}

