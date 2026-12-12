/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_cabac_residual_nondc_internal
               (long param_1,long param_2,long param_3,uint param_4,int param_5,long param_6,
               long param_7,uint param_8)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  short sVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  int *piStack_178;
  int aiStack_13c [67];
  
  iVar3 = *(int *)(param_2 + 0x5288);
  uVar15 = (ulong)param_4;
  lVar5 = (long)iVar3 * 0x38;
  iVar20 = *(int *)(decode_cabac_residual_internal_last_coeff_flag_offset + uVar15 * 4 + lVar5);
  iVar4 = *(int *)(decode_cabac_residual_internal_coeff_abs_level_m1_offset + uVar15 * 4);
  pbVar7 = (byte *)(param_2 + 0x83d0 +
                   (long)*(int *)(decode_cabac_residual_internal_significant_coeff_flag_offset +
                                 uVar15 * 4 + lVar5));
  if (param_8 == 0x40) {
    piVar12 = aiStack_13c + 1;
    iVar11 = (int)piVar12;
    uVar13 = *(uint *)(param_2 + 0x83b0);
    uVar17 = *(uint *)(param_2 + 0x83b4);
    uVar15 = 0;
    do {
      bVar8 = pbVar7[(byte)decode_cabac_residual_internal_significant_coeff_flag_offset_8x8
                           [uVar15 + (long)iVar3 * 0x3f]];
      uVar18 = uVar17 - (byte)ff_h264_cabac_tables
                              [(ulong)((uint)bVar8 + (uVar17 & 0xc0) * 2) + 0x200];
      uVar19 = uVar18 * 0x20000;
      uVar17 = (uint)(byte)ff_h264_cabac_tables[(ulong)((uint)bVar8 + (uVar17 & 0xc0) * 2) + 0x200];
      if (uVar13 < uVar19) {
        uVar17 = uVar18;
      }
      uVar6 = (ulong)bVar8 ^ -(ulong)(uVar19 < uVar13);
      bVar8 = (char)LZCOUNT(uVar17) - 0x17;
      uVar17 = uVar17 << (bVar8 & 0x1f);
      uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar8 & 0x1f);
      pbVar7[(byte)decode_cabac_residual_internal_significant_coeff_flag_offset_8x8
                   [uVar15 + (long)iVar3 * 0x3f]] = ff_h264_cabac_tables[uVar6 + 0x480];
      if ((short)uVar13 == 0) {
        puVar1 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar2 = '\0';
        for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          cVar2 = cVar2 + '\x01';
        }
        uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                          (cVar2 - 0x10U & 0x1f));
      }
      if ((uVar6 & 1) != 0) {
        pbVar14 = (byte *)((ulong)(byte)ff_h264_cabac_tables[uVar15 + 0x500] +
                          param_2 + 0x83d0 + (long)iVar20);
        bVar8 = *pbVar14;
        uVar18 = uVar17 - (byte)ff_h264_cabac_tables
                                [(ulong)((uint)bVar8 + (uVar17 & 0xc0) * 2) + 0x200];
        uVar19 = uVar18 * 0x20000;
        uVar17 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar8 + (uVar17 & 0xc0) * 2) + 0x200];
        if (uVar13 < uVar19) {
          uVar17 = uVar18;
        }
        uVar6 = (ulong)bVar8 ^ -(ulong)(uVar19 < uVar13);
        bVar8 = (char)LZCOUNT(uVar17) - 0x17;
        uVar17 = uVar17 << (bVar8 & 0x1f);
        uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar8 & 0x1f);
        *pbVar14 = ff_h264_cabac_tables[uVar6 + 0x480];
        if ((short)uVar13 == 0) {
          puVar1 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar2 = '\0';
          for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
            cVar2 = cVar2 + '\x01';
          }
          uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                            (cVar2 - 0x10U & 0x1f));
        }
        *piVar12 = (int)uVar15;
        if ((uVar6 & 1) != 0) goto code_r0x00221562;
        piVar12 = piVar12 + 1;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x3f);
    *piVar12 = (int)uVar15;
