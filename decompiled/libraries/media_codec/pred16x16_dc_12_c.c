/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_dc_12_c(long *param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar6 [32];
  
  uVar12 = param_2 & 0xfffffffffffffffe;
  lVar13 = (long)param_2 >> 1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulong *)((long)param_1 + (0xc - lVar13) * 2);
  auVar7 = vpmovzxwq_avx2(auVar3);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = *(ulong *)((long)param_1 + (8 - lVar13) * 2);
  auVar3 = vpinsrw_avx(auVar14,(uint)*(ushort *)((long)param_1 + lVar13 * 0x18 + -2),4);
  auVar8 = vpmovzxwq_avx2(auVar14);
  auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)((long)param_1 + lVar13 * 0x1a + -2),5);
  auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)((long)param_1 + lVar13 * 0x1c + -2),6);
  auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)((long)param_1 + lVar13 * 0x1e + -2),7);
  auVar3 = vpshufd_avx(auVar3,0xee);
  auVar9 = vpmovzxwq_avx2(auVar3);
  uVar2 = ((ulong *)((long)param_1 - uVar12))[1];
  auVar15._8_8_ = uVar2;
  auVar15._0_8_ = uVar2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *(ulong *)((long)param_1 - uVar12);
  auVar10 = vpmovzxwq_avx2(auVar4);
  auVar11 = vpmovzxwq_avx2(auVar15);
  auVar5._0_8_ = auVar10._0_8_ + auVar7._0_8_ + auVar8._0_8_ + auVar11._0_8_ + auVar9._0_8_;
  auVar5._8_8_ = auVar10._8_8_ + auVar7._8_8_ + auVar8._8_8_ + auVar11._8_8_ + auVar9._8_8_;
  auVar6._16_8_ = auVar10._16_8_ + auVar7._16_8_ + auVar8._16_8_ + auVar11._16_8_ + auVar9._16_8_;
  auVar6._0_16_ = auVar5;
  auVar6._24_8_ = auVar10._24_8_ + auVar7._24_8_ + auVar8._24_8_ + auVar11._24_8_ + auVar9._24_8_;
  auVar3 = vpaddq_avx(auVar5,auVar6._16_16_);
  auVar4 = vpshufd_avx(auVar3,0xee);
  auVar3 = vpaddq_avx(auVar3,auVar4);
  lVar13 = ((ulong)*(ushort *)((long)param_1 + lVar13 * 0x16 + -2) +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 0x14 + -2) +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 0x12 + -2) +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 0x10 + -2) +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 0xe + -2) + 0x10 +
            auVar3._0_8_ +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 0xc + -2) +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 10 + -2) +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 8 + -2) +
            (ulong)*(ushort *)((long)param_1 + lVar13 * 6 + -2) +
            (ulong)*(ushort *)((long)param_1 + (param_2 & 0x7ffffffffffffffe) * 2 + -2) +
            (ulong)*(ushort *)((long)param_1 + (uVar12 - 2)) +
            (ulong)*(ushort *)((long)param_1 + -2) >> 5) * 0x1000100010001;
  *param_1 = lVar13;
  param_1[1] = lVar13;
  param_1[2] = lVar13;
  param_1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12 * 2);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12 * 3);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12 * 4);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12 * 5);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12 * 6);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12 * 7);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = param_1 + uVar12;
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  plVar1 = (long *)((long)param_1 + uVar12 * 9);
  *plVar1 = lVar13;
  plVar1[1] = lVar13;
  plVar1[2] = lVar13;
  plVar1[3] = lVar13;
  *(long *)((long)param_1 + uVar12 * 10) = lVar13;
  *(long *)((long)param_1 + uVar12 * 10 + 8) = lVar13;
  *(long *)((long)param_1 + uVar12 * 10 + 0x10) = lVar13;
  *(long *)((long)param_1 + uVar12 * 10 + 0x18) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xb) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xb + 8) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xb + 0x10) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xb + 0x18) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xc) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xc + 8) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xc + 0x10) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xc + 0x18) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xd) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xd + 8) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xd + 0x10) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xd + 0x18) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xe) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xe + 8) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xe + 0x10) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xe + 0x18) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xf) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xf + 8) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xf + 0x10) = lVar13;
  *(long *)((long)param_1 + uVar12 * 0xf + 0x18) = lVar13;
  return;
}

