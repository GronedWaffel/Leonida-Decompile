/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred16x16_plane_12_c(undefined1 (*param_1) [32],ulong param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  
  auVar25._4_4_ = _UNK_005e4d7c;
  auVar25._0_4_ = _UNK_005e4d7c;
  auVar25._8_4_ = _UNK_005e4d7c;
  auVar25._12_4_ = _UNK_005e4d7c;
  auVar25._16_4_ = _UNK_005e4d7c;
  auVar25._20_4_ = _UNK_005e4d7c;
  auVar25._24_4_ = _UNK_005e4d7c;
  auVar25._28_4_ = _UNK_005e4d7c;
  iVar19 = (int)(param_2 >> 1);
  lVar17 = (long)iVar19;
  lVar22 = (long)(iVar19 * 8);
  puVar21 = (ushort *)((long)param_1 + lVar17 * -2);
  puVar9 = (ushort *)((long)param_1 + (long)(iVar19 * 2) * -2 + lVar22 * 2 + -2);
  puVar10 = puVar9 + -lVar17;
  puVar11 = puVar10 + -lVar17;
  lVar3 = lVar17 * 2 + lVar22 * 2 + -2;
  lVar4 = lVar17 * 2 + lVar3;
  puVar12 = puVar11 + -lVar17;
  lVar5 = lVar17 * 2 + lVar4;
  puVar13 = puVar12 + -lVar17;
  lVar6 = lVar17 * 2 + lVar5;
  puVar14 = puVar13 + -lVar17;
  lVar7 = lVar17 * 2 + lVar6;
  puVar15 = puVar14 + -lVar17;
  iVar23 = ((uint)(puVar15 + -lVar17)[0x10] +
           (uint)*(ushort *)(param_1[-1] + lVar17 * 4 + lVar7 + 0x20)) * 0x10;
  uVar8 = (int)((((uint)puVar21[0xc] - (uint)puVar21[2]) * 5 +
                 ((uint)puVar21[10] - (uint)puVar21[4]) * 3 +
                 ((uint)puVar21[8] - (uint)puVar21[6]) + ((uint)puVar21[9] - (uint)puVar21[5]) * 2 +
                 ((uint)puVar21[0xb] - (uint)puVar21[3]) * 4 +
                 ((uint)puVar21[0xd] - (uint)puVar21[1]) * 6 +
                 ((uint)puVar21[0xe] - (uint)*puVar21) * 7 +
                ((uint)puVar21[0xf] - (uint)puVar21[-1]) * 8) * 5 + 0x20) >> 6;
  iVar16 = (int)((((uint)*(ushort *)(param_1[-1] + lVar17 * 2 + lVar5 + 0x20) - (uint)*puVar13) * 5
                  + ((uint)*(ushort *)(param_1[-1] + lVar17 * 2 + lVar3 + 0x20) - (uint)*puVar11) *
                    3 + ((uint)*(ushort *)(param_1[-1] + lVar22 * 2 + 0x1e) - (uint)*puVar9) +
                        ((uint)*(ushort *)(param_1[-1] + lVar17 * 2 + lVar22 * 2 + 0x1e) -
                        (uint)*puVar10) * 2 +
                    ((uint)*(ushort *)(param_1[-1] + lVar17 * 2 + lVar4 + 0x20) - (uint)*puVar12) *
                    4 + ((uint)*(ushort *)(param_1[-1] + lVar17 * 2 + lVar6 + 0x20) - (uint)*puVar14
                        ) * 6 +
                  ((uint)*(ushort *)(param_1[-1] + lVar17 * 2 + lVar7 + 0x20) - (uint)*puVar15) * 7
                 + ((uint)*(ushort *)(param_1[-1] + lVar17 * 4 + lVar7 + 0x20) -
                   (uint)puVar15[-lVar17]) * 8) * 5 + 0x20) >> 6;
  iVar19 = iVar23 + 0x10 + (iVar16 + uVar8) * -7;
  uVar24 = 0x11;
  auVar1 = vpunpckldq_avx(ZEXT416(uVar8 * 2),ZEXT416(uVar8 * 3));
  auVar1 = vshufps_avx(ZEXT416(uVar8),auVar1,0x41);
  uVar2 = iVar23 + uVar8 + 0x10 + iVar16 * -7;
  do {
    iVar23 = iVar19 + uVar8 * 4;
    uVar24 = uVar24 - 1;
    iVar18 = iVar23 + uVar8;
    auVar26._4_4_ = iVar23;
    auVar26._0_4_ = iVar23;
    auVar26._8_4_ = iVar23;
    auVar26._12_4_ = iVar23;
    auVar26._16_4_ = iVar23;
    auVar26._20_4_ = iVar23;
    auVar26._24_4_ = iVar23;
    auVar26._28_4_ = iVar23;
    auVar26 = vpblendd_avx2(ZEXT1632(CONCAT412(iVar19 + auVar1._12_4_,
                                               CONCAT48(iVar19 + auVar1._8_4_,
                                                        CONCAT44(iVar19 + auVar1._4_4_,
                                                                 iVar19 + auVar1._0_4_)))),auVar26,
                            0x10);
    iVar19 = iVar18 + uVar8;
    auVar27._4_4_ = iVar18;
    auVar27._0_4_ = iVar18;
    auVar27._8_4_ = iVar18;
    auVar27._12_4_ = iVar18;
    auVar27._16_4_ = iVar18;
    auVar27._20_4_ = iVar18;
    auVar27._24_4_ = iVar18;
    auVar27._28_4_ = iVar18;
    auVar26 = vpblendd_avx2(auVar26,auVar27,0x20);
    iVar23 = iVar19 + uVar8;
    auVar28._4_4_ = iVar19;
    auVar28._0_4_ = iVar19;
    auVar28._8_4_ = iVar19;
    auVar28._12_4_ = iVar19;
    auVar28._16_4_ = iVar19;
    auVar28._20_4_ = iVar19;
    auVar28._24_4_ = iVar19;
    auVar28._28_4_ = iVar19;
    auVar26 = vpblendd_avx2(auVar26,auVar28,0x40);
    uVar20 = iVar23 + uVar8 * 5;
    auVar29._4_4_ = iVar23;
    auVar29._0_4_ = iVar23;
    auVar29._8_4_ = iVar23;
    auVar29._12_4_ = iVar23;
    auVar29._16_4_ = iVar23;
    auVar29._20_4_ = iVar23;
    auVar29._24_4_ = iVar23;
    auVar29._28_4_ = iVar23;
    auVar26 = vpblendd_avx2(auVar26,auVar29,0x80);
    auVar26 = vpsrad_avx2(auVar26,5);
    auVar26 = vpmaxsd_avx2(auVar26,ZEXT1632((undefined1  [16])0x0));
    auVar27 = vpminsd_avx2(auVar26,auVar25);
    iVar19 = uVar20 + uVar8 * -0xc + iVar16;
    auVar30._16_16_ = ZEXT116(1) * ZEXT416(uVar20);
    auVar30._0_16_ = ZEXT116(0) * ZEXT416(uVar20) | ZEXT116(1) * ZEXT416(uVar2);
    auVar26 = vpsrad_avx2(auVar30,5);
    auVar26 = vpmaxsd_avx2(auVar26,ZEXT1632((undefined1  [16])0x0));
    auVar26 = vpminsd_avx2(auVar26,auVar25);
    auVar26 = vpackusdw_avx2(auVar27,auVar26);
    auVar26 = vpermq_avx2(auVar26,0xd8);
    *param_1 = auVar26;
    param_1 = (undefined1 (*) [32])(*param_1 + lVar17 * 2);
    uVar2 = uVar2 + iVar16;
  } while (1 < uVar24);
  return;
}

