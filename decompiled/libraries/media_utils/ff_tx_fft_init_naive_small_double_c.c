/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_tx_fft_init_naive_small_double_c(long param_1)

{
  double dVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  uint in_R8D;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  iVar2 = *(int *)(param_1 + 4);
  lVar4 = av_malloc((ulong)(in_R8D * in_R8D) << 4);
  *(long *)(param_1 + 0x10) = lVar4;
  puVar3 = PTR_sincos_0058b818;
  if (lVar4 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    if (0 < (int)in_R8D) {
      lVar8 = 0;
      dVar1 = *(double *)(&UNK_005b0df0 + (ulong)(iVar2 == 0) * 8);
      uVar7 = 0;
      do {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar7;
        auVar10 = vpunpckldq_avx(auVar10,_UNK_005b0700);
        uVar6 = 0;
        auVar10 = vsubpd_avx(auVar10,_UNK_005b0050);
        lVar9 = lVar4 + 8;
        do {
          (*(code *)puVar3)((double)(int)uVar6 *
                            (auVar10._0_8_ + auVar10._8_8_) * (dVar1 / (double)(int)in_R8D),lVar9,
                            lVar9 + -8);
          uVar6 = uVar6 + 1;
          lVar9 = lVar9 + lVar8;
        } while (in_R8D != uVar6);
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 0x10;
      } while (uVar7 != in_R8D);
    }
    uVar5 = 0;
  }
  return uVar5;
}

