/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_transform_coeffs_ch(long param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  float *pfVar3;
  byte bVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  int *piVar20;
  int iVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  int iVar30;
  ulong uVar31;
  int iVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  bool bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  uint auStack_438 [258];
  
  lVar17 = (long)param_3;
  if (*(int *)(param_1 + 0x8ec + lVar17 * 4) == 0) {
    iVar9 = *(int *)(param_1 + 0xb138 + lVar17 * 4);
    iVar30 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
    if (param_3 == 0) {
      bVar36 = true;
    }
    else {
      bVar36 = *(int *)(param_1 + 0xd500 + lVar17 * 4) != 0;
    }
    if (iVar9 < iVar30) {
      lVar19 = param_1 + 0xb9a8 + lVar17 * 0x100 + (long)iVar9;
      lVar22 = 0;
      do {
        bVar8 = *(byte *)(lVar19 + lVar22);
        uVar31 = (ulong)bVar8;
        switch(uVar31) {
        case 0:
          iVar12 = 0;
          if (bVar36) {
            uVar16 = *(uint *)(param_1 + 0xd61c);
            uVar28 = *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 9 & 0x3f) * 4) +
                     *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0x28 & 0x3f) * 4);
            *(uint *)(param_1 + 0xd51c + (ulong)(uVar16 & 0x3f) * 4) = uVar28;
            *(uint *)(param_1 + 0xd61c) = uVar16 + 1;
            iVar12 = ((uVar28 >> 8) * 0xb5 >> 8) - 0x5a8000;
          }
          break;
        case 1:
          iVar12 = param_4[5];
          if ((long)iVar12 == 0) {
            uVar16 = *(uint *)(param_1 + 0x18);
            iVar12 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3)));
            uVar28 = uVar16 + 5;
            if (*(uint *)(param_1 + 0x20) < uVar16 + 5) {
              uVar28 = *(uint *)(param_1 + 0x20);
            }
            *(uint *)(param_1 + 0x18) = uVar28;
            lVar29 = (long)(int)((uint)(iVar12 << ((byte)uVar16 & 7)) >> 0x1b);
            iVar12 = *(int *)(ff_ac3_bap1_mantissas + lVar29 * 0xc);
            param_4[1] = *(undefined4 *)(ff_ac3_bap1_mantissas + lVar29 * 0xc + 4);
            *param_4 = *(undefined4 *)(ff_ac3_bap1_mantissas + lVar29 * 0xc + 8);
            param_4[5] = 2;
          }
          else {
            param_4[5] = iVar12 + -1;
            iVar12 = param_4[(long)iVar12 + -1];
          }
          break;
        case 2:
          iVar12 = param_4[6];
          if ((long)iVar12 == 0) {
            uVar16 = *(uint *)(param_1 + 0x18);
            iVar12 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3)));
            uVar28 = uVar16 + 7;
            if (*(uint *)(param_1 + 0x20) < uVar16 + 7) {
              uVar28 = *(uint *)(param_1 + 0x20);
            }
            *(uint *)(param_1 + 0x18) = uVar28;
            lVar29 = (long)(int)((uint)(iVar12 << ((byte)uVar16 & 7)) >> 0x19);
            iVar12 = *(int *)(ff_ac3_bap2_mantissas + lVar29 * 0xc);
            param_4[3] = *(undefined4 *)(ff_ac3_bap2_mantissas + lVar29 * 0xc + 4);
            param_4[2] = *(undefined4 *)(ff_ac3_bap2_mantissas + lVar29 * 0xc + 8);
            param_4[6] = 2;
          }
          else {
            param_4[6] = iVar12 + -1;
            iVar12 = param_4[(long)iVar12 + 1];
          }
          break;
        case 3:
          uVar16 = *(uint *)(param_1 + 0x18);
          iVar12 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3)));
          uVar10 = (uint)(iVar12 << ((byte)uVar16 & 7)) >> 0x1d;
          uVar28 = uVar16 + 3;
          if (*(uint *)(param_1 + 0x20) < uVar16 + 3) {
            uVar28 = *(uint *)(param_1 + 0x20);
          }
          puVar13 = ff_ac3_bap3_mantissas;
          goto code_r0x001c5281;
        case 4:
          if (param_4[7] == 0) {
            uVar16 = *(uint *)(param_1 + 0x18);
            iVar12 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3)));
            uVar28 = uVar16 + 7;
            if (*(uint *)(param_1 + 0x20) < uVar16 + 7) {
              uVar28 = *(uint *)(param_1 + 0x20);
            }
            lVar29 = (long)(int)((uint)(iVar12 << ((byte)uVar16 & 7)) >> 0x19);
            *(uint *)(param_1 + 0x18) = uVar28;
            iVar12 = *(int *)(ff_ac3_bap4_mantissas + lVar29 * 8);
            param_4[4] = *(undefined4 *)(ff_ac3_bap4_mantissas + lVar29 * 8 + 4);
            param_4[7] = 1;
          }
          else {
            param_4[7] = 0;
            iVar12 = param_4[4];
          }
          break;
        case 5:
          uVar16 = *(uint *)(param_1 + 0x18);
          iVar12 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3)));
          uVar10 = (uint)(iVar12 << ((byte)uVar16 & 7)) >> 0x1c;
          uVar28 = uVar16 + 4;
          if (*(uint *)(param_1 + 0x20) < uVar16 + 4) {
            uVar28 = *(uint *)(param_1 + 0x20);
          }
          puVar13 = ff_ac3_bap5_mantissas;
