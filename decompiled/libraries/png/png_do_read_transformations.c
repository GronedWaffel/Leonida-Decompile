/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_do_read_transformations(long param_1,uint *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  long lVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte bVar10;
  uint uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  char cVar14;
  ushort *puVar15;
  ulong uVar16;
  long lVar17;
  uint *puVar18;
  ulong *puVar19;
  long lVar20;
  ushort uVar21;
  undefined2 uVar22;
  uint uVar23;
  undefined1 uVar24;
  short sVar25;
  long lVar26;
  undefined *puVar27;
  undefined1 *puVar28;
  byte bVar29;
  byte bVar30;
  undefined1 uVar31;
  short sVar32;
  int iVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined2 *puVar36;
  byte *pbVar37;
  ulong uVar38;
  long lVar39;
  ushort uVar40;
  int iVar41;
  long lVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  byte *pbVar46;
  byte *pbVar47;
  ushort uVar48;
  uint uVar49;
  uint uVar50;
  bool bVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [32];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [32];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [32];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  uint auStack_58 [6];
  undefined2 *puStack_40;
  long lStack_38;
  
  lVar26 = *(long *)(param_1 + 0x1c0);
  if (lVar26 == 0) {
    puVar27 = &UNK_005a3846;
    goto code_r0x0016732b;
  }
  if ((*(uint *)(param_1 + 200) & 0x4040) == 0x4000) {
    puVar27 = &UNK_0058e21e;
    goto code_r0x0016732b;
  }
  lStack_38 = param_1;
  if ((*(uint *)(param_1 + 0xcc) & 0x1000) != 0) {
    if ((char)param_2[4] == '\x03') {
      uVar40 = *(ushort *)(param_1 + 0x1f8);
      lVar20 = *(long *)(param_1 + 0x1e8);
      lVar39 = *(long *)(param_1 + 0x280);
      uVar11 = *param_2;
      uVar12 = (ulong)uVar11;
      bVar10 = *(byte *)((long)param_2 + 0x11);
      lVar17 = lVar26 + 1;
      if (bVar10 < 8) {
        if (bVar10 == 4) {
          uVar43 = 0;
          if (uVar11 != 0) {
            pbVar37 = (byte *)(lVar26 + uVar12);
            uVar44 = uVar11 * 4 & 4;
            pbVar46 = (byte *)((ulong)(uVar11 - 1 >> 1) + lVar17);
            uVar16 = uVar12;
            do {
              *pbVar37 = *pbVar46 >> (uVar44 & 0x1f) & 0xf;
              bVar51 = uVar44 == 4;
              uVar44 = uVar44 + 4;
              if (bVar51) {
                uVar44 = 0;
              }
              pbVar37 = pbVar37 + -1;
              pbVar46 = pbVar46 + -(ulong)bVar51;
              uVar49 = (int)uVar16 - 1;
              uVar16 = (ulong)uVar49;
              uVar43 = uVar12;
            } while (uVar49 != 0);
          }
        }
        else if (bVar10 == 2) {
          uVar43 = 0;
          if (uVar11 != 0) {
            pbVar37 = (byte *)(lVar26 + uVar12);
            uVar44 = ~(uVar11 * 2 + 6) & 6;
            pbVar46 = (byte *)((ulong)(uVar11 - 1 >> 2) + lVar17);
            uVar16 = uVar12;
            do {
              *pbVar37 = *pbVar46 >> (uVar44 & 0x1f) & 3;
              bVar51 = uVar44 == 6;
              uVar44 = uVar44 + 2;
              if (bVar51) {
                uVar44 = 0;
              }
              pbVar37 = pbVar37 + -1;
              pbVar46 = pbVar46 + -(ulong)bVar51;
              uVar49 = (int)uVar16 - 1;
              uVar16 = (ulong)uVar49;
              uVar43 = uVar12;
            } while (uVar49 != 0);
          }
        }
        else {
          uVar43 = uVar12;
          if (bVar10 == 1) {
            uVar43 = 0;
            if (uVar11 != 0) {
              lVar42 = lVar26 + uVar12;
              uVar44 = -uVar11 & 7;
              pbVar37 = (byte *)((ulong)(uVar11 - 1 >> 3) + lVar17);
              uVar16 = uVar12;
              do {
                *(bool *)lVar42 = (*pbVar37 >> (uVar44 & 0x1f) & 1) != 0;
                bVar51 = uVar44 == 7;
                uVar44 = uVar44 + 1;
                if (bVar51) {
                  uVar44 = 0;
                }
                lVar42 = lVar42 + -1;
                pbVar37 = pbVar37 + -(ulong)bVar51;
                uVar49 = (int)uVar16 - 1;
                uVar16 = (ulong)uVar49;
                uVar43 = uVar12;
              } while (uVar49 != 0);
            }
          }
        }
        *(undefined1 *)((long)param_2 + 0x11) = 8;
        *(undefined1 *)((long)param_2 + 0x13) = 8;
        *(ulong *)(param_2 + 2) = uVar43;
      }
      else if (bVar10 != 8) goto code_r0x0016443a;
      uVar44 = uVar11;
      if (uVar40 == 0) {
        uVar43 = (ulong)(uVar11 * 3);
        if (uVar11 != 0) {
          puVar28 = (undefined1 *)(lVar26 + uVar43);
          pbVar37 = (byte *)(lVar26 + uVar12);
          do {
            *puVar28 = *(undefined1 *)(lVar20 + 2 + (ulong)*pbVar37 * 3);
            puVar28[-1] = *(undefined1 *)(lVar20 + 1 + (ulong)*pbVar37 * 3);
            bVar10 = *pbVar37;
            pbVar37 = pbVar37 + -1;
            puVar28[-2] = *(undefined1 *)(lVar20 + (ulong)bVar10 * 3);
            puVar28 = puVar28 + -3;
            uVar11 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar11;
          } while (uVar11 != 0);
        }
        uVar34 = 3;
        uVar24 = 2;
        *(undefined1 *)((long)param_2 + 0x11) = 8;
        *(undefined1 *)((long)param_2 + 0x13) = 0x18;
      }
      else {
        while (uVar44 != 0) {
          uVar34 = 0xff;
          if (*(byte *)(lVar26 + uVar12) < uVar40) {
            uVar34 = *(undefined1 *)(lVar39 + (ulong)*(byte *)(lVar26 + uVar12));
          }
          *(undefined1 *)(lVar26 + uVar12 * 4) = uVar34;
          *(undefined1 *)(lVar26 + -1 + uVar12 * 4) =
               *(undefined1 *)(lVar20 + 2 + (ulong)*(byte *)(lVar26 + uVar12) * 3);
          *(undefined1 *)(lVar26 + -2 + uVar12 * 4) =
               *(undefined1 *)(lVar20 + 1 + (ulong)*(byte *)(lVar26 + uVar12) * 3);
          *(undefined1 *)(lVar26 + -3 + uVar12 * 4) =
               *(undefined1 *)(lVar20 + (ulong)*(byte *)(lVar26 + uVar12) * 3);
          uVar12 = uVar12 - 1;
          uVar44 = (uint)uVar12;
        }
        uVar43 = (ulong)(uVar11 << 2);
        *(undefined1 *)((long)param_2 + 0x11) = 8;
        *(undefined1 *)((long)param_2 + 0x13) = 0x20;
        uVar34 = 4;
        uVar24 = 6;
      }
      *(ulong *)(param_2 + 2) = uVar43;
      *(undefined1 *)(param_2 + 4) = uVar24;
      *(undefined1 *)((long)param_2 + 0x12) = uVar34;
    }
    else {
      if (((*(uint *)(param_1 + 0xcc) & 0x2000000) == 0) || (*(short *)(param_1 + 0x1f8) == 0)) {
        lVar17 = 0;
      }
      else {
        lVar17 = param_1 + 0x288;
      }
      png_do_expand(param_2,lVar26 + 1,lVar17);
    }
  }
code_r0x0016443a:
  uVar11 = *(uint *)(param_1 + 0xcc);
  if (((uVar11 & 0x40080) == 0x40000) && ((byte)((byte)param_2[4] | 2) == 6)) {
    png_do_strip_channel(param_2,*(long *)(param_1 + 0x1c0) + 1,0);
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
  lVar26 = lStack_38;
  if (((uVar11 & 0x600000) != 0) && (uVar44 = param_2[4], (uVar44 & 3) == 2)) {
    uVar40 = *(ushort *)(param_1 + 0x36a);
    uVar21 = *(ushort *)(param_1 + 0x36c);
    puStack_40 = (undefined2 *)(ulong)uVar40;
    puVar36 = puStack_40;
    pbVar37 = (byte *)(*(long *)(param_1 + 0x1c0) + 1);
    iVar33 = 0x8000 - ((uint)uVar40 + (uint)uVar21);
    uVar11 = *param_2;
    uVar12 = (ulong)uVar11;
    uVar49 = (uint)uVar21;
    puStack_40._0_4_ = (uint)uVar40;
    if (*(char *)((long)param_2 + 0x11) == '\b') {
      lVar17 = *(long *)(param_1 + 0x250);
      if ((lVar17 != 0) && (lVar20 = *(long *)(param_1 + 600), lVar20 != 0)) {
        bVar51 = false;
        pbVar46 = pbVar37;
        uVar43 = uVar12;
joined_r0x001644f8:
        if (uVar11 != 0) {
          do {
            bVar10 = *pbVar37;
            if ((bVar10 == pbVar37[1]) && (bVar10 == pbVar37[2])) {
              if (*(long *)(lStack_38 + 0x240) != 0) {
                pbVar47 = (byte *)(*(long *)(lStack_38 + 0x240) + (ulong)bVar10);
                goto code_r0x00164598;
              }
            }
            else {
              bVar51 = true;
              pbVar47 = (byte *)((ulong)((uint)*(byte *)(lVar20 + (ulong)pbVar37[2]) * iVar33 +
                                         0x4000 + *(byte *)(lVar20 + (ulong)pbVar37[1]) * uVar49 +
                                                  *(byte *)(lVar20 + (ulong)bVar10) *
                                                  (uint)puStack_40 >> 0xf) + lVar17);
code_r0x00164598:
              bVar10 = *pbVar47;
            }
            *pbVar46 = bVar10;
            if ((uVar44 & 4) != 0) goto code_r0x00164510;
            pbVar37 = pbVar37 + 3;
            pbVar46 = pbVar46 + 1;
            uVar11 = (int)uVar43 - 1;
            uVar43 = (ulong)uVar11;
            if (uVar11 == 0) break;
          } while( true );
        }
        goto code_r0x00164850;
      }
      bVar51 = false;
      pbVar46 = pbVar37;
      uVar43 = uVar12;
      while (uVar11 != 0) {
        while( true ) {
          bVar10 = *pbVar37;
          if ((bVar10 != pbVar37[1]) || (bVar10 != pbVar37[2])) {
            bVar51 = true;
            bVar10 = (byte)((uint)pbVar37[2] * iVar33 +
                            pbVar37[1] * uVar49 + bVar10 * (uint)puStack_40 >> 0xf);
          }
          *pbVar46 = bVar10;
          if ((uVar44 & 4) != 0) break;
          pbVar37 = pbVar37 + 3;
          pbVar46 = pbVar46 + 1;
          uVar11 = (int)uVar43 - 1;
          uVar43 = (ulong)uVar11;
          if (uVar11 == 0) goto code_r0x00164850;
        }
        pbVar47 = pbVar37 + 3;
        pbVar37 = pbVar37 + 4;
        pbVar46[1] = *pbVar47;
        pbVar46 = pbVar46 + 2;
        uVar11 = (int)uVar43 - 1;
        uVar43 = (ulong)uVar11;
      }
    }
    else {
      lVar17 = *(long *)(param_1 + 0x268);
      if ((lVar17 != 0) && (lVar20 = *(long *)(param_1 + 0x260), lVar20 != 0)) {
        bVar51 = false;
        pbVar46 = pbVar37;
        uVar43 = uVar12;
joined_r0x001645e7:
        if (uVar11 != 0) {
          do {
            bVar10 = pbVar37[2];
            uVar40 = swap_bytes(*(undefined2 *)pbVar37);
            bVar30 = pbVar37[3];
            uVar48 = swap_bytes(*(undefined2 *)(pbVar37 + 4));
            if ((CONCAT11(bVar10,bVar30) == uVar40) && (uVar40 == uVar48)) {
              if (*(long *)(lStack_38 + 0x248) != 0) {
                puVar15 = (ushort *)
                          ((ulong)((uint)bVar10 + (uint)bVar10) +
                          *(long *)(*(long *)(lStack_38 + 0x248) +
                                   (ulong)(bVar30 >> (*(byte *)(lStack_38 + 0x238) & 0x1f)) * 8));
                goto code_r0x00164703;
              }
            }
            else {
              bVar29 = *(byte *)(lStack_38 + 0x238);
              uVar11 = (uint)*(ushort *)
                              (*(long *)(lVar17 + (ulong)(byte)((byte)uVar48 >> (bVar29 & 0x1f)) * 8
                                        ) + (ulong)(uVar48 >> 8) * 2) * iVar33 + 0x4000 +
                       (uint)*(ushort *)
                              (*(long *)(lVar17 + (ulong)(bVar30 >> (bVar29 & 0x1f)) * 8) +
                              (ulong)bVar10 * 2) * (uint)uVar21 +
                       *(ushort *)
                        (*(long *)(lVar17 + (ulong)((uVar40 & 0xff) >> (bVar29 & 0x1f)) * 8) +
                        (ulong)(uVar40 >> 8) * 2) * (uint)puStack_40;
              puVar15 = (ushort *)
                        ((ulong)(uVar11 >> 0x16 & 0x1fe) +
                        *(long *)(lVar20 + (ulong)((uVar11 >> 0xf & 0xff) >> (bVar29 & 0x1f)) * 8));
              bVar51 = true;
code_r0x00164703:
              uVar40 = *puVar15;
            }
            uVar22 = swap_bytes(uVar40);
            *(undefined2 *)pbVar46 = uVar22;
            if ((uVar44 & 4) != 0) goto code_r0x00164600;
            pbVar37 = pbVar37 + 6;
            pbVar46 = pbVar46 + 2;
            uVar11 = (int)uVar43 - 1;
            uVar43 = (ulong)uVar11;
            if (uVar11 == 0) break;
          } while( true );
        }
        goto code_r0x00164850;
      }
      bVar51 = false;
      pbVar46 = pbVar37;
      uVar43 = uVar12;
      while (uVar11 != 0) {
        while( true ) {
          uVar40 = swap_bytes(*(undefined2 *)pbVar37);
          uVar48 = swap_bytes(*(undefined2 *)(pbVar37 + 2));
          uVar21 = swap_bytes(*(undefined2 *)(pbVar37 + 4));
          if (uVar40 != uVar21 || uVar40 != uVar48) {
            bVar51 = true;
          }
          uVar11 = (uint)uVar21 * iVar33 + 0x4000 + uVar48 * uVar49 + uVar40 * (uint)puStack_40;
          *pbVar46 = (byte)(uVar11 >> 0x17);
          pbVar46[1] = (byte)(uVar11 >> 0xf);
          if ((uVar44 & 4) != 0) break;
          pbVar37 = pbVar37 + 6;
          pbVar46 = pbVar46 + 2;
          uVar11 = (int)uVar43 - 1;
          uVar43 = (ulong)uVar11;
          if (uVar11 == 0) goto code_r0x00164850;
        }
        pbVar46[2] = pbVar37[6];
        pbVar47 = pbVar37 + 7;
        pbVar37 = pbVar37 + 8;
        pbVar46[3] = *pbVar47;
        pbVar46 = pbVar46 + 4;
        uVar11 = (int)uVar43 - 1;
        uVar43 = (ulong)uVar11;
      }
    }
code_r0x00164850:
    cVar14 = *(char *)((long)param_2 + 0x12) + -2;
    *(char *)((long)param_2 + 0x12) = cVar14;
    *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xfd;
    bVar10 = *(char *)((long)param_2 + 0x11) * cVar14;
    *(byte *)((long)param_2 + 0x13) = bVar10;
    if (bVar10 < 8) {
      uVar12 = bVar10 * uVar12 + 7 >> 3;
    }
    else {
      uVar12 = (bVar10 >> 3) * uVar12;
    }
    *(ulong *)(param_2 + 2) = uVar12;
    uVar11 = *(uint *)(lStack_38 + 0xcc);
    param_1 = lVar26;
    puStack_40 = puVar36;
    if (bVar51) {
      *(undefined1 *)(lStack_38 + 0x368) = 1;
      if ((uVar11 & 0x600000) == 0x400000) {
        png_warning(lStack_38,&UNK_0058f68f);
        uVar11 = *(uint *)(lVar26 + 0xcc);
      }
      if ((uVar11 & 0x600000) == 0x200000) {
        puVar27 = &UNK_0058f68f;
        goto code_r0x0016732b;
      }
    }
  }
  if (((uVar11 & 0x4000) != 0) && ((*(byte *)(param_1 + 0xc5) & 8) == 0)) {
    png_do_gray_to_rgb(param_2,*(long *)(param_1 + 0x1c0) + 1);
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
  if (((char)uVar11 < '\0') && ((byte)param_2[4] < 7)) {
    pbVar46 = *(byte **)(param_1 + 0x1c0);
    lVar26 = *(long *)(param_1 + 0x240);
    lVar17 = *(long *)(param_1 + 0x250);
    lVar20 = *(long *)(param_1 + 600);
    lVar39 = *(long *)(param_1 + 0x248);
    lVar42 = *(long *)(param_1 + 0x260);
    lVar4 = *(long *)(param_1 + 0x268);
    uVar11 = *(uint *)(param_1 + 0x238);
    uVar44 = *(uint *)(param_1 + 200);
    uVar49 = *param_2;
    pbVar37 = pbVar46 + 1;
    param_1 = lStack_38;
    switch((byte)param_2[4]) {
    case 0:
      switch(*(undefined1 *)((long)param_2 + 0x11)) {
      case 1:
        if (uVar49 != 0) {
          uVar40 = *(ushort *)(lStack_38 + 0x290);
          uVar11 = 7;
          do {
            if ((*pbVar37 >> (uVar11 & 0x1f) & 1) == uVar40) {
              *pbVar37 = (byte)(*(int *)(lStack_38 + 0x21c) << (uVar11 & 0x1f)) |
                         (byte)(0x7f7f >> ((byte)(7 - (char)uVar11) & 0x1f)) & *pbVar37;
            }
            bVar51 = uVar11 == 0;
            uVar11 = uVar11 - 1;
            if (bVar51) {
              uVar11 = 7;
            }
            pbVar37 = pbVar37 + bVar51;
            uVar49 = uVar49 - 1;
          } while (uVar49 != 0);
        }
        break;
      case 2:
        if (lVar26 == 0) {
          if (uVar49 != 0) {
            uVar40 = *(ushort *)(lStack_38 + 0x290);
            uVar11 = 6;
            do {
              if ((*pbVar37 >> (uVar11 & 0x1f) & 3) == uVar40) {
                *pbVar37 = (byte)(*(int *)(lStack_38 + 0x21c) << (uVar11 & 0x1f)) |
                           (byte)(0x3f3f >> ((byte)(6 - (char)uVar11) & 0x1f)) & *pbVar37;
              }
              bVar51 = uVar11 == 0;
              uVar11 = uVar11 - 2;
              if (bVar51) {
                uVar11 = 6;
              }
              pbVar37 = pbVar37 + bVar51;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
          }
        }
        else if (uVar49 != 0) {
          uVar40 = *(ushort *)(lStack_38 + 0x290);
          uVar11 = 6;
          do {
            bVar10 = *pbVar37;
            uVar44 = bVar10 >> (uVar11 & 0x1f) & 3;
            if (uVar44 == uVar40) {
              bVar10 = (byte)(*(int *)(lStack_38 + 0x21c) << (uVar11 & 0x1f)) |
                       (byte)(0x3f3f >> ((byte)(6 - (char)uVar11) & 0x1f)) & bVar10;
            }
            else {
              bVar10 = (*(byte *)(lVar26 + (ulong)uVar44 * 0x55) >> 6) << (uVar11 & 0x1f) |
                       (byte)(0x3f3f >> ((byte)(6 - (char)uVar11) & 0x1f)) & bVar10;
            }
            *pbVar37 = bVar10;
            bVar51 = uVar11 == 0;
            uVar11 = uVar11 - 2;
            if (bVar51) {
              uVar11 = 6;
            }
            pbVar37 = pbVar37 + bVar51;
            uVar49 = uVar49 - 1;
          } while (uVar49 != 0);
        }
        break;
      case 4:
        if (lVar26 == 0) {
          if (uVar49 != 0) {
            uVar40 = *(ushort *)(lStack_38 + 0x290);
            uVar11 = 4;
            do {
              if ((*pbVar37 >> (uVar11 & 0x1f) & 0xf) == uVar40) {
                *pbVar37 = (byte)(*(int *)(lStack_38 + 0x21c) << (uVar11 & 0x1f)) |
                           (byte)(0xf0f >> ((byte)(4 - (char)uVar11) & 0x1f)) & *pbVar37;
              }
              bVar51 = uVar11 == 0;
              uVar11 = uVar11 - 4;
              if (bVar51) {
                uVar11 = 4;
              }
              pbVar37 = pbVar37 + bVar51;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
          }
        }
        else if (uVar49 != 0) {
          uVar40 = *(ushort *)(lStack_38 + 0x290);
          uVar11 = 4;
          do {
            bVar10 = *pbVar37;
            uVar44 = bVar10 >> (uVar11 & 0x1f) & 0xf;
            if (uVar44 == uVar40) {
              bVar10 = (byte)(*(int *)(lStack_38 + 0x21c) << (uVar11 & 0x1f)) |
                       (byte)(0xf0f >> ((byte)(4 - (char)uVar11) & 0x1f)) & bVar10;
            }
            else {
              bVar10 = (*(byte *)(lVar26 + (ulong)(uVar44 << 4 | uVar44)) >> 4) << (uVar11 & 0x1f) |
                       (byte)(0xf0f >> ((byte)(4 - (char)uVar11) & 0x1f)) & bVar10;
            }
            *pbVar37 = bVar10;
            bVar51 = uVar11 == 0;
            uVar11 = uVar11 - 4;
            if (bVar51) {
              uVar11 = 4;
            }
            pbVar37 = pbVar37 + bVar51;
            uVar49 = uVar49 - 1;
          } while (uVar49 != 0);
        }
        break;
      case 8:
        if (lVar26 == 0) {
          if (uVar49 != 0) {
            uVar40 = *(ushort *)(lStack_38 + 0x290);
            lVar26 = 0;
            do {
              if (uVar40 == pbVar37[lVar26]) {
                pbVar37[lVar26] = *(byte *)(lStack_38 + 0x21c);
              }
              lVar26 = lVar26 + 1;
            } while (uVar49 != (uint)lVar26);
          }
        }
        else if (uVar49 != 0) {
          uVar40 = *(ushort *)(lStack_38 + 0x290);
          lVar17 = 0;
          do {
            if (uVar40 == pbVar37[lVar17]) {
              bVar10 = *(byte *)(lStack_38 + 0x21c);
            }
            else {
              bVar10 = *(byte *)(lVar26 + (ulong)pbVar37[lVar17]);
            }
            pbVar37[lVar17] = bVar10;
            lVar17 = lVar17 + 1;
          } while (uVar49 != (uint)lVar17);
        }
        break;
      case 0x10:
        if (lVar39 == 0) {
          if (uVar49 != 0) {
            sVar32 = *(short *)(lStack_38 + 0x290);
            lVar26 = 0;
            do {
              sVar25 = swap_bytes(*(undefined2 *)(pbVar46 + lVar26 * 2 + 1));
              if (sVar25 == sVar32) {
                uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x21c));
                *(undefined2 *)(pbVar46 + lVar26 * 2 + 1) = uVar22;
              }
              lVar26 = lVar26 + 1;
            } while (uVar49 != (uint)lVar26);
          }
        }
        else if (uVar49 != 0) {
          sVar32 = *(short *)(lStack_38 + 0x290);
          lVar26 = 0;
          do {
            bVar10 = pbVar37[lVar26 * 2];
            puVar36 = (undefined2 *)(lStack_38 + 0x21c);
            if (CONCAT11(bVar10,pbVar46[lVar26 * 2 + 2]) != sVar32) {
              puVar36 = (undefined2 *)
                        ((ulong)((uint)bVar10 + (uint)bVar10) +
                        *(long *)(lVar39 + (ulong)(pbVar46[lVar26 * 2 + 2] >> (uVar11 & 0x1f)) * 8))
              ;
            }
            uVar22 = swap_bytes(*puVar36);
            *(undefined2 *)(pbVar37 + lVar26 * 2) = uVar22;
            lVar26 = lVar26 + 1;
          } while (uVar49 != (uint)lVar26);
        }
      }
      break;
    case 2:
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        if (lVar26 == 0) {
          if (uVar49 != 0) {
            uVar40 = *(ushort *)(lStack_38 + 0x28a);
            do {
              pbVar37 = pbVar46 + 3;
              if (((uVar40 == pbVar46[1]) && (*(ushort *)(lStack_38 + 0x28c) == (ushort)pbVar46[2]))
                 && (*(ushort *)(lStack_38 + 0x28e) == (ushort)*pbVar37)) {
                pbVar46[1] = *(byte *)(lStack_38 + 0x216);
                pbVar46[2] = *(byte *)(lStack_38 + 0x218);
                *pbVar37 = *(byte *)(lStack_38 + 0x21a);
              }
              uVar49 = uVar49 - 1;
              pbVar46 = pbVar37;
            } while (uVar49 != 0);
          }
        }
        else if (uVar49 != 0) {
          uVar40 = *(ushort *)(lStack_38 + 0x28a);
          do {
            pbVar37 = pbVar46 + 3;
            if (((uVar40 == pbVar46[1]) && (*(ushort *)(lStack_38 + 0x28c) == (ushort)pbVar46[2]))
               && (*(ushort *)(lStack_38 + 0x28e) == (ushort)*pbVar37)) {
              pbVar46[1] = *(byte *)(lStack_38 + 0x216);
              pbVar46[2] = *(byte *)(lStack_38 + 0x218);
              bVar10 = *(byte *)(lStack_38 + 0x21a);
            }
            else {
              pbVar46[1] = *(byte *)(lVar26 + (ulong)pbVar46[1]);
              pbVar46[2] = *(byte *)(lVar26 + (ulong)pbVar46[2]);
              bVar10 = *(byte *)(lVar26 + (ulong)*pbVar37);
            }
            *pbVar37 = bVar10;
            uVar49 = uVar49 - 1;
            pbVar46 = pbVar37;
          } while (uVar49 != 0);
        }
      }
      else if (lVar39 == 0) {
        if (uVar49 != 0) {
          sVar32 = *(short *)(lStack_38 + 0x28a);
          do {
            sVar25 = swap_bytes(*(undefined2 *)(pbVar46 + 1));
            if (((sVar25 == sVar32) &&
                (sVar25 = swap_bytes(*(undefined2 *)(pbVar46 + 3)),
                sVar25 == *(short *)(lStack_38 + 0x28c))) &&
               (sVar25 = swap_bytes(*(undefined2 *)(pbVar46 + 5)),
               sVar25 == *(short *)(lStack_38 + 0x28e))) {
              uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x216));
              *(undefined2 *)(pbVar46 + 1) = uVar22;
              uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x218));
              *(undefined2 *)(pbVar46 + 3) = uVar22;
              uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x21a));
              *(undefined2 *)(pbVar46 + 5) = uVar22;
            }
            uVar49 = uVar49 - 1;
            pbVar46 = pbVar46 + 6;
          } while (uVar49 != 0);
        }
      }
      else if (uVar49 != 0) {
        sVar32 = *(short *)(lStack_38 + 0x28a);
        puStack_40 = (undefined2 *)(lStack_38 + 0x21a);
        do {
          bVar10 = pbVar46[6];
          if (((CONCAT11(pbVar46[1],pbVar46[2]) == sVar32) &&
              (CONCAT11(pbVar46[3],pbVar46[4]) == *(short *)(lStack_38 + 0x28c))) &&
             (CONCAT11(pbVar46[5],bVar10) == *(short *)(lStack_38 + 0x28e))) {
            uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x216));
            *(undefined2 *)(pbVar46 + 1) = uVar22;
            uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x218));
            *(undefined2 *)(pbVar46 + 3) = uVar22;
            puVar36 = puStack_40;
          }
          else {
            uVar22 = swap_bytes(*(undefined2 *)
                                 (*(long *)(lVar39 + (ulong)(pbVar46[2] >> (uVar11 & 0x1f)) * 8) +
                                 (ulong)pbVar46[1] * 2));
            *(undefined2 *)(pbVar46 + 1) = uVar22;
            uVar22 = swap_bytes(*(undefined2 *)
                                 (*(long *)(lVar39 + (ulong)(pbVar46[4] >> (uVar11 & 0x1f)) * 8) +
                                 (ulong)pbVar46[3] * 2));
            *(undefined2 *)(pbVar46 + 3) = uVar22;
            puVar36 = (undefined2 *)
                      ((ulong)((uint)pbVar46[5] * 2) +
                      *(long *)(lVar39 + (ulong)(bVar10 >> (uVar11 & 0x1f)) * 8));
          }
          uVar22 = swap_bytes(*puVar36);
          *(undefined2 *)(pbVar46 + 5) = uVar22;
          uVar49 = uVar49 - 1;
          pbVar46 = pbVar46 + 6;
        } while (uVar49 != 0);
      }
      break;
    case 4:
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        if (((lVar20 == 0) || (lVar17 == 0)) || (lVar26 == 0)) {
          if (uVar49 != 0) {
            lVar26 = 0;
            do {
              bVar10 = pbVar46[lVar26 * 2 + 2];
              if (bVar10 != 0xff) {
                if (bVar10 == 0) {
                  bVar10 = *(byte *)(lStack_38 + 0x21c);
                }
                else {
                  uVar40 = (ushort)(byte)~bVar10 * *(short *)(lStack_38 + 0x21c) + 0x80 +
                           (ushort)pbVar46[lVar26 * 2 + 1] * (ushort)bVar10;
                  bVar10 = (byte)((uint)(uVar40 >> 8) + (uint)uVar40 >> 8);
                }
                pbVar46[lVar26 * 2 + 1] = bVar10;
              }
              lVar26 = lVar26 + 1;
            } while (uVar49 != (uint)lVar26);
          }
        }
        else if (uVar49 != 0) {
          lVar39 = 0;
          do {
            bVar10 = pbVar46[lVar39 * 2 + 2];
            if (bVar10 == 0) {
              bVar10 = *(byte *)(lStack_38 + 0x21c);
            }
            else if (bVar10 == 0xff) {
              bVar10 = *(byte *)(lVar26 + (ulong)pbVar37[lVar39 * 2]);
            }
            else {
              uVar11 = (ushort)((ushort)(byte)~bVar10 * *(short *)(lStack_38 + 0x226)) + 0x80 +
                       (uint)*(byte *)(lVar20 + (ulong)pbVar37[lVar39 * 2]) * (uint)bVar10 & 0xffff;
              uVar11 = (uVar11 >> 8) + uVar11;
              bVar10 = (byte)(uVar11 >> 8);
              if ((uVar44 & 0x2000) == 0) {
                bVar10 = *(byte *)(lVar17 + (ulong)(uVar11 >> 8 & 0xff));
              }
            }
            pbVar37[lVar39 * 2] = bVar10;
            lVar39 = lVar39 + 1;
          } while (uVar49 != (uint)lVar39);
        }
      }
      else if (((lVar39 == 0) || (lVar42 == 0)) || (lVar4 == 0)) {
        if (uVar49 != 0) {
          lVar26 = 0;
          do {
            uVar40 = swap_bytes(*(undefined2 *)(pbVar46 + lVar26 * 4 + 3));
            if (uVar40 != 0xffff) {
              uVar11 = (uint)uVar40;
              if (uVar11 == 0) {
                uVar22 = *(undefined2 *)(lStack_38 + 0x21c);
                pbVar37[lVar26 * 4] = (byte)((ushort)uVar22 >> 8);
                pbVar46[lVar26 * 4 + 2] = (byte)uVar22;
              }
              else {
                iVar41 = (ushort)(*(ushort *)(pbVar37 + lVar26 * 4) << 8 |
                                 *(ushort *)(pbVar37 + lVar26 * 4) >> 8) * uVar11;
                iVar33 = (uVar11 ^ 0xffff) * (uint)*(ushort *)(lStack_38 + 0x21c);
                iVar33 = ((uint)(iVar33 + 0x8000 + iVar41) >> 0x10) + 0x8000 + iVar33 + iVar41;
                pbVar37[lVar26 * 4] = (byte)((uint)iVar33 >> 0x18);
                pbVar46[lVar26 * 4 + 2] = (byte)((uint)iVar33 >> 0x10);
              }
            }
            lVar26 = lVar26 + 1;
          } while (uVar49 != (uint)lVar26);
        }
      }
      else if (uVar49 != 0) {
        lVar26 = 0;
        do {
          uVar40 = swap_bytes(*(undefined2 *)(pbVar46 + lVar26 * 4 + 3));
          if (uVar40 == 0) {
            uVar22 = *(undefined2 *)(lStack_38 + 0x21c);
code_r0x00165566:
            pbVar37[lVar26 * 4] = (byte)((ushort)uVar22 >> 8);
            pbVar46[lVar26 * 4 + 2] = (byte)uVar22;
          }
          else {
            if (uVar40 == 0xffff) {
              uVar22 = *(undefined2 *)
                        (*(long *)(lVar39 + (ulong)(pbVar46[lVar26 * 4 + 2] >> (uVar11 & 0x1f)) * 8)
                        + (ulong)pbVar37[lVar26 * 4] * 2);
              goto code_r0x00165566;
            }
            iVar33 = (uint)*(ushort *)
                            (*(long *)(lVar4 + (ulong)(pbVar46[lVar26 * 4 + 2] >> (uVar11 & 0x1f)) *
                                               8) + (ulong)pbVar37[lVar26 * 4] * 2) * (uint)uVar40;
            iVar41 = (uVar40 ^ 0xffff) * (uint)*(ushort *)(lStack_38 + 0x226);
            uVar23 = ((uint)(iVar33 + 0x8000 + iVar41) >> 0x10) + 0x8000 + iVar33 + iVar41;
            uVar22 = (undefined2)(uVar23 >> 0x10);
            if ((uVar44 & 0x2000) == 0) {
              uVar22 = *(undefined2 *)
                        (*(long *)(lVar42 + (ulong)((uVar23 >> 0x10 & 0xff) >> (uVar11 & 0x1f)) * 8)
                        + (ulong)(uVar23 >> 0x18) * 2);
            }
            uVar22 = swap_bytes(uVar22);
            *(undefined2 *)(pbVar37 + lVar26 * 4) = uVar22;
          }
          lVar26 = lVar26 + 1;
        } while (uVar49 != (uint)lVar26);
      }
      break;
    case 6:
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        if (((lVar20 == 0) || (lVar17 == 0)) || (lVar26 == 0)) {
          if (uVar49 != 0) {
            lVar26 = 0;
            do {
              uVar11 = (uint)pbVar46[lVar26 * 4 + 4];
              if (uVar11 != 0xff) {
                if (uVar11 == 0) {
                  pbVar46[lVar26 * 4 + 1] = *(byte *)(lStack_38 + 0x216);
                  pbVar46[lVar26 * 4 + 2] = *(byte *)(lStack_38 + 0x218);
                  pbVar46[lVar26 * 4 + 3] = *(byte *)(lStack_38 + 0x21a);
                }
                else {
                  bVar10 = ~pbVar46[lVar26 * 4 + 4];
                  iVar33 = (uint)*(ushort *)(lStack_38 + 0x216) * (uint)bVar10;
                  pbVar46[lVar26 * 4 + 1] =
                       (byte)((pbVar46[lVar26 * 4 + 1] * uVar11 + 0x80 + iVar33 >> 8 & 0xff) + 0x80
                              + pbVar46[lVar26 * 4 + 1] * uVar11 + iVar33 >> 8);
                  iVar33 = (uint)*(ushort *)(lStack_38 + 0x218) * (uint)bVar10;
                  pbVar46[lVar26 * 4 + 2] =
                       (byte)((pbVar46[lVar26 * 4 + 2] * uVar11 + 0x80 + iVar33 >> 8 & 0xff) + 0x80
                              + pbVar46[lVar26 * 4 + 2] * uVar11 + iVar33 >> 8);
                  iVar33 = (uint)*(ushort *)(lStack_38 + 0x21a) * (uint)bVar10;
                  pbVar46[lVar26 * 4 + 3] =
                       (byte)((pbVar46[lVar26 * 4 + 3] * uVar11 + 0x80 + iVar33 >> 8 & 0xff) + 0x80
                              + pbVar46[lVar26 * 4 + 3] * uVar11 + iVar33 >> 8);
                }
              }
              lVar26 = lVar26 + 1;
            } while (uVar49 != (uint)lVar26);
          }
        }
        else if (uVar49 != 0) {
          lVar39 = 0;
          do {
            bVar10 = pbVar46[lVar39 * 4 + 4];
            if (bVar10 == 0) {
              pbVar37[lVar39 * 4] = *(byte *)(lStack_38 + 0x216);
              pbVar46[lVar39 * 4 + 2] = *(byte *)(lStack_38 + 0x218);
              bVar10 = *(byte *)(lStack_38 + 0x21a);
code_r0x00164e53:
              pbVar46[lVar39 * 4 + 3] = bVar10;
            }
            else {
              uVar11 = (uint)bVar10;
              if (uVar11 == 0xff) {
                pbVar37[lVar39 * 4] = *(byte *)(lVar26 + (ulong)pbVar37[lVar39 * 4]);
                pbVar46[lVar39 * 4 + 2] = *(byte *)(lVar26 + (ulong)pbVar46[lVar39 * 4 + 2]);
                bVar10 = *(byte *)(lVar26 + (ulong)pbVar46[lVar39 * 4 + 3]);
                goto code_r0x00164e53;
              }
              bVar29 = ~bVar10;
              iVar41 = (uint)*(ushort *)(lStack_38 + 0x220) * (uint)bVar29;
              iVar33 = *(byte *)(lVar20 + (ulong)pbVar37[lVar39 * 4]) * uVar11;
              uVar23 = ((uint)(iVar33 + 0x80 + iVar41) >> 8 & 0xff) + 0x80 + iVar33 + iVar41;
              bVar30 = (byte)(uVar23 >> 8);
              if ((uVar44 & 0x2000) == 0) {
                bVar30 = *(byte *)(lVar17 + (ulong)(uVar23 >> 8 & 0xff));
              }
              pbVar37[lVar39 * 4] = bVar30;
              iVar41 = (uint)*(ushort *)(lStack_38 + 0x222) * (uint)bVar29;
              iVar33 = *(byte *)(lVar20 + (ulong)pbVar46[lVar39 * 4 + 2]) * uVar11;
              uVar11 = ((uint)(iVar33 + 0x80 + iVar41) >> 8 & 0xff) + 0x80 + iVar33 + iVar41;
              bVar30 = (byte)(uVar11 >> 8);
              if ((uVar44 & 0x2000) == 0) {
                bVar30 = *(byte *)(lVar17 + (ulong)(uVar11 >> 8 & 0xff));
              }
              pbVar46[lVar39 * 4 + 2] = bVar30;
              iVar41 = (uint)*(byte *)(lVar20 + (ulong)pbVar46[lVar39 * 4 + 3]) * (uint)bVar10;
              iVar33 = (uint)*(ushort *)(lStack_38 + 0x224) * (uint)bVar29;
              uVar11 = ((uint)(iVar41 + 0x80 + iVar33) >> 8 & 0xff) + 0x80 + iVar41 + iVar33;
              bVar10 = (byte)(uVar11 >> 8);
              if ((uVar44 & 0x2000) == 0) {
                bVar10 = *(byte *)(lVar17 + (ulong)(uVar11 >> 8 & 0xff));
              }
              pbVar46[lVar39 * 4 + 3] = bVar10;
            }
            lVar39 = lVar39 + 1;
          } while (uVar49 != (uint)lVar39);
        }
      }
      else if (((lVar39 == 0) || (lVar42 == 0)) || (lVar4 == 0)) {
        if (uVar49 != 0) {
          lVar26 = 0;
          do {
            uVar40 = swap_bytes(*(undefined2 *)(pbVar46 + lVar26 * 8 + 7));
            if (uVar40 != 0xffff) {
              uVar11 = (uint)uVar40;
              if (uVar11 == 0) {
                uVar22 = *(undefined2 *)(lStack_38 + 0x216);
                pbVar37[lVar26 * 8] = (byte)((ushort)uVar22 >> 8);
                pbVar46[lVar26 * 8 + 2] = (byte)uVar22;
                uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x218));
                *(undefined2 *)(pbVar46 + lVar26 * 8 + 3) = uVar22;
                uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x21a));
                *(undefined2 *)(pbVar46 + lVar26 * 8 + 5) = uVar22;
              }
              else {
                uVar44 = uVar11 ^ 0xffff;
                iVar41 = *(ushort *)(lStack_38 + 0x216) * uVar44;
                uVar40 = swap_bytes(*(undefined2 *)(pbVar46 + lVar26 * 8 + 3));
                iVar33 = (ushort)(*(ushort *)(pbVar37 + lVar26 * 8) << 8 |
                                 *(ushort *)(pbVar37 + lVar26 * 8) >> 8) * uVar11;
                uVar21 = swap_bytes(*(undefined2 *)(pbVar46 + lVar26 * 8 + 5));
                iVar33 = ((uint)(iVar33 + 0x8000 + iVar41) >> 0x10) + 0x8000 + iVar33 + iVar41;
                pbVar37[lVar26 * 8] = (byte)((uint)iVar33 >> 0x18);
                pbVar46[lVar26 * 8 + 2] = (byte)((uint)iVar33 >> 0x10);
                iVar33 = *(ushort *)(lStack_38 + 0x218) * uVar44;
                iVar33 = (uVar40 * uVar11 + 0x8000 + iVar33 >> 0x10) + 0x8000 +
                         uVar40 * uVar11 + iVar33;
                pbVar46[lVar26 * 8 + 3] = (byte)((uint)iVar33 >> 0x18);
                pbVar46[lVar26 * 8 + 4] = (byte)((uint)iVar33 >> 0x10);
                iVar33 = *(ushort *)(lStack_38 + 0x21a) * uVar44;
                iVar33 = (uVar21 * uVar11 + 0x8000 + iVar33 >> 0x10) + 0x8000 +
                         uVar21 * uVar11 + iVar33;
                pbVar46[lVar26 * 8 + 5] = (byte)((uint)iVar33 >> 0x18);
                pbVar46[lVar26 * 8 + 6] = (byte)((uint)iVar33 >> 0x10);
              }
            }
            lVar26 = lVar26 + 1;
          } while (uVar49 != (uint)lVar26);
        }
      }
      else if (uVar49 != 0) {
        lVar26 = 0;
        do {
          uVar40 = swap_bytes(*(undefined2 *)(pbVar46 + lVar26 * 8 + 7));
          if (uVar40 == 0) {
            uVar22 = *(undefined2 *)(lStack_38 + 0x216);
            pbVar37[lVar26 * 8] = (byte)((ushort)uVar22 >> 8);
            pbVar46[lVar26 * 8 + 2] = (byte)uVar22;
            uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x218));
            *(undefined2 *)(pbVar46 + lVar26 * 8 + 3) = uVar22;
            uVar22 = swap_bytes(*(undefined2 *)(lStack_38 + 0x21a));
            *(undefined2 *)(pbVar46 + lVar26 * 8 + 5) = uVar22;
          }
          else if (uVar40 == 0xffff) {
            uVar22 = *(undefined2 *)
                      (*(long *)(lVar39 + (ulong)(pbVar46[lVar26 * 8 + 2] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)pbVar37[lVar26 * 8] * 2);
            pbVar37[lVar26 * 8] = (byte)((ushort)uVar22 >> 8);
            pbVar46[lVar26 * 8 + 2] = (byte)uVar22;
            uVar22 = swap_bytes(*(undefined2 *)
                                 (*(long *)(lVar39 + (ulong)(pbVar46[lVar26 * 8 + 4] >>
                                                            (uVar11 & 0x1f)) * 8) +
                                 (ulong)pbVar46[lVar26 * 8 + 3] * 2));
            *(undefined2 *)(pbVar46 + lVar26 * 8 + 3) = uVar22;
            uVar22 = swap_bytes(*(undefined2 *)
                                 (*(long *)(lVar39 + (ulong)(pbVar46[lVar26 * 8 + 6] >>
                                                            (uVar11 & 0x1f)) * 8) +
                                 (ulong)pbVar46[lVar26 * 8 + 5] * 2));
            *(undefined2 *)(pbVar46 + lVar26 * 8 + 5) = uVar22;
          }
          else {
            uVar50 = uVar40 ^ 0xffff;
            uVar45 = (uint)uVar40;
            iVar33 = *(ushort *)
                      (*(long *)(lVar4 + (ulong)(pbVar46[lVar26 * 8 + 2] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)pbVar37[lVar26 * 8] * 2) * uVar45;
            iVar41 = *(ushort *)(lStack_38 + 0x220) * uVar50;
            uVar23 = ((uint)(iVar33 + 0x8000 + iVar41) >> 0x10) + 0x8000 + iVar33 + iVar41;
            uVar22 = (undefined2)(uVar23 >> 0x10);
            if ((uVar44 & 0x2000) == 0) {
              uVar22 = *(undefined2 *)
                        (*(long *)(lVar42 + (ulong)((uVar23 >> 0x10 & 0xff) >> (uVar11 & 0x1f)) * 8)
                        + (ulong)(uVar23 >> 0x18) * 2);
            }
            uVar22 = swap_bytes(uVar22);
            *(undefined2 *)(pbVar37 + lVar26 * 8) = uVar22;
            iVar33 = *(ushort *)
                      (*(long *)(lVar4 + (ulong)(pbVar46[lVar26 * 8 + 4] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)pbVar46[lVar26 * 8 + 3] * 2) * uVar45;
            iVar41 = *(ushort *)(lStack_38 + 0x222) * uVar50;
            uVar23 = ((uint)(iVar33 + 0x8000 + iVar41) >> 0x10) + 0x8000 + iVar33 + iVar41;
            uVar22 = (undefined2)(uVar23 >> 0x10);
            if ((uVar44 & 0x2000) == 0) {
              uVar22 = *(undefined2 *)
                        (*(long *)(lVar42 + (ulong)((uVar23 >> 0x10 & 0xff) >> (uVar11 & 0x1f)) * 8)
                        + (ulong)(uVar23 >> 0x18) * 2);
            }
            uVar22 = swap_bytes(uVar22);
            *(undefined2 *)(pbVar46 + lVar26 * 8 + 3) = uVar22;
            iVar33 = uVar45 * *(ushort *)
                               (*(long *)(lVar4 + (ulong)(pbVar46[lVar26 * 8 + 6] >> (uVar11 & 0x1f)
                                                         ) * 8) + (ulong)pbVar46[lVar26 * 8 + 5] * 2
                               );
            iVar41 = uVar50 * *(ushort *)(lStack_38 + 0x224);
            uVar23 = ((uint)(iVar33 + 0x8000 + iVar41) >> 0x10) + 0x8000 + iVar33 + iVar41;
            uVar22 = (undefined2)(uVar23 >> 0x10);
            if ((uVar44 & 0x2000) == 0) {
              uVar22 = *(undefined2 *)
                        (*(long *)(lVar42 + (ulong)((uVar23 >> 0x10 & 0xff) >> (uVar11 & 0x1f)) * 8)
                        + (ulong)(uVar23 >> 0x18) * 2);
            }
            uVar22 = swap_bytes(uVar22);
            *(undefined2 *)(pbVar46 + lVar26 * 8 + 5) = uVar22;
          }
          lVar26 = lVar26 + 1;
        } while (uVar49 != (uint)lVar26);
      }
    }
  }
  if ((*(uint *)(param_1 + 0xcc) & 0x602000) == 0x2000) {
    if ((char)*(uint *)(param_1 + 0xcc) < '\0') {
      if ((*(short *)(param_1 + 0x1f8) != 0) ||
         (bVar10 = *(byte *)(param_1 + 0x1ff), (bVar10 & 4) != 0)) goto code_r0x00164bfe;
    }
    else {
      bVar10 = *(byte *)(param_1 + 0x1ff);
    }
    if (bVar10 != 3) {
      pbVar37 = *(byte **)(param_1 + 0x1c0);
      lVar26 = *(long *)(param_1 + 0x240);
      lVar17 = *(long *)(param_1 + 0x248);
      uVar11 = *(uint *)(param_1 + 0x238);
      uVar44 = *param_2;
      bVar10 = *(byte *)((long)param_2 + 0x11);
      if ((((bVar10 < 9) && (lVar26 != 0)) || ((bVar10 == 0x10 && (lVar17 != 0)))) &&
         ((byte)param_2[4] < 7)) {
        pbVar46 = pbVar37 + 1;
        switch((byte)param_2[4]) {
        case 0:
          if ((bVar10 == 2) && (uVar44 != 0)) {
            uVar49 = 0;
            puStack_40 = (undefined2 *)CONCAT44(puStack_40._4_4_,uVar11);
            pbVar47 = pbVar46;
            do {
              bVar10 = *pbVar47;
              uVar49 = uVar49 + 4;
              uVar23 = bVar10 & 0xffffffc0;
              uVar45 = bVar10 & 0x30;
              uVar50 = bVar10 & 0xc;
              *pbVar47 = *(byte *)(lVar26 + (ulong)(bVar10 & 3) * 0x55) >> 6 |
                         *(byte *)(lVar26 + (ulong)(uVar50 >> 2 | uVar50 * 0x14 | uVar50)) >> 4 &
                         0xc | *(byte *)(lVar26 + (ulong)(uVar45 >> 4 | (uVar45 >> 2) + uVar45 * 4 |
                                                         uVar45)) >> 2 & 0x30 |
                               *(byte *)(lVar26 + (ulong)((uint)(bVar10 >> 6) | uVar23 >> 4 |
                                                          uVar23 >> 2 | uVar23)) & 0xc0;
              pbVar47 = pbVar47 + 1;
            } while (uVar49 < uVar44);
            bVar10 = *(byte *)((long)param_2 + 0x11);
            param_1 = lStack_38;
          }
          if (bVar10 == 4) {
            if (uVar44 != 0) {
              uVar11 = 0;
              do {
                bVar10 = *pbVar46;
                uVar11 = uVar11 + 2;
                uVar49 = bVar10 & 0xf;
                *pbVar46 = *(byte *)(lVar26 + (ulong)(uVar49 << 4 | uVar49)) >> 4 |
                           *(byte *)(lVar26 + ((ulong)(bVar10 >> 4) | (ulong)(bVar10 & 0xfffffff0)))
                           & 0xf0;
                pbVar46 = pbVar46 + 1;
              } while (uVar11 < uVar44);
            }
          }
          else if (bVar10 == 8) {
            if (uVar44 != 0) {
              lVar17 = 0;
              do {
                pbVar46[lVar17] = *(byte *)(lVar26 + (ulong)pbVar46[lVar17]);
                lVar17 = lVar17 + 1;
              } while (uVar44 != (uint)lVar17);
            }
          }
          else if ((bVar10 == 0x10) && (uVar44 != 0)) {
            lVar26 = 0;
            do {
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[lVar26 * 2 + 2] >>
                                                              (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[lVar26 * 2 + 1] * 2));
              *(undefined2 *)(pbVar37 + lVar26 * 2 + 1) = uVar22;
              lVar26 = lVar26 + 1;
            } while (uVar44 != (uint)lVar26);
          }
          break;
        case 2:
          if (bVar10 == 8) {
            for (; uVar44 != 0; uVar44 = uVar44 - 1) {
              *pbVar46 = *(byte *)(lVar26 + (ulong)*pbVar46);
              pbVar46[1] = *(byte *)(lVar26 + (ulong)pbVar46[1]);
              pbVar46[2] = *(byte *)(lVar26 + (ulong)pbVar46[2]);
              pbVar46 = pbVar46 + 3;
            }
          }
          else {
            for (; uVar44 != 0; uVar44 = uVar44 - 1) {
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[2] >> (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[1] * 2));
              *(undefined2 *)(pbVar37 + 1) = uVar22;
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[4] >> (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[3] * 2));
              *(undefined2 *)(pbVar37 + 3) = uVar22;
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[6] >> (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[5] * 2));
              *(undefined2 *)(pbVar37 + 5) = uVar22;
              pbVar37 = pbVar37 + 6;
            }
          }
          break;
        case 4:
          if (bVar10 == 8) {
            if (uVar44 != 0) {
              lVar17 = 0;
              do {
                pbVar46[lVar17 * 2] = *(byte *)(lVar26 + (ulong)pbVar46[lVar17 * 2]);
                lVar17 = lVar17 + 1;
              } while (uVar44 != (uint)lVar17);
            }
          }
          else if (uVar44 != 0) {
            lVar26 = 0;
            do {
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[lVar26 * 4 + 2] >>
                                                              (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[lVar26 * 4 + 1] * 2));
              *(undefined2 *)(pbVar37 + lVar26 * 4 + 1) = uVar22;
              lVar26 = lVar26 + 1;
            } while (uVar44 != (uint)lVar26);
          }
          break;
        case 6:
          if (bVar10 == 8) {
            if (uVar44 != 0) {
              lVar17 = 0;
              do {
                pbVar46[lVar17 * 4] = *(byte *)(lVar26 + (ulong)pbVar46[lVar17 * 4]);
                pbVar37[lVar17 * 4 + 2] = *(byte *)(lVar26 + (ulong)pbVar37[lVar17 * 4 + 2]);
                pbVar37[lVar17 * 4 + 3] = *(byte *)(lVar26 + (ulong)pbVar37[lVar17 * 4 + 3]);
                lVar17 = lVar17 + 1;
              } while (uVar44 != (uint)lVar17);
            }
          }
          else if (uVar44 != 0) {
            lVar26 = 0;
            do {
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[lVar26 * 8 + 2] >>
                                                              (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[lVar26 * 8 + 1] * 2));
              *(undefined2 *)(pbVar37 + lVar26 * 8 + 1) = uVar22;
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[lVar26 * 8 + 4] >>
                                                              (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[lVar26 * 8 + 3] * 2));
              *(undefined2 *)(pbVar37 + lVar26 * 8 + 3) = uVar22;
              uVar22 = swap_bytes(*(undefined2 *)
                                   (*(long *)(lVar17 + (ulong)(pbVar37[lVar26 * 8 + 6] >>
                                                              (uVar11 & 0x1f)) * 8) +
                                   (ulong)pbVar37[lVar26 * 8 + 5] * 2));
              *(undefined2 *)(pbVar37 + lVar26 * 8 + 5) = uVar22;
              lVar26 = lVar26 + 1;
            } while (uVar44 != (uint)lVar26);
          }
        }
      }
    }
  }
