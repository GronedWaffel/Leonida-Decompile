/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_ps_read_data(undefined8 param_1,long *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  short sVar25;
  int iVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  undefined *puVar30;
  ulong uVar31;
  undefined4 *puVar32;
  byte bVar33;
  int iVar34;
  ulong uVar35;
  int iVar36;
  uint uVar37;
  long lVar38;
  uint uVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
  long lVar43;
  ulong uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [32];
  undefined1 auVar47 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar48 [16];
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  undefined1 in_ZMM6 [64];
  undefined1 auVar56 [32];
  uint uStack_78;
  
  auVar47 = in_ZMM2._0_16_;
  uVar6 = *(uint *)(param_2 + 1);
  lVar38 = *param_2;
  uVar22 = *(uint *)(param_2 + 2);
  uVar18 = ((int)uVar6 < (int)uVar22) + uVar6;
  uVar28 = 0x80U >> ((byte)uVar6 & 7) & (uint)*(byte *)(lVar38 + (ulong)(uVar6 >> 3));
  if (uVar28 != 0) {
    uVar29 = ((int)uVar18 < (int)uVar22) + uVar18;
    uVar18 = ((uint)*(byte *)(lVar38 + (ulong)(uVar18 >> 3)) << ((byte)uVar18 & 7)) >> 7 & 1;
    param_3[1] = uVar18;
    if (uVar18 == 0) {
code_r0x0019ba2b:
      uVar40 = ((int)uVar29 < (int)uVar22) + uVar29;
      uVar18 = ((uint)*(byte *)(lVar38 + (ulong)(uVar29 >> 3)) << ((byte)uVar29 & 7)) >> 7 & 1;
      param_3[5] = uVar18;
      if (uVar18 != 0) {
        iVar19 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar40 >> 3)));
        uVar18 = (uint)(iVar19 << ((byte)uVar40 & 7)) >> 0x1d;
        param_3[6] = uVar18;
        if (5 < uVar18) {
          puVar30 = &UNK_005993cc;
          goto code_r0x0019c8dd;
        }
        uVar40 = uVar40 + 3;
        if (uVar22 < uVar40) {
          uVar40 = uVar22;
        }
        param_3[7] = (int)*(char *)((long)&nr_iidicc_par_tab + (long)(int)uVar18);
      }
      uVar18 = ((int)uVar40 < (int)uVar22) + uVar40;
      param_3[8] = ((uint)*(byte *)(lVar38 + (ulong)(uVar40 >> 3)) << ((byte)uVar40 & 7)) >> 7 & 1;
      goto code_r0x0019bad9;
    }
    iVar19 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar29 >> 3)));
    uVar18 = (uint)(iVar19 << ((byte)uVar29 & 7)) >> 0x1d;
    if (uVar18 < 6) {
      uVar29 = uVar29 + 3;
      if (uVar22 < uVar29) {
        uVar29 = uVar22;
      }
      param_3[3] = (int)*(char *)((long)&nr_iidicc_par_tab + (long)(int)uVar18);
      param_3[2] = (uint)(2 < uVar18);
      param_3[4] = (int)*(char *)((long)&nr_iidopd_par_tab + (long)(int)uVar18);
      goto code_r0x0019ba2b;
    }
    puVar30 = &UNK_005a2935;
code_r0x0019c8dd:
    av_log(param_1,0x10,puVar30);
    goto code_r0x0019c8ed;
  }
