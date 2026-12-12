/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_hf_apply_noise_0
               (long param_1,long param_2,long param_3,uint param_4,undefined8 param_5,uint param_6)

{
  float fVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  ulong uVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar5 = _UNK_005e4a4c;
  if (0 < (int)param_6) {
    uVar6 = 0;
    fVar7 = 0.0;
    do {
      fVar1 = *(float *)(param_2 + uVar6 * 4);
      uVar3 = *(ulong *)(param_1 + uVar6 * 8);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar3;
      param_4 = param_4 + 1 & 0x1ff;
      if ((fVar1 != 0.0) || (NAN(fVar1))) {
        auVar8 = vmovshdup_avx(auVar8);
        auVar4._4_12_ = auVar8._4_12_;
        auVar4._0_4_ = fVar7 * fVar1 + auVar8._0_4_;
        auVar9 = vinsertps_avx(ZEXT416((uint)((float)uVar3 + fVar1)),auVar4,0x10);
      }
      else {
        fVar1 = *(float *)(param_3 + uVar6 * 4);
        auVar9._0_4_ = (float)*(undefined8 *)(ff_sbr_noise_table + (ulong)param_4 * 8) * fVar1 +
                       (float)uVar3;
        auVar9._4_4_ = (float)((ulong)*(undefined8 *)(ff_sbr_noise_table + (ulong)param_4 * 8) >>
                              0x20) * fVar1 + (float)(uVar3 >> 0x20);
        auVar9._8_4_ = fVar1 * 0.0 + 0.0;
        auVar9._12_4_ = fVar1 * 0.0 + 0.0;
      }
      uVar2 = vmovlps_avx(auVar9);
      *(undefined8 *)(param_1 + uVar6 * 8) = uVar2;
      fVar7 = (float)((uint)fVar7 ^ uVar5);
      uVar6 = uVar6 + 1;
    } while (param_6 != uVar6);
  }
  return;
}

