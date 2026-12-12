/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ac3_sum_square_butterfly_float_c(float *param_1,long param_2,long param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = 0.0;
  fVar6 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if (0 < (int)param_4) {
    uVar4 = 0;
    do {
      fVar1 = *(float *)(param_2 + uVar4 * 4);
      fVar2 = *(float *)(param_3 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      auVar3 = vinsertps_avx(ZEXT416((uint)fVar1),ZEXT416((uint)fVar2),0x10);
      auVar3 = vinsertps_avx(auVar3,ZEXT416((uint)(fVar1 + fVar2)),0x20);
      auVar3 = vinsertps_avx(auVar3,ZEXT416((uint)(fVar1 - fVar2)),0x30);
      fVar5 = auVar3._0_4_ * auVar3._0_4_ + fVar5;
      fVar6 = auVar3._4_4_ * auVar3._4_4_ + fVar6;
      fVar7 = auVar3._8_4_ * auVar3._8_4_ + fVar7;
      fVar8 = auVar3._12_4_ * auVar3._12_4_ + fVar8;
      *param_1 = fVar5;
      param_1[1] = fVar6;
      param_1[2] = fVar7;
      param_1[3] = fVar8;
    } while (param_4 != uVar4);
  }
  return;
}

