/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void copy_s32(long param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  undefined1 auVar1 [32];
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  
  lVar2 = _UNK_005e4208;
  if (0 < (long)param_5) {
    lVar3 = (long)*(int *)(param_3 + param_4 * 4);
    if (0x1f < (ulong)(param_1 - param_2) && 7 < param_5) {
      uVar5 = 0;
      uVar4 = param_5 & 0x7ffffffffffffff8;
      auVar6._8_8_ = lVar3;
      auVar6._0_8_ = lVar3;
      auVar6._16_8_ = lVar3;
      auVar6._24_8_ = lVar3;
      do {
        auVar7 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_2 + uVar5 * 4));
        auVar8 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar5 * 4));
        auVar1 = vpmuldq_avx2(auVar6,auVar8);
        auVar8 = vpmuldq_avx2(auVar6,auVar7);
        auVar7._0_8_ = auVar8._0_8_ + lVar2;
        auVar7._8_8_ = auVar8._8_8_ + lVar2;
        auVar7._16_8_ = auVar8._16_8_ + lVar2;
        auVar7._24_8_ = auVar8._24_8_ + lVar2;
        auVar8._0_8_ = auVar1._0_8_ + lVar2;
        auVar8._8_8_ = auVar1._8_8_ + lVar2;
        auVar8._16_8_ = auVar1._16_8_ + lVar2;
        auVar8._24_8_ = auVar1._24_8_ + lVar2;
        auVar8 = vpsrlq_avx2(auVar8,0xf);
        auVar7 = vpsrlq_avx2(auVar7,0xf);
        auVar7 = vshufps_avx(auVar7,auVar8,0x88);
        auVar7 = vpermpd_avx2(auVar7,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar5 * 4) = auVar7;
        uVar5 = uVar5 + 8;
        if (uVar4 == uVar5) goto code_r0x004a95fd;
      } while( true );
    }
    uVar4 = 0;
    do {
      *(int *)(param_1 + uVar4 * 4) = (int)(*(int *)(param_2 + uVar4 * 4) * lVar3 + 0x4000U >> 0xf);
      uVar4 = uVar4 + 1;
code_r0x004a95fd:
    } while (param_5 != uVar4);
  }
  return;
}

