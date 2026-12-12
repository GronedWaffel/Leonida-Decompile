/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void lumRangeFromJpeg16_c(long param_1,uint param_2,ulong param_3,long param_4)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  
  if (0 < (int)param_2) {
    param_3 = param_3 & 0xffffffff;
    if (param_2 < 8) {
      uVar3 = 0;
    }
    else {
      lVar4 = 0;
      uVar3 = (ulong)(param_2 & 0x7ffffff8);
      auVar5._8_8_ = param_3;
      auVar5._0_8_ = param_3;
      auVar5._16_8_ = param_3;
      auVar5._24_8_ = param_3;
      do {
        auVar7 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_1 + lVar4));
        auVar6 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + lVar4));
        auVar1 = vpmuludq_avx2(auVar5,auVar6);
        auVar2 = vpmuludq_avx2(auVar5,auVar7);
        auVar8 = vpsrlq_avx2(auVar6,0x20);
        auVar6 = vpsrlq_avx2(auVar7,0x20);
        auVar7 = vpmuludq_avx2(auVar5,auVar8);
        auVar6 = vpmuludq_avx2(auVar5,auVar6);
        auVar8 = vpsllq_avx2(auVar7,0x20);
        auVar6 = vpsllq_avx2(auVar6,0x20);
        auVar7._0_8_ = auVar2._0_8_ + param_4 + auVar6._0_8_;
        auVar7._8_8_ = auVar2._8_8_ + param_4 + auVar6._8_8_;
        auVar7._16_8_ = auVar2._16_8_ + param_4 + auVar6._16_8_;
        auVar7._24_8_ = auVar2._24_8_ + param_4 + auVar6._24_8_;
        auVar6._0_8_ = auVar1._0_8_ + param_4 + auVar8._0_8_;
        auVar6._8_8_ = auVar1._8_8_ + param_4 + auVar8._8_8_;
        auVar6._16_8_ = auVar1._16_8_ + param_4 + auVar8._16_8_;
        auVar6._24_8_ = auVar1._24_8_ + param_4 + auVar8._24_8_;
        auVar6 = vpsrlq_avx2(auVar6,0x12);
        auVar7 = vpsrlq_avx2(auVar7,0x12);
        auVar7 = vshufps_avx(auVar7,auVar6,0x88);
        auVar7 = vpermpd_avx2(auVar7,0xd8);
        *(undefined1 (*) [32])(param_1 + lVar4) = auVar7;
        lVar4 = lVar4 + 0x20;
      } while ((ulong)(param_2 >> 3 & 0xfffffff) << 5 != lVar4);
      if ((param_2 & 0x7ffffff8) == param_2) {
        return;
      }
    }
    do {
      *(int *)(param_1 + uVar3 * 4) =
           (int)((long)*(int *)(param_1 + uVar3 * 4) * param_3 + param_4 >> 0x12);
      uVar3 = uVar3 + 1;
    } while (param_2 != uVar3);
  }
  return;
}

