/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ff_tx_fft_naive_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float fVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  double dStack_40;
  double dStack_38;
  
  puVar6 = PTR_sincos_0058b818;
  lVar7 = 0;
  iVar4 = *param_1;
  uVar10 = (ulong)iVar4;
  if (0 < (long)uVar10) {
    uVar8 = 0;
    dVar3 = *(double *)(&UNK_005b0df0 + (ulong)(param_1[1] == 0) * 8);
    do {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar8;
      auVar12 = vpunpckldq_avx(auVar12,_UNK_005b0700);
      fVar13 = 0.0;
      uVar9 = 0;
      auVar5 = vsubpd_avx(auVar12,_UNK_005b0050);
      auVar12 = vshufpd_avx(auVar5,auVar5,1);
      fVar11 = 0.0;
      do {
        (*(code *)puVar6)((double)(int)uVar9 *
                          (auVar12._0_8_ + auVar5._0_8_) * (dVar3 / (double)iVar4),&dStack_38,
                          &dStack_40);
        fVar1 = *(float *)(param_3 + 4 + uVar9 * 8);
        fVar2 = *(float *)(param_3 + uVar9 * 8);
        uVar9 = uVar9 + 1;
        fVar13 = fVar13 + (fVar2 * (float)dStack_40 - fVar1 * (float)dStack_38);
        fVar11 = fVar11 + fVar2 * (float)dStack_38 + fVar1 * (float)dStack_40;
      } while (uVar10 != uVar9);
      lVar7 = (param_4 >> 3) * uVar8;
      uVar8 = uVar8 + 1;
      *(float *)(param_2 + lVar7 * 8) = fVar13;
      *(float *)(param_2 + 4 + lVar7 * 8) = fVar11;
    } while (uVar8 != uVar10);
  }
  return lVar7;
}

