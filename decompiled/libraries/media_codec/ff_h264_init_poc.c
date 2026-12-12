/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_h264_init_poc(uint *param_1,int *param_2,long param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined1 auVar19 [64];
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  undefined1 auVar6 [32];
  
  iVar11 = param_4[9];
  uVar12 = *(uint *)(param_3 + 0x14);
  iVar1 = param_4[5];
  param_4[8] = iVar11;
  if (iVar1 < param_4[10]) {
    iVar11 = iVar11 + (1 << (uVar12 & 0x1f));
    param_4[8] = iVar11;
  }
  if (*(int *)(param_3 + 0x18) == 1) {
    uVar12 = *(uint *)(param_3 + 0x2c);
    if ((ulong)uVar12 == 0) {
code_r0x00202559:
      uVar15 = 0;
    }
    else {
      iVar11 = (iVar11 + iVar1) - (uint)(0 < iVar11 + iVar1 && param_6 == 0);
      if ((int)uVar12 < 1) {
        uVar15 = 0;
      }
      else {
        if (uVar12 < 4) {
          uVar14 = 0;
          uVar15 = 0;
        }
        else {
          if (uVar12 < 0x10) {
            uVar15 = 0;
            uVar16 = 0;
          }
          else {
            lVar18 = 0;
            lVar20 = 0;
            lVar22 = 0;
            lVar24 = 0;
            lVar17 = 0;
            lVar26 = 0;
            lVar21 = 0;
            lVar23 = 0;
            lVar25 = 0;
            lVar30 = 0;
            lVar31 = 0;
            lVar32 = 0;
            lVar33 = 0;
            lVar27 = 0;
            lVar28 = 0;
            lVar29 = 0;
            lVar34 = 0;
            uVar14 = (ulong)(uVar12 & 0x7ffffff0);
            do {
              auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 200 + lVar17));
              auVar7 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xb8 + lVar17));
              auVar8 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xd8 + lVar17));
              lVar26 = lVar26 + auVar9._0_8_;
              lVar21 = lVar21 + auVar9._8_8_;
              lVar23 = lVar23 + auVar9._16_8_;
              lVar25 = lVar25 + auVar9._24_8_;
              auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xe8 + lVar17));
              lVar18 = lVar18 + auVar7._0_8_;
              lVar20 = lVar20 + auVar7._8_8_;
              lVar22 = lVar22 + auVar7._16_8_;
              lVar24 = lVar24 + auVar7._24_8_;
              lVar30 = lVar30 + auVar8._0_8_;
              lVar31 = lVar31 + auVar8._8_8_;
              lVar32 = lVar32 + auVar8._16_8_;
              lVar33 = lVar33 + auVar8._24_8_;
              lVar17 = lVar17 + 0x40;
              lVar27 = lVar27 + auVar9._0_8_;
              lVar28 = lVar28 + auVar9._8_8_;
              lVar29 = lVar29 + auVar9._16_8_;
              lVar34 = lVar34 + auVar9._24_8_;
            } while ((ulong)(uVar12 >> 4 & 0x7ffffff) << 6 != lVar17);
            auVar2._0_8_ = lVar27 + lVar30 + lVar26 + lVar18;
            auVar2._8_8_ = lVar28 + lVar31 + lVar21 + lVar20;
            auVar9._16_8_ = lVar29 + lVar32 + lVar23 + lVar22;
            auVar9._0_16_ = auVar2;
            auVar9._24_8_ = lVar34 + lVar33 + lVar25 + lVar24;
            auVar2 = vpaddq_avx(auVar2,auVar9._16_16_);
            auVar3 = vpshufd_avx(auVar2,0xee);
            auVar2 = vpaddq_avx(auVar2,auVar3);
            uVar15 = auVar2._0_8_;
            if ((uVar12 & 0x7ffffff0) == uVar12) goto code_r0x00202533;
            uVar16 = uVar14;
            if ((uVar12 & 0xc) == 0) goto code_r0x00202520;
          }
          auVar19 = ZEXT864(uVar15);
          uVar14 = (ulong)(uVar12 & 0x7ffffffc);
          do {
            auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xb8 + uVar16 * 4));
            uVar16 = uVar16 + 4;
            auVar3._0_8_ = auVar19._0_8_ + auVar9._0_8_;
            auVar3._8_8_ = auVar19._8_8_ + auVar9._8_8_;
            auVar7._16_8_ = auVar19._16_8_ + auVar9._16_8_;
            auVar7._0_16_ = auVar3;
            auVar7._24_8_ = auVar19._24_8_ + auVar9._24_8_;
            auVar19 = ZEXT3264(auVar7);
          } while (uVar14 != uVar16);
          auVar2 = vpaddq_avx(auVar3,auVar7._16_16_);
          auVar3 = vpshufd_avx(auVar2,0xee);
          auVar2 = vpaddq_avx(auVar2,auVar3);
          uVar15 = auVar2._0_8_;
          if ((uVar12 & 0x7ffffffc) == uVar12) goto code_r0x00202533;
        }
