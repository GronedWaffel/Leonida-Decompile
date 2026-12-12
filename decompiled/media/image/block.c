/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 block(long *param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  byte bVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  float fVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auStack_238 [4];
  float afStack_234 [7];
  undefined1 auStack_218 [32];
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [32];
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [32];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  float afStack_138 [66];
  undefined1 auVar31 [32];
  
  auVar27._0_12_ = ZEXT812(0);
  auVar27._12_4_ = 0;
  uVar19 = 0;
  lVar26 = -0x10;
  auStack_158 = ZEXT1632(auVar27);
  auStack_178 = ZEXT1632(auVar27);
  auStack_198 = ZEXT1632(auVar27);
  auStack_1b8 = auStack_198;
  auStack_1d8 = auStack_198;
  auStack_1f8 = auStack_198;
  auStack_218 = ZEXT1632(auVar27);
  uVar22 = *(uint *)((long)param_1 + 0x14);
  lVar18 = (long)*(int *)(param_2 + 0x14) * 0x1d4;
  lVar16 = (long)*(int *)(param_2 + 0x10) * 0x1d4;
  puVar2 = (ushort *)((long)param_1 + (long)*(int *)(param_2 + 0xc) * 0x80 + 0x1c);
  while( true ) {
    if (uVar22 == 0) {
      iVar24 = *(int *)((long)param_1 + 0xc);
      uVar21 = 0;
      if ((iVar24 < (int)param_1[1]) && ((int)param_1[3] == 0)) {
        lVar1 = (long)iVar24 + 1;
        iVar25 = (int)lVar1;
        *(int *)((long)param_1 + 0xc) = iVar25;
        uVar21 = (uint)*(byte *)(*param_1 + (long)iVar24);
        if (uVar21 == 0xff) {
          if ((iVar25 < (int)param_1[1]) && (*(char *)(*param_1 + lVar1) == '\0')) {
            iVar24 = iVar24 + 2;
            uVar21 = 0xff;
          }
          else {
            uVar21 = 0;
            *(undefined4 *)(param_1 + 3) = 1;
          }
          *(int *)((long)param_1 + 0xc) = iVar24;
        }
      }
      uVar22 = 7;
      *(uint *)(param_1 + 2) = uVar21;
    }
    else {
      uVar21 = *(uint *)(param_1 + 2);
      uVar22 = uVar22 - 1;
    }
    *(uint *)((long)param_1 + 0x14) = uVar22;
    uVar19 = uVar21 >> (uVar22 & 0x1f) & 1 | uVar19 * 2;
    if ((int)uVar19 <= *(int *)((long)param_1 + lVar26 * 4 + lVar16 + 0x260)) break;
    lVar26 = lVar26 + 1;
    if (lVar26 == 0) {
      return 0xffffffff;
    }
  }
  bVar11 = *(byte *)((long)param_1 +
                    (long)(int)((uVar19 + *(int *)((long)param_1 + lVar26 * 4 + lVar16 + 0x2a8)) -
                               *(int *)((long)param_1 + lVar26 * 4 + lVar16 + 0x2ec)) +
                    lVar16 + 0x2ec);
  if (0xb < bVar11) {
    return 0xffffffff;
  }
  uVar19 = 0;
  uVar15 = (uint)bVar11;
  if (bVar11 != 0) {
    do {
      if (uVar22 == 0) {
        iVar24 = *(int *)((long)param_1 + 0xc);
        uVar21 = 0;
        if ((iVar24 < (int)param_1[1]) && ((int)param_1[3] == 0)) {
          lVar16 = (long)iVar24 + 1;
          iVar25 = (int)lVar16;
          *(int *)((long)param_1 + 0xc) = iVar25;
          uVar21 = (uint)*(byte *)(*param_1 + (long)iVar24);
          if (uVar21 == 0xff) {
            if ((iVar25 < (int)param_1[1]) && (*(char *)(*param_1 + lVar16) == '\0')) {
              iVar24 = iVar24 + 2;
              uVar21 = 0xff;
            }
            else {
              uVar21 = 0;
              *(undefined4 *)(param_1 + 3) = 1;
            }
            *(int *)((long)param_1 + 0xc) = iVar24;
          }
        }
        uVar22 = 7;
        *(uint *)(param_1 + 2) = uVar21;
      }
      else {
        uVar22 = uVar22 - 1;
      }
      uVar15 = uVar15 - 1;
      *(uint *)((long)param_1 + 0x14) = uVar22;
      uVar19 = uVar21 >> (uVar22 & 0x1f) & 1 | uVar19 * 2;
    } while (uVar15 != 0);
    if ((int)uVar19 < 1 << (bVar11 - 1 & 0x1f)) {
      uVar19 = uVar19 + 1 + (-1 << (bVar11 & 0x1f));
    }
  }
  iVar25 = uVar19 + *(int *)(param_2 + 0x20);
  iVar24 = 1;
  *(int *)(param_2 + 0x20) = iVar25;
  _auStack_238 = ZEXT1232(CONCAT84(auVar27._4_8_,(float)iVar25 * (float)*puVar2));
  do {
    while( true ) {
      uVar19 = 0;
      lVar16 = -0x10;
      while( true ) {
        if (uVar22 == 0) {
          iVar25 = *(int *)((long)param_1 + 0xc);
          uVar21 = 0;
          if ((iVar25 < (int)param_1[1]) && ((int)param_1[3] == 0)) {
            lVar26 = (long)iVar25 + 1;
            iVar20 = (int)lVar26;
            *(int *)((long)param_1 + 0xc) = iVar20;
            uVar21 = (uint)*(byte *)(*param_1 + (long)iVar25);
            if (uVar21 == 0xff) {
              if ((iVar20 < (int)param_1[1]) && (*(char *)(*param_1 + lVar26) == '\0')) {
                iVar25 = iVar25 + 2;
                uVar21 = 0xff;
              }
              else {
                uVar21 = 0;
                *(undefined4 *)(param_1 + 3) = 1;
              }
              *(int *)((long)param_1 + 0xc) = iVar25;
            }
          }
          uVar22 = 7;
          *(uint *)(param_1 + 2) = uVar21;
        }
        else {
          uVar22 = uVar22 - 1;
        }
        *(uint *)((long)param_1 + 0x14) = uVar22;
        uVar19 = uVar21 >> (uVar22 & 0x1f) & 1 | uVar19 * 2;
        if ((int)uVar19 <= *(int *)((long)param_1 + lVar16 * 4 + lVar18 + 0x9b0)) break;
        lVar16 = lVar16 + 1;
        if (lVar16 == 0) {
          return 0xffffffff;
        }
      }
      bVar11 = *(byte *)((long)param_1 +
                        (long)(int)((uVar19 + *(int *)((long)param_1 + lVar16 * 4 + lVar18 + 0x9f8))
                                   - *(int *)((long)param_1 + lVar16 * 4 + lVar18 + 0xa3c)) +
                        lVar18 + 0xa3c);
      uVar19 = bVar11 & 0xf;
      if ((bVar11 & 0xf) != 0) break;
      if ((bVar11 >> 4 != 0xf) || (iVar24 = iVar24 + 0x10, 0x3f < iVar24)) goto code_r0x0014c381;
    }
    iVar25 = (uint)(bVar11 >> 4) + iVar24;
    if (0x3f < iVar25) {
      return 0xffffffff;
    }
    uVar23 = 0;
    uVar15 = uVar19;
    do {
      if (uVar22 == 0) {
        iVar24 = *(int *)((long)param_1 + 0xc);
        uVar21 = 0;
        if ((iVar24 < (int)param_1[1]) && ((int)param_1[3] == 0)) {
          lVar16 = (long)iVar24 + 1;
          iVar20 = (int)lVar16;
          *(int *)((long)param_1 + 0xc) = iVar20;
          uVar21 = (uint)*(byte *)(*param_1 + (long)iVar24);
          if (uVar21 == 0xff) {
            if ((iVar20 < (int)param_1[1]) && (*(char *)(*param_1 + lVar16) == '\0')) {
              iVar24 = iVar24 + 2;
              uVar21 = 0xff;
            }
            else {
              uVar21 = 0;
              *(undefined4 *)(param_1 + 3) = 1;
            }
            *(int *)((long)param_1 + 0xc) = iVar24;
          }
        }
        uVar22 = 7;
        *(uint *)(param_1 + 2) = uVar21;
      }
      else {
        uVar22 = uVar22 - 1;
      }
      uVar15 = uVar15 - 1;
      *(uint *)((long)param_1 + 0x14) = uVar22;
      uVar23 = uVar21 >> (uVar22 & 0x1f) & 1 | uVar23 * 2;
    } while (uVar15 != 0);
    uVar15 = -1 << uVar19 | 1;
    if (1 << (uVar19 - 1 & 0x1f) <= (int)uVar23) {
      uVar15 = 0;
    }
    iVar24 = iVar25 + 1;
    *(float *)(auStack_238 + (ulong)(byte)ZZ[iVar25] * 4) =
         (float)(int)((uint)puVar2[iVar25] * (uVar15 + uVar23));
  } while (iVar24 < 0x40);
code_r0x0014c381:
  fVar14 = _UNK_005e4d18;
  uVar22 = _UNK_005b0f60;
  lVar16 = 0;
  do {
    fVar3 = *(float *)(auStack_238 + lVar16);
    fVar4 = *(float *)(auStack_238 + lVar16 + 4);
    fVar5 = *(float *)(auStack_238 + lVar16 + 8);
    fVar6 = *(float *)(auStack_238 + lVar16 + 0xc);
    fVar7 = *(float *)(auStack_238 + lVar16 + 0x10);
    fVar8 = *(float *)(auStack_238 + lVar16 + 0x14);
    fVar9 = *(float *)(auStack_238 + lVar16 + 0x18);
    fVar10 = *(float *)(auStack_238 + lVar16 + 0x1c);
    *(float *)((long)afStack_138 + lVar16) =
         (float)g_cos._224_4_ * fVar10 +
         (float)g_cos._192_4_ * fVar9 +
         (float)g_cos._160_4_ * fVar8 +
         (float)g_cos._128_4_ * fVar7 +
         (float)g_cos._96_4_ * fVar6 +
         (float)g_cos._64_4_ * fVar5 +
         (float)g_cos._32_4_ * fVar4 + (float)g_cos._0_4_ * fVar3 + 0.0;
    *(float *)((long)afStack_138 + lVar16 + 4) =
         (float)g_cos._228_4_ * fVar10 +
         (float)g_cos._196_4_ * fVar9 +
         (float)g_cos._164_4_ * fVar8 +
         (float)g_cos._132_4_ * fVar7 +
         (float)g_cos._100_4_ * fVar6 +
         (float)g_cos._68_4_ * fVar5 +
         (float)g_cos._36_4_ * fVar4 + (float)g_cos._4_4_ * fVar3 + 0.0;
    *(float *)((long)afStack_138 + lVar16 + 8) =
         (float)g_cos._232_4_ * fVar10 +
         (float)g_cos._200_4_ * fVar9 +
         (float)g_cos._168_4_ * fVar8 +
         (float)g_cos._136_4_ * fVar7 +
         (float)g_cos._104_4_ * fVar6 +
         (float)g_cos._72_4_ * fVar5 +
         (float)g_cos._40_4_ * fVar4 + (float)g_cos._8_4_ * fVar3 + 0.0;
    *(float *)((long)afStack_138 + lVar16 + 0xc) =
         (float)g_cos._236_4_ * fVar10 +
         (float)g_cos._204_4_ * fVar9 +
         (float)g_cos._172_4_ * fVar8 +
         (float)g_cos._140_4_ * fVar7 +
         (float)g_cos._108_4_ * fVar6 +
         (float)g_cos._76_4_ * fVar5 +
         (float)g_cos._44_4_ * fVar4 + (float)g_cos._12_4_ * fVar3 + 0.0;
    *(float *)((long)afStack_138 + lVar16 + 0x10) =
         (float)g_cos._240_4_ * fVar10 +
         (float)g_cos._208_4_ * fVar9 +
         (float)g_cos._176_4_ * fVar8 +
         (float)g_cos._144_4_ * fVar7 +
         (float)g_cos._112_4_ * fVar6 +
         (float)g_cos._80_4_ * fVar5 +
         (float)g_cos._48_4_ * fVar4 + (float)g_cos._16_4_ * fVar3 + 0.0;
    *(float *)((long)afStack_138 + lVar16 + 0x14) =
         (float)g_cos._244_4_ * fVar10 +
         (float)g_cos._212_4_ * fVar9 +
         (float)g_cos._180_4_ * fVar8 +
         (float)g_cos._148_4_ * fVar7 +
         (float)g_cos._116_4_ * fVar6 +
         (float)g_cos._84_4_ * fVar5 +
         (float)g_cos._52_4_ * fVar4 + (float)g_cos._20_4_ * fVar3 + 0.0;
    *(float *)((long)afStack_138 + lVar16 + 0x18) =
         (float)g_cos._248_4_ * fVar10 +
         (float)g_cos._216_4_ * fVar9 +
         (float)g_cos._184_4_ * fVar8 +
         (float)g_cos._152_4_ * fVar7 +
         (float)g_cos._120_4_ * fVar6 +
         (float)g_cos._88_4_ * fVar5 +
         (float)g_cos._56_4_ * fVar4 + (float)g_cos._24_4_ * fVar3 + 0.0;
    *(float *)((long)afStack_138 + lVar16 + 0x1c) =
         (float)g_cos._252_4_ * fVar10 +
         (float)g_cos._220_4_ * fVar9 +
         (float)g_cos._188_4_ * fVar8 +
         (float)g_cos._156_4_ * fVar7 +
         (float)g_cos._124_4_ * fVar6 +
         (float)g_cos._92_4_ * fVar5 +
         (float)g_cos._60_4_ * fVar4 + (float)g_cos._28_4_ * fVar3 + 0.0;
    lVar16 = lVar16 + 0x20;
  } while (lVar16 != 0x100);
  auVar28._4_4_ = _UNK_005e4bc0;
  auVar28._0_4_ = _UNK_005e4bc0;
  auVar28._8_4_ = _UNK_005e4bc0;
  auVar28._12_4_ = _UNK_005e4bc0;
  auVar28._16_4_ = _UNK_005e4bc0;
  auVar28._20_4_ = _UNK_005e4bc0;
  auVar28._24_4_ = _UNK_005e4bc0;
  auVar28._28_4_ = _UNK_005e4bc0;
  puVar17 = (undefined8 *)
            ((long)*(int *)(param_2 + 0x18) * (long)param_4 * 0x40 + *(long *)(param_2 + 0x28) +
            (long)param_3 * 8);
  lVar16 = -8;
  do {
    fVar3 = *(float *)(g_cos + lVar16 * 4 + 0x20);
    fVar4 = *(float *)(g_cos + lVar16 * 4 + 0x40);
    fVar5 = *(float *)(g_cos + lVar16 * 4 + 0x80);
    fVar6 = *(float *)(g_cos + lVar16 * 4 + 0x60);
    fVar7 = *(float *)(g_cos + lVar16 * 4 + 0xc0);
    fVar8 = *(float *)(g_cos + lVar16 * 4 + 0xa0);
    fVar9 = *(float *)((long)&tvm_dec_dbg + lVar16 * 4);
    fVar10 = *(float *)(g_cos + lVar16 * 4 + 0xe0);
    lVar16 = lVar16 + 1;
    auVar30._0_4_ =
         afStack_138[0x38] * fVar9 +
         afStack_138[0x30] * fVar10 +
         afStack_138[0x28] * fVar7 +
         afStack_138[0x20] * fVar8 +
         afStack_138[0x18] * fVar5 +
         afStack_138[0x10] * fVar6 + afStack_138[8] * fVar4 + afStack_138[0] * fVar3 + fVar14;
    auVar30._4_4_ =
         afStack_138[0x39] * fVar9 +
         afStack_138[0x31] * fVar10 +
         afStack_138[0x29] * fVar7 +
         afStack_138[0x21] * fVar8 +
         afStack_138[0x19] * fVar5 +
         afStack_138[0x11] * fVar6 + afStack_138[9] * fVar4 + afStack_138[1] * fVar3 + fVar14;
    auVar30._8_4_ =
         afStack_138[0x3a] * fVar9 +
         afStack_138[0x32] * fVar10 +
         afStack_138[0x2a] * fVar7 +
         afStack_138[0x22] * fVar8 +
         afStack_138[0x1a] * fVar5 +
         afStack_138[0x12] * fVar6 + afStack_138[10] * fVar4 + afStack_138[2] * fVar3 + fVar14;
    auVar30._12_4_ =
         afStack_138[0x3b] * fVar9 +
         afStack_138[0x33] * fVar10 +
         afStack_138[0x2b] * fVar7 +
         afStack_138[0x23] * fVar8 +
         afStack_138[0x1b] * fVar5 +
         afStack_138[0x13] * fVar6 + afStack_138[0xb] * fVar4 + afStack_138[3] * fVar3 + fVar14;
    auVar30._16_4_ =
         afStack_138[0x3c] * fVar9 +
         afStack_138[0x34] * fVar10 +
         afStack_138[0x2c] * fVar7 +
         afStack_138[0x24] * fVar8 +
         afStack_138[0x1c] * fVar5 +
         afStack_138[0x14] * fVar6 + afStack_138[0xc] * fVar4 + afStack_138[4] * fVar3 + fVar14;
    auVar30._20_4_ =
         afStack_138[0x3d] * fVar9 +
         afStack_138[0x35] * fVar10 +
         afStack_138[0x2d] * fVar7 +
         afStack_138[0x25] * fVar8 +
         afStack_138[0x1d] * fVar5 +
         afStack_138[0x15] * fVar6 + afStack_138[0xd] * fVar4 + afStack_138[5] * fVar3 + fVar14;
    auVar30._24_4_ =
         afStack_138[0x3e] * fVar9 +
         afStack_138[0x36] * fVar10 +
         afStack_138[0x2e] * fVar7 +
         afStack_138[0x26] * fVar8 +
         afStack_138[0x1e] * fVar5 +
         afStack_138[0x16] * fVar6 + afStack_138[0xe] * fVar4 + afStack_138[6] * fVar3 + fVar14;
    auVar30._28_4_ =
         afStack_138[0x3f] * fVar9 +
         afStack_138[0x37] * fVar10 +
         afStack_138[0x2f] * fVar7 +
         afStack_138[0x27] * fVar8 +
         afStack_138[0x1f] * fVar5 +
         afStack_138[0x17] * fVar6 + afStack_138[0xf] * fVar4 + afStack_138[7] * fVar3 + fVar14;
    auVar12 = vcmpps_avx(auVar30,ZEXT432(0) << 0x20,1);
    auVar30 = vminps_avx(auVar28,auVar30);
    auVar29._0_4_ = (int)auVar30._0_4_;
    auVar29._4_4_ = (int)auVar30._4_4_;
    auVar29._8_4_ = (int)auVar30._8_4_;
    auVar29._12_4_ = (int)auVar30._12_4_;
    auVar31._16_4_ = (int)auVar30._16_4_;
    auVar31._0_16_ = auVar29;
    auVar31._20_4_ = (int)auVar30._20_4_;
    auVar31._24_4_ = (int)auVar30._24_4_;
    auVar31._28_4_ = (int)auVar30._28_4_;
    auVar27 = vpackssdw_avx(auVar12._0_16_,auVar12._16_16_);
    auVar27 = vpacksswb_avx(auVar27,auVar27);
    auVar29 = vpshufb_avx(auVar29,ZEXT416(uVar22));
    auVar13 = vpshufb_avx(auVar31._16_16_,ZEXT416(uVar22));
    auVar29 = vpunpckldq_avx(auVar29,auVar13);
    auVar27 = vpblendvb_avx(auVar29,ZEXT416(0) << 0x20,auVar27);
    *puVar17 = auVar27._0_8_;
    puVar17 = puVar17 + *(int *)(param_2 + 0x18);
  } while (lVar16 != 0);
  return 0;
}

