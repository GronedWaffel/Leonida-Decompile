/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_cabac_residual_dc_internal
               (long param_1,long param_2,long param_3,uint param_4,uint param_5,long param_6,
               uint param_7)

{
  int *piVar1;
  ushort *puVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  byte *pbVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  int *piStack_150;
  int aiStack_13c [67];
  
  uVar16 = (ulong)param_4;
  lVar14 = (long)*(int *)(param_2 + 0x5288) * 0x38;
  piVar1 = (int *)(param_2 + 0x83b0);
  pbVar11 = (byte *)(param_2 + 0x83d0 +
                    (long)*(int *)(decode_cabac_residual_internal_significant_coeff_flag_offset +
                                  uVar16 * 4 + lVar14));
  lVar21 = (long)*(int *)(decode_cabac_residual_internal_last_coeff_flag_offset +
                         uVar16 * 4 + lVar14) -
           (long)*(int *)(decode_cabac_residual_internal_significant_coeff_flag_offset +
                         uVar16 * 4 + lVar14);
  piStack_150 = aiStack_13c + 1;
  lVar14 = param_2 + 0x83d0 +
           (long)*(int *)(decode_cabac_residual_internal_coeff_abs_level_m1_offset + uVar16 * 4);
  pbVar6 = pbVar11 + ((ulong)param_7 - 1);
  iVar20 = (int)pbVar11;
  iVar5 = (int)piStack_150;
  uVar12 = *(uint *)(param_2 + 0x83b0);
  iVar15 = *(int *)(param_2 + 0x83b4);
  do {
    uVar17 = iVar15 - (uint)(byte)ff_h264_cabac_tables[(ulong)*pbVar11 + 0x200];
    uVar18 = uVar17 * 0x20000;
    uVar19 = (uint)(byte)ff_h264_cabac_tables[(ulong)*pbVar11 + 0x200];
    if (uVar12 < uVar18) {
      uVar19 = uVar17;
    }
    uVar16 = (ulong)*pbVar11 ^ -(ulong)(uVar18 < uVar12);
    bVar7 = (char)LZCOUNT(uVar19) - 0x17;
    iVar15 = uVar19 << (bVar7 & 0x1f);
    uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar7 & 0x1f);
    *pbVar11 = ff_h264_cabac_tables[uVar16 + 0x480];
    if ((short)uVar12 == 0) {
      puVar2 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar3 = '\0';
      for (uVar19 = uVar12; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
        cVar3 = cVar3 + '\x01';
      }
      uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                        (cVar3 - 0x10U & 0x1f));
    }
    if ((uVar16 & 1) != 0) {
      pbVar11 = pbVar11 + lVar21;
      uVar17 = iVar15 - (uint)(byte)ff_h264_cabac_tables[(ulong)*pbVar11 + 0x200];
      uVar18 = uVar17 * 0x20000;
      uVar19 = (uint)(byte)ff_h264_cabac_tables[(ulong)*pbVar11 + 0x200];
      if (uVar12 < uVar18) {
        uVar19 = uVar17;
      }
      uVar16 = (ulong)*pbVar11 ^ -(ulong)(uVar18 < uVar12);
      bVar7 = (char)LZCOUNT(uVar19) - 0x17;
      iVar15 = uVar19 << (bVar7 & 0x1f);
      uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar7 & 0x1f);
      *pbVar11 = ff_h264_cabac_tables[uVar16 + 0x480];
      if ((short)uVar12 == 0) {
        puVar2 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar3 = '\0';
        for (uVar19 = uVar12; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
          cVar3 = cVar3 + '\x01';
        }
        uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                          (cVar3 - 0x10U & 0x1f));
      }
      pbVar11 = pbVar11 + -lVar21;
      *piStack_150 = -iVar20 + (int)pbVar11;
      if ((uVar16 & 1) != 0) goto code_r0x002230bf;
      piStack_150 = piStack_150 + 1;
    }
    pbVar11 = pbVar11 + 1;
  } while (pbVar11 < pbVar6);
  *piStack_150 = -iVar20 + (int)pbVar11;
