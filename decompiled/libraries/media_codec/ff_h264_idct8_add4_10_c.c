/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct8_add4_10_c(long param_1,long param_2,int *param_3,ulong param_4,long param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined4 uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  undefined1 auVar18 [32];
  
  uVar12 = _UNK_005e4c5c;
  uVar16 = 0;
  uVar15 = param_4 >> 1;
  do {
    if (*(char *)(param_5 + (ulong)(byte)scan8[uVar16]) != '\0') {
      if ((*(char *)(param_5 + (ulong)(byte)scan8[uVar16]) == '\x01') && (*param_3 != 0)) {
        iVar14 = *param_3;
        auVar11._4_4_ = uVar12;
        auVar11._0_4_ = uVar12;
        auVar11._8_4_ = uVar12;
        auVar11._12_4_ = uVar12;
        auVar11._16_4_ = uVar12;
        auVar11._20_4_ = uVar12;
        auVar11._24_4_ = uVar12;
        auVar11._28_4_ = uVar12;
        lVar13 = (long)*(int *)(param_2 + uVar16 * 4);
        *param_3 = 0;
        iVar14 = iVar14 + 0x20 >> 6;
        auVar10 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_1 + lVar13));
        lVar1 = param_1 + lVar13;
        auVar9._0_4_ = iVar14 + auVar10._0_4_;
        auVar9._4_4_ = iVar14 + auVar10._4_4_;
        auVar9._8_4_ = iVar14 + auVar10._8_4_;
        auVar9._12_4_ = iVar14 + auVar10._12_4_;
        auVar9._16_4_ = iVar14 + auVar10._16_4_;
        auVar9._20_4_ = iVar14 + auVar10._20_4_;
        auVar9._24_4_ = iVar14 + auVar10._24_4_;
        auVar9._28_4_ = iVar14 + auVar10._28_4_;
        auVar18 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar9 = vpmaxsd_avx2(auVar9,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(param_1 + lVar13) = auVar2;
        lVar13 = lVar1 + uVar15 * 2;
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar1 + uVar15 * 2));
        auVar10._0_4_ = iVar14 + auVar9._0_4_;
        auVar10._4_4_ = iVar14 + auVar9._4_4_;
        auVar10._8_4_ = iVar14 + auVar9._8_4_;
        auVar10._12_4_ = iVar14 + auVar9._12_4_;
        auVar10._16_4_ = iVar14 + auVar9._16_4_;
        auVar10._20_4_ = iVar14 + auVar9._20_4_;
        auVar10._24_4_ = iVar14 + auVar9._24_4_;
        auVar10._28_4_ = iVar14 + auVar9._28_4_;
        auVar9 = vpmaxsd_avx2(auVar10,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(lVar1 + uVar15 * 2) = auVar2;
        lVar1 = lVar13 + uVar15 * 2;
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar13 + uVar15 * 2));
        auVar3._0_4_ = iVar14 + auVar9._0_4_;
        auVar3._4_4_ = iVar14 + auVar9._4_4_;
        auVar3._8_4_ = iVar14 + auVar9._8_4_;
        auVar3._12_4_ = iVar14 + auVar9._12_4_;
        auVar3._16_4_ = iVar14 + auVar9._16_4_;
        auVar3._20_4_ = iVar14 + auVar9._20_4_;
        auVar3._24_4_ = iVar14 + auVar9._24_4_;
        auVar3._28_4_ = iVar14 + auVar9._28_4_;
        auVar9 = vpmaxsd_avx2(auVar3,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(lVar13 + uVar15 * 2) = auVar2;
        lVar13 = lVar1 + uVar15 * 2;
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar1 + uVar15 * 2));
        auVar4._0_4_ = iVar14 + auVar9._0_4_;
        auVar4._4_4_ = iVar14 + auVar9._4_4_;
        auVar4._8_4_ = iVar14 + auVar9._8_4_;
        auVar4._12_4_ = iVar14 + auVar9._12_4_;
        auVar4._16_4_ = iVar14 + auVar9._16_4_;
        auVar4._20_4_ = iVar14 + auVar9._20_4_;
        auVar4._24_4_ = iVar14 + auVar9._24_4_;
        auVar4._28_4_ = iVar14 + auVar9._28_4_;
        auVar9 = vpmaxsd_avx2(auVar4,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(lVar1 + uVar15 * 2) = auVar2;
        lVar1 = lVar13 + uVar15 * 2;
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar13 + uVar15 * 2));
        auVar5._0_4_ = iVar14 + auVar9._0_4_;
        auVar5._4_4_ = iVar14 + auVar9._4_4_;
        auVar5._8_4_ = iVar14 + auVar9._8_4_;
        auVar5._12_4_ = iVar14 + auVar9._12_4_;
        auVar5._16_4_ = iVar14 + auVar9._16_4_;
        auVar5._20_4_ = iVar14 + auVar9._20_4_;
        auVar5._24_4_ = iVar14 + auVar9._24_4_;
        auVar5._28_4_ = iVar14 + auVar9._28_4_;
        auVar9 = vpmaxsd_avx2(auVar5,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(lVar13 + uVar15 * 2) = auVar2;
        lVar13 = lVar1 + uVar15 * 2;
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar1 + uVar15 * 2));
        auVar6._0_4_ = iVar14 + auVar9._0_4_;
        auVar6._4_4_ = iVar14 + auVar9._4_4_;
        auVar6._8_4_ = iVar14 + auVar9._8_4_;
        auVar6._12_4_ = iVar14 + auVar9._12_4_;
        auVar6._16_4_ = iVar14 + auVar9._16_4_;
        auVar6._20_4_ = iVar14 + auVar9._20_4_;
        auVar6._24_4_ = iVar14 + auVar9._24_4_;
        auVar6._28_4_ = iVar14 + auVar9._28_4_;
        auVar9 = vpmaxsd_avx2(auVar6,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(lVar1 + uVar15 * 2) = auVar2;
        lVar1 = lVar13 + uVar15 * 2;
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar13 + uVar15 * 2));
        auVar7._0_4_ = iVar14 + auVar9._0_4_;
        auVar7._4_4_ = iVar14 + auVar9._4_4_;
        auVar7._8_4_ = iVar14 + auVar9._8_4_;
        auVar7._12_4_ = iVar14 + auVar9._12_4_;
        auVar7._16_4_ = iVar14 + auVar9._16_4_;
        auVar7._20_4_ = iVar14 + auVar9._20_4_;
        auVar7._24_4_ = iVar14 + auVar9._24_4_;
        auVar7._28_4_ = iVar14 + auVar9._28_4_;
        auVar9 = vpmaxsd_avx2(auVar7,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(lVar13 + uVar15 * 2) = auVar2;
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar1 + uVar15 * 2));
        auVar8._0_4_ = iVar14 + auVar9._0_4_;
        auVar8._4_4_ = iVar14 + auVar9._4_4_;
        auVar8._8_4_ = iVar14 + auVar9._8_4_;
        auVar8._12_4_ = iVar14 + auVar9._12_4_;
        auVar8._16_4_ = iVar14 + auVar9._16_4_;
        auVar8._20_4_ = iVar14 + auVar9._20_4_;
        auVar8._24_4_ = iVar14 + auVar9._24_4_;
        auVar8._28_4_ = iVar14 + auVar9._28_4_;
        auVar9 = vpmaxsd_avx2(auVar8,auVar18);
        auVar9 = vpminsd_avx2(auVar9,auVar11);
        auVar2 = vpackusdw_avx(auVar9._0_16_,auVar9._16_16_);
        *(undefined1 (*) [16])(lVar1 + uVar15 * 2) = auVar2;
      }
      else {
        ff_h264_idct8_add_10_c(*(int *)(param_2 + uVar16 * 4) + param_1,param_3,param_4);
      }
    }
    param_3 = param_3 + 0x40;
    bVar17 = uVar16 < 0xc;
    uVar16 = uVar16 + 4;
  } while (bVar17);
  return;
}

