/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2msbplane1_10BE_c(long param_1,long param_2,uint param_3)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  ulong uVar4;
  undefined1 auVar5 [32];
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar13 [16];
  int iVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  
  iVar8 = _UNK_005e4a38;
  auVar5 = _UNK_005e2040;
  if ((int)param_3 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x20 || param_3 < 4) {
    uVar6 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar7 = 0;
    }
    else {
      auVar11._4_4_ = _UNK_005e4c5c;
      auVar11._0_4_ = _UNK_005e4c5c;
      auVar11._8_4_ = _UNK_005e4c5c;
      auVar11._12_4_ = _UNK_005e4c5c;
      auVar11._16_4_ = _UNK_005e4c5c;
      auVar11._20_4_ = _UNK_005e4c5c;
      auVar11._24_4_ = _UNK_005e4c5c;
      auVar11._28_4_ = _UNK_005e4c5c;
      uVar7 = 0;
      uVar6 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar3 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + uVar7));
        auVar14 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + uVar7));
        auVar15._0_4_ = auVar14._0_4_ + iVar8;
        auVar15._4_4_ = auVar14._4_4_ + iVar8;
        auVar15._8_4_ = auVar14._8_4_ + iVar8;
        auVar15._12_4_ = auVar14._12_4_ + iVar8;
        auVar15._16_4_ = auVar14._16_4_ + iVar8;
        auVar15._20_4_ = auVar14._20_4_ + iVar8;
        auVar15._24_4_ = auVar14._24_4_ + iVar8;
        auVar15._28_4_ = auVar14._28_4_ + iVar8;
        auVar14._0_4_ = auVar3._0_4_ + iVar8;
        auVar14._4_4_ = auVar3._4_4_ + iVar8;
        auVar14._8_4_ = auVar3._8_4_ + iVar8;
        auVar14._12_4_ = auVar3._12_4_ + iVar8;
        auVar14._16_4_ = auVar3._16_4_ + iVar8;
        auVar14._20_4_ = auVar3._20_4_ + iVar8;
        auVar14._24_4_ = auVar3._24_4_ + iVar8;
        auVar14._28_4_ = auVar3._28_4_ + iVar8;
        auVar14 = vpsrad_avx2(auVar14,5);
        auVar15 = vpsrad_avx2(auVar15,5);
        auVar15 = vpmaxsd_avx2(auVar15,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar14 = vpmaxsd_avx2(auVar14,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar14 = vpminsd_avx2(auVar14,auVar11);
        auVar15 = vpminsd_avx2(auVar15,auVar11);
        auVar15 = vpackusdw_avx2(auVar15,auVar14);
        auVar15 = vpermq_avx2(auVar15,0xd8);
        auVar15 = vpsllw_avx2(auVar15,6);
        auVar15 = vpshufb_avx2(auVar15,auVar5);
        *(undefined1 (*) [32])(param_2 + uVar7) = auVar15;
        uVar7 = uVar7 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar7);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar7 = uVar6;
      if ((param_3 & 0xc) == 0) goto code_r0x00347880;
    }
    iVar8 = _UNK_005e4a38;
    uVar4 = _UNK_005b2010;
    auVar10._4_4_ = _UNK_005e4c5c;
    auVar10._0_4_ = _UNK_005e4c5c;
    auVar10._8_4_ = _UNK_005e4c5c;
    auVar10._12_4_ = _UNK_005e4c5c;
    uVar6 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = *(ulong *)(param_1 + uVar7 * 2);
      auVar13 = vpmovsxwd_avx(auVar13);
      auVar2._0_4_ = auVar13._0_4_ + iVar8;
      auVar2._4_4_ = auVar13._4_4_ + iVar8;
      auVar2._8_4_ = auVar13._8_4_ + iVar8;
      auVar2._12_4_ = auVar13._12_4_ + iVar8;
      auVar13 = vpsrad_avx(auVar2,5);
      auVar13 = vpmaxsd_avx(auVar13,(undefined1  [16])0x0);
      auVar13 = vpminsd_avx(auVar13,auVar10);
      auVar13 = vpackusdw_avx(auVar13,auVar13);
      auVar13 = vpsllw_avx(auVar13,6);
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar4;
      auVar13 = vpshufb_avx(auVar13,auVar12);
      *(long *)(param_2 + uVar7 * 2) = auVar13._0_8_;
      uVar7 = uVar7 + 4;
    } while (uVar6 != uVar7);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x00347880:
  do {
    iVar8 = *(short *)(param_1 + uVar6 * 2) + 0x10;
    uVar9 = ~(iVar8 >> 0x1f) & iVar8 >> 5;
    if (0x3fe < (int)uVar9) {
      uVar9 = 0x3ff;
    }
    uVar1 = swap_bytes((short)(uVar9 << 6));
    *(undefined2 *)(param_2 + uVar6 * 2) = uVar1;
    uVar6 = uVar6 + 1;
  } while (param_3 != uVar6);
  return;
}

