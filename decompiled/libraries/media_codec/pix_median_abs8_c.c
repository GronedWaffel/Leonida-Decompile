/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int pix_median_abs8_c(undefined8 param_1,byte *param_2,byte *param_3,long param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  auVar8 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_2 + 1)));
  auVar9 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_3 + 1)));
  bVar5 = *param_2;
  bVar6 = *param_3;
  auVar10 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_2 + 2)));
  bVar7 = param_2[7];
  bVar14 = bVar5 - bVar6;
  iVar13 = (uint)bVar6 - (uint)bVar5;
  if (bVar5 <= bVar6) {
    bVar14 = (byte)iVar13;
  }
  auVar9 = vpsubd_avx(auVar8,auVar9);
  auVar8 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_3 + 2)));
  iVar11 = auVar9._0_4_;
  iVar15 = -iVar13 - iVar11;
  if (-iVar13 < iVar11) {
    iVar15 = iVar11 + iVar13;
  }
  auVar8 = vpsubd_avx(auVar10,auVar8);
  auVar9 = vpsubd_avx(auVar8,auVar9);
  iVar16 = (uint)param_2[6] - (uint)param_3[6];
  iVar11 = auVar8._12_4_;
  auVar8 = vpabsd_avx(auVar9);
  auVar10 = vpshufd_avx(auVar8,0xee);
  auVar9._0_4_ = auVar8._0_4_ + auVar10._0_4_;
  auVar9._4_4_ = auVar8._4_4_ + auVar10._4_4_;
  auVar9._8_4_ = auVar8._8_4_ + auVar10._8_4_;
  auVar9._12_4_ = auVar8._12_4_ + auVar10._12_4_;
  iVar13 = iVar11 - iVar16;
  if (iVar11 < iVar16) {
    iVar13 = iVar16 - iVar11;
  }
  iVar16 = (uint)param_3[7] + iVar16;
  auVar8 = vpshufd_avx(auVar9,0x55);
  iVar11 = iVar16 - (uint)bVar7;
  if (iVar16 < (int)(uint)bVar7) {
    iVar11 = (uint)bVar7 - iVar16;
  }
  iVar13 = iVar13 + (uint)bVar14 + iVar15 + iVar11 + auVar9._0_4_ + auVar8._0_4_;
  if (1 < param_5) {
    param_5 = param_5 + -1;
    param_2 = param_2 + 7;
    param_3 = param_3 + 7;
    do {
      iVar11 = (((uint)param_2[param_4 + -7] - (uint)param_3[param_4 + -7]) - (uint)param_2[-7]) +
               (uint)param_3[-7];
      iVar15 = -iVar11;
      if (iVar15 < 0) {
        iVar15 = iVar11;
      }
      iVar11 = (uint)param_2[param_4 + -7] - (uint)param_3[param_4 + -7];
      iVar18 = (uint)param_2[-6] - (uint)param_3[-6];
      iVar12 = ((iVar11 + iVar18) - (uint)param_2[-7]) + (uint)param_3[-7];
      iVar16 = iVar18;
      if (iVar11 < iVar18) {
        iVar16 = iVar11;
        iVar11 = iVar18;
      }
      if (iVar16 < iVar12) {
        iVar16 = iVar12;
      }
      if (iVar16 < iVar11) {
        iVar11 = iVar16;
      }
      iVar16 = (uint)param_2[param_4 + -6] - (iVar11 + (uint)param_3[param_4 + -6]);
      iVar11 = -iVar16;
      if (iVar11 < 0) {
        iVar11 = iVar16;
      }
      iVar16 = (uint)param_2[param_4 + -6] - (uint)param_3[param_4 + -6];
      iVar19 = (uint)param_2[-5] - (uint)param_3[-5];
      iVar18 = ((iVar16 + iVar19) - (uint)param_2[-6]) + (uint)param_3[-6];
      iVar12 = iVar19;
      if (iVar16 < iVar19) {
        iVar12 = iVar16;
        iVar16 = iVar19;
      }
      if (iVar12 < iVar18) {
        iVar12 = iVar18;
      }
      if (iVar12 < iVar16) {
        iVar16 = iVar12;
      }
      iVar12 = (uint)param_2[param_4 + -5] - (iVar16 + (uint)param_3[param_4 + -5]);
      iVar16 = -iVar12;
      if (iVar16 < 0) {
        iVar16 = iVar12;
      }
      iVar12 = (uint)param_2[param_4 + -5] - (uint)param_3[param_4 + -5];
      iVar19 = (uint)param_2[-4] - (uint)param_3[-4];
      iVar20 = ((iVar12 + iVar19) - (uint)param_2[-5]) + (uint)param_3[-5];
      iVar18 = iVar19;
      if (iVar12 < iVar19) {
        iVar18 = iVar12;
        iVar12 = iVar19;
      }
      if (iVar18 < iVar20) {
        iVar18 = iVar20;
      }
      if (iVar18 < iVar12) {
        iVar12 = iVar18;
      }
      iVar18 = (uint)param_2[param_4 + -4] - (iVar12 + (uint)param_3[param_4 + -4]);
      iVar12 = -iVar18;
      if (iVar12 < 0) {
        iVar12 = iVar18;
      }
      iVar18 = (uint)param_2[param_4 + -4] - (uint)param_3[param_4 + -4];
      iVar20 = (uint)param_2[-3] - (uint)param_3[-3];
      iVar21 = ((iVar18 + iVar20) - (uint)param_2[-4]) + (uint)param_3[-4];
      iVar19 = iVar20;
      if (iVar18 < iVar20) {
        iVar19 = iVar18;
        iVar18 = iVar20;
      }
      if (iVar19 < iVar21) {
        iVar19 = iVar21;
      }
      if (iVar19 < iVar18) {
        iVar18 = iVar19;
      }
      iVar19 = (uint)param_2[param_4 + -3] - (iVar18 + (uint)param_3[param_4 + -3]);
      iVar18 = -iVar19;
      if (iVar18 < 0) {
        iVar18 = iVar19;
      }
      iVar19 = (uint)param_2[param_4 + -3] - (uint)param_3[param_4 + -3];
      iVar22 = (uint)param_2[-2] - (uint)param_3[-2];
      iVar21 = ((iVar19 + iVar22) - (uint)param_2[-3]) + (uint)param_3[-3];
      iVar20 = iVar22;
      if (iVar19 < iVar22) {
        iVar20 = iVar19;
        iVar19 = iVar22;
      }
      if (iVar20 < iVar21) {
        iVar20 = iVar21;
      }
      if (iVar20 < iVar19) {
        iVar19 = iVar20;
      }
      pbVar1 = param_2 + -1;
      iVar20 = (uint)param_2[param_4 + -2] - (iVar19 + (uint)param_3[param_4 + -2]);
      pbVar2 = param_3 + -1;
      iVar19 = -iVar20;
      if (iVar19 < 0) {
        iVar19 = iVar20;
      }
      iVar20 = (uint)param_2[param_4 + -2] - (uint)param_3[param_4 + -2];
      iVar23 = (uint)*pbVar1 - (uint)*pbVar2;
      iVar22 = ((iVar20 + iVar23) - (uint)param_2[-2]) + (uint)param_3[-2];
      iVar21 = iVar23;
      if (iVar20 < iVar23) {
        iVar21 = iVar20;
        iVar20 = iVar23;
      }
      if (iVar21 < iVar22) {
        iVar21 = iVar22;
      }
      if (iVar21 < iVar20) {
        iVar20 = iVar21;
      }
      bVar5 = *param_3;
      iVar21 = (uint)param_2[param_4 + -1] - (iVar20 + (uint)param_3[param_4 + -1]);
      iVar20 = -iVar21;
      if (iVar20 < 0) {
        iVar20 = iVar21;
      }
      bVar6 = *param_2;
      iVar21 = (uint)param_2[param_4 + -1] - (uint)param_3[param_4 + -1];
      pbVar3 = param_2 + param_4;
      param_2 = param_2 + param_4;
      pbVar4 = param_3 + param_4;
      param_3 = param_3 + param_4;
      iVar17 = (uint)bVar6 - (uint)bVar5;
      iVar23 = ((iVar21 + iVar17) - (uint)*pbVar1) + (uint)*pbVar2;
      iVar22 = iVar17;
      if (iVar21 < iVar17) {
        iVar22 = iVar21;
        iVar21 = iVar17;
      }
      if (iVar22 < iVar23) {
        iVar22 = iVar23;
      }
      if (iVar22 < iVar21) {
        iVar21 = iVar22;
      }
      iVar22 = (uint)*pbVar3 - (iVar21 + (uint)*pbVar4);
      iVar21 = -iVar22;
      if (iVar21 < 0) {
        iVar21 = iVar22;
      }
      iVar13 = iVar21 + iVar20 + iVar19 + iVar18 + iVar12 + iVar16 + iVar11 + iVar15 + iVar13;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar13;
}

