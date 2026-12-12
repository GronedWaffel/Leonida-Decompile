/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int decode_cabac_mb_mvd(long *param_1,uint param_2,int param_3,int *param_4)

{
  long *plVar1;
  byte *pbVar2;
  ushort *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  
  plVar1 = param_1 + 0x1076;
  pbVar2 = (byte *)((long)param_1 +
                   (ulong)((param_3 + -0x21 >> 0x1f) + (param_3 + -3 >> 0x1f) + param_2) + 0x83d2);
  uVar13 = *(uint *)(param_1 + 0x1076);
  bVar7 = *pbVar2;
  uVar10 = *(uint *)((long)param_1 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) +
                        0x200];
  uVar11 = uVar10 * 0x20000;
  uVar8 = (uint)(byte)ff_h264_cabac_tables
                      [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200
                      ];
  if (uVar13 < uVar11) {
    uVar8 = uVar10;
  }
  uVar9 = (ulong)bVar7 ^ -(ulong)(uVar11 < uVar13);
  bVar7 = (char)LZCOUNT(uVar8) - 0x17;
  uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
  *pbVar2 = ff_h264_cabac_tables[uVar9 + 0x480];
  if ((short)uVar13 == 0) {
    puVar3 = (ushort *)param_1[0x1078];
    param_1[0x1078] = param_1[0x1078] + 2;
    cVar4 = '\0';
    for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
      cVar4 = cVar4 + '\x01';
    }
    uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) - 0xffff <<
                      (cVar4 - 0x10U & 0x1f));
  }
  *(uint *)(param_1 + 0x1076) = uVar13;
  *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
  if ((uVar9 & 1) == 0) {
    *param_4 = 0;
    return 0;
  }
  uVar9 = (ulong)param_2;
  uVar13 = *(uint *)(param_1 + 0x1076);
  pbVar2 = (byte *)((long)param_1 + uVar9 + 0x83d3);
  bVar7 = *pbVar2;
  uVar10 = *(uint *)((long)param_1 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) +
                        0x200];
  uVar11 = uVar10 * 0x20000;
  uVar8 = (uint)(byte)ff_h264_cabac_tables
                      [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200
                      ];
  if (uVar13 < uVar11) {
    uVar8 = uVar10;
  }
  uVar12 = (ulong)bVar7 ^ -(ulong)(uVar11 < uVar13);
  bVar7 = (char)LZCOUNT(uVar8) - 0x17;
  uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
  *pbVar2 = ff_h264_cabac_tables[uVar12 + 0x480];
  if ((short)uVar13 == 0) {
    puVar3 = (ushort *)param_1[0x1078];
    param_1[0x1078] = param_1[0x1078] + 2;
    cVar4 = '\0';
    for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
      cVar4 = cVar4 + '\x01';
    }
    uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) - 0xffff <<
                      (cVar4 - 0x10U & 0x1f));
  }
  iVar6 = 1;
  *(uint *)(param_1 + 0x1076) = uVar13;
  *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
  iVar5 = 1;
  if ((uVar12 & 1) != 0) {
    pbVar2 = (byte *)((long)param_1 + uVar9 + 0x83d4);
    uVar13 = *(uint *)(param_1 + 0x1076);
    bVar7 = *pbVar2;
    uVar10 = *(uint *)((long)param_1 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) +
                          0x200];
    uVar11 = uVar10 * 0x20000;
    uVar8 = (uint)(byte)ff_h264_cabac_tables
                        [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) +
                         0x200];
    if (uVar13 < uVar11) {
      uVar8 = uVar10;
    }
    uVar12 = (ulong)bVar7 ^ -(ulong)(uVar11 < uVar13);
    bVar7 = (char)LZCOUNT(uVar8) - 0x17;
    uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
    *pbVar2 = ff_h264_cabac_tables[uVar12 + 0x480];
    if ((short)uVar13 == 0) {
      puVar3 = (ushort *)param_1[0x1078];
      param_1[0x1078] = param_1[0x1078] + 2;
      cVar4 = '\0';
      for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
        cVar4 = cVar4 + '\x01';
      }
      uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) - 0xffff <<
                        (cVar4 - 0x10U & 0x1f));
    }
    iVar6 = 2;
    *(uint *)(param_1 + 0x1076) = uVar13;
    *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
    iVar5 = 2;
    if ((uVar12 & 1) != 0) {
      pbVar2 = (byte *)((long)param_1 + uVar9 + 0x83d5);
      uVar13 = *(uint *)(param_1 + 0x1076);
      bVar7 = *pbVar2;
      uVar10 = *(uint *)((long)param_1 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) +
                            0x200];
      uVar11 = uVar10 * 0x20000;
      uVar8 = (uint)(byte)ff_h264_cabac_tables
                          [(ulong)((uint)bVar7 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) +
                           0x200];
      if (uVar13 < uVar11) {
        uVar8 = uVar10;
      }
      uVar12 = (ulong)bVar7 ^ -(ulong)(uVar11 < uVar13);
      bVar7 = (char)LZCOUNT(uVar8) - 0x17;
      uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
      *pbVar2 = ff_h264_cabac_tables[uVar12 + 0x480];
      if ((short)uVar13 == 0) {
        puVar3 = (ushort *)param_1[0x1078];
        param_1[0x1078] = param_1[0x1078] + 2;
        cVar4 = '\0';
        for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
          cVar4 = cVar4 + '\x01';
        }
        uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) - 0xffff <<
                          (cVar4 - 0x10U & 0x1f));
      }
      iVar6 = 3;
      *(uint *)(param_1 + 0x1076) = uVar13;
      *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
      iVar5 = 3;
      if ((uVar12 & 1) != 0) {
        pbVar2 = (byte *)((long)param_1 + uVar9 + 0x83d6);
        uVar13 = *(uint *)(param_1 + 0x1076);
        uVar10 = *(uint *)((long)param_1 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar2 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2
                                     ) + 0x200];
        uVar11 = uVar10 * 0x20000;
        uVar8 = (uint)(byte)ff_h264_cabac_tables
                            [(ulong)((uint)*pbVar2 + (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2)
                             + 0x200];
        if (uVar13 < uVar11) {
          uVar8 = uVar10;
        }
        uVar9 = (ulong)*pbVar2 ^ -(ulong)(uVar11 < uVar13);
        bVar7 = (char)LZCOUNT(uVar8) - 0x17;
        uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
        *pbVar2 = ff_h264_cabac_tables[uVar9 + 0x480];
        if ((short)uVar13 == 0) {
          puVar3 = (ushort *)param_1[0x1078];
          param_1[0x1078] = param_1[0x1078] + 2;
          cVar4 = '\0';
          for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
            cVar4 = cVar4 + '\x01';
          }
          uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) - 0xffff <<
                            (cVar4 - 0x10U & 0x1f));
        }
        *(uint *)(param_1 + 0x1076) = uVar13;
        iVar6 = 4;
        *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
        iVar5 = 4;
        if ((uVar9 & 1) != 0) {
          uVar13 = *(uint *)(param_1 + 0x1076);
          uVar10 = *(uint *)((long)param_1 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar2 +
                                       (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
          uVar11 = uVar10 * 0x20000;
          uVar8 = (uint)(byte)ff_h264_cabac_tables
                              [(ulong)((uint)*pbVar2 +
                                      (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
          if (uVar13 < uVar11) {
            uVar8 = uVar10;
          }
          uVar9 = (ulong)*pbVar2 ^ -(ulong)(uVar11 < uVar13);
          bVar7 = (char)LZCOUNT(uVar8) - 0x17;
          uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
          *pbVar2 = ff_h264_cabac_tables[uVar9 + 0x480];
          if ((short)uVar13 == 0) {
            puVar3 = (ushort *)param_1[0x1078];
            param_1[0x1078] = param_1[0x1078] + 2;
            cVar4 = '\0';
            for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
              cVar4 = cVar4 + '\x01';
            }
            uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) - 0xffff
                              << (cVar4 - 0x10U & 0x1f));
          }
          *(uint *)(param_1 + 0x1076) = uVar13;
          iVar6 = 5;
          *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
          iVar5 = 5;
          if ((uVar9 & 1) != 0) {
            uVar13 = *(uint *)(param_1 + 0x1076);
            uVar10 = *(uint *)((long)param_1 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 +
                                         (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
            uVar11 = uVar10 * 0x20000;
            uVar8 = (uint)(byte)ff_h264_cabac_tables
                                [(ulong)((uint)*pbVar2 +
                                        (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
            if (uVar13 < uVar11) {
              uVar8 = uVar10;
            }
            uVar9 = (ulong)*pbVar2 ^ -(ulong)(uVar11 < uVar13);
            bVar7 = (char)LZCOUNT(uVar8) - 0x17;
            uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
            *pbVar2 = ff_h264_cabac_tables[uVar9 + 0x480];
            if ((short)uVar13 == 0) {
              puVar3 = (ushort *)param_1[0x1078];
              param_1[0x1078] = param_1[0x1078] + 2;
              cVar4 = '\0';
              for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
                cVar4 = cVar4 + '\x01';
              }
              uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) - 0xffff
                                << (cVar4 - 0x10U & 0x1f));
            }
            *(uint *)(param_1 + 0x1076) = uVar13;
            iVar6 = 6;
            *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
            iVar5 = 6;
            if ((uVar9 & 1) != 0) {
              uVar13 = *(uint *)(param_1 + 0x1076);
              uVar10 = *(uint *)((long)param_1 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar2 +
                                           (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
              uVar11 = uVar10 * 0x20000;
              uVar8 = (uint)(byte)ff_h264_cabac_tables
                                  [(ulong)((uint)*pbVar2 +
                                          (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
              if (uVar13 < uVar11) {
                uVar8 = uVar10;
              }
              uVar9 = (ulong)*pbVar2 ^ -(ulong)(uVar11 < uVar13);
              bVar7 = (char)LZCOUNT(uVar8) - 0x17;
              uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
              *pbVar2 = ff_h264_cabac_tables[uVar9 + 0x480];
              if ((short)uVar13 == 0) {
                puVar3 = (ushort *)param_1[0x1078];
                param_1[0x1078] = param_1[0x1078] + 2;
                cVar4 = '\0';
                for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
                  cVar4 = cVar4 + '\x01';
                }
                uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) -
                                   0xffff << (cVar4 - 0x10U & 0x1f));
              }
              *(uint *)(param_1 + 0x1076) = uVar13;
              iVar6 = 7;
              *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
              iVar5 = 7;
              if ((uVar9 & 1) != 0) {
                uVar13 = *(uint *)(param_1 + 0x1076);
                uVar10 = *(uint *)((long)param_1 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar2 +
                                             (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200
                                     ];
                uVar11 = uVar10 * 0x20000;
                uVar8 = (uint)(byte)ff_h264_cabac_tables
                                    [(ulong)((uint)*pbVar2 +
                                            (*(uint *)((long)param_1 + 0x83b4) & 0xc0) * 2) + 0x200]
                ;
                if (uVar13 < uVar11) {
                  uVar8 = uVar10;
                }
                uVar9 = (ulong)*pbVar2 ^ -(ulong)(uVar11 < uVar13);
                bVar7 = (char)LZCOUNT(uVar8) - 0x17;
                uVar13 = uVar13 - (uVar11 & (uint)-(ulong)(uVar11 < uVar13)) << (bVar7 & 0x1f);
                *pbVar2 = ff_h264_cabac_tables[uVar9 + 0x480];
                if ((short)uVar13 == 0) {
                  puVar3 = (ushort *)param_1[0x1078];
                  param_1[0x1078] = param_1[0x1078] + 2;
                  cVar4 = '\0';
                  for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
                    cVar4 = cVar4 + '\x01';
                  }
                  uVar13 = uVar13 + ((((*puVar3 & 0xff00) << 8 | (uint)*puVar3 << 0x18) >> 0xf) -
                                     0xffff << (cVar4 - 0x10U & 0x1f));
                }
                *(uint *)(param_1 + 0x1076) = uVar13;
                iVar6 = 8;
                *(uint *)((long)param_1 + 0x83b4) = uVar8 << (bVar7 & 0x1f);
                iVar5 = 8;
                if ((uVar9 & 1) != 0) {
                  iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
                  iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 & iVar5 >> 0x1f);
                  if (((short)iVar6 == 0) &&
                     (uVar13 = (uint)*(ushort *)param_1[0x1078],
                     iVar6 = iVar6 + -0xffff + (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                     param_1[0x1078] < param_1[0x1079])) {
                    param_1[0x1078] = param_1[0x1078] + 2;
                  }
                  *(int *)plVar1 = iVar6;
                  if (iVar5 < 0) {
                    iVar6 = 9;
                    uVar13 = 3;
                  }
                  else {
                    iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
                    iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 & iVar5 >> 0x1f);
                    if (((short)iVar6 == 0) &&
                       (uVar13 = (uint)*(ushort *)param_1[0x1078],
                       iVar6 = iVar6 + -0xffff + (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                       param_1[0x1078] < param_1[0x1079])) {
                      param_1[0x1078] = param_1[0x1078] + 2;
                    }
                    *(int *)plVar1 = iVar6;
                    if (iVar5 < 0) {
                      iVar6 = 0x11;
                      uVar13 = 4;
                    }
                    else {
                      iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
                      iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 & iVar5 >> 0x1f);
                      if (((short)iVar6 == 0) &&
                         (uVar13 = (uint)*(ushort *)param_1[0x1078],
                         iVar6 = iVar6 + -0xffff +
                                 (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                         param_1[0x1078] < param_1[0x1079])) {
                        param_1[0x1078] = param_1[0x1078] + 2;
                      }
                      *(int *)plVar1 = iVar6;
                      if (iVar5 < 0) {
                        iVar6 = 0x21;
                        uVar13 = 5;
                      }
                      else {
                        iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
                        iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 & iVar5 >> 0x1f)
                        ;
                        if (((short)iVar6 == 0) &&
                           (uVar13 = (uint)*(ushort *)param_1[0x1078],
                           iVar6 = iVar6 + -0xffff +
                                   (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                           param_1[0x1078] < param_1[0x1079])) {
                          param_1[0x1078] = param_1[0x1078] + 2;
                        }
                        *(int *)plVar1 = iVar6;
                        if (iVar5 < 0) {
                          iVar6 = 0x41;
                          uVar13 = 6;
                        }
                        else {
                          iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
                          iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 &
                                          iVar5 >> 0x1f);
                          if (((short)iVar6 == 0) &&
                             (uVar13 = (uint)*(ushort *)param_1[0x1078],
                             iVar6 = iVar6 + -0xffff +
                                     (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                             param_1[0x1078] < param_1[0x1079])) {
                            param_1[0x1078] = param_1[0x1078] + 2;
                          }
                          *(int *)plVar1 = iVar6;
                          if (iVar5 < 0) {
                            iVar6 = 0x81;
                            uVar13 = 7;
                          }
                          else {
                            iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
                            iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 &
                                            iVar5 >> 0x1f);
                            if (((short)iVar6 == 0) &&
                               (uVar13 = (uint)*(ushort *)param_1[0x1078],
                               iVar6 = iVar6 + -0xffff +
                                       (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                               param_1[0x1078] < param_1[0x1079])) {
                              param_1[0x1078] = param_1[0x1078] + 2;
                            }
                            *(int *)plVar1 = iVar6;
                            if (iVar5 < 0) {
                              iVar6 = 0x101;
                              uVar13 = 8;
                            }
                            else {
                              iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000
                              ;
                              iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 &
                                              iVar5 >> 0x1f);
                              if (((short)iVar6 == 0) &&
                                 (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                 iVar6 = iVar6 + -0xffff +
                                         (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                 param_1[0x1078] < param_1[0x1079])) {
                                param_1[0x1078] = param_1[0x1078] + 2;
                              }
                              *(int *)plVar1 = iVar6;
                              if (iVar5 < 0) {
                                iVar6 = 0x201;
                                uVar13 = 9;
                              }
                              else {
                                iVar5 = (int)*plVar1 * 2 +
                                        *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 &
                                                iVar5 >> 0x1f);
                                if (((short)iVar6 == 0) &&
                                   (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                   iVar6 = iVar6 + -0xffff +
                                           (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                   param_1[0x1078] < param_1[0x1079])) {
                                  param_1[0x1078] = param_1[0x1078] + 2;
                                }
                                *(int *)plVar1 = iVar6;
                                if (iVar5 < 0) {
                                  iVar6 = 0x401;
                                  uVar13 = 10;
                                }
                                else {
                                  iVar5 = (int)*plVar1 * 2 +
                                          *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                  iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 &
                                                  iVar5 >> 0x1f);
                                  if (((short)iVar6 == 0) &&
                                     (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                     iVar6 = iVar6 + -0xffff +
                                             (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                     param_1[0x1078] < param_1[0x1079])) {
                                    param_1[0x1078] = param_1[0x1078] + 2;
                                  }
                                  *(int *)plVar1 = iVar6;
                                  if (iVar5 < 0) {
                                    iVar6 = 0x801;
                                    uVar13 = 0xb;
                                  }
                                  else {
                                    iVar5 = (int)*plVar1 * 2 +
                                            *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                    iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 &
                                                    iVar5 >> 0x1f);
                                    if (((short)iVar6 == 0) &&
                                       (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                       iVar6 = iVar6 + -0xffff +
                                               (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                       param_1[0x1078] < param_1[0x1079])) {
                                      param_1[0x1078] = param_1[0x1078] + 2;
                                    }
                                    *(int *)plVar1 = iVar6;
                                    if (iVar5 < 0) {
                                      iVar6 = 0x1001;
                                      uVar13 = 0xc;
                                    }
                                    else {
                                      iVar5 = (int)*plVar1 * 2 +
                                              *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                      iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 &
                                                      iVar5 >> 0x1f);
                                      if (((short)iVar6 == 0) &&
                                         (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                         iVar6 = iVar6 + -0xffff +
                                                 (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf),
                                         param_1[0x1078] < param_1[0x1079])) {
                                        param_1[0x1078] = param_1[0x1078] + 2;
                                      }
                                      *(int *)plVar1 = iVar6;
                                      if (iVar5 < 0) {
                                        iVar6 = 0x2001;
                                        uVar13 = 0xd;
                                      }
                                      else {
                                        iVar5 = (int)*plVar1 * 2 +
                                                *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                        iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000
                                                        & iVar5 >> 0x1f);
                                        if (((short)iVar6 == 0) &&
                                           (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                           iVar6 = iVar6 + -0xffff +
                                                   (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0xf
                                                   ), param_1[0x1078] < param_1[0x1079])) {
                                          param_1[0x1078] = param_1[0x1078] + 2;
                                        }
                                        *(int *)plVar1 = iVar6;
                                        if (iVar5 < 0) {
                                          iVar6 = 0x4001;
                                          uVar13 = 0xe;
                                        }
                                        else {
                                          iVar5 = (int)*plVar1 * 2 +
                                                  *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                          iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) *
                                                           0x20000 & iVar5 >> 0x1f);
                                          if (((short)iVar6 == 0) &&
                                             (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                             iVar6 = iVar6 + -0xffff +
                                                     (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >>
                                                     0xf), param_1[0x1078] < param_1[0x1079])) {
                                            param_1[0x1078] = param_1[0x1078] + 2;
                                          }
                                          *(int *)plVar1 = iVar6;
                                          if (iVar5 < 0) {
                                            iVar6 = 0x8001;
                                            uVar13 = 0xf;
                                          }
                                          else {
                                            iVar5 = (int)*plVar1 * 2 +
                                                    *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                            iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) *
                                                             0x20000 & iVar5 >> 0x1f);
                                            if (((short)iVar6 == 0) &&
                                               (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                               iVar6 = iVar6 + -0xffff +
                                                       (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >>
                                                       0xf), param_1[0x1078] < param_1[0x1079])) {
                                              param_1[0x1078] = param_1[0x1078] + 2;
                                            }
                                            *(int *)plVar1 = iVar6;
                                            if (iVar5 < 0) {
                                              iVar6 = 0x10001;
                                              uVar13 = 0x10;
                                            }
                                            else {
                                              iVar5 = (int)*plVar1 * 2 +
                                                      *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                              iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) *
                                                               0x20000 & iVar5 >> 0x1f);
                                              if (((short)iVar6 == 0) &&
                                                 (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                                 iVar6 = iVar6 + -0xffff +
                                                         (((uVar13 & 0xff00) << 8 | uVar13 << 0x18)
                                                         >> 0xf), param_1[0x1078] < param_1[0x1079])
                                                 ) {
                                                param_1[0x1078] = param_1[0x1078] + 2;
                                              }
                                              *(int *)plVar1 = iVar6;
                                              if (iVar5 < 0) {
                                                iVar6 = 0x20001;
                                                uVar13 = 0x11;
                                              }
                                              else {
                                                iVar5 = (int)*plVar1 * 2 +
                                                        *(int *)((long)param_1 + 0x83b4) * -0x20000;
                                                iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4) *
                                                                 0x20000 & iVar5 >> 0x1f);
                                                if (((short)iVar6 == 0) &&
                                                   (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                                   iVar6 = iVar6 + -0xffff +
                                                           (((uVar13 & 0xff00) << 8 | uVar13 << 0x18
                                                            ) >> 0xf),
                                                   param_1[0x1078] < param_1[0x1079])) {
                                                  param_1[0x1078] = param_1[0x1078] + 2;
                                                }
                                                *(int *)plVar1 = iVar6;
                                                if (iVar5 < 0) {
                                                  iVar6 = 0x40001;
                                                  uVar13 = 0x12;
                                                }
                                                else {
                                                  iVar5 = (int)*plVar1 * 2 +
                                                          *(int *)((long)param_1 + 0x83b4) *
                                                          -0x20000;
                                                  iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4)
                                                                   * 0x20000 & iVar5 >> 0x1f);
                                                  if (((short)iVar6 == 0) &&
                                                     (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                                     iVar6 = iVar6 + -0xffff +
                                                             (((uVar13 & 0xff00) << 8 |
                                                              uVar13 << 0x18) >> 0xf),
                                                     param_1[0x1078] < param_1[0x1079])) {
                                                    param_1[0x1078] = param_1[0x1078] + 2;
                                                  }
                                                  *(int *)plVar1 = iVar6;
                                                  if (iVar5 < 0) {
                                                    iVar6 = 0x80001;
                                                    uVar13 = 0x13;
                                                  }
                                                  else {
                                                    iVar5 = (int)*plVar1 * 2 +
                                                            *(int *)((long)param_1 + 0x83b4) *
                                                            -0x20000;
                                                    iVar6 = iVar5 + (*(int *)((long)param_1 + 0x83b4
                                                                             ) * 0x20000 &
                                                                    iVar5 >> 0x1f);
                                                    if (((short)iVar6 == 0) &&
                                                       (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                                       iVar6 = iVar6 + -0xffff +
                                                               (((uVar13 & 0xff00) << 8 |
                                                                uVar13 << 0x18) >> 0xf),
                                                       param_1[0x1078] < param_1[0x1079])) {
                                                      param_1[0x1078] = param_1[0x1078] + 2;
                                                    }
                                                    *(int *)plVar1 = iVar6;
                                                    if (iVar5 < 0) {
                                                      iVar6 = 0x100001;
                                                      uVar13 = 0x14;
                                                    }
                                                    else {
                                                      iVar5 = (int)*plVar1 * 2 +
                                                              *(int *)((long)param_1 + 0x83b4) *
                                                              -0x20000;
                                                      iVar6 = iVar5 + (*(int *)((long)param_1 +
                                                                               0x83b4) * 0x20000 &
                                                                      iVar5 >> 0x1f);
                                                      if (((short)iVar6 == 0) &&
                                                         (uVar13 = (uint)*(ushort *)param_1[0x1078],
                                                         iVar6 = iVar6 + -0xffff +
                                                                 (((uVar13 & 0xff00) << 8 |
                                                                  uVar13 << 0x18) >> 0xf),
                                                         param_1[0x1078] < param_1[0x1079])) {
                                                        param_1[0x1078] = param_1[0x1078] + 2;
                                                      }
                                                      *(int *)plVar1 = iVar6;
                                                      if (iVar5 < 0) {
                                                        iVar6 = 0x200001;
                                                        uVar13 = 0x15;
                                                      }
                                                      else {
                                                        iVar5 = (int)*plVar1 * 2 +
                                                                *(int *)((long)param_1 + 0x83b4) *
                                                                -0x20000;
                                                        iVar6 = iVar5 + (*(int *)((long)param_1 +
                                                                                 0x83b4) * 0x20000 &
                                                                        iVar5 >> 0x1f);
                                                        if (((short)iVar6 == 0) &&
                                                           (uVar13 = (uint)*(ushort *)
                                                                            param_1[0x1078],
                                                           iVar6 = iVar6 + -0xffff +
                                                                   (((uVar13 & 0xff00) << 8 |
                                                                    uVar13 << 0x18) >> 0xf),
                                                           param_1[0x1078] < param_1[0x1079])) {
                                                          param_1[0x1078] = param_1[0x1078] + 2;
                                                        }
                                                        *(int *)plVar1 = iVar6;
                                                        if (iVar5 < 0) {
                                                          iVar6 = 0x400001;
                                                          uVar13 = 0x16;
                                                        }
                                                        else {
                                                          iVar5 = (int)*plVar1 * 2 +
                                                                  *(int *)((long)param_1 + 0x83b4) *
                                                                  -0x20000;
                                                          iVar6 = iVar5 + (*(int *)((long)param_1 +
                                                                                   0x83b4) * 0x20000
                                                                          & iVar5 >> 0x1f);
                                                          if (((short)iVar6 == 0) &&
                                                             (uVar13 = (uint)*(ushort *)
                                                                              param_1[0x1078],
                                                             iVar6 = iVar6 + -0xffff +
                                                                     (((uVar13 & 0xff00) << 8 |
                                                                      uVar13 << 0x18) >> 0xf),
                                                             param_1[0x1078] < param_1[0x1079])) {
                                                            param_1[0x1078] = param_1[0x1078] + 2;
                                                          }
                                                          *(int *)plVar1 = iVar6;
                                                          if (iVar5 < 0) {
                                                            iVar6 = 0x800001;
                                                            uVar13 = 0x17;
                                                          }
                                                          else {
                                                            iVar5 = (int)*plVar1 * 2 +
                                                                    *(int *)((long)param_1 + 0x83b4)
                                                                    * -0x20000;
                                                            iVar6 = iVar5 + (*(int *)((long)param_1
                                                                                     + 0x83b4) *
                                                                             0x20000 & iVar5 >> 0x1f
                                                                            );
                                                            if (((short)iVar6 == 0) &&
                                                               (uVar13 = (uint)*(ushort *)
                                                                                param_1[0x1078],
                                                               iVar6 = iVar6 + -0xffff +
                                                                       (((uVar13 & 0xff00) << 8 |
                                                                        uVar13 << 0x18) >> 0xf),
                                                               param_1[0x1078] < param_1[0x1079])) {
                                                              param_1[0x1078] = param_1[0x1078] + 2;
                                                            }
                                                            *(int *)plVar1 = iVar6;
                                                            if (-1 < iVar5) {
                                                              av_log(*(undefined8 *)(*param_1 + 8),
                                                                     0x10,&UNK_00591d59);
                                                              return -0x80000000;
                                                            }
                                                            iVar6 = 0x1000001;
                                                            uVar13 = 0x18;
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
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  do {
                    uVar13 = uVar13 - 1;
                    iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
                    uVar8 = iVar5 >> 0x1f;
                    iVar5 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 & uVar8);
                    if (((short)iVar5 == 0) &&
                       (uVar10 = (uint)*(ushort *)param_1[0x1078],
                       iVar5 = iVar5 + -0xffff + (((uVar10 & 0xff00) << 8 | uVar10 << 0x18) >> 0xf),
                       param_1[0x1078] < param_1[0x1079])) {
                      param_1[0x1078] = param_1[0x1078] + 2;
                    }
                    *(int *)plVar1 = iVar5;
                    iVar6 = iVar6 + (uVar8 + 1 << (uVar13 & 0x1f));
                  } while (uVar13 != 0);
                  iVar5 = 0x46;
                  if (iVar6 < 0x46) {
                    iVar5 = iVar6;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *param_4 = iVar5;
  iVar5 = (int)*plVar1 * 2 + *(int *)((long)param_1 + 0x83b4) * -0x20000;
  uVar13 = iVar5 >> 0x1f;
  iVar5 = iVar5 + (*(int *)((long)param_1 + 0x83b4) * 0x20000 & uVar13);
  if ((short)iVar5 == 0) {
    uVar8 = (uint)*(ushort *)param_1[0x1078];
    iVar5 = iVar5 + -0xffff + (((uVar8 & 0xff00) << 8 | uVar8 << 0x18) >> 0xf);
    param_1[0x1078] = (long)((ushort *)param_1[0x1078] + 1);
  }
  *(int *)plVar1 = iVar5;
  return (-iVar6 ^ uVar13) - uVar13;
}

