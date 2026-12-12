/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int nsse16_c(long param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],long param_4,
            int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  
  if (param_5 < 1) {
    iVar17 = 0;
    iVar15 = 0;
  }
  else {
    puVar12 = *param_3 + 1;
    puVar19 = *param_2 + 1;
    iVar18 = 0;
    iVar15 = 0;
    iVar17 = 0;
    do {
      puVar19 = puVar19 + param_4;
      puVar12 = puVar12 + param_4;
      iVar15 = iVar15 + 1;
      if (iVar15 < param_5) {
        bVar3 = (*param_2)[0];
        bVar4 = (*param_3)[0];
        lVar22 = 0;
        do {
          uVar21 = (uint)bVar4;
          uVar14 = (uint)bVar3;
          lVar10 = lVar22 + -1;
          bVar3 = (*param_2)[lVar22 + 1];
          pbVar1 = puVar19 + lVar22;
          bVar4 = (*param_3)[lVar22 + 1];
          pbVar2 = puVar12 + lVar22;
          lVar11 = lVar22 + -1;
          lVar22 = lVar22 + 1;
          iVar20 = (uVar14 - ((uint)(byte)puVar19[lVar10] + (uint)bVar3)) + (uint)*pbVar1;
          iVar13 = -iVar20;
          if (iVar13 < 0) {
            iVar13 = iVar20;
          }
          iVar16 = (uVar21 - ((uint)(byte)puVar12[lVar11] + (uint)bVar4)) + (uint)*pbVar2;
          iVar20 = -iVar16;
          if (-1 < iVar20) {
            iVar20 = iVar16;
          }
          iVar18 = iVar20 + iVar13 + iVar18;
        } while (lVar22 != 0xf);
      }
      auVar8 = vpmovzxbw_avx2(*param_2);
      auVar9 = vpmovzxbw_avx2(*param_3);
      param_2 = (undefined1 (*) [16])(*param_2 + param_4);
      param_3 = (undefined1 (*) [16])(*param_3 + param_4);
      auVar8 = vpsubw_avx2(auVar8,auVar9);
      auVar8 = vpmaddwd_avx2(auVar8,auVar8);
      auVar7._0_4_ = auVar8._0_4_ + auVar8._16_4_;
      auVar7._4_4_ = auVar8._4_4_ + auVar8._20_4_;
      auVar7._8_4_ = auVar8._8_4_ + auVar8._24_4_;
      auVar7._12_4_ = auVar8._12_4_ + auVar8._28_4_;
      auVar6 = vpshufd_avx(auVar7,0xee);
      auVar5._0_4_ = auVar7._0_4_ + auVar6._0_4_;
      auVar5._4_4_ = auVar7._4_4_ + auVar6._4_4_;
      auVar5._8_4_ = auVar7._8_4_ + auVar6._8_4_;
      auVar5._12_4_ = auVar7._12_4_ + auVar6._12_4_;
      auVar7 = vpshufd_avx(auVar5,0x55);
      iVar17 = iVar17 + auVar5._0_4_ + auVar7._0_4_;
    } while (iVar15 != param_5);
    iVar15 = -iVar18;
    if (-iVar18 < 0) {
      iVar15 = iVar18;
    }
  }
  if (param_1 == 0) {
    iVar15 = iVar15 << 3;
  }
  else {
    iVar15 = iVar15 * *(int *)(*(long *)(param_1 + 0x158) + 0xf0);
  }
  return iVar15 + iVar17;
}

