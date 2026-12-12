/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x003039a7) */
/* WARNING: Removing unreachable block (ram,0x003048e8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mp_decode_frame(long param_1,long param_2,int param_3)

{
  float *pfVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  short sVar8;
  long *plVar9;
  bool bVar10;
  code *pcVar11;
  ushort uVar12;
  bool bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  undefined1 *puVar30;
  long lVar31;
  long lVar32;
  undefined1 (*pauVar33) [32];
  short sVar34;
  undefined4 uVar35;
  int iVar36;
  int iVar37;
  ulong uVar38;
  byte *pbVar39;
  undefined *puVar40;
  long lVar41;
  undefined1 (*pauVar42) [32];
  float *pfVar43;
  undefined1 (*pauVar44) [32];
  ulong uVar45;
  long lVar46;
  uint uVar47;
  undefined8 uVar48;
  byte *pbVar49;
  float *pfVar50;
  long lVar51;
  undefined4 *puVar52;
  ulong uVar53;
  int iVar54;
  byte *pbVar55;
  float *pfVar56;
  ulong uVar57;
  long lVar58;
  uint uVar59;
  int iVar60;
  int iVar61;
  undefined2 uVar62;
  uint uVar63;
  int iVar64;
  ulong uVar65;
  ulong uVar66;
  uint uVar67;
  long lVar68;
  long lVar69;
  ulong uVar70;
  byte *pbVar71;
  int *piVar72;
  int *piVar73;
  long lVar74;
  long lVar75;
  long lVar76;
  long lVar77;
  long lVar78;
  int iVar79;
  ulong uVar80;
  ulong uVar81;
  ulong uVar82;
  bool bVar83;
  bool bVar84;
  float fVar85;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 auVar91 [32];
  undefined1 auVar92 [32];
  undefined1 auVar86 [16];
  undefined1 auVar93 [32];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  undefined1 auVar96 [32];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [32];
  undefined1 auVar102 [32];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [32];
  undefined1 auVar112 [32];
  undefined1 auVar113 [32];
  undefined1 auVar114 [32];
  undefined1 auVar115 [32];
  undefined1 auVar116 [32];
  undefined1 auVar117 [32];
  undefined1 auVar118 [32];
  undefined1 auVar119 [32];
  undefined1 auVar120 [32];
  undefined1 auVar121 [32];
  undefined1 auVar122 [32];
  undefined1 auVar123 [32];
  undefined1 auVar124 [32];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [32];
  undefined1 auVar134 [32];
  undefined1 auVar135 [32];
  undefined1 auVar136 [32];
  undefined1 auVar137 [32];
  undefined1 auVar138 [32];
  undefined1 auVar139 [32];
  undefined1 auVar140 [32];
  undefined1 auVar141 [32];
  undefined1 auVar142 [32];
  undefined1 auVar143 [32];
  undefined1 auVar144 [32];
  undefined1 auVar145 [32];
  undefined1 auVar146 [32];
  undefined1 auVar147 [32];
  undefined1 auVar148 [32];
  undefined1 auVar149 [32];
  undefined1 auVar150 [32];
  undefined1 auVar151 [32];
  undefined1 auVar152 [32];
  undefined1 auVar153 [32];
  undefined1 auVar154 [32];
  undefined1 auVar155 [32];
  undefined1 auVar156 [32];
  undefined1 auVar157 [32];
  undefined1 auVar158 [32];
  undefined1 auVar159 [32];
  undefined1 auVar160 [32];
  undefined1 auVar161 [32];
  undefined1 auVar162 [32];
  undefined1 auVar163 [32];
  undefined1 auVar164 [32];
  undefined1 auVar165 [32];
  undefined1 auVar166 [32];
  undefined1 auVar167 [32];
  undefined1 auVar168 [32];
  undefined1 auVar169 [32];
  undefined1 auVar170 [32];
  undefined1 auVar171 [32];
  undefined1 auVar172 [32];
  undefined1 auVar173 [32];
  undefined1 auVar174 [32];
  undefined1 auVar175 [32];
  undefined1 auVar176 [32];
  undefined1 auVar177 [32];
  undefined1 auVar178 [32];
  undefined1 auVar179 [32];
  undefined1 auVar180 [32];
  undefined1 auVar181 [32];
  undefined1 auVar182 [32];
  undefined1 auVar183 [32];
  undefined1 auVar184 [32];
  undefined1 auVar185 [32];
  undefined1 auVar186 [32];
  undefined1 auVar187 [32];
  undefined1 auVar188 [32];
  undefined1 auVar189 [32];
  undefined1 auVar190 [32];
  undefined1 auVar191 [32];
  undefined1 auVar192 [32];
  float fVar193;
  float fVar195;
  float fVar196;
  float fVar197;
  undefined1 auVar194 [64];
  float fVar198;
  float fVar200;
  float fVar201;
  float fVar202;
  float fVar203;
  float fVar204;
  float fVar205;
  float fVar206;
  undefined1 auVar199 [64];
  byte *pbStack_f10;
  ulong uStack_f08;
  long lStack_f00;
  long lStack_ef8;
  byte *pbStack_ef0;
  undefined1 *puStack_ed0;
  uint uStack_ea0;
  ulong uStack_e98;
  long lStack_e88;
  ulong uStack_e80;
  long lStack_e70;
  byte *pbStack_e68;
  byte *pbStack_e60;
  long lStack_e58;
  long lStack_e38;
  long lStack_e30;
  undefined1 auStack_df8 [64];
  byte abStack_db8 [32];
  byte abStack_d98 [1120];
  byte abStack_938 [12];
  undefined1 auStack_92c [20];
  undefined1 auStack_918 [32];
  undefined1 auStack_8f8 [2248];
  
  uVar15 = param_3 - 4;
  uVar63 = 0xfffffff8;
  if (uVar15 < 0x10000000) {
    uVar63 = param_3 * 8 - 0x20;
  }
  puVar52 = (undefined4 *)0x0;
  uVar28 = 0;
  if (uVar63 < 0x7ffffdff) {
    puVar52 = (undefined4 *)(param_2 + 4);
    uVar28 = uVar63;
  }
  uVar16 = uVar28 + 8;
  *(undefined4 **)(param_1 + 0x468) = puVar52;
  *(uint *)(param_1 + 0x474) = uVar28;
  *(uint *)(param_1 + 0x478) = uVar16;
  *(undefined4 *)(param_1 + 0x470) = 0;
  if (0x7ffffdfe < uVar63) {
    return 0xbebbb1b7;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar28 = swap_bytes(*(undefined4 *)(param_2 + 4));
    uVar63 = 0x10;
    if (uVar16 < 0x10) {
      uVar63 = uVar16;
    }
    *(uint *)(param_1 + 0x470) = uVar63;
    *(uint *)(param_1 + 0x8118) = uVar28 >> 0x10;
  }
  iVar18 = *(int *)(param_1 + 8);
  if (iVar18 == 1) {
    *(undefined4 *)(*(long *)(param_1 + 0x80d0) + 0x178) = 0x180;
    uVar63 = handle_crc(param_1,(uint)(*(int *)(param_1 + 0x18) != 1) * 0x80 + 0x80);
    if ((int)uVar63 < 0) goto code_r0x00302f27;
    uVar81 = 0x20;
    if ((*(int *)(param_1 + 0x1c) == 1) &&
       (uVar63 = *(int *)(param_1 + 0x20) * 4 + 4, uVar81 = (ulong)uVar63, (int)uVar63 < 1)) {
      bVar84 = false;
code_r0x00304404:
      uVar63 = *(uint *)(param_1 + 0x478);
      lVar78 = *(long *)(param_1 + 0x468);
      uVar15 = *(uint *)(param_1 + 0x470);
      uVar22 = (ulong)(int)uVar81;
      uVar57 = uVar22;
      do {
        uVar38 = uVar57 + 1;
        uVar28 = uVar15 + 4;
        bVar26 = (byte)uVar15;
        iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar15 >> 3)));
        uVar15 = uVar28;
        if (uVar63 < uVar28) {
          uVar15 = uVar63;
        }
        *(uint *)(param_1 + 0x470) = uVar15;
        abStack_938[uVar57] = (byte)((uint)(iVar18 << (bVar26 & 7)) >> 0x1c);
        uVar57 = uVar38;
      } while ((int)uVar38 != 0x20);
      if (bVar84) {
        uVar57 = (ulong)*(uint *)(param_1 + 0x18);
        bVar84 = true;
        goto code_r0x00304480;
      }
      bVar84 = false;
      uVar57 = uVar22;
      uStack_f08 = uVar81;
code_r0x0030457c:
      do {
        uVar81 = uVar57;
        if (abStack_938[uVar22] != 0) {
          uVar63 = *(uint *)(param_1 + 0x470);
          lVar78 = *(long *)(param_1 + 0x468);
          uVar15 = *(uint *)(param_1 + 0x478);
          iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
          uVar28 = uVar63 + 6;
          if (uVar15 < uVar63 + 6) {
            uVar28 = uVar15;
          }
          *(uint *)(param_1 + 0x470) = uVar28;
          abStack_db8[uVar22] = (byte)((uint)(iVar18 << ((byte)uVar63 & 7)) >> 0x1a);
          iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar28 >> 3)));
          uVar63 = uVar28 + 6;
          if (uVar15 < uVar28 + 6) {
            uVar63 = uVar15;
          }
          *(uint *)(param_1 + 0x470) = uVar63;
          abStack_d98[uVar22] = (byte)((uint)(iVar18 << ((byte)uVar28 & 7)) >> 0x1a);
        }
        uVar22 = uVar22 + 1;
        uVar57 = uVar81;
      } while ((int)uVar22 != 0x20);
      bVar83 = true;
    }
    else {
      uVar57 = (ulong)*(int *)(param_1 + 0x18);
      if (0 < (long)uVar57) {
        uVar63 = *(uint *)(param_1 + 0x478);
        lVar78 = *(long *)(param_1 + 0x468);
        uVar22 = (ulong)*(uint *)(param_1 + 0x470);
        pbVar39 = abStack_938;
        uVar38 = 0;
        do {
          lVar75 = 0;
          do {
            iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (uVar22 >> 3)));
            uVar15 = (int)uVar22 + 4;
            bVar26 = (byte)uVar22;
            if (uVar63 < uVar15) {
              uVar15 = uVar63;
            }
            uVar22 = (ulong)uVar15;
            *(uint *)(param_1 + 0x470) = uVar15;
            pbVar39[lVar75] = (byte)((uint)(iVar18 << (bVar26 & 7)) >> 0x1c);
            lVar75 = lVar75 + 0x20;
          } while (uVar57 << 5 != lVar75);
          uVar38 = uVar38 + 1;
          pbVar39 = pbVar39 + 1;
        } while (uVar38 != uVar81);
      }
      bVar84 = true;
      if ((uint)uVar81 < 0x20) goto code_r0x00304404;
      bVar84 = false;
code_r0x00304480:
      if (0 < (int)uVar57) {
        pbVar39 = abStack_db8;
        pbVar49 = abStack_938;
        uVar22 = 0;
        do {
          lVar78 = 0;
          do {
            if (pbVar49[lVar78] != 0) {
              uVar63 = *(uint *)(param_1 + 0x470);
              iVar18 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x468) + (ulong)(uVar63 >> 3))
                                 );
              uVar15 = uVar63 + 6;
              if (*(uint *)(param_1 + 0x478) < uVar63 + 6) {
                uVar15 = *(uint *)(param_1 + 0x478);
              }
              *(uint *)(param_1 + 0x470) = uVar15;
              pbVar39[lVar78] = (byte)((uint)(iVar18 << ((byte)uVar63 & 7)) >> 0x1a);
            }
            lVar78 = lVar78 + 0x20;
          } while ((uVar57 & 0xffffffff) << 5 != lVar78);
          uVar22 = uVar22 + 1;
          pbVar39 = pbVar39 + 1;
          pbVar49 = pbVar49 + 1;
        } while (uVar22 != uVar81);
      }
      uStack_f08 = uVar81;
      if (bVar84) {
        uVar22 = (ulong)(int)uVar81;
        bVar84 = true;
        uVar57 = uVar22;
        goto code_r0x0030457c;
      }
      bVar83 = false;
      bVar84 = true;
    }
    pfVar43 = (float *)(param_1 + 0x24c0);
    lVar78 = 0;
    do {
      if (bVar84) {
        pbVar39 = abStack_938;
        uVar57 = 0;
        uVar63 = *(uint *)(param_1 + 0x18);
        pbVar49 = abStack_db8;
        pfVar50 = pfVar43;
        do {
          if (0 < (int)uVar63) {
            lVar75 = 0;
            pfVar56 = pfVar50;
            do {
              bVar26 = pbVar39[lVar75];
              uVar15 = (uint)bVar26;
              if (uVar15 == 0) {
                fVar85 = 0.0;
              }
              else {
                uVar28 = *(uint *)(param_1 + 0x470);
                uVar16 = uVar15 + 1 + uVar28;
                iVar18 = swap_bytes(*(undefined4 *)
                                     (*(long *)(param_1 + 0x468) + (ulong)(uVar28 >> 3)));
                if (*(uint *)(param_1 + 0x478) < uVar16) {
                  uVar16 = *(uint *)(param_1 + 0x478);
                }
                *(uint *)(param_1 + 0x470) = uVar16;
                uVar16 = (*(ushort *)(ff_scale_factor_modshift + (ulong)pbVar49[lVar75] * 2) >> 2) +
                         uVar15;
                fVar85 = (float)(int)((1L << ((ulong)(uVar16 - 1) & 0x3f)) +
                                      (long)*(int *)((ulong)uVar15 * 0xc + 0x1c6aa84 +
                                                    (ulong)(*(ushort *)
                                                             (ff_scale_factor_modshift +
                                                             (ulong)pbVar49[lVar75] * 2) & 3) * 4) *
                                      (long)(int)((-1 << (uVar15 & 0x1f)) + 1 +
                                                 ((uint)(iVar18 << ((byte)uVar28 & 7)) >>
                                                 (~bVar26 & 0x1f))) >> ((ulong)uVar16 & 0x3f));
              }
              *pfVar56 = fVar85;
              lVar75 = lVar75 + 0x20;
              pfVar56 = pfVar56 + 0x480;
            } while ((ulong)uVar63 << 5 != lVar75);
          }
          uVar57 = uVar57 + 1;
          pfVar50 = pfVar50 + 1;
          pbVar49 = pbVar49 + 1;
          pbVar39 = pbVar39 + 1;
        } while (uVar57 != uStack_f08);
      }
      uVar57 = uVar81;
      if (bVar83) {
        do {
          while( true ) {
            bVar26 = abStack_938[uVar57];
            if (bVar26 == 0) break;
            uVar63 = *(uint *)(param_1 + 0x470);
            uVar15 = bVar26 + 1 + uVar63;
            iVar18 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x468) + (ulong)(uVar63 >> 3)));
            uVar28 = (uint)bVar26;
            if (*(uint *)(param_1 + 0x478) < uVar15) {
              uVar15 = *(uint *)(param_1 + 0x478);
            }
            *(uint *)(param_1 + 0x470) = uVar15;
            lVar75 = (long)(int)((-1 << (uVar28 & 0x1f)) + 1 +
                                ((uint)(iVar18 << ((byte)uVar63 & 7)) >> (~bVar26 & 0x1f)));
            uVar63 = (*(ushort *)(ff_scale_factor_modshift + (ulong)abStack_db8[uVar57] * 2) >> 2) +
                     uVar28;
            pfVar43[uVar57] =
                 (float)(int)((1L << ((ulong)(uVar63 - 1) & 0x3f)) +
                              *(int *)((ulong)bVar26 * 0xc + 0x1c6aa84 +
                                      (ulong)(*(ushort *)
                                               (ff_scale_factor_modshift +
                                               (ulong)abStack_db8[uVar57] * 2) & 3) * 4) * lVar75 >>
                             ((ulong)uVar63 & 0x3f));
            uVar28 = (*(ushort *)(ff_scale_factor_modshift + (ulong)abStack_d98[uVar57] * 2) >> 2) +
                     uVar28;
            pfVar43[uVar57 + 0x480] =
                 (float)(int)((1L << ((ulong)(uVar28 - 1) & 0x3f)) +
                              *(int *)((ulong)bVar26 * 0xc + 0x1c6aa84 +
                                      (ulong)(*(ushort *)
                                               (ff_scale_factor_modshift +
                                               (ulong)abStack_d98[uVar57] * 2) & 3) * 4) * lVar75 >>
                             ((ulong)uVar28 & 0x3f));
            uVar57 = uVar57 + 1;
            if ((int)uVar57 == 0x20) goto code_r0x00304630;
          }
          pfVar43[uVar57] = 0.0;
          pfVar43[uVar57 + 0x480] = 0.0;
          uVar57 = uVar57 + 1;
        } while ((int)uVar57 != 0x20);
      }
code_r0x00304630:
      pfVar43 = pfVar43 + 0x20;
      lVar78 = lVar78 + 1;
    } while (lVar78 != 0xc);
    uVar81 = 0xc;
    goto code_r0x003088a9;
  }
  if (iVar18 == 2) {
    *(undefined4 *)(*(long *)(param_1 + 0x80d0) + 0x178) = 0x480;
    iVar18 = ff_mpa_l2_select_table
                       (*(int *)(param_1 + 0x14) / 1000,*(undefined4 *)(param_1 + 0x18),
                        *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x24));
    uVar15 = *(uint *)(ff_mpa_sblimit_table + (long)iVar18 * 4);
    uVar57 = (ulong)uVar15;
    uVar81 = (ulong)uVar15;
    if ((*(int *)(param_1 + 0x1c) == 1) &&
       (uVar63 = *(int *)(param_1 + 0x20) * 4 + 4, uVar81 = (ulong)uVar63,
       (int)uVar15 <= (int)uVar63)) {
      uVar81 = uVar57;
    }
    lVar78 = *(long *)(ff_mpa_alloc_tables + (long)iVar18 * 8);
    iVar18 = (int)uVar81;
    if (iVar18 < 1) {
      iVar60 = 0;
    }
    else {
      uVar63 = *(uint *)(param_1 + 0x18);
      iVar60 = 0;
      pbVar39 = abStack_db8;
      uVar22 = 0;
      do {
        bVar26 = *(byte *)(lVar78 + iVar60);
        if (0 < (int)uVar63) {
          uVar28 = *(uint *)(param_1 + 0x478);
          lVar75 = *(long *)(param_1 + 0x468);
          uVar16 = *(uint *)(param_1 + 0x470);
          lVar31 = 0;
          do {
            uVar17 = uVar16 + bVar26;
            bVar14 = (byte)uVar16;
            iVar20 = swap_bytes(*(undefined4 *)(lVar75 + (ulong)(uVar16 >> 3)));
            uVar16 = uVar17;
            if (uVar28 < uVar17) {
              uVar16 = uVar28;
            }
            *(uint *)(param_1 + 0x470) = uVar16;
            pbVar39[lVar31] = (byte)((uint)(iVar20 << (bVar14 & 7)) >> (-bVar26 & 0x1f));
            lVar31 = lVar31 + 0x20;
          } while ((ulong)uVar63 << 5 != lVar31);
        }
        uVar22 = uVar22 + 1;
        pbVar39 = pbVar39 + 1;
        iVar60 = (1 << (bVar26 & 0x1f)) + iVar60;
      } while (uVar22 != uVar81);
    }
    lVar75 = (long)iVar18;
    if (iVar18 < (int)uVar15) {
      uVar63 = *(uint *)(param_1 + 0x478);
      lVar31 = *(long *)(param_1 + 0x468);
      uVar28 = *(uint *)(param_1 + 0x470);
      lVar69 = 0;
      do {
        bVar26 = *(byte *)(lVar78 + iVar60);
        bVar14 = (byte)uVar28;
        iVar20 = swap_bytes(*(undefined4 *)(lVar31 + (ulong)(uVar28 >> 3)));
        uVar28 = uVar28 + bVar26;
        if (uVar63 < uVar28) {
          uVar28 = uVar63;
        }
        iVar60 = iVar60 + (1 << (bVar26 & 0x1f));
        *(uint *)(param_1 + 0x470) = uVar28;
        bVar26 = (byte)((uint)(iVar20 << (bVar14 & 7)) >> (-bVar26 & 0x1f));
        abStack_db8[lVar69 + lVar75] = bVar26;
        abStack_d98[lVar69 + lVar75] = bVar26;
        lVar69 = lVar69 + 1;
      } while (uVar15 - iVar18 != (int)lVar69);
    }
    if ((0 < (int)uVar15) && (iVar60 = *(int *)(param_1 + 0x18), 0 < (long)iVar60)) {
      puVar30 = auStack_df8;
      pbVar39 = abStack_db8;
      uVar22 = 0;
      do {
        lVar31 = 0;
        do {
          if (pbVar39[lVar31] != 0) {
            uVar63 = *(uint *)(param_1 + 0x470);
            iVar20 = swap_bytes(*(undefined4 *)(*(long *)(param_1 + 0x468) + (ulong)(uVar63 >> 3)));
            uVar28 = uVar63 + 2;
            if (*(uint *)(param_1 + 0x478) < uVar63 + 2) {
              uVar28 = *(uint *)(param_1 + 0x478);
            }
            *(uint *)(param_1 + 0x470) = uVar28;
            puVar30[lVar31] = (byte)((uint)(iVar20 << ((byte)uVar63 & 7)) >> 0x1e);
          }
          lVar31 = lVar31 + 0x20;
        } while ((long)iVar60 * 0x20 != lVar31);
        uVar22 = uVar22 + 1;
        puVar30 = puVar30 + 1;
        pbVar39 = pbVar39 + 1;
      } while (uVar22 != uVar57);
    }
    uVar63 = handle_crc();
    if (-1 < (int)uVar63) {
      if ((0 < (int)uVar15) && (iVar60 = *(int *)(param_1 + 0x18), 0 < (long)iVar60)) {
        puVar30 = auStack_df8;
        pbVar39 = abStack_db8;
        pbVar49 = abStack_938 + 2;
        uVar22 = 0;
        do {
          lVar31 = 0;
          pbVar55 = pbVar49;
          do {
            if (pbVar39[lVar31] != 0) {
              uVar63 = *(uint *)(param_1 + 0x470);
              lVar69 = *(long *)(param_1 + 0x468);
              uVar28 = *(uint *)(param_1 + 0x478);
              cVar7 = puVar30[lVar31];
              iVar20 = swap_bytes(*(undefined4 *)(lVar69 + (ulong)(uVar63 >> 3)));
              bVar26 = (byte)((uint)(iVar20 << ((byte)uVar63 & 7)) >> 0x18);
              bVar14 = bVar26 >> 2;
              uVar16 = uVar63 + 6;
              if (uVar28 < uVar63 + 6) {
                uVar16 = uVar28;
              }
              *(uint *)(param_1 + 0x470) = uVar16;
              bVar26 = bVar26 >> 2;
              pbVar55[-2] = bVar26;
              bVar25 = (byte)uVar16;
              if (cVar7 == '\x03') {
                iVar20 = swap_bytes(*(undefined4 *)(lVar69 + (ulong)(uVar16 >> 3)));
                bVar26 = (byte)((uint)(iVar20 << (bVar25 & 7)) >> 0x18);
                bVar14 = bVar26 >> 2;
                uVar63 = uVar16 + 6;
                if (uVar28 < uVar16 + 6) {
                  uVar63 = uVar28;
                }
                *(uint *)(param_1 + 0x470) = uVar63;
                *pbVar55 = bVar26 >> 2;
code_r0x00302df1:
                lVar69 = 1;
              }
              else {
                if (cVar7 == '\x02') {
                  pbVar55[-1] = bVar26;
                }
                else {
                  if (cVar7 == '\x01') {
                    iVar20 = swap_bytes(*(undefined4 *)(lVar69 + (ulong)(uVar16 >> 3)));
                    uVar63 = uVar16 + 6;
                    if (uVar28 < uVar16 + 6) {
                      uVar63 = uVar28;
                    }
                    *(uint *)(param_1 + 0x470) = uVar63;
                    *pbVar55 = (byte)((uint)(iVar20 << (bVar25 & 7)) >> 0x1a);
                    goto code_r0x00302df1;
                  }
                  iVar20 = swap_bytes(*(undefined4 *)(lVar69 + (ulong)(uVar16 >> 3)));
                  uVar63 = uVar16 + 6;
                  if (uVar28 < uVar16 + 6) {
                    uVar63 = uVar28;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar55[-1] = (byte)((uint)(iVar20 << (bVar25 & 7)) >> 0x1a);
                  iVar20 = swap_bytes(*(undefined4 *)(lVar69 + (ulong)(uVar63 >> 3)));
                  bVar14 = (byte)((uint)(iVar20 << ((byte)uVar63 & 7)) >> 0x1a);
                  uVar16 = uVar63 + 6;
                  if (uVar28 < uVar63 + 6) {
                    uVar16 = uVar28;
                  }
                  *(uint *)(param_1 + 0x470) = uVar16;
                }
                lVar69 = 2;
              }
              pbVar55[lVar69 + -2] = bVar14;
            }
            lVar31 = lVar31 + 0x20;
            pbVar55 = pbVar55 + 0x60;
          } while ((long)iVar60 * 0x20 != lVar31);
          uVar22 = uVar22 + 1;
          puVar30 = puVar30 + 1;
          pbVar49 = pbVar49 + 3;
          pbVar39 = pbVar39 + 1;
        } while (uVar22 != uVar57);
      }
      lVar31 = param_1 + 0x25c0;
      lVar69 = param_1 + 0x37c0 + lVar75 * 4;
      uStack_e80 = 0;
      pbStack_e68 = abStack_938 + lVar75 * 3;
      pbStack_e60 = abStack_938;
      lVar41 = param_1 + 0x25c0 + (long)(int)uVar15 * 4;
      do {
        uVar57 = 0;
        lVar51 = lVar41;
        lVar76 = lVar31;
        puStack_ed0 = (undefined1 *)lVar69;
        do {
          if (iVar18 < 1) {
            iVar60 = 0;
          }
          else {
            uVar63 = *(uint *)(param_1 + 0x18);
            iVar60 = 0;
            pbStack_f10 = abStack_db8;
            pbStack_ef0 = pbStack_e60;
            uVar22 = 0;
            lVar46 = lVar76;
            do {
              bVar26 = *(byte *)(lVar78 + iVar60);
              if (0 < (int)uVar63) {
                lVar77 = 0;
                pbVar39 = pbStack_ef0;
                pbVar49 = pbStack_f10;
                do {
                  if (*pbVar49 == 0) {
                    *(undefined4 *)(lVar46 + -0x100 + lVar77) = 0;
                    *(undefined4 *)(lVar46 + -0x80 + lVar77) = 0;
                    *(undefined4 *)(lVar46 + lVar77) = 0;
                  }
                  else {
                    bVar14 = *pbVar39;
                    uVar38 = (ulong)*(byte *)(lVar78 + (int)((uint)*pbVar49 + iVar60));
                    iVar20 = *(int *)(ff_mpa_quant_bits + uVar38 * 4);
                    if ((long)iVar20 < 0) {
                      uVar28 = *(uint *)(param_1 + 0x470);
                      iVar64 = swap_bytes(*(undefined4 *)
                                           (*(long *)(param_1 + 0x468) + (ulong)(uVar28 >> 3)));
                      uVar16 = uVar28 - iVar20;
                      if (*(uint *)(param_1 + 0x478) < uVar28 - iVar20) {
                        uVar16 = *(uint *)(param_1 + 0x478);
                      }
                      *(uint *)(param_1 + 0x470) = uVar16;
                      uVar28 = (uint)*(short *)(*(long *)(ff_division_tabs + uVar38 * 8) +
                                               (long)(int)((uint)(iVar64 << ((byte)uVar28 & 7)) >>
                                                          ((byte)iVar20 & 0x1f)) * 2);
                      uVar12 = *(ushort *)(ff_scale_factor_modshift + (ulong)bVar14 * 2) >> 2;
                      iVar61 = *(int *)(ff_mpa_quant_steps + uVar38 * 4) >> 1;
                      iVar20 = *(int *)(scale_factor_mult2 +
                                       (ulong)(*(ushort *)
                                                (ff_scale_factor_modshift + (ulong)bVar14 * 2) & 3)
                                       * 4 + (long)(*(int *)(ff_mpa_quant_steps + uVar38 * 4) >> 2)
                                             * 0xc);
                      iVar37 = 1 << (uVar12 - 1 & 0x1f);
                      iVar21 = (((int)uVar28 >> 8) - iVar61) * iVar20;
                      iVar64 = iVar37 + iVar21 >> (uVar12 & 0x1f);
                      if (uVar12 == 0) {
                        iVar64 = iVar21;
                      }
                      iVar29 = ((uVar28 >> 4 & 0xf) - iVar61) * iVar20;
                      uVar16 = (uint)uVar12;
                      iVar21 = iVar37 + iVar29 >> (uVar16 & 0x1f);
                      if (uVar16 == 0) {
                        iVar21 = iVar29;
                      }
                      iVar20 = ((uVar28 & 0xf) - iVar61) * iVar20;
                      iVar61 = iVar37 + iVar20 >> (uVar16 & 0x1f);
                      if (uVar16 == 0) {
                        iVar61 = iVar20;
                      }
                      *(float *)(lVar46 + -0x100 + lVar77) = (float)iVar61;
                      *(float *)(lVar46 + -0x80 + lVar77) = (float)iVar21;
                      *(float *)(lVar46 + lVar77) = (float)iVar64;
                    }
                    else {
                      uVar28 = *(uint *)(param_1 + 0x470);
                      lVar23 = *(long *)(param_1 + 0x468);
                      uVar16 = *(uint *)(param_1 + 0x478);
                      lVar58 = (long)iVar20 + -1;
                      bVar25 = -(byte)iVar20;
                      uVar19 = (uint)lVar58;
                      iVar61 = -1 << (uVar19 & 0x1f);
                      iVar64 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar28 >> 3)));
                      uVar17 = uVar28 + iVar20;
                      if (uVar16 < uVar28 + iVar20) {
                        uVar17 = uVar16;
                      }
                      *(uint *)(param_1 + 0x470) = uVar17;
                      uVar19 = (*(ushort *)(ff_scale_factor_modshift + (ulong)bVar14 * 2) >> 2) +
                               uVar19;
                      uVar38 = (ulong)uVar19;
                      lVar58 = (long)*(int *)(lVar58 * 0xc + 0x1c6aa84 +
                                             (ulong)(*(ushort *)
                                                      (ff_scale_factor_modshift + (ulong)bVar14 * 2)
                                                    & 3) * 4);
                      lVar32 = 1L << ((ulong)(uVar19 - 1) & 0x3f);
                      *(float *)(lVar46 + -0x100 + lVar77) =
                           (float)(int)((int)(((uint)(iVar64 << ((byte)uVar28 & 7)) >>
                                              (bVar25 & 0x1f)) + 1 + iVar61) * lVar58 + lVar32 >>
                                       (uVar38 & 0x3f));
                      iVar64 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar17 >> 3)));
                      uVar28 = uVar16;
                      if (uVar17 + iVar20 <= uVar16) {
                        uVar28 = uVar17 + iVar20;
                      }
                      *(uint *)(param_1 + 0x470) = uVar28;
                      *(float *)(lVar46 + -0x80 + lVar77) =
                           (float)(int)((int)(((uint)(iVar64 << ((byte)uVar17 & 7)) >>
                                              (bVar25 & 0x1f)) + 1 + iVar61) * lVar58 + lVar32 >>
                                       (uVar38 & 0x3f));
                      iVar64 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar28 >> 3)));
                      if (iVar20 + uVar28 <= uVar16) {
                        uVar16 = iVar20 + uVar28;
                      }
                      *(uint *)(param_1 + 0x470) = uVar16;
                      *(float *)(lVar46 + lVar77) =
                           (float)(int)((int)(((uint)(iVar64 << (uVar28 & 7)) >> (bVar25 & 0x1f)) +
                                              1 + iVar61) * lVar58 + lVar32 >> (uVar38 & 0x3f));
                    }
                  }
                  lVar77 = lVar77 + 0x1200;
                  pbVar39 = pbVar39 + 0x60;
                  pbVar49 = pbVar49 + 0x20;
                } while ((ulong)uVar63 * 0x1200 != lVar77);
              }
              pbStack_ef0 = pbStack_ef0 + 3;
              pbStack_f10 = pbStack_f10 + 1;
              lVar46 = lVar46 + 4;
              iVar60 = (1 << (bVar26 & 0x1f)) + iVar60;
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar81);
          }
          if (iVar18 < (int)uVar15) {
            lVar46 = 0;
            pbVar39 = pbStack_e68;
            do {
              bVar26 = *(byte *)(lVar78 + iVar60);
              if (abStack_db8[lVar46 + lVar75] == 0) {
                *(undefined4 *)((long)puStack_ed0 + -0x1300 + lVar46 * 4) = 0;
                *(undefined4 *)((long)puStack_ed0 + -0x1280 + lVar46 * 4) = 0;
                *(undefined4 *)((long)puStack_ed0 + -0x1200 + lVar46 * 4) = 0;
                *(undefined4 *)((long)puStack_ed0 + -0x100 + lVar46 * 4) = 0;
                *(undefined4 *)((long)puStack_ed0 + -0x80 + lVar46 * 4) = 0;
                *(undefined4 *)((long)puStack_ed0 + lVar46 * 4) = 0;
              }
              else {
                bVar14 = pbVar39[0x60];
                bVar25 = *pbVar39;
                uVar22 = (ulong)*(byte *)(lVar78 + (int)((uint)abStack_db8[lVar46 + lVar75] + iVar60
                                                        ));
                iVar20 = *(int *)(ff_mpa_quant_bits + uVar22 * 4);
                if ((long)iVar20 < 0) {
                  uVar63 = *(uint *)(param_1 + 0x470);
                  iVar64 = swap_bytes(*(undefined4 *)
                                       (*(long *)(param_1 + 0x468) + (ulong)(uVar63 >> 3)));
                  uVar16 = (uint)(iVar64 << ((byte)uVar63 & 7)) >> ((byte)iVar20 & 0x1f);
                  uVar28 = uVar63 - iVar20;
                  if (*(uint *)(param_1 + 0x478) < uVar63 - iVar20) {
                    uVar28 = *(uint *)(param_1 + 0x478);
                  }
                  *(uint *)(param_1 + 0x470) = uVar28;
                  iVar20 = *(int *)(ff_mpa_quant_steps + uVar22 * 4);
                  uVar22 = (long)(int)uVar16 / (long)iVar20;
                  iVar37 = iVar20 >> 1;
                  uVar12 = *(ushort *)(ff_scale_factor_modshift + (ulong)bVar25 * 2) >> 2;
                  iVar64 = *(int *)(scale_factor_mult2 +
                                   (ulong)(*(ushort *)(ff_scale_factor_modshift + (ulong)bVar25 * 2)
                                          & 3) * 4 + (long)(iVar20 >> 2) * 0xc);
                  iVar79 = 1 << (uVar12 - 1 & 0x1f);
                  uVar22 = (ulong)(uint)((int)uVar22 >> 0x1f) << 0x20 | uVar22 & 0xffffffff;
                  iVar21 = (int)((long)uVar22 / (long)iVar20) - iVar37;
                  iVar29 = iVar21 * iVar64;
                  iVar61 = iVar29 + iVar79 >> (uVar12 & 0x1f);
                  if (uVar12 == 0) {
                    iVar61 = iVar29;
                  }
                  iVar36 = (int)((long)uVar22 % (long)iVar20) - iVar37;
                  iVar54 = iVar36 * iVar64;
                  uVar63 = (uint)uVar12;
                  iVar29 = iVar54 + iVar79 >> (uVar63 & 0x1f);
                  if (uVar63 == 0) {
                    iVar29 = iVar54;
                  }
                  iVar37 = (int)uVar16 % iVar20 - iVar37;
                  iVar64 = iVar64 * iVar37;
                  iVar79 = iVar79 + iVar64 >> (uVar63 & 0x1f);
                  if (uVar63 == 0) {
                    iVar79 = iVar64;
                  }
                  *(float *)((long)puStack_ed0 + -0x1300 + lVar46 * 4) = (float)iVar79;
                  uVar12 = *(ushort *)(ff_scale_factor_modshift + (ulong)bVar14 * 2) >> 2;
                  iVar20 = *(int *)(scale_factor_mult2 +
                                   (ulong)(*(ushort *)(ff_scale_factor_modshift + (ulong)bVar14 * 2)
                                          & 3) * 4 + (long)(iVar20 >> 2) * 0xc);
                  iVar79 = 1 << (uVar12 - 1 & 0x1f);
                  iVar21 = iVar21 * iVar20;
                  iVar64 = iVar21 + iVar79 >> (uVar12 & 0x1f);
                  if (uVar12 == 0) {
                    iVar64 = iVar21;
                  }
                  iVar36 = iVar36 * iVar20;
                  uVar63 = (uint)uVar12;
                  iVar21 = iVar36 + iVar79 >> (uVar63 & 0x1f);
                  if (uVar63 == 0) {
                    iVar21 = iVar36;
                  }
                  iVar37 = iVar37 * iVar20;
                  iVar20 = iVar79 + iVar37 >> (uVar63 & 0x1f);
                  if (uVar63 == 0) {
                    iVar20 = iVar37;
                  }
                  *(float *)((long)puStack_ed0 + -0x100 + lVar46 * 4) = (float)iVar20;
                  *(float *)((long)puStack_ed0 + -0x1280 + lVar46 * 4) = (float)iVar29;
                  *(float *)((long)puStack_ed0 + -0x80 + lVar46 * 4) = (float)iVar21;
                  *(float *)((long)puStack_ed0 + -0x1200 + lVar46 * 4) = (float)iVar61;
                  *(float *)((long)puStack_ed0 + lVar46 * 4) = (float)iVar64;
                }
                else {
                  uVar63 = *(uint *)(param_1 + 0x470);
                  uVar17 = iVar20 - 1;
                  lVar77 = *(long *)(param_1 + 0x468);
                  uVar28 = *(uint *)(param_1 + 0x478);
                  iVar61 = -1 << (uVar17 & 0x1f);
                  bVar27 = -(byte)iVar20;
                  iVar64 = swap_bytes(*(undefined4 *)(lVar77 + (ulong)(uVar63 >> 3)));
                  uVar16 = uVar63 + iVar20;
                  if (uVar28 < uVar63 + iVar20) {
                    uVar16 = uVar28;
                  }
                  lVar23 = (long)iVar20 * 0xc;
                  lVar58 = (long)(int)(((uint)(iVar64 << ((byte)uVar63 & 7)) >> (bVar27 & 0x1f)) + 1
                                      + iVar61);
                  *(uint *)(param_1 + 0x470) = uVar16;
                  uVar63 = (*(ushort *)(ff_scale_factor_modshift + (ulong)bVar25 * 2) >> 2) + uVar17
                  ;
                  uVar22 = (ulong)uVar63;
                  lVar32 = (long)*(int *)((long)&film_grain_db +
                                         (ulong)(*(ushort *)
                                                  (ff_scale_factor_modshift + (ulong)bVar25 * 2) & 3
                                                ) * 4 + lVar23);
                  lVar68 = 1L << ((ulong)(uVar63 - 1) & 0x3f);
                  *(float *)((long)puStack_ed0 + -0x1300 + lVar46 * 4) =
                       (float)(int)(lVar32 * lVar58 + lVar68 >> (uVar22 & 0x3f));
                  uVar17 = (*(ushort *)(ff_scale_factor_modshift + (ulong)bVar14 * 2) >> 2) + uVar17
                  ;
                  uVar38 = (ulong)uVar17;
                  lVar74 = (long)*(int *)((long)&film_grain_db +
                                         (ulong)(*(ushort *)
                                                  (ff_scale_factor_modshift + (ulong)bVar14 * 2) & 3
                                                ) * 4 + lVar23);
                  lVar24 = 1L << ((ulong)(uVar17 - 1) & 0x3f);
                  *(float *)((long)puStack_ed0 + -0x100 + lVar46 * 4) =
                       (float)(int)(lVar58 * lVar74 + lVar24 >> (uVar38 & 0x3f));
                  iVar64 = swap_bytes(*(undefined4 *)(lVar77 + (ulong)(uVar16 >> 3)));
                  lVar23 = (long)(int)(((uint)(iVar64 << ((byte)uVar16 & 7)) >> (bVar27 & 0x1f)) + 1
                                      + iVar61);
                  uVar63 = uVar16 + iVar20;
                  if (uVar28 < uVar16 + iVar20) {
                    uVar63 = uVar28;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  *(float *)((long)puStack_ed0 + -0x1280 + lVar46 * 4) =
                       (float)(int)(lVar23 * lVar32 + lVar68 >> (uVar22 & 0x3f));
                  *(float *)((long)puStack_ed0 + -0x80 + lVar46 * 4) =
                       (float)(int)(lVar23 * lVar74 + lVar24 >> (uVar38 & 0x3f));
                  iVar64 = swap_bytes(*(undefined4 *)(lVar77 + (ulong)(uVar63 >> 3)));
                  lVar77 = (long)(int)(((uint)(iVar64 << ((byte)uVar63 & 7)) >> (bVar27 & 0x1f)) + 1
                                      + iVar61);
                  uVar16 = uVar63 + iVar20;
                  if (uVar28 < uVar63 + iVar20) {
                    uVar16 = uVar28;
                  }
                  *(uint *)(param_1 + 0x470) = uVar16;
                  *(float *)((long)puStack_ed0 + -0x1200 + lVar46 * 4) =
                       (float)(int)(lVar32 * lVar77 + lVar68 >> (uVar22 & 0x3f));
                  *(float *)((long)puStack_ed0 + lVar46 * 4) =
                       (float)(int)(lVar77 * lVar74 + lVar24 >> (uVar38 & 0x3f));
                }
              }
              lVar46 = lVar46 + 1;
              pbVar39 = pbVar39 + 3;
              iVar60 = iVar60 + (1 << (bVar26 & 0x1f));
            } while (uVar15 - iVar18 != (int)lVar46);
          }
          if (((int)uVar15 < 0x20) && (iVar60 = *(int *)(param_1 + 0x18), 0 < (long)iVar60)) {
            lVar46 = lVar51;
            lVar77 = (long)(int)uVar15;
            do {
              lVar23 = 0;
              do {
                *(undefined4 *)(lVar46 + -0x100 + lVar23) = 0;
                *(undefined4 *)(lVar46 + -0x80 + lVar23) = 0;
                *(undefined4 *)(lVar46 + lVar23) = 0;
                lVar23 = lVar23 + 0x1200;
              } while ((long)iVar60 * 0x1200 != lVar23);
              lVar77 = lVar77 + 1;
              lVar46 = lVar46 + 4;
            } while (lVar77 != 0x20);
          }
          puStack_ed0 = (undefined1 *)((long)puStack_ed0 + 0x180);
          lVar76 = lVar76 + 0x180;
          lVar51 = lVar51 + 0x180;
          bVar84 = uVar57 < 9;
          uVar57 = uVar57 + 3;
        } while (bVar84);
        pbStack_e60 = pbStack_e60 + 1;
        pbStack_e68 = pbStack_e68 + 1;
        lVar69 = lVar69 + 0x600;
        lVar41 = lVar41 + 0x600;
        uStack_e80 = uStack_e80 + 1;
        lVar31 = lVar31 + 0x600;
      } while (uStack_e80 != 3);
      uVar81 = 0x24;
      goto code_r0x003088a9;
    }
code_r0x00302f27:
    uVar81 = (ulong)uVar63;
  }
  else {
    if (iVar18 == 3) {
      iVar60 = *(int *)(param_1 + 0x24);
      uVar35 = 0x240;
      if (iVar60 == 0) {
        uVar35 = 0x480;
      }
      *(undefined4 *)(*(long *)(param_1 + 0x80d0) + 0x178) = uVar35;
      iVar18 = *(int *)(param_1 + 0x18);
      if (iVar60 == 0) goto code_r0x00302b78;
code_r0x00302898:
      uVar17 = handle_crc(param_1,(iVar18 != 1) * '@' + 'H');
      uVar63 = *(uint *)(param_1 + 0x470);
      lVar78 = *(long *)(param_1 + 0x468);
      uVar28 = *(uint *)(param_1 + 0x478);
      uVar57 = (ulong)uVar28;
      iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
      uVar19 = (uint)(iVar18 << ((byte)uVar63 & 7)) >> 0x18;
      uVar22 = (ulong)*(uint *)(param_1 + 0x18);
      uVar38 = 1;
      uVar16 = uVar63 + 8;
      if (uVar28 < uVar63 + 8) {
        uVar16 = uVar28;
      }
      uVar16 = uVar16 + *(uint *)(param_1 + 0x18);
      if (uVar28 < uVar16) {
        uVar16 = uVar28;
      }
      uVar53 = (ulong)uVar16;
      *(uint *)(param_1 + 0x470) = uVar16;
    }
    else {
      iVar18 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x24) != 0) goto code_r0x00302898;
code_r0x00302b78:
      uVar48 = 0x100;
      if (iVar18 == 1) {
        uVar48 = 0x88;
      }
      uVar17 = handle_crc(param_1,uVar48);
      uVar63 = *(uint *)(param_1 + 0x470);
      lVar78 = *(long *)(param_1 + 0x468);
      uVar28 = *(uint *)(param_1 + 0x478);
      uVar57 = (ulong)uVar28;
      iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
      uVar19 = (uint)(iVar18 << ((byte)uVar63 & 7)) >> 0x17;
      uVar22 = (ulong)*(uint *)(param_1 + 0x18);
      uVar16 = uVar63 + 9;
      if (uVar28 < uVar63 + 9) {
        uVar16 = uVar28;
      }
      if (uVar22 == 2) {
        uVar53 = (ulong)(uVar16 + 3);
        if (uVar28 < uVar16 + 3) {
          uVar53 = uVar57;
        }
        *(int *)(param_1 + 0x470) = (int)uVar53;
code_r0x003039c0:
        pbVar39 = (byte *)(param_1 + 0x6440);
        uVar81 = uVar22;
        do {
          uVar63 = (uint)uVar53;
          pbVar39[-0x980] = 0;
          uVar16 = uVar63 + 4;
          iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (uVar53 >> 3)));
          uVar53 = (ulong)uVar16;
          if (uVar28 < uVar16) {
            uVar53 = uVar57;
          }
          *(int *)(param_1 + 0x470) = (int)uVar53;
          *pbVar39 = (byte)((uint)(iVar18 << (uVar63 & 7)) >> 0x1c);
          pbVar39 = pbVar39 + 0x1300;
          uVar81 = uVar81 - 1;
        } while (uVar81 != 0);
      }
      else {
        uVar53 = (ulong)(uVar16 + 5);
        if (uVar28 < uVar16 + 5) {
          uVar53 = uVar57;
        }
        *(int *)(param_1 + 0x470) = (int)uVar53;
        if (0 < (int)*(uint *)(param_1 + 0x18)) goto code_r0x003039c0;
      }
      uVar38 = 2;
    }
    iVar18 = (int)uVar53;
    uVar81 = (ulong)uVar17;
    pauVar2 = (undefined1 (*) [16])(param_1 + 0x468);
    if ((int)uVar17 < 0) {
code_r0x00304136:
      *(undefined4 *)(param_1 + 0x458) = 0;
      lVar78 = *(long *)(param_1 + 0x480);
      uVar63 = *(uint *)(param_1 + 0x470);
    }
    else {
      if (0 < (int)uVar22) {
        piVar72 = (int *)(param_1 + 0x5b08);
        uVar80 = 0;
        uVar81 = uVar57;
        do {
          if (0 < (int)uVar22) {
            lVar75 = 0;
            piVar73 = piVar72;
            do {
              uVar16 = (int)uVar53 + 0xc;
              iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (uVar53 >> 3)));
              uVar28 = (uint)uVar81;
              uVar63 = uVar28;
              if (uVar16 <= uVar28) {
                uVar63 = uVar16;
              }
              *(uint *)(param_1 + 0x470) = uVar63;
              piVar73[-0x11] = (uint)(iVar18 << ((byte)uVar53 & 7)) >> 0x14;
              iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
              uVar17 = (uint)(iVar18 << ((byte)uVar63 & 7)) >> 0x17;
              uVar16 = uVar28;
              if (uVar63 + 9 <= uVar28) {
                uVar16 = uVar63 + 9;
              }
              *(uint *)(param_1 + 0x470) = uVar16;
              piVar73[-0x10] = uVar17;
              if (0x120 < uVar17) {
                puVar40 = &UNK_005a7868;
                uVar48 = *(undefined8 *)(param_1 + 0x80d0);
code_r0x00304123:
                av_log(uVar48,0x10,puVar40);
                uVar81 = 0xbebbb1b7;
                goto code_r0x00304136;
              }
              iVar18 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar16 >> 3)));
              uVar59 = (uint)(iVar18 << ((byte)uVar16 & 7)) >> 0x18;
              uVar63 = uVar28;
              if (uVar16 + 8 <= uVar28) {
                uVar63 = uVar16 + 8;
              }
              *(uint *)(param_1 + 0x470) = uVar63;
              piVar73[-0xf] = uVar59;
              if ((*(uint *)(param_1 + 0x20) & 3) == 2) {
                piVar73[-0xf] = uVar59 - 2;
              }
              iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
              iVar18 = *(int *)(param_1 + 0x24);
              uVar16 = iVar60 << ((byte)uVar63 & 7);
              if (iVar18 == 0) {
                uVar16 = uVar16 >> 0x1c;
                uVar63 = uVar63 + 4;
              }
              else {
                uVar16 = uVar16 >> 0x17;
                uVar63 = uVar63 + 9;
              }
              uVar59 = uVar28;
              if (uVar63 <= uVar28) {
                uVar59 = uVar63;
              }
              *(uint *)(param_1 + 0x470) = uVar59;
              piVar73[-0xe] = uVar16;
              cVar7 = *(char *)(lVar78 + (ulong)(uVar59 >> 3));
              uVar63 = ((int)uVar59 < (int)uVar28) + uVar59;
              *(uint *)(param_1 + 0x470) = uVar63;
              if ((char)(cVar7 << ((byte)uVar59 & 7)) < '\0') {
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
                uVar22 = uVar81;
                if (uVar63 + 2 <= uVar28) {
                  uVar22 = (ulong)(uVar63 + 2);
                }
                iVar20 = (int)uVar22;
                *(int *)(param_1 + 0x470) = iVar20;
                bVar26 = (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> 0x1e);
                *(byte *)(piVar73 + -0xd) = bVar26;
                if (bVar26 == 0) {
                  uVar48 = *(undefined8 *)(param_1 + 0x80d0);
                  puVar40 = &UNK_00592f91;
                  goto code_r0x00304123;
                }
                bVar14 = *(byte *)(lVar78 + (uVar22 >> 3));
                uVar16 = iVar20 + (uint)(iVar20 < (int)uVar28);
                uVar67 = iVar20 + 5 + (uint)(iVar20 < (int)uVar28);
                *(uint *)(param_1 + 0x470) = uVar16;
                uVar59 = (uint)bVar14 << ((byte)uVar22 & 7);
                *(byte *)((long)piVar73 + -0x33) = (byte)(uVar59 >> 7) & 1;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar16 >> 3)));
                uVar63 = uVar28;
                if (uVar67 <= uVar28) {
                  uVar63 = uVar67;
                }
                *(uint *)(param_1 + 0x470) = uVar63;
                piVar73[-0xc] = (uint)(iVar60 << ((byte)uVar16 & 7)) >> 0x1b;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
                uVar16 = uVar28;
                if (uVar63 + 5 <= uVar28) {
                  uVar16 = uVar63 + 5;
                }
                *(uint *)(param_1 + 0x470) = uVar16;
                piVar73[-0xb] = (uint)(iVar60 << ((byte)uVar63 & 7)) >> 0x1b;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar16 >> 3)));
                uVar63 = uVar28;
                if (uVar16 + 3 <= uVar28) {
                  uVar63 = uVar16 + 3;
                }
                *(uint *)(param_1 + 0x470) = uVar63;
                piVar73[-9] = (uint)(iVar60 << ((byte)uVar16 & 7)) >> 0x1d;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
                uVar16 = uVar28;
                if (uVar63 + 3 <= uVar28) {
                  uVar16 = uVar63 + 3;
                }
                *(uint *)(param_1 + 0x470) = uVar16;
                piVar73[-8] = (uint)(iVar60 << ((byte)uVar63 & 7)) >> 0x1d;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar16 >> 3)));
                if (uVar16 + 3 <= uVar28) {
                  uVar81 = (ulong)(uVar16 + 3);
                }
                *(int *)(param_1 + 0x470) = (int)uVar81;
                piVar73[-7] = (uint)(iVar60 << ((byte)uVar16 & 7)) >> 0x1d;
                iVar20 = *(int *)(param_1 + 0x10);
                bVar83 = bVar26 == 2;
                if (bVar83) {
                  uVar63 = 0x12;
                  uVar28 = 0x24;
code_r0x00303fcb:
                  if (iVar20 == 8) {
                    uVar63 = uVar28;
                  }
                }
                else {
                  uVar63 = 0x12;
                  if (2 < iVar20) {
                    uVar63 = 0x1b;
                    uVar28 = 0x36;
                    goto code_r0x00303fcb;
                  }
                }
                bVar84 = -1 < (char)uVar59;
                uVar28 = 0x120;
              }
              else {
                *(undefined2 *)(piVar73 + -0xd) = 0;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
                uVar16 = uVar28;
                if (uVar63 + 5 <= uVar28) {
                  uVar16 = uVar63 + 5;
                }
                *(uint *)(param_1 + 0x470) = uVar16;
                piVar73[-0xc] = (uint)(iVar60 << ((byte)uVar63 & 7)) >> 0x1b;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar16 >> 3)));
                uVar63 = uVar28;
                if (uVar16 + 5 <= uVar28) {
                  uVar63 = uVar16 + 5;
                }
                *(uint *)(param_1 + 0x470) = uVar63;
                piVar73[-0xb] = (uint)(iVar60 << ((byte)uVar16 & 7)) >> 0x1b;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar63 >> 3)));
                uVar16 = uVar28;
                if (uVar63 + 5 <= uVar28) {
                  uVar16 = uVar63 + 5;
                }
                *(uint *)(param_1 + 0x470) = uVar16;
                piVar73[-10] = (uint)(iVar60 << ((byte)uVar63 & 7)) >> 0x1b;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (ulong)(uVar16 >> 3)));
                uVar63 = (uint)(iVar60 << ((byte)uVar16 & 7)) >> 0x1c;
                uVar22 = uVar81;
                if (uVar16 + 4 <= uVar28) {
                  uVar22 = (ulong)(uVar16 + 4);
                }
                *(int *)(param_1 + 0x470) = (int)uVar22;
                uVar16 = (int)uVar22 + 3;
                iVar60 = swap_bytes(*(undefined4 *)(lVar78 + (uVar22 >> 3)));
                if (uVar16 <= uVar28) {
                  uVar81 = (ulong)uVar16;
                }
                *(int *)(param_1 + 0x470) = (int)uVar81;
                iVar20 = *(int *)(param_1 + 0x10);
                uVar28 = ((uint)(iVar60 << ((byte)uVar22 & 7)) >> 0x1d) + uVar63;
                if (0x13 < uVar28) {
                  uVar28 = 0x14;
                }
                uVar28 = (uint)*(ushort *)((long)iVar20 * 0x2e + 0x1c9c944 + (long)(int)uVar28 * 2);
                bVar84 = true;
                bVar83 = false;
                uVar63 = (uint)*(ushort *)((long)iVar20 * 0x2e + 0x1c9c942 + (long)(int)uVar63 * 2);
              }
              if (uVar17 <= uVar63) {
                uVar63 = uVar17;
              }
              uVar16 = (uint)uVar81;
              piVar73[-5] = uVar63;
              if (uVar17 <= uVar28) {
                uVar28 = uVar17;
              }
              piVar73[-4] = uVar28 - uVar63;
              piVar73[-3] = uVar17 - uVar28;
              if (bVar83) {
                if (bVar84) {
                  piVar73[-1] = 0;
                  piVar73[0] = 0;
                  piVar73[-2] = 0;
                }
                else {
                  if (iVar20 == 8) {
                    avpriv_request_sample(*(undefined8 *)(param_1 + 0x80d0),&UNK_005a3e54);
                    iVar20 = *(int *)(param_1 + 0x10);
                    iVar18 = *(int *)(param_1 + 0x24);
                    uVar81 = (ulong)*(uint *)(param_1 + 0x470);
                    lVar78 = *(long *)(param_1 + 0x468);
                    uVar57 = (ulong)*(uint *)(param_1 + 0x478);
                  }
                  uVar16 = (uint)uVar81;
                  *piVar73 = (iVar20 < 3) + 6 + (uint)(iVar20 < 3);
                  piVar73[-1] = 3;
                  piVar73[-2] = 0;
                }
              }
              else {
                piVar73[-1] = 0xd;
                piVar73[0] = 0x16;
                piVar73[-2] = 0;
              }
              iVar60 = (int)uVar57;
              if (iVar18 == 0) {
                bVar26 = *(byte *)(lVar78 + (uVar81 >> 3));
                uVar16 = (uint)((int)uVar81 < iVar60) + (int)uVar81;
                *(uint *)(param_1 + 0x470) = uVar16;
                piVar73[-2] = ((uint)bVar26 << ((byte)uVar81 & 7)) >> 7 & 1;
              }
              cVar7 = *(char *)(lVar78 + (ulong)(uVar16 >> 3));
              uVar63 = ((int)uVar16 < iVar60) + uVar16;
              *(uint *)(param_1 + 0x470) = uVar63;
              *(byte *)(piVar73 + -6) = (byte)(cVar7 << ((byte)uVar16 & 7)) >> 7;
              cVar7 = *(char *)(lVar78 + (ulong)(uVar63 >> 3));
              lVar75 = lVar75 + 1;
              uVar28 = ((int)uVar63 < iVar60) + uVar63;
              uVar53 = (ulong)uVar28;
              *(uint *)(param_1 + 0x470) = uVar28;
              *(byte *)((long)piVar73 + -0x17) = (byte)(cVar7 << ((byte)uVar63 & 7)) >> 7;
              piVar73 = piVar73 + 0x4c0;
              uVar22 = (ulong)*(int *)(param_1 + 0x18);
              uVar81 = uVar57;
            } while (lVar75 < (long)uVar22);
          }
          iVar18 = (int)uVar53;
          uVar80 = uVar80 + 1;
          piVar72 = piVar72 + 0x260;
        } while (uVar80 != uVar38);
      }
      lVar75 = param_1 + 0x5ac0;
      uStack_ea0 = (uint)uVar38;
      if (*(int *)(param_1 + 0x80c0) == 0) {
        iVar60 = *(int *)(param_1 + 0x458);
        uVar81 = 0;
        uVar28 = (*(int *)(param_1 + 0x474) - iVar18 >> 3) - *(int *)(param_1 + 0x45c);
        uVar63 = 0x418 - iVar60;
        if (0x418 < (long)iVar60) {
          uVar63 = 0;
        }
        if ((int)uVar28 < (int)uVar63) {
          uVar63 = uVar28;
        }
        if ((int)uVar28 < 0) {
          uVar63 = 0;
        }
        *(uint *)(param_1 + 0x45c) = uVar63;
        (*(code *)PTR_memcpy_0058b460)
                  (param_1 + 0x40 + (long)iVar60,lVar78 + (iVar18 >> 3),(long)(int)uVar63);
        puVar40 = PTR_memset_0058b470;
        lStack_f00 = param_1 + 0x24c0;
        *(undefined1 (*) [16])(param_1 + 0x480) = *pauVar2;
        *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x478);
        uVar63 = (*(int *)(param_1 + 0x45c) + *(int *)(param_1 + 0x458)) * 8;
        uVar57 = param_1 + 0x40;
        if (0x7ffffdfe < uVar63) {
          uVar63 = 0;
          uVar57 = uVar81;
        }
        *(ulong *)(param_1 + 0x468) = uVar57;
        *(uint *)(param_1 + 0x474) = uVar63;
        *(uint *)(param_1 + 0x478) = uVar63 + 8;
        *(undefined4 *)(param_1 + 0x470) = 0;
        *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) << 3;
        lStack_ef8 = lVar75;
        do {
          iVar18 = *(int *)(param_1 + 0x458);
          if ((int)uVar19 <= iVar18 >> 3) goto code_r0x003048fd;
          if (0 < *(int *)(param_1 + 0x18)) {
            lVar41 = 0;
            lVar78 = lStack_f00;
            lVar31 = param_1 + 0x48c0;
            lVar69 = lStack_ef8;
            do {
              *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) + *(int *)(lVar69 + 4);
              (*(code *)puVar40)(lVar69 + 0x80,0,0x900);
              compute_imdct(param_1,lVar69,lVar78,lVar31);
              lVar41 = lVar41 + 1;
              lVar31 = lVar31 + 0x900;
              lVar78 = lVar78 + 0x1200;
              lVar69 = lVar69 + 0x1300;
            } while (lVar41 < *(int *)(param_1 + 0x18));
          }
          lStack_f00 = lStack_f00 + 0x900;
          lStack_ef8 = lStack_ef8 + 0x980;
          uVar81 = uVar81 + 1;
        } while (uVar81 != uVar38);
        iVar18 = *(int *)(param_1 + 0x458);
        uVar81 = uVar38;
code_r0x003048fd:
        iVar18 = iVar18 + uVar19 * -8;
        if ((iVar18 < *(int *)(param_1 + 0x474) + *(int *)(param_1 + 0x45c) * -8) ||
           (*(long *)*(undefined1 (*) [16])(param_1 + 0x480) == 0)) {
          iVar60 = *(int *)(param_1 + 0x470);
          iVar20 = *(int *)(param_1 + 0x478) - iVar60;
          if (iVar18 < iVar20) {
            iVar20 = iVar18;
          }
          if (iVar18 < -iVar60) {
            iVar20 = -iVar60;
          }
          *(int *)(param_1 + 0x470) = iVar20 + iVar60;
        }
        else {
          iVar60 = *(int *)(param_1 + 0x488);
          iVar20 = *(int *)(param_1 + 0x45c) * 8 + (iVar18 - *(int *)(param_1 + 0x474));
          iVar18 = *(int *)(param_1 + 0x490) - iVar60;
          if (iVar20 < iVar18) {
            iVar18 = iVar20;
          }
          if (iVar20 < -iVar60) {
            iVar18 = -iVar60;
          }
          *(int *)(param_1 + 0x488) = iVar18 + iVar60;
          *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x490);
          *pauVar2 = *(undefined1 (*) [16])(param_1 + 0x480);
          *(undefined8 *)(param_1 + 0x480) = 0;
          *(undefined4 *)(param_1 + 0x45c) = 0;
        }
        if ((uint)uVar81 < uStack_ea0) {
          uVar22 = (ulong)*(uint *)(param_1 + 0x18);
          goto code_r0x003049c8;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x45c) = 0;
        uVar81 = 0;
code_r0x003049c8:
        pauVar3 = (undefined1 (*) [16])(param_1 + 0x480);
        auVar194 = ZEXT1664(CONCAT412(_UNK_005e4904,
                                      CONCAT48(_UNK_005e4904,CONCAT44(_UNK_005e4904,_UNK_005e4904)))
                           );
        auVar199 = ZEXT3264(CONCAT428(_UNK_005e4904,
                                      CONCAT424(_UNK_005e4904,
                                                CONCAT420(_UNK_005e4904,
                                                          CONCAT416(_UNK_005e4904,
                                                                    CONCAT412(_UNK_005e4904,
                                                                              CONCAT48(_UNK_005e4904
                                                                                       ,CONCAT44(
                                                  _UNK_005e4904,_UNK_005e4904))))))));
        uStack_e80 = 0;
        uStack_e98 = uVar81 & 0xffffffff;
        lVar31 = uStack_e98 * 0x980;
        lVar78 = param_1 + 0x5b0c + lVar31;
        lStack_e70 = param_1 + 0x5b40 + lVar31;
        lStack_e30 = param_1 + 0x5b44 + lVar31;
        fVar85 = _UNK_005e4904;
        lStack_e38 = lVar78;
        do {
          if (0 < (int)uVar22) {
            uVar57 = (ulong)*(uint *)(param_1 + 0x470);
            lStack_e88 = lStack_e30;
            lStack_e58 = lStack_e70;
            lVar41 = 0;
            lVar69 = lStack_e38;
            do {
              lVar76 = lVar41 * 0x1300;
              puVar52 = (undefined4 *)(lVar78 + uStack_e80 * 0x980 + lVar76);
              lVar51 = lVar75 + lVar76;
              pbVar39 = (byte *)(lVar51 + uStack_e98 * 0x980);
              iVar18 = (int)uVar57;
              if (*(int *)(param_1 + 0x24) == 0) {
                bVar26 = ff_slen_table[*(int *)(pbVar39 + 0x10)];
                bVar14 = ff_slen_table[(long)*(int *)(pbVar39 + 0x10) + 0x10];
                uVar63 = (uint)bVar26;
                uVar28 = (uint)bVar14;
                if (pbVar39[0x14] == 2) {
                  uVar22 = (ulong)((pbVar39[0x15] == 0) + 0x11);
                  if (uVar63 == 0) {
                    (*(code *)PTR_memset_0058b470)(puVar52,0,uVar22);
                    if (uVar28 == 0) goto code_r0x00305813;
                  }
                  else {
                    uVar38 = 0;
                    uVar16 = *(uint *)(param_1 + 0x478);
                    lVar51 = *(long *)(param_1 + 0x468);
                    do {
                      uVar17 = (int)uVar57 + uVar63;
                      bVar25 = (byte)uVar57;
                      iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (uVar57 >> 3)));
                      if (uVar16 < uVar17) {
                        uVar17 = uVar16;
                      }
                      uVar57 = (ulong)uVar17;
                      *(uint *)(param_1 + 0x470) = uVar17;
                      *(char *)(lVar69 + uVar38) =
                           (char)((uint)(iVar60 << (bVar25 & 7)) >> (-bVar26 & 0x1f));
                      uVar38 = uVar38 + 1;
                    } while (uVar22 != uVar38);
                    if (bVar14 == 0) {
code_r0x00305813:
                      *(undefined1 (*) [16])((long)puVar52 + uVar22) = (undefined1  [16])0x0;
                      *(undefined8 *)((long)puVar52 + uVar22 + 0xd) = 0;
                      goto code_r0x00305b00;
                    }
                  }
                  bVar26 = -bVar14;
                  uVar63 = *(uint *)(param_1 + 0x470);
                  lVar51 = *(long *)(param_1 + 0x468);
                  uVar16 = *(uint *)(param_1 + 0x478);
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar28;
                  if (uVar16 < uVar63 + uVar28) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x4c] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  uVar19 = (uint)bVar14;
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar19;
                  if (uVar16 < uVar17 + uVar19) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x4d] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar19;
                  if (uVar16 < uVar63 + uVar19) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x4e] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar19;
                  if (uVar16 < uVar17 + uVar19) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x4f] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar19;
                  if (uVar16 < uVar63 + uVar19) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x50] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar19;
                  if (uVar16 < uVar17 + uVar19) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x51] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar19;
                  if (uVar16 < uVar63 + uVar19) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x52] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar19;
                  if (uVar16 < uVar17 + uVar19) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x53] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar19;
                  if (uVar16 < uVar63 + uVar19) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x54] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar28;
                  if (uVar16 < uVar17 + uVar28) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x55] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar28;
                  if (uVar16 < uVar63 + uVar28) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x56] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar28;
                  if (uVar16 < uVar17 + uVar28) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x57] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar28;
                  if (uVar16 < uVar63 + uVar28) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x58] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar28;
                  if (uVar16 < uVar17 + uVar28) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x59] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar28;
                  if (uVar16 < uVar63 + uVar28) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x5a] =
                       (byte)((uint)(iVar60 << ((byte)uVar63 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar28;
                  if (uVar16 < uVar17 + uVar28) {
                    uVar63 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x5b] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar63 >> 3)));
                  uVar17 = uVar63 + uVar28;
                  if (uVar16 < uVar63 + uVar28) {
                    uVar17 = uVar16;
                  }
                  *(uint *)(param_1 + 0x470) = uVar17;
                  pbVar39[uVar22 + 0x5c] = (byte)((uint)(iVar60 << (uVar63 & 7)) >> (bVar26 & 0x1f))
                  ;
                  iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                  uVar63 = uVar17 + uVar28;
                  if (uVar16 < uVar17 + uVar28) {
                    uVar63 = uVar16;
                  }
                  lVar76 = lVar76 + uStack_e80 * 0x980 + param_1 + 0x5b1e + lVar31;
                  *(uint *)(param_1 + 0x470) = uVar63;
                  pbVar39[uVar22 + 0x5d] =
                       (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                  *(undefined1 *)(uVar22 + 2 + lVar76) = 0;
                  *(undefined2 *)(uVar22 + lVar76) = 0;
                }
                else {
                  bVar25 = *pbVar39;
                  if ((bVar25 & 8) == 0) {
                    uVar16 = (uint)bVar26;
                    if (uVar16 == 0) {
                      *(undefined2 *)(puVar52 + 1) = 0;
                      *puVar52 = 0;
                      if ((bVar25 & 4) == 0) goto code_r0x0030584d;
                    }
                    else {
                      bVar27 = -bVar26;
                      lVar76 = *(long *)(param_1 + 0x468);
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (uVar57 >> 3)));
                      uVar17 = *(uint *)(param_1 + 0x478);
                      uVar19 = iVar18 + uVar16;
                      if (uVar17 < uVar19) {
                        uVar19 = uVar17;
                      }
                      *(uint *)(param_1 + 0x470) = uVar19;
                      pbVar39[0x4c] =
                           (byte)((uint)(iVar60 << ((byte)uVar57 & 7)) >> (bVar27 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar19 >> 3)));
                      uVar59 = uVar19 + uVar16;
                      if (uVar17 < uVar19 + uVar16) {
                        uVar59 = uVar17;
                      }
                      *(uint *)(param_1 + 0x470) = uVar59;
                      pbVar39[0x4d] =
                           (byte)((uint)(iVar60 << ((byte)uVar19 & 7)) >> (bVar27 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar59 >> 3)));
                      uVar19 = uVar59 + uVar16;
                      if (uVar17 < uVar59 + uVar16) {
                        uVar19 = uVar17;
                      }
                      *(uint *)(param_1 + 0x470) = uVar19;
                      pbVar39[0x4e] =
                           (byte)((uint)(iVar60 << ((byte)uVar59 & 7)) >> (bVar27 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar19 >> 3)));
                      uVar59 = uVar19 + uVar16;
                      if (uVar17 < uVar19 + uVar16) {
                        uVar59 = uVar17;
                      }
                      *(uint *)(param_1 + 0x470) = uVar59;
                      pbVar39[0x4f] =
                           (byte)((uint)(iVar60 << ((byte)uVar19 & 7)) >> (bVar27 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar59 >> 3)));
                      uVar19 = uVar59 + uVar16;
                      if (uVar17 < uVar59 + uVar16) {
                        uVar19 = uVar17;
                      }
                      *(uint *)(param_1 + 0x470) = uVar19;
                      pbVar39[0x50] =
                           (byte)((uint)(iVar60 << ((byte)uVar59 & 7)) >> (bVar27 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar19 >> 3)));
                      uVar16 = uVar19 + uVar63;
                      if (uVar17 < uVar19 + uVar63) {
                        uVar16 = uVar17;
                      }
                      uVar57 = (ulong)uVar16;
                      *(uint *)(param_1 + 0x470) = uVar16;
                      pbVar39[0x51] =
                           (byte)((uint)(iVar60 << ((byte)uVar19 & 7)) >> (bVar27 & 0x1f));
                      if ((bVar25 & 4) == 0) goto code_r0x00305316;
                    }
code_r0x00305865:
                    uVar17 = (uint)uVar57;
                    *(undefined4 *)(pbVar39 + 0x52) = *(undefined4 *)(lVar51 + 0x52);
                    pbVar39[0x56] = *(byte *)(lVar51 + 0x56);
joined_r0x00305441:
                    if ((bVar25 & 2) != 0) goto code_r0x00305447;
code_r0x0030587e:
                    if (uVar28 == 0) {
                      *(undefined1 *)((long)puVar52 + 0xf) = 0;
                      *(undefined4 *)((long)puVar52 + 0xb) = 0;
                      if ((bVar25 & 1) != 0) goto code_r0x00305ae3;
                      goto code_r0x00305ad4;
                    }
                    bVar26 = -bVar14;
                    lVar76 = *(long *)(param_1 + 0x468);
                    iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar17 >> 3)));
                    uVar63 = *(uint *)(param_1 + 0x478);
                    uVar16 = uVar17 + uVar28;
                    if (uVar63 < uVar17 + uVar28) {
                      uVar16 = uVar63;
                    }
                    *(uint *)(param_1 + 0x470) = uVar16;
                    pbVar39[0x57] = (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                    iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar16 >> 3)));
                    uVar17 = uVar16 + uVar28;
                    if (uVar63 < uVar16 + uVar28) {
                      uVar17 = uVar63;
                    }
                    *(uint *)(param_1 + 0x470) = uVar17;
                    pbVar39[0x58] = (byte)((uint)(iVar60 << ((byte)uVar16 & 7)) >> (bVar26 & 0x1f));
                    iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar17 >> 3)));
                    uVar16 = uVar17 + uVar28;
                    if (uVar63 < uVar17 + uVar28) {
                      uVar16 = uVar63;
                    }
                    *(uint *)(param_1 + 0x470) = uVar16;
                    pbVar39[0x59] = (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                    iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar16 >> 3)));
                    uVar19 = uVar16 + uVar28;
                    if (uVar63 < uVar16 + uVar28) {
                      uVar19 = uVar63;
                    }
                    *(uint *)(param_1 + 0x470) = uVar19;
                    pbVar39[0x5a] = (byte)((uint)(iVar60 << ((byte)uVar16 & 7)) >> (bVar26 & 0x1f));
                    iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar19 >> 3)));
                    uVar17 = uVar19 + uVar28;
                    if (uVar63 < uVar19 + uVar28) {
                      uVar17 = uVar63;
                    }
                    *(uint *)(param_1 + 0x470) = uVar17;
                    pbVar39[0x5b] = (byte)((uint)(iVar60 << ((byte)uVar19 & 7)) >> (bVar26 & 0x1f));
                    if ((bVar25 & 1) == 0) goto code_r0x003059ac;
code_r0x00305ae3:
                    *(undefined4 *)(pbVar39 + 0x5c) = *(undefined4 *)(lVar51 + 0x5c);
                    pbVar39[0x60] = *(byte *)(lVar51 + 0x60);
                  }
                  else {
                    *(undefined4 *)(pbVar39 + 0x4c) = *(undefined4 *)(lVar51 + 0x4c);
                    pbVar39[0x50] = *(byte *)(lVar51 + 0x50);
                    pbVar39[0x51] = *(byte *)(lVar51 + 0x51);
                    if ((bVar25 & 4) != 0) goto code_r0x00305865;
code_r0x00305316:
                    if (uVar63 != 0) {
                      uVar17 = (int)uVar57 + uVar63;
                      bVar26 = -bVar26;
                      lVar76 = *(long *)(param_1 + 0x468);
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (uVar57 >> 3)));
                      uVar16 = *(uint *)(param_1 + 0x478);
                      if (uVar16 < uVar17) {
                        uVar17 = uVar16;
                      }
                      *(uint *)(param_1 + 0x470) = uVar17;
                      pbVar39[0x52] =
                           (byte)((uint)(iVar60 << ((byte)uVar57 & 7)) >> (bVar26 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar17 >> 3)));
                      uVar19 = uVar17 + uVar63;
                      if (uVar16 < uVar17 + uVar63) {
                        uVar19 = uVar16;
                      }
                      *(uint *)(param_1 + 0x470) = uVar19;
                      pbVar39[0x53] =
                           (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar19 >> 3)));
                      uVar17 = uVar19 + uVar63;
                      if (uVar16 < uVar19 + uVar63) {
                        uVar17 = uVar16;
                      }
                      *(uint *)(param_1 + 0x470) = uVar17;
                      pbVar39[0x54] =
                           (byte)((uint)(iVar60 << ((byte)uVar19 & 7)) >> (bVar26 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar17 >> 3)));
                      uVar19 = uVar17 + uVar63;
                      if (uVar16 < uVar17 + uVar63) {
                        uVar19 = uVar16;
                      }
                      *(uint *)(param_1 + 0x470) = uVar19;
                      pbVar39[0x55] =
                           (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar26 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar76 + (ulong)(uVar19 >> 3)));
                      uVar17 = uVar19 + uVar63;
                      if (uVar16 < uVar19 + uVar63) {
                        uVar17 = uVar16;
                      }
                      *(uint *)(param_1 + 0x470) = uVar17;
                      pbVar39[0x56] =
                           (byte)((uint)(iVar60 << ((byte)uVar19 & 7)) >> (bVar26 & 0x1f));
                      goto joined_r0x00305441;
                    }
code_r0x0030584d:
                    uVar17 = (uint)uVar57;
                    *(undefined1 *)((long)puVar52 + 10) = 0;
                    *(undefined4 *)((long)puVar52 + 6) = 0;
                    if ((bVar25 & 2) == 0) goto code_r0x0030587e;
code_r0x00305447:
                    *(undefined4 *)(pbVar39 + 0x57) = *(undefined4 *)(lVar51 + 0x57);
                    pbVar39[0x5b] = *(byte *)(lVar51 + 0x5b);
                    if ((bVar25 & 1) != 0) goto code_r0x00305ae3;
code_r0x003059ac:
                    if (uVar28 == 0) {
code_r0x00305ad4:
                      *(undefined1 *)(puVar52 + 5) = 0;
                      puVar52[4] = 0;
                    }
                    else {
                      bVar14 = -bVar14;
                      lVar51 = *(long *)(param_1 + 0x468);
                      iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                      uVar63 = *(uint *)(param_1 + 0x478);
                      uVar16 = uVar17 + uVar28;
                      if (uVar63 < uVar17 + uVar28) {
                        uVar16 = uVar63;
                      }
                      *(uint *)(param_1 + 0x470) = uVar16;
                      pbVar39[0x5c] =
                           (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar14 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar16 >> 3)));
                      uVar17 = uVar16 + uVar28;
                      if (uVar63 < uVar16 + uVar28) {
                        uVar17 = uVar63;
                      }
                      *(uint *)(param_1 + 0x470) = uVar17;
                      pbVar39[0x5d] =
                           (byte)((uint)(iVar60 << ((byte)uVar16 & 7)) >> (bVar14 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                      uVar16 = uVar17 + uVar28;
                      if (uVar63 < uVar17 + uVar28) {
                        uVar16 = uVar63;
                      }
                      *(uint *)(param_1 + 0x470) = uVar16;
                      pbVar39[0x5e] =
                           (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar14 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar16 >> 3)));
                      uVar17 = uVar16 + uVar28;
                      if (uVar63 < uVar16 + uVar28) {
                        uVar17 = uVar63;
                      }
                      *(uint *)(param_1 + 0x470) = uVar17;
                      pbVar39[0x5f] = (byte)((uint)(iVar60 << (uVar16 & 7)) >> (bVar14 & 0x1f));
                      iVar60 = swap_bytes(*(undefined4 *)(lVar51 + (ulong)(uVar17 >> 3)));
                      uVar16 = uVar17 + uVar28;
                      if (uVar63 < uVar17 + uVar28) {
                        uVar16 = uVar63;
                      }
                      *(uint *)(param_1 + 0x470) = uVar16;
                      pbVar39[0x60] =
                           (byte)((uint)(iVar60 << ((byte)uVar17 & 7)) >> (bVar14 & 0x1f));
                    }
                  }
                  pbVar39[0x61] = 0;
                }
              }
              else {
                if (pbVar39[0x14] == 2) {
                  lVar51 = 2 - (ulong)(pbVar39[0x15] == 0);
                  uVar63 = *(uint *)(pbVar39 + 0x10);
                  if (lVar41 != 1) goto code_r0x003050e0;
code_r0x00305084:
                  if ((*(uint *)(param_1 + 0x20) & 1) == 0) goto code_r0x003050e0;
                  uVar63 = (int)uVar63 >> 1;
                  if (0xb3 < (int)uVar63) {
                    if (uVar63 < 0xf4) {
                      uVar17 = uVar63 & 3;
                      uVar19 = 0;
                      uVar16 = uVar63 - 0xb4 >> 2 & 3;
                      uVar28 = uVar63 - 0xb4 >> 4;
                      lVar76 = 4;
                      goto code_r0x003054b4;
                    }
                    uVar28 = (uVar63 - 0xf4) * 0xab >> 9;
                    uVar16 = (uVar63 - 0xf4) + uVar28 * -3;
                    lVar76 = 5;
                    goto code_r0x003054ae;
                  }
                  uVar19 = 0;
                  iVar60 = (int)(uVar63 * 0xab) >> 10;
                  uVar17 = uVar63 + iVar60 * -6;
                  uVar28 = iVar60 * 0xab >> 10;
                  uVar16 = iVar60 + uVar28 * -6;
                  lVar76 = 3;
                }
                else {
                  lVar51 = 0;
                  uVar63 = *(uint *)(pbVar39 + 0x10);
                  if (lVar41 == 1) goto code_r0x00305084;
code_r0x003050e0:
                  if ((int)uVar63 < 400) {
                    uVar17 = uVar63 >> 2 & 3;
                    uVar19 = uVar63 & 3;
                    lVar76 = 0;
                    uVar28 = ((int)uVar63 >> 4) * 0xcd >> 10;
                    uVar16 = ((int)uVar63 >> 4) + uVar28 * -5;
                  }
                  else if (uVar63 < 500) {
                    uVar17 = uVar63 & 3;
                    uVar19 = 0;
                    uVar16 = uVar63 - 400 >> 2;
                    uVar28 = uVar16 * 0xcd >> 10;
                    uVar16 = uVar16 + uVar28 * -5;
                    lVar76 = 1;
                  }
                  else {
                    pbVar39[0x40] = 1;
                    pbVar39[0x41] = 0;
                    pbVar39[0x42] = 0;
                    pbVar39[0x43] = 0;
                    uVar28 = (uVar63 - 500) * 0xab >> 9;
                    uVar16 = (uVar63 - 500) + uVar28 * -3;
                    lVar76 = 2;
code_r0x003054ae:
                    uVar19 = 0;
                    uVar17 = 0;
                  }
                }
code_r0x003054b4:
                lVar76 = lVar76 * 0xc;
                bVar26 = ff_lsf_nsf_table[lVar51 * 4 + lVar76];
                if (uVar28 == 0) {
                  if (bVar26 == 0) goto code_r0x00305630;
                  (*(code *)PTR_memset_0058b470)(puVar52,0);
                  uVar57 = (ulong)bVar26;
                  uVar63 = (uint)*(byte *)(lVar76 + 0xf169f1 + lVar51 * 4);
                  if (uVar16 != 0) goto code_r0x0030556a;
code_r0x00305644:
                  if (uVar63 != 0) {
                    (*(code *)PTR_memset_0058b470)(uVar57 + (long)puVar52,0,uVar63);
                    uVar57 = (ulong)(uVar63 + (int)uVar57);
                  }
                }
                else {
                  if (bVar26 == 0) {
code_r0x00305630:
                    uVar57 = 0;
                    bVar26 = *(byte *)(lVar76 + 0xf169f1 + lVar51 * 4);
                  }
                  else {
                    uVar22 = 0;
                    uVar63 = *(uint *)(param_1 + 0x478);
                    lVar46 = *(long *)(param_1 + 0x468);
                    do {
                      uVar59 = (int)uVar57 + uVar28;
                      bVar14 = (byte)uVar57;
                      iVar60 = swap_bytes(*(undefined4 *)(lVar46 + (uVar57 >> 3)));
                      if (uVar63 < uVar59) {
                        uVar59 = uVar63;
                      }
                      uVar57 = (ulong)uVar59;
                      *(uint *)(param_1 + 0x470) = uVar59;
                      *(char *)(lVar69 + uVar22) =
                           (char)((uint)(iVar60 << (bVar14 & 7)) >> (-(char)uVar28 & 0x1fU));
                      uVar22 = uVar22 + 1;
                    } while (bVar26 != uVar22);
                    uVar57 = (ulong)bVar26;
                    bVar26 = *(byte *)(lVar76 + 0xf169f1 + lVar51 * 4);
                  }
                  uVar63 = (uint)bVar26;
                  if (uVar16 == 0) goto code_r0x00305644;
code_r0x0030556a:
                  if (uVar63 != 0) {
                    uVar28 = *(uint *)(param_1 + 0x478);
                    lVar46 = *(long *)(param_1 + 0x468);
                    uVar59 = *(uint *)(param_1 + 0x470);
                    do {
                      uVar47 = uVar59 + uVar16;
                      iVar60 = swap_bytes(*(undefined4 *)(lVar46 + (ulong)(uVar59 >> 3)));
                      uVar67 = uVar59 & 7;
                      uVar59 = uVar47;
                      if (uVar28 < uVar47) {
                        uVar59 = uVar28;
                      }
                      *(uint *)(param_1 + 0x470) = uVar59;
                      *(char *)(lVar69 + uVar57) =
                           (char)((uint)(iVar60 << uVar67) >> (-(char)uVar16 & 0x1fU));
                      uVar57 = uVar57 + 1;
                      uVar63 = uVar63 - 1;
                    } while (uVar63 != 0);
                  }
                }
                bVar26 = *(byte *)(lVar76 + 0xf169f2 + lVar51 * 4);
                uVar63 = (uint)bVar26;
                iVar60 = (int)uVar57;
                if (uVar17 == 0) {
                  if (uVar63 != 0) {
                    (*(code *)PTR_memset_0058b470)((long)iVar60 + (long)puVar52,0,uVar63);
                    uVar57 = (ulong)(iVar60 + uVar63);
                  }
                }
                else if (bVar26 != 0) {
                  uVar57 = (ulong)iVar60;
                  do {
                    uVar28 = *(uint *)(param_1 + 0x470);
                    iVar60 = swap_bytes(*(undefined4 *)
                                         (*(long *)(param_1 + 0x468) + (ulong)(uVar28 >> 3)));
                    uVar16 = uVar28 + uVar17;
                    if (*(uint *)(param_1 + 0x478) < uVar28 + uVar17) {
                      uVar16 = *(uint *)(param_1 + 0x478);
                    }
                    *(uint *)(param_1 + 0x470) = uVar16;
                    *(char *)(lVar69 + uVar57) =
                         (char)((uint)(iVar60 << ((byte)uVar28 & 7)) >> (-(char)uVar17 & 0x1fU));
                    uVar57 = uVar57 + 1;
                    uVar63 = uVar63 - 1;
                  } while (uVar63 != 0);
                }
                bVar26 = *(byte *)(lVar76 + 0xf169f3 + lVar51 * 4);
                uVar63 = (uint)bVar26;
                iVar60 = (int)uVar57;
                if (uVar19 == 0) {
                  if (uVar63 != 0) {
                    (*(code *)PTR_memset_0058b470)((long)iVar60 + (long)puVar52,0,uVar63);
                    uVar57 = (ulong)(iVar60 + uVar63);
                  }
                  iVar60 = (int)uVar57;
                }
                else if (bVar26 != 0) {
                  uVar57 = (ulong)iVar60;
                  do {
                    uVar28 = *(uint *)(param_1 + 0x470);
                    iVar60 = swap_bytes(*(undefined4 *)
                                         (*(long *)(param_1 + 0x468) + (ulong)(uVar28 >> 3)));
                    uVar16 = uVar28 + uVar19;
                    if (*(uint *)(param_1 + 0x478) < uVar28 + uVar19) {
                      uVar16 = *(uint *)(param_1 + 0x478);
                    }
                    *(uint *)(param_1 + 0x470) = uVar16;
                    *(char *)(lVar69 + uVar57) =
                         (char)((uint)(iVar60 << ((byte)uVar28 & 7)) >> (-(char)uVar19 & 0x1fU));
                    uVar57 = uVar57 + 1;
                    uVar63 = uVar63 - 1;
                  } while (uVar63 != 0);
                  iVar60 = (int)uVar57;
                }
                if (iVar60 < 0x28) {
                  (*(code *)PTR_memset_0058b470)
                            ((long)puVar52 + (uVar57 & 0xffffffff),0,(ulong)(0x27 - (int)uVar57) + 1
                            );
                }
              }
code_r0x00305b00:
              iVar60 = *(int *)(param_1 + 0x10);
              uVar57 = (ulong)*(int *)(pbVar39 + 0x48);
              pbVar49 = abStack_db8;
              iVar20 = *(int *)(pbVar39 + 0xc) + -0xd2;
              uVar63 = pbVar39[0x30] + 1;
              if (0 < (long)uVar57) {
                pbVar49 = abStack_db8;
                iVar64 = *(int *)(pbVar39 + 0x40);
                uVar22 = 0;
                do {
                  bVar26 = ff_band_size_long[uVar22 + (long)iVar60 * 0x16];
                  uVar28 = (uint)bVar26;
                  if (bVar26 != 0) {
                    uVar62 = (undefined2)
                             ((iVar20 - ((uint)pbVar39[uVar22 + 0x4c] +
                                         (uint)(byte)ff_mpa_pretab[uVar22 + (long)iVar64 * 0x16] <<
                                        (uVar63 & 0x1f))) + 400);
                    if (0x3f < bVar26) {
                      lVar51 = 0;
                      uVar16 = uVar28 & 0xffffffc0;
                      auVar89._2_2_ = uVar62;
                      auVar89._0_2_ = uVar62;
                      auVar89._4_2_ = uVar62;
                      auVar89._6_2_ = uVar62;
                      auVar89._8_2_ = uVar62;
                      auVar89._10_2_ = uVar62;
                      auVar89._12_2_ = uVar62;
                      auVar89._14_2_ = uVar62;
                      auVar89._16_2_ = uVar62;
                      auVar89._18_2_ = uVar62;
                      auVar89._20_2_ = uVar62;
                      auVar89._22_2_ = uVar62;
                      auVar89._24_2_ = uVar62;
                      auVar89._26_2_ = uVar62;
                      auVar89._28_2_ = uVar62;
                      auVar89._30_2_ = uVar62;
                      pbVar55 = pbVar49 + (ulong)uVar16 * 2;
                      do {
                        *(undefined1 (*) [32])(pbVar49 + lVar51) = auVar89;
                        *(undefined1 (*) [32])(pbVar49 + lVar51 + 0x20) = auVar89;
                        *(undefined1 (*) [32])(pbVar49 + lVar51 + 0x40) = auVar89;
                        *(undefined1 (*) [32])(pbVar49 + lVar51 + 0x60) = auVar89;
                        lVar51 = lVar51 + 0x80;
                      } while ((ulong)(bVar26 >> 6) << 7 != lVar51);
                      bVar84 = uVar16 == uVar28;
                      pbVar49 = pbVar55;
                      uVar28 = uVar28 - uVar16;
                      if (bVar84) goto code_r0x00305b73;
                    }
                    uVar28 = uVar28 + 1;
                    do {
                      *(undefined2 *)pbVar49 = uVar62;
                      pbVar49 = pbVar49 + 2;
                      uVar28 = uVar28 - 1;
                    } while (1 < uVar28);
                  }
code_r0x00305b73:
                  uVar22 = uVar22 + 1;
                } while (uVar22 != uVar57);
              }
              lVar51 = (long)*(int *)(pbVar39 + 0x44);
              if (lVar51 < 0xd) {
                iVar64 = *(int *)(pbVar39 + 0x24);
                iVar61 = *(int *)(pbVar39 + 0x28);
                iVar21 = *(int *)(pbVar39 + 0x2c);
                do {
                  bVar26 = ff_band_size_short[lVar51 + (long)iVar60 * 0xd];
                  iVar37 = (int)uVar57;
                  if (bVar26 != 0) {
                    uVar16 = (uint)bVar26;
                    uVar62 = (undefined2)
                             ((iVar20 - (((uint)pbVar39[(long)iVar37 + 0x4c] << (uVar63 & 0x1f)) +
                                        iVar64 * 8)) + 400);
                    pbVar55 = pbVar49;
                    uVar28 = uVar16;
                    if (bVar26 < 0x40) {
code_r0x00305d49:
                      uVar28 = uVar28 + 1;
                      do {
                        *(undefined2 *)pbVar55 = uVar62;
                        pbVar55 = pbVar55 + 2;
                        uVar28 = uVar28 - 1;
                      } while (1 < uVar28);
                    }
                    else {
                      uVar17 = uVar16 & 0xffffffc0;
                      auVar90._2_2_ = uVar62;
                      auVar90._0_2_ = uVar62;
                      auVar90._4_2_ = uVar62;
                      auVar90._6_2_ = uVar62;
                      auVar90._8_2_ = uVar62;
                      auVar90._10_2_ = uVar62;
                      auVar90._12_2_ = uVar62;
                      auVar90._14_2_ = uVar62;
                      auVar90._16_2_ = uVar62;
                      auVar90._18_2_ = uVar62;
                      auVar90._20_2_ = uVar62;
                      auVar90._22_2_ = uVar62;
                      auVar90._24_2_ = uVar62;
                      auVar90._26_2_ = uVar62;
                      auVar90._28_2_ = uVar62;
                      auVar90._30_2_ = uVar62;
                      pbVar55 = pbVar49 + (ulong)uVar17 * 2;
                      lVar76 = 0;
                      do {
                        *(undefined1 (*) [32])(pbVar49 + lVar76) = auVar90;
                        *(undefined1 (*) [32])(pbVar49 + lVar76 + 0x20) = auVar90;
                        *(undefined1 (*) [32])(pbVar49 + lVar76 + 0x40) = auVar90;
                        *(undefined1 (*) [32])(pbVar49 + lVar76 + 0x60) = auVar90;
                        lVar76 = lVar76 + 0x80;
                      } while ((ulong)(bVar26 >> 6) << 7 != lVar76);
                      uVar28 = uVar16 - uVar17;
                      if (uVar17 != uVar16) goto code_r0x00305d49;
                    }
                    uVar62 = (undefined2)
                             ((iVar20 - (((uint)pbVar39[(long)iVar37 + 0x4d] << (uVar63 & 0x1f)) +
                                        iVar61 * 8)) + 400);
                    pbVar71 = pbVar55;
                    uVar28 = uVar16;
                    if (bVar26 < 0x40) {
code_r0x00305dea:
                      uVar28 = uVar28 + 1;
                      do {
                        *(undefined2 *)pbVar71 = uVar62;
                        pbVar71 = pbVar71 + 2;
                        uVar28 = uVar28 - 1;
                      } while (1 < uVar28);
                    }
                    else {
                      uVar17 = uVar16 & 0xffffffc0;
                      auVar91._2_2_ = uVar62;
                      auVar91._0_2_ = uVar62;
                      auVar91._4_2_ = uVar62;
                      auVar91._6_2_ = uVar62;
                      auVar91._8_2_ = uVar62;
                      auVar91._10_2_ = uVar62;
                      auVar91._12_2_ = uVar62;
                      auVar91._14_2_ = uVar62;
                      auVar91._16_2_ = uVar62;
                      auVar91._18_2_ = uVar62;
                      auVar91._20_2_ = uVar62;
                      auVar91._22_2_ = uVar62;
                      auVar91._24_2_ = uVar62;
                      auVar91._26_2_ = uVar62;
                      auVar91._28_2_ = uVar62;
                      auVar91._30_2_ = uVar62;
                      pbVar71 = pbVar55 + (ulong)uVar17 * 2;
                      lVar76 = 0;
                      do {
                        *(undefined1 (*) [32])(pbVar55 + lVar76) = auVar91;
                        *(undefined1 (*) [32])(pbVar55 + lVar76 + 0x20) = auVar91;
                        *(undefined1 (*) [32])(pbVar55 + lVar76 + 0x40) = auVar91;
                        *(undefined1 (*) [32])(pbVar55 + lVar76 + 0x60) = auVar91;
                        lVar76 = lVar76 + 0x80;
                      } while ((ulong)(bVar26 >> 6) << 7 != lVar76);
                      uVar28 = uVar16 - uVar17;
                      if (uVar17 != uVar16) goto code_r0x00305dea;
                    }
                    uVar28 = (uint)bVar26;
                    uVar62 = (undefined2)
                             ((iVar20 - (((uint)pbVar39[(long)iVar37 + 0x4e] << (uVar63 & 0x1f)) +
                                        iVar21 * 8)) + 400);
                    pbVar49 = pbVar71;
                    if (0x3f < bVar26) {
                      lVar76 = 0;
                      uVar17 = uVar16 & 0xffffffc0;
                      pbVar49 = pbVar71 + (ulong)uVar17 * 2;
                      auVar92._2_2_ = uVar62;
                      auVar92._0_2_ = uVar62;
                      auVar92._4_2_ = uVar62;
                      auVar92._6_2_ = uVar62;
                      auVar92._8_2_ = uVar62;
                      auVar92._10_2_ = uVar62;
                      auVar92._12_2_ = uVar62;
                      auVar92._14_2_ = uVar62;
                      auVar92._16_2_ = uVar62;
                      auVar92._18_2_ = uVar62;
                      auVar92._20_2_ = uVar62;
                      auVar92._22_2_ = uVar62;
                      auVar92._24_2_ = uVar62;
                      auVar92._26_2_ = uVar62;
                      auVar92._28_2_ = uVar62;
                      auVar92._30_2_ = uVar62;
                      do {
                        *(undefined1 (*) [32])(pbVar71 + lVar76) = auVar92;
                        *(undefined1 (*) [32])(pbVar71 + lVar76 + 0x20) = auVar92;
                        *(undefined1 (*) [32])(pbVar71 + lVar76 + 0x40) = auVar92;
                        *(undefined1 (*) [32])(pbVar71 + lVar76 + 0x60) = auVar92;
                        lVar76 = lVar76 + 0x80;
                      } while ((ulong)(bVar26 >> 6) << 7 != lVar76);
                      bVar84 = uVar17 == uVar28;
                      uVar28 = uVar16 - uVar17;
                      if (bVar84) goto code_r0x00305ca0;
                    }
                    uVar28 = uVar28 + 1;
                    do {
                      *(undefined2 *)pbVar49 = uVar62;
                      pbVar49 = pbVar49 + 2;
                      uVar28 = uVar28 - 1;
                    } while (1 < uVar28);
                  }
code_r0x00305ca0:
                  uVar57 = (ulong)(iVar37 + 3);
                  lVar51 = lVar51 + 1;
                } while ((int)lVar51 != 0xd);
              }
              iVar18 = iVar18 + *(int *)(pbVar39 + 4);
              iVar60 = *(int *)(param_1 + 0x474) + *(int *)(param_1 + 0x45c) * -8;
              if (iVar18 < iVar60) {
                iVar60 = iVar18;
              }
              uVar57 = 0;
              lVar51 = 0;
              do {
                iVar20 = *(int *)(pbVar39 + lVar51 * 4 + 0x34);
                if ((long)iVar20 != 0) {
                  iVar64 = (int)uVar57;
                  if ((ulong)(byte)ff_mpa_huff_data[(long)*(int *)(pbVar39 + lVar51 * 4 + 0x18) * 2]
                      == 0) {
                    (*(code *)PTR_memset_0058b470)
                              (pbVar39 + (long)iVar64 * 4 + 0x80,0,(long)iVar20 * 8);
                    uVar57 = (ulong)(uint)(iVar64 + iVar20 * 2);
                  }
                  else if (0 < iVar20) {
                    iVar61 = iVar20 + 1;
                    bVar26 = ff_mpa_huff_data[(long)*(int *)(pbVar39 + lVar51 * 4 + 0x18) * 2 + 1];
                    lVar77 = *(long *)(ff_huff_vlc +
                                      (ulong)(byte)ff_mpa_huff_data
                                                   [(long)*(int *)(pbVar39 + lVar51 * 4 + 0x18) * 2]
                                      * 8);
                    bVar14 = -bVar26;
                    lVar23 = (long)iVar64;
                    lVar58 = 0;
                    iVar20 = iVar20 * 2;
                    lVar76 = lStack_e58 + lVar23 * 4;
                    lVar46 = lStack_e88 + lVar23 * 4;
                    do {
                      uVar28 = (uint)bVar26;
                      uVar63 = *(uint *)(param_1 + 0x470);
                      uVar57 = (ulong)uVar63;
                      iVar21 = uVar63 - iVar60;
                      if (iVar60 <= (int)uVar63) {
                        if ((*(long *)*pauVar3 != 0) &&
                           (*(int *)(param_1 + 0x474) + *(int *)(param_1 + 0x45c) * -8 <=
                            (int)uVar63)) {
                          *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x490);
                          *pauVar2 = *pauVar3;
                          *(undefined8 *)(param_1 + 0x480) = 0;
                          *(undefined4 *)(param_1 + 0x45c) = 0;
                          iVar60 = *(int *)(param_1 + 0x470);
                          iVar37 = *(int *)(param_1 + 0x478) - iVar60;
                          if (iVar21 < iVar37) {
                            iVar37 = iVar21;
                          }
                          if (iVar21 < -iVar60) {
                            iVar37 = -iVar60;
                          }
                          uVar16 = iVar37 + iVar60;
                          iVar60 = (iVar18 - uVar63) + uVar16;
                          uVar57 = (ulong)uVar16;
                          *(uint *)(param_1 + 0x470) = uVar16;
                          iVar18 = iVar60;
                        }
                        if (iVar60 <= (int)uVar57) {
                          iVar20 = (int)lVar58;
                          break;
                        }
                      }
                      uVar63 = *(uint *)(param_1 + 0x478);
                      lVar32 = *(long *)(param_1 + 0x468);
                      iVar21 = swap_bytes(*(undefined4 *)(lVar32 + (uVar57 >> 3)));
                      uVar22 = (ulong)((uint)(iVar21 << ((byte)uVar57 & 7)) >> 0x19);
                      uVar16 = (uint)*(short *)(lVar77 + uVar22 * 4);
                      sVar8 = *(short *)(lVar77 + 2 + uVar22 * 4);
                      if (sVar8 < 0) {
                        uVar17 = (int)uVar57 + 7;
                        if (uVar63 < uVar17) {
                          uVar17 = uVar63;
                        }
                        iVar21 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar17 >> 3)));
                        uVar57 = (ulong)(((uint)(iVar21 << ((byte)uVar17 & 7)) >>
                                         ((byte)sVar8 & 0x1f)) + uVar16);
                        sVar34 = *(short *)(lVar77 + 2 + uVar57 * 4);
                        uVar16 = (uint)*(short *)(lVar77 + uVar57 * 4);
                        if (sVar34 < 0) {
                          uVar19 = uVar17 - (int)sVar8;
                          uVar17 = uVar63;
                          if (uVar19 <= uVar63) {
                            uVar17 = uVar19;
                          }
                          iVar21 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar17 >> 3)));
                          uVar57 = (ulong)(((uint)(iVar21 << ((byte)uVar17 & 7)) >>
                                           ((byte)sVar34 & 0x1f)) + uVar16);
                          sVar34 = *(short *)(lVar77 + 2 + uVar57 * 4);
                          uVar16 = (uint)*(short *)(lVar77 + uVar57 * 4);
                        }
                        uVar17 = uVar17 + (int)sVar34;
                        if (uVar17 <= uVar63) goto code_r0x003060fd;
code_r0x003061b0:
                        *(uint *)(param_1 + 0x470) = uVar63;
                        uVar17 = uVar63;
                        if (uVar16 == 0) goto code_r0x00305fe0;
code_r0x003061c3:
                        uVar57 = (ulong)uVar17;
                        uVar19 = (uint)*(short *)(abStack_db8 + lVar58 * 2 + lVar23 * 2);
                        uVar59 = uVar16 & 0xf;
                        iVar21 = (int)uVar16 >> 5;
                        lVar74 = (long)(int)uVar19;
                        bVar25 = (byte)uVar17;
                        iVar37 = (int)uVar19 >> 2;
                        if ((uVar16 & 0x10) == 0) {
                          iVar21 = iVar21 + uVar59;
                          if (iVar21 < 0xf) {
                            bVar27 = *(byte *)(lVar32 + (ulong)(uVar17 >> 3));
                            uVar28 = *(uint *)(expval_table_float + (long)iVar21 * 4 + lVar74 * 0x40
                                              );
                            *(uint *)(param_1 + 0x470) = ((int)uVar17 < (int)uVar63) + uVar17;
                            *(uint *)(lVar76 + (ulong)((uVar16 & 0xf) != 0) * 4 + lVar58 * 4) =
                                 ((uint)bVar27 << (bVar25 & 7) & 0xffffff80) << 0x18 ^ uVar28;
                          }
                          else {
                            uVar59 = 0;
                            if (uVar28 == 0) {
                              uVar67 = 0;
                            }
                            else {
                              iVar29 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar17 >> 3)));
                              uVar67 = (uint)(iVar29 << (bVar25 & 7)) >> (bVar14 & 0x1f);
                              uVar47 = uVar63;
                              if (uVar17 + uVar28 <= uVar63) {
                                uVar47 = uVar17 + uVar28;
                              }
                              *(uint *)(param_1 + 0x470) = uVar47;
                              uVar57 = (ulong)uVar47;
                            }
                            lVar74 = (long)(int)((uVar19 & 3) + (uVar67 + iVar21) * 4);
                            uVar28 = (char)ff_table_4_3_exp[lVar74] - iVar37;
                            if (uVar28 < 0x20) {
                              uVar59 = ((uint)(1 << (uVar28 & 0x1f)) >> 1) +
                                       *(int *)(ff_table_4_3_value + lVar74 * 4) >> (uVar28 & 0x1f);
                            }
                            cVar7 = *(char *)(lVar32 + (uVar57 >> 3));
                            *(uint *)(param_1 + 0x470) =
                                 (uint)((int)uVar57 < (int)uVar63) + (int)uVar57;
                            uVar63 = -uVar59;
                            if (-1 < (char)(cVar7 << ((byte)uVar57 & 7))) {
                              uVar63 = uVar59;
                            }
                            *(float *)(lVar76 + (ulong)((uVar16 & 0xf) != 0) * 4 + lVar58 * 4) =
                                 (float)(int)uVar63;
                          }
                          *(undefined4 *)(lVar76 + (ulong)((uVar16 & 0xf) == 0) * 4 + lVar58 * 4) =
                               0;
                        }
                        else {
                          if (iVar21 < 0xf) {
                            bVar27 = *(byte *)(lVar32 + (ulong)(uVar17 >> 3));
                            uVar28 = *(uint *)(expval_table_float + (long)iVar21 * 4 + lVar74 * 0x40
                                              );
                            *(uint *)(param_1 + 0x470) = ((int)uVar17 < (int)uVar63) + uVar17;
                            *(uint *)(lVar46 + -4 + lVar58 * 4) =
                                 ((uint)bVar27 << (bVar25 & 7) & 0xffffff80) << 0x18 ^ uVar28;
                          }
                          else {
                            uVar16 = 0;
                            if (uVar28 == 0) {
                              uVar67 = 0;
                            }
                            else {
                              iVar29 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar17 >> 3)));
                              uVar67 = (uint)(iVar29 << (bVar25 & 7)) >> (bVar14 & 0x1f);
                              uVar47 = uVar63;
                              if (uVar17 + uVar28 <= uVar63) {
                                uVar47 = uVar17 + uVar28;
                              }
                              *(uint *)(param_1 + 0x470) = uVar47;
                              uVar57 = (ulong)uVar47;
                            }
                            lVar24 = (long)(int)((uVar19 & 3) + (uVar67 + iVar21) * 4);
                            uVar28 = (char)ff_table_4_3_exp[lVar24] - iVar37;
                            if (uVar28 < 0x20) {
                              uVar16 = ((uint)(1 << (uVar28 & 0x1f)) >> 1) +
                                       *(int *)(ff_table_4_3_value + lVar24 * 4) >> (uVar28 & 0x1f);
                            }
                            uVar28 = (uint)uVar57;
                            cVar7 = *(char *)(lVar32 + (uVar57 >> 3));
                            *(uint *)(param_1 + 0x470) = ((int)uVar28 < (int)uVar63) + uVar28;
                            uVar63 = -uVar16;
                            if (-1 < (char)(cVar7 << (uVar28 & 7))) {
                              uVar63 = uVar16;
                            }
                            *(float *)(lVar46 + -4 + lVar58 * 4) = (float)(int)uVar63;
                          }
                          if (uVar59 == 0xf) {
                            if (bVar26 == 0) {
                              uVar63 = 0x3c;
                            }
                            else {
                              uVar63 = *(uint *)(param_1 + 0x470);
                              iVar21 = swap_bytes(*(undefined4 *)
                                                   (*(long *)(param_1 + 0x468) +
                                                   (ulong)(uVar63 >> 3)));
                              uVar28 = uVar63 + bVar26;
                              if (*(uint *)(param_1 + 0x478) < uVar28) {
                                uVar28 = *(uint *)(param_1 + 0x478);
                              }
                              *(uint *)(param_1 + 0x470) = uVar28;
                              uVar63 = ((uint)(iVar21 << ((byte)uVar63 & 7)) >> (bVar14 & 0x1f)) * 4
                                       + 0x3c;
                            }
                            lVar32 = (long)(int)(uVar19 & 3 | uVar63);
                            uVar63 = 0;
                            uVar28 = (char)ff_table_4_3_exp[lVar32] - iVar37;
                            if (uVar28 < 0x20) {
                              uVar63 = ((uint)(1 << (uVar28 & 0x1f)) >> 1) +
                                       *(int *)(ff_table_4_3_value + lVar32 * 4) >> (uVar28 & 0x1f);
                            }
                            uVar28 = *(uint *)(param_1 + 0x470);
                            cVar7 = *(char *)(*(long *)(param_1 + 0x468) + (ulong)(uVar28 >> 3));
                            *(uint *)(param_1 + 0x470) =
                                 ((int)uVar28 < *(int *)(param_1 + 0x478)) + uVar28;
                            uVar16 = -uVar63;
                            if (-1 < (char)(cVar7 << ((byte)uVar28 & 7))) {
                              uVar16 = uVar63;
                            }
                            *(float *)(lVar46 + lVar58 * 4) = (float)(int)uVar16;
                          }
                          else {
                            uVar63 = *(uint *)(param_1 + 0x470);
                            bVar25 = *(byte *)(*(long *)(param_1 + 0x468) + (ulong)(uVar63 >> 3));
                            uVar28 = *(uint *)(expval_table_float +
                                              (ulong)uVar59 * 4 + lVar74 * 0x40);
                            *(uint *)(param_1 + 0x470) =
                                 ((int)uVar63 < *(int *)(param_1 + 0x478)) + uVar63;
                            *(uint *)(lVar46 + lVar58 * 4) =
                                 ((uint)bVar25 << ((byte)uVar63 & 7) & 0xffffff80) << 0x18 ^ uVar28;
                          }
                        }
                      }
                      else {
                        uVar17 = (int)uVar57 + (int)sVar8;
                        if (uVar63 < uVar17) goto code_r0x003061b0;
code_r0x003060fd:
                        *(uint *)(param_1 + 0x470) = uVar17;
                        if (uVar16 != 0) goto code_r0x003061c3;
code_r0x00305fe0:
                        *(undefined8 *)(lVar46 + -4 + lVar58 * 4) = 0;
                      }
                      lVar58 = lVar58 + 2;
                      iVar61 = iVar61 + -1;
                    } while (1 < iVar61);
                    uVar57 = (ulong)(uint)(iVar64 + iVar20);
                  }
                }
                lVar51 = lVar51 + 1;
              } while (lVar51 != 3);
              if ((int)uVar57 < 0x23d) {
                bVar26 = pbVar39[0x31];
                uVar63 = 0;
                uVar22 = (long)(int)uVar57;
                do {
                  uVar28 = *(uint *)(param_1 + 0x470);
                  iVar20 = uVar28 - iVar60;
                  if (iVar60 <= (int)uVar28) {
                    if ((uVar63 != 0) && (iVar18 < (int)uVar28)) {
                      iVar64 = uVar63 - uVar28;
                      iVar20 = *(int *)(param_1 + 0x478) - uVar28;
                      if (iVar64 < iVar20) {
                        iVar20 = iVar64;
                      }
                      if ((int)uVar63 < 0) {
                        iVar20 = -uVar28;
                      }
                      *(uint *)(param_1 + 0x470) = iVar20 + uVar28;
                      av_log(*(undefined8 *)(param_1 + 0x80d0),0x20,&UNK_00592fa5,iVar64,
                             iVar60 - uVar28);
                      uVar63 = (int)uVar22 - 4;
                      if ((*(uint *)(param_1 + 0x80c8) & 0x20002) != 0) {
                        uVar63 = 0;
                      }
                      uVar57 = (ulong)uVar63;
                      break;
                    }
                    if ((*(long *)*pauVar3 != 0) &&
                       (*(int *)(param_1 + 0x474) + *(int *)(param_1 + 0x45c) * -8 <= (int)uVar28))
                    {
                      *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x490);
                      uVar48 = *(undefined8 *)(param_1 + 0x488);
                      *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
                      *(undefined8 *)(param_1 + 0x470) = uVar48;
                      *(undefined8 *)(param_1 + 0x480) = 0;
                      *(undefined4 *)(param_1 + 0x45c) = 0;
                      iVar60 = *(int *)(param_1 + 0x470);
                      iVar64 = *(int *)(param_1 + 0x478) - iVar60;
                      if (iVar20 < iVar64) {
                        iVar64 = iVar20;
                      }
                      if (iVar20 < -iVar60) {
                        iVar64 = -iVar60;
                      }
                      iVar18 = iVar18 - uVar28;
                      uVar28 = iVar64 + iVar60;
                      iVar60 = iVar18 + uVar28;
                      *(uint *)(param_1 + 0x470) = uVar28;
                      iVar18 = iVar60;
                    }
                    if (iVar60 <= (int)uVar28) {
                      iVar18 = iVar18 - *(int *)(param_1 + 0x470);
                      uVar57 = uVar22;
                      goto joined_r0x003068f9;
                    }
                  }
                  uVar63 = uVar28;
                  auVar86._0_12_ = ZEXT812(0);
                  auVar86._12_4_ = 0;
                  iVar20 = swap_bytes(*(undefined4 *)
                                       (*(long *)(param_1 + 0x468) + (ulong)(uVar63 >> 3)));
                  uVar57 = (ulong)((uint)(iVar20 << ((byte)uVar63 & 7)) >>
                                  (-ff_huff_quad_vlc[(ulong)bVar26 * 0x18] & 0x1f));
                  sVar8 = *(short *)(*(long *)(ff_huff_quad_vlc + (ulong)bVar26 * 0x18 + 8) +
                                    uVar57 * 4);
                  uVar16 = (uint)sVar8;
                  uVar28 = (int)*(short *)(*(long *)(ff_huff_quad_vlc + (ulong)bVar26 * 0x18 + 8) +
                                           2 + uVar57 * 4) + uVar63;
                  if (*(uint *)(param_1 + 0x478) < uVar28) {
                    uVar28 = *(uint *)(param_1 + 0x478);
                  }
                  *(uint *)(param_1 + 0x470) = uVar28;
                  *(undefined1 (*) [16])(pbVar39 + uVar22 * 4 + 0x80) = auVar86;
                  if (sVar8 != 0) {
                    do {
                      uVar28 = *(uint *)(param_1 + 0x470);
                      lVar51 = uVar22 + (long)(int)*(uint *)(huffman_decode_idxtab +
                                                            (long)(int)uVar16 * 4);
                      bVar14 = *(byte *)(*(long *)(param_1 + 0x468) + (ulong)(uVar28 >> 3));
                      uVar17 = *(uint *)(exp_table_float +
                                        (long)*(short *)(abStack_db8 + lVar51 * 2) * 4);
                      uVar16 = uVar16 ^ 8U >> (*(uint *)(huffman_decode_idxtab +
                                                        (long)(int)uVar16 * 4) & 0x1f);
                      *(uint *)(param_1 + 0x470) =
                           ((int)uVar28 < *(int *)(param_1 + 0x478)) + uVar28;
                      *(uint *)(pbVar39 + lVar51 * 4 + 0x80) =
                           ((uint)bVar14 << ((byte)uVar28 & 7) & 0xffffff80) << 0x18 ^ uVar17;
                    } while (uVar16 != 0);
                  }
                  uVar57 = uVar22 + 4;
                  bVar84 = (long)uVar22 < 0x239;
                  uVar22 = uVar57;
                } while (bVar84);
              }
              iVar18 = iVar18 - *(int *)(param_1 + 0x470);
joined_r0x003068f9:
              iVar20 = (int)uVar57;
              if (iVar18 < 0) {
                uVar63 = *(uint *)(param_1 + 0x80c8) & 0x20004;
joined_r0x0030690c:
                if (uVar63 != 0) {
                  av_log(*(undefined8 *)(param_1 + 0x80d0),0x10,&UNK_00592fc8,iVar18);
                  iVar20 = 0;
                }
              }
              else if (iVar18 != 0) {
                uVar63 = *(uint *)(param_1 + 0x80c8) & 0x40004;
                goto joined_r0x0030690c;
              }
              (*(code *)PTR_memset_0058b470)
                        (pbVar39 + (long)iVar20 * 4 + 0x80,0,(long)(0x240 - iVar20) << 2);
              iVar20 = *(int *)(param_1 + 0x470);
              iVar64 = *(int *)(param_1 + 0x478) - iVar20;
              if (iVar18 < iVar64) {
                iVar64 = iVar18;
              }
              if (iVar18 < -iVar20) {
                iVar64 = -iVar20;
              }
              uVar63 = iVar64 + iVar20;
              uVar57 = (ulong)uVar63;
              *(uint *)(param_1 + 0x470) = uVar63;
              fVar85 = _UNK_005e4904;
              if (*(long *)(param_1 + 0x480) == 0) {
                auVar194 = ZEXT1664(CONCAT412(_UNK_005e4904,
                                              CONCAT48(_UNK_005e4904,
                                                       CONCAT44(_UNK_005e4904,_UNK_005e4904))));
                auVar199 = ZEXT3264(CONCAT428(_UNK_005e4904,
                                              CONCAT424(_UNK_005e4904,
                                                        CONCAT420(_UNK_005e4904,
                                                                  CONCAT416(_UNK_005e4904,
                                                                            CONCAT412(_UNK_005e4904,
                                                                                      CONCAT48(
                                                  _UNK_005e4904,
                                                  CONCAT44(_UNK_005e4904,_UNK_005e4904))))))));
              }
              else {
                auVar194 = ZEXT1664(CONCAT412(_UNK_005e4904,
                                              CONCAT48(_UNK_005e4904,
                                                       CONCAT44(_UNK_005e4904,_UNK_005e4904))));
                auVar199 = ZEXT3264(CONCAT428(_UNK_005e4904,
                                              CONCAT424(_UNK_005e4904,
                                                        CONCAT420(_UNK_005e4904,
                                                                  CONCAT416(_UNK_005e4904,
                                                                            CONCAT412(_UNK_005e4904,
                                                                                      CONCAT48(
                                                  _UNK_005e4904,
                                                  CONCAT44(_UNK_005e4904,_UNK_005e4904))))))));
                if (*(int *)(param_1 + 0x474) + *(int *)(param_1 + 0x45c) * -8 <= (int)uVar63) {
                  iVar60 = uVar63 - iVar60;
                  *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x490);
                  *pauVar2 = *pauVar3;
                  *(undefined8 *)(param_1 + 0x480) = 0;
                  *(undefined4 *)(param_1 + 0x45c) = 0;
                  iVar18 = *(int *)(param_1 + 0x470);
                  iVar20 = *(int *)(param_1 + 0x478) - iVar18;
                  if (iVar60 < iVar20) {
                    iVar20 = iVar60;
                  }
                  if (iVar60 < -iVar18) {
                    iVar20 = -iVar18;
                  }
                  uVar57 = (ulong)(uint)(iVar20 + iVar18);
                  *(int *)(param_1 + 0x470) = iVar20 + iVar18;
                }
              }
              uVar22 = (ulong)*(int *)(param_1 + 0x18);
              lStack_e58 = lStack_e58 + 0x1300;
              lStack_e88 = lStack_e88 + 0x1300;
              lVar69 = lVar69 + 0x1300;
              lVar41 = lVar41 + 1;
            } while (lVar41 < (long)uVar22);
          }
          uVar63 = (uint)uVar22;
          if (*(int *)(param_1 + 0x1c) == 1) {
            uVar28 = *(uint *)(param_1 + 0x20);
            lVar69 = lVar75 + uStack_e98 * 0x980;
            lVar41 = uStack_e98 * 0x980 + param_1 + 0x6dc0;
            if ((uVar28 & 1) == 0) {
              if ((uVar28 & 2) != 0) {
                (**(code **)(param_1 + 0x8108))(lVar69 + 0x80,lVar41 + 0x80,0x240);
                auVar199 = ZEXT3264(CONCAT428(_UNK_005e4904,
                                              CONCAT424(_UNK_005e4904,
                                                        CONCAT420(_UNK_005e4904,
                                                                  CONCAT416(_UNK_005e4904,
                                                                            CONCAT412(_UNK_005e4904,
                                                                                      CONCAT48(
                                                  _UNK_005e4904,
                                                  CONCAT44(_UNK_005e4904,_UNK_005e4904))))))));
                auVar194 = ZEXT1664(CONCAT412(_UNK_005e4904,
                                              CONCAT48(_UNK_005e4904,
                                                       CONCAT44(_UNK_005e4904,_UNK_005e4904))));
                uVar63 = *(uint *)(param_1 + 0x18);
                uVar22 = (ulong)uVar63;
                fVar85 = _UNK_005e4904;
              }
            }
            else {
              if (*(int *)(param_1 + 0x24) == 0) {
                bVar26 = 7;
                puStack_ed0 = is_table;
              }
              else {
                bVar26 = 0x10;
                puStack_ed0 = is_table_lsf + ((*(uint *)(lVar41 + 0x10) & 1) << 7);
              }
              lVar51 = (long)*(int *)(lVar41 + 0x44);
              iVar18 = *(int *)(lVar41 + 0x48);
              uVar38 = lVar69 + 0x980;
              uVar57 = lVar41 + 0x980;
              bVar84 = false;
              fVar193 = auVar194._0_4_;
              fVar195 = auVar194._4_4_;
              fVar196 = auVar194._8_4_;
              fVar197 = auVar194._12_4_;
              fVar198 = auVar199._0_4_;
              fVar200 = auVar199._4_4_;
              fVar201 = auVar199._8_4_;
              fVar202 = auVar199._12_4_;
              fVar203 = auVar199._16_4_;
              fVar204 = auVar199._20_4_;
              fVar205 = auVar199._24_4_;
              fVar206 = auVar199._28_4_;
              if (lVar51 < 0xd) {
                iVar20 = iVar18 + -3 + (0xd - *(int *)(lVar41 + 0x44)) * 3;
                iVar60 = *(int *)(param_1 + 0x10);
                if ((uVar28 & 2) == 0) {
                  bVar84 = false;
                  bVar13 = false;
                  bVar83 = false;
                  lVar69 = 0xc;
                  uVar53 = uVar38;
                  do {
                    iVar64 = iVar20 + -3;
                    if (lVar69 == 0xb) {
                      iVar64 = iVar20;
                    }
                    iVar20 = iVar64;
                    bVar14 = ff_band_size_short[lVar69 + (long)iVar60 * 0xd];
                    uVar16 = (uint)bVar14;
                    uVar65 = (ulong)uVar16;
                    uVar38 = uVar53;
                    uVar80 = uVar57;
                    if (bVar14 != 0) {
                      lVar46 = (long)iVar20;
                      lVar76 = -uVar65;
                      uVar82 = uVar53 + uVar65 * -4;
                      uVar38 = uVar57 + uVar65 * -4;
                      bVar10 = !bVar84;
                      bVar84 = true;
                      if (bVar10) {
                        do {
                          fVar4 = *(float *)(uVar57 + lVar76 * 4);
                          if ((fVar4 != 0.0) || (NAN(fVar4))) {
                            bVar84 = true;
                            goto code_r0x00306e30;
                          }
                          lVar76 = lVar76 + 1;
                        } while (lVar76 != 0);
                        bVar84 = false;
                        bVar25 = *(byte *)(lVar41 + 0x4e + lVar46);
                        if (bVar25 < bVar26) {
                          fVar4 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                          fVar5 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                          if (bVar14 < 4) {
                            uVar80 = 0;
                          }
                          else if ((uVar82 < uVar57) && (uVar38 < uVar53)) {
                            uVar80 = 0;
                          }
                          else {
                            if (bVar14 < 0x20) {
                              uVar66 = 0;
                            }
                            else {
                              lVar23 = 0;
                              lVar77 = uVar57 - uVar16 * 4;
                              lVar76 = uVar53 - uVar16 * 4;
                              uVar80 = (ulong)(uVar16 & 0xffffffe0);
                              do {
                                pfVar50 = (float *)(lVar76 + lVar23);
                                pfVar56 = (float *)(lVar76 + 0x20 + lVar23);
                                pfVar1 = (float *)(lVar76 + 0x40 + lVar23);
                                pfVar43 = (float *)(lVar76 + 0x60 + lVar23);
                                auVar161._0_4_ = fVar4 * *pfVar50;
                                auVar161._4_4_ = fVar4 * pfVar50[1];
                                auVar161._8_4_ = fVar4 * pfVar50[2];
                                auVar161._12_4_ = fVar4 * pfVar50[3];
                                auVar161._16_4_ = fVar4 * pfVar50[4];
                                auVar161._20_4_ = fVar4 * pfVar50[5];
                                auVar161._24_4_ = fVar4 * pfVar50[6];
                                auVar161._28_4_ = fVar4 * pfVar50[7];
                                auVar169._0_4_ = fVar4 * *pfVar56;
                                auVar169._4_4_ = fVar4 * pfVar56[1];
                                auVar169._8_4_ = fVar4 * pfVar56[2];
                                auVar169._12_4_ = fVar4 * pfVar56[3];
                                auVar169._16_4_ = fVar4 * pfVar56[4];
                                auVar169._20_4_ = fVar4 * pfVar56[5];
                                auVar169._24_4_ = fVar4 * pfVar56[6];
                                auVar169._28_4_ = fVar4 * pfVar56[7];
                                auVar177._0_4_ = fVar4 * *pfVar1;
                                auVar177._4_4_ = fVar4 * pfVar1[1];
                                auVar177._8_4_ = fVar4 * pfVar1[2];
                                auVar177._12_4_ = fVar4 * pfVar1[3];
                                auVar177._16_4_ = fVar4 * pfVar1[4];
                                auVar177._20_4_ = fVar4 * pfVar1[5];
                                auVar177._24_4_ = fVar4 * pfVar1[6];
                                auVar177._28_4_ = fVar4 * pfVar1[7];
                                auVar185._0_4_ = fVar4 * *pfVar43;
                                auVar185._4_4_ = fVar4 * pfVar43[1];
                                auVar185._8_4_ = fVar4 * pfVar43[2];
                                auVar185._12_4_ = fVar4 * pfVar43[3];
                                auVar185._16_4_ = fVar4 * pfVar43[4];
                                auVar185._20_4_ = fVar4 * pfVar43[5];
                                auVar185._24_4_ = fVar4 * pfVar43[6];
                                auVar185._28_4_ = fVar4 * pfVar43[7];
                                auVar111._0_4_ = fVar5 * *pfVar50;
                                auVar111._4_4_ = fVar5 * pfVar50[1];
                                auVar111._8_4_ = fVar5 * pfVar50[2];
                                auVar111._12_4_ = fVar5 * pfVar50[3];
                                auVar111._16_4_ = fVar5 * pfVar50[4];
                                auVar111._20_4_ = fVar5 * pfVar50[5];
                                auVar111._24_4_ = fVar5 * pfVar50[6];
                                auVar111._28_4_ = fVar5 * pfVar50[7];
                                auVar133._0_4_ = fVar5 * *pfVar56;
                                auVar133._4_4_ = fVar5 * pfVar56[1];
                                auVar133._8_4_ = fVar5 * pfVar56[2];
                                auVar133._12_4_ = fVar5 * pfVar56[3];
                                auVar133._16_4_ = fVar5 * pfVar56[4];
                                auVar133._20_4_ = fVar5 * pfVar56[5];
                                auVar133._24_4_ = fVar5 * pfVar56[6];
                                auVar133._28_4_ = fVar5 * pfVar56[7];
                                auVar145._0_4_ = fVar5 * *pfVar1;
                                auVar145._4_4_ = fVar5 * pfVar1[1];
                                auVar145._8_4_ = fVar5 * pfVar1[2];
                                auVar145._12_4_ = fVar5 * pfVar1[3];
                                auVar145._16_4_ = fVar5 * pfVar1[4];
                                auVar145._20_4_ = fVar5 * pfVar1[5];
                                auVar145._24_4_ = fVar5 * pfVar1[6];
                                auVar145._28_4_ = fVar5 * pfVar1[7];
                                auVar153._0_4_ = fVar5 * *pfVar43;
                                auVar153._4_4_ = fVar5 * pfVar43[1];
                                auVar153._8_4_ = fVar5 * pfVar43[2];
                                auVar153._12_4_ = fVar5 * pfVar43[3];
                                auVar153._16_4_ = fVar5 * pfVar43[4];
                                auVar153._20_4_ = fVar5 * pfVar43[5];
                                auVar153._24_4_ = fVar5 * pfVar43[6];
                                auVar153._28_4_ = fVar5 * pfVar43[7];
                                *(undefined1 (*) [32])(lVar76 + lVar23) = auVar161;
                                *(undefined1 (*) [32])(lVar76 + 0x20 + lVar23) = auVar169;
                                *(undefined1 (*) [32])(lVar76 + 0x40 + lVar23) = auVar177;
                                *(undefined1 (*) [32])(lVar76 + 0x60 + lVar23) = auVar185;
                                *(undefined1 (*) [32])(lVar77 + lVar23) = auVar111;
                                *(undefined1 (*) [32])(lVar77 + 0x20 + lVar23) = auVar133;
                                *(undefined1 (*) [32])(lVar77 + 0x40 + lVar23) = auVar145;
                                *(undefined1 (*) [32])(lVar77 + 0x60 + lVar23) = auVar153;
                                lVar23 = lVar23 + 0x80;
                              } while ((ulong)(bVar14 >> 5) << 7 != lVar23);
                              bVar84 = false;
                              uVar38 = uVar57 + uVar65 * -4;
                              if ((uVar16 & 0xffffffe0) == uVar16) goto code_r0x00306e30;
                              uVar66 = uVar80;
                              if ((bVar14 & 0x1c) == 0) goto code_r0x00306e0d;
                            }
                            bVar84 = false;
                            uVar80 = (ulong)(uVar16 & 0xfffffffc);
                            do {
                              pfVar43 = (float *)(uVar82 + uVar66 * 4);
                              auVar125._0_4_ = fVar4 * *pfVar43;
                              auVar125._4_4_ = fVar4 * pfVar43[1];
                              auVar125._8_4_ = fVar4 * pfVar43[2];
                              auVar125._12_4_ = fVar4 * pfVar43[3];
                              auVar103._0_4_ = fVar5 * *pfVar43;
                              auVar103._4_4_ = fVar5 * pfVar43[1];
                              auVar103._8_4_ = fVar5 * pfVar43[2];
                              auVar103._12_4_ = fVar5 * pfVar43[3];
                              *(undefined1 (*) [16])(uVar82 + uVar66 * 4) = auVar125;
                              *(undefined1 (*) [16])(uVar38 + uVar66 * 4) = auVar103;
                              uVar66 = uVar66 + 4;
                            } while (uVar80 != uVar66);
                            if ((uVar16 & 0xfffffffc) == uVar16) goto code_r0x00306e30;
                          }
code_r0x00306e0d:
                          bVar84 = false;
                          lVar76 = uVar80 - uVar65;
                          do {
                            fVar6 = *(float *)(uVar53 + lVar76 * 4);
                            *(float *)(uVar53 + lVar76 * 4) = fVar4 * fVar6;
                            *(float *)(uVar57 + lVar76 * 4) = fVar5 * fVar6;
                            lVar76 = lVar76 + 1;
                          } while (lVar76 != 0);
                        }
                      }
code_r0x00306e30:
                      uVar82 = uVar82 + uVar65 * -4;
                      uVar66 = uVar38 + uVar65 * -4;
                      if (bVar13) {
                        bVar13 = true;
                      }
                      else {
                        uVar80 = 0;
                        bVar13 = true;
                        do {
                          fVar4 = *(float *)(uVar66 + uVar80 * 4);
                          if ((fVar4 != 0.0) || (NAN(fVar4))) goto code_r0x00307050;
                          uVar80 = uVar80 + 1;
                        } while (uVar65 != uVar80);
                        bVar13 = false;
                        bVar25 = *(byte *)(lVar41 + 0x4d + lVar46);
                        if (bVar25 < bVar26) {
                          fVar4 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                          fVar5 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                          if (bVar14 < 4) {
                            uVar38 = 0;
                          }
                          else if ((uVar82 < uVar38) && (uVar66 < uVar53 + uVar65 * -4)) {
                            uVar38 = 0;
                          }
                          else {
                            if (bVar14 < 0x20) {
                              uVar80 = 0;
                            }
                            else {
                              lVar76 = uVar57 - uVar16 * 8;
                              lVar77 = uVar53 - uVar16 * 8;
                              uVar38 = (ulong)(uVar16 & 0xffffffe0);
                              lVar23 = 0;
                              do {
                                pfVar50 = (float *)(lVar77 + lVar23);
                                pfVar56 = (float *)(lVar77 + 0x20 + lVar23);
                                pfVar1 = (float *)(lVar77 + 0x40 + lVar23);
                                pfVar43 = (float *)(lVar77 + 0x60 + lVar23);
                                auVar162._0_4_ = fVar4 * *pfVar50;
                                auVar162._4_4_ = fVar4 * pfVar50[1];
                                auVar162._8_4_ = fVar4 * pfVar50[2];
                                auVar162._12_4_ = fVar4 * pfVar50[3];
                                auVar162._16_4_ = fVar4 * pfVar50[4];
                                auVar162._20_4_ = fVar4 * pfVar50[5];
                                auVar162._24_4_ = fVar4 * pfVar50[6];
                                auVar162._28_4_ = fVar4 * pfVar50[7];
                                auVar170._0_4_ = fVar4 * *pfVar56;
                                auVar170._4_4_ = fVar4 * pfVar56[1];
                                auVar170._8_4_ = fVar4 * pfVar56[2];
                                auVar170._12_4_ = fVar4 * pfVar56[3];
                                auVar170._16_4_ = fVar4 * pfVar56[4];
                                auVar170._20_4_ = fVar4 * pfVar56[5];
                                auVar170._24_4_ = fVar4 * pfVar56[6];
                                auVar170._28_4_ = fVar4 * pfVar56[7];
                                auVar178._0_4_ = fVar4 * *pfVar1;
                                auVar178._4_4_ = fVar4 * pfVar1[1];
                                auVar178._8_4_ = fVar4 * pfVar1[2];
                                auVar178._12_4_ = fVar4 * pfVar1[3];
                                auVar178._16_4_ = fVar4 * pfVar1[4];
                                auVar178._20_4_ = fVar4 * pfVar1[5];
                                auVar178._24_4_ = fVar4 * pfVar1[6];
                                auVar178._28_4_ = fVar4 * pfVar1[7];
                                auVar186._0_4_ = fVar4 * *pfVar43;
                                auVar186._4_4_ = fVar4 * pfVar43[1];
                                auVar186._8_4_ = fVar4 * pfVar43[2];
                                auVar186._12_4_ = fVar4 * pfVar43[3];
                                auVar186._16_4_ = fVar4 * pfVar43[4];
                                auVar186._20_4_ = fVar4 * pfVar43[5];
                                auVar186._24_4_ = fVar4 * pfVar43[6];
                                auVar186._28_4_ = fVar4 * pfVar43[7];
                                auVar112._0_4_ = fVar5 * *pfVar50;
                                auVar112._4_4_ = fVar5 * pfVar50[1];
                                auVar112._8_4_ = fVar5 * pfVar50[2];
                                auVar112._12_4_ = fVar5 * pfVar50[3];
                                auVar112._16_4_ = fVar5 * pfVar50[4];
                                auVar112._20_4_ = fVar5 * pfVar50[5];
                                auVar112._24_4_ = fVar5 * pfVar50[6];
                                auVar112._28_4_ = fVar5 * pfVar50[7];
                                auVar134._0_4_ = fVar5 * *pfVar56;
                                auVar134._4_4_ = fVar5 * pfVar56[1];
                                auVar134._8_4_ = fVar5 * pfVar56[2];
                                auVar134._12_4_ = fVar5 * pfVar56[3];
                                auVar134._16_4_ = fVar5 * pfVar56[4];
                                auVar134._20_4_ = fVar5 * pfVar56[5];
                                auVar134._24_4_ = fVar5 * pfVar56[6];
                                auVar134._28_4_ = fVar5 * pfVar56[7];
                                auVar146._0_4_ = fVar5 * *pfVar1;
                                auVar146._4_4_ = fVar5 * pfVar1[1];
                                auVar146._8_4_ = fVar5 * pfVar1[2];
                                auVar146._12_4_ = fVar5 * pfVar1[3];
                                auVar146._16_4_ = fVar5 * pfVar1[4];
                                auVar146._20_4_ = fVar5 * pfVar1[5];
                                auVar146._24_4_ = fVar5 * pfVar1[6];
                                auVar146._28_4_ = fVar5 * pfVar1[7];
                                auVar154._0_4_ = fVar5 * *pfVar43;
                                auVar154._4_4_ = fVar5 * pfVar43[1];
                                auVar154._8_4_ = fVar5 * pfVar43[2];
                                auVar154._12_4_ = fVar5 * pfVar43[3];
                                auVar154._16_4_ = fVar5 * pfVar43[4];
                                auVar154._20_4_ = fVar5 * pfVar43[5];
                                auVar154._24_4_ = fVar5 * pfVar43[6];
                                auVar154._28_4_ = fVar5 * pfVar43[7];
                                *(undefined1 (*) [32])(lVar77 + lVar23) = auVar162;
                                *(undefined1 (*) [32])(lVar77 + 0x20 + lVar23) = auVar170;
                                *(undefined1 (*) [32])(lVar77 + 0x40 + lVar23) = auVar178;
                                *(undefined1 (*) [32])(lVar77 + 0x60 + lVar23) = auVar186;
                                *(undefined1 (*) [32])(lVar76 + lVar23) = auVar112;
                                *(undefined1 (*) [32])(lVar76 + 0x20 + lVar23) = auVar134;
                                *(undefined1 (*) [32])(lVar76 + 0x40 + lVar23) = auVar146;
                                *(undefined1 (*) [32])(lVar76 + 0x60 + lVar23) = auVar154;
                                lVar23 = lVar23 + 0x80;
                              } while ((ulong)(bVar14 >> 5) << 7 != lVar23);
                              if ((uVar16 & 0xffffffe0) == uVar16) {
                                bVar13 = false;
                                goto code_r0x00307050;
                              }
                              uVar80 = uVar38;
                              if ((bVar14 & 0x1c) == 0) goto code_r0x00307020;
                            }
                            bVar13 = false;
                            uVar38 = (ulong)(uVar16 & 0xfffffffc);
                            do {
                              pfVar43 = (float *)(uVar82 + uVar80 * 4);
                              auVar126._0_4_ = fVar4 * *pfVar43;
                              auVar126._4_4_ = fVar4 * pfVar43[1];
                              auVar126._8_4_ = fVar4 * pfVar43[2];
                              auVar126._12_4_ = fVar4 * pfVar43[3];
                              auVar104._0_4_ = fVar5 * *pfVar43;
                              auVar104._4_4_ = fVar5 * pfVar43[1];
                              auVar104._8_4_ = fVar5 * pfVar43[2];
                              auVar104._12_4_ = fVar5 * pfVar43[3];
                              *(undefined1 (*) [16])(uVar82 + uVar80 * 4) = auVar126;
                              *(undefined1 (*) [16])(uVar66 + uVar80 * 4) = auVar104;
                              uVar80 = uVar80 + 4;
                            } while (uVar38 != uVar80);
                            if ((uVar16 & 0xfffffffc) == uVar16) goto code_r0x00307050;
                          }
code_r0x00307020:
                          do {
                            bVar13 = false;
                            fVar6 = *(float *)(uVar82 + uVar38 * 4);
                            *(float *)(uVar82 + uVar38 * 4) = fVar4 * fVar6;
                            *(float *)(uVar66 + uVar38 * 4) = fVar5 * fVar6;
                            uVar38 = uVar38 + 1;
                          } while (uVar65 != uVar38);
                        }
                      }
code_r0x00307050:
                      uVar38 = uVar82 + uVar65 * -4;
                      uVar80 = uVar66 + uVar65 * -4;
                      if (bVar83) {
code_r0x0030705e:
                        bVar83 = true;
                      }
                      else {
                        uVar70 = 0;
                        do {
                          fVar4 = *(float *)(uVar80 + uVar70 * 4);
                          if ((fVar4 != 0.0) || (NAN(fVar4))) goto code_r0x0030705e;
                          uVar70 = uVar70 + 1;
                        } while (uVar65 != uVar70);
                        bVar25 = *(byte *)(lVar41 + 0x4c + lVar46);
                        bVar83 = false;
                        if (bVar25 < bVar26) {
                          fVar4 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                          fVar5 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                          if (bVar14 < 4) {
                            uVar82 = 0;
                          }
                          else if ((uVar38 < uVar66) && (uVar80 < uVar82)) {
                            uVar82 = 0;
                          }
                          else {
                            if (bVar14 < 0x20) {
                              uVar57 = 0;
                            }
                            else {
                              uVar82 = (ulong)(uVar16 & 0xffffffe0);
                              lVar46 = uVar57 + (ulong)(uVar16 * 4) * -3;
                              lVar77 = uVar53 + (ulong)(uVar16 * 4) * -3;
                              lVar76 = 0;
                              do {
                                pfVar50 = (float *)(lVar77 + lVar76);
                                pfVar56 = (float *)(lVar77 + 0x20 + lVar76);
                                pfVar1 = (float *)(lVar77 + 0x40 + lVar76);
                                pfVar43 = (float *)(lVar77 + 0x60 + lVar76);
                                auVar163._0_4_ = fVar4 * *pfVar50;
                                auVar163._4_4_ = fVar4 * pfVar50[1];
                                auVar163._8_4_ = fVar4 * pfVar50[2];
                                auVar163._12_4_ = fVar4 * pfVar50[3];
                                auVar163._16_4_ = fVar4 * pfVar50[4];
                                auVar163._20_4_ = fVar4 * pfVar50[5];
                                auVar163._24_4_ = fVar4 * pfVar50[6];
                                auVar163._28_4_ = fVar4 * pfVar50[7];
                                auVar171._0_4_ = fVar4 * *pfVar56;
                                auVar171._4_4_ = fVar4 * pfVar56[1];
                                auVar171._8_4_ = fVar4 * pfVar56[2];
                                auVar171._12_4_ = fVar4 * pfVar56[3];
                                auVar171._16_4_ = fVar4 * pfVar56[4];
                                auVar171._20_4_ = fVar4 * pfVar56[5];
                                auVar171._24_4_ = fVar4 * pfVar56[6];
                                auVar171._28_4_ = fVar4 * pfVar56[7];
                                auVar179._0_4_ = fVar4 * *pfVar1;
                                auVar179._4_4_ = fVar4 * pfVar1[1];
                                auVar179._8_4_ = fVar4 * pfVar1[2];
                                auVar179._12_4_ = fVar4 * pfVar1[3];
                                auVar179._16_4_ = fVar4 * pfVar1[4];
                                auVar179._20_4_ = fVar4 * pfVar1[5];
                                auVar179._24_4_ = fVar4 * pfVar1[6];
                                auVar179._28_4_ = fVar4 * pfVar1[7];
                                auVar187._0_4_ = fVar4 * *pfVar43;
                                auVar187._4_4_ = fVar4 * pfVar43[1];
                                auVar187._8_4_ = fVar4 * pfVar43[2];
                                auVar187._12_4_ = fVar4 * pfVar43[3];
                                auVar187._16_4_ = fVar4 * pfVar43[4];
                                auVar187._20_4_ = fVar4 * pfVar43[5];
                                auVar187._24_4_ = fVar4 * pfVar43[6];
                                auVar187._28_4_ = fVar4 * pfVar43[7];
                                auVar113._0_4_ = fVar5 * *pfVar50;
                                auVar113._4_4_ = fVar5 * pfVar50[1];
                                auVar113._8_4_ = fVar5 * pfVar50[2];
                                auVar113._12_4_ = fVar5 * pfVar50[3];
                                auVar113._16_4_ = fVar5 * pfVar50[4];
                                auVar113._20_4_ = fVar5 * pfVar50[5];
                                auVar113._24_4_ = fVar5 * pfVar50[6];
                                auVar113._28_4_ = fVar5 * pfVar50[7];
                                auVar135._0_4_ = fVar5 * *pfVar56;
                                auVar135._4_4_ = fVar5 * pfVar56[1];
                                auVar135._8_4_ = fVar5 * pfVar56[2];
                                auVar135._12_4_ = fVar5 * pfVar56[3];
                                auVar135._16_4_ = fVar5 * pfVar56[4];
                                auVar135._20_4_ = fVar5 * pfVar56[5];
                                auVar135._24_4_ = fVar5 * pfVar56[6];
                                auVar135._28_4_ = fVar5 * pfVar56[7];
                                auVar147._0_4_ = fVar5 * *pfVar1;
                                auVar147._4_4_ = fVar5 * pfVar1[1];
                                auVar147._8_4_ = fVar5 * pfVar1[2];
                                auVar147._12_4_ = fVar5 * pfVar1[3];
                                auVar147._16_4_ = fVar5 * pfVar1[4];
                                auVar147._20_4_ = fVar5 * pfVar1[5];
                                auVar147._24_4_ = fVar5 * pfVar1[6];
                                auVar147._28_4_ = fVar5 * pfVar1[7];
                                auVar155._0_4_ = fVar5 * *pfVar43;
                                auVar155._4_4_ = fVar5 * pfVar43[1];
                                auVar155._8_4_ = fVar5 * pfVar43[2];
                                auVar155._12_4_ = fVar5 * pfVar43[3];
                                auVar155._16_4_ = fVar5 * pfVar43[4];
                                auVar155._20_4_ = fVar5 * pfVar43[5];
                                auVar155._24_4_ = fVar5 * pfVar43[6];
                                auVar155._28_4_ = fVar5 * pfVar43[7];
                                *(undefined1 (*) [32])(lVar77 + lVar76) = auVar163;
                                *(undefined1 (*) [32])(lVar77 + 0x20 + lVar76) = auVar171;
                                *(undefined1 (*) [32])(lVar77 + 0x40 + lVar76) = auVar179;
                                *(undefined1 (*) [32])(lVar77 + 0x60 + lVar76) = auVar187;
                                *(undefined1 (*) [32])(lVar46 + lVar76) = auVar113;
                                *(undefined1 (*) [32])(lVar46 + 0x20 + lVar76) = auVar135;
                                *(undefined1 (*) [32])(lVar46 + 0x40 + lVar76) = auVar147;
                                *(undefined1 (*) [32])(lVar46 + 0x60 + lVar76) = auVar155;
                                lVar76 = lVar76 + 0x80;
                              } while ((ulong)(bVar14 >> 5) << 7 != lVar76);
                              if ((uVar16 & 0xffffffe0) == uVar16) {
                                bVar83 = false;
                                goto code_r0x00306c07;
                              }
                              uVar57 = uVar82;
                              if ((bVar14 & 0x1c) == 0) goto code_r0x00307230;
                            }
                            bVar83 = false;
                            uVar82 = (ulong)(uVar16 & 0xfffffffc);
                            do {
                              pfVar43 = (float *)(uVar38 + uVar57 * 4);
                              auVar127._0_4_ = fVar4 * *pfVar43;
                              auVar127._4_4_ = fVar4 * pfVar43[1];
                              auVar127._8_4_ = fVar4 * pfVar43[2];
                              auVar127._12_4_ = fVar4 * pfVar43[3];
                              auVar105._0_4_ = fVar5 * *pfVar43;
                              auVar105._4_4_ = fVar5 * pfVar43[1];
                              auVar105._8_4_ = fVar5 * pfVar43[2];
                              auVar105._12_4_ = fVar5 * pfVar43[3];
                              *(undefined1 (*) [16])(uVar38 + uVar57 * 4) = auVar127;
                              *(undefined1 (*) [16])(uVar80 + uVar57 * 4) = auVar105;
                              uVar57 = uVar57 + 4;
                            } while (uVar82 != uVar57);
                            if ((uVar16 & 0xfffffffc) == uVar16) goto code_r0x00306c07;
                          }
code_r0x00307230:
                          do {
                            bVar83 = false;
                            fVar6 = *(float *)(uVar38 + uVar82 * 4);
                            *(float *)(uVar38 + uVar82 * 4) = fVar4 * fVar6;
                            *(float *)(uVar80 + uVar82 * 4) = fVar5 * fVar6;
                            uVar82 = uVar82 + 1;
                          } while (uVar65 != uVar82);
                        }
                      }
                    }
code_r0x00306c07:
                    uVar57 = uVar80;
                    bVar10 = lVar51 < lVar69;
                    lVar69 = lVar69 + -1;
                    uVar53 = uVar38;
                  } while (bVar10);
                }
                else {
                  bVar84 = false;
                  bVar13 = false;
                  bVar83 = false;
                  lVar69 = 0xc;
                  do {
                    iVar64 = iVar20 + -3;
                    if (lVar69 == 0xb) {
                      iVar64 = iVar20;
                    }
                    iVar20 = iVar64;
                    bVar14 = ff_band_size_short[lVar69 + (long)iVar60 * 0xd];
                    uVar53 = (ulong)bVar14;
                    lVar76 = (long)iVar20;
                    lVar46 = -uVar53;
                    uVar65 = uVar38 + (ulong)bVar14 * -4;
                    uVar80 = uVar57 + (ulong)bVar14 * -4;
                    bVar10 = true;
                    uVar17 = (uint)bVar14;
                    uVar16 = (uint)bVar14;
                    if (bVar84) {
code_r0x00307b3f:
                      bVar84 = bVar10;
                      if (uVar53 == 0) goto code_r0x00307ec3;
                      if ((bVar14 < 4) || ((uVar65 < uVar57 && (uVar80 < uVar38)))) {
                        uVar82 = 0;
code_r0x00307b62:
                        lVar46 = uVar82 - uVar53;
                        do {
                          fVar4 = *(float *)(uVar38 + lVar46 * 4);
                          fVar5 = *(float *)(uVar57 + lVar46 * 4);
                          *(float *)(uVar38 + lVar46 * 4) = fVar85 * (fVar4 + fVar5);
                          *(float *)(uVar57 + lVar46 * 4) = fVar85 * (fVar4 - fVar5);
                          lVar46 = lVar46 + 1;
                        } while (lVar46 != 0);
                      }
                      else if (bVar14 < 0x10) {
                        uVar66 = 0;
code_r0x00307d3f:
                        uVar82 = (ulong)(uVar17 & 0xfffffffc);
                        do {
                          auVar86 = *(undefined1 (*) [16])(uVar65 + uVar66 * 4);
                          auVar107 = *(undefined1 (*) [16])(uVar80 + uVar66 * 4);
                          auVar129 = vsubps_avx(auVar86,auVar107);
                          auVar98._0_4_ = fVar193 * (auVar86._0_4_ + auVar107._0_4_);
                          auVar98._4_4_ = fVar195 * (auVar86._4_4_ + auVar107._4_4_);
                          auVar98._8_4_ = fVar196 * (auVar86._8_4_ + auVar107._8_4_);
                          auVar98._12_4_ = fVar197 * (auVar86._12_4_ + auVar107._12_4_);
                          *(undefined1 (*) [16])(uVar65 + uVar66 * 4) = auVar98;
                          pfVar43 = (float *)(uVar80 + uVar66 * 4);
                          *pfVar43 = fVar193 * auVar129._0_4_;
                          pfVar43[1] = fVar195 * auVar129._4_4_;
                          pfVar43[2] = fVar196 * auVar129._8_4_;
                          pfVar43[3] = fVar197 * auVar129._12_4_;
                          uVar66 = uVar66 + 4;
                        } while (uVar82 != uVar66);
                        if ((uVar17 & 0xfffffffc) != uVar17) goto code_r0x00307b62;
                      }
                      else {
                        lVar77 = uVar57 - (uint)bVar14 * 4;
                        lVar23 = uVar38 - (uint)bVar14 * 4;
                        uVar82 = (ulong)(uVar17 & 0xfffffff0);
                        lVar46 = 0;
                        do {
                          auVar89 = *(undefined1 (*) [32])(lVar23 + lVar46);
                          auVar90 = *(undefined1 (*) [32])(lVar77 + lVar46);
                          auVar91 = *(undefined1 (*) [32])(lVar23 + 0x20 + lVar46);
                          auVar92 = *(undefined1 (*) [32])(lVar77 + 0x20 + lVar46);
                          auVar119 = vsubps_avx(auVar89,auVar90);
                          auVar139 = vsubps_avx(auVar91,auVar92);
                          auVar118._0_4_ = fVar198 * (auVar89._0_4_ + auVar90._0_4_);
                          auVar118._4_4_ = fVar200 * (auVar89._4_4_ + auVar90._4_4_);
                          auVar118._8_4_ = fVar201 * (auVar89._8_4_ + auVar90._8_4_);
                          auVar118._12_4_ = fVar202 * (auVar89._12_4_ + auVar90._12_4_);
                          auVar118._16_4_ = fVar203 * (auVar89._16_4_ + auVar90._16_4_);
                          auVar118._20_4_ = fVar204 * (auVar89._20_4_ + auVar90._20_4_);
                          auVar118._24_4_ = fVar205 * (auVar89._24_4_ + auVar90._24_4_);
                          auVar118._28_4_ = fVar206 * (auVar89._28_4_ + auVar90._28_4_);
                          auVar138._0_4_ = fVar198 * (auVar91._0_4_ + auVar92._0_4_);
                          auVar138._4_4_ = fVar200 * (auVar91._4_4_ + auVar92._4_4_);
                          auVar138._8_4_ = fVar201 * (auVar91._8_4_ + auVar92._8_4_);
                          auVar138._12_4_ = fVar202 * (auVar91._12_4_ + auVar92._12_4_);
                          auVar138._16_4_ = fVar203 * (auVar91._16_4_ + auVar92._16_4_);
                          auVar138._20_4_ = fVar204 * (auVar91._20_4_ + auVar92._20_4_);
                          auVar138._24_4_ = fVar205 * (auVar91._24_4_ + auVar92._24_4_);
                          auVar138._28_4_ = fVar206 * (auVar91._28_4_ + auVar92._28_4_);
                          *(undefined1 (*) [32])(lVar23 + lVar46) = auVar118;
                          *(undefined1 (*) [32])(lVar23 + 0x20 + lVar46) = auVar138;
                          pfVar43 = (float *)(lVar77 + lVar46);
                          *pfVar43 = fVar198 * auVar119._0_4_;
                          pfVar43[1] = fVar200 * auVar119._4_4_;
                          pfVar43[2] = fVar201 * auVar119._8_4_;
                          pfVar43[3] = fVar202 * auVar119._12_4_;
                          pfVar43[4] = fVar203 * auVar119._16_4_;
                          pfVar43[5] = fVar204 * auVar119._20_4_;
                          pfVar43[6] = fVar205 * auVar119._24_4_;
                          pfVar43[7] = fVar206 * auVar119._28_4_;
                          pfVar43 = (float *)(lVar77 + 0x20 + lVar46);
                          *pfVar43 = fVar198 * auVar139._0_4_;
                          pfVar43[1] = fVar200 * auVar139._4_4_;
                          pfVar43[2] = fVar201 * auVar139._8_4_;
                          pfVar43[3] = fVar202 * auVar139._12_4_;
                          pfVar43[4] = fVar203 * auVar139._16_4_;
                          pfVar43[5] = fVar204 * auVar139._20_4_;
                          pfVar43[6] = fVar205 * auVar139._24_4_;
                          pfVar43[7] = fVar206 * auVar139._28_4_;
                          lVar46 = lVar46 + 0x40;
                        } while ((ulong)(bVar14 >> 4) << 6 != lVar46);
                        if ((uVar17 & 0xfffffff0) != uVar17) {
                          uVar66 = uVar82;
                          if ((bVar14 & 0xc) == 0) goto code_r0x00307b62;
                          goto code_r0x00307d3f;
                        }
                      }
                      uVar82 = uVar65 + uVar53 * -4;
                      uVar66 = uVar80 + uVar53 * -4;
                      bVar10 = !bVar13;
                      bVar13 = true;
                      if (bVar10) {
code_r0x00307eef:
                        uVar70 = uVar80 + uVar53 * -4;
                        uVar45 = 0;
                        do {
                          fVar4 = *(float *)(uVar70 + uVar45 * 4);
                          if ((fVar4 != 0.0) || (NAN(fVar4))) goto joined_r0x00307ed9;
                          uVar45 = uVar45 + 1;
                        } while (uVar53 != uVar45);
                        bVar25 = *(byte *)(lVar41 + 0x4d + lVar76);
                        bVar13 = false;
                        if (bVar25 < bVar26) {
                          fVar4 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                          fVar5 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                          uVar45 = uVar65 + uVar53 * -4;
                          if (bVar14 < 4) {
                            uVar57 = 0;
                          }
                          else if ((uVar45 < uVar80) && (uVar70 < uVar65)) {
                            uVar57 = 0;
                          }
                          else {
                            if (bVar14 < 0x20) {
                              uVar38 = 0;
                            }
                            else {
                              lVar23 = uVar57 - (uint)bVar14 * 8;
                              lVar77 = uVar38 - (uint)bVar14 * 8;
                              uVar57 = (ulong)(uVar17 & 0xffffffe0);
                              lVar46 = 0;
                              do {
                                pfVar50 = (float *)(lVar77 + lVar46);
                                pfVar56 = (float *)(lVar77 + 0x20 + lVar46);
                                pfVar1 = (float *)(lVar77 + 0x40 + lVar46);
                                pfVar43 = (float *)(lVar77 + 0x60 + lVar46);
                                auVar166._0_4_ = fVar4 * *pfVar50;
                                auVar166._4_4_ = fVar4 * pfVar50[1];
                                auVar166._8_4_ = fVar4 * pfVar50[2];
                                auVar166._12_4_ = fVar4 * pfVar50[3];
                                auVar166._16_4_ = fVar4 * pfVar50[4];
                                auVar166._20_4_ = fVar4 * pfVar50[5];
                                auVar166._24_4_ = fVar4 * pfVar50[6];
                                auVar166._28_4_ = fVar4 * pfVar50[7];
                                auVar174._0_4_ = fVar4 * *pfVar56;
                                auVar174._4_4_ = fVar4 * pfVar56[1];
                                auVar174._8_4_ = fVar4 * pfVar56[2];
                                auVar174._12_4_ = fVar4 * pfVar56[3];
                                auVar174._16_4_ = fVar4 * pfVar56[4];
                                auVar174._20_4_ = fVar4 * pfVar56[5];
                                auVar174._24_4_ = fVar4 * pfVar56[6];
                                auVar174._28_4_ = fVar4 * pfVar56[7];
                                auVar182._0_4_ = fVar4 * *pfVar1;
                                auVar182._4_4_ = fVar4 * pfVar1[1];
                                auVar182._8_4_ = fVar4 * pfVar1[2];
                                auVar182._12_4_ = fVar4 * pfVar1[3];
                                auVar182._16_4_ = fVar4 * pfVar1[4];
                                auVar182._20_4_ = fVar4 * pfVar1[5];
                                auVar182._24_4_ = fVar4 * pfVar1[6];
                                auVar182._28_4_ = fVar4 * pfVar1[7];
                                auVar190._0_4_ = fVar4 * *pfVar43;
                                auVar190._4_4_ = fVar4 * pfVar43[1];
                                auVar190._8_4_ = fVar4 * pfVar43[2];
                                auVar190._12_4_ = fVar4 * pfVar43[3];
                                auVar190._16_4_ = fVar4 * pfVar43[4];
                                auVar190._20_4_ = fVar4 * pfVar43[5];
                                auVar190._24_4_ = fVar4 * pfVar43[6];
                                auVar190._28_4_ = fVar4 * pfVar43[7];
                                auVar121._0_4_ = fVar5 * *pfVar50;
                                auVar121._4_4_ = fVar5 * pfVar50[1];
                                auVar121._8_4_ = fVar5 * pfVar50[2];
                                auVar121._12_4_ = fVar5 * pfVar50[3];
                                auVar121._16_4_ = fVar5 * pfVar50[4];
                                auVar121._20_4_ = fVar5 * pfVar50[5];
                                auVar121._24_4_ = fVar5 * pfVar50[6];
                                auVar121._28_4_ = fVar5 * pfVar50[7];
                                auVar141._0_4_ = fVar5 * *pfVar56;
                                auVar141._4_4_ = fVar5 * pfVar56[1];
                                auVar141._8_4_ = fVar5 * pfVar56[2];
                                auVar141._12_4_ = fVar5 * pfVar56[3];
                                auVar141._16_4_ = fVar5 * pfVar56[4];
                                auVar141._20_4_ = fVar5 * pfVar56[5];
                                auVar141._24_4_ = fVar5 * pfVar56[6];
                                auVar141._28_4_ = fVar5 * pfVar56[7];
                                auVar150._0_4_ = fVar5 * *pfVar1;
                                auVar150._4_4_ = fVar5 * pfVar1[1];
                                auVar150._8_4_ = fVar5 * pfVar1[2];
                                auVar150._12_4_ = fVar5 * pfVar1[3];
                                auVar150._16_4_ = fVar5 * pfVar1[4];
                                auVar150._20_4_ = fVar5 * pfVar1[5];
                                auVar150._24_4_ = fVar5 * pfVar1[6];
                                auVar150._28_4_ = fVar5 * pfVar1[7];
                                auVar158._0_4_ = fVar5 * *pfVar43;
                                auVar158._4_4_ = fVar5 * pfVar43[1];
                                auVar158._8_4_ = fVar5 * pfVar43[2];
                                auVar158._12_4_ = fVar5 * pfVar43[3];
                                auVar158._16_4_ = fVar5 * pfVar43[4];
                                auVar158._20_4_ = fVar5 * pfVar43[5];
                                auVar158._24_4_ = fVar5 * pfVar43[6];
                                auVar158._28_4_ = fVar5 * pfVar43[7];
                                *(undefined1 (*) [32])(lVar77 + lVar46) = auVar166;
                                *(undefined1 (*) [32])(lVar77 + 0x20 + lVar46) = auVar174;
                                *(undefined1 (*) [32])(lVar77 + 0x40 + lVar46) = auVar182;
                                *(undefined1 (*) [32])(lVar77 + 0x60 + lVar46) = auVar190;
                                *(undefined1 (*) [32])(lVar23 + lVar46) = auVar121;
                                *(undefined1 (*) [32])(lVar23 + 0x20 + lVar46) = auVar141;
                                *(undefined1 (*) [32])(lVar23 + 0x40 + lVar46) = auVar150;
                                *(undefined1 (*) [32])(lVar23 + 0x60 + lVar46) = auVar158;
                                lVar46 = lVar46 + 0x80;
                              } while ((ulong)(bVar14 >> 5) << 7 != lVar46);
                              if ((uVar17 & 0xffffffe0) == uVar17) goto code_r0x0030821e;
                              uVar38 = uVar57;
                              if ((bVar14 & 0x1c) == 0) goto code_r0x003081f0;
                            }
                            uVar57 = (ulong)(uVar17 & 0xfffffffc);
                            do {
                              pfVar43 = (float *)(uVar45 + uVar38 * 4);
                              auVar130._0_4_ = fVar4 * *pfVar43;
                              auVar130._4_4_ = fVar4 * pfVar43[1];
                              auVar130._8_4_ = fVar4 * pfVar43[2];
                              auVar130._12_4_ = fVar4 * pfVar43[3];
                              auVar108._0_4_ = fVar5 * *pfVar43;
                              auVar108._4_4_ = fVar5 * pfVar43[1];
                              auVar108._8_4_ = fVar5 * pfVar43[2];
                              auVar108._12_4_ = fVar5 * pfVar43[3];
                              *(undefined1 (*) [16])(uVar45 + uVar38 * 4) = auVar130;
                              *(undefined1 (*) [16])(uVar70 + uVar38 * 4) = auVar108;
                              uVar38 = uVar38 + 4;
                            } while (uVar57 != uVar38);
                            if ((uVar17 & 0xfffffffc) == uVar17) goto code_r0x0030821e;
                          }
code_r0x003081f0:
                          do {
                            fVar6 = *(float *)(uVar45 + uVar57 * 4);
                            *(float *)(uVar45 + uVar57 * 4) = fVar4 * fVar6;
                            *(float *)(uVar70 + uVar57 * 4) = fVar5 * fVar6;
                            uVar57 = uVar57 + 1;
                          } while (uVar53 != uVar57);
                          goto code_r0x0030821e;
                        }
                        if (uVar53 == 0) goto code_r0x00308220;
                      }
code_r0x00307f80:
                      if (bVar14 < 4) {
                        uVar57 = 0;
code_r0x00308090:
                        do {
                          fVar4 = *(float *)(uVar82 + uVar57 * 4);
                          fVar5 = *(float *)(uVar66 + uVar57 * 4);
                          *(float *)(uVar82 + uVar57 * 4) = fVar85 * (fVar4 + fVar5);
                          *(float *)(uVar66 + uVar57 * 4) = fVar85 * (fVar4 - fVar5);
                          uVar57 = uVar57 + 1;
                        } while (uVar53 != uVar57);
                      }
                      else {
                        if ((uVar82 < uVar66 + (uint)bVar14 * 4) &&
                           (uVar66 < (uint)bVar14 * 4 + uVar82)) {
                          uVar57 = 0;
                          goto code_r0x00308090;
                        }
                        if (bVar14 < 0x10) {
                          uVar38 = 0;
code_r0x0030803e:
                          uVar57 = (ulong)(uVar17 & 0xfffffffc);
                          do {
                            auVar86 = *(undefined1 (*) [16])(uVar82 + uVar38 * 4);
                            auVar107 = *(undefined1 (*) [16])(uVar66 + uVar38 * 4);
                            auVar129 = vsubps_avx(auVar86,auVar107);
                            auVar99._0_4_ = fVar193 * (auVar86._0_4_ + auVar107._0_4_);
                            auVar99._4_4_ = fVar195 * (auVar86._4_4_ + auVar107._4_4_);
                            auVar99._8_4_ = fVar196 * (auVar86._8_4_ + auVar107._8_4_);
                            auVar99._12_4_ = fVar197 * (auVar86._12_4_ + auVar107._12_4_);
                            *(undefined1 (*) [16])(uVar82 + uVar38 * 4) = auVar99;
                            pfVar43 = (float *)(uVar66 + uVar38 * 4);
                            *pfVar43 = fVar193 * auVar129._0_4_;
                            pfVar43[1] = fVar195 * auVar129._4_4_;
                            pfVar43[2] = fVar196 * auVar129._8_4_;
                            pfVar43[3] = fVar197 * auVar129._12_4_;
                            uVar38 = uVar38 + 4;
                          } while (uVar57 != uVar38);
                          if ((uVar17 & 0xfffffffc) != uVar17) goto code_r0x00308090;
                        }
                        else {
                          lVar46 = 0;
                          uVar57 = (ulong)(uVar17 & 0xfffffff0);
                          do {
                            auVar89 = *(undefined1 (*) [32])(uVar82 + lVar46);
                            auVar90 = *(undefined1 (*) [32])(uVar66 + lVar46);
                            auVar91 = *(undefined1 (*) [32])(uVar82 + 0x20 + lVar46);
                            auVar92 = *(undefined1 (*) [32])(uVar66 + 0x20 + lVar46);
                            auVar119 = vsubps_avx(auVar89,auVar90);
                            auVar139 = vsubps_avx(auVar91,auVar92);
                            auVar120._0_4_ = fVar198 * (auVar89._0_4_ + auVar90._0_4_);
                            auVar120._4_4_ = fVar200 * (auVar89._4_4_ + auVar90._4_4_);
                            auVar120._8_4_ = fVar201 * (auVar89._8_4_ + auVar90._8_4_);
                            auVar120._12_4_ = fVar202 * (auVar89._12_4_ + auVar90._12_4_);
                            auVar120._16_4_ = fVar203 * (auVar89._16_4_ + auVar90._16_4_);
                            auVar120._20_4_ = fVar204 * (auVar89._20_4_ + auVar90._20_4_);
                            auVar120._24_4_ = fVar205 * (auVar89._24_4_ + auVar90._24_4_);
                            auVar120._28_4_ = fVar206 * (auVar89._28_4_ + auVar90._28_4_);
                            auVar140._0_4_ = fVar198 * (auVar91._0_4_ + auVar92._0_4_);
                            auVar140._4_4_ = fVar200 * (auVar91._4_4_ + auVar92._4_4_);
                            auVar140._8_4_ = fVar201 * (auVar91._8_4_ + auVar92._8_4_);
                            auVar140._12_4_ = fVar202 * (auVar91._12_4_ + auVar92._12_4_);
                            auVar140._16_4_ = fVar203 * (auVar91._16_4_ + auVar92._16_4_);
                            auVar140._20_4_ = fVar204 * (auVar91._20_4_ + auVar92._20_4_);
                            auVar140._24_4_ = fVar205 * (auVar91._24_4_ + auVar92._24_4_);
                            auVar140._28_4_ = fVar206 * (auVar91._28_4_ + auVar92._28_4_);
                            *(undefined1 (*) [32])(uVar82 + lVar46) = auVar120;
                            *(undefined1 (*) [32])(uVar82 + 0x20 + lVar46) = auVar140;
                            pfVar43 = (float *)(uVar66 + lVar46);
                            *pfVar43 = fVar198 * auVar119._0_4_;
                            pfVar43[1] = fVar200 * auVar119._4_4_;
                            pfVar43[2] = fVar201 * auVar119._8_4_;
                            pfVar43[3] = fVar202 * auVar119._12_4_;
                            pfVar43[4] = fVar203 * auVar119._16_4_;
                            pfVar43[5] = fVar204 * auVar119._20_4_;
                            pfVar43[6] = fVar205 * auVar119._24_4_;
                            pfVar43[7] = fVar206 * auVar119._28_4_;
                            pfVar43 = (float *)(uVar66 + 0x20 + lVar46);
                            *pfVar43 = fVar198 * auVar139._0_4_;
                            pfVar43[1] = fVar200 * auVar139._4_4_;
                            pfVar43[2] = fVar201 * auVar139._8_4_;
                            pfVar43[3] = fVar202 * auVar139._12_4_;
                            pfVar43[4] = fVar203 * auVar139._16_4_;
                            pfVar43[5] = fVar204 * auVar139._20_4_;
                            pfVar43[6] = fVar205 * auVar139._24_4_;
                            pfVar43[7] = fVar206 * auVar139._28_4_;
                            lVar46 = lVar46 + 0x40;
                          } while ((ulong)(bVar14 >> 4) << 6 != lVar46);
                          if ((uVar17 & 0xfffffff0) != uVar17) {
                            uVar38 = uVar57;
                            if ((bVar14 & 0xc) == 0) goto code_r0x00308090;
                            goto code_r0x0030803e;
                          }
                        }
                      }
                      uVar38 = uVar82 + uVar53 * -4;
                      uVar57 = uVar66 + uVar53 * -4;
                      bVar10 = !bVar83;
                      bVar83 = true;
                      if (bVar10) {
code_r0x00308249:
                        uVar80 = 0;
                        do {
                          fVar4 = *(float *)(uVar57 + uVar80 * 4);
                          if ((fVar4 != 0.0) || (NAN(fVar4))) {
                            bVar10 = true;
                            goto code_r0x003082aa;
                          }
                          uVar80 = uVar80 + 1;
                        } while (uVar53 != uVar80);
                        bVar25 = *(byte *)(lVar41 + 0x4c + lVar76);
                        bVar10 = false;
                        if (bVar25 < bVar26) {
                          fVar4 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                          fVar5 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                          if (bVar14 < 4) {
                            uVar80 = 0;
                          }
                          else if ((uVar38 < uVar57 + (uint)bVar14 * 4) &&
                                  (uVar57 < (uint)bVar14 * 4 + uVar38)) {
                            uVar80 = 0;
                          }
                          else {
                            if (bVar14 < 0x20) {
                              uVar65 = 0;
                            }
                            else {
                              lVar76 = 0;
                              uVar80 = (ulong)(uVar16 & 0xffffffe0);
                              do {
                                pfVar43 = (float *)(uVar38 + lVar76);
                                pfVar50 = (float *)(uVar38 + 0x20 + lVar76);
                                pfVar56 = (float *)(uVar38 + 0x40 + lVar76);
                                pfVar1 = (float *)(uVar38 + 0x60 + lVar76);
                                auVar167._0_4_ = fVar4 * *pfVar43;
                                auVar167._4_4_ = fVar4 * pfVar43[1];
                                auVar167._8_4_ = fVar4 * pfVar43[2];
                                auVar167._12_4_ = fVar4 * pfVar43[3];
                                auVar167._16_4_ = fVar4 * pfVar43[4];
                                auVar167._20_4_ = fVar4 * pfVar43[5];
                                auVar167._24_4_ = fVar4 * pfVar43[6];
                                auVar167._28_4_ = fVar4 * pfVar43[7];
                                auVar175._0_4_ = fVar4 * *pfVar50;
                                auVar175._4_4_ = fVar4 * pfVar50[1];
                                auVar175._8_4_ = fVar4 * pfVar50[2];
                                auVar175._12_4_ = fVar4 * pfVar50[3];
                                auVar175._16_4_ = fVar4 * pfVar50[4];
                                auVar175._20_4_ = fVar4 * pfVar50[5];
                                auVar175._24_4_ = fVar4 * pfVar50[6];
                                auVar175._28_4_ = fVar4 * pfVar50[7];
                                auVar183._0_4_ = fVar4 * *pfVar56;
                                auVar183._4_4_ = fVar4 * pfVar56[1];
                                auVar183._8_4_ = fVar4 * pfVar56[2];
                                auVar183._12_4_ = fVar4 * pfVar56[3];
                                auVar183._16_4_ = fVar4 * pfVar56[4];
                                auVar183._20_4_ = fVar4 * pfVar56[5];
                                auVar183._24_4_ = fVar4 * pfVar56[6];
                                auVar183._28_4_ = fVar4 * pfVar56[7];
                                auVar191._0_4_ = fVar4 * *pfVar1;
                                auVar191._4_4_ = fVar4 * pfVar1[1];
                                auVar191._8_4_ = fVar4 * pfVar1[2];
                                auVar191._12_4_ = fVar4 * pfVar1[3];
                                auVar191._16_4_ = fVar4 * pfVar1[4];
                                auVar191._20_4_ = fVar4 * pfVar1[5];
                                auVar191._24_4_ = fVar4 * pfVar1[6];
                                auVar191._28_4_ = fVar4 * pfVar1[7];
                                auVar123._0_4_ = fVar5 * *pfVar43;
                                auVar123._4_4_ = fVar5 * pfVar43[1];
                                auVar123._8_4_ = fVar5 * pfVar43[2];
                                auVar123._12_4_ = fVar5 * pfVar43[3];
                                auVar123._16_4_ = fVar5 * pfVar43[4];
                                auVar123._20_4_ = fVar5 * pfVar43[5];
                                auVar123._24_4_ = fVar5 * pfVar43[6];
                                auVar123._28_4_ = fVar5 * pfVar43[7];
                                auVar143._0_4_ = fVar5 * *pfVar50;
                                auVar143._4_4_ = fVar5 * pfVar50[1];
                                auVar143._8_4_ = fVar5 * pfVar50[2];
                                auVar143._12_4_ = fVar5 * pfVar50[3];
                                auVar143._16_4_ = fVar5 * pfVar50[4];
                                auVar143._20_4_ = fVar5 * pfVar50[5];
                                auVar143._24_4_ = fVar5 * pfVar50[6];
                                auVar143._28_4_ = fVar5 * pfVar50[7];
                                auVar151._0_4_ = fVar5 * *pfVar56;
                                auVar151._4_4_ = fVar5 * pfVar56[1];
                                auVar151._8_4_ = fVar5 * pfVar56[2];
                                auVar151._12_4_ = fVar5 * pfVar56[3];
                                auVar151._16_4_ = fVar5 * pfVar56[4];
                                auVar151._20_4_ = fVar5 * pfVar56[5];
                                auVar151._24_4_ = fVar5 * pfVar56[6];
                                auVar151._28_4_ = fVar5 * pfVar56[7];
                                auVar159._0_4_ = fVar5 * *pfVar1;
                                auVar159._4_4_ = fVar5 * pfVar1[1];
                                auVar159._8_4_ = fVar5 * pfVar1[2];
                                auVar159._12_4_ = fVar5 * pfVar1[3];
                                auVar159._16_4_ = fVar5 * pfVar1[4];
                                auVar159._20_4_ = fVar5 * pfVar1[5];
                                auVar159._24_4_ = fVar5 * pfVar1[6];
                                auVar159._28_4_ = fVar5 * pfVar1[7];
                                *(undefined1 (*) [32])(uVar38 + lVar76) = auVar167;
                                *(undefined1 (*) [32])(uVar38 + 0x20 + lVar76) = auVar175;
                                *(undefined1 (*) [32])(uVar38 + 0x40 + lVar76) = auVar183;
                                *(undefined1 (*) [32])(uVar38 + 0x60 + lVar76) = auVar191;
                                *(undefined1 (*) [32])(uVar57 + lVar76) = auVar123;
                                *(undefined1 (*) [32])(uVar57 + 0x20 + lVar76) = auVar143;
                                *(undefined1 (*) [32])(uVar57 + 0x40 + lVar76) = auVar151;
                                *(undefined1 (*) [32])(uVar57 + 0x60 + lVar76) = auVar159;
                                lVar76 = lVar76 + 0x80;
                              } while ((ulong)(bVar14 >> 5) << 7 != lVar76);
                              if ((uVar16 & 0xffffffe0) == uVar16) goto code_r0x00307ad9;
                              uVar65 = uVar80;
                              if ((bVar14 & 0x1c) == 0) goto code_r0x00308530;
                            }
                            uVar80 = (ulong)(uVar16 & 0xfffffffc);
                            do {
                              pfVar43 = (float *)(uVar38 + uVar65 * 4);
                              auVar131._0_4_ = fVar4 * *pfVar43;
                              auVar131._4_4_ = fVar4 * pfVar43[1];
                              auVar131._8_4_ = fVar4 * pfVar43[2];
                              auVar131._12_4_ = fVar4 * pfVar43[3];
                              auVar109._0_4_ = fVar5 * *pfVar43;
                              auVar109._4_4_ = fVar5 * pfVar43[1];
                              auVar109._8_4_ = fVar5 * pfVar43[2];
                              auVar109._12_4_ = fVar5 * pfVar43[3];
                              *(undefined1 (*) [16])(uVar38 + uVar65 * 4) = auVar131;
                              *(undefined1 (*) [16])(uVar57 + uVar65 * 4) = auVar109;
                              uVar65 = uVar65 + 4;
                            } while (uVar80 != uVar65);
                            if ((uVar16 & 0xfffffffc) == uVar16) goto code_r0x00307ad9;
                          }
code_r0x00308530:
                          do {
                            fVar6 = *(float *)(uVar38 + uVar80 * 4);
                            *(float *)(uVar38 + uVar80 * 4) = fVar4 * fVar6;
                            *(float *)(uVar57 + uVar80 * 4) = fVar5 * fVar6;
                            uVar80 = uVar80 + 1;
                          } while (uVar53 != uVar80);
                          goto code_r0x00307ad9;
                        }
code_r0x003082aa:
                        bVar83 = bVar10;
                        if (uVar53 == 0) goto code_r0x00307ae0;
                      }
                      if (bVar14 < 4) {
                        uVar80 = 0;
                      }
                      else if ((uVar38 < uVar57 + (uint)bVar14 * 4) &&
                              (uVar57 < (uint)bVar14 * 4 + uVar38)) {
                        uVar80 = 0;
                      }
                      else {
                        if (bVar14 < 0x10) {
                          uVar65 = 0;
                        }
                        else {
                          lVar76 = 0;
                          uVar80 = (ulong)(uVar16 & 0xfffffff0);
                          do {
                            auVar89 = *(undefined1 (*) [32])(uVar38 + lVar76);
                            auVar90 = *(undefined1 (*) [32])(uVar57 + lVar76);
                            auVar91 = *(undefined1 (*) [32])(uVar38 + 0x20 + lVar76);
                            auVar92 = *(undefined1 (*) [32])(uVar57 + 0x20 + lVar76);
                            auVar119 = vsubps_avx(auVar89,auVar90);
                            auVar139 = vsubps_avx(auVar91,auVar92);
                            auVar122._0_4_ = fVar198 * (auVar89._0_4_ + auVar90._0_4_);
                            auVar122._4_4_ = fVar200 * (auVar89._4_4_ + auVar90._4_4_);
                            auVar122._8_4_ = fVar201 * (auVar89._8_4_ + auVar90._8_4_);
                            auVar122._12_4_ = fVar202 * (auVar89._12_4_ + auVar90._12_4_);
                            auVar122._16_4_ = fVar203 * (auVar89._16_4_ + auVar90._16_4_);
                            auVar122._20_4_ = fVar204 * (auVar89._20_4_ + auVar90._20_4_);
                            auVar122._24_4_ = fVar205 * (auVar89._24_4_ + auVar90._24_4_);
                            auVar122._28_4_ = fVar206 * (auVar89._28_4_ + auVar90._28_4_);
                            auVar142._0_4_ = fVar198 * (auVar91._0_4_ + auVar92._0_4_);
                            auVar142._4_4_ = fVar200 * (auVar91._4_4_ + auVar92._4_4_);
                            auVar142._8_4_ = fVar201 * (auVar91._8_4_ + auVar92._8_4_);
                            auVar142._12_4_ = fVar202 * (auVar91._12_4_ + auVar92._12_4_);
                            auVar142._16_4_ = fVar203 * (auVar91._16_4_ + auVar92._16_4_);
                            auVar142._20_4_ = fVar204 * (auVar91._20_4_ + auVar92._20_4_);
                            auVar142._24_4_ = fVar205 * (auVar91._24_4_ + auVar92._24_4_);
                            auVar142._28_4_ = fVar206 * (auVar91._28_4_ + auVar92._28_4_);
                            auVar94._0_4_ = fVar198 * auVar119._0_4_;
                            auVar94._4_4_ = fVar200 * auVar119._4_4_;
                            auVar94._8_4_ = fVar201 * auVar119._8_4_;
                            auVar94._12_4_ = fVar202 * auVar119._12_4_;
                            auVar94._16_4_ = fVar203 * auVar119._16_4_;
                            auVar94._20_4_ = fVar204 * auVar119._20_4_;
                            auVar94._24_4_ = fVar205 * auVar119._24_4_;
                            auVar94._28_4_ = fVar206 * auVar119._28_4_;
                            auVar96._0_4_ = fVar198 * auVar139._0_4_;
                            auVar96._4_4_ = fVar200 * auVar139._4_4_;
                            auVar96._8_4_ = fVar201 * auVar139._8_4_;
                            auVar96._12_4_ = fVar202 * auVar139._12_4_;
                            auVar96._16_4_ = fVar203 * auVar139._16_4_;
                            auVar96._20_4_ = fVar204 * auVar139._20_4_;
                            auVar96._24_4_ = fVar205 * auVar139._24_4_;
                            auVar96._28_4_ = fVar206 * auVar139._28_4_;
                            *(undefined1 (*) [32])(uVar38 + lVar76) = auVar122;
                            *(undefined1 (*) [32])(uVar38 + 0x20 + lVar76) = auVar142;
                            *(undefined1 (*) [32])(uVar57 + lVar76) = auVar94;
                            *(undefined1 (*) [32])(uVar57 + 0x20 + lVar76) = auVar96;
                            lVar76 = lVar76 + 0x40;
                          } while ((ulong)(bVar14 >> 4) << 6 != lVar76);
                          if ((uVar16 & 0xfffffff0) == uVar17) goto code_r0x00307ae0;
                          uVar65 = uVar80;
                          if ((bVar14 & 0xc) == 0) goto code_r0x003083e0;
                        }
                        uVar80 = (ulong)(uVar17 & 0xfffffffc);
                        do {
                          auVar86 = *(undefined1 (*) [16])(uVar38 + uVar65 * 4);
                          auVar107 = *(undefined1 (*) [16])(uVar57 + uVar65 * 4);
                          auVar129 = vsubps_avx(auVar86,auVar107);
                          auVar100._0_4_ = fVar193 * (auVar86._0_4_ + auVar107._0_4_);
                          auVar100._4_4_ = fVar195 * (auVar86._4_4_ + auVar107._4_4_);
                          auVar100._8_4_ = fVar196 * (auVar86._8_4_ + auVar107._8_4_);
                          auVar100._12_4_ = fVar197 * (auVar86._12_4_ + auVar107._12_4_);
                          auVar88._0_4_ = fVar193 * auVar129._0_4_;
                          auVar88._4_4_ = fVar195 * auVar129._4_4_;
                          auVar88._8_4_ = fVar196 * auVar129._8_4_;
                          auVar88._12_4_ = fVar197 * auVar129._12_4_;
                          *(undefined1 (*) [16])(uVar38 + uVar65 * 4) = auVar100;
                          *(undefined1 (*) [16])(uVar57 + uVar65 * 4) = auVar88;
                          uVar65 = uVar65 + 4;
                        } while (uVar80 != uVar65);
                        if ((uVar17 & 0xfffffffc) == uVar16) goto code_r0x00307ae0;
                      }
code_r0x003083e0:
                      do {
                        fVar4 = *(float *)(uVar38 + uVar80 * 4);
                        fVar5 = *(float *)(uVar57 + uVar80 * 4);
                        *(float *)(uVar38 + uVar80 * 4) = fVar85 * (fVar4 + fVar5);
                        *(float *)(uVar57 + uVar80 * 4) = fVar85 * (fVar4 - fVar5);
                        uVar80 = uVar80 + 1;
                      } while (uVar53 != uVar80);
                    }
                    else {
                      if (uVar53 != 0) {
                        do {
                          fVar4 = *(float *)(uVar57 + lVar46 * 4);
                          if ((fVar4 != 0.0) || (NAN(fVar4))) goto code_r0x00307b3f;
                          lVar46 = lVar46 + 1;
                        } while (lVar46 != 0);
                        bVar25 = *(byte *)(lVar41 + 0x4e + lVar76);
                        bVar10 = false;
                        if (bVar26 <= bVar25) goto code_r0x00307b3f;
                        fVar4 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                        fVar5 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                        if ((bVar14 < 4) || ((uVar65 < uVar57 && (uVar80 < uVar38)))) {
                          uVar82 = 0;
                        }
                        else {
                          if (bVar14 < 0x20) {
                            uVar66 = 0;
                          }
                          else {
                            lVar77 = uVar57 - (uint)bVar14 * 4;
                            lVar23 = uVar38 - (uint)bVar14 * 4;
                            uVar82 = (ulong)(uVar17 & 0xffffffe0);
                            lVar46 = 0;
                            do {
                              pfVar43 = (float *)(lVar23 + lVar46);
                              pfVar50 = (float *)(lVar23 + 0x20 + lVar46);
                              pfVar56 = (float *)(lVar23 + 0x40 + lVar46);
                              pfVar1 = (float *)(lVar23 + 0x60 + lVar46);
                              auVar165._0_4_ = fVar4 * *pfVar43;
                              auVar165._4_4_ = fVar4 * pfVar43[1];
                              auVar165._8_4_ = fVar4 * pfVar43[2];
                              auVar165._12_4_ = fVar4 * pfVar43[3];
                              auVar165._16_4_ = fVar4 * pfVar43[4];
                              auVar165._20_4_ = fVar4 * pfVar43[5];
                              auVar165._24_4_ = fVar4 * pfVar43[6];
                              auVar165._28_4_ = fVar4 * pfVar43[7];
                              auVar173._0_4_ = fVar4 * *pfVar50;
                              auVar173._4_4_ = fVar4 * pfVar50[1];
                              auVar173._8_4_ = fVar4 * pfVar50[2];
                              auVar173._12_4_ = fVar4 * pfVar50[3];
                              auVar173._16_4_ = fVar4 * pfVar50[4];
                              auVar173._20_4_ = fVar4 * pfVar50[5];
                              auVar173._24_4_ = fVar4 * pfVar50[6];
                              auVar173._28_4_ = fVar4 * pfVar50[7];
                              auVar181._0_4_ = fVar4 * *pfVar56;
                              auVar181._4_4_ = fVar4 * pfVar56[1];
                              auVar181._8_4_ = fVar4 * pfVar56[2];
                              auVar181._12_4_ = fVar4 * pfVar56[3];
                              auVar181._16_4_ = fVar4 * pfVar56[4];
                              auVar181._20_4_ = fVar4 * pfVar56[5];
                              auVar181._24_4_ = fVar4 * pfVar56[6];
                              auVar181._28_4_ = fVar4 * pfVar56[7];
                              auVar189._0_4_ = fVar4 * *pfVar1;
                              auVar189._4_4_ = fVar4 * pfVar1[1];
                              auVar189._8_4_ = fVar4 * pfVar1[2];
                              auVar189._12_4_ = fVar4 * pfVar1[3];
                              auVar189._16_4_ = fVar4 * pfVar1[4];
                              auVar189._20_4_ = fVar4 * pfVar1[5];
                              auVar189._24_4_ = fVar4 * pfVar1[6];
                              auVar189._28_4_ = fVar4 * pfVar1[7];
                              auVar119._0_4_ = fVar5 * *pfVar43;
                              auVar119._4_4_ = fVar5 * pfVar43[1];
                              auVar119._8_4_ = fVar5 * pfVar43[2];
                              auVar119._12_4_ = fVar5 * pfVar43[3];
                              auVar119._16_4_ = fVar5 * pfVar43[4];
                              auVar119._20_4_ = fVar5 * pfVar43[5];
                              auVar119._24_4_ = fVar5 * pfVar43[6];
                              auVar119._28_4_ = fVar5 * pfVar43[7];
                              auVar139._0_4_ = fVar5 * *pfVar50;
                              auVar139._4_4_ = fVar5 * pfVar50[1];
                              auVar139._8_4_ = fVar5 * pfVar50[2];
                              auVar139._12_4_ = fVar5 * pfVar50[3];
                              auVar139._16_4_ = fVar5 * pfVar50[4];
                              auVar139._20_4_ = fVar5 * pfVar50[5];
                              auVar139._24_4_ = fVar5 * pfVar50[6];
                              auVar139._28_4_ = fVar5 * pfVar50[7];
                              auVar149._0_4_ = fVar5 * *pfVar56;
                              auVar149._4_4_ = fVar5 * pfVar56[1];
                              auVar149._8_4_ = fVar5 * pfVar56[2];
                              auVar149._12_4_ = fVar5 * pfVar56[3];
                              auVar149._16_4_ = fVar5 * pfVar56[4];
                              auVar149._20_4_ = fVar5 * pfVar56[5];
                              auVar149._24_4_ = fVar5 * pfVar56[6];
                              auVar149._28_4_ = fVar5 * pfVar56[7];
                              auVar157._0_4_ = fVar5 * *pfVar1;
                              auVar157._4_4_ = fVar5 * pfVar1[1];
                              auVar157._8_4_ = fVar5 * pfVar1[2];
                              auVar157._12_4_ = fVar5 * pfVar1[3];
                              auVar157._16_4_ = fVar5 * pfVar1[4];
                              auVar157._20_4_ = fVar5 * pfVar1[5];
                              auVar157._24_4_ = fVar5 * pfVar1[6];
                              auVar157._28_4_ = fVar5 * pfVar1[7];
                              *(undefined1 (*) [32])(lVar23 + lVar46) = auVar165;
                              *(undefined1 (*) [32])(lVar23 + 0x20 + lVar46) = auVar173;
                              *(undefined1 (*) [32])(lVar23 + 0x40 + lVar46) = auVar181;
                              *(undefined1 (*) [32])(lVar23 + 0x60 + lVar46) = auVar189;
                              *(undefined1 (*) [32])(lVar77 + lVar46) = auVar119;
                              *(undefined1 (*) [32])(lVar77 + 0x20 + lVar46) = auVar139;
                              *(undefined1 (*) [32])(lVar77 + 0x40 + lVar46) = auVar149;
                              *(undefined1 (*) [32])(lVar77 + 0x60 + lVar46) = auVar157;
                              lVar46 = lVar46 + 0x80;
                            } while ((ulong)(bVar14 >> 5) << 7 != lVar46);
                            if ((uVar17 & 0xffffffe0) == uVar17) goto code_r0x00307ec0;
                            uVar66 = uVar82;
                            if ((bVar14 & 0x1c) == 0) goto code_r0x00307c39;
                          }
                          uVar82 = (ulong)(uVar17 & 0xfffffffc);
                          do {
                            pfVar43 = (float *)(uVar65 + uVar66 * 4);
                            auVar129._0_4_ = fVar4 * *pfVar43;
                            auVar129._4_4_ = fVar4 * pfVar43[1];
                            auVar129._8_4_ = fVar4 * pfVar43[2];
                            auVar129._12_4_ = fVar4 * pfVar43[3];
                            auVar107._0_4_ = fVar5 * *pfVar43;
                            auVar107._4_4_ = fVar5 * pfVar43[1];
                            auVar107._8_4_ = fVar5 * pfVar43[2];
                            auVar107._12_4_ = fVar5 * pfVar43[3];
                            *(undefined1 (*) [16])(uVar65 + uVar66 * 4) = auVar129;
                            *(undefined1 (*) [16])(uVar80 + uVar66 * 4) = auVar107;
                            uVar66 = uVar66 + 4;
                          } while (uVar82 != uVar66);
                          if ((uVar17 & 0xfffffffc) == uVar17) goto code_r0x00307ec0;
                        }
code_r0x00307c39:
                        lVar46 = uVar82 - uVar53;
                        do {
                          fVar6 = *(float *)(uVar38 + lVar46 * 4);
                          *(float *)(uVar38 + lVar46 * 4) = fVar4 * fVar6;
                          *(float *)(uVar57 + lVar46 * 4) = fVar5 * fVar6;
                          lVar46 = lVar46 + 1;
                        } while (lVar46 != 0);
                      }
code_r0x00307ec0:
                      bVar84 = false;
code_r0x00307ec3:
                      uVar82 = uVar65 + uVar53 * -4;
                      uVar66 = uVar80 + uVar53 * -4;
                      if (bVar13) {
joined_r0x00307ed9:
                        bVar13 = true;
                        if (uVar53 != 0) goto code_r0x00307f80;
                      }
                      else {
                        if (uVar53 != 0) goto code_r0x00307eef;
code_r0x0030821e:
                        bVar13 = false;
                      }
code_r0x00308220:
                      uVar38 = uVar82 + uVar53 * -4;
                      uVar57 = uVar66 + uVar53 * -4;
                      bVar10 = true;
                      if (bVar83) goto code_r0x003082aa;
                      if (uVar53 != 0) goto code_r0x00308249;
code_r0x00307ad9:
                      bVar83 = false;
                    }
code_r0x00307ae0:
                    bVar10 = lVar51 < lVar69;
                    lVar69 = lVar69 + -1;
                  } while (bVar10);
                }
              }
              else {
                bVar13 = false;
                bVar83 = false;
              }
              if (0 < iVar18) {
                uVar53 = (ulong)(iVar18 - 1);
                bVar83 = (bool)(bVar13 | bVar84 | bVar83);
                iVar18 = *(int *)(param_1 + 0x10);
                if ((uVar28 & 2) == 0) {
                  do {
                    bVar14 = ff_band_size_long[uVar53 + (long)iVar18 * 0x16];
                    uVar65 = (ulong)bVar14;
                    uVar80 = uVar38 - (uint)bVar14 * 4;
                    uVar82 = uVar57 - (uint)bVar14 * 4;
                    bVar84 = !bVar83;
                    bVar83 = true;
                    if (bVar84) {
                      if (uVar65 != 0) {
                        lVar69 = -uVar65;
                        do {
                          fVar193 = *(float *)(uVar57 + lVar69 * 4);
                          if ((fVar193 != 0.0) || (NAN(fVar193))) goto code_r0x00308570;
                          lVar69 = lVar69 + 1;
                        } while (lVar69 != 0);
                      }
                      uVar66 = uVar53 & 0xffffffff;
                      if (uVar53 == 0x15) {
                        uVar66 = 0x14;
                      }
                      bVar83 = false;
                      bVar25 = *(byte *)(lVar41 + 0x4c + uVar66);
                      if ((bVar25 < bVar26) && (bVar14 != 0)) {
                        fVar193 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                        fVar195 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                        if ((bVar14 < 4) || ((uVar80 < uVar57 && (uVar82 < uVar38)))) {
                          uVar66 = 0;
                        }
                        else {
                          uVar28 = (uint)bVar14;
                          if (bVar14 < 0x20) {
                            uVar70 = 0;
                          }
                          else {
                            lVar51 = 0;
                            lVar76 = uVar57 - (uint)bVar14 * 4;
                            lVar69 = uVar38 - (uint)bVar14 * 4;
                            uVar66 = (ulong)(uVar28 & 0xffffffe0);
                            do {
                              pfVar50 = (float *)(lVar69 + lVar51);
                              pfVar56 = (float *)(lVar69 + 0x20 + lVar51);
                              pfVar1 = (float *)(lVar69 + 0x40 + lVar51);
                              pfVar43 = (float *)(lVar69 + 0x60 + lVar51);
                              auVar168._0_4_ = fVar193 * *pfVar50;
                              auVar168._4_4_ = fVar193 * pfVar50[1];
                              auVar168._8_4_ = fVar193 * pfVar50[2];
                              auVar168._12_4_ = fVar193 * pfVar50[3];
                              auVar168._16_4_ = fVar193 * pfVar50[4];
                              auVar168._20_4_ = fVar193 * pfVar50[5];
                              auVar168._24_4_ = fVar193 * pfVar50[6];
                              auVar168._28_4_ = fVar193 * pfVar50[7];
                              auVar176._0_4_ = fVar193 * *pfVar56;
                              auVar176._4_4_ = fVar193 * pfVar56[1];
                              auVar176._8_4_ = fVar193 * pfVar56[2];
                              auVar176._12_4_ = fVar193 * pfVar56[3];
                              auVar176._16_4_ = fVar193 * pfVar56[4];
                              auVar176._20_4_ = fVar193 * pfVar56[5];
                              auVar176._24_4_ = fVar193 * pfVar56[6];
                              auVar176._28_4_ = fVar193 * pfVar56[7];
                              auVar184._0_4_ = fVar193 * *pfVar1;
                              auVar184._4_4_ = fVar193 * pfVar1[1];
                              auVar184._8_4_ = fVar193 * pfVar1[2];
                              auVar184._12_4_ = fVar193 * pfVar1[3];
                              auVar184._16_4_ = fVar193 * pfVar1[4];
                              auVar184._20_4_ = fVar193 * pfVar1[5];
                              auVar184._24_4_ = fVar193 * pfVar1[6];
                              auVar184._28_4_ = fVar193 * pfVar1[7];
                              auVar192._0_4_ = fVar193 * *pfVar43;
                              auVar192._4_4_ = fVar193 * pfVar43[1];
                              auVar192._8_4_ = fVar193 * pfVar43[2];
                              auVar192._12_4_ = fVar193 * pfVar43[3];
                              auVar192._16_4_ = fVar193 * pfVar43[4];
                              auVar192._20_4_ = fVar193 * pfVar43[5];
                              auVar192._24_4_ = fVar193 * pfVar43[6];
                              auVar192._28_4_ = fVar193 * pfVar43[7];
                              auVar124._0_4_ = fVar195 * *pfVar50;
                              auVar124._4_4_ = fVar195 * pfVar50[1];
                              auVar124._8_4_ = fVar195 * pfVar50[2];
                              auVar124._12_4_ = fVar195 * pfVar50[3];
                              auVar124._16_4_ = fVar195 * pfVar50[4];
                              auVar124._20_4_ = fVar195 * pfVar50[5];
                              auVar124._24_4_ = fVar195 * pfVar50[6];
                              auVar124._28_4_ = fVar195 * pfVar50[7];
                              auVar144._0_4_ = fVar195 * *pfVar56;
                              auVar144._4_4_ = fVar195 * pfVar56[1];
                              auVar144._8_4_ = fVar195 * pfVar56[2];
                              auVar144._12_4_ = fVar195 * pfVar56[3];
                              auVar144._16_4_ = fVar195 * pfVar56[4];
                              auVar144._20_4_ = fVar195 * pfVar56[5];
                              auVar144._24_4_ = fVar195 * pfVar56[6];
                              auVar144._28_4_ = fVar195 * pfVar56[7];
                              auVar152._0_4_ = fVar195 * *pfVar1;
                              auVar152._4_4_ = fVar195 * pfVar1[1];
                              auVar152._8_4_ = fVar195 * pfVar1[2];
                              auVar152._12_4_ = fVar195 * pfVar1[3];
                              auVar152._16_4_ = fVar195 * pfVar1[4];
                              auVar152._20_4_ = fVar195 * pfVar1[5];
                              auVar152._24_4_ = fVar195 * pfVar1[6];
                              auVar152._28_4_ = fVar195 * pfVar1[7];
                              auVar160._0_4_ = fVar195 * *pfVar43;
                              auVar160._4_4_ = fVar195 * pfVar43[1];
                              auVar160._8_4_ = fVar195 * pfVar43[2];
                              auVar160._12_4_ = fVar195 * pfVar43[3];
                              auVar160._16_4_ = fVar195 * pfVar43[4];
                              auVar160._20_4_ = fVar195 * pfVar43[5];
                              auVar160._24_4_ = fVar195 * pfVar43[6];
                              auVar160._28_4_ = fVar195 * pfVar43[7];
                              *(undefined1 (*) [32])(lVar69 + lVar51) = auVar168;
                              *(undefined1 (*) [32])(lVar69 + 0x20 + lVar51) = auVar176;
                              *(undefined1 (*) [32])(lVar69 + 0x40 + lVar51) = auVar184;
                              *(undefined1 (*) [32])(lVar69 + 0x60 + lVar51) = auVar192;
                              *(undefined1 (*) [32])(lVar76 + lVar51) = auVar124;
                              *(undefined1 (*) [32])(lVar76 + 0x20 + lVar51) = auVar144;
                              *(undefined1 (*) [32])(lVar76 + 0x40 + lVar51) = auVar152;
                              *(undefined1 (*) [32])(lVar76 + 0x60 + lVar51) = auVar160;
                              lVar51 = lVar51 + 0x80;
                            } while ((ulong)(bVar14 >> 5) << 7 != lVar51);
                            if ((uVar28 & 0xffffffe0) == uVar28) {
                              bVar83 = false;
                              goto code_r0x00308570;
                            }
                            uVar70 = uVar66;
                            if ((bVar14 & 0x1c) == 0) goto code_r0x00308611;
                          }
                          bVar83 = false;
                          uVar66 = (ulong)(uVar28 & 0xfffffffc);
                          do {
                            pfVar43 = (float *)(uVar80 + uVar70 * 4);
                            auVar132._0_4_ = fVar193 * *pfVar43;
                            auVar132._4_4_ = fVar193 * pfVar43[1];
                            auVar132._8_4_ = fVar193 * pfVar43[2];
                            auVar132._12_4_ = fVar193 * pfVar43[3];
                            auVar110._0_4_ = fVar195 * *pfVar43;
                            auVar110._4_4_ = fVar195 * pfVar43[1];
                            auVar110._8_4_ = fVar195 * pfVar43[2];
                            auVar110._12_4_ = fVar195 * pfVar43[3];
                            *(undefined1 (*) [16])(uVar80 + uVar70 * 4) = auVar132;
                            *(undefined1 (*) [16])(uVar82 + uVar70 * 4) = auVar110;
                            uVar70 = uVar70 + 4;
                          } while (uVar66 != uVar70);
                          if ((uVar28 & 0xfffffffc) == uVar28) goto code_r0x00308570;
                        }
code_r0x00308611:
                        bVar83 = false;
                        lVar69 = uVar66 - uVar65;
                        do {
                          fVar196 = *(float *)(uVar38 + lVar69 * 4);
                          *(float *)(uVar38 + lVar69 * 4) = fVar193 * fVar196;
                          *(float *)(uVar57 + lVar69 * 4) = fVar195 * fVar196;
                          lVar69 = lVar69 + 1;
                        } while (lVar69 != 0);
                      }
                    }
code_r0x00308570:
                    bVar84 = 0 < (long)uVar53;
                    uVar38 = uVar80;
                    uVar53 = uVar53 - 1;
                    uVar57 = uVar82;
                  } while (bVar84);
                }
                else {
                  do {
                    bVar14 = ff_band_size_long[uVar53 + (long)iVar18 * 0x16];
                    uVar65 = (ulong)bVar14;
                    uVar80 = uVar38 + (ulong)bVar14 * -4;
                    uVar82 = uVar57 + (ulong)bVar14 * -4;
                    bVar84 = true;
                    uVar28 = (uint)bVar14;
                    if (bVar83) {
code_r0x003072be:
                      bVar83 = bVar84;
                      if (uVar65 != 0) {
                        if ((bVar14 < 4) || ((uVar80 < uVar57 && (uVar82 < uVar38)))) {
                          uVar66 = 0;
                        }
                        else {
                          if (bVar14 < 0x10) {
                            uVar70 = 0;
                          }
                          else {
                            lVar76 = uVar57 - (uint)bVar14 * 4;
                            lVar51 = uVar38 - (uint)bVar14 * 4;
                            uVar66 = (ulong)(uVar28 & 0xfffffff0);
                            lVar69 = 0;
                            do {
                              auVar89 = *(undefined1 (*) [32])(lVar51 + lVar69);
                              auVar90 = *(undefined1 (*) [32])(lVar76 + lVar69);
                              auVar91 = *(undefined1 (*) [32])(lVar51 + 0x20 + lVar69);
                              auVar92 = *(undefined1 (*) [32])(lVar76 + 0x20 + lVar69);
                              auVar119 = vsubps_avx(auVar89,auVar90);
                              auVar139 = vsubps_avx(auVar91,auVar92);
                              auVar114._0_4_ = fVar198 * (auVar89._0_4_ + auVar90._0_4_);
                              auVar114._4_4_ = fVar200 * (auVar89._4_4_ + auVar90._4_4_);
                              auVar114._8_4_ = fVar201 * (auVar89._8_4_ + auVar90._8_4_);
                              auVar114._12_4_ = fVar202 * (auVar89._12_4_ + auVar90._12_4_);
                              auVar114._16_4_ = fVar203 * (auVar89._16_4_ + auVar90._16_4_);
                              auVar114._20_4_ = fVar204 * (auVar89._20_4_ + auVar90._20_4_);
                              auVar114._24_4_ = fVar205 * (auVar89._24_4_ + auVar90._24_4_);
                              auVar114._28_4_ = fVar206 * (auVar89._28_4_ + auVar90._28_4_);
                              auVar136._0_4_ = fVar198 * (auVar91._0_4_ + auVar92._0_4_);
                              auVar136._4_4_ = fVar200 * (auVar91._4_4_ + auVar92._4_4_);
                              auVar136._8_4_ = fVar201 * (auVar91._8_4_ + auVar92._8_4_);
                              auVar136._12_4_ = fVar202 * (auVar91._12_4_ + auVar92._12_4_);
                              auVar136._16_4_ = fVar203 * (auVar91._16_4_ + auVar92._16_4_);
                              auVar136._20_4_ = fVar204 * (auVar91._20_4_ + auVar92._20_4_);
                              auVar136._24_4_ = fVar205 * (auVar91._24_4_ + auVar92._24_4_);
                              auVar136._28_4_ = fVar206 * (auVar91._28_4_ + auVar92._28_4_);
                              auVar93._0_4_ = fVar198 * auVar119._0_4_;
                              auVar93._4_4_ = fVar200 * auVar119._4_4_;
                              auVar93._8_4_ = fVar201 * auVar119._8_4_;
                              auVar93._12_4_ = fVar202 * auVar119._12_4_;
                              auVar93._16_4_ = fVar203 * auVar119._16_4_;
                              auVar93._20_4_ = fVar204 * auVar119._20_4_;
                              auVar93._24_4_ = fVar205 * auVar119._24_4_;
                              auVar93._28_4_ = fVar206 * auVar119._28_4_;
                              auVar95._0_4_ = fVar198 * auVar139._0_4_;
                              auVar95._4_4_ = fVar200 * auVar139._4_4_;
                              auVar95._8_4_ = fVar201 * auVar139._8_4_;
                              auVar95._12_4_ = fVar202 * auVar139._12_4_;
                              auVar95._16_4_ = fVar203 * auVar139._16_4_;
                              auVar95._20_4_ = fVar204 * auVar139._20_4_;
                              auVar95._24_4_ = fVar205 * auVar139._24_4_;
                              auVar95._28_4_ = fVar206 * auVar139._28_4_;
                              *(undefined1 (*) [32])(lVar51 + lVar69) = auVar114;
                              *(undefined1 (*) [32])(lVar51 + 0x20 + lVar69) = auVar136;
                              *(undefined1 (*) [32])(lVar76 + lVar69) = auVar93;
                              *(undefined1 (*) [32])(lVar76 + 0x20 + lVar69) = auVar95;
                              lVar69 = lVar69 + 0x40;
                            } while ((ulong)(bVar14 >> 4) << 6 != lVar69);
                            if ((uVar28 & 0xfffffff0) == uVar28) goto code_r0x00307290;
                            uVar70 = uVar66;
                            if ((bVar14 & 0xc) == 0) goto code_r0x003072de;
                          }
                          uVar66 = (ulong)(uVar28 & 0xfffffffc);
                          do {
                            auVar86 = *(undefined1 (*) [16])(uVar80 + uVar70 * 4);
                            auVar107 = *(undefined1 (*) [16])(uVar82 + uVar70 * 4);
                            auVar129 = vsubps_avx(auVar86,auVar107);
                            auVar97._0_4_ = fVar193 * (auVar86._0_4_ + auVar107._0_4_);
                            auVar97._4_4_ = fVar195 * (auVar86._4_4_ + auVar107._4_4_);
                            auVar97._8_4_ = fVar196 * (auVar86._8_4_ + auVar107._8_4_);
                            auVar97._12_4_ = fVar197 * (auVar86._12_4_ + auVar107._12_4_);
                            auVar87._0_4_ = fVar193 * auVar129._0_4_;
                            auVar87._4_4_ = fVar195 * auVar129._4_4_;
                            auVar87._8_4_ = fVar196 * auVar129._8_4_;
                            auVar87._12_4_ = fVar197 * auVar129._12_4_;
                            *(undefined1 (*) [16])(uVar80 + uVar70 * 4) = auVar97;
                            *(undefined1 (*) [16])(uVar82 + uVar70 * 4) = auVar87;
                            uVar70 = uVar70 + 4;
                          } while (uVar66 != uVar70);
                          if ((uVar28 & 0xfffffffc) == uVar28) goto code_r0x00307290;
                        }
code_r0x003072de:
                        lVar69 = uVar66 - uVar65;
                        do {
                          fVar4 = *(float *)(uVar38 + lVar69 * 4);
                          fVar5 = *(float *)(uVar57 + lVar69 * 4);
                          *(float *)(uVar38 + lVar69 * 4) = fVar85 * (fVar4 + fVar5);
                          *(float *)(uVar57 + lVar69 * 4) = fVar85 * (fVar4 - fVar5);
                          lVar69 = lVar69 + 1;
                        } while (lVar69 != 0);
                      }
                    }
                    else {
                      if (uVar65 != 0) {
                        lVar69 = -uVar65;
                        do {
                          fVar4 = *(float *)(uVar57 + lVar69 * 4);
                          if ((fVar4 != 0.0) || (NAN(fVar4))) goto code_r0x003072be;
                          lVar69 = lVar69 + 1;
                        } while (lVar69 != 0);
                      }
                      uVar66 = uVar53 & 0xffffffff;
                      if (uVar53 == 0x15) {
                        uVar66 = 0x14;
                      }
                      bVar25 = *(byte *)(lVar41 + 0x4c + uVar66);
                      bVar84 = false;
                      if (bVar26 <= bVar25) goto code_r0x003072be;
                      bVar83 = false;
                      if (uVar65 != 0) {
                        fVar4 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4);
                        fVar5 = *(float *)(puStack_ed0 + (ulong)bVar25 * 4 + 0x40);
                        if ((bVar14 < 4) || ((uVar80 < uVar57 && (uVar82 < uVar38)))) {
                          uVar66 = 0;
                        }
                        else {
                          if (bVar14 < 0x20) {
                            uVar70 = 0;
                          }
                          else {
                            lVar51 = 0;
                            lVar76 = uVar57 - (uint)bVar14 * 4;
                            lVar69 = uVar38 - (uint)bVar14 * 4;
                            uVar66 = (ulong)(uVar28 & 0xffffffe0);
                            do {
                              pfVar50 = (float *)(lVar69 + lVar51);
                              pfVar56 = (float *)(lVar69 + 0x20 + lVar51);
                              pfVar1 = (float *)(lVar69 + 0x40 + lVar51);
                              pfVar43 = (float *)(lVar69 + 0x60 + lVar51);
                              auVar164._0_4_ = fVar4 * *pfVar50;
                              auVar164._4_4_ = fVar4 * pfVar50[1];
                              auVar164._8_4_ = fVar4 * pfVar50[2];
                              auVar164._12_4_ = fVar4 * pfVar50[3];
                              auVar164._16_4_ = fVar4 * pfVar50[4];
                              auVar164._20_4_ = fVar4 * pfVar50[5];
                              auVar164._24_4_ = fVar4 * pfVar50[6];
                              auVar164._28_4_ = fVar4 * pfVar50[7];
                              auVar172._0_4_ = fVar4 * *pfVar56;
                              auVar172._4_4_ = fVar4 * pfVar56[1];
                              auVar172._8_4_ = fVar4 * pfVar56[2];
                              auVar172._12_4_ = fVar4 * pfVar56[3];
                              auVar172._16_4_ = fVar4 * pfVar56[4];
                              auVar172._20_4_ = fVar4 * pfVar56[5];
                              auVar172._24_4_ = fVar4 * pfVar56[6];
                              auVar172._28_4_ = fVar4 * pfVar56[7];
                              auVar180._0_4_ = fVar4 * *pfVar1;
                              auVar180._4_4_ = fVar4 * pfVar1[1];
                              auVar180._8_4_ = fVar4 * pfVar1[2];
                              auVar180._12_4_ = fVar4 * pfVar1[3];
                              auVar180._16_4_ = fVar4 * pfVar1[4];
                              auVar180._20_4_ = fVar4 * pfVar1[5];
                              auVar180._24_4_ = fVar4 * pfVar1[6];
                              auVar180._28_4_ = fVar4 * pfVar1[7];
                              auVar188._0_4_ = fVar4 * *pfVar43;
                              auVar188._4_4_ = fVar4 * pfVar43[1];
                              auVar188._8_4_ = fVar4 * pfVar43[2];
                              auVar188._12_4_ = fVar4 * pfVar43[3];
                              auVar188._16_4_ = fVar4 * pfVar43[4];
                              auVar188._20_4_ = fVar4 * pfVar43[5];
                              auVar188._24_4_ = fVar4 * pfVar43[6];
                              auVar188._28_4_ = fVar4 * pfVar43[7];
                              auVar115._0_4_ = fVar5 * *pfVar50;
                              auVar115._4_4_ = fVar5 * pfVar50[1];
                              auVar115._8_4_ = fVar5 * pfVar50[2];
                              auVar115._12_4_ = fVar5 * pfVar50[3];
                              auVar115._16_4_ = fVar5 * pfVar50[4];
                              auVar115._20_4_ = fVar5 * pfVar50[5];
                              auVar115._24_4_ = fVar5 * pfVar50[6];
                              auVar115._28_4_ = fVar5 * pfVar50[7];
                              auVar137._0_4_ = fVar5 * *pfVar56;
                              auVar137._4_4_ = fVar5 * pfVar56[1];
                              auVar137._8_4_ = fVar5 * pfVar56[2];
                              auVar137._12_4_ = fVar5 * pfVar56[3];
                              auVar137._16_4_ = fVar5 * pfVar56[4];
                              auVar137._20_4_ = fVar5 * pfVar56[5];
                              auVar137._24_4_ = fVar5 * pfVar56[6];
                              auVar137._28_4_ = fVar5 * pfVar56[7];
                              auVar148._0_4_ = fVar5 * *pfVar1;
                              auVar148._4_4_ = fVar5 * pfVar1[1];
                              auVar148._8_4_ = fVar5 * pfVar1[2];
                              auVar148._12_4_ = fVar5 * pfVar1[3];
                              auVar148._16_4_ = fVar5 * pfVar1[4];
                              auVar148._20_4_ = fVar5 * pfVar1[5];
                              auVar148._24_4_ = fVar5 * pfVar1[6];
                              auVar148._28_4_ = fVar5 * pfVar1[7];
                              auVar156._0_4_ = fVar5 * *pfVar43;
                              auVar156._4_4_ = fVar5 * pfVar43[1];
                              auVar156._8_4_ = fVar5 * pfVar43[2];
                              auVar156._12_4_ = fVar5 * pfVar43[3];
                              auVar156._16_4_ = fVar5 * pfVar43[4];
                              auVar156._20_4_ = fVar5 * pfVar43[5];
                              auVar156._24_4_ = fVar5 * pfVar43[6];
                              auVar156._28_4_ = fVar5 * pfVar43[7];
                              *(undefined1 (*) [32])(lVar69 + lVar51) = auVar164;
                              *(undefined1 (*) [32])(lVar69 + 0x20 + lVar51) = auVar172;
                              *(undefined1 (*) [32])(lVar69 + 0x40 + lVar51) = auVar180;
                              *(undefined1 (*) [32])(lVar69 + 0x60 + lVar51) = auVar188;
                              *(undefined1 (*) [32])(lVar76 + lVar51) = auVar115;
                              *(undefined1 (*) [32])(lVar76 + 0x20 + lVar51) = auVar137;
                              *(undefined1 (*) [32])(lVar76 + 0x40 + lVar51) = auVar148;
                              *(undefined1 (*) [32])(lVar76 + 0x60 + lVar51) = auVar156;
                              lVar51 = lVar51 + 0x80;
                            } while ((ulong)(bVar14 >> 5) << 7 != lVar51);
                            if ((uVar28 & 0xffffffe0) == uVar28) {
                              bVar83 = false;
                              goto code_r0x00307290;
                            }
                            uVar70 = uVar66;
                            if ((bVar14 & 0x1c) == 0) goto code_r0x003073bb;
                          }
                          bVar83 = false;
                          uVar66 = (ulong)(uVar28 & 0xfffffffc);
                          do {
                            pfVar43 = (float *)(uVar80 + uVar70 * 4);
                            auVar128._0_4_ = fVar4 * *pfVar43;
                            auVar128._4_4_ = fVar4 * pfVar43[1];
                            auVar128._8_4_ = fVar4 * pfVar43[2];
                            auVar128._12_4_ = fVar4 * pfVar43[3];
                            auVar106._0_4_ = fVar5 * *pfVar43;
                            auVar106._4_4_ = fVar5 * pfVar43[1];
                            auVar106._8_4_ = fVar5 * pfVar43[2];
                            auVar106._12_4_ = fVar5 * pfVar43[3];
                            *(undefined1 (*) [16])(uVar80 + uVar70 * 4) = auVar128;
                            *(undefined1 (*) [16])(uVar82 + uVar70 * 4) = auVar106;
                            uVar70 = uVar70 + 4;
                          } while (uVar66 != uVar70);
                          if ((uVar28 & 0xfffffffc) == uVar28) goto code_r0x00307290;
                        }
code_r0x003073bb:
                        bVar83 = false;
                        lVar69 = uVar66 - uVar65;
                        do {
                          fVar6 = *(float *)(uVar38 + lVar69 * 4);
                          *(float *)(uVar38 + lVar69 * 4) = fVar4 * fVar6;
                          *(float *)(uVar57 + lVar69 * 4) = fVar5 * fVar6;
                          lVar69 = lVar69 + 1;
                        } while (lVar69 != 0);
                      }
                    }
code_r0x00307290:
                    bVar84 = 0 < (long)uVar53;
                    uVar38 = uVar80;
                    uVar53 = uVar53 - 1;
                    uVar57 = uVar82;
                  } while (bVar84);
                }
              }
            }
          }
          if (0 < (int)uVar63) {
            lVar41 = 0;
            lVar69 = uStack_e98 * 0x980 + lVar75;
            do {
              lVar51 = lVar69 + lVar41 * 0x1300;
              if (*(char *)(lVar69 + 0x14 + lVar41 * 0x1300) == '\x02') {
                cVar7 = *(char *)(lVar51 + 0x15);
                if (cVar7 == '\0') {
                  lVar76 = 0x80;
                  iVar18 = *(int *)(lVar51 + 0x44);
                }
                else {
                  lVar76 = 0x110;
                  if (*(int *)(param_1 + 0x10) == 8) {
                    lVar76 = 0x1a0;
                  }
                  iVar18 = *(int *)(lVar51 + 0x44);
                }
                lVar46 = (long)iVar18;
                if (lVar46 < 0xd) {
                  pauVar33 = (undefined1 (*) [32])(lVar76 + lVar51);
                  do {
                    bVar26 = ff_band_size_short[lVar46 + (long)*(int *)(param_1 + 0x10) * 0xd];
                    uVar63 = (uint)bVar26;
                    uVar57 = (ulong)uVar63;
                    pauVar42 = pauVar33;
                    if (uVar63 == 0) {
                      uVar22 = 0;
                    }
                    else {
                      uVar22 = (ulong)(uVar63 * 2);
                      uVar28 = uVar63;
                      if (bVar26 < 0x10) {
code_r0x003077d6:
                        pbVar39 = abStack_938;
                      }
                      else {
                        uVar38 = (ulong)(uVar63 - 1);
                        pauVar44 = (undefined1 (*) [32])(auStack_92c + uVar38 * 0xc);
                        if (abStack_938 < *pauVar33 + (ulong)(uVar63 * 8) + 4 + uVar38 * 4 &&
                            (undefined1 (*) [32])(*pauVar33 + uVar63 * 8) < pauVar44) {
                          pbVar39 = abStack_938;
                        }
                        else {
                          if ((abStack_938 < *pauVar33 + (ulong)(uVar63 * 4) + 4 + uVar38 * 4 &&
                               (undefined1 (*) [32])(*pauVar33 + uVar63 * 4) < pauVar44) ||
                             (abStack_938 < *pauVar33 + uVar38 * 4 + 4 && pauVar33 < pauVar44))
                          goto code_r0x003077d6;
                          lVar76 = 0;
                          uVar16 = uVar63 & 0xfffffff8;
                          uVar28 = uVar63 - uVar16;
                          pbVar39 = abStack_938 + (ulong)uVar16 * 0xc;
                          pauVar42 = (undefined1 (*) [32])(*pauVar33 + (ulong)uVar16 * 4);
                          pauVar44 = pauVar33;
                          do {
                            auVar89 = *(undefined1 (*) [32])(*pauVar44 + uVar57 * 4);
                            auVar90 = *(undefined1 (*) [32])(*pauVar44 + uVar57 * 8);
                            uVar48 = *(undefined8 *)(*pauVar44 + 0x18);
                            auVar116._8_8_ = uVar48;
                            auVar116._0_8_ = uVar48;
                            auVar116._16_8_ = uVar48;
                            auVar116._24_8_ = uVar48;
                            auVar86 = vpermilps_avx(*(undefined1 (*) [16])(*pauVar44 + uVar57 * 4),
                                                    0xa1);
                            auVar91 = *pauVar44;
                            auVar92 = vshufps_avx(auVar89,auVar89,0xf9);
                            auVar139 = vpermpd_avx2(auVar91,0x60);
                            auVar149 = vpermpd_avx2(ZEXT1632(auVar86),0x44);
                            auVar119 = vshufps_avx(auVar89,auVar89,0xf0);
                            auVar89 = vshufpd_avx(auVar91,auVar91,1);
                            auVar157 = vpermpd_avx2(auVar92,0xea);
                            auVar89 = vblendps_avx(auVar89,auVar119,0x24);
                            auVar92 = vshufpd_avx(auVar90,auVar90,3);
                            auVar91 = vblendps_avx(auVar139,auVar149,0x92);
                            auVar89 = vblendps_avx(auVar89,auVar92,0x49);
                            auVar92 = vblendps_avx(auVar157,auVar116,0x24);
                            auVar90 = vpermpd_avx2(auVar90,0xf6);
                            auVar90 = vblendps_avx(auVar92,auVar90,0x92);
                            uVar48 = *(undefined8 *)(*pauVar44 + uVar57 * 8);
                            auVar117._8_8_ = uVar48;
                            auVar117._0_8_ = uVar48;
                            auVar117._16_8_ = uVar48;
                            auVar117._24_8_ = uVar48;
                            *(undefined1 (*) [32])(auStack_918 + lVar76) = auVar89;
                            pauVar44 = pauVar44 + 1;
                            *(undefined1 (*) [32])(auStack_8f8 + lVar76) = auVar90;
                            auVar89 = vblendps_avx(auVar91,auVar117,0x24);
                            *(undefined1 (*) [32])(abStack_938 + lVar76) = auVar89;
                            lVar76 = lVar76 + 0x60;
                          } while ((ulong)(bVar26 >> 3) * 0x60 != lVar76);
                          if (uVar16 == uVar63) goto code_r0x00307765;
                        }
                      }
                      uVar28 = uVar28 + 1;
                      do {
                        uVar28 = uVar28 - 1;
                        *(undefined4 *)pbVar39 = *(undefined4 *)*pauVar42;
                        *(undefined4 *)(pbVar39 + 4) = *(undefined4 *)(*pauVar42 + uVar57 * 4);
                        puVar30 = *pauVar42;
                        pauVar42 = (undefined1 (*) [32])(*pauVar42 + 4);
                        *(undefined4 *)(pbVar39 + 8) = *(undefined4 *)(puVar30 + uVar57 * 8);
                        pbVar39 = pbVar39 + 0xc;
                      } while (1 < uVar28);
                    }
code_r0x00307765:
                    (*(code *)PTR_memcpy_0058b460)(pauVar33,abStack_938,uVar63 * 0xc);
                    lVar46 = lVar46 + 1;
                    pauVar33 = (undefined1 (*) [32])(*pauVar42 + uVar22 * 4);
                  } while ((int)lVar46 != 0xd);
                  iVar18 = 0x1f;
                  if (*(char *)(lVar51 + 0x14) != '\x02') goto code_r0x00307a70;
                  cVar7 = *(char *)(lVar51 + 0x15);
                }
                iVar18 = 1;
                if (cVar7 != '\0') goto code_r0x00307a70;
              }
              else {
                iVar18 = 0x1f;
code_r0x00307a70:
                auVar92 = _UNK_005e3b60;
                auVar91 = _UNK_005e3260;
                auVar90 = _UNK_005e2d20;
                auVar89 = _UNK_005e14a0;
                pauVar33 = (undefined1 (*) [32])(lVar51 + 200);
                uVar63 = iVar18 + 1;
                do {
                  auVar119 = *pauVar33;
                  auVar139 = pauVar33[-1];
                  uVar63 = uVar63 - 1;
                  auVar149 = vshufps_avx(auVar119,auVar119,0x1b);
                  auVar157 = vshufps_avx(auVar139,auVar139,0x1b);
                  auVar101._0_4_ = auVar149._0_4_ * auVar92._0_4_;
                  auVar101._4_4_ = auVar149._4_4_ * auVar92._4_4_;
                  auVar101._8_4_ = auVar149._8_4_ * auVar92._8_4_;
                  auVar101._12_4_ = auVar149._12_4_ * auVar92._12_4_;
                  auVar101._16_4_ = auVar149._16_4_ * auVar92._16_4_;
                  auVar101._20_4_ = auVar149._20_4_ * auVar92._20_4_;
                  auVar101._24_4_ = auVar149._24_4_ * auVar92._24_4_;
                  auVar101._28_4_ = auVar149._28_4_ * auVar92._28_4_;
                  auVar149 = vpermpd_avx2(auVar157,0x4e);
                  auVar157 = vpermpd_avx2(auVar101,0x4e);
                  auVar102._0_4_ = auVar139._0_4_ * auVar89._0_4_ + auVar157._0_4_;
                  auVar102._4_4_ = auVar139._4_4_ * auVar89._4_4_ + auVar157._4_4_;
                  auVar102._8_4_ = auVar139._8_4_ * auVar89._8_4_ + auVar157._8_4_;
                  auVar102._12_4_ = auVar139._12_4_ * auVar89._12_4_ + auVar157._12_4_;
                  auVar102._16_4_ = auVar139._16_4_ * auVar89._16_4_ + auVar157._16_4_;
                  auVar102._20_4_ = auVar139._20_4_ * auVar89._20_4_ + auVar157._20_4_;
                  auVar102._24_4_ = auVar139._24_4_ * auVar89._24_4_ + auVar157._24_4_;
                  auVar102._28_4_ = auVar139._28_4_ * auVar89._28_4_ + auVar157._28_4_;
                  pauVar33[-1] = auVar102;
                  *(float *)*pauVar33 =
                       -(auVar149._0_4_ * auVar90._0_4_) + auVar119._0_4_ * auVar91._0_4_;
                  *(float *)(*pauVar33 + 4) =
                       -(auVar149._4_4_ * auVar90._4_4_) + auVar119._4_4_ * auVar91._4_4_;
                  *(float *)(*pauVar33 + 8) =
                       -(auVar149._8_4_ * auVar90._8_4_) + auVar119._8_4_ * auVar91._8_4_;
                  *(float *)(*pauVar33 + 0xc) =
                       -(auVar149._12_4_ * auVar90._12_4_) + auVar119._12_4_ * auVar91._12_4_;
                  *(float *)(*pauVar33 + 0x10) =
                       -(auVar149._16_4_ * auVar90._16_4_) + auVar119._16_4_ * auVar91._16_4_;
                  *(float *)(*pauVar33 + 0x14) =
                       -(auVar149._20_4_ * auVar90._20_4_) + auVar119._20_4_ * auVar91._20_4_;
                  *(float *)(*pauVar33 + 0x18) =
                       -(auVar149._24_4_ * auVar90._24_4_) + auVar119._24_4_ * auVar91._24_4_;
                  *(float *)(*pauVar33 + 0x1c) =
                       -(auVar149._28_4_ * auVar90._28_4_) + auVar119._28_4_ * auVar91._28_4_;
                  pauVar33 = (undefined1 (*) [32])(pauVar33[2] + 8);
                } while (1 < uVar63);
              }
              compute_imdct(param_1,lVar51,lVar41 * 0x1200 + uStack_e98 * 0x900 + param_1 + 0x24c0,
                            lVar41 * 0x900 + param_1 + 0x48c0);
              auVar194 = ZEXT1664(CONCAT412(_UNK_005e4904,
                                            CONCAT48(_UNK_005e4904,
                                                     CONCAT44(_UNK_005e4904,_UNK_005e4904))));
              auVar199 = ZEXT3264(CONCAT428(_UNK_005e4904,
                                            CONCAT424(_UNK_005e4904,
                                                      CONCAT420(_UNK_005e4904,
                                                                CONCAT416(_UNK_005e4904,
                                                                          CONCAT412(_UNK_005e4904,
                                                                                    CONCAT48(
                                                  _UNK_005e4904,
                                                  CONCAT44(_UNK_005e4904,_UNK_005e4904))))))));
              uVar22 = (ulong)*(int *)(param_1 + 0x18);
              lVar41 = lVar41 + 1;
              fVar85 = _UNK_005e4904;
            } while (lVar41 < (long)uVar22);
          }
          uStack_e98 = uStack_e98 + 1;
          lStack_e38 = lStack_e38 + 0x980;
          lStack_e70 = lStack_e70 + 0x980;
          lStack_e30 = lStack_e30 + 0x980;
          uStack_e80 = uStack_e80 + 1;
        } while (uStack_e80 != uStack_ea0 - (int)uVar81);
      }
      iVar18 = *(int *)(param_1 + 0x470);
      if (iVar18 < 0) {
        iVar60 = *(int *)(param_1 + 0x478) - iVar18;
        if (-iVar18 < iVar60) {
          iVar60 = -iVar18;
        }
        *(int *)(param_1 + 0x470) = iVar60 + iVar18;
      }
      uVar81 = (ulong)(uStack_ea0 * 0x12);
      *(undefined4 *)(param_1 + 0x458) = 0;
      lVar78 = *(long *)(param_1 + 0x480);
      uVar63 = *(uint *)(param_1 + 0x470);
    }
    if (lVar78 != 0) {
      if ((-uVar63 & 7) != 0) {
        uVar63 = (-uVar63 & 7) + uVar63;
        if (*(uint *)(param_1 + 0x478) < uVar63) {
          uVar63 = *(uint *)(param_1 + 0x478);
        }
        *(uint *)(param_1 + 0x470) = uVar63;
      }
      uVar28 = ((int)(*(int *)(param_1 + 0x474) - uVar63) >> 3) - *(int *)(param_1 + 0x45c);
      if (uVar28 < 0x201) {
        (*(code *)PTR_memmove_0058b670)
                  (param_1 + 0x40,(long)((int)uVar63 >> 3) + *(long *)(param_1 + 0x468),uVar28);
        *(uint *)(param_1 + 0x458) = uVar28;
      }
      else {
        av_log(*(undefined8 *)(param_1 + 0x80d0),0x10,&UNK_00591d7a,uVar28);
      }
      *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x490);
      uVar48 = *(undefined8 *)(param_1 + 0x488);
      *(undefined8 *)*pauVar2 = *(undefined8 *)(param_1 + 0x480);
      *(undefined8 *)(param_1 + 0x470) = uVar48;
      *(undefined8 *)(param_1 + 0x480) = 0;
      *(undefined4 *)(param_1 + 0x45c) = 0;
      uVar63 = *(uint *)(param_1 + 0x470);
    }
    if ((-uVar63 & 7) != 0) {
      uVar63 = (-uVar63 & 7) + uVar63;
      if (*(uint *)(param_1 + 0x478) < uVar63) {
        uVar63 = *(uint *)(param_1 + 0x478);
      }
      *(uint *)(param_1 + 0x470) = uVar63;
    }
    uVar28 = ((int)(*(int *)(param_1 + 0x474) - uVar63) >> 3) - *(int *)(param_1 + 0x45c);
    uVar63 = (uint)uVar81;
    if ((0x200 < uVar28) || ((int)uVar63 < 0)) {
      if ((int)uVar28 < 0) {
        av_log(*(undefined8 *)(param_1 + 0x80d0),0x10,&UNK_005aae7a);
      }
      uVar28 = 0x200;
      if ((int)uVar15 < 0x200) {
        uVar28 = uVar15;
      }
    }
    (*(code *)PTR_memcpy_0058b460)
              (param_1 + 0x40 + (long)*(int *)(param_1 + 0x458),
               (((long)param_3 + *(long *)(param_1 + 0x468)) - (long)(int)uVar28) + -4,
               (long)(int)uVar28);
    *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) + uVar28;
  }
  if ((int)uVar63 < 0) {
    return uVar81;
  }
code_r0x003088a9:
  lVar78 = *(long *)(param_1 + 0x8110);
  if (lVar78 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_005a2e19,&UNK_0059c1e5,0x5fb);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  lVar75 = *(long *)(param_1 + 0x80d0);
  *(undefined4 *)(lVar78 + 0x70) = *(undefined4 *)(lVar75 + 0x178);
  uVar63 = ff_get_buffer(lVar75,lVar78,0);
  if (-1 < (int)uVar63) {
    iVar18 = *(int *)(param_1 + 0x18);
    if (0 < iVar18) {
      lVar78 = param_1 + 0x24c0;
      lVar75 = 0;
      plVar9 = *(long **)(*(long *)(param_1 + 0x8110) + 0x60);
      do {
        if (*(int *)(*(long *)(param_1 + 0x80d0) + 0x15c) == 8) {
          lVar31 = plVar9[lVar75];
          iVar60 = 1;
        }
        else {
          lVar31 = lVar75 * 4 + *plVar9;
          iVar60 = iVar18;
        }
        if ((int)uVar81 != 0) {
          uVar57 = uVar81;
          lVar69 = lVar78;
          do {
            ff_mpa_synth_filter_float
                      (param_1 + 0x80d8,lVar75 * 0x1000 + param_1 + 0x4a0,
                       param_1 + 0x24a0 + lVar75 * 4,ff_mpa_synth_window_float,param_1 + 0x80c4,
                       lVar31,(long)iVar60,lVar69);
            lVar31 = lVar31 + (long)(iVar60 << 5) * 4;
            lVar69 = lVar69 + 0x80;
            uVar57 = uVar57 - 1;
          } while (uVar57 != 0);
          iVar18 = *(int *)(param_1 + 0x18);
        }
        lVar75 = lVar75 + 1;
        lVar78 = lVar78 + 0x1200;
      } while (lVar75 < iVar18);
    }
    uVar63 = (int)uVar81 * iVar18 * 0x80;
  }
  return (ulong)uVar63;
}

