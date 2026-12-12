/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sum2_s32(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
             ulong param_7)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  lVar4 = _UNK_005e4208;
  if (0 < (long)param_7) {
    lVar6 = (long)*(int *)(param_4 + param_5 * 4);
    lVar5 = (long)*(int *)(param_4 + param_6 * 4);
    if ((7 < param_7) && (0x1f < (ulong)(param_1 - param_3) && 0x1f < (ulong)(param_1 - param_2))) {
      uVar8 = 0;
      uVar7 = param_7 & 0x7ffffffffffffff8;
      auVar9._8_8_ = lVar6;
      auVar9._0_8_ = lVar6;
      auVar9._16_8_ = lVar6;
      auVar9._24_8_ = lVar6;
      auVar10._8_8_ = lVar5;
      auVar10._0_8_ = lVar5;
      auVar10._16_8_ = lVar5;
      auVar10._24_8_ = lVar5;
      do {
        auVar12 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar8 * 4));
        auVar11 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_2 + uVar8 * 4));
        auVar1 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0x10 + uVar8 * 4));
        auVar2 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + uVar8 * 4));
        auVar11 = vpmuldq_avx2(auVar9,auVar11);
        auVar2 = vpmuldq_avx2(auVar10,auVar2);
        auVar3 = vpmuldq_avx2(auVar9,auVar12);
        auVar1 = vpmuldq_avx2(auVar10,auVar1);
        auVar12._0_8_ = auVar11._0_8_ + auVar2._0_8_ + lVar4;
        auVar12._8_8_ = auVar11._8_8_ + auVar2._8_8_ + lVar4;
        auVar12._16_8_ = auVar11._16_8_ + auVar2._16_8_ + lVar4;
        auVar12._24_8_ = auVar11._24_8_ + auVar2._24_8_ + lVar4;
        auVar11._0_8_ = auVar3._0_8_ + auVar1._0_8_ + lVar4;
        auVar11._8_8_ = auVar3._8_8_ + auVar1._8_8_ + lVar4;
        auVar11._16_8_ = auVar3._16_8_ + auVar1._16_8_ + lVar4;
        auVar11._24_8_ = auVar3._24_8_ + auVar1._24_8_ + lVar4;
        auVar11 = vpsrlq_avx2(auVar11,0xf);
        auVar12 = vpsrlq_avx2(auVar12,0xf);
        auVar12 = vshufps_avx(auVar12,auVar11,0x88);
        auVar12 = vpermpd_avx2(auVar12,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar8 * 4) = auVar12;
        uVar8 = uVar8 + 8;
        if (uVar7 == uVar8) goto code_r0x004a9717;
      } while( true );
    }
    uVar7 = 0;
    do {
      *(int *)(param_1 + uVar7 * 4) =
           (int)((ulong)(*(int *)(param_2 + uVar7 * 4) * lVar6 + 0x4000 +
                        *(int *)(param_3 + uVar7 * 4) * lVar5) >> 0xf);
      uVar7 = uVar7 + 1;
code_r0x004a9717:
    } while (param_7 != uVar7);
  }
  return;
}

