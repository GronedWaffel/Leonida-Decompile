/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void copy_s16(long param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  
  iVar5 = _UNK_005e4804;
  if (0 < (long)param_5) {
    iVar1 = *(int *)(param_3 + param_4 * 4);
    if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
      uVar6 = 0;
    }
    else {
      if (param_5 < 0x10) {
        uVar7 = 0;
code_r0x004a8baa:
        iVar5 = _UNK_005e4804;
        uVar4 = _UNK_005b1c50;
        auVar8._4_4_ = iVar1;
        auVar8._0_4_ = iVar1;
        auVar8._8_4_ = iVar1;
        auVar8._12_4_ = iVar1;
        uVar6 = param_5 & 0x7ffffffffffffffc;
        do {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulong *)(param_2 + uVar7 * 2);
          auVar11 = vpmovsxwd_avx(auVar11);
          auVar11 = vpmulld_avx(auVar8,auVar11);
          auVar2._0_4_ = auVar11._0_4_ + iVar5;
          auVar2._4_4_ = auVar11._4_4_ + iVar5;
          auVar2._8_4_ = auVar11._8_4_ + iVar5;
          auVar2._12_4_ = auVar11._12_4_ + iVar5;
          auVar11 = vpsrld_avx(auVar2,0xf);
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar4;
          auVar11 = vpshufb_avx(auVar11,auVar10);
          *(long *)(param_1 + uVar7 * 2) = auVar11._0_8_;
          uVar7 = uVar7 + 4;
          if (uVar6 == uVar7) goto code_r0x004a8c11;
        } while( true );
      }
      auVar9._4_4_ = iVar1;
      auVar9._0_4_ = iVar1;
      auVar9._8_4_ = iVar1;
      auVar9._12_4_ = iVar1;
      auVar9._16_4_ = iVar1;
      auVar9._20_4_ = iVar1;
      auVar9._24_4_ = iVar1;
      auVar9._28_4_ = iVar1;
      uVar7 = 0;
      uVar6 = param_5 & 0x7ffffffffffffff0;
      do {
        auVar12 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar7 * 2));
        auVar13 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar7 * 2));
        auVar3 = vpmulld_avx2(auVar9,auVar13);
        auVar13 = vpmulld_avx2(auVar9,auVar12);
        auVar12._0_4_ = auVar13._0_4_ + iVar5;
        auVar12._4_4_ = auVar13._4_4_ + iVar5;
        auVar12._8_4_ = auVar13._8_4_ + iVar5;
        auVar12._12_4_ = auVar13._12_4_ + iVar5;
        auVar12._16_4_ = auVar13._16_4_ + iVar5;
        auVar12._20_4_ = auVar13._20_4_ + iVar5;
        auVar12._24_4_ = auVar13._24_4_ + iVar5;
        auVar12._28_4_ = auVar13._28_4_ + iVar5;
        auVar13._0_4_ = auVar3._0_4_ + iVar5;
        auVar13._4_4_ = auVar3._4_4_ + iVar5;
        auVar13._8_4_ = auVar3._8_4_ + iVar5;
        auVar13._12_4_ = auVar3._12_4_ + iVar5;
        auVar13._16_4_ = auVar3._16_4_ + iVar5;
        auVar13._20_4_ = auVar3._20_4_ + iVar5;
        auVar13._24_4_ = auVar3._24_4_ + iVar5;
        auVar13._28_4_ = auVar3._28_4_ + iVar5;
        auVar13 = vpsrld_avx2(auVar13,0xf);
        auVar12 = vpsrld_avx2(auVar12,0xf);
        auVar12 = vpblendw_avx2(auVar12,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar13 = vpblendw_avx2(auVar13,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar12 = vpackusdw_avx2(auVar13,auVar12);
        auVar12 = vpermq_avx2(auVar12,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar7 * 2) = auVar12;
        uVar7 = uVar7 + 0x10;
      } while (uVar6 != uVar7);
      if (param_5 == uVar6) {
        return;
      }
      uVar7 = uVar6;
      if ((param_5 & 0xc) != 0) goto code_r0x004a8baa;
    }
    do {
      *(short *)(param_1 + uVar6 * 2) =
           (short)(*(short *)(param_2 + uVar6 * 2) * iVar1 + 0x4000U >> 0xf);
      uVar6 = uVar6 + 1;
code_r0x004a8c11:
    } while (param_5 != uVar6);
  }
  return;
}

