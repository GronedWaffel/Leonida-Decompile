/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_hf_apply_noise_1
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
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 in_register_000015c4 [12];
  
  uVar3 = _UNK_005e4a4c;
  if (0 < (int)param_6) {
    uVar4 = 0;
    auVar5._0_4_ = (float)(int)(1 - (param_5 * 2 & 2U));
    auVar5._4_12_ = in_register_000015c4;
    do {
      fVar9 = *(float *)(param_2 + uVar4 * 4);
      uVar2 = *(undefined8 *)(param_1 + uVar4 * 8);
      param_4 = param_4 + 1 & 0x1ff;
      if ((fVar9 != 0.0) || (NAN(fVar9))) {
        auVar7 = vinsertps_avx(auVar5,auVar5,0x1d);
        fVar10 = fVar9;
        fVar11 = fVar9;
      }
      else {
        uVar1 = *(undefined4 *)(param_3 + uVar4 * 4);
        auVar7._4_4_ = uVar1;
        auVar7._0_4_ = uVar1;
        auVar7._8_4_ = uVar1;
        auVar7._12_4_ = uVar1;
        fVar9 = *(float *)(ff_sbr_noise_table + (ulong)param_4 * 8);
        fVar10 = *(float *)(ff_sbr_noise_table + (ulong)param_4 * 8 + 4);
        fVar11 = 0.0;
      }
      auVar8._0_4_ = fVar9 * auVar7._0_4_ + (float)uVar2;
      auVar8._4_4_ = fVar10 * auVar7._4_4_ + (float)((ulong)uVar2 >> 0x20);
      auVar8._8_4_ = fVar11 * auVar7._8_4_ + 0.0;
      auVar8._12_4_ = fVar11 * auVar7._12_4_ + 0.0;
      auVar6._0_4_ = auVar5._0_4_ ^ uVar3;
      auVar6._4_4_ = auVar5._4_4_ ^ uVar3;
      auVar6._8_4_ = auVar5._8_4_ ^ uVar3;
      auVar6._12_4_ = auVar5._12_4_ ^ uVar3;
      uVar2 = vmovlps_avx(auVar8);
      *(undefined8 *)(param_1 + uVar4 * 8) = uVar2;
      uVar4 = uVar4 + 1;
      auVar5 = auVar6;
    } while (param_6 != uVar4);
  }
  return;
}