code_r0x0019bad9:
  uVar40 = uVar18 + ((int)uVar18 < (int)uVar22);
  uVar29 = ((uint)*(byte *)(lVar38 + (ulong)(uVar18 >> 3)) << ((byte)uVar18 & 7)) >> 7 & 1;
  param_3[9] = uVar29;
  uStack_78 = param_3[0xb];
  param_3[10] = uStack_78;
  iVar19 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar40 >> 3)));
  uVar18 = uVar18 + 2 + (uint)((int)uVar18 < (int)uVar22);
  bVar4 = *(byte *)((long)&num_env_tab +
                   (ulong)((uint)(iVar19 << ((byte)uVar40 & 7)) >> 0x1e) + (ulong)uVar29 * 4);
  uVar40 = (uint)(char)bVar4;
  uVar24 = (ulong)uVar40;
  if (uVar22 < uVar18) {
    uVar18 = uVar22;
  }
  uVar42 = (ulong)uVar18;
  lVar27 = (long)(int)uVar40;
  param_3[0xb] = uVar40;
  param_3[0xd] = 0xffffffff;
  iVar36 = _UNK_005e4d44;
  iVar34 = _UNK_005e4b3c;
  iVar26 = _UNK_005e4aa4;
  iVar19 = _UNK_005e4870;
  if (uVar29 == 0) {
    if ('\0' < (char)bVar4) {
      uVar41 = 1;
      bVar33 = ff_log2_tab[lVar27];
      uVar18 = CONCAT31(0,bVar33);
      if (3 < bVar4) {
        if (bVar4 < 0x20) {
          iVar20 = 1;
          uVar31 = 0;
        }
        else {
          auVar46[4] = bVar33;
          auVar46._0_4_ = uVar18;
          auVar46._5_3_ = 0;
          auVar46[8] = bVar33;
          auVar46._9_3_ = 0;
          auVar46[0xc] = bVar33;
          auVar46._13_3_ = 0;
          auVar46[0x10] = bVar33;
          auVar46._17_3_ = 0;
          auVar46[0x14] = bVar33;
          auVar46._21_3_ = 0;
          auVar46[0x18] = bVar33;
          auVar46._25_3_ = 0;
          auVar46[0x1c] = bVar33;
          auVar46._29_3_ = 0;
          uVar41 = 0;
          auVar10 = vpcmpeqd_avx2(in_ZMM6._0_32_,in_ZMM6._0_32_);
          uVar29 = uVar40 & 0x60;
          uVar31 = (ulong)uVar29;
          iVar20 = uVar29 + 1;
          auVar12 = _UNK_005e2900;
          do {
            auVar56 = vpslld_avx2(auVar12,5);
            auVar47._0_4_ = auVar12._0_4_ + iVar34;
            auVar47._4_4_ = auVar12._4_4_ + iVar34;
            auVar47._8_4_ = auVar12._8_4_ + iVar34;
            auVar47._12_4_ = auVar12._12_4_ + iVar34;
            auVar9._16_4_ = auVar12._16_4_ + iVar34;
            auVar9._0_16_ = auVar47;
            auVar9._20_4_ = auVar12._20_4_ + iVar34;
            auVar9._24_4_ = auVar12._24_4_ + iVar34;
            auVar9._28_4_ = auVar12._28_4_ + iVar34;
            iVar21 = auVar56._0_4_;
            auVar12._0_4_ = iVar21 + iVar36;
            iVar49 = auVar56._4_4_;
            auVar12._4_4_ = iVar49 + iVar36;
            iVar50 = auVar56._8_4_;
            auVar12._8_4_ = iVar50 + iVar36;
            iVar51 = auVar56._12_4_;
            auVar12._12_4_ = iVar51 + iVar36;
            iVar52 = auVar56._16_4_;
            auVar12._16_4_ = iVar52 + iVar36;
            iVar53 = auVar56._20_4_;
            auVar12._20_4_ = iVar53 + iVar36;
            iVar54 = auVar56._24_4_;
            auVar12._24_4_ = iVar54 + iVar36;
            iVar55 = auVar56._28_4_;
            auVar12._28_4_ = iVar55 + iVar36;
            auVar13._0_4_ = iVar21 + iVar19;
            auVar13._4_4_ = iVar49 + iVar19;
            auVar13._8_4_ = iVar50 + iVar19;
            auVar13._12_4_ = iVar51 + iVar19;
            auVar13._16_4_ = iVar52 + iVar19;
            auVar13._20_4_ = iVar53 + iVar19;
            auVar13._24_4_ = iVar54 + iVar19;
            auVar13._28_4_ = iVar55 + iVar19;
            auVar14._0_4_ = iVar21 + iVar26;
            auVar14._4_4_ = iVar49 + iVar26;
            auVar14._8_4_ = iVar50 + iVar26;
            auVar14._12_4_ = iVar51 + iVar26;
            auVar14._16_4_ = iVar52 + iVar26;
            auVar14._20_4_ = iVar53 + iVar26;
            auVar14._24_4_ = iVar54 + iVar26;
            auVar14._28_4_ = iVar55 + iVar26;
            auVar56 = vpsrlvd_avx2(auVar56,auVar46);
            auVar12 = vpsrlvd_avx2(auVar12,auVar46);
            auVar13 = vpsrlvd_avx2(auVar13,auVar46);
            auVar14 = vpsrlvd_avx2(auVar14,auVar46);
            iVar21 = auVar10._0_4_;
            iVar49 = auVar10._4_4_;
            iVar50 = auVar10._8_4_;
            iVar51 = auVar10._12_4_;
            iVar52 = auVar10._16_4_;
            iVar53 = auVar10._20_4_;
            iVar54 = auVar10._24_4_;
            iVar55 = auVar10._28_4_;
            piVar1 = (int *)((long)param_3 + uVar41 + 0x38);
            *piVar1 = auVar56._0_4_ + iVar21;
            piVar1[1] = auVar56._4_4_ + iVar49;
            piVar1[2] = auVar56._8_4_ + iVar50;
            piVar1[3] = auVar56._12_4_ + iVar51;
            piVar1[4] = auVar56._16_4_ + iVar52;
            piVar1[5] = auVar56._20_4_ + iVar53;
            piVar1[6] = auVar56._24_4_ + iVar54;
            piVar1[7] = auVar56._28_4_ + iVar55;
            piVar1 = (int *)((long)param_3 + uVar41 + 0x58);
            *piVar1 = auVar12._0_4_ + iVar21;
            piVar1[1] = auVar12._4_4_ + iVar49;
            piVar1[2] = auVar12._8_4_ + iVar50;
            piVar1[3] = auVar12._12_4_ + iVar51;
            piVar1[4] = auVar12._16_4_ + iVar52;
            piVar1[5] = auVar12._20_4_ + iVar53;
            piVar1[6] = auVar12._24_4_ + iVar54;
            piVar1[7] = auVar12._28_4_ + iVar55;
            piVar1 = (int *)((long)param_3 + uVar41 + 0x78);
            *piVar1 = auVar13._0_4_ + iVar21;
            piVar1[1] = auVar13._4_4_ + iVar49;
            piVar1[2] = auVar13._8_4_ + iVar50;
            piVar1[3] = auVar13._12_4_ + iVar51;
            piVar1[4] = auVar13._16_4_ + iVar52;
            piVar1[5] = auVar13._20_4_ + iVar53;
            piVar1[6] = auVar13._24_4_ + iVar54;
            piVar1[7] = auVar13._28_4_ + iVar55;
            piVar1 = (int *)((long)param_3 + uVar41 + 0x98);
            *piVar1 = auVar14._0_4_ + iVar21;
            piVar1[1] = auVar14._4_4_ + iVar49;
            piVar1[2] = auVar14._8_4_ + iVar50;
            piVar1[3] = auVar14._12_4_ + iVar51;
            piVar1[4] = auVar14._16_4_ + iVar52;
            piVar1[5] = auVar14._20_4_ + iVar53;
            piVar1[6] = auVar14._24_4_ + iVar54;
            piVar1[7] = auVar14._28_4_ + iVar55;
            uVar41 = uVar41 + 0x80;
            auVar12 = auVar9;
          } while (uVar29 << 2 != uVar41);
          if (uVar29 == uVar40) goto code_r0x0019bd57;
          if ((uVar40 & 0x1c) == 0) {
            uVar41 = uVar31 | 1;
            goto code_r0x0019bd2c;
          }
        }
        iVar19 = _UNK_005e4868;
        auVar45[4] = bVar33;
        auVar45._0_4_ = uVar18;
        auVar45._5_3_ = 0;
        auVar45[8] = bVar33;
        auVar45._9_3_ = 0;
        auVar45[0xc] = bVar33;
        auVar45._13_3_ = 0;
        auVar47 = vpcmpeqd_avx(auVar47,auVar47);
        uVar29 = uVar40 & 0x7c;
        uVar41 = (ulong)uVar29 + 1;
        auVar11._0_4_ = iVar20 + _UNK_005b08e0;
        auVar11._4_4_ = iVar20 + _UNK_005b08e4;
        auVar11._8_4_ = iVar20 + _UNK_005b08e8;
        auVar11._12_4_ = iVar20 + _UNK_005b08ec;
        do {
          auVar48 = vpslld_avx(auVar11,5);
          auVar8._0_4_ = auVar11._0_4_ + iVar19;
          auVar8._4_4_ = auVar11._4_4_ + iVar19;
          auVar8._8_4_ = auVar11._8_4_ + iVar19;
          auVar8._12_4_ = auVar11._12_4_ + iVar19;
          auVar11 = vpsrlvd_avx2(auVar48,auVar45);
          piVar1 = param_3 + uVar31 + 0xe;
          *piVar1 = auVar11._0_4_ + auVar47._0_4_;
          piVar1[1] = auVar11._4_4_ + auVar47._4_4_;
          piVar1[2] = auVar11._8_4_ + auVar47._8_4_;
          piVar1[3] = auVar11._12_4_ + auVar47._12_4_;
          uVar31 = uVar31 + 4;
          auVar11 = auVar8;
        } while (uVar29 != uVar31);
        if (uVar29 == uVar40) goto code_r0x0019bd57;
      }
code_r0x0019bd2c:
      uVar29 = (int)uVar41 << 5;
      do {
        uVar39 = uVar29 >> (uVar18 & 0x1f);
        uVar29 = uVar29 + 0x20;
        param_3[uVar41 + 0xd] = uVar39 - 1;
        uVar41 = uVar41 + 1;
      } while (uVar40 + 1 != uVar41);
    }
  }
  else if ('\0' < (char)bVar4) {
    uVar41 = 0;
    do {
      iVar19 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
      uVar18 = (uint)(iVar19 << ((uint)uVar42 & 7)) >> 0x1b;
      param_3[uVar41 + 0xe] = uVar18;
      if ((int)uVar18 < (int)param_3[uVar41 + 0xd]) {
        puVar30 = &UNK_0059f0cb;
        goto code_r0x0019bbf6;
      }
      uVar18 = (uint)uVar42 + 5;
      if (uVar22 < uVar18) {
        uVar18 = uVar22;
      }
      uVar42 = (ulong)uVar18;
      uVar41 = uVar41 + 1;
    } while (uVar40 != uVar41);
  }
