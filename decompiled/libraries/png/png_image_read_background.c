/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_image_read_background(long *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar15;
  uint uVar16;
  ushort *puVar17;
  byte bVar18;
  byte bVar19;
  ushort *puVar20;
  undefined *puVar21;
  uint uVar22;
  ushort uVar23;
  uint uVar24;
  byte *pbVar25;
  bool bVar26;
  uint uStack_64;
  uint uStack_34;
  
  plVar5 = (long *)*param_1;
  lVar6 = *(long *)*plVar5;
  if ((*(uint *)(lVar6 + 0xcc) & 0x600000) == 0) {
    puVar21 = &UNK_0058d2fb;
  }
  else if ((char)*(uint *)(lVar6 + 0xcc) < '\0') {
    puVar21 = &UNK_005a817a;
  }
  else {
    lVar7 = ((long *)*plVar5)[1];
    uVar2 = *(uint *)(plVar5 + 2);
    uVar3 = *(uint *)((long)plVar5 + 0xc);
    cVar10 = png_get_channels(lVar6,lVar7);
    if (cVar10 == '\x02') {
      uVar4 = *(uint *)((long)plVar5 + 0x14);
      if ((uVar4 & 5) != 1) {
        uStack_64 = 1;
        if (*(char *)(lVar6 + 0x1fc) != '\0') {
          if (*(char *)(lVar6 + 0x1fc) != '\x01') {
            puVar21 = &UNK_0059dad4;
            goto code_r0x0016225b;
          }
          uStack_64 = 7;
        }
        cVar10 = *(char *)(lVar7 + 0x24);
        if (cVar10 == '\x10') {
          uVar12 = (uVar4 & 1) + 1;
          lVar7 = param_1[6];
          lVar8 = param_1[7];
          bVar26 = (uVar4 & 0x21) == 0x21;
          uVar15 = 0;
          do {
            uVar24 = 0;
            uVar16 = 1;
            uStack_34 = 0;
            uVar22 = (uint)uVar15;
            uVar11 = uVar12;
            if (*(char *)(lVar6 + 0x1fc) == '\x01') {
              uVar11 = 7 - uVar22 >> 1;
              uVar16 = 3;
              if (1 < uVar22) {
                uVar16 = uVar11;
              }
              uStack_34 = (uVar22 & 1) << ((byte)(3 - (char)(uVar22 + 1 >> 1)) & 0x1f) & 7;
              if ((~(-1 << (uVar16 & 0x1f)) + uVar3) - uStack_34 >> (uVar16 & 0x1f) != 0) {
                uStack_34 = uStack_34 * uVar12;
                uVar11 = uVar12 << (uVar11 & 0x1f);
                uVar24 = (uVar22 & 1 ^ 1) << ((byte)(3 - (char)(uVar15 >> 1)) & 0x1f) & 7;
                uVar16 = 8 >> (uVar22 - 1 >> 1 & 0x1f);
                if (uVar22 < 3) {
                  uVar16 = 8;
                }
                goto code_r0x00162133;
              }
            }
            else {
code_r0x00162133:
              if (uVar24 < uVar2) {
                puVar20 = (ushort *)param_1[5];
                do {
                  png_read_row(lVar6,puVar20,0);
                  puVar20 = (ushort *)param_1[5];
                  if (uStack_34 < uVar12 * uVar3) {
                    uVar15 = (lVar8 - (lVar8 >> 0x3f) & 0xfffffffffffffffeU) * (ulong)uVar24 +
                             lVar7 + (ulong)uStack_34 * 2;
                    puVar17 = puVar20;
                    do {
                      uVar1 = puVar17[1];
                      if (uVar1 == 0) {
                        uVar23 = 0;
                      }
                      else {
                        uVar23 = *puVar17;
                        if (uVar1 != 0xffff) {
                          uVar23 = (ushort)((ulong)((uint)uVar23 * (uint)uVar1 + 0x7fff) / 0xffff);
                        }
                      }
                      *(ushort *)(uVar15 + (ulong)bVar26 * 2) = uVar23;
                      if ((uVar4 & 1) != 0) {
                        *(ushort *)(uVar15 + (ulong)!bVar26 * 2) = uVar1;
                      }
                      uVar15 = uVar15 + (ulong)uVar11 * 2;
                      puVar17 = puVar17 + 2;
                    } while (uVar15 < lVar7 + (ulong)uVar24 * (lVar8 / 2) * 2 +
                                      (ulong)(uVar12 * uVar3) * 2);
                  }
                  uVar24 = uVar24 + uVar16;
                } while (uVar24 < uVar2);
              }
            }
            uVar15 = (ulong)(uVar22 + 1);
          } while (uVar22 + 1 != uStack_64);
        }
        else {
          if (cVar10 != '\b') {
            puVar21 = &UNK_005a3810;
            goto code_r0x0016225b;
          }
          uVar15 = 0;
          lVar7 = param_1[6];
          lVar8 = param_1[7];
          do {
            uVar11 = 0;
            uStack_34 = 1;
            uVar4 = 0;
            uVar12 = 1;
            uVar16 = (uint)uVar15;
            if (*(char *)(lVar6 + 0x1fc) == '\x01') {
              uVar11 = 7 - uVar16 >> 1;
              uVar12 = 3;
              if (1 < uVar16) {
                uVar12 = uVar11;
              }
              uVar22 = (uVar16 & 1) << ((byte)(3 - (char)(uVar16 + 1 >> 1)) & 0x1f);
              uVar4 = uVar22 & 7;
              if ((~(-1 << (uVar12 & 0x1f)) + uVar3) - (uVar22 & 7) >> (uVar12 & 0x1f) != 0) {
                uVar12 = 1 << (uVar11 & 0x1f);
                uVar11 = (uVar16 & 1 ^ 1) << ((byte)(3 - (char)(uVar15 >> 1)) & 0x1f) & 7;
                uStack_34 = 8 >> (uVar16 - 1 >> 1 & 0x1f);
                if (uVar16 < 3) {
                  uStack_34 = 8;
                }
                goto code_r0x00161df5;
              }
            }
            else {
code_r0x00161df5:
              if (param_1[4] == 0) {
                if (uVar11 < uVar2) {
                  do {
                    lVar13 = param_1[5];
                    png_read_row(lVar6,lVar13,0);
                    if (uVar4 < uVar3) {
                      pbVar25 = (byte *)(lVar13 + 1);
                      lVar13 = (ulong)uVar11 * lVar8 + lVar7;
                      pbVar14 = (byte *)(lVar13 + (ulong)uVar4);
                      do {
                        if (*pbVar25 != 0) {
                          bVar19 = pbVar25[-1];
                          uVar22 = (uint)*pbVar25;
                          if (uVar22 != 0xff) {
                            uVar22 = (uVar22 ^ 0xff) *
                                     (uint)*(ushort *)(png_sRGB_table + (ulong)*pbVar14 * 2) +
                                     *(ushort *)(png_sRGB_table + (ulong)bVar19 * 2) * uVar22;
                            uVar15 = (ulong)(uVar22 >> 0xf);
                            bVar19 = (byte)(((uint)(byte)png_sRGB_delta[uVar15] * (uVar22 & 0x7fff)
                                            >> 0xc) + (uint)*(ushort *)(png_sRGB_base + uVar15 * 2)
                                           >> 8);
                          }
                          *pbVar14 = bVar19;
                        }
                        pbVar14 = pbVar14 + uVar12;
                        pbVar25 = pbVar25 + 2;
                      } while (pbVar14 < (byte *)((ulong)uVar3 + lVar13));
                    }
                    uVar11 = uVar11 + uStack_34;
                  } while (uVar11 < uVar2);
                }
              }
              else if (uVar11 < uVar2) {
                bVar19 = *(byte *)(param_1[4] + 1);
                uVar1 = *(ushort *)(png_sRGB_table + (ulong)bVar19 * 2);
                do {
                  lVar13 = param_1[5];
                  png_read_row(lVar6,lVar13,0);
                  if (uVar4 < uVar3) {
                    pbVar25 = (byte *)(lVar13 + 1);
                    lVar13 = (ulong)uVar11 * lVar8 + lVar7;
                    pbVar14 = (byte *)(lVar13 + (ulong)uVar4);
                    do {
                      bVar18 = bVar19;
                      if (*pbVar25 != 0) {
                        bVar18 = pbVar25[-1];
                        uVar22 = (uint)*pbVar25;
                        if (uVar22 != 0xff) {
                          uVar22 = (uVar22 ^ 0xff) * (uint)uVar1 +
                                   *(ushort *)(png_sRGB_table + (ulong)bVar18 * 2) * uVar22;
                          uVar15 = (ulong)(uVar22 >> 0xf);
                          bVar18 = (byte)(((uint)(byte)png_sRGB_delta[uVar15] * (uVar22 & 0x7fff) >>
                                          0xc) + (uint)*(ushort *)(png_sRGB_base + uVar15 * 2) >> 8)
                          ;
                        }
                      }
                      *pbVar14 = bVar18;
                      pbVar14 = pbVar14 + uVar12;
                      pbVar25 = pbVar25 + 2;
                    } while (pbVar14 < (byte *)((ulong)uVar3 + lVar13));
                  }
                  uVar11 = uVar11 + uStack_34;
                } while (uVar11 < uVar2);
              }
            }
            uVar15 = (ulong)(uVar16 + 1);
          } while (uVar16 + 1 != uStack_64);
        }
        return 1;
      }
      puVar21 = &UNK_0059ff05;
    }
    else {
      puVar21 = &UNK_0058f67a;
    }
  }
code_r0x0016225b:
  png_error(lVar6,puVar21);
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
}

