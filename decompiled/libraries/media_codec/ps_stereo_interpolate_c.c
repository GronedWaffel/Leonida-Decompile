/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ps_stereo_interpolate_c
               (long param_1,long param_2,undefined1 (*param_3) [16],float *param_4,uint param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if (0 < (int)param_5) {
    fVar7 = *param_4;
    fVar8 = param_4[1];
    fVar9 = param_4[2];
    fVar10 = param_4[3];
    uVar11 = 0;
    auVar5 = *param_3;
    do {
      uVar1 = *(undefined8 *)(param_2 + uVar11 * 8);
      uVar2 = *(undefined8 *)(param_1 + uVar11 * 8);
      auVar12._0_4_ = fVar7 + auVar5._0_4_;
      auVar12._4_4_ = fVar8 + auVar5._4_4_;
      auVar12._8_4_ = fVar9 + auVar5._8_4_;
      auVar12._12_4_ = fVar10 + auVar5._12_4_;
      auVar5 = vshufps_avx(auVar12,auVar12,0xaa);
      fVar3 = (float)uVar1;
      fVar4 = (float)((ulong)uVar1 >> 0x20);
      fVar13 = (float)uVar2;
      auVar16._0_4_ = fVar13 * auVar12._0_4_ + auVar5._0_4_ * fVar3;
      fVar14 = (float)((ulong)uVar2 >> 0x20);
      auVar16._4_4_ = fVar14 * auVar12._0_4_ + auVar5._4_4_ * fVar4;
      auVar16._8_4_ = auVar12._0_4_ * 0.0 + auVar5._8_4_ * 0.0;
      auVar16._12_4_ = auVar12._0_4_ * 0.0 + auVar5._12_4_ * 0.0;
      auVar6 = vshufps_avx(auVar12,auVar12,0xff);
      auVar5 = vmovshdup_avx(auVar12);
      auVar15._0_4_ = fVar13 * auVar5._0_4_ + auVar6._0_4_ * fVar3;
      auVar15._4_4_ = fVar14 * auVar5._4_4_ + auVar6._4_4_ * fVar4;
      auVar15._8_4_ = auVar5._8_4_ * 0.0 + auVar6._8_4_ * 0.0;
      auVar15._12_4_ = auVar5._12_4_ * 0.0 + auVar6._12_4_ * 0.0;
      uVar1 = vmovlps_avx(auVar16);
      *(undefined8 *)(param_1 + uVar11 * 8) = uVar1;
      uVar1 = vmovlps_avx(auVar15);
      *(undefined8 *)(param_2 + uVar11 * 8) = uVar1;
      uVar11 = uVar11 + 1;
      auVar5 = auVar12;
    } while (param_5 != uVar11);
  }
  return;
}

