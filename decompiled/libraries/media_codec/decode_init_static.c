/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void decode_init_static(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  undefined1 auVar15 [16];
  
  fVar5 = _UNK_005e4d58;
  uVar4 = _UNK_005b1fe0;
  piVar8 = (int *)(scale_factor_mult + 8);
  uVar9 = 0;
  do {
    uVar10 = (uint)uVar9;
    uVar2 = uVar9 & 0x3f;
    uVar9 = uVar9 + 1;
    fVar14 = (float)(int)((ulong)(0x2000000L << uVar2) / (ulong)((4 << (uVar10 & 0x1f)) - 1));
    auVar15._0_4_ = (int)(fVar14 * (float)uVar4);
    auVar15._4_4_ = (int)(fVar14 * (float)((ulong)uVar4 >> 0x20));
    auVar15._8_4_ = (int)(fVar14 * 0.0);
    auVar15._12_4_ = (int)(fVar14 * 0.0);
    uVar1 = vmovlps_avx(auVar15);
    *(undefined8 *)(piVar8 + -2) = uVar1;
    *piVar8 = (int)(fVar14 * fVar5);
    piVar8 = piVar8 + 3;
  } while (uVar9 != 0xf);
  mpegaudio_tableinit();
  puVar3 = PTR_exp2_0058b868;
  uVar9 = 0;
  dVar13 = _UNK_005e4448;
  do {
    uVar2 = uVar9 + 1;
    lVar11 = 0;
    uVar10 = (uint)uVar9 & 1;
    bVar6 = true;
    do {
      bVar7 = bVar6;
      dVar12 = (double)(*(code *)puVar3)((double)(int)(~(uint)lVar11 *
                                                      ((uint)(uVar2 >> 1) & 0x7fffffff)) * dVar13);
      dVar13 = _UNK_005e4448;
      *(float *)(is_table_lsf + uVar9 * 4 + (ulong)((uVar10 ^ 1) << 6) + lVar11 * 0x80) =
           (float)dVar12;
      *(undefined4 *)(is_table_lsf + uVar9 * 4 + (ulong)(uVar10 << 6) + lVar11 * 0x80) = 0x3f800000;
      lVar11 = 1;
      bVar6 = false;
    } while (bVar7);
    uVar9 = uVar2;
  } while (uVar2 != 0x10);
  ff_mpa_synth_init_float();
  if (ff_mpegaudiodec_common_init_static_init_static_once != '\0') {
    return;
  }
  mpegaudiodec_common_init_static();
  ff_mpegaudiodec_common_init_static_init_static_once = 1;
  return;
}