code_r0x00202520:
        do {
          lVar26 = uVar14 * 4;
          uVar14 = uVar14 + 1;
          uVar15 = uVar15 + (long)*(int *)(param_3 + 0xb8 + lVar26);
        } while (uVar12 != uVar14);
      }
code_r0x00202533:
      if (iVar11 < 1) goto code_r0x00202559;
      iVar11 = iVar11 + -1;
      uVar10 = iVar11 % (int)uVar12;
      uVar15 = uVar15 * (long)(iVar11 / (int)uVar12);
      uVar12 = uVar10 + 1;
      if (uVar10 < 3) {
        uVar16 = 0;
code_r0x00202650:
        do {
          lVar26 = uVar16 * 4;
          uVar16 = uVar16 + 1;
          uVar15 = uVar15 + (long)*(int *)(param_3 + 0xb8 + lVar26);
        } while (uVar12 != uVar16);
      }
      else if (uVar10 < 0xf) {
        uVar14 = 0;
code_r0x002025fe:
        auVar19 = ZEXT864(uVar15);
        uVar16 = (ulong)(uVar12 & 0x7ffffffc);
        do {
          auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xb8 + uVar14 * 4));
          uVar14 = uVar14 + 4;
          auVar5._0_8_ = auVar19._0_8_ + auVar9._0_8_;
          auVar5._8_8_ = auVar19._8_8_ + auVar9._8_8_;
          auVar6._16_8_ = auVar19._16_8_ + auVar9._16_8_;
          auVar6._0_16_ = auVar5;
          auVar6._24_8_ = auVar19._24_8_ + auVar9._24_8_;
          auVar19 = ZEXT3264(auVar6);
        } while (uVar16 != uVar14);
        auVar2 = vpaddq_avx(auVar5,auVar6._16_16_);
        auVar3 = vpshufd_avx(auVar2,0xee);
        auVar2 = vpaddq_avx(auVar2,auVar3);
        uVar15 = auVar2._0_8_;
        if ((uVar12 & 0x7ffffffc) != uVar12) goto code_r0x00202650;
      }
      else {
        lVar21 = 0;
        lVar23 = 0;
        lVar25 = 0;
        lVar26 = 0;
        lVar27 = 0;
        lVar28 = 0;
        lVar29 = 0;
        uVar14 = 0;
        lVar18 = 0;
        lVar20 = 0;
        lVar22 = 0;
        lVar24 = 0;
        lVar30 = 0;
        lVar31 = 0;
        lVar32 = 0;
        lVar33 = 0;
        uVar16 = (ulong)(uVar12 & 0x7ffffff0);
        do {
          auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 200 + uVar14 * 4));
          auVar7 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xb8 + uVar14 * 4));
          auVar8 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xd8 + uVar14 * 4));
          lVar26 = lVar26 + auVar9._0_8_;
          lVar27 = lVar27 + auVar9._8_8_;
          lVar28 = lVar28 + auVar9._16_8_;
          lVar29 = lVar29 + auVar9._24_8_;
          auVar9 = vpmovsxdq_avx2(*(undefined1 (*) [16])(param_3 + 0xe8 + uVar14 * 4));
          uVar15 = uVar15 + auVar7._0_8_;
          lVar21 = lVar21 + auVar7._8_8_;
          lVar23 = lVar23 + auVar7._16_8_;
          lVar25 = lVar25 + auVar7._24_8_;
          lVar18 = lVar18 + auVar8._0_8_;
          lVar20 = lVar20 + auVar8._8_8_;
          lVar22 = lVar22 + auVar8._16_8_;
          lVar24 = lVar24 + auVar8._24_8_;
          uVar14 = uVar14 + 0x10;
          lVar30 = lVar30 + auVar9._0_8_;
          lVar31 = lVar31 + auVar9._8_8_;
          lVar32 = lVar32 + auVar9._16_8_;
          lVar33 = lVar33 + auVar9._24_8_;
        } while (uVar16 != uVar14);
        auVar4._0_8_ = lVar30 + lVar18 + lVar26 + uVar15;
        auVar4._8_8_ = lVar31 + lVar20 + lVar27 + lVar21;
        auVar8._16_8_ = lVar32 + lVar22 + lVar28 + lVar23;
        auVar8._0_16_ = auVar4;
        auVar8._24_8_ = lVar33 + lVar24 + lVar29 + lVar25;
        auVar2 = vpaddq_avx(auVar4,auVar8._16_16_);
        auVar3 = vpshufd_avx(auVar2,0xee);
        auVar2 = vpaddq_avx(auVar2,auVar3);
        uVar15 = auVar2._0_8_;
        if ((uVar12 & 0x7ffffff0) != uVar12) {
          uVar14 = uVar16;
          if ((uVar12 & 0xc) == 0) goto code_r0x00202650;
          goto code_r0x002025fe;
        }
      }
    }
    if (param_6 == 0) {
      uVar15 = uVar15 + (long)*(int *)(param_3 + 0x24);
    }
    uVar15 = (long)param_4[3] + uVar15;
    uVar14 = (long)*(int *)(param_3 + 0x28) + uVar15;
    if (param_5 == 3) {
      uVar14 = uVar14 + (long)param_4[4];
    }
  }
  else if (*(int *)(param_3 + 0x18) == 0) {
    iVar11 = *param_4;
    iVar1 = param_4[7];
    if (iVar1 < 0) {
      param_4[7] = iVar11;
code_r0x002023db:
      iVar13 = param_4[6];
    }
    else {
      iVar13 = 1 << (*(byte *)(param_3 + 0x1c) & 0x1f);
      if ((iVar11 < iVar1) && (iVar13 / 2 <= iVar1 - iVar11)) {
        iVar13 = iVar13 + param_4[6];
      }
      else {
        if ((iVar11 <= iVar1) || (-(iVar13 / 2) <= iVar1 - iVar11)) goto code_r0x002023db;
        iVar13 = param_4[6] - iVar13;
      }
    }
    param_4[1] = iVar13;
    uVar15 = (ulong)(iVar11 + iVar13);
    uVar14 = uVar15;
    if (param_5 == 3) {
      uVar14 = (long)param_4[2] + uVar15;
    }
  }
  else {
    uVar14 = (ulong)(int)((iVar11 + iVar1) * 2 - (uint)(param_6 == 0));
    uVar15 = uVar14;
  }
  if ((long)(int)(uint)uVar15 != uVar15) {
    return 0xbebbb1b7;
  }
  if ((long)(int)(uint)uVar14 != uVar14) {
    return 0xbebbb1b7;
  }
  if (param_5 == 2) {
    uVar15 = (ulong)*param_1;
  }
  else {
    *param_1 = (uint)uVar15;
    if (param_5 == 1) {
      uVar14 = (ulong)param_1[1];
      goto code_r0x002026bb;
    }
  }
  param_1[1] = (uint)uVar14;
code_r0x002026bb:
  iVar11 = (int)uVar14;
  if ((int)uVar15 < (int)uVar14) {
    iVar11 = (int)uVar15;
  }
  *param_2 = iVar11;
  return 0;
}