code_r0x002230bf:
  uVar19 = (uint)((int)piStack_150 + (4 - iVar5)) >> 2;
  *(uint *)(param_2 + 0x83b0) = uVar12;
  *(int *)(param_2 + 0x83b4) = iVar15;
  iVar15 = 0x100;
  if (param_4 == 3) {
    iVar15 = 0x40;
  }
  puVar2 = (ushort *)(*(long *)(param_1 + 0x7970) + (long)*(int *)(param_2 + 0x5268) * 2);
  *puVar2 = *puVar2 | (ushort)(iVar15 << ((byte)(((char)param_5 - (param_4 == 3)) - 0x30) & 0x1f));
  *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[param_5]) = (char)uVar19;
  lVar21 = (long)(int)uVar19;
  if (*(int *)(param_1 + 0x7588) == 0) {
    uVar16 = 0;
    do {
      while( true ) {
        bVar7 = *(byte *)(param_6 + aiStack_13c[lVar21]);
        uVar12 = *(uint *)(param_2 + 0x83b0);
        pbVar6 = (byte *)((ulong)*(byte *)((long)&
                                                 decode_cabac_residual_internal_coeff_abs_level1_ctx
                                          + uVar16) + lVar14);
        bVar8 = *pbVar6;
        uVar17 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar8 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar18 = uVar17 * 0x20000;
        uVar19 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar8 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar12 < uVar18) {
          uVar19 = uVar17;
        }
        uVar13 = (ulong)bVar8 ^ -(ulong)(uVar18 < uVar12);
        bVar8 = (char)LZCOUNT(uVar19) - 0x17;
        uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
        *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
        if ((short)uVar12 == 0) {
          puVar2 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar3 = '\0';
          for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
            cVar3 = cVar3 + '\x01';
          }
          uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                            (cVar3 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar12;
        *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
        if ((uVar13 & 1) != 0) break;
        bVar8 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar16];
        iVar15 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        iVar20 = iVar15 + (*(int *)(param_2 + 0x83b4) * 0x20000 & iVar15 >> 0x1f);
        uVar10 = (ushort)(iVar15 >> 0x1f);
        if ((short)iVar20 == 0) {
          uVar12 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar20 = iVar20 + -0xffff + (((uVar12 & 0xff00) << 8 | uVar12 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar1 = iVar20;
        lVar21 = lVar21 + -1;
        uVar16 = (ulong)bVar8;
        *(ushort *)(param_3 + (ulong)bVar7 * 2) = (uVar10 ^ 0xffff) - uVar10;
        if (lVar21 == 0) {
          return;
        }
      }
      pbVar6 = decode_cabac_residual_internal_coeff_abs_levelgt1_ctx + uVar16;
      uVar16 = (ulong)(byte)decode_cabac_residual_internal_coeff_abs_level_transition[uVar16 + 8];
      uVar12 = *(uint *)(param_2 + 0x83b0);
      pbVar6 = (byte *)((ulong)*pbVar6 + lVar14);
      uVar17 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                            0x200];
      uVar18 = uVar17 * 0x20000;
      uVar19 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                            0x200];
      if (uVar12 < uVar18) {
        uVar19 = uVar17;
      }
      uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
      bVar8 = (char)LZCOUNT(uVar19) - 0x17;
      uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
      *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
      if ((short)uVar12 == 0) {
        puVar2 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar3 = '\0';
        for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          cVar3 = cVar3 + '\x01';
        }
        uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                          (cVar3 - 0x10U & 0x1f));
      }
      uVar10 = 0xfffe;
      *(uint *)(param_2 + 0x83b0) = uVar12;
      *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
      if ((uVar13 & 1) != 0) {
        uVar12 = *(uint *)(param_2 + 0x83b0);
        uVar17 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar18 = uVar17 * 0x20000;
        uVar19 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar12 < uVar18) {
          uVar19 = uVar17;
        }
        uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
        bVar8 = (char)LZCOUNT(uVar19) - 0x17;
        uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
        *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
        if ((short)uVar12 == 0) {
          puVar2 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar3 = '\0';
          for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
            cVar3 = cVar3 + '\x01';
          }
          uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                            (cVar3 - 0x10U & 0x1f));
        }
        uVar10 = 0xfffd;
        *(uint *)(param_2 + 0x83b0) = uVar12;
        *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
        if ((uVar13 & 1) != 0) {
          uVar12 = *(uint *)(param_2 + 0x83b0);
          uVar17 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar18 = uVar17 * 0x20000;
          uVar19 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar12 < uVar18) {
            uVar19 = uVar17;
          }
          uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
          bVar8 = (char)LZCOUNT(uVar19) - 0x17;
          uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
          *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
          if ((short)uVar12 == 0) {
            puVar2 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar3 = '\0';
            for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
              cVar3 = cVar3 + '\x01';
            }
            uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff
                              << (cVar3 - 0x10U & 0x1f));
          }
          uVar10 = 0xfffc;
          *(uint *)(param_2 + 0x83b0) = uVar12;
          *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
          if ((uVar13 & 1) != 0) {
            uVar12 = *(uint *)(param_2 + 0x83b0);
            uVar17 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar18 = uVar17 * 0x20000;
            uVar19 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar12 < uVar18) {
              uVar19 = uVar17;
            }
            uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
            bVar8 = (char)LZCOUNT(uVar19) - 0x17;
            uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
            *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
            if ((short)uVar12 == 0) {
              puVar2 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar3 = '\0';
              for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                cVar3 = cVar3 + '\x01';
              }
              uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff
                                << (cVar3 - 0x10U & 0x1f));
            }
            uVar10 = 0xfffb;
            *(uint *)(param_2 + 0x83b0) = uVar12;
            *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
            if ((uVar13 & 1) != 0) {
              uVar12 = *(uint *)(param_2 + 0x83b0);
              uVar17 = *(uint *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              uVar18 = uVar17 * 0x20000;
              uVar19 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              if (uVar12 < uVar18) {
                uVar19 = uVar17;
              }
              uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
              bVar8 = (char)LZCOUNT(uVar19) - 0x17;
              uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
              *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
              if ((short)uVar12 == 0) {
                puVar2 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar3 = '\0';
                for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                  cVar3 = cVar3 + '\x01';
                }
                uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) -
                                   0xffff << (cVar3 - 0x10U & 0x1f));
              }
              uVar10 = 0xfffa;
              *(uint *)(param_2 + 0x83b0) = uVar12;
              *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
              if ((uVar13 & 1) != 0) {
                uVar12 = *(uint *)(param_2 + 0x83b0);
                uVar17 = *(uint *)(param_2 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar6 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                uVar18 = uVar17 * 0x20000;
                uVar19 = (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar6 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                if (uVar12 < uVar18) {
                  uVar19 = uVar17;
                }
                uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
                *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                if ((short)uVar12 == 0) {
                  puVar2 = *(ushort **)(param_2 + 0x83c0);
                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                  cVar3 = '\0';
                  for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                    cVar3 = cVar3 + '\x01';
                  }
                  uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) -
                                     0xffff << (cVar3 - 0x10U & 0x1f));
                }
                uVar10 = 0xfff9;
                *(uint *)(param_2 + 0x83b0) = uVar12;
                *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                if ((uVar13 & 1) != 0) {
                  uVar12 = *(uint *)(param_2 + 0x83b0);
                  uVar17 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar6 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar18 = uVar17 * 0x20000;
                  uVar19 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar6 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar12 < uVar18) {
                    uVar19 = uVar17;
                  }
                  uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                  bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                  uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
                  *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                  if ((short)uVar12 == 0) {
                    puVar2 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar3 = '\0';
                    for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                      cVar3 = cVar3 + '\x01';
                    }
                    uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) -
                                       0xffff << (cVar3 - 0x10U & 0x1f));
                  }
                  uVar10 = 0xfff8;
                  *(uint *)(param_2 + 0x83b0) = uVar12;
                  *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                  if ((uVar13 & 1) != 0) {
                    uVar12 = *(uint *)(param_2 + 0x83b0);
                    uVar17 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar6 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar18 = uVar17 * 0x20000;
                    uVar19 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar6 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar12 < uVar18) {
                      uVar19 = uVar17;
                    }
                    uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                    bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                    uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
                    *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                    if ((short)uVar12 == 0) {
                      puVar2 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar3 = '\0';
                      for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                        cVar3 = cVar3 + '\x01';
                      }
                      uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf)
                                         - 0xffff << (cVar3 - 0x10U & 0x1f));
                    }
                    uVar10 = 0xfff7;
                    *(uint *)(param_2 + 0x83b0) = uVar12;
                    *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                    if ((uVar13 & 1) != 0) {
                      uVar12 = *(uint *)(param_2 + 0x83b0);
                      uVar17 = *(uint *)(param_2 + 0x83b4) -
                               (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar6 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      uVar18 = uVar17 * 0x20000;
                      uVar19 = (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar6 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      if (uVar12 < uVar18) {
                        uVar19 = uVar17;
                      }
                      uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                      bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                      uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f)
                      ;
                      *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                      if ((short)uVar12 == 0) {
                        puVar2 = *(ushort **)(param_2 + 0x83c0);
                        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                        cVar3 = '\0';
                        for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000)
                        {
                          cVar3 = cVar3 + '\x01';
                        }
                        uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf
                                           ) - 0xffff << (cVar3 - 0x10U & 0x1f));
                      }
                      uVar10 = 0xfff6;
                      *(uint *)(param_2 + 0x83b0) = uVar12;
                      *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                      if ((uVar13 & 1) != 0) {
                        uVar12 = *(uint *)(param_2 + 0x83b0);
                        uVar17 = *(uint *)(param_2 + 0x83b4) -
                                 (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar6 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        uVar18 = uVar17 * 0x20000;
                        uVar19 = (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar6 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        if (uVar12 < uVar18) {
                          uVar19 = uVar17;
                        }
                        uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                        bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                        uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                 (bVar8 & 0x1f);
                        *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                        if ((short)uVar12 == 0) {
                          puVar2 = *(ushort **)(param_2 + 0x83c0);
                          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                          cVar3 = '\0';
                          for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000
                              ) {
                            cVar3 = cVar3 + '\x01';
                          }
                          uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >>
                                             0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                        }
                        uVar10 = 0xfff5;
                        *(uint *)(param_2 + 0x83b0) = uVar12;
                        *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                        if ((uVar13 & 1) != 0) {
                          uVar12 = *(uint *)(param_2 + 0x83b0);
                          uVar17 = *(uint *)(param_2 + 0x83b4) -
                                   (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar6 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          uVar18 = uVar17 * 0x20000;
                          uVar19 = (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar6 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          if (uVar12 < uVar18) {
                            uVar19 = uVar17;
                          }
                          uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                          bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                          uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                   (bVar8 & 0x1f);
                          *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                          if ((short)uVar12 == 0) {
                            puVar2 = *(ushort **)(param_2 + 0x83c0);
                            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                            cVar3 = '\0';
                            for (uVar17 = uVar12; (uVar17 & 1) == 0;
                                uVar17 = uVar17 >> 1 | 0x80000000) {
                              cVar3 = cVar3 + '\x01';
                            }
                            uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >>
                                               0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                          }
                          uVar10 = 0xfff4;
                          *(uint *)(param_2 + 0x83b0) = uVar12;
                          *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                          if ((uVar13 & 1) != 0) {
                            uVar12 = *(uint *)(param_2 + 0x83b0);
                            uVar17 = *(uint *)(param_2 + 0x83b4) -
                                     (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar6 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            uVar18 = uVar17 * 0x20000;
                            uVar19 = (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar6 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            if (uVar12 < uVar18) {
                              uVar19 = uVar17;
                            }
                            uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                            bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                            uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                     (bVar8 & 0x1f);
                            *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                            if ((short)uVar12 == 0) {
                              puVar2 = *(ushort **)(param_2 + 0x83c0);
                              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                              cVar3 = '\0';
                              for (uVar17 = uVar12; (uVar17 & 1) == 0;
                                  uVar17 = uVar17 >> 1 | 0x80000000) {
                                cVar3 = cVar3 + '\x01';
                              }
                              uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18)
                                                 >> 0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                            }
                            uVar10 = 0xfff3;
                            *(uint *)(param_2 + 0x83b0) = uVar12;
                            *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                            if ((uVar13 & 1) != 0) {
                              uVar12 = *(uint *)(param_2 + 0x83b0);
                              uVar17 = *(uint *)(param_2 + 0x83b4) -
                                       (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar6 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              uVar18 = uVar17 * 0x20000;
                              uVar19 = (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar6 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              if (uVar12 < uVar18) {
                                uVar19 = uVar17;
                              }
                              uVar13 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                              bVar8 = (char)LZCOUNT(uVar19) - 0x17;
                              uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                       (bVar8 & 0x1f);
                              *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
                              if ((short)uVar12 == 0) {
                                puVar2 = *(ushort **)(param_2 + 0x83c0);
                                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                cVar3 = '\0';
                                for (uVar17 = uVar12; (uVar17 & 1) == 0;
                                    uVar17 = uVar17 >> 1 | 0x80000000) {
                                  cVar3 = cVar3 + '\x01';
                                }
                                uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18
                                                    ) >> 0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                              }
                              uVar10 = 0xfff2;
                              *(uint *)(param_2 + 0x83b0) = uVar12;
                              *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
                              if ((uVar13 & 1) != 0) {
                                uVar12 = 0xffffffff;
                                iVar15 = 0;
                                do {
                                  iVar20 = iVar15;
                                  uVar12 = uVar12 + 1;
                                  iVar15 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                  iVar5 = iVar15 + (*(int *)(param_2 + 0x83b4) * 0x20000 &
                                                   iVar15 >> 0x1f);
                                  if (((short)iVar5 == 0) &&
                                     (uVar19 = (uint)**(ushort **)(param_2 + 0x83c0),
                                     iVar5 = iVar5 + -0xffff +
                                             (((uVar19 & 0xff00) << 8 | uVar19 << 0x18) >> 0xf),
                                     (long)*(ushort **)(param_2 + 0x83c0) <
                                     *(long *)(param_2 + 0x83c8))) {
                                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                  }
                                  *piVar1 = iVar5;
                                } while ((-1 < iVar15) && (iVar15 = iVar20 + -1, uVar12 < 0x17));
                                if (uVar12 == 0) {
                                  uVar10 = 0xfff1;
                                }
                                else {
                                  iVar15 = 1;
                                  do {
                                    iVar5 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                    uVar12 = iVar5 >> 0x1f;
                                    iVar5 = iVar5 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar12);
                                    if (((short)iVar5 == 0) &&
                                       (uVar19 = (uint)**(ushort **)(param_2 + 0x83c0),
                                       iVar5 = iVar5 + -0xffff +
                                               (((uVar19 & 0xff00) << 8 | uVar19 << 0x18) >> 0xf),
                                       (long)*(ushort **)(param_2 + 0x83c0) <
                                       *(long *)(param_2 + 0x83c8))) {
                                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                    }
                                    *piVar1 = iVar5;
                                    iVar15 = uVar12 + 1 + iVar15 * 2;
                                    iVar20 = iVar20 + 1;
                                  } while (iVar20 != 0);
                                  uVar10 = -(short)iVar15 - 0xe;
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
      iVar15 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
      iVar20 = iVar15 + (*(int *)(param_2 + 0x83b4) * 0x20000 & iVar15 >> 0x1f);
      uVar4 = (ushort)(iVar15 >> 0x1f);
      if ((short)iVar20 == 0) {
        uVar12 = (uint)**(ushort **)(param_2 + 0x83c0);
        iVar20 = iVar20 + -0xffff + (((uVar12 & 0xff00) << 8 | uVar12 << 0x18) >> 0xf);
        *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
      }
      *piVar1 = iVar20;
      lVar21 = lVar21 + -1;
      *(ushort *)(param_3 + (ulong)bVar7 * 2) = (uVar10 ^ uVar4) - uVar4;
    } while (lVar21 != 0);
  }
  else {
    uVar16 = 0;
    do {
      bVar7 = *(byte *)(param_6 + aiStack_13c[lVar21]);
      uVar12 = *(uint *)(param_2 + 0x83b0);
      pbVar6 = (byte *)((ulong)*(byte *)((long)&decode_cabac_residual_internal_coeff_abs_level1_ctx
                                        + uVar16) + lVar14);
      bVar8 = *pbVar6;
      uVar17 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar8 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
      ;
      uVar18 = uVar17 * 0x20000;
      uVar19 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar8 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
      ;
      if (uVar12 < uVar18) {
        uVar19 = uVar17;
      }
      uVar13 = (ulong)bVar8 ^ -(ulong)(uVar18 < uVar12);
      bVar8 = (char)LZCOUNT(uVar19) - 0x17;
      uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar8 & 0x1f);
      *pbVar6 = ff_h264_cabac_tables[uVar13 + 0x480];
      if ((short)uVar12 == 0) {
        puVar2 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar3 = '\0';
        for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          cVar3 = cVar3 + '\x01';
        }
        uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                          (cVar3 - 0x10U & 0x1f));
      }
      *(uint *)(param_2 + 0x83b0) = uVar12;
      *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar8 & 0x1f);
      if ((uVar13 & 1) == 0) {
        bVar8 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar16];
        iVar15 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar12 = iVar15 >> 0x1f;
        iVar15 = iVar15 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar12);
        iVar20 = (uVar12 ^ 0xffffffff) - uVar12;
        if ((short)iVar15 == 0) {
          uVar12 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar15 = iVar15 + -0xffff + (((uVar12 & 0xff00) << 8 | uVar12 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar1 = iVar15;
      }
      else {
        bVar8 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar16 + 8];
        uVar12 = *(uint *)(param_2 + 0x83b0);
        pbVar6 = (byte *)((ulong)(byte)decode_cabac_residual_internal_coeff_abs_levelgt1_ctx[uVar16]
                         + lVar14);
        uVar17 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar18 = uVar17 * 0x20000;
        uVar19 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar12 < uVar18) {
          uVar19 = uVar17;
        }
        uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
        bVar9 = (char)LZCOUNT(uVar19) - 0x17;
        uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f);
        *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
        if ((short)uVar12 == 0) {
          puVar2 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar3 = '\0';
          for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
            cVar3 = cVar3 + '\x01';
          }
          uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                            (cVar3 - 0x10U & 0x1f));
        }
        uVar17 = 0xfffffffe;
        *(uint *)(param_2 + 0x83b0) = uVar12;
        *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
        if ((uVar16 & 1) != 0) {
          uVar12 = *(uint *)(param_2 + 0x83b0);
          uVar17 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar18 = uVar17 * 0x20000;
          uVar19 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar12 < uVar18) {
            uVar19 = uVar17;
          }
          uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
          bVar9 = (char)LZCOUNT(uVar19) - 0x17;
          uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f);
          *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
          if ((short)uVar12 == 0) {
            puVar2 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar3 = '\0';
            for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
              cVar3 = cVar3 + '\x01';
            }
            uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff
                              << (cVar3 - 0x10U & 0x1f));
          }
          uVar17 = 0xfffffffd;
          *(uint *)(param_2 + 0x83b0) = uVar12;
          *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
          if ((uVar16 & 1) != 0) {
            uVar12 = *(uint *)(param_2 + 0x83b0);
            uVar17 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar18 = uVar17 * 0x20000;
            uVar19 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar12 < uVar18) {
              uVar19 = uVar17;
            }
            uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
            bVar9 = (char)LZCOUNT(uVar19) - 0x17;
            uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f);
            *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
            if ((short)uVar12 == 0) {
              puVar2 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar3 = '\0';
              for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                cVar3 = cVar3 + '\x01';
              }
              uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff
                                << (cVar3 - 0x10U & 0x1f));
            }
            uVar17 = 0xfffffffc;
            *(uint *)(param_2 + 0x83b0) = uVar12;
            *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
            if ((uVar16 & 1) != 0) {
              uVar12 = *(uint *)(param_2 + 0x83b0);
              uVar17 = *(uint *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              uVar18 = uVar17 * 0x20000;
              uVar19 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar6 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2
                                           ) + 0x200];
              if (uVar12 < uVar18) {
                uVar19 = uVar17;
              }
              uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
              bVar9 = (char)LZCOUNT(uVar19) - 0x17;
              uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f);
              *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
              if ((short)uVar12 == 0) {
                puVar2 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar3 = '\0';
                for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                  cVar3 = cVar3 + '\x01';
                }
                uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) -
                                   0xffff << (cVar3 - 0x10U & 0x1f));
              }
              uVar17 = 0xfffffffb;
              *(uint *)(param_2 + 0x83b0) = uVar12;
              *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
              if ((uVar16 & 1) != 0) {
                uVar12 = *(uint *)(param_2 + 0x83b0);
                uVar17 = *(uint *)(param_2 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar6 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                uVar18 = uVar17 * 0x20000;
                uVar19 = (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar6 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                if (uVar12 < uVar18) {
                  uVar19 = uVar17;
                }
                uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f);
                *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                if ((short)uVar12 == 0) {
                  puVar2 = *(ushort **)(param_2 + 0x83c0);
                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                  cVar3 = '\0';
                  for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                    cVar3 = cVar3 + '\x01';
                  }
                  uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) -
                                     0xffff << (cVar3 - 0x10U & 0x1f));
                }
                uVar17 = 0xfffffffa;
                *(uint *)(param_2 + 0x83b0) = uVar12;
                *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                if ((uVar16 & 1) != 0) {
                  uVar12 = *(uint *)(param_2 + 0x83b0);
                  uVar17 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar6 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar18 = uVar17 * 0x20000;
                  uVar19 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar6 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar12 < uVar18) {
                    uVar19 = uVar17;
                  }
                  uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                  bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                  uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f);
                  *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                  if ((short)uVar12 == 0) {
                    puVar2 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar3 = '\0';
                    for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                      cVar3 = cVar3 + '\x01';
                    }
                    uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) -
                                       0xffff << (cVar3 - 0x10U & 0x1f));
                  }
                  uVar17 = 0xfffffff9;
                  *(uint *)(param_2 + 0x83b0) = uVar12;
                  *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                  if ((uVar16 & 1) != 0) {
                    uVar12 = *(uint *)(param_2 + 0x83b0);
                    uVar17 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar6 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar18 = uVar17 * 0x20000;
                    uVar19 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar6 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar12 < uVar18) {
                      uVar19 = uVar17;
                    }
                    uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                    bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                    uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f);
                    *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                    if ((short)uVar12 == 0) {
                      puVar2 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar3 = '\0';
                      for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                        cVar3 = cVar3 + '\x01';
                      }
                      uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf)
                                         - 0xffff << (cVar3 - 0x10U & 0x1f));
                    }
                    uVar17 = 0xfffffff8;
                    *(uint *)(param_2 + 0x83b0) = uVar12;
                    *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                    if ((uVar16 & 1) != 0) {
                      uVar12 = *(uint *)(param_2 + 0x83b0);
                      uVar17 = *(uint *)(param_2 + 0x83b4) -
                               (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar6 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      uVar18 = uVar17 * 0x20000;
                      uVar19 = (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar6 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      if (uVar12 < uVar18) {
                        uVar19 = uVar17;
                      }
                      uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                      bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                      uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) << (bVar9 & 0x1f)
                      ;
                      *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                      if ((short)uVar12 == 0) {
                        puVar2 = *(ushort **)(param_2 + 0x83c0);
                        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                        cVar3 = '\0';
                        for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000)
                        {
                          cVar3 = cVar3 + '\x01';
                        }
                        uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf
                                           ) - 0xffff << (cVar3 - 0x10U & 0x1f));
                      }
                      uVar17 = 0xfffffff7;
                      *(uint *)(param_2 + 0x83b0) = uVar12;
                      *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                      if ((uVar16 & 1) != 0) {
                        uVar12 = *(uint *)(param_2 + 0x83b0);
                        uVar17 = *(uint *)(param_2 + 0x83b4) -
                                 (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar6 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        uVar18 = uVar17 * 0x20000;
                        uVar19 = (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar6 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        if (uVar12 < uVar18) {
                          uVar19 = uVar17;
                        }
                        uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                        bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                        uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                 (bVar9 & 0x1f);
                        *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                        if ((short)uVar12 == 0) {
                          puVar2 = *(ushort **)(param_2 + 0x83c0);
                          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                          cVar3 = '\0';
                          for (uVar17 = uVar12; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000
                              ) {
                            cVar3 = cVar3 + '\x01';
                          }
                          uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >>
                                             0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                        }
                        uVar17 = 0xfffffff6;
                        *(uint *)(param_2 + 0x83b0) = uVar12;
                        *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                        if ((uVar16 & 1) != 0) {
                          uVar12 = *(uint *)(param_2 + 0x83b0);
                          uVar17 = *(uint *)(param_2 + 0x83b4) -
                                   (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar6 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          uVar18 = uVar17 * 0x20000;
                          uVar19 = (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar6 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          if (uVar12 < uVar18) {
                            uVar19 = uVar17;
                          }
                          uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                          bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                          uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                   (bVar9 & 0x1f);
                          *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                          if ((short)uVar12 == 0) {
                            puVar2 = *(ushort **)(param_2 + 0x83c0);
                            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                            cVar3 = '\0';
                            for (uVar17 = uVar12; (uVar17 & 1) == 0;
                                uVar17 = uVar17 >> 1 | 0x80000000) {
                              cVar3 = cVar3 + '\x01';
                            }
                            uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >>
                                               0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                          }
                          uVar17 = 0xfffffff5;
                          *(uint *)(param_2 + 0x83b0) = uVar12;
                          *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                          if ((uVar16 & 1) != 0) {
                            uVar12 = *(uint *)(param_2 + 0x83b0);
                            uVar17 = *(uint *)(param_2 + 0x83b4) -
                                     (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar6 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            uVar18 = uVar17 * 0x20000;
                            uVar19 = (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar6 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            if (uVar12 < uVar18) {
                              uVar19 = uVar17;
                            }
                            uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                            bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                            uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                     (bVar9 & 0x1f);
                            *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                            if ((short)uVar12 == 0) {
                              puVar2 = *(ushort **)(param_2 + 0x83c0);
                              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                              cVar3 = '\0';
                              for (uVar17 = uVar12; (uVar17 & 1) == 0;
                                  uVar17 = uVar17 >> 1 | 0x80000000) {
                                cVar3 = cVar3 + '\x01';
                              }
                              uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18)
                                                 >> 0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                            }
                            uVar17 = 0xfffffff4;
                            *(uint *)(param_2 + 0x83b0) = uVar12;
                            *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                            if ((uVar16 & 1) != 0) {
                              uVar12 = *(uint *)(param_2 + 0x83b0);
                              uVar17 = *(uint *)(param_2 + 0x83b4) -
                                       (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar6 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              uVar18 = uVar17 * 0x20000;
                              uVar19 = (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar6 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              if (uVar12 < uVar18) {
                                uVar19 = uVar17;
                              }
                              uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                              bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                              uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                       (bVar9 & 0x1f);
                              *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                              if ((short)uVar12 == 0) {
                                puVar2 = *(ushort **)(param_2 + 0x83c0);
                                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                cVar3 = '\0';
                                for (uVar17 = uVar12; (uVar17 & 1) == 0;
                                    uVar17 = uVar17 >> 1 | 0x80000000) {
                                  cVar3 = cVar3 + '\x01';
                                }
                                uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18
                                                    ) >> 0xf) - 0xffff << (cVar3 - 0x10U & 0x1f));
                              }
                              uVar17 = 0xfffffff3;
                              *(uint *)(param_2 + 0x83b0) = uVar12;
                              *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                              if ((uVar16 & 1) != 0) {
                                uVar12 = *(uint *)(param_2 + 0x83b0);
                                uVar17 = *(uint *)(param_2 + 0x83b4) -
                                         (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar6 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                uVar18 = uVar17 * 0x20000;
                                uVar19 = (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar6 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                if (uVar12 < uVar18) {
                                  uVar19 = uVar17;
                                }
                                uVar16 = (ulong)*pbVar6 ^ -(ulong)(uVar18 < uVar12);
                                bVar9 = (char)LZCOUNT(uVar19) - 0x17;
                                uVar12 = uVar12 - (uVar18 & (uint)-(ulong)(uVar18 < uVar12)) <<
                                         (bVar9 & 0x1f);
                                *pbVar6 = ff_h264_cabac_tables[uVar16 + 0x480];
                                if ((short)uVar12 == 0) {
                                  puVar2 = *(ushort **)(param_2 + 0x83c0);
                                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                  cVar3 = '\0';
                                  for (uVar17 = uVar12; (uVar17 & 1) == 0;
                                      uVar17 = uVar17 >> 1 | 0x80000000) {
                                    cVar3 = cVar3 + '\x01';
                                  }
                                  uVar12 = uVar12 + ((((*puVar2 & 0xff00) << 8 |
                                                      (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                                                    (cVar3 - 0x10U & 0x1f));
                                }
                                uVar17 = 0xfffffff2;
                                *(uint *)(param_2 + 0x83b0) = uVar12;
                                *(uint *)(param_2 + 0x83b4) = uVar19 << (bVar9 & 0x1f);
                                if ((uVar16 & 1) != 0) {
                                  uVar12 = 0xffffffff;
                                  iVar15 = 0;
                                  do {
                                    iVar20 = iVar15;
                                    uVar12 = uVar12 + 1;
                                    iVar15 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                    iVar5 = iVar15 + (*(int *)(param_2 + 0x83b4) * 0x20000 &
                                                     iVar15 >> 0x1f);
                                    if (((short)iVar5 == 0) &&
                                       (uVar19 = (uint)**(ushort **)(param_2 + 0x83c0),
                                       iVar5 = iVar5 + -0xffff +
                                               (((uVar19 & 0xff00) << 8 | uVar19 << 0x18) >> 0xf),
                                       (long)*(ushort **)(param_2 + 0x83c0) <
                                       *(long *)(param_2 + 0x83c8))) {
                                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                    }
                                    *piVar1 = iVar5;
                                  } while ((-1 < iVar15) && (iVar15 = iVar20 + -1, uVar12 < 0x17));
                                  if (uVar12 == 0) {
                                    uVar17 = 0xfffffff1;
                                  }
                                  else {
                                    iVar15 = 1;
                                    do {
                                      iVar5 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                      uVar12 = iVar5 >> 0x1f;
                                      iVar5 = iVar5 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar12
                                                      );
                                      if (((short)iVar5 == 0) &&
                                         (uVar19 = (uint)**(ushort **)(param_2 + 0x83c0),
                                         iVar5 = iVar5 + -0xffff +
                                                 (((uVar19 & 0xff00) << 8 | uVar19 << 0x18) >> 0xf),
                                         (long)*(ushort **)(param_2 + 0x83c0) <
                                         *(long *)(param_2 + 0x83c8))) {
                                        *(long *)(param_2 + 0x83c0) =
                                             *(long *)(param_2 + 0x83c0) + 2;
                                      }
                                      *piVar1 = iVar5;
                                      iVar15 = uVar12 + 1 + iVar15 * 2;
                                      iVar20 = iVar20 + 1;
                                    } while (iVar20 != 0);
                                    uVar17 = -iVar15 - 0xe;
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
        iVar15 = *piVar1 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar12 = iVar15 >> 0x1f;
        iVar15 = iVar15 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar12);
        iVar20 = (uVar17 ^ uVar12) - uVar12;
        if ((short)iVar15 == 0) {
          uVar12 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar15 = iVar15 + -0xffff + (((uVar12 & 0xff00) << 8 | uVar12 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar1 = iVar15;
      }
      lVar21 = lVar21 + -1;
      uVar16 = (ulong)bVar8;
      *(int *)(param_3 + (ulong)bVar7 * 4) = iVar20;
    } while (lVar21 != 0);
  }
  return;
}