code_r0x001c5281:
          *(uint *)(param_1 + 0x18) = uVar28;
          iVar12 = *(int *)(puVar13 + (ulong)uVar10 * 4);
          break;
        default:
          if (0xf < bVar8) {
            av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_00592b53);
            uVar31 = 0xf;
          }
          uVar16 = *(uint *)(param_1 + 0x18);
          bVar8 = ff_ac3_quantization_tab[uVar31];
          iVar12 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3)));
          uVar28 = uVar16 + bVar8;
          if (*(uint *)(param_1 + 0x20) < uVar16 + bVar8) {
            uVar28 = *(uint *)(param_1 + 0x20);
          }
          iVar12 = ((iVar12 << (uVar16 & 7)) >> (-bVar8 & 0x1f)) << ((byte)(0x18 - bVar8) & 0x1f);
          *(uint *)(param_1 + 0x18) = uVar28;
        }
        *(float *)(param_1 + 0xd680 + lVar17 * 0x400 + (long)iVar9 * 4 + lVar22 * 4) =
             (float)iVar12 *
             *(float *)(scale_factors + (long)*(char *)(lVar19 + -0x808 + lVar22) * 4);
        lVar22 = lVar22 + 1;
      } while (iVar30 - iVar9 != (int)lVar22);
    }
  }
  else {
    if (param_2 == 0) {
      uVar16 = *(uint *)(param_1 + 0x18);
      lVar19 = *(long *)(param_1 + 0x10);
      uVar28 = *(uint *)(param_1 + 0x20);
      iVar9 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar16 >> 3)));
      uVar23 = (uint)(iVar9 << ((byte)uVar16 & 7)) >> 0x1e;
      uVar10 = uVar16 + 2;
      if (uVar28 < uVar16 + 2) {
        uVar10 = uVar28;
      }
      uVar31 = (ulong)uVar10;
      *(uint *)(param_1 + 0x18) = uVar10;
      bVar8 = (1 < uVar23) * '\x05' + 0xc;
      if (uVar23 - 1 < 2) {
        iVar30 = *(int *)(param_1 + 0xb138 + lVar17 * 4);
        lVar22 = (long)iVar30;
        iVar9 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
        if (iVar30 < iVar9) {
          iVar30 = 0;
          do {
            bVar4 = *(byte *)(param_1 + 0xb9a8 + lVar17 * 0x100 + lVar22);
            if ((7 < bVar4) && (bVar4 < bVar8)) {
              bVar4 = *(byte *)(lVar19 + (uVar31 >> 3));
              uVar16 = (uint)((int)uVar31 < (int)uVar28) + (int)uVar31;
              *(uint *)(param_1 + 0x18) = uVar16;
              lVar29 = (long)iVar30;
              iVar30 = iVar30 + 1;
              auStack_438[lVar29] =
                   (((uint)bVar4 << ((byte)uVar31 & 7)) >> 7 & 1) << (uVar23 - 1 & 0x1f);
              uVar31 = (ulong)uVar16;
              iVar9 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
            }
            lVar22 = lVar22 + 1;
          } while (lVar22 < iVar9);
        }
      }
      else if (uVar23 == 3) {
        iVar30 = *(int *)(param_1 + 0xb138 + lVar17 * 4);
        lVar19 = (long)iVar30;
        iVar9 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
        if (iVar30 < iVar9) {
          iVar30 = 0;
          iVar12 = 2;
          do {
            if ((byte)(*(char *)(param_1 + 0xb9a8 + lVar17 * 0x100 + lVar19) - 8U) < 9) {
              if (iVar12 == 2) {
                uVar16 = *(uint *)(param_1 + 0x18);
                iVar9 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3))
                                  );
                uVar10 = (uint)(iVar9 << ((byte)uVar16 & 7)) >> 0x1b;
                uVar28 = uVar16 + 5;
                if (*(uint *)(param_1 + 0x20) < uVar16 + 5) {
                  uVar28 = *(uint *)(param_1 + 0x20);
                }
                *(uint *)(param_1 + 0x18) = uVar28;
                if (0x1a < uVar10) {
                  av_log(*(undefined8 *)(param_1 + 8),0x18,&UNK_005a9741);
                  uVar10 = 0x1a;
                }
                bVar4 = ff_ac3_ungroup_3_in_5_bits_tab[(long)(int)uVar10 * 3 + 2];
                auVar37 = vpmovzxbd_avx(ZEXT216(*(ushort *)
                                                 (ff_ac3_ungroup_3_in_5_bits_tab +
                                                 (long)(int)uVar10 * 3)));
                *(long *)(auStack_438 + iVar30) = auVar37._0_8_;
                auStack_438[(long)iVar30 + 2] = (uint)bVar4;
                iVar12 = 0;
                iVar9 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
                iVar30 = iVar30 + 3;
              }
              else {
                iVar12 = iVar12 + 1;
              }
            }
            lVar19 = lVar19 + 1;
          } while (lVar19 < iVar9);
        }
      }
      else {
        iVar9 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
      }
      iVar30 = *(int *)(param_1 + 0xb138 + lVar17 * 4);
      if (iVar30 < iVar9) {
        iVar12 = 0;
        lVar19 = param_1 + 0x908 + lVar17 * 0x1800;
        lVar22 = param_1 + 0x908 + lVar17 * 0x1800 + (long)iVar30 * 0x18;
        lVar29 = (long)iVar30;
        do {
          puVar7 = PTR_ff_eac3_gaq_remap_2_4_a_0058b840;
          bVar4 = *(byte *)(param_1 + 0xb9a8 + lVar17 * 0x100 + lVar29);
          uVar31 = (ulong)bVar4;
          if (uVar31 == 0) {
            uVar16 = *(uint *)(param_1 + 0xd61c);
            uVar28 = *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 9 & 0x3f) * 4) +
                     *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0x28 & 0x3f) * 4);
            *(uint *)(param_1 + 0xd51c + (ulong)(uVar16 & 0x3f) * 4) = uVar28;
            *(uint *)(lVar19 + lVar29 * 0x18) = (uVar28 & 0x7fffff) - 0x400000;
            uVar28 = *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 10 & 0x3f) * 4) +
                     *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0x29 & 0x3f) * 4);
            *(uint *)(param_1 + 0xd51c + (ulong)(uVar16 + 1 & 0x3f) * 4) = uVar28;
            *(uint *)(lVar19 + 4 + lVar29 * 0x18) = (uVar28 & 0x7fffff) - 0x400000;
            uVar28 = *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0xb & 0x3f) * 4) +
                     *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0x2a & 0x3f) * 4);
            *(uint *)(param_1 + 0xd51c + (ulong)(uVar16 + 2 & 0x3f) * 4) = uVar28;
            *(uint *)(lVar19 + 8 + lVar29 * 0x18) = (uVar28 & 0x7fffff) - 0x400000;
            uVar28 = *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0xc & 0x3f) * 4) +
                     *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0x2b & 0x3f) * 4);
            *(uint *)(param_1 + 0xd51c + (ulong)(uVar16 + 3 & 0x3f) * 4) = uVar28;
            *(uint *)(param_1 + 0xd61c) = uVar16 + 4;
            *(uint *)(lVar19 + 0xc + lVar29 * 0x18) = (uVar28 & 0x7fffff) - 0x400000;
            uVar16 = *(uint *)(param_1 + 0xd61c);
            uVar28 = *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 9 & 0x3f) * 4) +
                     *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0x28 & 0x3f) * 4);
            *(uint *)(param_1 + 0xd51c + (ulong)(uVar16 & 0x3f) * 4) = uVar28;
            *(uint *)(lVar19 + 0x10 + lVar29 * 0x18) = (uVar28 & 0x7fffff) - 0x400000;
            uVar28 = *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 10 & 0x3f) * 4) +
                     *(int *)(param_1 + 0xd51c + (ulong)(uVar16 + 0x29 & 0x3f) * 4);
            *(uint *)(param_1 + 0xd51c + (ulong)(uVar16 + 1 & 0x3f) * 4) = uVar28;
            *(uint *)(param_1 + 0xd61c) = uVar16 + 2;
            iVar9 = (uVar28 & 0x7fffff) - 0x400000;
          }
          else {
            bVar5 = ff_eac3_bits_vs_hebap[uVar31];
            if (bVar4 < 8) {
              uVar16 = *(uint *)(param_1 + 0x18);
              iVar9 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)(uVar16 >> 3)));
              lVar33 = (long)(int)((uint)(iVar9 << ((byte)uVar16 & 7)) >> (-bVar5 & 0x1f));
              uVar28 = uVar16 + bVar5;
              if (*(uint *)(param_1 + 0x20) < uVar16 + bVar5) {
                uVar28 = *(uint *)(param_1 + 0x20);
              }
              *(uint *)(param_1 + 0x18) = uVar28;
              lVar34 = *(long *)(ff_eac3_mantissa_vq + uVar31 * 8);
              auVar37._8_8_ = 0;
              auVar37._0_8_ = *(ulong *)(lVar34 + lVar33 * 0xc);
              auVar37 = vpmovsxwd_avx(auVar37);
              auVar37 = vpslld_avx(auVar37,8);
              *(undefined1 (*) [16])(lVar19 + lVar29 * 0x18) = auVar37;
              *(int *)(lVar19 + 0x10 + lVar29 * 0x18) =
                   (int)*(short *)(lVar34 + 8 + lVar33 * 0xc) << 8;
              iVar9 = (int)*(short *)(lVar34 + 10 + lVar33 * 0xc) << 8;
            }
            else {
              uVar16 = 0;
              if ((uVar23 != 0) && (uVar16 = 0, bVar4 < bVar8)) {
                lVar33 = (long)iVar12;
                iVar12 = iVar12 + 1;
                uVar16 = auStack_438[lVar33];
              }
              lVar33 = *(long *)(param_1 + 0x10);
              lVar34 = 0;
              iVar30 = bVar5 - uVar16;
              iVar9 = (bVar5 - 2) + uVar16;
              do {
                uVar28 = *(uint *)(param_1 + 0x18);
                uVar10 = *(uint *)(param_1 + 0x20);
                iVar32 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar28 >> 3)));
                iVar32 = (iVar32 << ((byte)uVar28 & 7)) >> (-(char)iVar30 & 0x1fU);
                uVar27 = uVar28 + iVar30;
                if (uVar10 < uVar28 + iVar30) {
                  uVar27 = uVar10;
                }
                *(uint *)(param_1 + 0x18) = uVar27;
                if (uVar16 == 0) {
                  lVar15 = (long)iVar32 << (0x18 - (ulong)bVar5 & 0x3f);
                  iVar32 = (int)((ulong)(*(short *)(ff_eac3_bits_vs_hebap + uVar31 * 2 + 0x10) *
                                        lVar15) >> 0xf) + (int)lVar15;
                }
                else if (iVar32 == -1 << (iVar30 - 1U & 0x1f)) {
                  uVar28 = uVar27 + iVar9;
                  iVar32 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar27 >> 3)));
                  iVar32 = (iVar32 << ((byte)uVar27 & 7)) >> (-(char)iVar9 & 0x1fU);
                  if (uVar10 < uVar28) {
                    uVar28 = uVar10;
                  }
                  *(uint *)(param_1 + 0x18) = uVar28;
                  uVar28 = (0x1a - (uint)bVar5) - uVar16 & 0x1f;
                  iVar11 = iVar32 << uVar28;
                  iVar18 = 1 << ((byte)(0x17 - (char)uVar16) & 0x1f);
                  if (iVar32 << uVar28 < 0) {
                    iVar18 = (int)*(short *)((ulong)((uint)bVar4 * 4) + 0xf0ad7e +
                                            (long)(int)uVar16 * 2) << 8;
                  }
                  iVar32 = iVar18 + iVar11 +
                           (int)((ulong)((long)iVar11 *
                                        (long)*(short *)(puVar7 + (long)(int)uVar16 * 2 +
                                                                  ((ulong)((uint)bVar4 * 4) - 0x22))
                                        ) >> 0xf);
                }
                else {
                  iVar32 = iVar32 << ((uint)(0x18 - (ulong)bVar5) & 0x1f);
                }
                *(int *)(lVar22 + lVar34 * 4) = iVar32;
                lVar34 = lVar34 + 1;
              } while (lVar34 != 6);
              iVar9 = *(int *)(lVar19 + lVar29 * 0x18 + 0x14);
            }
          }
          lVar33 = lVar29 + 1;
          lVar22 = lVar22 + 0x18;
          iVar30 = *(int *)(lVar19 + 4 + lVar29 * 0x18);
          iVar32 = *(int *)(lVar19 + 0xc + lVar29 * 0x18);
          iVar18 = *(int *)(lVar19 + lVar29 * 0x18);
          iVar21 = (iVar30 - iVar9) - iVar32;
          iVar11 = (int)((ulong)((long)*(int *)(lVar19 + 0x10 + lVar29 * 0x18) * 0xb504f3) >> 0x17);
          iVar26 = (iVar11 >> 1) + iVar18;
          iVar18 = iVar18 - iVar11;
          iVar11 = (int)((ulong)((long)(iVar30 + iVar9) * 0x2ed9ec) >> 0x17);
          iVar30 = iVar30 + iVar32 + iVar11;
          iVar11 = (iVar9 - iVar32) + iVar11;
          iVar9 = (int)((ulong)((long)*(int *)(lVar19 + 8 + lVar29 * 0x18) * 0x9cc471) >> 0x17);
          iVar32 = iVar26 + iVar9;
          iVar26 = iVar26 - iVar9;
          *(int *)(lVar19 + lVar29 * 0x18) = iVar32 + iVar30;
          *(int *)(lVar19 + 4 + lVar29 * 0x18) = iVar18 + iVar21;
          *(int *)(lVar19 + 8 + lVar29 * 0x18) = iVar26 + iVar11;
          *(int *)(lVar19 + 0xc + lVar29 * 0x18) = iVar26 - iVar11;
          *(int *)(lVar19 + 0x10 + lVar29 * 0x18) = iVar18 - iVar21;
          *(int *)(lVar19 + 0x14 + lVar29 * 0x18) = iVar32 - iVar30;
          iVar9 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
          lVar29 = lVar33;
        } while (lVar33 < iVar9);
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0xb154 + lVar17 * 4);
    }
    iVar30 = *(int *)(param_1 + 0xb138 + lVar17 * 4);
    uVar31 = (ulong)iVar30;
    if (iVar30 < iVar9) {
      lVar29 = (long)param_2;
      uVar14 = (ulong)iVar9;
      lVar19 = lVar17 * 0x100;
      lVar22 = lVar17 * 0x400;
      uVar24 = uVar14 - uVar31;
      if (0x47 < uVar24) {
        lVar33 = param_1 + lVar17 * 0x1800 + uVar31 * 0x18;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = ~uVar31 + uVar14;
        if (((ulong)(lVar33 + 0x908 + lVar29 * 4) <=
             (ulong)(SUB168(auVar6 * ZEXT816(0x18),0) + 0x908 + lVar33 + lVar29 * 4)) &&
           (SUB168(auVar6 * ZEXT816(0x18),8) == 0)) {
          uVar25 = param_1 + lVar22 + 0xd680 + uVar31 * 4;
          uVar35 = param_1 + lVar22 + 0xd680 + uVar14 * 4;
          lVar33 = lVar17 * 0x1800 + param_1;
          if ((lVar33 + uVar14 * 0x18 + 0x8f4 + lVar29 * 4 <= uVar25 ||
               uVar35 <= lVar33 + uVar31 * 0x18 + 0x908 + lVar29 * 4) &&
             (uVar14 + 0xb1a0 + param_1 + lVar19 <= uVar25 ||
              uVar35 <= uVar31 + 0xb1a0 + param_1 + lVar19)) {
            uVar25 = uVar24 & 0xfffffffffffffff8;
            uVar35 = 0;
            lVar33 = param_1 + 0x9b0 + lVar17 * 0x1800 + uVar31 * 0x18 + lVar29 * 4;
            lVar34 = param_1 + 0xb1a7 + lVar19 + uVar31;
            do {
              puVar1 = (uint *)(lVar33 + -0x48);
              puVar2 = (uint *)(lVar33 + -0xa8);
              auVar37 = vinsertps_avx(ZEXT416(*(uint *)(scale_factors +
                                                       (long)*(char *)(lVar34 + -7 + uVar35) * 4)),
                                      ZEXT416(*(uint *)(scale_factors +
                                                       (long)*(char *)(lVar34 + -6 + uVar35) * 4)),
                                      0x10);
              auVar37 = vinsertps_avx(auVar37,ZEXT416(*(uint *)(scale_factors +
                                                               (long)*(char *)(lVar34 + -5 + uVar35)
                                                               * 4)),0x20);
              auVar37 = vinsertps_avx(auVar37,ZEXT416(*(uint *)(scale_factors +
                                                               (long)*(char *)(lVar34 + -4 + uVar35)
                                                               * 4)),0x30);
              lVar33 = lVar33 + 0xc0;
              auVar38._16_16_ = ZEXT116(1) * ZEXT416(*puVar1);
              auVar38._0_16_ = ZEXT116(0) * ZEXT416(*puVar1) | ZEXT116(1) * ZEXT416(*puVar2);
              auVar6 = vinsertps_avx(ZEXT416(*(uint *)(scale_factors +
                                                      (long)*(char *)(lVar34 + -3 + uVar35) * 4)),
                                     ZEXT416(*(uint *)(scale_factors +
                                                      (long)*(char *)(lVar34 + -2 + uVar35) * 4)),
                                     0x10);
              auVar6 = vinsertps_avx(auVar6,ZEXT416(*(uint *)(scale_factors +
                                                             (long)*(char *)(lVar34 + -1 + uVar35) *
                                                             4)),0x20);
              auVar38 = vcvtdq2ps_avx(auVar38);
              auVar6 = vinsertps_avx(auVar6,ZEXT416(*(uint *)(scale_factors +
                                                             (long)*(char *)(lVar34 + uVar35) * 4)),
                                     0x30);
              pfVar3 = (float *)(param_1 + 0xd680 + lVar22 + uVar31 * 4 + uVar35 * 4);
              *pfVar3 = auVar37._0_4_ * auVar38._0_4_;
              pfVar3[1] = auVar37._4_4_ * auVar38._4_4_;
              pfVar3[2] = auVar37._8_4_ * auVar38._8_4_;
              pfVar3[3] = auVar37._12_4_ * auVar38._12_4_;
              pfVar3[4] = auVar6._0_4_ * auVar38._16_4_;
              pfVar3[5] = auVar6._4_4_ * auVar38._20_4_;
              pfVar3[6] = auVar6._8_4_ * auVar38._24_4_;
              pfVar3[7] = auVar6._12_4_ * auVar38._28_4_;
              uVar35 = uVar35 + 8;
            } while (uVar25 != uVar35);
            uVar31 = uVar25 + uVar31;
            if (uVar24 == uVar25) {
              return;
            }
          }
        }
      }
      piVar20 = (int *)(param_1 + 0x908 + lVar17 * 0x1800 + uVar31 * 0x18 + lVar29 * 4);
      do {
        iVar9 = *piVar20;
        piVar20 = piVar20 + 6;
        *(float *)(param_1 + 0xd680 + lVar22 + uVar31 * 4) =
             (float)iVar9 *
             *(float *)(scale_factors + (long)*(char *)(param_1 + 0xb1a0 + lVar19 + uVar31) * 4);
        uVar31 = uVar31 + 1;
      } while (uVar14 != uVar31);
    }
  }
  return;
}

