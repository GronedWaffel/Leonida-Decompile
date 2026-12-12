/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_fft_naive_small_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float fVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  uVar5 = _UNK_005e4a4c;
  lVar6 = (long)*param_1;
  if (0 < lVar6) {
    puVar4 = *(ulong **)(param_1 + 4);
    lVar7 = 0;
    lVar8 = 0;
    do {
      auVar11._0_12_ = ZEXT812(0);
      auVar11._12_4_ = 0;
      lVar10 = 0;
      puVar9 = puVar4;
      do {
        uVar2 = *puVar9;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar2;
        fVar1 = *(float *)(param_3 + 4 + lVar10 * 8);
        puVar9 = (ulong *)((long)puVar9 + lVar7);
        auVar13 = vmovshdup_avx(auVar13);
        auVar13 = vinsertps_avx(ZEXT416((uint)(fVar1 * (float)(auVar13._0_4_ ^ uVar5))),
                                ZEXT416((uint)((float)uVar2 * fVar1)),0x10);
        fVar1 = *(float *)(param_3 + lVar10 * 8);
        lVar10 = lVar10 + 1;
        auVar12._0_4_ = auVar11._0_4_ + (float)uVar2 * fVar1 + auVar13._0_4_;
        auVar12._4_4_ = auVar11._4_4_ + (float)(uVar2 >> 0x20) * fVar1 + auVar13._4_4_;
        auVar12._8_4_ = auVar11._8_4_ + fVar1 * 0.0 + auVar13._8_4_;
        auVar12._12_4_ = auVar11._12_4_ + fVar1 * 0.0 + auVar13._12_4_;
        auVar11 = auVar12;
      } while (lVar6 != lVar10);
      lVar7 = lVar7 + 8;
      lVar10 = (param_4 >> 3) * lVar8;
      lVar8 = lVar8 + 1;
      uVar3 = vmovlps_avx(auVar12);
      *(undefined8 *)(param_2 + lVar10 * 8) = uVar3;
    } while (lVar8 != lVar6);
  }
  return;
}

