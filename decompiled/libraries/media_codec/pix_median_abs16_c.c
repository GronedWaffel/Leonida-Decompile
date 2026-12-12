/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pix_median_abs16_c(undefined8 param_1,ulong *param_2,byte *param_3,long param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_3 + 4)));
  bVar3 = *(byte *)((long)param_2 + 0xf);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = *param_2;
  auVar22 = vpinsrb_avx(auVar21,(uint)*param_3,0);
  auVar21 = vpinsrb_avx(auVar21,(uint)(byte)param_2[1],1);
  auVar5 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_3 + 2)));
  auVar24._16_16_ = ZEXT116(1) * auVar4;
  auVar24._0_16_ = ZEXT116(0) * auVar4;
  auVar23._16_16_ = ZEXT116(1) * auVar4;
  auVar23._0_16_ = ZEXT116(0) * auVar4;
  auVar6 = vpmovzxbd_avx2(auVar22);
  auVar7 = vpmovzxbd_avx2(auVar21);
  auVar8 = vpermd_avx2(_UNK_005e3780,auVar6);
  auVar24 = vpermd_avx2(_UNK_005e3da0,auVar24);
  auVar22 = vpshufd_avx(auVar5,0xe1);
  auVar25._0_8_ = auVar22._0_8_;
  auVar25._8_8_ = auVar25._0_8_;
  auVar25._16_8_ = auVar25._0_8_;
  auVar25._24_8_ = auVar25._0_8_;
  auVar6 = vpblendd_avx2(auVar23,ZEXT1632(CONCAT88(auVar5._0_8_,auVar5._0_8_)),0xc);
  auVar22 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_3 + 9)));
  auVar6 = vpsubd_avx2(auVar7,auVar6);
  auVar7 = vpblendd_avx2(auVar24,auVar25,0x18);
  auVar7 = vpsubd_avx2(auVar8,auVar7);
  auVar8 = vpsubd_avx2(auVar6,auVar7);
  auVar21 = vpshufd_avx(auVar7._0_16_,0xee);
  auVar4 = vpshufd_avx(auVar6._0_16_,0x55);
  auVar5 = vpsubd_avx(auVar21,auVar8._0_16_);
  auVar6 = vpabsd_avx2(auVar8);
  auVar21 = vpmovzxbd_avx(ZEXT416(*(uint *)((long)param_2 + 9)));
  iVar12 = -auVar5._0_4_;
  if (iVar12 < 0) {
    iVar12 = auVar5._0_4_;
  }
  auVar5 = vpsubd_avx(auVar21,auVar22);
  iVar9 = (uint)*(byte *)((long)param_2 + 0xd) - (uint)param_3[0xd];
  auVar21 = vpshufd_avx(auVar21,0x90);
  iVar15 = auVar5._12_4_;
  auVar21 = vpblendd_avx2(auVar21,auVar4,1);
  auVar22 = vpslldq_avx(auVar22,4);
  auVar21 = vpsubd_avx(auVar22,auVar21);
  auVar22._0_4_ = auVar21._0_4_ + auVar5._0_4_;
  auVar22._4_4_ = auVar21._4_4_ + auVar5._4_4_;
  auVar22._8_4_ = auVar21._8_4_ + auVar5._8_4_;
  auVar22._12_4_ = auVar21._12_4_ + iVar15;
  iVar18 = iVar15 - iVar9;
  if (iVar15 < iVar9) {
    iVar18 = iVar9 - iVar15;
  }
  auVar22 = vpabsd_avx(auVar22);
  auVar4._0_4_ = auVar6._0_4_ + auVar22._0_4_ + auVar6._16_4_;
  auVar4._4_4_ = auVar6._4_4_ + auVar22._4_4_ + auVar6._20_4_;
  auVar4._8_4_ = auVar6._8_4_ + auVar22._8_4_ + auVar6._24_4_;
  auVar4._12_4_ = auVar6._12_4_ + auVar22._12_4_ + auVar6._28_4_;
  auVar22 = vpshufd_avx(auVar4,0xee);
  iVar17 = (uint)*(byte *)((long)param_2 + 0xe) - (uint)param_3[0xe];
  auVar5._0_4_ = auVar4._0_4_ + auVar22._0_4_;
  auVar5._4_4_ = auVar4._4_4_ + auVar22._4_4_;
  auVar5._8_4_ = auVar4._8_4_ + auVar22._8_4_;
  auVar5._12_4_ = auVar4._12_4_ + auVar22._12_4_;
  auVar22 = vpshufd_avx(auVar5,0x55);
  iVar15 = iVar9 - iVar17;
  if (iVar9 < iVar17) {
    iVar15 = iVar17 - iVar9;
  }
  iVar17 = (uint)param_3[0xf] + iVar17;
  iVar9 = iVar17 - (uint)bVar3;
  if (iVar17 < (int)(uint)bVar3) {
    iVar9 = (uint)bVar3 - iVar17;
  }
  iVar12 = iVar15 + iVar18 + iVar12 + iVar9 + auVar5._0_4_ + auVar22._0_4_;
  if (1 < param_5) {
    uVar14 = (uint)(byte)*param_2;
    bVar3 = *param_3;
    pbVar13 = param_3 + 1;
    lVar16 = (long)param_2 + 1;
    iVar18 = 1;
    do {
      lVar16 = lVar16 + param_4;
      pbVar13 = pbVar13 + param_4;
      uVar10 = (uint)bVar3;
      bVar3 = param_3[param_4];
      iVar9 = uVar14 + bVar3;
      uVar14 = (uint)*(byte *)((long)param_2 + param_4);
      iVar15 = (uVar14 - iVar9) + uVar10;
      iVar9 = -iVar15;
      if (iVar9 < 0) {
        iVar9 = iVar15;
      }
      lVar19 = 0;
      iVar12 = iVar12 + iVar9;
      uVar10 = (uint)bVar3;
      uVar11 = (uint)*(byte *)((long)param_2 + param_4);
      do {
        pbVar1 = (byte *)(lVar16 + lVar19);
        pbVar2 = pbVar13 + lVar19;
        iVar9 = uVar11 - uVar10;
        iVar20 = (uint)*(byte *)((long)param_2 + lVar19 + 1) - (uint)param_3[lVar19 + 1];
        iVar17 = ((iVar9 + iVar20) - (uint)*(byte *)((long)param_2 + lVar19)) +
                 (uint)param_3[lVar19];
        iVar15 = iVar20;
        if (iVar9 < iVar20) {
          iVar15 = iVar9;
          iVar9 = iVar20;
        }
        if (iVar15 < iVar17) {
          iVar15 = iVar17;
        }
        if (iVar15 < iVar9) {
          iVar9 = iVar15;
        }
        iVar15 = (uint)*pbVar1 - (iVar9 + (uint)*pbVar2);
        iVar9 = -iVar15;
        if (iVar9 < 0) {
          iVar9 = iVar15;
        }
        lVar19 = lVar19 + 1;
        iVar12 = iVar12 + iVar9;
        uVar10 = (uint)*pbVar2;
        uVar11 = (uint)*pbVar1;
      } while (lVar19 != 0xf);
      iVar18 = iVar18 + 1;
      param_3 = param_3 + param_4;
      param_2 = (ulong *)((long)param_2 + param_4);
    } while (iVar18 != param_5);
  }
  return iVar12;
}

