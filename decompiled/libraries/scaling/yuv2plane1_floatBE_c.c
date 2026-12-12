/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_floatBE_c(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  uint uVar5;
  float fVar6;
  undefined1 auVar7 [32];
  int iVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  
  fVar6 = _UNK_005e4c94;
  iVar8 = _UNK_005e4868;
  auVar7 = _UNK_005e3560;
  if (0 < (int)param_3) {
    if ((ulong)(param_2 - param_1) < 0x20 || param_3 < 8) {
      uVar9 = 0;
    }
    else {
      auVar12._4_4_ = _UNK_005e4a6c;
      auVar12._0_4_ = _UNK_005e4a6c;
      auVar12._8_4_ = _UNK_005e4a6c;
      auVar12._12_4_ = _UNK_005e4a6c;
      auVar12._16_4_ = _UNK_005e4a6c;
      auVar12._20_4_ = _UNK_005e4a6c;
      auVar12._24_4_ = _UNK_005e4a6c;
      auVar12._28_4_ = _UNK_005e4a6c;
      lVar11 = 0;
      auVar3 = vpcmpeqd_avx2(in_ZMM2._0_32_,in_ZMM2._0_32_);
      uVar9 = (ulong)(param_3 & 0x7ffffff8);
      do {
        piVar1 = (int *)(param_1 + lVar11);
        auVar4._0_4_ = iVar8 + *piVar1;
        auVar4._4_4_ = iVar8 + piVar1[1];
        auVar4._8_4_ = iVar8 + piVar1[2];
        auVar4._12_4_ = iVar8 + piVar1[3];
        auVar4._16_4_ = iVar8 + piVar1[4];
        auVar4._20_4_ = iVar8 + piVar1[5];
        auVar4._24_4_ = iVar8 + piVar1[6];
        auVar4._28_4_ = iVar8 + piVar1[7];
        auVar13 = vpsrad_avx2(auVar4,3);
        auVar14 = vpmaxud_avx2(auVar13,auVar12);
        auVar4 = vpcmpgtd_avx2(auVar13,auVar3);
        auVar14 = vpcmpeqd_avx2(auVar13,auVar14);
        auVar4 = vpblendw_avx2(auVar4,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar4 = vblendvps_avx(auVar13,auVar4,auVar14);
        auVar4 = vcvtdq2ps_avx(auVar4);
        auVar14._0_4_ = auVar4._0_4_ * fVar6;
        auVar14._4_4_ = auVar4._4_4_ * fVar6;
        auVar14._8_4_ = auVar4._8_4_ * fVar6;
        auVar14._12_4_ = auVar4._12_4_ * fVar6;
        auVar14._16_4_ = auVar4._16_4_ * fVar6;
        auVar14._20_4_ = auVar4._20_4_ * fVar6;
        auVar14._24_4_ = auVar4._24_4_ * fVar6;
        auVar14._28_4_ = auVar4._28_4_ * fVar6;
        auVar4 = vpshufb_avx2(auVar14,auVar7);
        *(undefined1 (*) [32])(param_2 + lVar11) = auVar4;
        lVar11 = lVar11 + 0x20;
      } while ((ulong)(param_3 >> 3 & 0xfffffff) << 5 != lVar11);
      fVar6 = _UNK_005e4c94;
      if ((param_3 & 0x7ffffff8) == param_3) {
        return;
      }
    }
    do {
      uVar10 = *(int *)(param_1 + uVar9 * 4) + 4 >> 3;
      uVar5 = -(uint)(-1 < (int)uVar10);
      if (uVar10 < 0x10000) {
        uVar5 = uVar10;
      }
      uVar2 = swap_bytes((float)(uVar5 & 0xffff) * fVar6);
      *(undefined4 *)(param_2 + uVar9 * 4) = uVar2;
      uVar9 = uVar9 + 1;
    } while (param_3 != uVar9);
  }
  return;
}

