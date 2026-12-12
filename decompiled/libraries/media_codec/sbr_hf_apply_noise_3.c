/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_hf_apply_noise_3
               (long param_1,long param_2,long param_3,uint param_4,int param_5,uint param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 in_register_000015c4 [12];
  
  uVar3 = _UNK_005e4a4c;
  if (0 < (int)param_6) {
    uVar4 = 0;
    auVar5._4_4_ = _UNK_005e4a4c;
    auVar5._0_4_ = _UNK_005e4a4c;
    auVar5._8_4_ = _UNK_005e4a4c;
    auVar5._12_4_ = _UNK_005e4a4c;
    auVar6._0_4_ = (uint)(float)(int)(1 - (param_5 * 2 & 2U)) ^ _UNK_005e4a4c;
    auVar6._4_4_ = in_register_000015c4._0_4_ ^ _UNK_005e4a4c;
    auVar6._8_4_ = in_register_000015c4._4_4_ ^ _UNK_005e4a4c;
    auVar6._12_4_ = in_register_000015c4._8_4_ ^ _UNK_005e4a4c;
    do {
      fVar10 = *(float *)(param_2 + uVar4 * 4);
      uVar2 = *(undefined8 *)(param_1 + uVar4 * 8);
      param_4 = param_4 + 1 & 0x1ff;
      if ((fVar10 != 0.0) || (NAN(fVar10))) {
        auVar8 = vinsertps_avx(auVar5,auVar6,0x1d);
        fVar11 = fVar10;
        fVar12 = fVar10;
      }
      else {
        uVar1 = *(undefined4 *)(param_3 + uVar4 * 4);
        auVar8._4_4_ = uVar1;
        auVar8._0_4_ = uVar1;
        auVar8._8_4_ = uVar1;
        auVar8._12_4_ = uVar1;
        fVar10 = *(float *)(ff_sbr_noise_table + (ulong)param_4 * 8);
        fVar11 = *(float *)(ff_sbr_noise_table + (ulong)param_4 * 8 + 4);
        fVar12 = 0.0;
      }
      auVar9._0_4_ = fVar10 * auVar8._0_4_ + (float)uVar2;
      auVar9._4_4_ = fVar11 * auVar8._4_4_ + (float)((ulong)uVar2 >> 0x20);
      auVar9._8_4_ = fVar12 * auVar8._8_4_ + 0.0;
      auVar9._12_4_ = fVar12 * auVar8._12_4_ + 0.0;
      auVar7._0_4_ = auVar6._0_4_ ^ uVar3;
      auVar7._4_4_ = auVar6._4_4_ ^ uVar3;
      auVar7._8_4_ = auVar6._8_4_ ^ uVar3;
      auVar7._12_4_ = auVar6._12_4_ ^ uVar3;
      uVar2 = vmovlps_avx(auVar9);
      *(undefined8 *)(param_1 + uVar4 * 8) = uVar2;
      uVar4 = uVar4 + 1;
      auVar6 = auVar7;
    } while (param_6 != uVar4);
  }
  return;
}