code_r0x0019bd57:
  iVar19 = param_3[1];
  if (iVar19 == 0) {
    *(undefined8 *)((long)param_3 + 0xd6) = 0;
    *(undefined8 *)((long)param_3 + 0xde) = 0;
    *(undefined8 *)((long)param_3 + 0xe6) = 0;
    *(undefined8 *)((long)param_3 + 0xee) = 0;
    *(undefined8 *)(param_3 + 0x33) = 0;
    *(undefined8 *)(param_3 + 0x35) = 0;
    *(undefined8 *)(param_3 + 0x37) = 0;
    *(undefined8 *)(param_3 + 0x39) = 0;
    *(undefined8 *)(param_3 + 0x2b) = 0;
    *(undefined8 *)(param_3 + 0x2d) = 0;
    *(undefined8 *)(param_3 + 0x2f) = 0;
    *(undefined8 *)(param_3 + 0x31) = 0;
    *(undefined8 *)(param_3 + 0x23) = 0;
    *(undefined8 *)(param_3 + 0x25) = 0;
    *(undefined8 *)(param_3 + 0x27) = 0;
    *(undefined8 *)(param_3 + 0x29) = 0;
    *(undefined8 *)(param_3 + 0x1b) = 0;
    *(undefined8 *)(param_3 + 0x1d) = 0;
    *(undefined8 *)(param_3 + 0x1f) = 0;
    *(undefined8 *)(param_3 + 0x21) = 0;
    *(undefined8 *)(param_3 + 0x13) = 0;
    *(undefined8 *)(param_3 + 0x15) = 0;
    *(undefined8 *)(param_3 + 0x17) = 0;
    *(undefined8 *)(param_3 + 0x19) = 0;
  }
  else if ('\0' < (char)bVar4) {
    iVar26 = param_3[2];
    uVar18 = param_3[3];
    uVar31 = 0;
    iVar34 = iVar26 * 8 + 7;
    puVar32 = param_3 + 0x13;
    uVar41 = uVar42;
    do {
      uVar39 = (uint)((int)uVar41 < (int)uVar22) + (int)uVar41;
      uVar42 = (ulong)uVar39;
      uVar29 = (uint)*(byte *)(lVar38 + (uVar41 >> 3)) << ((byte)uVar41 & 7);
      lVar43 = *(long *)(vlc_ps + (long)*(int *)(huff_iid +
                                                (long)(int)(iVar26 + (uVar29 >> 7 & 1) * 2) * 4) * 8
                        );
      if ((uVar29 & 0x80) == 0) {
        if ((int)uVar18 < 1) {
code_r0x0019c020:
          uVar42 = (ulong)uVar39;
        }
        else {
          iVar36 = 0;
          uVar41 = 0;
          do {
            uVar29 = (uint)uVar42;
            iVar20 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
            uVar42 = (ulong)((uint)(iVar20 << ((byte)uVar42 & 7)) >> 0x17);
            uVar39 = (uint)*(short *)(lVar43 + uVar42 * 4);
            sVar25 = *(short *)(lVar43 + 2 + uVar42 * 4);
            iVar20 = (int)sVar25;
            if (sVar25 < 0) {
              uVar29 = uVar29 + 9;
              if (uVar22 < uVar29) {
                uVar29 = uVar22;
              }
              iVar21 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar29 >> 3)));
              uVar42 = (ulong)(((uint)(iVar21 << ((byte)uVar29 & 7)) >> ((byte)sVar25 & 0x1f)) +
                              uVar39);
              sVar25 = *(short *)(lVar43 + 2 + uVar42 * 4);
              uVar39 = (uint)*(short *)(lVar43 + uVar42 * 4);
              if (sVar25 < 0) {
                uVar29 = uVar29 - iVar20;
                if (uVar22 < uVar29) {
                  uVar29 = uVar22;
                }
                iVar20 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar29 >> 3)));
                uVar42 = (ulong)(((uint)(iVar20 << ((byte)uVar29 & 7)) >> ((byte)sVar25 & 0x1f)) +
                                uVar39);
                sVar25 = *(short *)(lVar43 + 2 + uVar42 * 4);
                uVar39 = (uint)*(ushort *)(lVar43 + uVar42 * 4);
              }
              iVar20 = (int)sVar25;
            }
            iVar36 = iVar36 + uVar39;
            bVar33 = (byte)iVar36;
            *(byte *)((long)puVar32 + uVar41) = bVar33;
            if (iVar34 < (int)(uint)(byte)((bVar33 ^ (char)bVar33 >> 7) - ((char)bVar33 >> 7)))
            goto code_r0x0019c273;
            uVar39 = iVar20 + uVar29;
            if (uVar22 < iVar20 + uVar29) {
              uVar39 = uVar22;
            }
            uVar42 = (ulong)uVar39;
            uVar41 = uVar41 + 1;
          } while (uVar18 != uVar41);
        }
      }
      else {
        if ((int)uVar18 < 1) goto code_r0x0019c020;
        uVar29 = (uint)uVar31;
        if (uVar31 == 0) {
          uVar29 = uStack_78;
        }
        if ((int)uVar29 < 2) {
          uVar29 = 1;
        }
        uVar41 = 0;
        do {
          uVar39 = (uint)uVar42;
          iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
          uVar42 = (ulong)((uint)(iVar36 << ((byte)uVar42 & 7)) >> 0x17);
          sVar25 = *(short *)(lVar43 + uVar42 * 4);
          sVar5 = *(short *)(lVar43 + 2 + uVar42 * 4);
          iVar36 = (int)sVar5;
          if (sVar5 < 0) {
            uVar39 = uVar39 + 9;
            if (uVar22 < uVar39) {
              uVar39 = uVar22;
            }
            iVar20 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar39 >> 3)));
            uVar42 = (ulong)(((uint)(iVar20 << ((byte)uVar39 & 7)) >> ((byte)sVar5 & 0x1f)) +
                            (int)sVar25);
            sVar25 = *(short *)(lVar43 + uVar42 * 4);
            sVar5 = *(short *)(lVar43 + 2 + uVar42 * 4);
            if (sVar5 < 0) {
              uVar39 = uVar39 - iVar36;
              if (uVar22 < uVar39) {
                uVar39 = uVar22;
              }
              iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar39 >> 3)));
              uVar42 = (ulong)(((uint)(iVar36 << ((byte)uVar39 & 7)) >> ((byte)sVar5 & 0x1f)) +
                              (int)sVar25);
              sVar25 = *(short *)(lVar43 + uVar42 * 4);
              sVar5 = *(short *)(lVar43 + 2 + uVar42 * 4);
            }
            iVar36 = (int)sVar5;
          }
          bVar33 = *(char *)((long)(param_3 + 0x13) + uVar41 + (ulong)uVar29 * 0x22 + -0x22) +
                   (char)sVar25;
          *(byte *)((long)puVar32 + uVar41) = bVar33;
          if (iVar34 < (int)(uint)(byte)((bVar33 ^ (char)bVar33 >> 7) - ((char)bVar33 >> 7)))
          goto code_r0x0019c273;
          uVar37 = iVar36 + uVar39;
          if (uVar22 < iVar36 + uVar39) {
            uVar37 = uVar22;
          }
          uVar42 = (ulong)uVar37;
          uVar41 = uVar41 + 1;
        } while (uVar18 != uVar41);
      }
      uVar31 = uVar31 + 1;
      puVar32 = (undefined4 *)((long)puVar32 + 0x22);
      uVar41 = uVar42;
    } while (uVar31 != uVar24);
  }
  iVar26 = param_3[5];
  if (iVar26 == 0) {
    *(undefined8 *)(param_3 + 0x60) = 0;
    *(undefined8 *)(param_3 + 0x62) = 0;
    *(undefined8 *)(param_3 + 100) = 0;
    *(undefined8 *)(param_3 + 0x66) = 0;
    *(undefined8 *)((long)param_3 + 0x176) = 0;
    *(undefined8 *)((long)param_3 + 0x17e) = 0;
    *(undefined8 *)((long)param_3 + 0x186) = 0;
    *(undefined8 *)((long)param_3 + 0x18e) = 0;
    *(undefined8 *)((long)param_3 + 0x156) = 0;
    *(undefined8 *)((long)param_3 + 0x15e) = 0;
    *(undefined8 *)((long)param_3 + 0x166) = 0;
    *(undefined8 *)((long)param_3 + 0x16e) = 0;
    *(undefined8 *)((long)param_3 + 0x136) = 0;
    *(undefined8 *)((long)param_3 + 0x13e) = 0;
    *(undefined8 *)((long)param_3 + 0x146) = 0;
    *(undefined8 *)((long)param_3 + 0x14e) = 0;
    *(undefined8 *)((long)param_3 + 0x116) = 0;
    *(undefined8 *)((long)param_3 + 0x11e) = 0;
    *(undefined8 *)((long)param_3 + 0x126) = 0;
    *(undefined8 *)((long)param_3 + 0x12e) = 0;
    *(undefined8 *)((long)param_3 + 0xf6) = 0;
    *(undefined8 *)((long)param_3 + 0xfe) = 0;
    *(undefined8 *)((long)param_3 + 0x106) = 0;
    *(undefined8 *)((long)param_3 + 0x10e) = 0;
  }
  else if ('\0' < (char)bVar4) {
    uVar18 = param_3[7];
    uVar31 = 0;
    uVar41 = uVar42;
    lVar43 = (long)param_3 + 0xf6;
    do {
      uVar37 = (uint)((int)uVar41 < (int)uVar22) + (int)uVar41;
      uVar42 = (ulong)uVar37;
      uVar39 = 0x80 >> ((byte)uVar41 & 7);
      uVar29 = (uint)*(byte *)(lVar38 + (uVar41 >> 3));
      lVar7 = *(long *)(vlc_ps + (ulong)((uVar39 & uVar29) == 0 ^ 5) * 8);
      if ((uVar39 & uVar29) == 0) {
        if ((int)uVar18 < 1) goto code_r0x0019c25e;
        iVar34 = 0;
        uVar41 = 0;
        do {
          uVar29 = (uint)uVar42;
          iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
          uVar42 = (ulong)((uint)(iVar36 << ((byte)uVar42 & 7)) >> 0x17);
          uVar39 = (uint)*(short *)(lVar7 + uVar42 * 4);
          sVar25 = *(short *)(lVar7 + 2 + uVar42 * 4);
          if (sVar25 < 0) {
            uVar29 = uVar29 + 9;
            if (uVar22 < uVar29) {
              uVar29 = uVar22;
            }
            iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar29 >> 3)));
            uVar42 = (ulong)(((uint)(iVar36 << ((byte)uVar29 & 7)) >> ((byte)sVar25 & 0x1f)) +
                            uVar39);
            uVar39 = (uint)*(ushort *)(lVar7 + uVar42 * 4);
            sVar25 = *(short *)(lVar7 + 2 + uVar42 * 4);
          }
          iVar34 = iVar34 + uVar39;
          *(byte *)(lVar43 + uVar41) = (byte)iVar34;
          if (7 < (byte)iVar34) goto code_r0x0019c68f;
          uVar39 = (int)sVar25 + uVar29;
          if (uVar22 < (int)sVar25 + uVar29) {
            uVar39 = uVar22;
          }
          uVar42 = (ulong)uVar39;
          uVar41 = uVar41 + 1;
        } while (uVar18 != uVar41);
      }
      else if ((int)uVar18 < 1) {
code_r0x0019c25e:
        uVar42 = (ulong)uVar37;
      }
      else {
        uVar29 = (uint)uVar31;
        if (uVar31 == 0) {
          uVar29 = uStack_78;
        }
        uVar41 = (ulong)uVar29;
        if ((int)uVar29 < 2) {
          uVar41 = 1;
        }
        uVar23 = 0;
        do {
          uVar29 = (uint)uVar42;
          iVar34 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
          uVar42 = (ulong)((uint)(iVar34 << ((byte)uVar42 & 7)) >> 0x17);
          sVar25 = *(short *)(lVar7 + uVar42 * 4);
          sVar5 = *(short *)(lVar7 + 2 + uVar42 * 4);
          if (sVar5 < 0) {
            uVar29 = uVar29 + 9;
            if (uVar22 < uVar29) {
              uVar29 = uVar22;
            }
            iVar34 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar29 >> 3)));
            uVar42 = (ulong)(((uint)(iVar34 << ((byte)uVar29 & 7)) >> ((byte)sVar5 & 0x1f)) +
                            (int)sVar25);
            sVar25 = *(short *)(lVar7 + uVar42 * 4);
            sVar5 = *(short *)(lVar7 + 2 + uVar42 * 4);
          }
          bVar33 = *(char *)(uVar41 * 0x22 + (long)param_3 + 0xf6 + -0x22 + uVar23) + (char)sVar25;
          *(byte *)(lVar43 + uVar23) = bVar33;
          if (7 < bVar33) goto code_r0x0019c68f;
          uVar39 = (int)sVar5 + uVar29;
          if (uVar22 < (int)sVar5 + uVar29) {
            uVar39 = uVar22;
          }
          uVar42 = (ulong)uVar39;
          uVar23 = uVar23 + 1;
        } while (uVar18 != uVar23);
      }
      uVar31 = uVar31 + 1;
      lVar43 = lVar43 + 0x22;
      uVar41 = uVar42;
    } while (uVar31 != uVar24);
  }
  uVar18 = (uint)uVar42;
  if (param_3[8] != 0) {
    uVar29 = (uint)uVar42 + 4;
    iVar34 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
    uVar18 = (uint)(iVar34 << ((byte)uVar42 & 7)) >> 0x1c;
    if (uVar22 < uVar29) {
      uVar29 = uVar22;
    }
    if (uVar18 == 0xf) {
      uVar18 = uVar29 + 8;
      bVar33 = (byte)uVar29;
      iVar34 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar29 >> 3)));
      uVar29 = uVar18;
      if (uVar22 < uVar18) {
        uVar29 = uVar22;
      }
      uVar18 = ((uint)(iVar34 << (bVar33 & 7)) >> 0x18) + 0xf;
    }
    iVar34 = uVar18 * 8;
    if (uVar18 != 0) {
      do {
        bVar33 = (byte)uVar29;
        iVar20 = swap_bytes(*(undefined4 *)(lVar38 + (ulong)(uVar29 >> 3)));
        iVar36 = -2;
        uVar18 = uVar29 + 2;
        if (uVar22 < uVar29 + 2) {
          uVar18 = uVar22;
        }
        uVar29 = uVar18;
        if ((uint)(iVar20 << (bVar33 & 7)) >> 0x1e == 0) {
          uVar39 = ((int)uVar18 < (int)uVar22) + uVar18;
          uVar42 = (ulong)uVar39;
          uVar29 = ((uint)*(byte *)(lVar38 + (ulong)(uVar18 >> 3)) << ((byte)uVar18 & 7)) >> 7 & 1;
          param_3[0xc] = uVar29;
          if ((uVar29 != 0) && ('\0' < (char)bVar4)) {
            uVar29 = param_3[4];
            uVar41 = (ulong)uVar29;
            uVar31 = 0;
            lVar43 = (long)param_3 + 0x24a;
            puVar32 = param_3 + 0x68;
            do {
              uVar39 = (uint)uVar42;
              uVar23 = (ulong)(((int)uVar39 < (int)uVar22) + uVar39);
              uVar39 = 0x80 >> (uVar39 & 7);
              uVar37 = (uint)*(byte *)(lVar38 + (uVar42 >> 3));
              lVar7 = *(long *)(vlc_ps + (ulong)((uVar39 & uVar37) == 0 ^ 7) * 8);
              if ((uVar39 & uVar37) == 0) {
                if (0 < (int)uVar29) {
                  uVar42 = 0;
                  bVar33 = 0;
                  do {
                    iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (uVar23 >> 3)));
                    uVar35 = (ulong)((uint)(iVar36 << ((byte)uVar23 & 7)) >> 0x1b);
                    uVar39 = (int)*(short *)(lVar7 + 2 + uVar35 * 4) + (int)uVar23;
                    if (uVar22 < uVar39) {
                      uVar39 = uVar22;
                    }
                    uVar23 = (ulong)uVar39;
                    bVar33 = bVar33 + *(char *)(lVar7 + uVar35 * 4) & 7;
                    *(byte *)((long)puVar32 + uVar42) = bVar33;
                    uVar42 = uVar42 + 1;
                  } while (uVar41 != uVar42);
                }
              }
              else if (0 < (int)uVar29) {
                uVar39 = (uint)uVar31;
                if (uVar31 == 0) {
                  uVar39 = uStack_78;
                }
                if ((int)uVar39 < 2) {
                  uVar39 = 1;
                }
                uVar42 = 0;
                do {
                  iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (uVar23 >> 3)));
                  uVar35 = (ulong)((uint)(iVar36 << ((byte)uVar23 & 7)) >> 0x1b);
                  uVar37 = (int)*(short *)(lVar7 + 2 + uVar35 * 4) + (int)uVar23;
                  if (uVar22 < uVar37) {
                    uVar37 = uVar22;
                  }
                  uVar23 = (ulong)uVar37;
                  *(byte *)((long)puVar32 + uVar42) =
                       *(char *)((long)(param_3 + 0x68) + uVar42 + (ulong)uVar39 * 0x22 + -0x22) +
                       *(char *)(lVar7 + uVar35 * 4) & 7;
                  uVar42 = uVar42 + 1;
                } while (uVar41 != uVar42);
              }
              uVar39 = (uint)uVar23;
              uVar42 = (ulong)(((int)uVar39 < (int)uVar22) + uVar39);
              uVar37 = 0x80 >> (uVar39 & 7);
              uVar39 = (uint)*(byte *)(lVar38 + (uVar23 >> 3));
              lVar7 = *(long *)(vlc_ps + (ulong)((uVar37 & uVar39) == 0 ^ 9) * 8);
              if ((uVar37 & uVar39) == 0) {
                if (0 < (int)uVar29) {
                  uVar23 = 0;
                  bVar33 = 0;
                  do {
                    iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
                    uVar35 = (ulong)((uint)(iVar36 << ((byte)uVar42 & 7)) >> 0x1b);
                    uVar39 = (int)*(short *)(lVar7 + 2 + uVar35 * 4) + (int)uVar42;
                    if (uVar22 < uVar39) {
                      uVar39 = uVar22;
                    }
                    uVar42 = (ulong)uVar39;
                    bVar33 = bVar33 + *(char *)(lVar7 + uVar35 * 4) & 7;
                    *(byte *)(lVar43 + uVar23) = bVar33;
                    uVar23 = uVar23 + 1;
                  } while (uVar41 != uVar23);
                }
              }
              else if (0 < (int)uVar29) {
                uVar39 = (uint)uVar31;
                if (uVar31 == 0) {
                  uVar39 = uStack_78;
                }
                uVar23 = (ulong)uVar39;
                if ((int)uVar39 < 2) {
                  uVar23 = 1;
                }
                uVar35 = 0;
                do {
                  iVar36 = swap_bytes(*(undefined4 *)(lVar38 + (uVar42 >> 3)));
                  uVar44 = (ulong)((uint)(iVar36 << ((byte)uVar42 & 7)) >> 0x1b);
                  uVar39 = (int)*(short *)(lVar7 + 2 + uVar44 * 4) + (int)uVar42;
                  if (uVar22 < uVar39) {
                    uVar39 = uVar22;
                  }
                  uVar42 = (ulong)uVar39;
                  *(byte *)(lVar43 + uVar35) =
                       *(char *)(uVar23 * 0x22 + (long)param_3 + 0x24a + -0x22 + uVar35) +
                       *(char *)(lVar7 + uVar44 * 4) & 7;
                  uVar35 = uVar35 + 1;
                } while (uVar41 != uVar35);
              }
              uVar39 = (uint)uVar42;
              uVar31 = uVar31 + 1;
              puVar32 = (undefined4 *)((long)puVar32 + 0x22);
              lVar43 = lVar43 + 0x22;
            } while (uVar31 != uVar24);
          }
          uVar29 = uVar39 + 1;
          if (uVar22 < uVar39 + 1) {
            uVar29 = uVar22;
          }
          iVar36 = (uVar18 - uVar29) + -2;
        }
        iVar34 = iVar34 + iVar36;
      } while (7 < iVar34);
    }
    if (iVar34 < 0) {
      puVar30 = &UNK_005a7465;
      goto code_r0x0019c8dd;
    }
    uVar18 = iVar34 + uVar29;
    if (uVar22 < iVar34 + uVar29) {
      uVar18 = uVar22;
    }
  }
  param_3[0xc] = param_3[0xc] & 1;
  if ((bVar4 == 0) || (uStack_78 = uVar40, (int)param_3[lVar27 + 0xd] < 0x1f)) {
    if (uStack_78 - 1 != uVar40 && 0 < (int)uStack_78) {
      uVar24 = (ulong)(uStack_78 - 1);
      if (iVar19 != 0) {
        *(undefined2 *)((long)param_3 + lVar27 * 0x22 + 0x6c) =
             *(undefined2 *)((long)param_3 + uVar24 * 0x22 + 0x6c);
        puVar2 = (undefined8 *)((long)param_3 + uVar24 * 0x22 + 0x4c);
        uVar15 = puVar2[1];
        uVar16 = puVar2[2];
        uVar17 = puVar2[3];
        puVar3 = (undefined8 *)((long)param_3 + lVar27 * 0x22 + 0x4c);
        *puVar3 = *puVar2;
        puVar3[1] = uVar15;
        puVar3[2] = uVar16;
        puVar3[3] = uVar17;
        iVar26 = param_3[5];
      }
      if (iVar26 != 0) {
        iVar19 = param_3[0xb];
        *(undefined2 *)((long)param_3 + (long)iVar19 * 0x22 + 0x116) =
             *(undefined2 *)((long)param_3 + uVar24 * 0x22 + 0x116);
        puVar2 = (undefined8 *)((long)param_3 + uVar24 * 0x22 + 0xf6);
        uVar15 = puVar2[1];
        uVar16 = puVar2[2];
        uVar17 = puVar2[3];
        puVar3 = (undefined8 *)((long)param_3 + (long)iVar19 * 0x22 + 0xf6);
        *puVar3 = *puVar2;
        puVar3[1] = uVar15;
        puVar3[2] = uVar16;
        puVar3[3] = uVar17;
      }
      if (param_3[0xc] != 0) {
        iVar19 = param_3[0xb];
        lVar38 = uVar24 * 0x22;
        *(undefined2 *)((long)param_3 + (long)iVar19 * 0x22 + 0x1c0) =
             *(undefined2 *)((long)param_3 + lVar38 + 0x1c0);
        puVar2 = (undefined8 *)((long)param_3 + lVar38 + 0x1a0);
        uVar15 = puVar2[1];
        uVar16 = puVar2[2];
        uVar17 = puVar2[3];
        puVar3 = (undefined8 *)((long)param_3 + (long)iVar19 * 0x22 + 0x1a0);
        *puVar3 = *puVar2;
        puVar3[1] = uVar15;
        puVar3[2] = uVar16;
        puVar3[3] = uVar17;
        puVar2 = (undefined8 *)((long)param_3 + lVar38 + 0x24a);
        uVar15 = puVar2[1];
        uVar16 = puVar2[2];
        uVar17 = puVar2[3];
        iVar19 = param_3[0xb];
        puVar3 = (undefined8 *)((long)param_3 + (long)iVar19 * 0x22 + 0x24a);
        *puVar3 = *puVar2;
        puVar3[1] = uVar15;
        puVar3[2] = uVar16;
        puVar3[3] = uVar17;
        *(undefined2 *)((long)param_3 + (long)iVar19 * 0x22 + 0x26a) =
             *(undefined2 *)((long)param_3 + lVar38 + 0x26a);
      }
    }
    if ((param_3[1] != 0) && (0 < (long)(int)param_3[3])) {
      lVar38 = 0;
      do {
        bVar4 = *(byte *)((long)param_3 + lVar38 + (long)(int)param_3[0xb] * 0x22 + 0x4c);
        bVar33 = (char)bVar4 >> 7;
        if (param_3[2] * 8 + 7 < (int)(uint)(byte)((bVar4 ^ bVar33) - bVar33)) {
          puVar30 = &UNK_00593c0d;
          goto code_r0x0019bbf6;
        }
        lVar38 = lVar38 + 1;
      } while ((int)param_3[3] != lVar38);
    }
    if (param_3[5] == 0) {
      iVar19 = param_3[0xb];
    }
    else {
      iVar19 = param_3[0xb];
      if (0 < (long)(int)param_3[3]) {
        lVar38 = 0;
        do {
          if (7 < *(byte *)((long)param_3 + lVar38 + (long)iVar19 * 0x22 + 0xf6)) {
            puVar30 = &UNK_005a4b54;
code_r0x0019bbf6:
            av_log(param_1,0x10,puVar30);
            goto code_r0x0019c8ed;
          }
          lVar38 = lVar38 + 1;
        } while ((int)param_3[3] != lVar38);
      }
    }
    param_3[0xb] = iVar19 + 1;
    param_3[(long)iVar19 + 0xe] = 0x1f;
    iVar19 = param_3[1];
    param_3[0xbe] = param_3[0xbd];
  }
  else {
    param_3[0xbe] = param_3[0xbd];
  }
  if (iVar19 == 0) {
    if (param_3[5] != 0) {
code_r0x0019c97f:
      uVar22 = (uint)(param_3[7] == 0x22);
      goto code_r0x0019c9a5;
    }
  }
  else {
    uVar22 = 1;
    if (param_3[3] != 0x22) {
      if (param_3[5] != 0) goto code_r0x0019c97f;
      uVar22 = 0;
    }
code_r0x0019c9a5:
    param_3[0xbd] = uVar22;
  }
  if (param_3[0xc] == 0) {
    *(undefined8 *)(param_3 + 0xb5) = 0;
    *(undefined8 *)(param_3 + 0xb7) = 0;
    *(undefined8 *)(param_3 + 0xb9) = 0;
    *(undefined8 *)(param_3 + 0xbb) = 0;
    *(undefined8 *)(param_3 + 0xb0) = 0;
    *(undefined8 *)(param_3 + 0xb2) = 0;
    *(undefined8 *)(param_3 + 0xb4) = 0;
    *(undefined8 *)(param_3 + 0xb6) = 0;
    *(undefined8 *)(param_3 + 0xa8) = 0;
    *(undefined8 *)(param_3 + 0xaa) = 0;
    *(undefined8 *)(param_3 + 0xac) = 0;
    *(undefined8 *)(param_3 + 0xae) = 0;
    *(undefined8 *)(param_3 + 0xa0) = 0;
    *(undefined8 *)(param_3 + 0xa2) = 0;
    *(undefined8 *)(param_3 + 0xa4) = 0;
    *(undefined8 *)(param_3 + 0xa6) = 0;
    *(undefined8 *)(param_3 + 0x98) = 0;
    *(undefined8 *)(param_3 + 0x9a) = 0;
    *(undefined8 *)(param_3 + 0x9c) = 0;
    *(undefined8 *)(param_3 + 0x9e) = 0;
    *(undefined8 *)(param_3 + 0x90) = 0;
    *(undefined8 *)(param_3 + 0x92) = 0;
    *(undefined8 *)(param_3 + 0x94) = 0;
    *(undefined8 *)(param_3 + 0x96) = 0;
    *(undefined8 *)(param_3 + 0x88) = 0;
    *(undefined8 *)(param_3 + 0x8a) = 0;
    *(undefined8 *)(param_3 + 0x8c) = 0;
    *(undefined8 *)(param_3 + 0x8e) = 0;
    *(undefined8 *)(param_3 + 0x80) = 0;
    *(undefined8 *)(param_3 + 0x82) = 0;
    *(undefined8 *)(param_3 + 0x84) = 0;
    *(undefined8 *)(param_3 + 0x86) = 0;
    *(undefined8 *)(param_3 + 0x78) = 0;
    *(undefined8 *)(param_3 + 0x7a) = 0;
    *(undefined8 *)(param_3 + 0x7c) = 0;
    *(undefined8 *)(param_3 + 0x7e) = 0;
    *(undefined8 *)(param_3 + 0x70) = 0;
    *(undefined8 *)(param_3 + 0x72) = 0;
    *(undefined8 *)(param_3 + 0x74) = 0;
    *(undefined8 *)(param_3 + 0x76) = 0;
    *(undefined8 *)(param_3 + 0x68) = 0;
    *(undefined8 *)(param_3 + 0x6a) = 0;
    *(undefined8 *)(param_3 + 0x6c) = 0;
    *(undefined8 *)(param_3 + 0x6e) = 0;
  }
  if (uVar28 != 0) {
    *param_3 = 1;
  }
  iVar19 = uVar18 - uVar6;
  if (iVar19 <= param_4) {
    iVar26 = (int)param_2[1];
    iVar34 = (int)param_2[2] - iVar26;
    if (iVar19 < iVar34) {
      iVar34 = iVar19;
    }
    if (iVar19 < -iVar26) {
      iVar34 = -iVar26;
    }
    *(int *)(param_2 + 1) = iVar34 + iVar26;
    return iVar19;
  }
  av_log(param_1,0x10,&UNK_005a1496,param_4,iVar19);
  goto code_r0x0019c8ed;
code_r0x0019c273:
  puVar30 = &UNK_005a294f;
  goto code_r0x0019c696;
code_r0x0019c68f:
  puVar30 = &UNK_005972d4;
code_r0x0019c696:
  av_log(param_1,0x10,puVar30);
code_r0x0019c8ed:
  *param_3 = 0;
  iVar19 = (int)param_2[1];
  iVar26 = (int)param_2[2] - iVar19;
  if (param_4 < iVar26) {
    iVar26 = param_4;
  }
  if (param_4 < -iVar19) {
    iVar26 = -iVar19;
  }
  *(int *)(param_2 + 1) = iVar26 + iVar19;
  (*(code *)PTR_memset_0058b470)(param_3 + 0x13,0,0x2a8);
  return param_4;
}

