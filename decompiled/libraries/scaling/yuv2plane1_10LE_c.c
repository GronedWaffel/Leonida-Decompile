/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_10LE_c(long param_1,long param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar10 [16];
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  iVar6 = _UNK_005e4a38;
  if ((int)param_3 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x20 || param_3 < 4) {
    uVar3 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar4 = 0;
    }
    else {
      auVar9._4_4_ = _UNK_005e4c5c;
      auVar9._0_4_ = _UNK_005e4c5c;
      auVar9._8_4_ = _UNK_005e4c5c;
      auVar9._12_4_ = _UNK_005e4c5c;
      auVar9._16_4_ = _UNK_005e4c5c;
      auVar9._20_4_ = _UNK_005e4c5c;
      auVar9._24_4_ = _UNK_005e4c5c;
      auVar9._28_4_ = _UNK_005e4c5c;
      uVar4 = 0;
      uVar3 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar2 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + uVar4));
        auVar11 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + uVar4));
        auVar12._0_4_ = auVar11._0_4_ + iVar6;
        auVar12._4_4_ = auVar11._4_4_ + iVar6;
        auVar12._8_4_ = auVar11._8_4_ + iVar6;
        auVar12._12_4_ = auVar11._12_4_ + iVar6;
        auVar12._16_4_ = auVar11._16_4_ + iVar6;
        auVar12._20_4_ = auVar11._20_4_ + iVar6;
        auVar12._24_4_ = auVar11._24_4_ + iVar6;
        auVar12._28_4_ = auVar11._28_4_ + iVar6;
        auVar11._0_4_ = auVar2._0_4_ + iVar6;
        auVar11._4_4_ = auVar2._4_4_ + iVar6;
        auVar11._8_4_ = auVar2._8_4_ + iVar6;
        auVar11._12_4_ = auVar2._12_4_ + iVar6;
        auVar11._16_4_ = auVar2._16_4_ + iVar6;
        auVar11._20_4_ = auVar2._20_4_ + iVar6;
        auVar11._24_4_ = auVar2._24_4_ + iVar6;
        auVar11._28_4_ = auVar2._28_4_ + iVar6;
        auVar11 = vpsrad_avx2(auVar11,5);
        auVar12 = vpsrad_avx2(auVar12,5);
        auVar12 = vpmaxsd_avx2(auVar12,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar11 = vpmaxsd_avx2(auVar11,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar11 = vpminsd_avx2(auVar11,auVar9);
        auVar12 = vpminsd_avx2(auVar12,auVar9);
        auVar12 = vpackusdw_avx2(auVar12,auVar11);
        auVar12 = vpermq_avx2(auVar12,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar4) = auVar12;
        uVar4 = uVar4 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar4);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar4 = uVar3;
      if ((param_3 & 0xc) == 0) goto code_r0x003494f0;
    }
    iVar6 = _UNK_005e4a38;
    auVar8._4_4_ = _UNK_005e4c5c;
    auVar8._0_4_ = _UNK_005e4c5c;
    auVar8._8_4_ = _UNK_005e4c5c;
    auVar8._12_4_ = _UNK_005e4c5c;
    uVar3 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulong *)(param_1 + uVar4 * 2);
      auVar10 = vpmovsxwd_avx(auVar10);
      auVar1._0_4_ = auVar10._0_4_ + iVar6;
      auVar1._4_4_ = auVar10._4_4_ + iVar6;
      auVar1._8_4_ = auVar10._8_4_ + iVar6;
      auVar1._12_4_ = auVar10._12_4_ + iVar6;
      auVar10 = vpsrad_avx(auVar1,5);
      auVar10 = vpmaxsd_avx(auVar10,(undefined1  [16])0x0);
      auVar10 = vpminsd_avx(auVar10,auVar8);
      auVar10 = vpackusdw_avx(auVar10,auVar10);
      *(long *)(param_2 + uVar4 * 2) = auVar10._0_8_;
      uVar4 = uVar4 + 4;
    } while (uVar3 != uVar4);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x003494f0:
  do {
    iVar6 = *(short *)(param_1 + uVar3 * 2) + 0x10;
    uVar7 = ~(iVar6 >> 0x1f) & iVar6 >> 5;
    uVar5 = (undefined2)uVar7;
    if (0x3fe < (int)uVar7) {
      uVar5 = 0x3ff;
    }
    *(undefined2 *)(param_2 + uVar3 * 2) = uVar5;
    uVar3 = uVar3 + 1;
  } while (param_3 != uVar3);
  return;
}

