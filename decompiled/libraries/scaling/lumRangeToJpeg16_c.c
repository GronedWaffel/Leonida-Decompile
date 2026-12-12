/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lumRangeToJpeg16_c(long param_1,uint param_2,ulong param_3,long param_4)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  ulong uVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  
  if (0 < (int)param_2) {
    param_3 = param_3 & 0xffffffff;
    if (param_2 < 8) {
      uVar3 = 0;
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
      lVar5 = 0;
      uVar3 = (ulong)(param_2 & 0x7ffffff8);
      auVar6._8_8_ = param_3;
      auVar6._0_8_ = param_3;
      auVar6._16_8_ = param_3;
      auVar6._24_8_ = param_3;
      do {
        auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_1 + lVar5));
        auVar8 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + lVar5));
        auVar1 = vpmuludq_avx2(auVar6,auVar8);
        auVar2 = vpmuludq_avx2(auVar6,auVar9);
        auVar10 = vpsrlq_avx2(auVar8,0x20);
        auVar8 = vpsrlq_avx2(auVar9,0x20);
        auVar9 = vpmuludq_avx2(auVar6,auVar10);
        auVar8 = vpmuludq_avx2(auVar6,auVar8);
        auVar10 = vpsllq_avx2(auVar9,0x20);
        auVar8 = vpsllq_avx2(auVar8,0x20);
        auVar9._0_8_ = auVar2._0_8_ + param_4 + auVar8._0_8_;
        auVar9._8_8_ = auVar2._8_8_ + param_4 + auVar8._8_8_;
        auVar9._16_8_ = auVar2._16_8_ + param_4 + auVar8._16_8_;
        auVar9._24_8_ = auVar2._24_8_ + param_4 + auVar8._24_8_;
        auVar8._0_8_ = auVar1._0_8_ + param_4 + auVar10._0_8_;
        auVar8._8_8_ = auVar1._8_8_ + param_4 + auVar10._8_8_;
        auVar8._16_8_ = auVar1._16_8_ + param_4 + auVar10._16_8_;
        auVar8._24_8_ = auVar1._24_8_ + param_4 + auVar10._24_8_;
        auVar8 = vpsrlq_avx2(auVar8,0x12);
        auVar9 = vpsrlq_avx2(auVar9,0x12);
        auVar9 = vshufps_avx(auVar9,auVar8,0x88);
        auVar9 = vpermpd_avx2(auVar9,0xd8);
        auVar9 = vpminsd_avx2(auVar9,auVar7);
        *(undefined1 (*) [32])(param_1 + lVar5) = auVar9;
        lVar5 = lVar5 + 0x20;
      } while ((ulong)(param_2 >> 3 & 0xfffffff) << 5 != lVar5);
      if ((param_2 & 0x7ffffff8) == param_2) {
        return;
      }
    }
    do {
      iVar4 = (int)((long)*(int *)(param_1 + uVar3 * 4) * param_3 + param_4 >> 0x12);
      if (0x7fffe < iVar4) {
        iVar4 = 0x7ffff;
      }
      *(int *)(param_1 + uVar3 * 4) = iVar4;
      uVar3 = uVar3 + 1;
    } while (param_2 != uVar3);
  }
  return;
}

