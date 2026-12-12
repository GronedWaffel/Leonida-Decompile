/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct_add_14_c(ushort *param_1,undefined1 (*param_2) [16],ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  auVar1 = *param_2;
  auVar2 = param_2[1];
  auVar3 = *(undefined1 (*) [32])(param_2 + 2);
  auVar5._0_4_ = auVar1._0_4_ + _UNK_005b1930;
  auVar5._4_4_ = auVar1._4_4_ + _UNK_005b1934;
  auVar5._8_4_ = auVar1._8_4_ + _UNK_005b1938;
  auVar5._12_4_ = auVar1._12_4_ + _UNK_005b193c;
  uVar9 = param_3 & 0x7ffffffffffffffe;
  uVar10 = param_3 >> 1;
  param_3 = param_3 & 0xfffffffffffffffe;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = *(ulong *)(*param_2 + 4);
  auVar7 = vpshufd_avx(auVar20,0x50);
  auVar21 = vpsrad_avx(param_2[3],1);
  auVar19 = vpsrad_avx(auVar2,1);
  auVar20 = vpblendd_avx2(auVar7,auVar5,1);
  auVar7._0_4_ = auVar3._0_4_ + auVar5._0_4_;
  auVar7._4_4_ = auVar3._4_4_ + auVar5._4_4_;
  auVar7._8_4_ = auVar3._8_4_ + auVar5._8_4_;
  auVar7._12_4_ = auVar3._12_4_ + auVar5._12_4_;
  auVar6._0_4_ = auVar21._0_4_ + auVar2._0_4_;
  auVar6._4_4_ = auVar21._4_4_ + auVar2._4_4_;
  auVar6._8_4_ = auVar21._8_4_ + auVar2._8_4_;
  auVar6._12_4_ = auVar21._12_4_ + auVar2._12_4_;
  auVar2 = vpblendd_avx2(auVar20,auVar1,8);
  iVar4 = auVar6._0_4_ + auVar7._0_4_;
  iVar16 = auVar6._4_4_ + auVar7._4_4_;
  iVar15 = auVar6._8_4_ + auVar7._8_4_;
  iVar17 = auVar6._12_4_ + auVar7._12_4_;
  auVar1 = vpsubd_avx(auVar7,auVar6);
  auVar18._16_16_ = ZEXT116(1) * auVar19;
  auVar18._0_16_ = ZEXT116(0) * auVar19 | ZEXT116(1) * auVar2;
  *(int *)*param_2 = iVar4;
  *(int *)(*param_2 + 4) = iVar16;
  *(int *)(*param_2 + 8) = iVar15;
  *(int *)(*param_2 + 0xc) = iVar17;
  auVar18 = vpsubd_avx2(auVar18,auVar3);
  auVar8 = vpermq_avx2(auVar18,0x4e);
  auVar3._0_4_ = auVar8._0_4_ + auVar18._0_4_;
  auVar3._4_4_ = auVar8._4_4_ + auVar18._4_4_;
  auVar3._8_4_ = auVar8._8_4_ + auVar18._8_4_;
  auVar3._12_4_ = auVar8._12_4_ + auVar18._12_4_;
  auVar3._16_4_ = auVar8._16_4_ + auVar18._16_4_;
  auVar3._20_4_ = auVar8._20_4_ + auVar18._20_4_;
  auVar3._24_4_ = auVar8._24_4_ + auVar18._24_4_;
  auVar3._28_4_ = auVar8._28_4_ + auVar18._28_4_;
  auVar18 = vpsubd_avx2(auVar8,auVar18);
  auVar18 = vpblendd_avx2(auVar3,auVar18,0xf0);
  iVar11 = (iVar16 >> 1) - iVar17;
  *(undefined1 (*) [32])(param_2 + 1) = auVar18;
  param_2[3] = auVar1;
  iVar16 = (iVar17 >> 1) + iVar16;
  uVar12 = (iVar16 + iVar15 + iVar4 >> 6) + (uint)*param_1;
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = 0x3fff;
  }
  *param_1 = (ushort)uVar12;
  uVar12 = (iVar11 + (iVar4 - iVar15) >> 6) + (uint)*(ushort *)((long)param_1 + param_3);
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = 0x3fff;
  }
  *(short *)((long)param_1 + param_3) = (short)uVar12;
  uVar12 = ((iVar4 - iVar15) - iVar11 >> 6) + (uint)param_1[uVar9];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  uVar14 = 0x3fff;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  param_1[uVar9] = (ushort)uVar12;
  uVar12 = ((iVar15 + iVar4) - iVar16 >> 6) + (uint)param_1[uVar10 * 3];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  uVar13 = (ushort)uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar13 = 0x3fff;
  }
  param_1[uVar10 * 3] = uVar13;
  iVar4 = auVar3._8_4_ + *(int *)param_2[1];
  iVar15 = *(int *)param_2[1] - auVar3._8_4_;
  iVar16 = (*(int *)(param_2[1] + 4) >> 1) - auVar3._12_4_;
  iVar17 = (auVar3._12_4_ >> 1) + *(int *)(param_2[1] + 4);
  uVar12 = (iVar17 + iVar4 >> 6) + (uint)param_1[1];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  param_1[1] = (ushort)uVar12;
  uVar12 = (iVar16 + iVar15 >> 6) + (uint)*(ushort *)((long)param_1 + param_3 + 2);
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  *(short *)((long)param_1 + param_3 + 2) = (short)uVar12;
  uVar12 = (iVar15 - iVar16 >> 6) + (uint)param_1[uVar9 + 1];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  uVar14 = 0x3fff;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  param_1[uVar9 + 1] = (ushort)uVar12;
  uVar12 = (iVar4 - iVar17 >> 6) + (uint)param_1[uVar10 * 3 + 1];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  uVar13 = (ushort)uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar13 = 0x3fff;
  }
  param_1[uVar10 * 3 + 1] = uVar13;
  iVar4 = *(int *)(param_2[2] + 8) + *(int *)param_2[2];
  iVar15 = *(int *)param_2[2] - *(int *)(param_2[2] + 8);
  iVar16 = (*(int *)(param_2[2] + 4) >> 1) - *(int *)(param_2[2] + 0xc);
  iVar17 = (*(int *)(param_2[2] + 0xc) >> 1) + *(int *)(param_2[2] + 4);
  uVar12 = (iVar17 + iVar4 >> 6) + (uint)param_1[2];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  param_1[2] = (ushort)uVar12;
  uVar12 = (iVar16 + iVar15 >> 6) + (uint)*(ushort *)((long)param_1 + param_3 + 4);
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  *(short *)((long)param_1 + param_3 + 4) = (short)uVar12;
  uVar12 = (iVar15 - iVar16 >> 6) + (uint)param_1[uVar9 + 2];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  param_1[uVar9 + 2] = (ushort)uVar12;
  uVar12 = (iVar4 - iVar17 >> 6) + (uint)param_1[uVar10 * 3 + 2];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  uVar13 = (ushort)uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar13 = 0x3fff;
  }
  param_1[uVar10 * 3 + 2] = uVar13;
  iVar4 = *(int *)(param_2[3] + 8) + *(int *)param_2[3];
  iVar15 = *(int *)param_2[3] - *(int *)(param_2[3] + 8);
  iVar16 = (*(int *)(param_2[3] + 4) >> 1) - *(int *)(param_2[3] + 0xc);
  iVar17 = (*(int *)(param_2[3] + 0xc) >> 1) + *(int *)(param_2[3] + 4);
  uVar12 = (iVar17 + iVar4 >> 6) + (uint)param_1[3];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  param_1[3] = (ushort)uVar12;
  uVar12 = (iVar16 + iVar15 >> 6) + (uint)*(ushort *)((long)param_1 + param_3 + 6);
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = uVar14;
  }
  *(short *)((long)param_1 + param_3 + 6) = (short)uVar12;
  uVar12 = (iVar15 - iVar16 >> 6) + (uint)param_1[uVar9 + 3];
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  if (0x3ffe < (int)uVar12) {
    uVar12 = 0x3fff;
  }
  param_1[uVar9 + 3] = (ushort)uVar12;
  uVar14 = (iVar4 - iVar17 >> 6) + (uint)param_1[uVar10 * 3 + 3];
  uVar14 = ~((int)uVar14 >> 0x1f) & uVar14;
  uVar12 = 0x3fff;
  if ((int)uVar14 < 0x3fff) {
    uVar12 = uVar14;
  }
  param_1[uVar10 * 3 + 3] = (ushort)uVar12;
  *(undefined8 *)param_2[2] = 0;
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined8 *)*param_2 = 0;
  *(undefined8 *)(*param_2 + 8) = 0;
  *(undefined8 *)param_2[1] = 0;
  *(undefined8 *)(param_2[1] + 8) = 0;
  return;
}

