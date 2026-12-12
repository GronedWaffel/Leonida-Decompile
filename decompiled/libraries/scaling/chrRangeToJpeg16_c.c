/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chrRangeToJpeg16_c(ulong param_1,ulong param_2,uint param_3,ulong param_4,long param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  
  if (0 < (int)param_3) {
    param_4 = param_4 & 0xffffffff;
    uVar1 = (ulong)param_3;
    if ((param_3 < 8) || (param_1 < param_2 + uVar1 * 4 && param_2 < param_1 + uVar1 * 4)) {
      uVar2 = 0;
    }
    else {
      auVar7._4_4_ = _UNK_005e4d8c;
      auVar7._0_4_ = _UNK_005e4d8c;
      auVar7._8_4_ = _UNK_005e4d8c;
      auVar7._12_4_ = _UNK_005e4d8c;
      auVar7._16_4_ = _UNK_005e4d8c;
      auVar7._20_4_ = _UNK_005e4d8c;
      auVar7._24_4_ = _UNK_005e4d8c;
      auVar7._28_4_ = _UNK_005e4d8c;
      lVar4 = 0;
      uVar2 = (ulong)(param_3 & 0x7ffffff8);
      auVar6._8_8_ = param_4;
      auVar6._0_8_ = param_4;
      auVar6._16_8_ = param_4;
      auVar6._24_8_ = param_4;
      do {
        auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_1 + lVar4));
        auVar8 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + lVar4));
        auVar13 = vpmuludq_avx2(auVar6,auVar8);
        auVar12 = vpmuludq_avx2(auVar6,auVar9);
        auVar10 = vpsrlq_avx2(auVar8,0x20);
        auVar8 = vpsrlq_avx2(auVar9,0x20);
        auVar9 = vpmuludq_avx2(auVar6,auVar10);
        auVar8 = vpmuludq_avx2(auVar6,auVar8);
        auVar11 = vpsllq_avx2(auVar9,0x20);
        auVar10 = vpsllq_avx2(auVar8,0x20);
        auVar9._0_8_ = auVar13._0_8_ + param_5 + auVar11._0_8_;
        auVar9._8_8_ = auVar13._8_8_ + param_5 + auVar11._8_8_;
        auVar9._16_8_ = auVar13._16_8_ + param_5 + auVar11._16_8_;
        auVar9._24_8_ = auVar13._24_8_ + param_5 + auVar11._24_8_;
        auVar8._0_8_ = auVar12._0_8_ + param_5 + auVar10._0_8_;
        auVar8._8_8_ = auVar12._8_8_ + param_5 + auVar10._8_8_;
        auVar8._16_8_ = auVar12._16_8_ + param_5 + auVar10._16_8_;
        auVar8._24_8_ = auVar12._24_8_ + param_5 + auVar10._24_8_;
        auVar13 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + lVar4));
        auVar12 = vpsrlq_avx2(auVar9,0x12);
        auVar9 = vpsrlq_avx2(auVar8,0x12);
        auVar9 = vshufps_avx(auVar9,auVar12,0x88);
        auVar8 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_2 + lVar4));
        auVar9 = vpermpd_avx2(auVar9,0xd8);
        auVar9 = vpminsd_avx2(auVar9,auVar7);
        *(undefined1 (*) [32])(param_1 + lVar4) = auVar9;
        auVar9 = vpmuludq_avx2(auVar6,auVar13);
        auVar13 = vpsrlq_avx2(auVar13,0x20);
        auVar13 = vpmuludq_avx2(auVar6,auVar13);
        auVar10 = vpmuludq_avx2(auVar6,auVar8);
        auVar8 = vpsrlq_avx2(auVar8,0x20);
        auVar8 = vpmuludq_avx2(auVar6,auVar8);
        auVar12 = vpsllq_avx2(auVar13,0x20);
        auVar13._0_8_ = auVar9._0_8_ + param_5 + auVar12._0_8_;
        auVar13._8_8_ = auVar9._8_8_ + param_5 + auVar12._8_8_;
        auVar13._16_8_ = auVar9._16_8_ + param_5 + auVar12._16_8_;
        auVar13._24_8_ = auVar9._24_8_ + param_5 + auVar12._24_8_;
        auVar9 = vpsllq_avx2(auVar8,0x20);
        auVar8 = vpsrlq_avx2(auVar13,0x12);
        auVar12._0_8_ = auVar10._0_8_ + param_5 + auVar9._0_8_;
        auVar12._8_8_ = auVar10._8_8_ + param_5 + auVar9._8_8_;
        auVar12._16_8_ = auVar10._16_8_ + param_5 + auVar9._16_8_;
        auVar12._24_8_ = auVar10._24_8_ + param_5 + auVar9._24_8_;
        auVar9 = vpsrlq_avx2(auVar12,0x12);
        auVar9 = vshufps_avx(auVar9,auVar8,0x88);
        auVar9 = vpermpd_avx2(auVar9,0xd8);
        auVar9 = vpminsd_avx2(auVar9,auVar7);
        *(undefined1 (*) [32])(param_2 + lVar4) = auVar9;
        lVar4 = lVar4 + 0x20;
      } while ((ulong)(param_3 >> 3 & 0xfffffff) << 5 != lVar4);
      if ((param_3 & 0x7ffffff8) == param_3) {
        return;
      }
    }
    do {
      iVar3 = (int)((long)*(int *)(param_1 + uVar2 * 4) * param_4 + param_5 >> 0x12);
      if (0x7fffe < iVar3) {
        iVar3 = 0x7ffff;
      }
      iVar5 = (int)((long)*(int *)(param_2 + uVar2 * 4) * param_4 + param_5 >> 0x12);
      if (0x7fffe < iVar5) {
        iVar5 = 0x7ffff;
      }
      *(int *)(param_1 + uVar2 * 4) = iVar3;
      *(int *)(param_2 + uVar2 * 4) = iVar5;
      uVar2 = uVar2 + 1;
    } while (uVar1 != uVar2);
  }
  return;
}

