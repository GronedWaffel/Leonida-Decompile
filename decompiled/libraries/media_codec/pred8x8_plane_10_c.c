/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred8x8_plane_10_c(undefined1 (*param_1) [16],ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  long lVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  long lVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  
  auVar30._4_4_ = _UNK_005e4c5c;
  auVar30._0_4_ = _UNK_005e4c5c;
  auVar30._8_4_ = _UNK_005e4c5c;
  auVar30._12_4_ = _UNK_005e4c5c;
  auVar30._16_4_ = _UNK_005e4c5c;
  auVar30._20_4_ = _UNK_005e4c5c;
  auVar30._24_4_ = _UNK_005e4c5c;
  auVar30._28_4_ = _UNK_005e4c5c;
  iVar11 = (int)(param_2 >> 1);
  lVar10 = (long)iVar11;
  puVar14 = (ushort *)((long)param_1 + lVar10 * -2);
  iVar13 = (((uint)puVar14[4] - (uint)puVar14[2]) + ((uint)puVar14[5] - (uint)puVar14[1]) * 2 +
            ((uint)puVar14[6] - (uint)*puVar14) * 3 + ((uint)puVar14[7] - (uint)puVar14[-1]) * 4) *
           0x11 + 0x10;
  uVar12 = iVar13 >> 5;
  lVar15 = (long)(iVar11 * 4);
  auVar27._4_4_ = iVar13;
  auVar27._0_4_ = iVar13;
  auVar27._8_4_ = iVar13;
  auVar27._12_4_ = iVar13;
  auVar27 = vpsrad_avx(auVar27,5);
  auVar27 = vpmulld_avx(auVar27,_UNK_005b0610);
  puVar14 = (ushort *)((long)param_1 + (long)(iVar11 * 2) * -2 + lVar15 * 2 + -2);
  lVar9 = lVar10 * 2 + lVar15 * 2 + -2;
  auVar1 = vpunpckldq_avx(ZEXT416(uVar12 * 2),ZEXT416(uVar12 * 3));
  auVar1 = vshufps_avx(ZEXT416(uVar12),auVar1,0x41);
  puVar17 = puVar14 + -lVar10;
  puVar18 = puVar17 + -lVar10;
  iVar11 = (int)((((uint)*(ushort *)(param_1[-1] + lVar15 * 2 + 0xe) - (uint)*puVar14) +
                  ((uint)*(ushort *)(param_1[-1] + lVar10 * 2 + lVar15 * 2 + 0xe) - (uint)*puVar17)
                  * 2 + ((uint)*(ushort *)(param_1[-1] + lVar10 * 2 + lVar9 + 0x10) - (uint)*puVar18
                        ) * 3 +
                 ((uint)*(ushort *)(param_1[-1] + lVar10 * 4 + lVar9 + 0x10) -
                 (uint)puVar18[-lVar10]) * 4) * 0x11 + 0x10) >> 5;
  iVar16 = ((uint)(puVar18 + -lVar10)[8] +
           (uint)*(ushort *)(param_1[-1] + lVar10 * 4 + lVar9 + 0x10)) * 0x10 +
           (uVar12 + iVar11) * -3;
  iVar13 = iVar16 + 0x10 + iVar11;
  iVar16 = iVar16 + 0x10;
  iVar19 = auVar1._0_4_;
  auVar29._0_4_ = iVar16 + iVar19;
  iVar20 = auVar1._4_4_;
  auVar29._4_4_ = iVar16 + iVar20;
  iVar21 = auVar1._8_4_;
  auVar29._8_4_ = iVar16 + iVar21;
  iVar22 = auVar1._12_4_;
  auVar29._12_4_ = iVar16 + iVar22;
  iVar23 = auVar27._0_4_;
  auVar29._16_4_ = iVar16 + iVar23;
  iVar24 = auVar27._4_4_;
  auVar29._20_4_ = iVar16 + iVar24;
  iVar25 = auVar27._8_4_;
  auVar29._24_4_ = iVar16 + iVar25;
  iVar26 = auVar27._12_4_;
  auVar29._28_4_ = iVar16 + iVar26;
  auVar29 = vpsrad_avx2(auVar29,5);
  auVar28 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *param_1 = auVar27;
  iVar16 = iVar13 + iVar11;
  auVar2._0_4_ = iVar13 + iVar19;
  auVar2._4_4_ = iVar13 + iVar20;
  auVar2._8_4_ = iVar13 + iVar21;
  auVar2._12_4_ = iVar13 + iVar22;
  auVar2._16_4_ = iVar13 + iVar23;
  auVar2._20_4_ = iVar13 + iVar24;
  auVar2._24_4_ = iVar13 + iVar25;
  auVar2._28_4_ = iVar13 + iVar26;
  auVar29 = vpsrad_avx2(auVar2,5);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *(undefined1 (*) [16])(*param_1 + lVar10 * 2) = auVar27;
  iVar13 = iVar16 + iVar11;
  auVar3._0_4_ = iVar16 + iVar19;
  auVar3._4_4_ = iVar16 + iVar20;
  auVar3._8_4_ = iVar16 + iVar21;
  auVar3._12_4_ = iVar16 + iVar22;
  auVar3._16_4_ = iVar16 + iVar23;
  auVar3._20_4_ = iVar16 + iVar24;
  auVar3._24_4_ = iVar16 + iVar25;
  auVar3._28_4_ = iVar16 + iVar26;
  auVar29 = vpsrad_avx2(auVar3,5);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *(undefined1 (*) [16])(*param_1 + lVar10 * 4) = auVar27;
  iVar16 = iVar13 + iVar11;
  auVar4._0_4_ = iVar13 + iVar19;
  auVar4._4_4_ = iVar13 + iVar20;
  auVar4._8_4_ = iVar13 + iVar21;
  auVar4._12_4_ = iVar13 + iVar22;
  auVar4._16_4_ = iVar13 + iVar23;
  auVar4._20_4_ = iVar13 + iVar24;
  auVar4._24_4_ = iVar13 + iVar25;
  auVar4._28_4_ = iVar13 + iVar26;
  auVar29 = vpsrad_avx2(auVar4,5);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *(undefined1 (*) [16])(*param_1 + lVar10 * 6) = auVar27;
  iVar13 = iVar16 + iVar11;
  auVar5._0_4_ = iVar16 + iVar19;
  auVar5._4_4_ = iVar16 + iVar20;
  auVar5._8_4_ = iVar16 + iVar21;
  auVar5._12_4_ = iVar16 + iVar22;
  auVar5._16_4_ = iVar16 + iVar23;
  auVar5._20_4_ = iVar16 + iVar24;
  auVar5._24_4_ = iVar16 + iVar25;
  auVar5._28_4_ = iVar16 + iVar26;
  auVar29 = vpsrad_avx2(auVar5,5);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *(undefined1 (*) [16])(*param_1 + lVar10 * 8) = auVar27;
  iVar16 = iVar13 + iVar11;
  iVar11 = iVar11 + iVar16;
  auVar6._0_4_ = iVar13 + iVar19;
  auVar6._4_4_ = iVar13 + iVar20;
  auVar6._8_4_ = iVar13 + iVar21;
  auVar6._12_4_ = iVar13 + iVar22;
  auVar6._16_4_ = iVar13 + iVar23;
  auVar6._20_4_ = iVar13 + iVar24;
  auVar6._24_4_ = iVar13 + iVar25;
  auVar6._28_4_ = iVar13 + iVar26;
  auVar29 = vpsrad_avx2(auVar6,5);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *(undefined1 (*) [16])(*param_1 + lVar10 * 10) = auVar27;
  auVar7._0_4_ = iVar16 + iVar19;
  auVar7._4_4_ = iVar16 + iVar20;
  auVar7._8_4_ = iVar16 + iVar21;
  auVar7._12_4_ = iVar16 + iVar22;
  auVar7._16_4_ = iVar16 + iVar23;
  auVar7._20_4_ = iVar16 + iVar24;
  auVar7._24_4_ = iVar16 + iVar25;
  auVar7._28_4_ = iVar16 + iVar26;
  auVar29 = vpsrad_avx2(auVar7,5);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *(undefined1 (*) [16])(*param_1 + lVar10 * 0xc) = auVar27;
  auVar8._0_4_ = iVar11 + iVar19;
  auVar8._4_4_ = iVar11 + iVar20;
  auVar8._8_4_ = iVar11 + iVar21;
  auVar8._12_4_ = iVar11 + iVar22;
  auVar8._16_4_ = iVar11 + iVar23;
  auVar8._20_4_ = iVar11 + iVar24;
  auVar8._24_4_ = iVar11 + iVar25;
  auVar8._28_4_ = iVar11 + iVar26;
  auVar29 = vpsrad_avx2(auVar8,5);
  auVar29 = vpmaxsd_avx2(auVar29,auVar28);
  auVar29 = vpminsd_avx2(auVar29,auVar30);
  auVar27 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
  *(undefined1 (*) [16])(*param_1 + lVar10 * 0xe) = auVar27;
  return;
}