code_r0x00221562:
    uVar18 = (uint)((int)piVar12 + (4 - iVar11)) >> 2;
    *(uint *)(param_2 + 0x83b0) = uVar13;
    *(uint *)(param_2 + 0x83b4) = uVar17;
    bVar8 = scan8[param_5];
    sVar10 = (short)(uVar18 << 8) + (short)uVar18;
    *(short *)(param_2 + 0x7008 + (ulong)bVar8) = sVar10;
    *(short *)(param_2 + 0x7010 + (ulong)bVar8) = sVar10;
  }
  else {
    lVar5 = (long)iVar20 -
            (long)*(int *)(decode_cabac_residual_internal_significant_coeff_flag_offset +
                          uVar15 * 4 + lVar5);
    piStack_178 = aiStack_13c + 1;
    iVar20 = (int)pbVar7;
    pbVar14 = pbVar7 + ((ulong)param_8 - 1);
    iVar3 = (int)piStack_178;
    uVar13 = *(uint *)(param_2 + 0x83b0);
    uVar17 = *(uint *)(param_2 + 0x83b4);
    do {
      uVar18 = uVar17 - (byte)ff_h264_cabac_tables
                              [(ulong)((uint)*pbVar7 + (uVar17 & 0xc0) * 2) + 0x200];
      uVar19 = uVar18 * 0x20000;
      uVar17 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)*pbVar7 + (uVar17 & 0xc0) * 2) + 0x200];
      if (uVar13 < uVar19) {
        uVar17 = uVar18;
      }
      uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
      bVar8 = (char)LZCOUNT(uVar17) - 0x17;
      uVar17 = uVar17 << (bVar8 & 0x1f);
      uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar8 & 0x1f);
      *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
      if ((short)uVar13 == 0) {
        puVar1 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar2 = '\0';
        for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          cVar2 = cVar2 + '\x01';
        }
        uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                          (cVar2 - 0x10U & 0x1f));
      }
      if ((uVar15 & 1) != 0) {
        pbVar7 = pbVar7 + lVar5;
        uVar18 = uVar17 - (byte)ff_h264_cabac_tables
                                [(ulong)((uint)*pbVar7 + (uVar17 & 0xc0) * 2) + 0x200];
        uVar19 = uVar18 * 0x20000;
        uVar17 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar7 + (uVar17 & 0xc0) * 2) + 0x200];
        if (uVar13 < uVar19) {
          uVar17 = uVar18;
        }
        uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
        bVar8 = (char)LZCOUNT(uVar17) - 0x17;
        uVar17 = uVar17 << (bVar8 & 0x1f);
        uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar8 & 0x1f);
        *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
        if ((short)uVar13 == 0) {
          puVar1 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar2 = '\0';
          for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
            cVar2 = cVar2 + '\x01';
          }
          uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                            (cVar2 - 0x10U & 0x1f));
        }
        pbVar7 = pbVar7 + -lVar5;
        *piStack_178 = -iVar20 + (int)pbVar7;
        if ((uVar15 & 1) != 0) goto code_r0x0022174b;
        piStack_178 = piStack_178 + 1;
      }
      pbVar7 = pbVar7 + 1;
    } while (pbVar7 < pbVar14);
    *piStack_178 = -iVar20 + (int)pbVar7;
