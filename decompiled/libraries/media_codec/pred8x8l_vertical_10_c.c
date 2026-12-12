/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred8x8l_vertical_10_c(undefined1 (*param_1) [16],int param_2,int param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  
  uVar11 = (uint)(param_4 >> 1);
  lVar10 = (param_4 >> 1) << 0x20;
  lVar13 = (ulong)~uVar11 << 0x20;
  if (param_2 == 0) {
    lVar13 = -lVar10;
  }
  uVar15 = (uint)*(ushort *)(*param_1 + (0x700000000 - lVar10 >> 0x1f));
  uVar14 = uVar15;
  if (param_3 != 0) {
    uVar14 = (uint)*(ushort *)(*param_1 + (0x800000000 - lVar10 >> 0x1f));
  }
  lVar12 = (long)(int)uVar11;
  iVar1 = uVar15 + 2 +
          (uint)*(ushort *)(*param_1 + (0x500000000 - lVar10 >> 0x1f)) +
          (uint)*(ushort *)(*param_1 + (0x600000000 - lVar10 >> 0x1f)) * 2;
  iVar2 = uVar14 + 2 + (uint)*(ushort *)(*param_1 + (0x600000000 - lVar10 >> 0x1f)) + uVar15 * 2;
  auVar6 = vpinsrw_avx(ZEXT216(*(ushort *)(*param_1 + (0x200000000 - lVar10 >> 0x1f))),
                       (uint)*(ushort *)(*param_1 + (0x300000000 - lVar10 >> 0x1f)),2);
  auVar6 = vpinsrw_avx(auVar6,(uint)*(ushort *)(*param_1 + (0x400000000 - lVar10 >> 0x1f)),4);
  auVar7 = vpinsrw_avx(auVar6,(uint)*(ushort *)(*param_1 + (0x500000000 - lVar10 >> 0x1f)),6);
  auVar8 = vpshufd_avx(auVar7,0xf9);
  auVar6 = vpshufd_avx(auVar7,0x93);
  iVar5 = auVar6._0_4_ + _UNK_005e4a14;
  auVar9._4_4_ = auVar6._4_4_ + _UNK_005e4a14;
  auVar9._8_4_ = auVar6._8_4_ + _UNK_005e4a14;
  auVar9._12_4_ = auVar6._12_4_ + _UNK_005e4a14;
  auVar6._0_4_ = iVar5 + auVar7._0_4_ * 2 + auVar8._0_4_;
  auVar6._4_4_ = auVar9._4_4_ + auVar7._4_4_ * 2 + auVar8._4_4_;
  auVar6._8_4_ = auVar9._8_4_ + auVar7._8_4_ * 2 + auVar8._8_4_;
  auVar6._12_4_ = auVar9._12_4_ + auVar7._12_4_ * 2 + auVar8._12_4_;
  auVar9._0_4_ = iVar5 + (uint)*(ushort *)(*param_1 + (lVar13 >> 0x1f)) +
                         (uint)*(ushort *)(*param_1 + (-lVar10 >> 0x1f)) * 2;
  auVar9 = vpunpcklqdq_avx(auVar9,auVar6);
  auVar6 = vpshufd_avx(auVar6,0xee);
  auVar16._16_16_ = ZEXT116(1) * auVar6;
  auVar16._0_16_ = ZEXT116(0) * auVar6 | ZEXT116(1) * auVar9;
  auVar17._4_4_ = iVar1;
  auVar17._0_4_ = iVar1;
  auVar17._8_4_ = iVar1;
  auVar17._12_4_ = iVar1;
  auVar17._16_4_ = iVar1;
  auVar17._20_4_ = iVar1;
  auVar17._24_4_ = iVar1;
  auVar17._28_4_ = iVar1;
  auVar16 = vpblendd_avx2(auVar16,auVar17,0x40);
  auVar18._4_4_ = iVar2;
  auVar18._0_4_ = iVar2;
  auVar18._8_4_ = iVar2;
  auVar18._12_4_ = iVar2;
  auVar18._16_4_ = iVar2;
  auVar18._20_4_ = iVar2;
  auVar18._24_4_ = iVar2;
  auVar18._28_4_ = iVar2;
  auVar16 = vpblendd_avx2(auVar16,auVar18,0x80);
  auVar16 = vpsrld_avx2(auVar16,2);
  auVar16 = vpshufb_avx2(auVar16,_UNK_005e3080);
  auVar16 = vpermq_avx2(auVar16,0xe8);
  *param_1 = auVar16._0_16_;
  uVar3 = *(undefined8 *)*param_1;
  uVar4 = *(undefined8 *)(*param_1 + 8);
  *(undefined8 *)(*param_1 + lVar12 * 2) = uVar3;
  *(undefined8 *)(*param_1 + lVar12 * 2 + 8) = uVar4;
  *(undefined8 *)(*param_1 + (lVar10 >> 0x1e)) = uVar3;
  *(undefined8 *)(*param_1 + (lVar10 >> 0x1e) + 8) = uVar4;
  *(undefined8 *)(*param_1 + lVar12 * 6) = uVar3;
  *(undefined8 *)(*param_1 + lVar12 * 6 + 8) = uVar4;
  *(undefined8 *)(*param_1 + (lVar10 >> 0x1d)) = uVar3;
  *(undefined8 *)(*param_1 + (lVar10 >> 0x1d) + 8) = uVar4;
  *(undefined8 *)(*param_1 + lVar12 * 10) = uVar3;
  *(undefined8 *)(*param_1 + lVar12 * 10 + 8) = uVar4;
  *(undefined8 *)(*param_1 + lVar12 * 0xc) = uVar3;
  *(undefined8 *)(*param_1 + lVar12 * 0xc + 8) = uVar4;
  *(undefined8 *)(*param_1 + lVar12 * 0xe) = uVar3;
  *(undefined8 *)(*param_1 + lVar12 * 0xe + 8) = uVar4;
  return;
}

