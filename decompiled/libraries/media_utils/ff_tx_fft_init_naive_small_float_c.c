/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_tx_fft_init_naive_small_float_c(long param_1)

{
  double dVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint in_R8D;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uStack_40;
  undefined8 uStack_38;
  
  iVar2 = *(int *)(param_1 + 4);
  puVar4 = (undefined8 *)av_malloc((ulong)(in_R8D * in_R8D) << 3);
  *(undefined8 **)(param_1 + 0x10) = puVar4;
  puVar3 = PTR_sincos_0058b818;
  if (puVar4 == (undefined8 *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    if (0 < (int)in_R8D) {
      lVar6 = 0;
      uVar8 = 0;
      dVar1 = *(double *)(&UNK_005b0df0 + (ulong)(iVar2 == 0) * 8);
      do {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar8;
        auVar10 = vpunpckldq_avx(auVar10,_UNK_005b0700);
        uVar9 = 0;
        auVar10 = vsubpd_avx(auVar10,_UNK_005b0050);
        puVar7 = puVar4;
        do {
          (*(code *)puVar3)((double)(int)uVar9 *
                            (auVar10._0_8_ + auVar10._8_8_) * (dVar1 / (double)(int)in_R8D),
                            &uStack_38,&uStack_40);
          auVar11._8_8_ = 0;
          auVar11._0_8_ = uStack_40;
          uVar9 = uVar9 + 1;
          auVar11 = vmovhpd_avx(auVar11,uStack_38);
          auVar11 = vcvtpd2ps_avx(auVar11);
          uVar5 = vmovlpd_avx(auVar11);
          *puVar7 = uVar5;
          puVar7 = (undefined8 *)((long)puVar7 + lVar6);
        } while (in_R8D != uVar9);
        lVar6 = lVar6 + 8;
        uVar8 = uVar8 + 1;
      } while (uVar8 != in_R8D);
    }
    uVar5 = 0;
  }
  return uVar5;
}

