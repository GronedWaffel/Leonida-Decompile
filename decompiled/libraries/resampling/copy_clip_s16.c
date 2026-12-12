/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void copy_clip_s16(long param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  ulong uVar4;
  ulong uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  iVar7 = _UNK_005e4804;
  if ((long)param_5 < 1) {
    return;
  }
  iVar1 = *(int *)(param_3 + param_4 * 4);
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar4 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar5 = 0;
    }
    else {
      auVar9._4_4_ = iVar1;
      auVar9._0_4_ = iVar1;
      auVar9._8_4_ = iVar1;
      auVar9._12_4_ = iVar1;
      auVar9._16_4_ = iVar1;
      auVar9._20_4_ = iVar1;
      auVar9._24_4_ = iVar1;
      auVar9._28_4_ = iVar1;
      uVar5 = 0;
      uVar4 = param_5 & 0x7ffffffffffffff0;
      do {
        auVar11 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar5 * 2));
        auVar12 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar5 * 2));
        auVar3 = vpmulld_avx2(auVar9,auVar12);
        auVar12 = vpmulld_avx2(auVar9,auVar11);
        auVar11._0_4_ = auVar12._0_4_ + iVar7;
        auVar11._4_4_ = auVar12._4_4_ + iVar7;
        auVar11._8_4_ = auVar12._8_4_ + iVar7;
        auVar11._12_4_ = auVar12._12_4_ + iVar7;
        auVar11._16_4_ = auVar12._16_4_ + iVar7;
        auVar11._20_4_ = auVar12._20_4_ + iVar7;
        auVar11._24_4_ = auVar12._24_4_ + iVar7;
        auVar11._28_4_ = auVar12._28_4_ + iVar7;
        auVar12._0_4_ = auVar3._0_4_ + iVar7;
        auVar12._4_4_ = auVar3._4_4_ + iVar7;
        auVar12._8_4_ = auVar3._8_4_ + iVar7;
        auVar12._12_4_ = auVar3._12_4_ + iVar7;
        auVar12._16_4_ = auVar3._16_4_ + iVar7;
        auVar12._20_4_ = auVar3._20_4_ + iVar7;
        auVar12._24_4_ = auVar3._24_4_ + iVar7;
        auVar12._28_4_ = auVar3._28_4_ + iVar7;
        auVar12 = vpsrad_avx2(auVar12,0xf);
        auVar11 = vpsrad_avx2(auVar11,0xf);
        auVar11 = vpackssdw_avx2(auVar11,auVar12);
        auVar11 = vpermq_avx2(auVar11,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar5 * 2) = auVar11;
        uVar5 = uVar5 + 0x10;
      } while (uVar4 != uVar5);
      if (param_5 == uVar4) {
        return;
      }
      uVar5 = uVar4;
      if ((param_5 & 0xc) == 0) goto code_r0x004a8ee0;
    }
    iVar7 = _UNK_005e4804;
    auVar8._4_4_ = iVar1;
    auVar8._0_4_ = iVar1;
    auVar8._8_4_ = iVar1;
    auVar8._12_4_ = iVar1;
    uVar4 = param_5 & 0x7ffffffffffffffc;
    do {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulong *)(param_2 + uVar5 * 2);
      auVar10 = vpmovsxwd_avx(auVar10);
      auVar10 = vpmulld_avx(auVar8,auVar10);
      auVar2._0_4_ = auVar10._0_4_ + iVar7;
      auVar2._4_4_ = auVar10._4_4_ + iVar7;
      auVar2._8_4_ = auVar10._8_4_ + iVar7;
      auVar2._12_4_ = auVar10._12_4_ + iVar7;
      auVar10 = vpsrad_avx(auVar2,0xf);
      auVar10 = vpackssdw_avx(auVar10,auVar10);
      *(long *)(param_1 + uVar5 * 2) = auVar10._0_8_;
      uVar5 = uVar5 + 4;
    } while (uVar4 != uVar5);
    if (param_5 == uVar4) {
      return;
    }
  }
code_r0x004a8ee0:
  do {
    iVar7 = *(short *)(param_2 + uVar4 * 2) * iVar1 + 0x4000 >> 0xf;
    if (iVar7 < -0x7fff) {
      iVar7 = -0x8000;
    }
    uVar6 = (undefined2)iVar7;
    if (0x7ffe < iVar7) {
      uVar6 = 0x7fff;
    }
    *(undefined2 *)(param_1 + uVar4 * 2) = uVar6;
    uVar4 = uVar4 + 1;
  } while (param_5 != uVar4);
  return;
}