code_r0x00164bfe:
  uVar11 = *(uint *)(param_1 + 0xcc);
  if (((~uVar11 & 0x40080) == 0) && ((byte)((byte)param_2[4] | 2) == 6)) {
    png_do_strip_channel(param_2,*(long *)(param_1 + 0x1c0) + 1,0);
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
  if (((uVar11 & 0x800000) != 0) && (bVar10 = (byte)param_2[4], (bVar10 & 4) != 0)) {
    pbVar37 = *(byte **)(param_1 + 0x1c0);
    uVar11 = *param_2;
    if (*(char *)((long)param_2 + 0x11) == '\x10') {
      lVar26 = *(long *)(param_1 + 0x260);
      if (lVar26 == 0) goto code_r0x00164fe7;
      if (uVar11 != 0) {
        uVar44 = *(uint *)(param_1 + 0x238);
        do {
          pbVar37 = pbVar37 + (ulong)((bVar10 & 2) >> 1) * 4 + 4;
          uVar22 = swap_bytes(*(undefined2 *)
                               (*(long *)(lVar26 + (ulong)(*pbVar37 >> (uVar44 & 0x1f)) * 8) +
                               (ulong)pbVar37[-1] * 2));
          *(undefined2 *)(pbVar37 + -1) = uVar22;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    else if ((*(char *)((long)param_2 + 0x11) == '\b') &&
            (lVar26 = *(long *)(param_1 + 0x250), lVar26 != 0)) {
      if (uVar11 != 0) {
        do {
          pbVar37 = pbVar37 + (ulong)(bVar10 & 2) + 2;
          *pbVar37 = *(byte *)(lVar26 + (ulong)*pbVar37);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    else {
code_r0x00164fe7:
      png_warning(param_1,&UNK_0059ca52);
    }
  }
  uVar11 = *(uint *)(param_1 + 0xcc);
  if (((uVar11 & 0x4000000) != 0) && (*(char *)((long)param_2 + 0x11) == '\x10')) {
    lVar26 = *(long *)(param_2 + 2);
    if (0 < lVar26) {
      lVar17 = *(long *)(param_1 + 0x1c0);
      lVar20 = 0;
      do {
        bVar10 = *(byte *)(lVar17 + 1 + lVar20 * 2);
        lVar39 = lVar20 * 2;
        *(byte *)(lVar17 + 1 + lVar20) =
             (char)(((uint)*(byte *)(lVar17 + 2 + lVar20 * 2) - (uint)bVar10) * 0xffff + 0x7fff80 >>
                   0x18) + bVar10;
        lVar20 = lVar20 + 1;
      } while ((ulong)(lVar17 + 3 + lVar39) < (ulong)(lVar17 + 1 + lVar26));
      uVar11 = *(uint *)(param_1 + 0xcc);
    }
    *(undefined1 *)((long)param_2 + 0x11) = 8;
    *(byte *)((long)param_2 + 0x13) = *(byte *)((long)param_2 + 0x12) * '\b';
    *(ulong *)(param_2 + 2) = (ulong)((uint)*(byte *)((long)param_2 + 0x12) * *param_2);
  }
  if (((uVar11 & 0x400) != 0) && (*(char *)((long)param_2 + 0x11) == '\x10')) {
    lVar26 = *(long *)(param_2 + 2);
    if (0 < lVar26) {
      lVar17 = *(long *)(param_1 + 0x1c0);
      puVar13 = (undefined1 *)(lVar17 + 1);
      puVar28 = puVar13;
      do {
        uVar34 = *puVar13;
        puVar13 = puVar13 + 2;
        *puVar28 = uVar34;
        puVar28 = puVar28 + 1;
      } while (puVar13 < (undefined1 *)(lVar17 + 1 + lVar26));
      uVar11 = *(uint *)(param_1 + 0xcc);
    }
    *(undefined1 *)((long)param_2 + 0x11) = 8;
    *(byte *)((long)param_2 + 0x13) = *(byte *)((long)param_2 + 0x12) * '\b';
    *(ulong *)(param_2 + 2) = (ulong)((uint)*(byte *)((long)param_2 + 0x12) * *param_2);
  }
  if ((uVar11 & 0x40) != 0) {
    if (*(char *)((long)param_2 + 0x11) == '\b') {
      lVar26 = *(long *)(param_1 + 0x1c0);
      lVar17 = *(long *)(param_1 + 0x310);
      lVar20 = *(long *)(param_1 + 0x318);
      uVar11 = *param_2;
      uVar12 = (ulong)uVar11;
      cVar14 = (char)param_2[4];
      pbVar37 = (byte *)(lVar26 + 1);
      if ((lVar17 == 0) || (cVar14 != '\x02')) {
        if ((lVar17 != 0) && (cVar14 == '\x06')) {
          if (uVar12 == 0) goto code_r0x0016520f;
          lVar20 = 0;
          do {
            pbVar37[lVar20] =
                 *(byte *)(lVar17 + (ulong)((uint)(*(byte *)(lVar26 + 3 + lVar20 * 4) >> 3) |
                                           (uint)(*(byte *)(lVar26 + 2 + lVar20 * 4) >> 3) << 5 |
                                           (uint)(pbVar37[lVar20 * 4] >> 3) << 10));
            lVar20 = lVar20 + 1;
          } while (uVar11 != (uint)lVar20);
          goto code_r0x001651e8;
        }
        if (((lVar20 != 0) && (cVar14 == '\x03')) && (uVar11 != 0)) {
          lVar26 = 0;
          do {
            pbVar37[lVar26] = *(byte *)(lVar20 + (ulong)pbVar37[lVar26]);
            lVar26 = lVar26 + 1;
          } while (uVar11 != (uint)lVar26);
        }
      }
      else {
        if (uVar12 == 0) {
code_r0x0016520f:
          *(undefined1 *)(param_2 + 4) = 3;
          *(undefined2 *)((long)param_2 + 0x12) = 0x801;
          uVar43 = 8;
code_r0x0016521d:
          uVar12 = (uVar43 >> 3) * uVar12;
        }
        else {
          lVar26 = 0;
          pbVar46 = pbVar37;
          do {
            bVar10 = *pbVar46;
            pbVar47 = pbVar46 + 1;
            pbVar1 = pbVar46 + 2;
            pbVar46 = pbVar46 + 3;
            pbVar37[lVar26] =
                 *(byte *)(lVar17 + (ulong)((uint)(*pbVar1 >> 3) |
                                           (uint)(*pbVar47 >> 3) << 5 | (uint)(bVar10 >> 3) << 10));
            lVar26 = lVar26 + 1;
          } while (uVar11 != (uint)lVar26);
code_r0x001651e8:
          uVar43 = (ulong)*(byte *)((long)param_2 + 0x11);
          *(undefined1 *)(param_2 + 4) = 3;
          *(undefined1 *)((long)param_2 + 0x12) = 1;
          *(byte *)((long)param_2 + 0x13) = *(byte *)((long)param_2 + 0x11);
          if (7 < uVar43) goto code_r0x0016521d;
          uVar12 = uVar43 * uVar12 + 7 >> 3;
        }
        *(ulong *)(param_2 + 2) = uVar12;
      }
    }
    if (*(long *)(param_2 + 2) == 0) {
      puVar27 = &UNK_0059a6c7;
code_r0x0016732b:
      png_error(param_1,puVar27);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
  if ((((uVar11 & 0x200) != 0) && (*(char *)((long)param_2 + 0x11) == '\b')) &&
     ((char)param_2[4] != '\x03')) {
    lVar26 = *(long *)(param_2 + 2);
    if (0 < lVar26) {
      puVar13 = (undefined1 *)(*(long *)(param_1 + 0x1c0) + 1 + lVar26 * 2);
      puVar28 = (undefined1 *)(*(long *)(param_1 + 0x1c0) + lVar26);
      do {
        uVar34 = *puVar28;
        puVar13[-1] = uVar34;
        puVar13[-2] = uVar34;
        puVar13 = puVar13 + -2;
        bVar51 = puVar28 < puVar13;
        puVar28 = puVar28 + -1;
      } while (bVar51);
      lVar26 = *(long *)(param_2 + 2);
      uVar11 = *(uint *)(param_1 + 0xcc);
    }
    *(long *)(param_2 + 2) = lVar26 * 2;
    *(undefined1 *)((long)param_2 + 0x11) = 0x10;
    *(char *)((long)param_2 + 0x13) = *(char *)((long)param_2 + 0x12) << 4;
  }
  if (((uVar11 & 0x4000) != 0) && ((*(byte *)(param_1 + 0xc5) & 8) != 0)) {
    png_do_gray_to_rgb(param_2,*(long *)(param_1 + 0x1c0) + 1);
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar11 & 0x20) != 0) {
    png_do_invert(param_2,*(long *)(param_1 + 0x1c0) + 1);
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar11 & 0x80000) != 0) {
    lVar26 = *(long *)(param_1 + 0x1c0);
    uVar11 = *param_2;
    if ((char)param_2[4] == '\x04') {
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        if (uVar11 != 0) {
          pbVar37 = (byte *)(lVar26 + *(long *)(param_2 + 2));
          do {
            *pbVar37 = ~*pbVar37;
            pbVar37 = pbVar37 + -2;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      else if (uVar11 != 0) {
        pbVar37 = (byte *)(lVar26 + *(long *)(param_2 + 2));
        do {
          *pbVar37 = ~*pbVar37;
          pbVar37[-1] = ~pbVar37[-1];
          pbVar37 = pbVar37 + -4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    else if ((char)param_2[4] == '\x06') {
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        if (uVar11 != 0) {
          pbVar37 = (byte *)(lVar26 + *(long *)(param_2 + 2));
          do {
            *pbVar37 = ~*pbVar37;
            pbVar37 = pbVar37 + -4;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      else if (uVar11 != 0) {
        pbVar37 = (byte *)(lVar26 + *(long *)(param_2 + 2));
        do {
          *pbVar37 = ~*pbVar37;
          pbVar37[-1] = ~pbVar37[-1];
          pbVar37 = pbVar37 + -8;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
  }
  uVar11 = *(uint *)(param_1 + 0xcc);
  if (((uVar11 & 8) != 0) && (bVar10 = (byte)param_2[4], bVar10 != 3)) {
    uVar44 = (uint)*(byte *)((long)param_2 + 0x11);
    if ((bVar10 & 2) == 0) {
      bVar30 = *(byte *)(param_1 + 0x278);
      lVar26 = 1;
    }
    else {
      bVar30 = *(byte *)(param_1 + 0x275);
      auStack_58[1] = uVar44 - *(byte *)(param_1 + 0x276);
      auStack_58[2] = (uint)*(byte *)((long)param_2 + 0x11) - (uint)*(byte *)(param_1 + 0x277);
      lVar26 = 3;
    }
    uVar49 = (uint)lVar26;
    uVar12 = *(ulong *)(param_1 + 0x1c0);
    auStack_58[0] = uVar44 - bVar30;
    if ((bVar10 & 4) != 0) {
      uVar49 = uVar49 + 1;
      auStack_58[lVar26] = uVar44 - *(byte *)(param_1 + 0x279);
    }
    pbVar37 = (byte *)(uVar12 + 1);
    uVar43 = 0;
    bVar51 = false;
    do {
      uVar23 = auStack_58[uVar43];
      uVar45 = 0;
      if (0 < (int)uVar23 && (int)uVar23 < (int)uVar44) {
        bVar51 = true;
        uVar45 = uVar23;
      }
      auStack_58[uVar43] = uVar45;
      uVar43 = uVar43 + 1;
    } while (uVar49 != uVar43);
    param_1 = lStack_38;
    if (bVar51) {
      switch(uVar44 - 2 >> 1 | uVar44 << 0x1f) {
      case 0:
        lVar26 = *(long *)(param_2 + 2);
        if (0 < lVar26) {
          uVar43 = lVar26 + 1 + uVar12;
          uVar16 = uVar12 + 2;
          if (uVar12 + 2 < uVar43) {
            uVar16 = uVar43;
          }
          uVar16 = ~uVar12 + uVar16;
          pbVar46 = pbVar37;
          if (0xf < uVar16) {
            if (uVar16 < 0x80) {
              uVar43 = 0;
            }
            else {
              auVar61[1] = UNK_00ef7710;
              auVar61[0] = UNK_00ef7710;
              auVar61[2] = UNK_00ef7710;
              auVar61[3] = UNK_00ef7710;
              auVar61[4] = UNK_00ef7710;
              auVar61[5] = UNK_00ef7710;
              auVar61[6] = UNK_00ef7710;
              auVar61[7] = UNK_00ef7710;
              auVar61[8] = UNK_00ef7710;
              auVar61[9] = UNK_00ef7710;
              auVar61[10] = UNK_00ef7710;
              auVar61[0xb] = UNK_00ef7710;
              auVar61[0xc] = UNK_00ef7710;
              auVar61[0xd] = UNK_00ef7710;
              auVar61[0xe] = UNK_00ef7710;
              auVar61[0xf] = UNK_00ef7710;
              auVar61[0x10] = UNK_00ef7710;
              auVar61[0x11] = UNK_00ef7710;
              auVar61[0x12] = UNK_00ef7710;
              auVar61[0x13] = UNK_00ef7710;
              auVar61[0x14] = UNK_00ef7710;
              auVar61[0x15] = UNK_00ef7710;
              auVar61[0x16] = UNK_00ef7710;
              auVar61[0x17] = UNK_00ef7710;
              auVar61[0x18] = UNK_00ef7710;
              auVar61[0x19] = UNK_00ef7710;
              auVar61[0x1a] = UNK_00ef7710;
              auVar61[0x1b] = UNK_00ef7710;
              auVar61[0x1c] = UNK_00ef7710;
              auVar61[0x1d] = UNK_00ef7710;
              auVar61[0x1e] = UNK_00ef7710;
              auVar61[0x1f] = UNK_00ef7710;
              uVar38 = 0;
              uVar43 = uVar16 & 0xffffffffffffff80;
              do {
                auVar68 = vpsrlw_avx2(*(undefined1 (*) [32])(uVar12 + 1 + uVar38),1);
                auVar74 = vpsrlw_avx2(*(undefined1 (*) [32])(uVar12 + 0x21 + uVar38),1);
                auVar79 = vpsrlw_avx2(*(undefined1 (*) [32])(uVar12 + 0x41 + uVar38),1);
                auVar82 = vpsrlw_avx2(*(undefined1 (*) [32])(uVar12 + 0x61 + uVar38),1);
                auVar68 = vpand_avx2(auVar68,auVar61);
                auVar74 = vpand_avx2(auVar74,auVar61);
                auVar79 = vpand_avx2(auVar79,auVar61);
                auVar82 = vpand_avx2(auVar82,auVar61);
                *(undefined1 (*) [32])(uVar12 + 1 + uVar38) = auVar68;
                *(undefined1 (*) [32])(uVar12 + 0x21 + uVar38) = auVar74;
                *(undefined1 (*) [32])(uVar12 + 0x41 + uVar38) = auVar79;
                *(undefined1 (*) [32])(uVar12 + 0x61 + uVar38) = auVar82;
                uVar38 = uVar38 + 0x80;
              } while (uVar43 != uVar38);
              if (uVar16 == uVar43) break;
              if ((uVar16 & 0x70) == 0) {
                pbVar46 = pbVar37 + uVar43;
                goto code_r0x0016664e;
              }
            }
            auVar52[1] = UNK_00ef7710;
            auVar52[0] = UNK_00ef7710;
            auVar52[2] = UNK_00ef7710;
            auVar52[3] = UNK_00ef7710;
            auVar52[4] = UNK_00ef7710;
            auVar52[5] = UNK_00ef7710;
            auVar52[6] = UNK_00ef7710;
            auVar52[7] = UNK_00ef7710;
            auVar52[8] = UNK_00ef7710;
            auVar52[9] = UNK_00ef7710;
            auVar52[10] = UNK_00ef7710;
            auVar52[0xb] = UNK_00ef7710;
            auVar52[0xc] = UNK_00ef7710;
            auVar52[0xd] = UNK_00ef7710;
            auVar52[0xe] = UNK_00ef7710;
            auVar52[0xf] = UNK_00ef7710;
            uVar12 = uVar16 & 0xfffffffffffffff0;
            pbVar46 = pbVar37 + uVar12;
            do {
              auVar63 = vpsrlw_avx(*(undefined1 (*) [16])(pbVar37 + uVar43),1);
              auVar63 = vpand_avx(auVar63,auVar52);
              *(undefined1 (*) [16])(pbVar37 + uVar43) = auVar63;
              uVar43 = uVar43 + 0x10;
            } while (uVar12 != uVar43);
            if (uVar16 == uVar12) break;
          }
code_r0x0016664e:
          do {
            *pbVar46 = *pbVar46 >> 1 & 0x55;
            pbVar46 = pbVar46 + 1;
          } while (pbVar46 < pbVar37 + lVar26);
        }
        break;
      case 1:
        lVar26 = *(long *)(param_2 + 2);
        if (0 < lVar26) {
          uVar43 = lVar26 + 1 + uVar12;
          uVar11 = 0xf >> (auStack_58[0] & 0x1f);
          uVar11 = uVar11 << 4 | uVar11;
          uVar16 = uVar12 + 2;
          if (uVar12 + 2 < uVar43) {
            uVar16 = uVar43;
          }
          uVar16 = ~uVar12 + uVar16;
          pbVar46 = pbVar37;
          if (0xf < uVar16) {
            if (uVar16 < 0x20) {
              uVar43 = 0;
            }
            else {
              auVar68._4_4_ = auStack_58[0];
              auVar68._0_4_ = auStack_58[0];
              auVar68._8_4_ = auStack_58[0];
              auVar68._12_4_ = auStack_58[0];
              auVar68._16_4_ = auStack_58[0];
              auVar68._20_4_ = auStack_58[0];
              auVar68._24_4_ = auStack_58[0];
              auVar68._28_4_ = auStack_58[0];
              auVar74._4_4_ = uVar11;
              auVar74._0_4_ = uVar11;
              auVar74._8_4_ = uVar11;
              auVar74._12_4_ = uVar11;
              auVar74._16_4_ = uVar11;
              auVar74._20_4_ = uVar11;
              auVar74._24_4_ = uVar11;
              auVar74._28_4_ = uVar11;
              uVar38 = 0;
              uVar43 = uVar16 & 0xffffffffffffffe0;
              do {
                auVar63._8_8_ = 0;
                auVar63._0_8_ = *(ulong *)(uVar12 + 0x11 + uVar38);
                auVar79 = vpmovzxbd_avx2(auVar63);
                auVar3._8_8_ = 0;
                auVar3._0_8_ = *(ulong *)(uVar12 + 0x19 + uVar38);
                auVar82 = vpmovzxbd_avx2(auVar3);
                auVar6._8_8_ = 0;
                auVar6._0_8_ = *(ulong *)(uVar12 + 9 + uVar38);
                auVar61 = vpmovzxbd_avx2(auVar6);
                auVar7._8_8_ = 0;
                auVar7._0_8_ = *(ulong *)(pbVar37 + uVar38);
                auVar62 = vpmovzxbd_avx2(auVar7);
                auVar82 = vpsrlvd_avx2(auVar82,auVar68);
                auVar79 = vpsrlvd_avx2(auVar79,auVar68);
                auVar62 = vpsrlvd_avx2(auVar62,auVar68);
                auVar69 = vpsrlvd_avx2(auVar61,auVar68);
                auVar79 = vpand_avx2(auVar79,auVar74);
                auVar82 = vpand_avx2(auVar82,auVar74);
                auVar61 = vpand_avx2(auVar62,auVar74);
                auVar79 = vpackusdw_avx2(auVar79,auVar82);
                auVar82 = vpand_avx2(auVar69,auVar74);
                auVar82 = vpackusdw_avx2(auVar61,auVar82);
                auVar79 = vpermq_avx2(auVar79,0xd8);
                auVar82 = vpermq_avx2(auVar82,0xd8);
                auVar79 = vpackuswb_avx2(auVar82,auVar79);
                auVar79 = vpermq_avx2(auVar79,0xd8);
                *(undefined1 (*) [32])(pbVar37 + uVar38) = auVar79;
                uVar38 = uVar38 + 0x20;
              } while (uVar43 != uVar38);
              if (uVar16 == uVar43) break;
              if ((uVar16 & 0x10) == 0) {
                pbVar46 = pbVar37 + uVar43;
                goto code_r0x00166620;
              }
            }
            auVar79._4_4_ = auStack_58[0];
            auVar79._0_4_ = auStack_58[0];
            auVar79._8_4_ = auStack_58[0];
            auVar79._12_4_ = auStack_58[0];
            auVar79._16_4_ = auStack_58[0];
            auVar79._20_4_ = auStack_58[0];
            auVar79._24_4_ = auStack_58[0];
            auVar79._28_4_ = auStack_58[0];
            auVar82._4_4_ = uVar11;
            auVar82._0_4_ = uVar11;
            auVar82._8_4_ = uVar11;
            auVar82._12_4_ = uVar11;
            auVar82._16_4_ = uVar11;
            auVar82._20_4_ = uVar11;
            auVar82._24_4_ = uVar11;
            auVar82._28_4_ = uVar11;
            uVar38 = uVar16 & 0xfffffffffffffff0;
            pbVar46 = pbVar37 + uVar38;
            do {
              auVar8._8_8_ = 0;
              auVar8._0_8_ = *(ulong *)(uVar12 + 9 + uVar43);
              auVar68 = vpmovzxbd_avx2(auVar8);
              auVar9._8_8_ = 0;
              auVar9._0_8_ = *(ulong *)(pbVar37 + uVar43);
              auVar74 = vpmovzxbd_avx2(auVar9);
              auVar74 = vpsrlvd_avx2(auVar74,auVar79);
              auVar68 = vpsrlvd_avx2(auVar68,auVar79);
              auVar68 = vpand_avx2(auVar68,auVar82);
              auVar74 = vpand_avx2(auVar74,auVar82);
              auVar68 = vpackusdw_avx2(auVar74,auVar68);
              auVar63 = vpackuswb_avx(auVar68._0_16_,auVar68._16_16_);
              auVar63 = vpshufd_avx(auVar63,0xd8);
              *(undefined1 (*) [16])(pbVar37 + uVar43) = auVar63;
              uVar43 = uVar43 + 0x10;
            } while (uVar38 != uVar43);
            if (uVar16 == uVar38) break;
          }
code_r0x00166620:
          do {
            *pbVar46 = *pbVar46 >> (auStack_58[0] & 0x1f) & (byte)uVar11;
            pbVar46 = pbVar46 + 1;
          } while (pbVar46 < pbVar37 + lVar26);
        }
        break;
      case 3:
        if (0 < *(long *)(param_2 + 2)) {
          pbVar46 = pbVar37 + *(long *)(param_2 + 2);
          iVar33 = 0;
          do {
            lVar26 = (long)iVar33;
            iVar33 = iVar33 + 1;
            if ((int)uVar49 <= iVar33) {
              iVar33 = 0;
            }
            *pbVar37 = *pbVar37 >> ((byte)auStack_58[lVar26] & 0x1f);
            pbVar37 = pbVar37 + 1;
          } while (pbVar37 < pbVar46);
        }
        break;
      case 7:
        if (0 < *(long *)(param_2 + 2)) {
          pbVar46 = pbVar37 + *(long *)(param_2 + 2);
          iVar33 = 0;
          do {
            uVar40 = swap_bytes(*(undefined2 *)pbVar37);
            lVar26 = (long)iVar33;
            iVar33 = iVar33 + 1;
            if ((int)uVar49 <= iVar33) {
              iVar33 = 0;
            }
            uVar22 = swap_bytes(uVar40 >> ((byte)auStack_58[lVar26] & 0x1f));
            *(undefined2 *)pbVar37 = uVar22;
            pbVar37 = pbVar37 + 2;
          } while (pbVar37 < pbVar46);
        }
      }
      uVar11 = *(uint *)(lStack_38 + 0xcc);
    }
  }
  if (((uVar11 & 4) != 0) && (bVar10 = *(byte *)((long)param_2 + 0x11), bVar10 < 8)) {
    lVar17 = *(long *)(param_1 + 0x1c0);
    uVar11 = *param_2;
    uVar12 = (ulong)uVar11;
    lVar26 = lVar17 + 1;
    if (bVar10 == 4) {
      if (uVar11 != 0) {
        pbVar37 = (byte *)(lVar17 + uVar12);
        uVar44 = uVar11 * 4 & 4;
        pbVar46 = (byte *)(lVar26 + (ulong)(uVar11 - 1 >> 1));
        do {
          bVar51 = uVar44 == 0;
          *pbVar37 = *pbVar46 >> uVar44 & 0xf;
          pbVar37 = pbVar37 + -1;
          uVar44 = (uint)bVar51 << 2;
          pbVar46 = pbVar46 + -(ulong)!bVar51;
          uVar49 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar49;
        } while (uVar49 != 0);
      }
    }
    else if (bVar10 == 2) {
      if (uVar11 != 0) {
        pbVar37 = (byte *)(lVar17 + uVar12);
        pbVar46 = (byte *)(lVar26 + (ulong)(uVar11 - 1 >> 2));
        uVar44 = ~(uVar11 * 2 + 6) & 6;
        do {
          *pbVar37 = *pbVar46 >> (uVar44 & 0x1f) & 3;
          bVar51 = uVar44 == 6;
          uVar44 = uVar44 + 2;
          if (bVar51) {
            uVar44 = 0;
          }
          pbVar37 = pbVar37 + -1;
          pbVar46 = pbVar46 + -(ulong)bVar51;
          uVar49 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar49;
        } while (uVar49 != 0);
      }
    }
    else if ((bVar10 == 1) && (uVar11 != 0)) {
      lVar17 = lVar17 + uVar12;
      pbVar37 = (byte *)(lVar26 + (ulong)(uVar11 - 1 >> 3));
      uVar44 = -uVar11 & 7;
      do {
        *(bool *)lVar17 = (*pbVar37 >> (uVar44 & 0x1f) & 1) != 0;
        bVar51 = uVar44 == 7;
        uVar44 = uVar44 + 1;
        if (bVar51) {
          uVar44 = 0;
        }
        lVar17 = lVar17 + -1;
        pbVar37 = pbVar37 + -(ulong)bVar51;
        uVar49 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar49;
      } while (uVar49 != 0);
    }
    *(undefined1 *)((long)param_2 + 0x11) = 8;
    *(byte *)((long)param_2 + 0x13) = *(byte *)((long)param_2 + 0x12) * '\b';
    *(ulong *)(param_2 + 2) = (ulong)(uVar11 * *(byte *)((long)param_2 + 0x12));
  }
  if (((char)param_2[4] == '\x03') && (-1 < *(int *)(param_1 + 500))) {
    png_do_check_palette_indexes(param_1,param_2);
  }
  uVar11 = *(uint *)(param_1 + 0xcc);
  if ((uVar11 & 1) == 0) {
    if ((uVar11 & 0x10000) == 0) goto code_r0x00166812;
code_r0x00166843:
    png_do_packswap(param_2,*(long *)(param_1 + 0x1c0) + 1);
    uVar11 = *(uint *)(param_1 + 0xcc);
    sVar32 = (short)uVar11;
  }
  else {
    png_do_bgr(param_2,*(long *)(param_1 + 0x1c0) + 1);
    uVar11 = *(uint *)(param_1 + 0xcc);
    if ((uVar11 & 0x10000) != 0) goto code_r0x00166843;
code_r0x00166812:
    sVar32 = (short)uVar11;
  }
  if (sVar32 < 0) {
    lVar17 = *(long *)(param_1 + 0x1c0);
    uVar44 = *param_2;
    uVar12 = (ulong)uVar44;
    lVar26 = lVar17 + 1;
    cVar14 = (char)*(undefined4 *)(param_1 + 200);
    uVar24 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x20a) >> 8);
    uVar34 = (undefined1)*(undefined2 *)(param_1 + 0x20a);
    if ((char)param_2[4] == '\x02') {
      if (*(char *)((long)param_2 + 0x11) == '\x10') {
        if (cVar14 < '\0') {
          lVar26 = lVar26 + uVar12 * 8;
          if (1 < uVar44) {
            puVar28 = (undefined1 *)(lVar17 + uVar12 * 6);
            iVar33 = uVar44 - 1;
            do {
              *(undefined1 *)(lVar26 + -1) = uVar34;
              *(undefined1 *)(lVar26 + -2) = uVar24;
              *(undefined1 *)(lVar26 + -3) = *puVar28;
              *(undefined1 *)(lVar26 + -4) = puVar28[-1];
              *(undefined1 *)(lVar26 + -5) = puVar28[-2];
              *(undefined1 *)(lVar26 + -6) = puVar28[-3];
              *(undefined1 *)(lVar26 + -7) = puVar28[-4];
              puVar13 = puVar28 + -5;
              puVar28 = puVar28 + -6;
              *(undefined1 *)(lVar26 + -8) = *puVar13;
              lVar26 = lVar26 + -8;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          *(undefined1 *)(lVar26 + -1) = uVar34;
          *(undefined1 *)(lVar26 + -2) = uVar24;
          iVar33 = 3;
          uVar31 = 0x40;
code_r0x00166b98:
          uVar35 = 4;
        }
        else {
          iVar33 = 3;
          uVar31 = 0x40;
          uVar35 = 4;
          if (uVar44 != 0) {
            puVar28 = (undefined1 *)(lVar17 + uVar12 * 8);
            puVar13 = (undefined1 *)(lVar17 + uVar12 * 6);
            do {
              *puVar28 = *puVar13;
              puVar28[-1] = puVar13[-1];
              puVar28[-2] = puVar13[-2];
              puVar28[-3] = puVar13[-3];
              puVar28[-4] = puVar13[-4];
              puVar2 = puVar13 + -5;
              puVar13 = puVar13 + -6;
              puVar28[-5] = *puVar2;
              puVar28[-6] = uVar34;
              puVar28[-7] = uVar24;
              puVar28 = puVar28 + -8;
              uVar11 = (int)uVar12 - 1;
              uVar12 = (ulong)uVar11;
              param_1 = lStack_38;
            } while (uVar11 != 0);
          }
        }
      }
      else {
        if (*(char *)((long)param_2 + 0x11) != '\b') goto code_r0x00166bb3;
        if (cVar14 < '\0') {
          lVar26 = lVar26 + uVar12 * 4;
          if (1 < uVar44) {
            puVar28 = (undefined1 *)(lVar17 + uVar12 * 3);
            iVar33 = uVar44 - 1;
            do {
              *(undefined1 *)(lVar26 + -1) = uVar34;
              *(undefined1 *)(lVar26 + -2) = *puVar28;
              *(undefined1 *)(lVar26 + -3) = puVar28[-1];
              puVar13 = puVar28 + -2;
              puVar28 = puVar28 + -3;
              *(undefined1 *)(lVar26 + -4) = *puVar13;
              lVar26 = lVar26 + -4;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          *(undefined1 *)(lVar26 + -1) = uVar34;
          iVar33 = 2;
          uVar31 = 0x20;
          goto code_r0x00166b98;
        }
        iVar33 = 2;
        uVar31 = 0x20;
        uVar35 = 4;
        if (uVar44 != 0) {
          puVar28 = (undefined1 *)(lVar17 + uVar12 * 4);
          puVar13 = (undefined1 *)(uVar12 * 3 + lVar17);
          do {
            *puVar28 = *puVar13;
            puVar28[-1] = puVar13[-1];
            puVar2 = puVar13 + -2;
            puVar13 = puVar13 + -3;
            puVar28[-2] = *puVar2;
            puVar28[-3] = uVar34;
            puVar28 = puVar28 + -4;
            uVar11 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar11;
          } while (uVar11 != 0);
        }
      }
    }
    else {
      if ((char)param_2[4] != '\0') goto code_r0x00166bb3;
      if (*(char *)((long)param_2 + 0x11) == '\x10') {
        if (cVar14 < '\0') {
          lVar26 = lVar26 + uVar12 * 4;
          if (1 < uVar44) {
            puVar28 = (undefined1 *)(lVar17 + uVar12 * 2);
            iVar33 = uVar44 - 1;
            do {
              *(undefined1 *)(lVar26 + -1) = uVar34;
              *(undefined1 *)(lVar26 + -2) = uVar24;
              *(undefined1 *)(lVar26 + -3) = *puVar28;
              puVar13 = puVar28 + -1;
              puVar28 = puVar28 + -2;
              *(undefined1 *)(lVar26 + -4) = *puVar13;
              lVar26 = lVar26 + -4;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          *(undefined1 *)(lVar26 + -1) = uVar34;
          *(undefined1 *)(lVar26 + -2) = uVar24;
          iVar33 = 2;
          uVar31 = 0x20;
          uVar35 = 2;
        }
        else {
          iVar33 = 2;
          uVar31 = 0x20;
          uVar35 = 2;
          uVar11 = uVar44;
          while (uVar11 != 0) {
            *(undefined1 *)(lVar17 + uVar12 * 4) = *(undefined1 *)(lVar17 + uVar12 * 2);
            *(undefined1 *)(lVar17 + -1 + uVar12 * 4) = *(undefined1 *)(lVar17 + -1 + uVar12 * 2);
            *(undefined1 *)(lVar17 + -2 + uVar12 * 4) = uVar34;
            *(undefined1 *)(lVar17 + -3 + uVar12 * 4) = uVar24;
            uVar12 = uVar12 - 1;
            uVar11 = (uint)uVar12;
          }
        }
      }
      else {
        if (*(char *)((long)param_2 + 0x11) != '\b') goto code_r0x00166bb3;
        if (cVar14 < '\0') {
          lVar26 = lVar26 + uVar12 * 2;
          if (1 < uVar44) {
            puVar28 = (undefined1 *)(lVar17 + uVar12);
            iVar33 = uVar44 - 1;
            do {
              *(undefined1 *)(lVar26 + -1) = uVar34;
              uVar24 = *puVar28;
              puVar28 = puVar28 + -1;
              *(undefined1 *)(lVar26 + -2) = uVar24;
              lVar26 = lVar26 + -2;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          *(undefined1 *)(lVar26 + -1) = uVar34;
          iVar33 = 1;
          uVar31 = 0x10;
          uVar35 = 2;
        }
        else {
          iVar33 = 1;
          uVar31 = 0x10;
          uVar35 = 2;
          uVar11 = uVar44;
          while (uVar11 != 0) {
            *(undefined1 *)(lVar17 + uVar12 * 2) = *(undefined1 *)(lVar17 + uVar12);
            *(undefined1 *)(lVar17 + -1 + uVar12 * 2) = uVar34;
            uVar12 = uVar12 - 1;
            uVar11 = (uint)uVar12;
          }
        }
      }
    }
    *(undefined1 *)((long)param_2 + 0x12) = uVar35;
    *(undefined1 *)((long)param_2 + 0x13) = uVar31;
    *(ulong *)(param_2 + 2) = (ulong)(uVar44 << iVar33);
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
code_r0x00166bb3:
  auVar68 = _UNK_005e1e40;
  if ((uVar11 & 0x20000) == 0) goto code_r0x00167255;
  lVar17 = *(long *)(param_1 + 0x1c0);
  uVar11 = *param_2;
  uVar12 = (ulong)uVar11;
  lVar26 = lVar17 + 1;
  if ((char)param_2[4] != '\x04') {
    if ((char)param_2[4] != '\x06') goto code_r0x00167255;
    if (*(char *)((long)param_2 + 0x11) != '\b') {
      if (uVar11 != 0) {
        puVar19 = (ulong *)(*(long *)(param_2 + 2) + -7 + lVar17);
        do {
          auVar55._8_8_ = 0;
          auVar55._0_8_ = *puVar19;
          auVar63 = vpshuflw_avx(auVar55,0x93);
          *puVar19 = auVar63._0_8_;
          puVar19 = puVar19 + -1;
          uVar11 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar11;
        } while (uVar11 != 0);
      }
      goto code_r0x00167255;
    }
    if (uVar11 == 0) goto code_r0x00167255;
    lVar20 = *(long *)(param_2 + 2);
    uVar44 = 0;
    puVar18 = (uint *)(lVar26 + lVar20);
    if (7 < uVar11) {
      if (uVar11 < 0x10) {
        uVar43 = 0;
      }
      else {
        auVar72._4_4_ = _UNK_005e486c;
        auVar72._0_4_ = _UNK_005e486c;
        auVar72._8_4_ = _UNK_005e486c;
        auVar72._12_4_ = _UNK_005e486c;
        auVar77._4_4_ = _UNK_005e486c;
        auVar77._0_4_ = _UNK_005e486c;
        auVar77._8_4_ = _UNK_005e486c;
        auVar77._12_4_ = _UNK_005e486c;
        auVar80._4_4_ = _UNK_005e4d40;
        auVar80._0_4_ = _UNK_005e4d40;
        auVar80._8_4_ = _UNK_005e4d40;
        auVar80._12_4_ = _UNK_005e4d40;
        auVar83._4_4_ = _UNK_005e4d40;
        auVar83._0_4_ = _UNK_005e4d40;
        auVar83._8_4_ = _UNK_005e4d40;
        auVar83._12_4_ = _UNK_005e4d40;
        auVar85._4_4_ = _UNK_005e481c;
        auVar85._0_4_ = _UNK_005e481c;
        auVar85._8_4_ = _UNK_005e481c;
        auVar85._12_4_ = _UNK_005e481c;
        auVar87._4_4_ = _UNK_005e481c;
        auVar87._0_4_ = _UNK_005e481c;
        auVar87._8_4_ = _UNK_005e481c;
        auVar87._12_4_ = _UNK_005e481c;
        lVar26 = lVar20 + -0x3f + lVar17;
        lVar39 = 0;
        uVar44 = uVar11 & 0xfffffff0;
        uVar43 = (ulong)uVar44;
        do {
          auVar63 = *(undefined1 (*) [16])(lVar26 + 0x20 + lVar39 * 4);
          auVar57._4_4_ = _UNK_005e4b14;
          auVar57._0_4_ = _UNK_005e4b14;
          auVar57._8_4_ = _UNK_005e4b14;
          auVar57._12_4_ = _UNK_005e4b14;
          auVar3 = *(undefined1 (*) [16])(lVar26 + 0x30 + lVar39 * 4);
          auVar6 = *(undefined1 (*) [16])(lVar26 + lVar39 * 4);
          auVar7 = *(undefined1 (*) [16])(lVar26 + 0x10 + lVar39 * 4);
          auVar8 = vpshufb_avx(auVar3,auVar57);
          auVar9 = vpshufb_avx(auVar63,auVar57);
          auVar58._4_4_ = _UNK_005e4b14;
          auVar58._0_4_ = _UNK_005e4b14;
          auVar58._8_4_ = _UNK_005e4b14;
          auVar58._12_4_ = _UNK_005e4b14;
          auVar52 = vpshufb_avx(auVar63,auVar72);
          auVar55 = vpshufb_avx(auVar63,auVar80);
          auVar63 = vpshufb_avx(auVar63,auVar85);
          auVar53 = vpunpckldq_avx(auVar9,auVar8);
          auVar8 = vpshufb_avx(auVar7,auVar58);
          auVar9 = vpshufb_avx(auVar6,auVar58);
          auVar57 = vpshufb_avx(auVar6,auVar77);
          auVar58 = vpunpckldq_avx(auVar9,auVar8);
          auVar8 = vpshufb_avx(auVar3,auVar72);
          auVar9 = vpunpckldq_avx(auVar52,auVar8);
          auVar8 = vpshufb_avx(auVar7,auVar77);
          auVar52 = vpunpckldq_avx(auVar57,auVar8);
          auVar8 = vpshufb_avx(auVar3,auVar80);
          auVar3 = vpshufb_avx(auVar3,auVar85);
          auVar55 = vpunpckldq_avx(auVar55,auVar8);
          auVar8 = vpshufb_avx(auVar6,auVar83);
          auVar6 = vpshufb_avx(auVar6,auVar87);
          auVar57 = vpunpckldq_avx(auVar63,auVar3);
          auVar9 = vpunpckhbw_avx(auVar9,auVar55);
          auVar63 = vpshufb_avx(auVar7,auVar83);
          auVar3 = vpshufb_avx(auVar7,auVar87);
          auVar7 = vpunpckhbw_avx(auVar57,auVar53);
          auVar3 = vpunpckldq_avx(auVar6,auVar3);
          auVar63 = vpunpckldq_avx(auVar8,auVar63);
          auVar63 = vpunpcklbw_avx(auVar52,auVar63);
          auVar3 = vpunpcklbw_avx(auVar3,auVar58);
          auVar6 = vpunpcklwd_avx(auVar3,auVar63);
          auVar63 = vpunpckhwd_avx(auVar3,auVar63);
          auVar8 = vpunpcklwd_avx(auVar7,auVar9);
          auVar3 = vpunpckhwd_avx(auVar7,auVar9);
          *(undefined1 (*) [16])(lVar26 + lVar39 * 4) = auVar6;
          *(undefined1 (*) [16])(lVar26 + 0x10 + lVar39 * 4) = auVar63;
          *(undefined1 (*) [16])(lVar26 + 0x20 + lVar39 * 4) = auVar8;
          *(undefined1 (*) [16])(lVar26 + 0x30 + lVar39 * 4) = auVar3;
          lVar39 = lVar39 + -0x10;
        } while (-lVar39 != uVar43);
        if (uVar43 == uVar12) goto code_r0x00167255;
        if ((uVar11 & 8) == 0) {
          puVar18 = puVar18 + -uVar43;
          goto code_r0x00166ffe;
        }
      }
      auVar53._4_4_ = _UNK_005e4b14;
      auVar53._0_4_ = _UNK_005e4b14;
      auVar53._8_4_ = _UNK_005e4b14;
      auVar53._12_4_ = _UNK_005e4b14;
      auVar64._4_4_ = _UNK_005e486c;
      auVar64._0_4_ = _UNK_005e486c;
      auVar64._8_4_ = _UNK_005e486c;
      auVar64._12_4_ = _UNK_005e486c;
      auVar70._4_4_ = _UNK_005e4d40;
      auVar70._0_4_ = _UNK_005e4d40;
      auVar70._8_4_ = _UNK_005e4d40;
      auVar70._12_4_ = _UNK_005e4d40;
      auVar75._4_4_ = _UNK_005e481c;
      auVar75._0_4_ = _UNK_005e481c;
      auVar75._8_4_ = _UNK_005e481c;
      auVar75._12_4_ = _UNK_005e481c;
      lVar17 = lVar20 + -0x1f + lVar17;
      lVar26 = -uVar43;
      uVar44 = uVar11 & 0xfffffff8;
      uVar43 = (ulong)uVar44;
      puVar18 = puVar18 + -uVar43;
      do {
        auVar63 = *(undefined1 (*) [16])(lVar17 + lVar26 * 4);
        auVar3 = *(undefined1 (*) [16])(lVar17 + 0x10 + lVar26 * 4);
        auVar6 = vpshufb_avx(auVar3,auVar53);
        auVar7 = vpshufb_avx(auVar63,auVar53);
        auVar8 = vpshufb_avx(auVar63,auVar64);
        auVar9 = vpshufb_avx(auVar63,auVar70);
        auVar63 = vpshufb_avx(auVar63,auVar75);
        auVar7 = vpunpckldq_avx(auVar7,auVar6);
        auVar6 = vpshufb_avx(auVar3,auVar64);
        auVar8 = vpunpckldq_avx(auVar8,auVar6);
        auVar6 = vpshufb_avx(auVar3,auVar70);
        auVar3 = vpshufb_avx(auVar3,auVar75);
        auVar3 = vpunpckldq_avx(auVar63,auVar3);
        auVar63 = vpunpckldq_avx(auVar9,auVar6);
        auVar63 = vpunpcklbw_avx(auVar8,auVar63);
        auVar3 = vpunpcklbw_avx(auVar3,auVar7);
        auVar6 = vpunpcklwd_avx(auVar3,auVar63);
        auVar63 = vpunpckhwd_avx(auVar3,auVar63);
        *(undefined1 (*) [16])(lVar17 + lVar26 * 4) = auVar6;
        *(undefined1 (*) [16])(lVar17 + 0x10 + lVar26 * 4) = auVar63;
        lVar26 = lVar26 + -8;
      } while (-lVar26 != uVar43);
      if (uVar43 == uVar12) goto code_r0x00167255;
    }
code_r0x00166ffe:
    auVar59._4_4_ = _UNK_005e495c;
    auVar59._0_4_ = _UNK_005e495c;
    auVar59._8_4_ = _UNK_005e495c;
    auVar59._12_4_ = _UNK_005e495c;
    iVar33 = uVar11 - uVar44;
    do {
      puVar18 = puVar18 + -1;
      auVar63 = vpshufb_avx(ZEXT416(*puVar18),auVar59);
      *puVar18 = auVar63._0_4_;
      iVar33 = iVar33 + -1;
    } while (iVar33 != 0);
    goto code_r0x00167255;
  }
  if (*(char *)((long)param_2 + 0x11) != '\b') {
    if (uVar11 == 0) goto code_r0x00167255;
    lVar20 = *(long *)(param_2 + 2);
    uVar44 = 0;
    puVar18 = (uint *)(lVar26 + lVar20);
    if (7 < uVar11) {
      if (uVar11 < 0x10) {
        uVar43 = 0;
      }
      else {
        auVar67._4_4_ = _UNK_005e4b14;
        auVar67._0_4_ = _UNK_005e4b14;
        auVar67._8_4_ = _UNK_005e4b14;
        auVar67._12_4_ = _UNK_005e4b14;
        auVar73._4_4_ = _UNK_005e486c;
        auVar73._0_4_ = _UNK_005e486c;
        auVar73._8_4_ = _UNK_005e486c;
        auVar73._12_4_ = _UNK_005e486c;
        auVar78._4_4_ = _UNK_005e486c;
        auVar78._0_4_ = _UNK_005e486c;
        auVar78._8_4_ = _UNK_005e486c;
        auVar78._12_4_ = _UNK_005e486c;
        auVar81._4_4_ = _UNK_005e4d40;
        auVar81._0_4_ = _UNK_005e4d40;
        auVar81._8_4_ = _UNK_005e4d40;
        auVar81._12_4_ = _UNK_005e4d40;
        auVar84._4_4_ = _UNK_005e4d40;
        auVar84._0_4_ = _UNK_005e4d40;
        auVar84._8_4_ = _UNK_005e4d40;
        auVar84._12_4_ = _UNK_005e4d40;
        auVar86._4_4_ = _UNK_005e481c;
        auVar86._0_4_ = _UNK_005e481c;
        auVar86._8_4_ = _UNK_005e481c;
        auVar86._12_4_ = _UNK_005e481c;
        auVar88._4_4_ = _UNK_005e481c;
        auVar88._0_4_ = _UNK_005e481c;
        auVar88._8_4_ = _UNK_005e481c;
        auVar88._12_4_ = _UNK_005e481c;
        lVar26 = lVar20 + -0x3f + lVar17;
        lVar39 = 0;
        uVar44 = uVar11 & 0xfffffff0;
        uVar43 = (ulong)uVar44;
        do {
          auVar63 = *(undefined1 (*) [16])(lVar26 + 0x20 + lVar39 * 4);
          auVar60._4_4_ = _UNK_005e4b14;
          auVar60._0_4_ = _UNK_005e4b14;
          auVar60._8_4_ = _UNK_005e4b14;
          auVar60._12_4_ = _UNK_005e4b14;
          auVar3 = *(undefined1 (*) [16])(lVar26 + 0x30 + lVar39 * 4);
          auVar6 = *(undefined1 (*) [16])(lVar26 + lVar39 * 4);
          auVar7 = *(undefined1 (*) [16])(lVar26 + 0x10 + lVar39 * 4);
          auVar8 = vpshufb_avx(auVar3,auVar60);
          auVar9 = vpshufb_avx(auVar63,auVar60);
          auVar52 = vpshufb_avx(auVar6,auVar67);
          auVar55 = vpshufb_avx(auVar63,auVar73);
          auVar72 = vpshufb_avx(auVar6,auVar84);
          auVar9 = vpunpckldq_avx(auVar9,auVar8);
          auVar8 = vpshufb_avx(auVar7,auVar67);
          auVar77 = vpunpckldq_avx(auVar52,auVar8);
          auVar8 = vpshufb_avx(auVar3,auVar73);
          auVar52 = vpunpckldq_avx(auVar55,auVar8);
          auVar8 = vpshufb_avx(auVar6,auVar78);
          auVar6 = vpshufb_avx(auVar6,auVar88);
          auVar52 = vpunpckhbw_avx(auVar9,auVar52);
          auVar9 = vpshufb_avx(auVar7,auVar78);
          auVar9 = vpunpckldq_avx(auVar8,auVar9);
          auVar8 = vpshufb_avx(auVar63,auVar81);
          auVar63 = vpshufb_avx(auVar63,auVar86);
          auVar55 = vpunpcklbw_avx(auVar77,auVar9);
          auVar9 = vpshufb_avx(auVar3,auVar81);
          auVar3 = vpshufb_avx(auVar3,auVar86);
          auVar9 = vpunpckldq_avx(auVar8,auVar9);
          auVar8 = vpshufb_avx(auVar7,auVar84);
          auVar7 = vpshufb_avx(auVar7,auVar88);
          auVar63 = vpunpckldq_avx(auVar63,auVar3);
          auVar3 = vpunpckldq_avx(auVar72,auVar8);
          auVar6 = vpunpckldq_avx(auVar6,auVar7);
          auVar63 = vpunpckhbw_avx(auVar9,auVar63);
          auVar3 = vpunpcklbw_avx(auVar3,auVar6);
          auVar6 = vpunpcklwd_avx(auVar63,auVar52);
          auVar63 = vpunpckhwd_avx(auVar63,auVar52);
          auVar7 = vpunpcklwd_avx(auVar3,auVar55);
          auVar3 = vpunpckhwd_avx(auVar3,auVar55);
          *(undefined1 (*) [16])(lVar26 + 0x20 + lVar39 * 4) = auVar6;
          *(undefined1 (*) [16])(lVar26 + 0x30 + lVar39 * 4) = auVar63;
          *(undefined1 (*) [16])(lVar26 + lVar39 * 4) = auVar7;
          *(undefined1 (*) [16])(lVar26 + 0x10 + lVar39 * 4) = auVar3;
          lVar39 = lVar39 + -0x10;
        } while (-lVar39 != uVar43);
        if (uVar43 == uVar12) goto code_r0x00167255;
        if ((uVar11 & 8) == 0) {
          puVar18 = puVar18 + -uVar43;
          goto code_r0x00167237;
        }
      }
      auVar56._4_4_ = _UNK_005e4b14;
      auVar56._0_4_ = _UNK_005e4b14;
      auVar56._8_4_ = _UNK_005e4b14;
      auVar56._12_4_ = _UNK_005e4b14;
      auVar66._4_4_ = _UNK_005e486c;
      auVar66._0_4_ = _UNK_005e486c;
      auVar66._8_4_ = _UNK_005e486c;
      auVar66._12_4_ = _UNK_005e486c;
      auVar71._4_4_ = _UNK_005e4d40;
      auVar71._0_4_ = _UNK_005e4d40;
      auVar71._8_4_ = _UNK_005e4d40;
      auVar71._12_4_ = _UNK_005e4d40;
      auVar76._4_4_ = _UNK_005e481c;
      auVar76._0_4_ = _UNK_005e481c;
      auVar76._8_4_ = _UNK_005e481c;
      auVar76._12_4_ = _UNK_005e481c;
      lVar17 = lVar20 + -0x1f + lVar17;
      lVar26 = -uVar43;
      uVar44 = uVar11 & 0xfffffff8;
      uVar43 = (ulong)uVar44;
      puVar18 = puVar18 + -uVar43;
      do {
        auVar63 = *(undefined1 (*) [16])(lVar17 + lVar26 * 4);
        auVar3 = *(undefined1 (*) [16])(lVar17 + 0x10 + lVar26 * 4);
        auVar6 = vpshufb_avx(auVar3,auVar56);
        auVar7 = vpshufb_avx(auVar63,auVar56);
        auVar8 = vpshufb_avx(auVar63,auVar66);
        auVar7 = vpunpckldq_avx(auVar7,auVar6);
        auVar6 = vpshufb_avx(auVar3,auVar66);
        auVar8 = vpunpckldq_avx(auVar8,auVar6);
        auVar6 = vpshufb_avx(auVar63,auVar71);
        auVar63 = vpshufb_avx(auVar63,auVar76);
        auVar8 = vpunpcklbw_avx(auVar7,auVar8);
        auVar7 = vpshufb_avx(auVar3,auVar71);
        auVar3 = vpshufb_avx(auVar3,auVar76);
        auVar6 = vpunpckldq_avx(auVar6,auVar7);
        auVar63 = vpunpckldq_avx(auVar63,auVar3);
        auVar63 = vpunpcklbw_avx(auVar6,auVar63);
        auVar3 = vpunpcklwd_avx(auVar63,auVar8);
        auVar63 = vpunpckhwd_avx(auVar63,auVar8);
        *(undefined1 (*) [16])(lVar17 + lVar26 * 4) = auVar3;
        *(undefined1 (*) [16])(lVar17 + 0x10 + lVar26 * 4) = auVar63;
        lVar26 = lVar26 + -8;
      } while (-lVar26 != uVar43);
      if (uVar43 == uVar12) goto code_r0x00167255;
    }
code_r0x00167237:
    iVar33 = uVar11 - uVar44;
    do {
      puVar18 = puVar18 + -1;
      auVar63 = vpshuflw_avx(ZEXT416(*puVar18),0xe1);
      *puVar18 = auVar63._0_4_;
      iVar33 = iVar33 + -1;
    } while (iVar33 != 0);
    goto code_r0x00167255;
  }
  if (uVar11 == 0) goto code_r0x00167255;
  lVar20 = *(long *)(param_2 + 2);
  uVar44 = 0;
  lVar26 = lVar26 + lVar20;
  if (0xf < uVar11) {
    if (uVar11 < 0x20) {
      uVar43 = 0;
    }
    else {
      auVar62._8_8_ = _UNK_005e4020;
      auVar62._0_8_ = _UNK_005e4020;
      auVar62._16_8_ = _UNK_005e4020;
      auVar62._24_8_ = _UNK_005e4020;
      auVar69._8_8_ = _UNK_005e4548;
      auVar69._0_8_ = _UNK_005e4548;
      auVar69._16_8_ = _UNK_005e4548;
      auVar69._24_8_ = _UNK_005e4548;
      lVar39 = lVar20 + -0x3f + lVar17;
      lVar42 = 0;
      uVar44 = uVar11 & 0xffffffe0;
      uVar43 = (ulong)uVar44;
      do {
        auVar74 = *(undefined1 (*) [32])(lVar39 + 0x20 + lVar42 * 2);
        auVar79 = vpshufb_avx2(auVar74,auVar62);
        auVar74 = vpshufb_avx2(auVar74,auVar69);
        auVar82 = vpshufb_avx2(*(undefined1 (*) [32])(lVar39 + lVar42 * 2),auVar68);
        auVar74 = vpunpckhbw_avx2(auVar74,auVar79);
        *(undefined1 (*) [32])(lVar39 + lVar42 * 2) = auVar82;
        *(undefined1 (*) [32])(lVar39 + 0x20 + lVar42 * 2) = auVar74;
        lVar42 = lVar42 + -0x20;
      } while (-lVar42 != uVar43);
      if (uVar43 == uVar12) goto code_r0x00167255;
      if ((uVar11 & 0x10) == 0) {
        lVar26 = lVar26 + uVar43 * -2;
        goto code_r0x001670b0;
      }
    }
    auVar54._2_2_ = _UNK_00ef7712;
    auVar54._0_2_ = _UNK_00ef7712;
    auVar54._4_2_ = _UNK_00ef7712;
    auVar54._6_2_ = _UNK_00ef7712;
    auVar54._8_2_ = _UNK_00ef7712;
    auVar54._10_2_ = _UNK_00ef7712;
    auVar54._12_2_ = _UNK_00ef7712;
    auVar54._14_2_ = _UNK_00ef7712;
    auVar65._8_8_ = _UNK_005e4548;
    auVar65._0_8_ = _UNK_005e4548;
    lVar17 = lVar20 + -0x1f + lVar17;
    lVar20 = -uVar43;
    uVar44 = uVar11 & 0xfffffff0;
    uVar43 = (ulong)uVar44;
    lVar26 = lVar26 + uVar43 * -2;
    do {
      auVar63 = *(undefined1 (*) [16])(lVar17 + lVar20 * 2);
      auVar3 = *(undefined1 (*) [16])(lVar17 + 0x10 + lVar20 * 2);
      auVar6 = vpand_avx(auVar3,auVar54);
      auVar7 = vpand_avx(auVar63,auVar54);
      auVar3 = vpshufb_avx(auVar3,auVar65);
      auVar8 = vpshufb_avx(auVar63,auVar65);
      auVar63 = vpackuswb_avx(auVar7,auVar6);
      auVar3 = vpunpcklqdq_avx(auVar8,auVar3);
      auVar3 = vpunpckhbw_avx(auVar3,auVar63);
      auVar63 = vpunpcklbw_avx(auVar8,auVar63);
      *(undefined1 (*) [16])(lVar17 + lVar20 * 2) = auVar63;
      *(undefined1 (*) [16])(lVar17 + 0x10 + lVar20 * 2) = auVar3;
      lVar20 = lVar20 + -0x10;
    } while (-lVar20 != uVar43);
    if (uVar43 == uVar12) goto code_r0x00167255;
  }
code_r0x001670b0:
  iVar33 = uVar11 - uVar44;
  lVar26 = lVar26 + -1;
  do {
    uVar22 = swap_bytes(*(undefined2 *)(lVar26 + -1));
    *(undefined2 *)(lVar26 + -1) = uVar22;
    lVar26 = lVar26 + -2;
    iVar33 = iVar33 + -1;
  } while (iVar33 != 0);
code_r0x00167255:
  uVar11 = *(uint *)(param_1 + 0xcc);
  if ((uVar11 & 0x10) != 0) {
    png_do_swap(param_2,*(long *)(param_1 + 0x1c0) + 1);
    uVar11 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar11 & 0x100000) != 0) {
    if (*(code **)(param_1 + 0xa8) != (code *)0x0) {
      (**(code **)(param_1 + 0xa8))(param_1,param_2,*(long *)(param_1 + 0x1c0) + 1);
    }
    if (*(char *)(param_1 + 0xc0) != '\0') {
      *(char *)((long)param_2 + 0x11) = *(char *)(param_1 + 0xc0);
    }
    cVar14 = *(char *)(param_1 + 0xc1);
    if (cVar14 == '\0') {
      cVar14 = *(char *)((long)param_2 + 0x12);
    }
    else {
      *(char *)((long)param_2 + 0x12) = cVar14;
    }
    bVar10 = cVar14 * *(char *)((long)param_2 + 0x11);
    *(byte *)((long)param_2 + 0x13) = bVar10;
    if (bVar10 < 8) {
      uVar12 = (ulong)*param_2 * (ulong)bVar10 + 7 >> 3;
    }
    else {
      uVar12 = (ulong)*param_2 * (ulong)(bVar10 >> 3);
    }
    *(ulong *)(param_2 + 2) = uVar12;
  }
  return;
code_r0x00164600:
  pbVar46[2] = pbVar37[6];
  pbVar47 = pbVar37 + 7;
  pbVar37 = pbVar37 + 8;
  pbVar46[3] = *pbVar47;
  pbVar46 = pbVar46 + 4;
  uVar11 = (int)uVar43 - 1;
  uVar43 = (ulong)uVar11;
  goto joined_r0x001645e7;
code_r0x00164510:
  pbVar47 = pbVar37 + 3;
  pbVar37 = pbVar37 + 4;
  pbVar46[1] = *pbVar47;
  pbVar46 = pbVar46 + 2;
  uVar11 = (int)uVar43 - 1;
  uVar43 = (ulong)uVar11;
  goto joined_r0x001644f8;
}

