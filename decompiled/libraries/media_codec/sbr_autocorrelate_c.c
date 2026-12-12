/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_autocorrelate_c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  float fVar10;
  undefined1 auVar9 [16];
  undefined1 auVar11 [16];
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar17;
  undefined1 auVar16 [16];
  
  uVar5 = *(ulong *)(param_1 + 4);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar5;
  fVar1 = param_1[1];
  lVar7 = 3;
  auVar11._0_4_ = (uint)(float)uVar5 ^ _UNK_005e4a4c;
  fVar10 = (float)(uVar5 >> 0x20);
  auVar11._4_4_ = (uint)fVar10 ^ _UNK_005e4a4c;
  auVar11._8_4_ = _UNK_005e4a4c;
  auVar11._12_4_ = _UNK_005e4a4c;
  auVar9 = vmovshdup_avx(auVar9);
  auVar9 = vinsertps_avx(auVar9,auVar11,0x10);
  fVar2 = *param_1;
  fVar12 = 0.0;
  auVar13._0_4_ = (float)uVar5 * fVar2 + fVar1 * auVar9._0_4_;
  auVar13._4_4_ = fVar10 * fVar2 + fVar1 * auVar9._4_4_;
  auVar13._8_4_ = fVar2 * 0.0 + fVar1 * auVar9._8_4_;
  auVar13._12_4_ = fVar2 * 0.0 + fVar1 * auVar9._12_4_;
  fVar8 = 0.0;
  fVar10 = 0.0;
  fVar1 = param_1[2];
  fVar2 = param_1[3];
  do {
    fVar3 = param_1[lVar7 * 2 + -1];
    uVar5 = *(ulong *)(param_1 + lVar7 * 2);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar5;
    fVar12 = fVar12 + fVar1 * fVar1 + fVar2 * fVar2;
    fVar4 = param_1[lVar7 * 2 + -2];
    auVar9 = vmovshdup_avx(auVar16);
    lVar7 = lVar7 + 1;
    fVar10 = fVar1 * fVar4 + fVar3 * fVar2 + fVar10;
    fVar8 = (fVar1 * fVar3 - fVar2 * fVar4) + fVar8;
    auVar15._0_4_ = (uint)(float)uVar5 ^ _UNK_005e4a4c;
    fVar17 = (float)(uVar5 >> 0x20);
    auVar15._4_4_ = (uint)fVar17 ^ _UNK_005e4a4c;
    auVar15._8_4_ = _UNK_005e4a4c;
    auVar15._12_4_ = _UNK_005e4a4c;
    auVar9 = vinsertps_avx(auVar9,auVar15,0x10);
    auVar14._0_4_ = auVar13._0_4_ + (float)uVar5 * fVar1 + auVar9._0_4_ * fVar2;
    auVar14._4_4_ = auVar13._4_4_ + fVar17 * fVar1 + auVar9._4_4_ * fVar2;
    auVar14._8_4_ = auVar13._8_4_ + fVar1 * 0.0 + auVar9._8_4_ * fVar2;
    auVar14._12_4_ = auVar13._12_4_ + fVar1 * 0.0 + auVar9._12_4_ * fVar2;
    auVar13 = auVar14;
    fVar1 = fVar4;
    fVar2 = fVar3;
  } while (lVar7 != 0x28);
  uVar6 = vmovlps_avx(auVar14);
  *(undefined8 *)(param_2 + 2) = uVar6;
  param_2[10] = param_1[1] * param_1[1] + *param_1 * *param_1 + fVar12;
  param_2[4] = param_1[0x4d] * param_1[0x4d] + param_1[0x4c] * param_1[0x4c] + fVar12;
  param_2[6] = param_1[1] * param_1[3] + *param_1 * param_1[2] + fVar10;
  param_2[7] = -(param_1[1] * param_1[2]) + *param_1 * param_1[3] + fVar8;
  *param_2 = param_1[0x4d] * param_1[0x4f] + param_1[0x4c] * param_1[0x4e] + fVar10;
  param_2[1] = -(param_1[0x4d] * param_1[0x4e]) + param_1[0x4c] * param_1[0x4f] + fVar8;
  return;
}

