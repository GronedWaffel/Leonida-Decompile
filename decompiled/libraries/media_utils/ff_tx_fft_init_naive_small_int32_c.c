/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_tx_fft_init_naive_small_int32_c(long param_1)

{
  double dVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint in_R8D;
  long lVar9;
  undefined4 *puVar10;
  undefined1 auVar11 [16];
  double dStack_40;
  double dStack_38;
  
  iVar2 = *(int *)(param_1 + 4);
  lVar3 = av_malloc((ulong)(in_R8D * in_R8D) << 3);
  *(long *)(param_1 + 0x10) = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0xfffffff4;
  }
  else {
    if (0 < (int)in_R8D) {
      lVar9 = 0;
      dVar1 = *(double *)(&UNK_005b0df0 + (ulong)(iVar2 == 0) * 8);
      uVar5 = 0;
      do {
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar5;
        auVar11 = vpunpckldq_avx(auVar11,_UNK_005b0700);
        uVar8 = 0;
        auVar11 = vsubpd_avx(auVar11,_UNK_005b0050);
        puVar10 = (undefined4 *)(lVar3 + 4);
        do {
          (*(code *)PTR_sincos_0058b818)
                    ((double)(int)uVar8 *
                     (auVar11._0_8_ + auVar11._8_8_) * (dVar1 / (double)(int)in_R8D),&dStack_38,
                     &dStack_40);
          lVar4 = (long)ROUND((float)(_UNK_005e4258 * dStack_40));
          if (lVar4 < -0x7fffffff) {
            lVar4 = -0x80000000;
          }
          if (0x7ffffffe < lVar4) {
            lVar4 = 0x7fffffff;
          }
          lVar7 = (long)ROUND((float)(_UNK_005e4258 * dStack_38));
          if (lVar7 < -0x7fffffff) {
            lVar7 = -0x80000000;
          }
          if (0x7ffffffe < lVar7) {
            lVar7 = 0x7fffffff;
          }
          puVar10[-1] = (int)lVar4;
          *puVar10 = (int)lVar7;
          uVar8 = uVar8 + 1;
          puVar10 = (undefined4 *)((long)puVar10 + lVar9);
        } while (in_R8D != uVar8);
        lVar9 = lVar9 + 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 != in_R8D);
    }
    uVar6 = 0;
  }
  return uVar6;
}