code_r0x0022174b:
    uVar18 = (uint)((int)piStack_178 + (4 - iVar3)) >> 2;
    *(uint *)(param_2 + 0x83b0) = uVar13;
    *(uint *)(param_2 + 0x83b4) = uVar17;
    *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[param_5]) = (char)uVar18;
  }
  lVar5 = param_2 + 0x83d0 + (long)iVar4;
  piVar12 = (int *)(param_2 + 0x83b0);
  lVar16 = (long)(int)uVar18;
  if (*(int *)(param_1 + 0x7588) == 0) {
    uVar15 = 0;
    do {
      uVar6 = (ulong)*(byte *)(param_6 + aiStack_13c[lVar16]);
      uVar13 = *(uint *)(param_2 + 0x83b0);
      pbVar7 = (byte *)((ulong)*(byte *)((long)&decode_cabac_residual_internal_coeff_abs_level1_ctx
                                        + uVar15) + lVar5);
      uVar21 = (ulong)*pbVar7;
      uVar18 = *(int *)(param_2 + 0x83b4) - (uint)(byte)ff_h264_cabac_tables[uVar21 + 0x200];
      uVar19 = uVar18 * 0x20000;
      uVar17 = (uint)(byte)ff_h264_cabac_tables[uVar21 + 0x200];
      if (uVar13 < uVar19) {
        uVar17 = uVar18;
      }
      uVar21 = uVar21 ^ -(ulong)(uVar19 < uVar13);
      bVar8 = (char)LZCOUNT(uVar17) - 0x17;
      uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar8 & 0x1f);
      *pbVar7 = ff_h264_cabac_tables[uVar21 + 0x480];
      if ((short)uVar13 == 0) {
        puVar1 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar2 = '\0';
        for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          cVar2 = cVar2 + '\x01';
        }
        uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                          (cVar2 - 0x10U & 0x1f));
      }
      *(uint *)(param_2 + 0x83b0) = uVar13;
      *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar8 & 0x1f);
      if ((uVar21 & 1) == 0) {
        bVar8 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15];
        iVar20 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar13 = iVar20 >> 0x1f;
        iVar20 = iVar20 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar13);
        iVar3 = (-*(int *)(param_7 + uVar6 * 4) ^ uVar13) - uVar13;
        if ((short)iVar20 == 0) {
          uVar13 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar20 = iVar20 + -0xffff + (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar12 = iVar20;
      }
      else {
        bVar8 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15 + 8];
        uVar13 = *(uint *)(param_2 + 0x83b0);
        pbVar7 = (byte *)((ulong)(byte)decode_cabac_residual_internal_coeff_abs_levelgt1_ctx[uVar15]
                         + lVar5);
        uVar18 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar19 = uVar18 * 0x20000;
        uVar17 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar13 < uVar19) {
          uVar17 = uVar18;
        }
        uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
        bVar9 = (char)LZCOUNT(uVar17) - 0x17;
        uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
        *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
        if ((short)uVar13 == 0) {
          puVar1 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar2 = '\0';
          for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
            cVar2 = cVar2 + '\x01';
          }
          uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                            (cVar2 - 0x10U & 0x1f));
        }
        uVar18 = 0xfffffffe;
        *(uint *)(param_2 + 0x83b0) = uVar13;
        *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
        if ((uVar15 & 1) != 0) {
          uVar13 = *(uint *)(param_2 + 0x83b0);
          uVar18 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar19 = uVar18 * 0x20000;
          uVar17 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar13 < uVar19) {
            uVar17 = uVar18;
          }
          uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
          bVar9 = (char)LZCOUNT(uVar17) - 0x17;
          uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
          *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
          if ((short)uVar13 == 0) {
            puVar1 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar2 = '\0';
            for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
              cVar2 = cVar2 + '\x01';
            }
            uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff
                              << (cVar2 - 0x10U & 0x1f));
          }
          uVar18 = 0xfffffffd;
          *(uint *)(param_2 + 0x83b0) = uVar13;
          *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
          if ((uVar15 & 1) != 0) {
            uVar13 = *(uint *)(param_2 + 0x83b0);
            uVar18 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar19 = uVar18 * 0x20000;
            uVar17 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar13 < uVar19) {
              uVar17 = uVar18;
            }
            uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
            bVar9 = (char)LZCOUNT(uVar17) - 0x17;
            uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
            *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
            if ((short)uVar13 == 0) {
              puVar1 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar2 = '\0';
              for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                cVar2 = cVar2 + '\x01';
              }
              uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff
                                << (cVar2 - 0x10U & 0x1f));
            }
            uVar18 = 0xfffffffc;
            *(uint *)(param_2 + 0x83b0) = uVar13;
            *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
            if ((uVar15 & 1) != 0) {
              uVar13 = *(uint *)(param_2 + 0x83b0);
              uVar18 = *(uint *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              uVar19 = uVar18 * 0x20000;
              uVar17 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              if (uVar13 < uVar19) {
                uVar17 = uVar18;
              }
              uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
              bVar9 = (char)LZCOUNT(uVar17) - 0x17;
              uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
              *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
              if ((short)uVar13 == 0) {
                puVar1 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar2 = '\0';
                for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                  cVar2 = cVar2 + '\x01';
                }
                uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) -
                                   0xffff << (cVar2 - 0x10U & 0x1f));
              }
              uVar18 = 0xfffffffb;
              *(uint *)(param_2 + 0x83b0) = uVar13;
              *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
              if ((uVar15 & 1) != 0) {
                uVar13 = *(uint *)(param_2 + 0x83b0);
                uVar18 = *(uint *)(param_2 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar7 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                uVar19 = uVar18 * 0x20000;
                uVar17 = (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar7 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                if (uVar13 < uVar19) {
                  uVar17 = uVar18;
                }
                uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
                *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                if ((short)uVar13 == 0) {
                  puVar1 = *(ushort **)(param_2 + 0x83c0);
                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                  cVar2 = '\0';
                  for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                    cVar2 = cVar2 + '\x01';
                  }
                  uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) -
                                     0xffff << (cVar2 - 0x10U & 0x1f));
                }
                uVar18 = 0xfffffffa;
                *(uint *)(param_2 + 0x83b0) = uVar13;
                *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                if ((uVar15 & 1) != 0) {
                  uVar13 = *(uint *)(param_2 + 0x83b0);
                  uVar18 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar7 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar19 = uVar18 * 0x20000;
                  uVar17 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar7 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar13 < uVar19) {
                    uVar17 = uVar18;
                  }
                  uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                  bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                  uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
                  *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                  if ((short)uVar13 == 0) {
                    puVar1 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar2 = '\0';
                    for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                      cVar2 = cVar2 + '\x01';
                    }
                    uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) -
                                       0xffff << (cVar2 - 0x10U & 0x1f));
                  }
                  uVar18 = 0xfffffff9;
                  *(uint *)(param_2 + 0x83b0) = uVar13;
                  *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                  if ((uVar15 & 1) != 0) {
                    uVar13 = *(uint *)(param_2 + 0x83b0);
                    uVar18 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar7 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar19 = uVar18 * 0x20000;
                    uVar17 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar7 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar13 < uVar19) {
                      uVar17 = uVar18;
                    }
                    uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                    bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                    uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
                    *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                    if ((short)uVar13 == 0) {
                      puVar1 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar2 = '\0';
                      for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                        cVar2 = cVar2 + '\x01';
                      }
                      uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf)
                                         - 0xffff << (cVar2 - 0x10U & 0x1f));
                    }
                    uVar18 = 0xfffffff8;
                    *(uint *)(param_2 + 0x83b0) = uVar13;
                    *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                    if ((uVar15 & 1) != 0) {
                      uVar13 = *(uint *)(param_2 + 0x83b0);
                      uVar18 = *(uint *)(param_2 + 0x83b4) -
                               (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar7 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      uVar19 = uVar18 * 0x20000;
                      uVar17 = (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar7 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      if (uVar13 < uVar19) {
                        uVar17 = uVar18;
                      }
                      uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                      bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                      uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f)
                      ;
                      *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                      if ((short)uVar13 == 0) {
                        puVar1 = *(ushort **)(param_2 + 0x83c0);
                        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                        cVar2 = '\0';
                        for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000)
                        {
                          cVar2 = cVar2 + '\x01';
                        }
                        uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf
                                           ) - 0xffff << (cVar2 - 0x10U & 0x1f));
                      }
                      uVar18 = 0xfffffff7;
                      *(uint *)(param_2 + 0x83b0) = uVar13;
                      *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                      if ((uVar15 & 1) != 0) {
                        uVar13 = *(uint *)(param_2 + 0x83b0);
                        uVar18 = *(uint *)(param_2 + 0x83b4) -
                                 (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar7 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        uVar19 = uVar18 * 0x20000;
                        uVar17 = (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar7 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        if (uVar13 < uVar19) {
                          uVar17 = uVar18;
                        }
                        uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                        bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                        uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                 (bVar9 & 0x1f);
                        *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                        if ((short)uVar13 == 0) {
                          puVar1 = *(ushort **)(param_2 + 0x83c0);
                          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                          cVar2 = '\0';
                          for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000
                              ) {
                            cVar2 = cVar2 + '\x01';
                          }
                          uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >>
                                             0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                        }
                        uVar18 = 0xfffffff6;
                        *(uint *)(param_2 + 0x83b0) = uVar13;
                        *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                        if ((uVar15 & 1) != 0) {
                          uVar13 = *(uint *)(param_2 + 0x83b0);
                          uVar18 = *(uint *)(param_2 + 0x83b4) -
                                   (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar7 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          uVar19 = uVar18 * 0x20000;
                          uVar17 = (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar7 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          if (uVar13 < uVar19) {
                            uVar17 = uVar18;
                          }
                          uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                          bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                          uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                   (bVar9 & 0x1f);
                          *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                          if ((short)uVar13 == 0) {
                            puVar1 = *(ushort **)(param_2 + 0x83c0);
                            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                            cVar2 = '\0';
                            for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                uVar18 = uVar18 >> 1 | 0x80000000) {
                              cVar2 = cVar2 + '\x01';
                            }
                            uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >>
                                               0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                          }
                          uVar18 = 0xfffffff5;
                          *(uint *)(param_2 + 0x83b0) = uVar13;
                          *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                          if ((uVar15 & 1) != 0) {
                            uVar13 = *(uint *)(param_2 + 0x83b0);
                            uVar18 = *(uint *)(param_2 + 0x83b4) -
                                     (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar7 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            uVar19 = uVar18 * 0x20000;
                            uVar17 = (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar7 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            if (uVar13 < uVar19) {
                              uVar17 = uVar18;
                            }
                            uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                            bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                            uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                     (bVar9 & 0x1f);
                            *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                            if ((short)uVar13 == 0) {
                              puVar1 = *(ushort **)(param_2 + 0x83c0);
                              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                              cVar2 = '\0';
                              for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                  uVar18 = uVar18 >> 1 | 0x80000000) {
                                cVar2 = cVar2 + '\x01';
                              }
                              uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18)
                                                 >> 0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                            }
                            uVar18 = 0xfffffff4;
                            *(uint *)(param_2 + 0x83b0) = uVar13;
                            *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                            if ((uVar15 & 1) != 0) {
                              uVar13 = *(uint *)(param_2 + 0x83b0);
                              uVar18 = *(uint *)(param_2 + 0x83b4) -
                                       (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar7 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              uVar19 = uVar18 * 0x20000;
                              uVar17 = (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar7 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              if (uVar13 < uVar19) {
                                uVar17 = uVar18;
                              }
                              uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                              bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                              uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                       (bVar9 & 0x1f);
                              *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                              if ((short)uVar13 == 0) {
                                puVar1 = *(ushort **)(param_2 + 0x83c0);
                                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                cVar2 = '\0';
                                for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                    uVar18 = uVar18 >> 1 | 0x80000000) {
                                  cVar2 = cVar2 + '\x01';
                                }
                                uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18
                                                    ) >> 0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                              }
                              uVar18 = 0xfffffff3;
                              *(uint *)(param_2 + 0x83b0) = uVar13;
                              *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                              if ((uVar15 & 1) != 0) {
                                uVar13 = *(uint *)(param_2 + 0x83b0);
                                uVar18 = *(uint *)(param_2 + 0x83b4) -
                                         (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar7 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                uVar19 = uVar18 * 0x20000;
                                uVar17 = (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar7 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                if (uVar13 < uVar19) {
                                  uVar17 = uVar18;
                                }
                                uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                                bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                                uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                         (bVar9 & 0x1f);
                                *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                                if ((short)uVar13 == 0) {
                                  puVar1 = *(ushort **)(param_2 + 0x83c0);
                                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                  cVar2 = '\0';
                                  for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                      uVar18 = uVar18 >> 1 | 0x80000000) {
                                    cVar2 = cVar2 + '\x01';
                                  }
                                  uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 |
                                                      (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                                                    (cVar2 - 0x10U & 0x1f));
                                }
                                uVar18 = 0xfffffff2;
                                *(uint *)(param_2 + 0x83b0) = uVar13;
                                *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                                if ((uVar15 & 1) != 0) {
                                  uVar13 = 0xffffffff;
                                  iVar3 = 0;
                                  do {
                                    iVar20 = iVar3;
                                    uVar13 = uVar13 + 1;
                                    iVar3 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                    iVar4 = iVar3 + (*(int *)(param_2 + 0x83b4) * 0x20000 &
                                                    iVar3 >> 0x1f);
                                    if (((short)iVar4 == 0) &&
                                       (uVar17 = (uint)**(ushort **)(param_2 + 0x83c0),
                                       iVar4 = iVar4 + -0xffff +
                                               (((uVar17 & 0xff00) << 8 | uVar17 << 0x18) >> 0xf),
                                       (long)*(ushort **)(param_2 + 0x83c0) <
                                       *(long *)(param_2 + 0x83c8))) {
                                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                    }
                                    *piVar12 = iVar4;
                                  } while ((-1 < iVar3) && (iVar3 = iVar20 + -1, uVar13 < 0x17));
                                  if (uVar13 == 0) {
                                    uVar18 = 0xfffffff1;
                                  }
                                  else {
                                    iVar3 = 1;
                                    do {
                                      iVar4 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                      uVar13 = iVar4 >> 0x1f;
                                      iVar4 = iVar4 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar13
                                                      );
                                      if (((short)iVar4 == 0) &&
                                         (uVar17 = (uint)**(ushort **)(param_2 + 0x83c0),
                                         iVar4 = iVar4 + -0xffff +
                                                 (((uVar17 & 0xff00) << 8 | uVar17 << 0x18) >> 0xf),
                                         (long)*(ushort **)(param_2 + 0x83c0) <
                                         *(long *)(param_2 + 0x83c8))) {
                                        *(long *)(param_2 + 0x83c0) =
                                             *(long *)(param_2 + 0x83c0) + 2;
                                      }
                                      *piVar12 = iVar4;
                                      iVar3 = uVar13 + 1 + iVar3 * 2;
                                      iVar20 = iVar20 + 1;
                                    } while (iVar20 != 0);
                                    uVar18 = -iVar3 - 0xe;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar3 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar13 = iVar3 >> 0x1f;
        iVar3 = iVar3 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar13);
        if ((short)iVar3 == 0) {
          uVar17 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar3 = iVar3 + -0xffff + (((uVar17 & 0xff00) << 8 | uVar17 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar12 = iVar3;
        iVar3 = ((uVar18 ^ uVar13) - uVar13) * *(int *)(param_7 + uVar6 * 4);
      }
      uVar15 = (ulong)bVar8;
      lVar16 = lVar16 + -1;
      *(short *)(param_3 + uVar6 * 2) = (short)(iVar3 + 0x20U >> 6);
    } while (lVar16 != 0);
  }
  else {
    uVar15 = 0;
    do {
      uVar6 = (ulong)*(byte *)(param_6 + aiStack_13c[lVar16]);
      uVar13 = *(uint *)(param_2 + 0x83b0);
      pbVar7 = (byte *)((ulong)*(byte *)((long)&decode_cabac_residual_internal_coeff_abs_level1_ctx
                                        + uVar15) + lVar5);
      bVar8 = *pbVar7;
      uVar18 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar8 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
      ;
      uVar19 = uVar18 * 0x20000;
      uVar17 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar8 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
      ;
      if (uVar13 < uVar19) {
        uVar17 = uVar18;
      }
      uVar21 = (ulong)bVar8 ^ -(ulong)(uVar19 < uVar13);
      bVar8 = (char)LZCOUNT(uVar17) - 0x17;
      uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar8 & 0x1f);
      *pbVar7 = ff_h264_cabac_tables[uVar21 + 0x480];
      if ((short)uVar13 == 0) {
        puVar1 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar2 = '\0';
        for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          cVar2 = cVar2 + '\x01';
        }
        uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                          (cVar2 - 0x10U & 0x1f));
      }
      *(uint *)(param_2 + 0x83b0) = uVar13;
      *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar8 & 0x1f);
      if ((uVar21 & 1) == 0) {
        bVar8 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15];
        iVar3 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar13 = iVar3 >> 0x1f;
        iVar3 = iVar3 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar13);
        iVar20 = (-*(int *)(param_7 + uVar6 * 4) ^ uVar13) - uVar13;
        if ((short)iVar3 == 0) {
          uVar13 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar3 = iVar3 + -0xffff + (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar12 = iVar3;
      }
      else {
        bVar8 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15 + 8];
        uVar13 = *(uint *)(param_2 + 0x83b0);
        pbVar7 = (byte *)((ulong)(byte)decode_cabac_residual_internal_coeff_abs_levelgt1_ctx[uVar15]
                         + lVar5);
        uVar18 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar19 = uVar18 * 0x20000;
        uVar17 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar13 < uVar19) {
          uVar17 = uVar18;
        }
        uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
        bVar9 = (char)LZCOUNT(uVar17) - 0x17;
        uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
        *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
        if ((short)uVar13 == 0) {
          puVar1 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar2 = '\0';
          for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
            cVar2 = cVar2 + '\x01';
          }
          uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                            (cVar2 - 0x10U & 0x1f));
        }
        uVar18 = 0xfffffffe;
        *(uint *)(param_2 + 0x83b0) = uVar13;
        *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
        if ((uVar15 & 1) != 0) {
          uVar13 = *(uint *)(param_2 + 0x83b0);
          uVar18 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar19 = uVar18 * 0x20000;
          uVar17 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar13 < uVar19) {
            uVar17 = uVar18;
          }
          uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
          bVar9 = (char)LZCOUNT(uVar17) - 0x17;
          uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
          *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
          if ((short)uVar13 == 0) {
            puVar1 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar2 = '\0';
            for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
              cVar2 = cVar2 + '\x01';
            }
            uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff
                              << (cVar2 - 0x10U & 0x1f));
          }
          uVar18 = 0xfffffffd;
          *(uint *)(param_2 + 0x83b0) = uVar13;
          *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
          if ((uVar15 & 1) != 0) {
            uVar13 = *(uint *)(param_2 + 0x83b0);
            uVar18 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar19 = uVar18 * 0x20000;
            uVar17 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar13 < uVar19) {
              uVar17 = uVar18;
            }
            uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
            bVar9 = (char)LZCOUNT(uVar17) - 0x17;
            uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
            *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
            if ((short)uVar13 == 0) {
              puVar1 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar2 = '\0';
              for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                cVar2 = cVar2 + '\x01';
              }
              uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff
                                << (cVar2 - 0x10U & 0x1f));
            }
            uVar18 = 0xfffffffc;
            *(uint *)(param_2 + 0x83b0) = uVar13;
            *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
            if ((uVar15 & 1) != 0) {
              uVar13 = *(uint *)(param_2 + 0x83b0);
              uVar18 = *(uint *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              uVar19 = uVar18 * 0x20000;
              uVar17 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              if (uVar13 < uVar19) {
                uVar17 = uVar18;
              }
              uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
              bVar9 = (char)LZCOUNT(uVar17) - 0x17;
              uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
              *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
              if ((short)uVar13 == 0) {
                puVar1 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar2 = '\0';
                for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                  cVar2 = cVar2 + '\x01';
                }
                uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) -
                                   0xffff << (cVar2 - 0x10U & 0x1f));
              }
              uVar18 = 0xfffffffb;
              *(uint *)(param_2 + 0x83b0) = uVar13;
              *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
              if ((uVar15 & 1) != 0) {
                uVar13 = *(uint *)(param_2 + 0x83b0);
                uVar18 = *(uint *)(param_2 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar7 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                uVar19 = uVar18 * 0x20000;
                uVar17 = (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar7 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                if (uVar13 < uVar19) {
                  uVar17 = uVar18;
                }
                uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
                *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                if ((short)uVar13 == 0) {
                  puVar1 = *(ushort **)(param_2 + 0x83c0);
                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                  cVar2 = '\0';
                  for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                    cVar2 = cVar2 + '\x01';
                  }
                  uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) -
                                     0xffff << (cVar2 - 0x10U & 0x1f));
                }
                uVar18 = 0xfffffffa;
                *(uint *)(param_2 + 0x83b0) = uVar13;
                *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                if ((uVar15 & 1) != 0) {
                  uVar13 = *(uint *)(param_2 + 0x83b0);
                  uVar18 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar7 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar19 = uVar18 * 0x20000;
                  uVar17 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar7 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar13 < uVar19) {
                    uVar17 = uVar18;
                  }
                  uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                  bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                  uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
                  *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                  if ((short)uVar13 == 0) {
                    puVar1 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar2 = '\0';
                    for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                      cVar2 = cVar2 + '\x01';
                    }
                    uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) -
                                       0xffff << (cVar2 - 0x10U & 0x1f));
                  }
                  uVar18 = 0xfffffff9;
                  *(uint *)(param_2 + 0x83b0) = uVar13;
                  *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                  if ((uVar15 & 1) != 0) {
                    uVar13 = *(uint *)(param_2 + 0x83b0);
                    uVar18 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar7 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar19 = uVar18 * 0x20000;
                    uVar17 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar7 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar13 < uVar19) {
                      uVar17 = uVar18;
                    }
                    uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                    bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                    uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f);
                    *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                    if ((short)uVar13 == 0) {
                      puVar1 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar2 = '\0';
                      for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                        cVar2 = cVar2 + '\x01';
                      }
                      uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf)
                                         - 0xffff << (cVar2 - 0x10U & 0x1f));
                    }
                    uVar18 = 0xfffffff8;
                    *(uint *)(param_2 + 0x83b0) = uVar13;
                    *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                    if ((uVar15 & 1) != 0) {
                      uVar13 = *(uint *)(param_2 + 0x83b0);
                      uVar18 = *(uint *)(param_2 + 0x83b4) -
                               (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar7 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      uVar19 = uVar18 * 0x20000;
                      uVar17 = (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar7 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      if (uVar13 < uVar19) {
                        uVar17 = uVar18;
                      }
                      uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                      bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                      uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) << (bVar9 & 0x1f)
                      ;
                      *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                      if ((short)uVar13 == 0) {
                        puVar1 = *(ushort **)(param_2 + 0x83c0);
                        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                        cVar2 = '\0';
                        for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000)
                        {
                          cVar2 = cVar2 + '\x01';
                        }
                        uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf
                                           ) - 0xffff << (cVar2 - 0x10U & 0x1f));
                      }
                      uVar18 = 0xfffffff7;
                      *(uint *)(param_2 + 0x83b0) = uVar13;
                      *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                      if ((uVar15 & 1) != 0) {
                        uVar13 = *(uint *)(param_2 + 0x83b0);
                        uVar18 = *(uint *)(param_2 + 0x83b4) -
                                 (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar7 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        uVar19 = uVar18 * 0x20000;
                        uVar17 = (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar7 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        if (uVar13 < uVar19) {
                          uVar17 = uVar18;
                        }
                        uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                        bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                        uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                 (bVar9 & 0x1f);
                        *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                        if ((short)uVar13 == 0) {
                          puVar1 = *(ushort **)(param_2 + 0x83c0);
                          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                          cVar2 = '\0';
                          for (uVar18 = uVar13; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000
                              ) {
                            cVar2 = cVar2 + '\x01';
                          }
                          uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >>
                                             0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                        }
                        uVar18 = 0xfffffff6;
                        *(uint *)(param_2 + 0x83b0) = uVar13;
                        *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                        if ((uVar15 & 1) != 0) {
                          uVar13 = *(uint *)(param_2 + 0x83b0);
                          uVar18 = *(uint *)(param_2 + 0x83b4) -
                                   (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar7 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          uVar19 = uVar18 * 0x20000;
                          uVar17 = (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar7 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          if (uVar13 < uVar19) {
                            uVar17 = uVar18;
                          }
                          uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                          bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                          uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                   (bVar9 & 0x1f);
                          *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                          if ((short)uVar13 == 0) {
                            puVar1 = *(ushort **)(param_2 + 0x83c0);
                            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                            cVar2 = '\0';
                            for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                uVar18 = uVar18 >> 1 | 0x80000000) {
                              cVar2 = cVar2 + '\x01';
                            }
                            uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >>
                                               0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                          }
                          uVar18 = 0xfffffff5;
                          *(uint *)(param_2 + 0x83b0) = uVar13;
                          *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                          if ((uVar15 & 1) != 0) {
                            uVar13 = *(uint *)(param_2 + 0x83b0);
                            uVar18 = *(uint *)(param_2 + 0x83b4) -
                                     (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar7 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            uVar19 = uVar18 * 0x20000;
                            uVar17 = (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar7 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            if (uVar13 < uVar19) {
                              uVar17 = uVar18;
                            }
                            uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                            bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                            uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                     (bVar9 & 0x1f);
                            *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                            if ((short)uVar13 == 0) {
                              puVar1 = *(ushort **)(param_2 + 0x83c0);
                              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                              cVar2 = '\0';
                              for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                  uVar18 = uVar18 >> 1 | 0x80000000) {
                                cVar2 = cVar2 + '\x01';
                              }
                              uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18)
                                                 >> 0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                            }
                            uVar18 = 0xfffffff4;
                            *(uint *)(param_2 + 0x83b0) = uVar13;
                            *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                            if ((uVar15 & 1) != 0) {
                              uVar13 = *(uint *)(param_2 + 0x83b0);
                              uVar18 = *(uint *)(param_2 + 0x83b4) -
                                       (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar7 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              uVar19 = uVar18 * 0x20000;
                              uVar17 = (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar7 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              if (uVar13 < uVar19) {
                                uVar17 = uVar18;
                              }
                              uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                              bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                              uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                       (bVar9 & 0x1f);
                              *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                              if ((short)uVar13 == 0) {
                                puVar1 = *(ushort **)(param_2 + 0x83c0);
                                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                cVar2 = '\0';
                                for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                    uVar18 = uVar18 >> 1 | 0x80000000) {
                                  cVar2 = cVar2 + '\x01';
                                }
                                uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18
                                                    ) >> 0xf) - 0xffff << (cVar2 - 0x10U & 0x1f));
                              }
                              uVar18 = 0xfffffff3;
                              *(uint *)(param_2 + 0x83b0) = uVar13;
                              *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                              if ((uVar15 & 1) != 0) {
                                uVar13 = *(uint *)(param_2 + 0x83b0);
                                uVar18 = *(uint *)(param_2 + 0x83b4) -
                                         (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar7 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                uVar19 = uVar18 * 0x20000;
                                uVar17 = (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar7 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                if (uVar13 < uVar19) {
                                  uVar17 = uVar18;
                                }
                                uVar15 = (ulong)*pbVar7 ^ -(ulong)(uVar19 < uVar13);
                                bVar9 = (char)LZCOUNT(uVar17) - 0x17;
                                uVar13 = uVar13 - (uVar19 & (uint)-(ulong)(uVar19 < uVar13)) <<
                                         (bVar9 & 0x1f);
                                *pbVar7 = ff_h264_cabac_tables[uVar15 + 0x480];
                                if ((short)uVar13 == 0) {
                                  puVar1 = *(ushort **)(param_2 + 0x83c0);
                                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                  cVar2 = '\0';
                                  for (uVar18 = uVar13; (uVar18 & 1) == 0;
                                      uVar18 = uVar18 >> 1 | 0x80000000) {
                                    cVar2 = cVar2 + '\x01';
                                  }
                                  uVar13 = uVar13 + ((((*puVar1 & 0xff00) << 8 |
                                                      (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                                                    (cVar2 - 0x10U & 0x1f));
                                }
                                uVar18 = 0xfffffff2;
                                *(uint *)(param_2 + 0x83b0) = uVar13;
                                *(uint *)(param_2 + 0x83b4) = uVar17 << (bVar9 & 0x1f);
                                if ((uVar15 & 1) != 0) {
                                  uVar13 = 0xffffffff;
                                  iVar3 = 0;
                                  do {
                                    iVar20 = iVar3;
                                    uVar13 = uVar13 + 1;
                                    iVar3 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                    iVar4 = iVar3 + (*(int *)(param_2 + 0x83b4) * 0x20000 &
                                                    iVar3 >> 0x1f);
                                    if (((short)iVar4 == 0) &&
                                       (uVar17 = (uint)**(ushort **)(param_2 + 0x83c0),
                                       iVar4 = iVar4 + -0xffff +
                                               (((uVar17 & 0xff00) << 8 | uVar17 << 0x18) >> 0xf),
                                       (long)*(ushort **)(param_2 + 0x83c0) <
                                       *(long *)(param_2 + 0x83c8))) {
                                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                    }
                                    *piVar12 = iVar4;
                                  } while ((-1 < iVar3) && (iVar3 = iVar20 + -1, uVar13 < 0x17));
                                  if (uVar13 == 0) {
                                    uVar18 = 0xfffffff1;
                                  }
                                  else {
                                    iVar3 = 1;
                                    do {
                                      iVar4 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                      uVar13 = iVar4 >> 0x1f;
                                      iVar4 = iVar4 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar13
                                                      );
                                      if (((short)iVar4 == 0) &&
                                         (uVar17 = (uint)**(ushort **)(param_2 + 0x83c0),
                                         iVar4 = iVar4 + -0xffff +
                                                 (((uVar17 & 0xff00) << 8 | uVar17 << 0x18) >> 0xf),
                                         (long)*(ushort **)(param_2 + 0x83c0) <
                                         *(long *)(param_2 + 0x83c8))) {
                                        *(long *)(param_2 + 0x83c0) =
                                             *(long *)(param_2 + 0x83c0) + 2;
                                      }
                                      *piVar12 = iVar4;
                                      iVar3 = uVar13 + 1 + iVar3 * 2;
                                      iVar20 = iVar20 + 1;
                                    } while (iVar20 != 0);
                                    uVar18 = -iVar3 - 0xe;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar3 = *piVar12 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar13 = iVar3 >> 0x1f;
        iVar3 = iVar3 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar13);
        if ((short)iVar3 == 0) {
          uVar17 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar3 = iVar3 + -0xffff + (((uVar17 & 0xff00) << 8 | uVar17 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar12 = iVar3;
        iVar20 = ((uVar18 ^ uVar13) - uVar13) * *(int *)(param_7 + uVar6 * 4);
      }
      lVar16 = lVar16 + -1;
      uVar15 = (ulong)bVar8;
      *(int *)(param_3 + uVar6 * 4) = iVar20 + 0x20 >> 6;
    } while (lVar16 != 0);
  }
  return;
}

