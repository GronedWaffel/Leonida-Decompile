/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

float sbr_sum_square_c(long param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  float fVar6;
  float fVar7;
  undefined1 auVar5 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (0 < (int)param_2) {
    auVar5 = ZEXT816(0);
    uVar4 = 0;
    do {
      uVar1 = *(undefined8 *)(param_1 + uVar4 * 8);
      uVar2 = *(undefined8 *)(param_1 + 8 + uVar4 * 8);
      uVar4 = uVar4 + 2;
      fVar9 = (float)uVar1;
      fVar10 = (float)((ulong)uVar1 >> 0x20);
      fVar6 = auVar5._4_4_;
      fVar7 = auVar5._8_4_;
      fVar8 = auVar5._12_4_;
      fVar11 = (float)uVar2;
      auVar5._0_4_ = fVar11 * fVar11 + fVar9 * fVar9 + auVar5._0_4_;
      fVar9 = (float)((ulong)uVar2 >> 0x20);
      auVar5._4_4_ = fVar9 * fVar9 + fVar10 * fVar10 + fVar6;
      auVar5._8_4_ = fVar7 + 0.0 + 0.0;
      auVar5._12_4_ = fVar8 + 0.0 + 0.0;
    } while (uVar4 < param_2);
    auVar3 = vmovshdup_avx(auVar5);
    return auVar5._0_4_ + auVar3._0_4_;
  }
  return 0.0;
}

