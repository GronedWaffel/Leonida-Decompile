/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ac3_compute_mantissa_size_c(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  
  uVar1 = *(ushort *)(param_1 + 0x1c);
  auVar19 = vpunpcklwd_avx(ZEXT416(*(uint *)(param_1 + 0xc)),ZEXT416(*(uint *)(param_1 + 0x14)));
  uVar2 = *(ushort *)(param_1 + 0x3c);
  auVar19 = vpshufb_avx(auVar19,_UNK_005b1700);
  auVar19 = vpinsrw_avx(auVar19,*(ushort *)(param_1 + 2) / 3,0);
  auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(param_1 + 6),1);
  auVar19 = vpinsrw_avx(auVar19,(uint)(*(ushort *)(param_1 + 8) >> 1) + *(ushort *)(param_1 + 4) / 3
                        ,2);
  auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(param_1 + 0x10),5);
  auVar20 = vpmovzxwd_avx2(auVar19);
  auVar20 = vpmulld_avx2(auVar20,_UNK_005e1660);
  auVar7 = vphaddd_avx(auVar20._0_16_,auVar20._16_16_);
  auVar8 = vpshufd_avx(auVar7,0xee);
  auVar19._0_4_ = auVar7._0_4_ + auVar8._0_4_;
  auVar19._4_4_ = auVar7._4_4_ + auVar8._4_4_;
  auVar19._8_4_ = auVar7._8_4_ + auVar8._8_4_;
  auVar19._12_4_ = auVar7._12_4_ + auVar8._12_4_;
  auVar9 = vpshufd_avx(auVar19,0x55);
  auVar7 = vpunpcklwd_avx(ZEXT416(*(uint *)(param_1 + 0x2c)),ZEXT416(*(uint *)(param_1 + 0x34)));
  auVar7 = vpshufb_avx(auVar7,_UNK_005b1700);
  auVar7 = vpinsrw_avx(auVar7,*(ushort *)(param_1 + 0x22) / 3,0);
  auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(param_1 + 0x26),1);
  auVar7 = vpinsrw_avx(auVar7,(uint)(*(ushort *)(param_1 + 0x28) >> 1) +
                              *(ushort *)(param_1 + 0x24) / 3,2);
  auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(param_1 + 0x30),5);
  auVar20 = vpmovzxwd_avx2(auVar7);
  auVar20 = vpmulld_avx2(auVar20,_UNK_005e1660);
  auVar8 = vphaddd_avx(auVar20._0_16_,auVar20._16_16_);
  auVar10 = vpshufd_avx(auVar8,0xee);
  auVar7._0_4_ = auVar8._0_4_ + auVar10._0_4_;
  auVar7._4_4_ = auVar8._4_4_ + auVar10._4_4_;
  auVar7._8_4_ = auVar8._8_4_ + auVar10._8_4_;
  auVar7._12_4_ = auVar8._12_4_ + auVar10._12_4_;
  auVar11 = vpshufd_avx(auVar7,0x55);
  uVar3 = *(ushort *)(param_1 + 0x5c);
  auVar8 = vpunpcklwd_avx(ZEXT416(*(uint *)(param_1 + 0x4c)),ZEXT416(*(uint *)(param_1 + 0x54)));
  auVar8 = vpshufb_avx(auVar8,_UNK_005b1700);
  auVar8 = vpinsrw_avx(auVar8,*(ushort *)(param_1 + 0x42) / 3,0);
  auVar8 = vpinsrw_avx(auVar8,(uint)*(ushort *)(param_1 + 0x46),1);
  auVar8 = vpinsrw_avx(auVar8,(uint)(*(ushort *)(param_1 + 0x48) >> 1) +
                              *(ushort *)(param_1 + 0x44) / 3,2);
  auVar8 = vpinsrw_avx(auVar8,(uint)*(ushort *)(param_1 + 0x50),5);
  uVar4 = *(ushort *)(param_1 + 0x7c);
  auVar20 = vpmovzxwd_avx2(auVar8);
  auVar20 = vpmulld_avx2(auVar20,_UNK_005e1660);
  auVar10 = vphaddd_avx(auVar20._0_16_,auVar20._16_16_);
  auVar12 = vpshufd_avx(auVar10,0xee);
  auVar8._0_4_ = auVar10._0_4_ + auVar12._0_4_;
  auVar8._4_4_ = auVar10._4_4_ + auVar12._4_4_;
  auVar8._8_4_ = auVar10._8_4_ + auVar12._8_4_;
  auVar8._12_4_ = auVar10._12_4_ + auVar12._12_4_;
  auVar13 = vpshufd_avx(auVar8,0x55);
  auVar10 = vpunpcklwd_avx(ZEXT416(*(uint *)(param_1 + 0x6c)),ZEXT416(*(uint *)(param_1 + 0x74)));
  auVar10 = vpshufb_avx(auVar10,_UNK_005b1700);
  auVar10 = vpinsrw_avx(auVar10,*(ushort *)(param_1 + 0x62) / 3,0);
  auVar10 = vpinsrw_avx(auVar10,(uint)*(ushort *)(param_1 + 0x66),1);
  auVar10 = vpinsrw_avx(auVar10,(uint)(*(ushort *)(param_1 + 0x68) >> 1) +
                                *(ushort *)(param_1 + 100) / 3,2);
  auVar10 = vpinsrw_avx(auVar10,(uint)*(ushort *)(param_1 + 0x70),5);
  uVar5 = *(ushort *)(param_1 + 0x9c);
  auVar20 = vpmovzxwd_avx2(auVar10);
  auVar20 = vpmulld_avx2(auVar20,_UNK_005e1660);
  auVar12 = vphaddd_avx(auVar20._0_16_,auVar20._16_16_);
  auVar14 = vpshufd_avx(auVar12,0xee);
  auVar10._0_4_ = auVar12._0_4_ + auVar14._0_4_;
  auVar10._4_4_ = auVar12._4_4_ + auVar14._4_4_;
  auVar10._8_4_ = auVar12._8_4_ + auVar14._8_4_;
  auVar10._12_4_ = auVar12._12_4_ + auVar14._12_4_;
  auVar15 = vpshufd_avx(auVar10,0x55);
  auVar12 = vpunpcklwd_avx(ZEXT416(*(uint *)(param_1 + 0x8c)),ZEXT416(*(uint *)(param_1 + 0x94)));
  auVar12 = vpshufb_avx(auVar12,_UNK_005b1700);
  auVar12 = vpinsrw_avx(auVar12,*(ushort *)(param_1 + 0x82) / 3,0);
  auVar12 = vpinsrw_avx(auVar12,(uint)*(ushort *)(param_1 + 0x86),1);
  auVar12 = vpinsrw_avx(auVar12,(uint)(*(ushort *)(param_1 + 0x88) >> 1) +
                                *(ushort *)(param_1 + 0x84) / 3,2);
  auVar12 = vpinsrw_avx(auVar12,(uint)*(ushort *)(param_1 + 0x90),5);
  uVar6 = *(ushort *)(param_1 + 0xbc);
  auVar20 = vpmovzxwd_avx2(auVar12);
  auVar20 = vpmulld_avx2(auVar20,_UNK_005e1660);
  auVar14 = vphaddd_avx(auVar20._0_16_,auVar20._16_16_);
  auVar16 = vpshufd_avx(auVar14,0xee);
  auVar12._0_4_ = auVar14._0_4_ + auVar16._0_4_;
  auVar12._4_4_ = auVar14._4_4_ + auVar16._4_4_;
  auVar12._8_4_ = auVar14._8_4_ + auVar16._8_4_;
  auVar12._12_4_ = auVar14._12_4_ + auVar16._12_4_;
  auVar17 = vpshufd_avx(auVar12,0x55);
  auVar14 = vpunpcklwd_avx(ZEXT416(*(uint *)(param_1 + 0xac)),ZEXT416(*(uint *)(param_1 + 0xb4)));
  auVar14 = vpshufb_avx(auVar14,_UNK_005b1700);
  auVar14 = vpinsrw_avx(auVar14,*(ushort *)(param_1 + 0xa2) / 3,0);
  auVar14 = vpinsrw_avx(auVar14,(uint)*(ushort *)(param_1 + 0xa6),1);
  auVar14 = vpinsrw_avx(auVar14,(uint)(*(ushort *)(param_1 + 0xa8) >> 1) +
                                *(ushort *)(param_1 + 0xa4) / 3,2);
  auVar14 = vpinsrw_avx(auVar14,(uint)*(ushort *)(param_1 + 0xb0),5);
  auVar20 = vpmovzxwd_avx2(auVar14);
  auVar20 = vpmulld_avx2(auVar20,_UNK_005e1660);
  auVar16 = vphaddd_avx(auVar20._0_16_,auVar20._16_16_);
  auVar18 = vpshufd_avx(auVar16,0xee);
  auVar14._0_4_ = auVar16._0_4_ + auVar18._0_4_;
  auVar14._4_4_ = auVar16._4_4_ + auVar18._4_4_;
  auVar14._8_4_ = auVar16._8_4_ + auVar18._8_4_;
  auVar14._12_4_ = auVar16._12_4_ + auVar18._12_4_;
  auVar16 = vpshufd_avx(auVar14,0x55);
  return (uint)*(ushort *)(param_1 + 0xb2) * 8 + (uint)*(ushort *)(param_1 + 0xaa) * 4 +
         (uint)*(ushort *)(param_1 + 0xbe) * 0x10 +
         ((uint)uVar5 * 0x10 - ((uint)uVar5 + (uint)uVar5)) +
         ((uint)*(ushort *)(param_1 + 0x9a) + (uint)*(ushort *)(param_1 + 0x9a) * 2) * 4 +
         (uint)*(ushort *)(param_1 + 0x98) * 0xb + auVar12._0_4_ + auVar17._0_4_ +
         (uint)*(ushort *)(param_1 + 0x92) * 8 + (uint)*(ushort *)(param_1 + 0x8a) * 4 +
         (uint)*(ushort *)(param_1 + 0x9e) * 0x10 +
         ((uint)uVar4 * 0x10 - ((uint)uVar4 + (uint)uVar4)) +
         ((uint)*(ushort *)(param_1 + 0x7a) + (uint)*(ushort *)(param_1 + 0x7a) * 2) * 4 +
         (uint)*(ushort *)(param_1 + 0x78) * 0xb + auVar10._0_4_ + auVar15._0_4_ +
         (uint)*(ushort *)(param_1 + 0x72) * 8 + (uint)*(ushort *)(param_1 + 0x6a) * 4 +
         (uint)*(ushort *)(param_1 + 0x7e) * 0x10 +
         ((uint)uVar3 * 0x10 - ((uint)uVar3 + (uint)uVar3)) +
         ((uint)*(ushort *)(param_1 + 0x5a) + (uint)*(ushort *)(param_1 + 0x5a) * 2) * 4 +
         (uint)*(ushort *)(param_1 + 0x58) * 0xb + auVar8._0_4_ + auVar13._0_4_ +
         (uint)*(ushort *)(param_1 + 0x52) * 8 + (uint)*(ushort *)(param_1 + 0x4a) * 4 +
         (uint)*(ushort *)(param_1 + 0x5e) * 0x10 +
         (uint)*(ushort *)(param_1 + 0x32) * 8 + (uint)*(ushort *)(param_1 + 0x2a) * 4 +
         (uint)*(ushort *)(param_1 + 0x3e) * 0x10 +
         (uint)*(ushort *)(param_1 + 0x12) * 8 + (uint)*(ushort *)(param_1 + 10) * 4 +
         (uint)*(ushort *)(param_1 + 0x1e) * 0x10 +
         ((uint)uVar1 * 0x10 - ((uint)uVar1 + (uint)uVar1)) +
         ((uint)*(ushort *)(param_1 + 0x1a) + (uint)*(ushort *)(param_1 + 0x1a) * 2) * 4 +
         (uint)*(ushort *)(param_1 + 0x18) * 0xb + auVar19._0_4_ + auVar9._0_4_ +
         ((uint)uVar2 * 0x10 - ((uint)uVar2 + (uint)uVar2)) +
         ((uint)*(ushort *)(param_1 + 0x3a) + (uint)*(ushort *)(param_1 + 0x3a) * 2) * 4 +
         (uint)*(ushort *)(param_1 + 0x38) * 0xb + auVar7._0_4_ + auVar11._0_4_ +
         ((uint)uVar6 * 0x10 - ((uint)uVar6 + (uint)uVar6)) +
         ((uint)*(ushort *)(param_1 + 0xba) + (uint)*(ushort *)(param_1 + 0xba) * 2) * 4 +
         (uint)*(ushort *)(param_1 + 0xb8) * 0xb + auVar14._0_4_ + auVar16._0_4_;
}

