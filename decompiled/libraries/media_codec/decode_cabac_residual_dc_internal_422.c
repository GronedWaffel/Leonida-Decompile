/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_cabac_residual_dc_internal_422(long param_1,long param_2,long param_3,uint param_4)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  ushort *puVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  ushort uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  int aiStack_13c [67];
  
  piVar2 = (int *)(param_2 + 0x83b0);
  lVar14 = (long)*(int *)(param_2 + 0x5288) * 0x38;
  pbVar18 = (byte *)(param_2 + 0x83d0 +
                    (long)*(int *)(decode_cabac_residual_internal_significant_coeff_flag_offset +
                                  lVar14 + 0xc));
  uVar16 = *(uint *)(param_2 + 0x83b0);
  pbVar3 = (byte *)(param_2 + 0x83d0 +
                   (long)*(int *)(decode_cabac_residual_internal_last_coeff_flag_offset +
                                 lVar14 + 0xc));
  uVar22 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar23 = uVar22 * 0x20000;
  uVar13 = (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar16 < uVar23) {
    uVar13 = uVar22;
  }
  uVar21 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
  bVar9 = (char)LZCOUNT(uVar13) - 0x17;
  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
  *pbVar18 = ff_h264_cabac_tables[uVar21 + 0x480];
  if ((short)uVar16 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  uVar15 = 0;
  *(uint *)(param_2 + 0x83b0) = uVar16;
  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
  if ((uVar21 & 1) != 0) {
    aiStack_13c[1] = 0;
    uVar16 = *(uint *)(param_2 + 0x83b0);
    uVar22 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)*pbVar3 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
    ;
    uVar23 = uVar22 * 0x20000;
    uVar13 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)*pbVar3 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
    ;
    if (uVar16 < uVar23) {
      uVar13 = uVar22;
    }
    uVar21 = (ulong)*pbVar3 ^ -(ulong)(uVar23 < uVar16);
    bVar9 = (char)LZCOUNT(uVar13) - 0x17;
    uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
    *pbVar3 = ff_h264_cabac_tables[uVar21 + 0x480];
    if ((short)uVar16 == 0) {
      puVar4 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar5 = '\0';
      for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
        cVar5 = cVar5 + '\x01';
      }
      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                        (cVar5 - 0x10U & 0x1f));
    }
    uVar15 = 1;
    uVar22 = 1;
    *(uint *)(param_2 + 0x83b0) = uVar16;
    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
    if ((uVar21 & 1) != 0) goto code_r0x0021fc9f;
  }
  uVar16 = *(uint *)(param_2 + 0x83b0);
  uVar22 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar23 = uVar22 * 0x20000;
  uVar13 = (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar16 < uVar23) {
    uVar13 = uVar22;
  }
  uVar21 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
  bVar9 = (char)LZCOUNT(uVar13) - 0x17;
  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
  *pbVar18 = ff_h264_cabac_tables[uVar21 + 0x480];
  if ((short)uVar16 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  *(uint *)(param_2 + 0x83b0) = uVar16;
  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
  uVar19 = uVar15;
  if ((uVar21 & 1) != 0) {
    uVar22 = (int)uVar15 + 1;
    uVar19 = (ulong)uVar22;
    aiStack_13c[uVar15 + 1] = 1;
    uVar16 = *(uint *)(param_2 + 0x83b0);
    uVar23 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)*pbVar3 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
    ;
    uVar20 = uVar23 * 0x20000;
    uVar13 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)*pbVar3 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200]
    ;
    if (uVar16 < uVar20) {
      uVar13 = uVar23;
    }
    uVar21 = (ulong)*pbVar3 ^ -(ulong)(uVar20 < uVar16);
    bVar9 = (char)LZCOUNT(uVar13) - 0x17;
    uVar16 = uVar16 - (uVar20 & (uint)-(ulong)(uVar20 < uVar16)) << (bVar9 & 0x1f);
    *pbVar3 = ff_h264_cabac_tables[uVar21 + 0x480];
    if ((short)uVar16 == 0) {
      puVar4 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar5 = '\0';
      for (uVar23 = uVar16; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
        cVar5 = cVar5 + '\x01';
      }
      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                        (cVar5 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar16;
    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
    if ((uVar21 & 1) != 0) goto code_r0x0021fc9f;
  }
  pbVar1 = pbVar18 + 1;
  uVar16 = *(uint *)(param_2 + 0x83b0);
  uVar22 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar23 = uVar22 * 0x20000;
  uVar13 = (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar16 < uVar23) {
    uVar13 = uVar22;
  }
  uVar21 = (ulong)*pbVar1 ^ -(ulong)(uVar23 < uVar16);
  bVar9 = (char)LZCOUNT(uVar13) - 0x17;
  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
  *pbVar1 = ff_h264_cabac_tables[uVar21 + 0x480];
  if ((short)uVar16 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  *(uint *)(param_2 + 0x83b0) = uVar16;
  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
  uVar15 = uVar19;
  if ((uVar21 & 1) != 0) {
    uVar22 = (int)uVar19 + 1;
    uVar15 = (ulong)uVar22;
    aiStack_13c[uVar19 + 1] = 2;
    uVar16 = *(uint *)(param_2 + 0x83b0);
    uVar21 = (ulong)pbVar3[1];
    uVar23 = *(int *)(param_2 + 0x83b4) - (uint)(byte)ff_h264_cabac_tables[uVar21 + 0x200];
    uVar20 = uVar23 * 0x20000;
    uVar13 = (uint)(byte)ff_h264_cabac_tables[uVar21 + 0x200];
    if (uVar16 < uVar20) {
      uVar13 = uVar23;
    }
    uVar21 = uVar21 ^ -(ulong)(uVar20 < uVar16);
    bVar9 = (char)LZCOUNT(uVar13) - 0x17;
    uVar16 = uVar16 - (uVar20 & (uint)-(ulong)(uVar20 < uVar16)) << (bVar9 & 0x1f);
    pbVar3[1] = ff_h264_cabac_tables[uVar21 + 0x480];
    if ((short)uVar16 == 0) {
      puVar4 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar5 = '\0';
      for (uVar23 = uVar16; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
        cVar5 = cVar5 + '\x01';
      }
      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                        (cVar5 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar16;
    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
    if ((uVar21 & 1) != 0) goto code_r0x0021fc9f;
  }
  uVar16 = *(uint *)(param_2 + 0x83b0);
  uVar22 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar23 = uVar22 * 0x20000;
  uVar13 = (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar16 < uVar23) {
    uVar13 = uVar22;
  }
  uVar21 = (ulong)*pbVar1 ^ -(ulong)(uVar23 < uVar16);
  bVar9 = (char)LZCOUNT(uVar13) - 0x17;
  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
  *pbVar1 = ff_h264_cabac_tables[uVar21 + 0x480];
  if ((short)uVar16 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  *(uint *)(param_2 + 0x83b0) = uVar16;
  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
  uVar19 = uVar15;
  if ((uVar21 & 1) != 0) {
    uVar22 = (int)uVar15 + 1;
    uVar19 = (ulong)uVar22;
    aiStack_13c[uVar15 + 1] = 3;
    uVar16 = *(uint *)(param_2 + 0x83b0);
    bVar9 = pbVar3[1];
    uVar23 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar20 = uVar23 * 0x20000;
    uVar13 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar16 < uVar20) {
      uVar13 = uVar23;
    }
    uVar21 = (ulong)bVar9 ^ -(ulong)(uVar20 < uVar16);
    bVar9 = (char)LZCOUNT(uVar13) - 0x17;
    uVar16 = uVar16 - (uVar20 & (uint)-(ulong)(uVar20 < uVar16)) << (bVar9 & 0x1f);
    pbVar3[1] = ff_h264_cabac_tables[uVar21 + 0x480];
    if ((short)uVar16 == 0) {
      puVar4 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar5 = '\0';
      for (uVar23 = uVar16; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
        cVar5 = cVar5 + '\x01';
      }
      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                        (cVar5 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar16;
    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
    if ((uVar21 & 1) != 0) goto code_r0x0021fc9f;
  }
  pbVar18 = pbVar18 + 2;
  uVar16 = *(uint *)(param_2 + 0x83b0);
  uVar22 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar23 = uVar22 * 0x20000;
  uVar13 = (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar16 < uVar23) {
    uVar13 = uVar22;
  }
  uVar21 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
  bVar9 = (char)LZCOUNT(uVar13) - 0x17;
  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
  *pbVar18 = ff_h264_cabac_tables[uVar21 + 0x480];
  if ((short)uVar16 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  *(uint *)(param_2 + 0x83b0) = uVar16;
  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
  uVar15 = uVar19;
  if ((uVar21 & 1) != 0) {
    uVar22 = (int)uVar19 + 1;
    uVar15 = (ulong)uVar22;
    aiStack_13c[uVar19 + 1] = 4;
    uVar16 = *(uint *)(param_2 + 0x83b0);
    bVar9 = pbVar3[2];
    uVar23 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar20 = uVar23 * 0x20000;
    uVar13 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar16 < uVar20) {
      uVar13 = uVar23;
    }
    uVar21 = (ulong)bVar9 ^ -(ulong)(uVar20 < uVar16);
    bVar9 = (char)LZCOUNT(uVar13) - 0x17;
    uVar16 = uVar16 - (uVar20 & (uint)-(ulong)(uVar20 < uVar16)) << (bVar9 & 0x1f);
    pbVar3[2] = ff_h264_cabac_tables[uVar21 + 0x480];
    if ((short)uVar16 == 0) {
      puVar4 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar5 = '\0';
      for (uVar23 = uVar16; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
        cVar5 = cVar5 + '\x01';
      }
      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                        (cVar5 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar16;
    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
    if ((uVar21 & 1) != 0) goto code_r0x0021fc9f;
  }
  uVar16 = *(uint *)(param_2 + 0x83b0);
  uVar22 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar23 = uVar22 * 0x20000;
  uVar13 = (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar16 < uVar23) {
    uVar13 = uVar22;
  }
  uVar21 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
  bVar9 = (char)LZCOUNT(uVar13) - 0x17;
  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
  *pbVar18 = ff_h264_cabac_tables[uVar21 + 0x480];
  if ((short)uVar16 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  *(uint *)(param_2 + 0x83b0) = uVar16;
  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
  uVar19 = uVar15;
  if ((uVar21 & 1) != 0) {
    uVar22 = (int)uVar15 + 1;
    uVar19 = (ulong)uVar22;
    aiStack_13c[uVar15 + 1] = 5;
    uVar16 = *(uint *)(param_2 + 0x83b0);
    bVar9 = pbVar3[2];
    uVar23 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar20 = uVar23 * 0x20000;
    uVar13 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar16 < uVar20) {
      uVar13 = uVar23;
    }
    uVar21 = (ulong)bVar9 ^ -(ulong)(uVar20 < uVar16);
    bVar9 = (char)LZCOUNT(uVar13) - 0x17;
    uVar16 = uVar16 - (uVar20 & (uint)-(ulong)(uVar20 < uVar16)) << (bVar9 & 0x1f);
    pbVar3[2] = ff_h264_cabac_tables[uVar21 + 0x480];
    if ((short)uVar16 == 0) {
      puVar4 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar5 = '\0';
      for (uVar23 = uVar16; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
        cVar5 = cVar5 + '\x01';
      }
      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                        (cVar5 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar16;
    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
    if ((uVar21 & 1) != 0) goto code_r0x0021fc9f;
  }
  uVar16 = *(uint *)(param_2 + 0x83b0);
  uVar22 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar23 = uVar22 * 0x20000;
  uVar13 = (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar16 < uVar23) {
    uVar13 = uVar22;
  }
  uVar21 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
  bVar9 = (char)LZCOUNT(uVar13) - 0x17;
  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar9 & 0x1f);
  *pbVar18 = ff_h264_cabac_tables[uVar21 + 0x480];
  if ((short)uVar16 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  *(uint *)(param_2 + 0x83b0) = uVar16;
  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
  uVar15 = uVar19;
  if ((uVar21 & 1) != 0) {
    uVar22 = (int)uVar19 + 1;
    uVar15 = (ulong)uVar22;
    aiStack_13c[uVar19 + 1] = 6;
    uVar16 = *(uint *)(param_2 + 0x83b0);
    bVar9 = pbVar3[2];
    uVar23 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar20 = uVar23 * 0x20000;
    uVar13 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar9 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar16 < uVar20) {
      uVar13 = uVar23;
    }
    uVar21 = (ulong)bVar9 ^ -(ulong)(uVar20 < uVar16);
    bVar9 = (char)LZCOUNT(uVar13) - 0x17;
    uVar16 = uVar16 - (uVar20 & (uint)-(ulong)(uVar20 < uVar16)) << (bVar9 & 0x1f);
    pbVar3[2] = ff_h264_cabac_tables[uVar21 + 0x480];
    if ((short)uVar16 == 0) {
      puVar4 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar5 = '\0';
      for (uVar23 = uVar16; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
        cVar5 = cVar5 + '\x01';
      }
      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                        (cVar5 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar16;
    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar9 & 0x1f);
    if ((uVar21 & 1) != 0) goto code_r0x0021fc9f;
  }
  uVar22 = (int)uVar15 + 1;
  aiStack_13c[uVar15 + 1] = 7;
code_r0x0021fc9f:
  puVar4 = (ushort *)(*(long *)(param_1 + 0x7970) + (long)*(int *)(param_2 + 0x5268) * 2);
  *puVar4 = *puVar4 | (ushort)(0x40 << (param_4 - 0x31 & 0x1f));
  lVar14 = param_2 + 0x84d1;
  *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[param_4]) = (char)uVar22;
  uVar21 = (ulong)uVar22;
  if (*(int *)(param_1 + 0x7588) == 0) {
    uVar15 = 0;
    do {
      while( true ) {
        bVar9 = *(byte *)((long)&ff_h264_chroma422_dc_scan + (long)aiStack_13c[uVar21]);
        uVar16 = *(uint *)(param_2 + 0x83b0);
        pbVar18 = (byte *)((ulong)*(byte *)((long)&
                                                  decode_cabac_residual_internal_coeff_abs_level1_ctx
                                           + uVar15) + lVar14);
        bVar10 = *pbVar18;
        uVar22 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar10 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar23 = uVar22 * 0x20000;
        uVar13 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar10 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar16 < uVar23) {
          uVar13 = uVar22;
        }
        uVar19 = (ulong)bVar10 ^ -(ulong)(uVar23 < uVar16);
        bVar10 = (char)LZCOUNT(uVar13) - 0x17;
        uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar10 & 0x1f);
        *pbVar18 = ff_h264_cabac_tables[uVar19 + 0x480];
        if ((short)uVar16 == 0) {
          puVar4 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar5 = '\0';
          for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
            cVar5 = cVar5 + '\x01';
          }
          uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                            (cVar5 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar16;
        *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar10 & 0x1f);
        if ((uVar19 & 1) != 0) break;
        bVar10 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15];
        iVar7 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        iVar17 = iVar7 + (*(int *)(param_2 + 0x83b4) * 0x20000 & iVar7 >> 0x1f);
        uVar12 = (ushort)(iVar7 >> 0x1f);
        if ((short)iVar17 == 0) {
          uVar16 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar17 = iVar17 + -0xffff + (((uVar16 & 0xff00) << 8 | uVar16 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar2 = iVar17;
        uVar21 = uVar21 - 1;
        *(ushort *)(param_3 + (ulong)bVar9 * 2) = (uVar12 ^ 0xffff) - uVar12;
        uVar15 = (ulong)bVar10;
        if (uVar21 == 0) {
          return;
        }
      }
      bVar10 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15 + 8];
      uVar16 = *(uint *)(param_2 + 0x83b0);
      pbVar18 = (byte *)((ulong)(byte)decode_cabac_residual_internal_coeff_abs_levelgt1_ctx
                                      [uVar15 + 8] + lVar14);
      uVar22 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                            0x200];
      uVar23 = uVar22 * 0x20000;
      uVar13 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                            0x200];
      if (uVar16 < uVar23) {
        uVar13 = uVar22;
      }
      uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
      bVar11 = (char)LZCOUNT(uVar13) - 0x17;
      uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
      *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
      if ((short)uVar16 == 0) {
        puVar4 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar5 = '\0';
        for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          cVar5 = cVar5 + '\x01';
        }
        uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                          (cVar5 - 0x10U & 0x1f));
      }
      uVar12 = 0xfffe;
      *(uint *)(param_2 + 0x83b0) = uVar16;
      *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
      if ((uVar15 & 1) != 0) {
        uVar16 = *(uint *)(param_2 + 0x83b0);
        uVar22 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar23 = uVar22 * 0x20000;
        uVar13 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar16 < uVar23) {
          uVar13 = uVar22;
        }
        uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
        bVar11 = (char)LZCOUNT(uVar13) - 0x17;
        uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
        *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
        if ((short)uVar16 == 0) {
          puVar4 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar5 = '\0';
          for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
            cVar5 = cVar5 + '\x01';
          }
          uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                            (cVar5 - 0x10U & 0x1f));
        }
        uVar12 = 0xfffd;
        *(uint *)(param_2 + 0x83b0) = uVar16;
        *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
        if ((uVar15 & 1) != 0) {
          uVar16 = *(uint *)(param_2 + 0x83b0);
          uVar22 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar23 = uVar22 * 0x20000;
          uVar13 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar16 < uVar23) {
            uVar13 = uVar22;
          }
          uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
          bVar11 = (char)LZCOUNT(uVar13) - 0x17;
          uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
          *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
          if ((short)uVar16 == 0) {
            puVar4 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar5 = '\0';
            for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
              cVar5 = cVar5 + '\x01';
            }
            uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff
                              << (cVar5 - 0x10U & 0x1f));
          }
          uVar12 = 0xfffc;
          *(uint *)(param_2 + 0x83b0) = uVar16;
          *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
          if ((uVar15 & 1) != 0) {
            uVar16 = *(uint *)(param_2 + 0x83b0);
            uVar22 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar23 = uVar22 * 0x20000;
            uVar13 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar16 < uVar23) {
              uVar13 = uVar22;
            }
            uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
            bVar11 = (char)LZCOUNT(uVar13) - 0x17;
            uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
            *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
            if ((short)uVar16 == 0) {
              puVar4 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar5 = '\0';
              for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                cVar5 = cVar5 + '\x01';
              }
              uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff
                                << (cVar5 - 0x10U & 0x1f));
            }
            uVar12 = 0xfffb;
            *(uint *)(param_2 + 0x83b0) = uVar16;
            *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
            if ((uVar15 & 1) != 0) {
              uVar16 = *(uint *)(param_2 + 0x83b0);
              uVar22 = *(uint *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar18 +
                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
              uVar23 = uVar22 * 0x20000;
              uVar13 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar18 +
                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
              if (uVar16 < uVar23) {
                uVar13 = uVar22;
              }
              uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
              bVar11 = (char)LZCOUNT(uVar13) - 0x17;
              uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
              *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
              if ((short)uVar16 == 0) {
                puVar4 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar5 = '\0';
                for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                  cVar5 = cVar5 + '\x01';
                }
                uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) -
                                   0xffff << (cVar5 - 0x10U & 0x1f));
              }
              uVar12 = 0xfffa;
              *(uint *)(param_2 + 0x83b0) = uVar16;
              *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
              if ((uVar15 & 1) != 0) {
                uVar16 = *(uint *)(param_2 + 0x83b0);
                uVar22 = *(uint *)(param_2 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar18 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                uVar23 = uVar22 * 0x20000;
                uVar13 = (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar18 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                if (uVar16 < uVar23) {
                  uVar13 = uVar22;
                }
                uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
                *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                if ((short)uVar16 == 0) {
                  puVar4 = *(ushort **)(param_2 + 0x83c0);
                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                  cVar5 = '\0';
                  for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                    cVar5 = cVar5 + '\x01';
                  }
                  uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) -
                                     0xffff << (cVar5 - 0x10U & 0x1f));
                }
                uVar12 = 0xfff9;
                *(uint *)(param_2 + 0x83b0) = uVar16;
                *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                if ((uVar15 & 1) != 0) {
                  uVar16 = *(uint *)(param_2 + 0x83b0);
                  uVar22 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar18 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar23 = uVar22 * 0x20000;
                  uVar13 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar18 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar16 < uVar23) {
                    uVar13 = uVar22;
                  }
                  uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                  bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
                  *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                  if ((short)uVar16 == 0) {
                    puVar4 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar5 = '\0';
                    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                      cVar5 = cVar5 + '\x01';
                    }
                    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) -
                                       0xffff << (cVar5 - 0x10U & 0x1f));
                  }
                  uVar12 = 0xfff8;
                  *(uint *)(param_2 + 0x83b0) = uVar16;
                  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                  if ((uVar15 & 1) != 0) {
                    uVar16 = *(uint *)(param_2 + 0x83b0);
                    uVar22 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar18 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar23 = uVar22 * 0x20000;
                    uVar13 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar18 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar16 < uVar23) {
                      uVar13 = uVar22;
                    }
                    uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                    bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                    uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
                    *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                    if ((short)uVar16 == 0) {
                      puVar4 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar5 = '\0';
                      for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                        cVar5 = cVar5 + '\x01';
                      }
                      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf)
                                         - 0xffff << (cVar5 - 0x10U & 0x1f));
                    }
                    uVar12 = 0xfff7;
                    *(uint *)(param_2 + 0x83b0) = uVar16;
                    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                    if ((uVar15 & 1) != 0) {
                      uVar16 = *(uint *)(param_2 + 0x83b0);
                      uVar22 = *(uint *)(param_2 + 0x83b4) -
                               (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar18 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      uVar23 = uVar22 * 0x20000;
                      uVar13 = (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar18 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      if (uVar16 < uVar23) {
                        uVar13 = uVar22;
                      }
                      uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                      bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                      uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                               (bVar11 & 0x1f);
                      *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                      if ((short)uVar16 == 0) {
                        puVar4 = *(ushort **)(param_2 + 0x83c0);
                        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                        cVar5 = '\0';
                        for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000)
                        {
                          cVar5 = cVar5 + '\x01';
                        }
                        uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf
                                           ) - 0xffff << (cVar5 - 0x10U & 0x1f));
                      }
                      uVar12 = 0xfff6;
                      *(uint *)(param_2 + 0x83b0) = uVar16;
                      *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                      if ((uVar15 & 1) != 0) {
                        uVar16 = *(uint *)(param_2 + 0x83b0);
                        uVar22 = *(uint *)(param_2 + 0x83b4) -
                                 (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar18 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        uVar23 = uVar22 * 0x20000;
                        uVar13 = (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar18 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        if (uVar16 < uVar23) {
                          uVar13 = uVar22;
                        }
                        uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                        bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                        uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                 (bVar11 & 0x1f);
                        *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                        if ((short)uVar16 == 0) {
                          puVar4 = *(ushort **)(param_2 + 0x83c0);
                          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                          cVar5 = '\0';
                          for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000
                              ) {
                            cVar5 = cVar5 + '\x01';
                          }
                          uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >>
                                             0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                        }
                        uVar12 = 0xfff5;
                        *(uint *)(param_2 + 0x83b0) = uVar16;
                        *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                        if ((uVar15 & 1) != 0) {
                          uVar16 = *(uint *)(param_2 + 0x83b0);
                          uVar22 = *(uint *)(param_2 + 0x83b4) -
                                   (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar18 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          uVar23 = uVar22 * 0x20000;
                          uVar13 = (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar18 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          if (uVar16 < uVar23) {
                            uVar13 = uVar22;
                          }
                          uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                          bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                          uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                   (bVar11 & 0x1f);
                          *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                          if ((short)uVar16 == 0) {
                            puVar4 = *(ushort **)(param_2 + 0x83c0);
                            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                            cVar5 = '\0';
                            for (uVar22 = uVar16; (uVar22 & 1) == 0;
                                uVar22 = uVar22 >> 1 | 0x80000000) {
                              cVar5 = cVar5 + '\x01';
                            }
                            uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >>
                                               0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                          }
                          uVar12 = 0xfff4;
                          *(uint *)(param_2 + 0x83b0) = uVar16;
                          *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                          if ((uVar15 & 1) != 0) {
                            uVar16 = *(uint *)(param_2 + 0x83b0);
                            uVar22 = *(uint *)(param_2 + 0x83b4) -
                                     (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar18 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            uVar23 = uVar22 * 0x20000;
                            uVar13 = (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar18 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            if (uVar16 < uVar23) {
                              uVar13 = uVar22;
                            }
                            uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                            bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                            uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                     (bVar11 & 0x1f);
                            *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                            if ((short)uVar16 == 0) {
                              puVar4 = *(ushort **)(param_2 + 0x83c0);
                              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                              cVar5 = '\0';
                              for (uVar22 = uVar16; (uVar22 & 1) == 0;
                                  uVar22 = uVar22 >> 1 | 0x80000000) {
                                cVar5 = cVar5 + '\x01';
                              }
                              uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18)
                                                 >> 0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                            }
                            uVar12 = 0xfff3;
                            *(uint *)(param_2 + 0x83b0) = uVar16;
                            *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                            if ((uVar15 & 1) != 0) {
                              uVar16 = *(uint *)(param_2 + 0x83b0);
                              uVar22 = *(uint *)(param_2 + 0x83b4) -
                                       (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar18 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              uVar23 = uVar22 * 0x20000;
                              uVar13 = (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar18 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              if (uVar16 < uVar23) {
                                uVar13 = uVar22;
                              }
                              uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                              bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                              uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                       (bVar11 & 0x1f);
                              *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                              if ((short)uVar16 == 0) {
                                puVar4 = *(ushort **)(param_2 + 0x83c0);
                                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                cVar5 = '\0';
                                for (uVar22 = uVar16; (uVar22 & 1) == 0;
                                    uVar22 = uVar22 >> 1 | 0x80000000) {
                                  cVar5 = cVar5 + '\x01';
                                }
                                uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18
                                                    ) >> 0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                              }
                              uVar12 = 0xfff2;
                              *(uint *)(param_2 + 0x83b0) = uVar16;
                              *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                              if ((uVar15 & 1) != 0) {
                                uVar16 = 0xffffffff;
                                iVar7 = 0;
                                do {
                                  iVar17 = iVar7;
                                  uVar16 = uVar16 + 1;
                                  iVar7 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                  iVar8 = iVar7 + (*(int *)(param_2 + 0x83b4) * 0x20000 &
                                                  iVar7 >> 0x1f);
                                  if (((short)iVar8 == 0) &&
                                     (uVar13 = (uint)**(ushort **)(param_2 + 0x83c0),
                                     iVar8 = iVar8 + -0xffff +
                                             (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                     (long)*(ushort **)(param_2 + 0x83c0) <
                                     *(long *)(param_2 + 0x83c8))) {
                                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                  }
                                  *piVar2 = iVar8;
                                } while ((-1 < iVar7) && (iVar7 = iVar17 + -1, uVar16 < 0x17));
                                if (uVar16 == 0) {
                                  uVar12 = 0xfff1;
                                }
                                else {
                                  iVar7 = 1;
                                  do {
                                    iVar8 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                    uVar16 = iVar8 >> 0x1f;
                                    iVar8 = iVar8 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar16);
                                    if (((short)iVar8 == 0) &&
                                       (uVar13 = (uint)**(ushort **)(param_2 + 0x83c0),
                                       iVar8 = iVar8 + -0xffff +
                                               (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                       (long)*(ushort **)(param_2 + 0x83c0) <
                                       *(long *)(param_2 + 0x83c8))) {
                                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                    }
                                    *piVar2 = iVar8;
                                    iVar7 = uVar16 + 1 + iVar7 * 2;
                                    iVar17 = iVar17 + 1;
                                  } while (iVar17 != 0);
                                  uVar12 = -(short)iVar7 - 0xe;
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
      iVar7 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
      iVar17 = iVar7 + (*(int *)(param_2 + 0x83b4) * 0x20000 & iVar7 >> 0x1f);
      uVar6 = (ushort)(iVar7 >> 0x1f);
      if ((short)iVar17 == 0) {
        uVar16 = (uint)**(ushort **)(param_2 + 0x83c0);
        iVar17 = iVar17 + -0xffff + (((uVar16 & 0xff00) << 8 | uVar16 << 0x18) >> 0xf);
        *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
      }
      *piVar2 = iVar17;
      uVar21 = uVar21 - 1;
      *(ushort *)(param_3 + (ulong)bVar9 * 2) = (uVar12 ^ uVar6) - uVar6;
      uVar15 = (ulong)bVar10;
    } while (uVar21 != 0);
  }
  else {
    uVar15 = 0;
    do {
      bVar9 = *(byte *)((long)&ff_h264_chroma422_dc_scan + (long)aiStack_13c[uVar21]);
      uVar16 = *(uint *)(param_2 + 0x83b0);
      pbVar18 = (byte *)((ulong)*(byte *)((long)&decode_cabac_residual_internal_coeff_abs_level1_ctx
                                         + uVar15) + lVar14);
      bVar10 = *pbVar18;
      uVar22 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar10 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      uVar23 = uVar22 * 0x20000;
      uVar13 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar10 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      if (uVar16 < uVar23) {
        uVar13 = uVar22;
      }
      uVar19 = (ulong)bVar10 ^ -(ulong)(uVar23 < uVar16);
      bVar10 = (char)LZCOUNT(uVar13) - 0x17;
      uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar10 & 0x1f);
      *pbVar18 = ff_h264_cabac_tables[uVar19 + 0x480];
      if ((short)uVar16 == 0) {
        puVar4 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar5 = '\0';
        for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          cVar5 = cVar5 + '\x01';
        }
        uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                          (cVar5 - 0x10U & 0x1f));
      }
      *(uint *)(param_2 + 0x83b0) = uVar16;
      *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar10 & 0x1f);
      if ((uVar19 & 1) == 0) {
        bVar10 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15];
        iVar7 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar16 = iVar7 >> 0x1f;
        iVar7 = iVar7 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar16);
        iVar17 = (uVar16 ^ 0xffffffff) - uVar16;
        if ((short)iVar7 == 0) {
          uVar16 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar7 = iVar7 + -0xffff + (((uVar16 & 0xff00) << 8 | uVar16 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar2 = iVar7;
      }
      else {
        bVar10 = decode_cabac_residual_internal_coeff_abs_level_transition[uVar15 + 8];
        uVar16 = *(uint *)(param_2 + 0x83b0);
        pbVar18 = (byte *)((ulong)(byte)decode_cabac_residual_internal_coeff_abs_levelgt1_ctx
                                        [uVar15 + 8] + lVar14);
        uVar22 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar23 = uVar22 * 0x20000;
        uVar13 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar16 < uVar23) {
          uVar13 = uVar22;
        }
        uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
        bVar11 = (char)LZCOUNT(uVar13) - 0x17;
        uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
        *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
        if ((short)uVar16 == 0) {
          puVar4 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar5 = '\0';
          for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
            cVar5 = cVar5 + '\x01';
          }
          uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                            (cVar5 - 0x10U & 0x1f));
        }
        uVar22 = 0xfffffffe;
        *(uint *)(param_2 + 0x83b0) = uVar16;
        *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
        if ((uVar15 & 1) != 0) {
          uVar16 = *(uint *)(param_2 + 0x83b0);
          uVar22 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar23 = uVar22 * 0x20000;
          uVar13 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar16 < uVar23) {
            uVar13 = uVar22;
          }
          uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
          bVar11 = (char)LZCOUNT(uVar13) - 0x17;
          uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
          *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
          if ((short)uVar16 == 0) {
            puVar4 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar5 = '\0';
            for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
              cVar5 = cVar5 + '\x01';
            }
            uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff
                              << (cVar5 - 0x10U & 0x1f));
          }
          uVar22 = 0xfffffffd;
          *(uint *)(param_2 + 0x83b0) = uVar16;
          *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
          if ((uVar15 & 1) != 0) {
            uVar16 = *(uint *)(param_2 + 0x83b0);
            uVar22 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar23 = uVar22 * 0x20000;
            uVar13 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar18 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar16 < uVar23) {
              uVar13 = uVar22;
            }
            uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
            bVar11 = (char)LZCOUNT(uVar13) - 0x17;
            uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
            *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
            if ((short)uVar16 == 0) {
              puVar4 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar5 = '\0';
              for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                cVar5 = cVar5 + '\x01';
              }
              uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff
                                << (cVar5 - 0x10U & 0x1f));
            }
            uVar22 = 0xfffffffc;
            *(uint *)(param_2 + 0x83b0) = uVar16;
            *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
            if ((uVar15 & 1) != 0) {
              uVar16 = *(uint *)(param_2 + 0x83b0);
              uVar22 = *(uint *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar18 +
                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
              uVar23 = uVar22 * 0x20000;
              uVar13 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar18 +
                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
              if (uVar16 < uVar23) {
                uVar13 = uVar22;
              }
              uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
              bVar11 = (char)LZCOUNT(uVar13) - 0x17;
              uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
              *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
              if ((short)uVar16 == 0) {
                puVar4 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar5 = '\0';
                for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                  cVar5 = cVar5 + '\x01';
                }
                uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) -
                                   0xffff << (cVar5 - 0x10U & 0x1f));
              }
              uVar22 = 0xfffffffb;
              *(uint *)(param_2 + 0x83b0) = uVar16;
              *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
              if ((uVar15 & 1) != 0) {
                uVar16 = *(uint *)(param_2 + 0x83b0);
                uVar22 = *(uint *)(param_2 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar18 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                uVar23 = uVar22 * 0x20000;
                uVar13 = (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar18 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                if (uVar16 < uVar23) {
                  uVar13 = uVar22;
                }
                uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
                *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                if ((short)uVar16 == 0) {
                  puVar4 = *(ushort **)(param_2 + 0x83c0);
                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                  cVar5 = '\0';
                  for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                    cVar5 = cVar5 + '\x01';
                  }
                  uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) -
                                     0xffff << (cVar5 - 0x10U & 0x1f));
                }
                uVar22 = 0xfffffffa;
                *(uint *)(param_2 + 0x83b0) = uVar16;
                *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                if ((uVar15 & 1) != 0) {
                  uVar16 = *(uint *)(param_2 + 0x83b0);
                  uVar22 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar18 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar23 = uVar22 * 0x20000;
                  uVar13 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar18 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar16 < uVar23) {
                    uVar13 = uVar22;
                  }
                  uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                  bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                  uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
                  *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                  if ((short)uVar16 == 0) {
                    puVar4 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar5 = '\0';
                    for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                      cVar5 = cVar5 + '\x01';
                    }
                    uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) -
                                       0xffff << (cVar5 - 0x10U & 0x1f));
                  }
                  uVar22 = 0xfffffff9;
                  *(uint *)(param_2 + 0x83b0) = uVar16;
                  *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                  if ((uVar15 & 1) != 0) {
                    uVar16 = *(uint *)(param_2 + 0x83b0);
                    uVar22 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar18 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar23 = uVar22 * 0x20000;
                    uVar13 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*pbVar18 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar16 < uVar23) {
                      uVar13 = uVar22;
                    }
                    uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                    bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                    uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) << (bVar11 & 0x1f);
                    *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                    if ((short)uVar16 == 0) {
                      puVar4 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar5 = '\0';
                      for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                        cVar5 = cVar5 + '\x01';
                      }
                      uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf)
                                         - 0xffff << (cVar5 - 0x10U & 0x1f));
                    }
                    uVar22 = 0xfffffff8;
                    *(uint *)(param_2 + 0x83b0) = uVar16;
                    *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                    if ((uVar15 & 1) != 0) {
                      uVar16 = *(uint *)(param_2 + 0x83b0);
                      uVar22 = *(uint *)(param_2 + 0x83b4) -
                               (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar18 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      uVar23 = uVar22 * 0x20000;
                      uVar13 = (uint)(byte)ff_h264_cabac_tables
                                           [(ulong)((uint)*pbVar18 +
                                                   (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                                           ];
                      if (uVar16 < uVar23) {
                        uVar13 = uVar22;
                      }
                      uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                      bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                      uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                               (bVar11 & 0x1f);
                      *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                      if ((short)uVar16 == 0) {
                        puVar4 = *(ushort **)(param_2 + 0x83c0);
                        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                        cVar5 = '\0';
                        for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000)
                        {
                          cVar5 = cVar5 + '\x01';
                        }
                        uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf
                                           ) - 0xffff << (cVar5 - 0x10U & 0x1f));
                      }
                      uVar22 = 0xfffffff7;
                      *(uint *)(param_2 + 0x83b0) = uVar16;
                      *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                      if ((uVar15 & 1) != 0) {
                        uVar16 = *(uint *)(param_2 + 0x83b0);
                        uVar22 = *(uint *)(param_2 + 0x83b4) -
                                 (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar18 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        uVar23 = uVar22 * 0x20000;
                        uVar13 = (uint)(byte)ff_h264_cabac_tables
                                             [(ulong)((uint)*pbVar18 +
                                                     (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                              0x200];
                        if (uVar16 < uVar23) {
                          uVar13 = uVar22;
                        }
                        uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                        bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                        uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                 (bVar11 & 0x1f);
                        *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                        if ((short)uVar16 == 0) {
                          puVar4 = *(ushort **)(param_2 + 0x83c0);
                          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                          cVar5 = '\0';
                          for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000
                              ) {
                            cVar5 = cVar5 + '\x01';
                          }
                          uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >>
                                             0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                        }
                        uVar22 = 0xfffffff6;
                        *(uint *)(param_2 + 0x83b0) = uVar16;
                        *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                        if ((uVar15 & 1) != 0) {
                          uVar16 = *(uint *)(param_2 + 0x83b0);
                          uVar22 = *(uint *)(param_2 + 0x83b4) -
                                   (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar18 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          uVar23 = uVar22 * 0x20000;
                          uVar13 = (uint)(byte)ff_h264_cabac_tables
                                               [(ulong)((uint)*pbVar18 +
                                                       (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                0x200];
                          if (uVar16 < uVar23) {
                            uVar13 = uVar22;
                          }
                          uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                          bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                          uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                   (bVar11 & 0x1f);
                          *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                          if ((short)uVar16 == 0) {
                            puVar4 = *(ushort **)(param_2 + 0x83c0);
                            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                            cVar5 = '\0';
                            for (uVar22 = uVar16; (uVar22 & 1) == 0;
                                uVar22 = uVar22 >> 1 | 0x80000000) {
                              cVar5 = cVar5 + '\x01';
                            }
                            uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >>
                                               0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                          }
                          uVar22 = 0xfffffff5;
                          *(uint *)(param_2 + 0x83b0) = uVar16;
                          *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                          if ((uVar15 & 1) != 0) {
                            uVar16 = *(uint *)(param_2 + 0x83b0);
                            uVar22 = *(uint *)(param_2 + 0x83b4) -
                                     (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar18 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            uVar23 = uVar22 * 0x20000;
                            uVar13 = (uint)(byte)ff_h264_cabac_tables
                                                 [(ulong)((uint)*pbVar18 +
                                                         (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                                  0x200];
                            if (uVar16 < uVar23) {
                              uVar13 = uVar22;
                            }
                            uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                            bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                            uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                     (bVar11 & 0x1f);
                            *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                            if ((short)uVar16 == 0) {
                              puVar4 = *(ushort **)(param_2 + 0x83c0);
                              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                              cVar5 = '\0';
                              for (uVar22 = uVar16; (uVar22 & 1) == 0;
                                  uVar22 = uVar22 >> 1 | 0x80000000) {
                                cVar5 = cVar5 + '\x01';
                              }
                              uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18)
                                                 >> 0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                            }
                            uVar22 = 0xfffffff4;
                            *(uint *)(param_2 + 0x83b0) = uVar16;
                            *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                            if ((uVar15 & 1) != 0) {
                              uVar16 = *(uint *)(param_2 + 0x83b0);
                              uVar22 = *(uint *)(param_2 + 0x83b4) -
                                       (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar18 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              uVar23 = uVar22 * 0x20000;
                              uVar13 = (uint)(byte)ff_h264_cabac_tables
                                                   [(ulong)((uint)*pbVar18 +
                                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                                    + 0x200];
                              if (uVar16 < uVar23) {
                                uVar13 = uVar22;
                              }
                              uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                              bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                              uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                       (bVar11 & 0x1f);
                              *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                              if ((short)uVar16 == 0) {
                                puVar4 = *(ushort **)(param_2 + 0x83c0);
                                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                cVar5 = '\0';
                                for (uVar22 = uVar16; (uVar22 & 1) == 0;
                                    uVar22 = uVar22 >> 1 | 0x80000000) {
                                  cVar5 = cVar5 + '\x01';
                                }
                                uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18
                                                    ) >> 0xf) - 0xffff << (cVar5 - 0x10U & 0x1f));
                              }
                              uVar22 = 0xfffffff3;
                              *(uint *)(param_2 + 0x83b0) = uVar16;
                              *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                              if ((uVar15 & 1) != 0) {
                                uVar16 = *(uint *)(param_2 + 0x83b0);
                                uVar22 = *(uint *)(param_2 + 0x83b4) -
                                         (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar18 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                uVar23 = uVar22 * 0x20000;
                                uVar13 = (uint)(byte)ff_h264_cabac_tables
                                                     [(ulong)((uint)*pbVar18 +
                                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) *
                                                             2) + 0x200];
                                if (uVar16 < uVar23) {
                                  uVar13 = uVar22;
                                }
                                uVar15 = (ulong)*pbVar18 ^ -(ulong)(uVar23 < uVar16);
                                bVar11 = (char)LZCOUNT(uVar13) - 0x17;
                                uVar16 = uVar16 - (uVar23 & (uint)-(ulong)(uVar23 < uVar16)) <<
                                         (bVar11 & 0x1f);
                                *pbVar18 = ff_h264_cabac_tables[uVar15 + 0x480];
                                if ((short)uVar16 == 0) {
                                  puVar4 = *(ushort **)(param_2 + 0x83c0);
                                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                  cVar5 = '\0';
                                  for (uVar22 = uVar16; (uVar22 & 1) == 0;
                                      uVar22 = uVar22 >> 1 | 0x80000000) {
                                    cVar5 = cVar5 + '\x01';
                                  }
                                  uVar16 = uVar16 + ((((*puVar4 & 0xff00) << 8 |
                                                      (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                                                    (cVar5 - 0x10U & 0x1f));
                                }
                                uVar22 = 0xfffffff2;
                                *(uint *)(param_2 + 0x83b0) = uVar16;
                                *(uint *)(param_2 + 0x83b4) = uVar13 << (bVar11 & 0x1f);
                                if ((uVar15 & 1) != 0) {
                                  uVar16 = 0xffffffff;
                                  iVar7 = 0;
                                  do {
                                    iVar17 = iVar7;
                                    uVar16 = uVar16 + 1;
                                    iVar7 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                    iVar8 = iVar7 + (*(int *)(param_2 + 0x83b4) * 0x20000 &
                                                    iVar7 >> 0x1f);
                                    if (((short)iVar8 == 0) &&
                                       (uVar13 = (uint)**(ushort **)(param_2 + 0x83c0),
                                       iVar8 = iVar8 + -0xffff +
                                               (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                       (long)*(ushort **)(param_2 + 0x83c0) <
                                       *(long *)(param_2 + 0x83c8))) {
                                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                                    }
                                    *piVar2 = iVar8;
                                  } while ((-1 < iVar7) && (iVar7 = iVar17 + -1, uVar16 < 0x17));
                                  if (uVar16 == 0) {
                                    uVar22 = 0xfffffff1;
                                  }
                                  else {
                                    iVar7 = 1;
                                    do {
                                      iVar8 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
                                      uVar16 = iVar8 >> 0x1f;
                                      iVar8 = iVar8 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar16
                                                      );
                                      if (((short)iVar8 == 0) &&
                                         (uVar13 = (uint)**(ushort **)(param_2 + 0x83c0),
                                         iVar8 = iVar8 + -0xffff +
                                                 (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                         (long)*(ushort **)(param_2 + 0x83c0) <
                                         *(long *)(param_2 + 0x83c8))) {
                                        *(long *)(param_2 + 0x83c0) =
                                             *(long *)(param_2 + 0x83c0) + 2;
                                      }
                                      *piVar2 = iVar8;
                                      iVar7 = uVar16 + 1 + iVar7 * 2;
                                      iVar17 = iVar17 + 1;
                                    } while (iVar17 != 0);
                                    uVar22 = -iVar7 - 0xe;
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
        iVar7 = *piVar2 * 2 + *(int *)(param_2 + 0x83b4) * -0x20000;
        uVar16 = iVar7 >> 0x1f;
        iVar7 = iVar7 + (*(int *)(param_2 + 0x83b4) * 0x20000 & uVar16);
        iVar17 = (uVar22 ^ uVar16) - uVar16;
        if ((short)iVar7 == 0) {
          uVar16 = (uint)**(ushort **)(param_2 + 0x83c0);
          iVar7 = iVar7 + -0xffff + (((uVar16 & 0xff00) << 8 | uVar16 << 0x18) >> 0xf);
          *(ushort **)(param_2 + 0x83c0) = *(ushort **)(param_2 + 0x83c0) + 1;
        }
        *piVar2 = iVar7;
      }
      uVar21 = uVar21 - 1;
      uVar15 = (ulong)bVar10;
      *(int *)(param_3 + (ulong)bVar9 * 4) = iVar17;
    } while (uVar21 != 0);
  }
  return;
}

