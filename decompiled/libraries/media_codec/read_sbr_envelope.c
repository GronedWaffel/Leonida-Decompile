/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 read_sbr_envelope(long param_1,long param_2,long *param_3,long param_4,int param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  char cVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  long *plVar29;
  long lVar30;
  char cVar31;
  short sVar32;
  uint uVar33;
  long lVar34;
  bool bVar35;
  int *piStack_88;
  
  if (param_5 == 0) {
    cVar31 = '\x01';
    uVar22 = *(uint *)(param_2 + 0x4c1e4) & 1;
  }
  else {
    uVar22 = *(uint *)(param_2 + 0x4c1e4) & 1;
    cVar31 = (*(int *)(param_2 + 0x3c) == 1) + '\x01';
    if (*(int *)(param_2 + 0x3c) != 0) {
      bVar35 = *(int *)(param_4 + 100) == 0;
      puVar15 = ff_aac_sbr_vlc + 0x30;
      plVar29 = (long *)(ff_aac_sbr_vlc + 0x38);
      if (bVar35) {
        puVar15 = ff_aac_sbr_vlc + 0x10;
        plVar29 = (long *)(ff_aac_sbr_vlc + 0x18);
      }
      uVar18 = bVar35 + 5;
      goto code_r0x001a8ede;
    }
  }
  bVar35 = *(int *)(param_4 + 100) == 0;
  puVar15 = ff_aac_sbr_vlc + 0x20;
  plVar29 = (long *)(ff_aac_sbr_vlc + 0x28);
  if (bVar35) {
    puVar15 = ff_aac_sbr_vlc;
    plVar29 = (long *)(ff_aac_sbr_vlc + 8);
  }
  uVar18 = bVar35 | 6;
code_r0x001a8ede:
  piStack_88 = (int *)(param_2 + 0x4c1e0);
  uVar17 = (ulong)*(uint *)(param_4 + 8);
  if (uVar17 == 0) {
    uVar17 = 0;
  }
  else {
    lVar3 = *plVar29;
    lVar4 = *(long *)puVar15;
    lVar30 = param_4 + 0x15210;
    uVar20 = 0;
    lVar14 = param_4;
    do {
      if (*(char *)(param_4 + 0x1c + uVar20) == '\0') {
        uVar33 = *(uint *)(param_3 + 1);
        iVar23 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar33 >> 3)));
        uVar24 = uVar33 + uVar18;
        if (*(uint *)(param_3 + 2) < uVar33 + uVar18) {
          uVar24 = *(uint *)(param_3 + 2);
        }
        *(uint *)(param_3 + 1) = uVar24;
        *(char *)(param_4 + 0x151e0 + (uVar20 + 1) * 0x30) =
             (char)((uint)(iVar23 << ((byte)uVar33 & 7)) >> (-(char)uVar18 & 0x1fU)) * cVar31;
        if (1 < (uint)piStack_88[*(byte *)(param_4 + 0xd + uVar20)]) {
          lVar34 = 0x15211;
          do {
            uVar33 = *(uint *)(param_3 + 1);
            lVar26 = *param_3;
            cVar21 = *(char *)(lVar14 + -1 + lVar34);
            uVar24 = *(uint *)(param_3 + 2);
            iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
            uVar25 = (ulong)((uint)(iVar23 << ((byte)uVar33 & 7)) >> 0x17);
            uVar19 = (uint)*(short *)(lVar3 + uVar25 * 4);
            sVar32 = *(short *)(lVar3 + 2 + uVar25 * 4);
            iVar23 = (int)sVar32;
            if (sVar32 < 0) {
              uVar33 = uVar33 + 9;
              if (uVar24 < uVar33) {
                uVar33 = uVar24;
              }
              iVar27 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
              uVar25 = (ulong)(((uint)(iVar27 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f)) +
                              uVar19);
              uVar19 = (uint)*(short *)(lVar3 + uVar25 * 4);
              sVar32 = *(short *)(lVar3 + 2 + uVar25 * 4);
              if (sVar32 < 0) {
                uVar33 = uVar33 - iVar23;
                if (uVar24 < uVar33) {
                  uVar33 = uVar24;
                }
                iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
                uVar25 = (ulong)(((uint)(iVar23 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f)) +
                                uVar19);
                sVar32 = *(short *)(lVar3 + 2 + uVar25 * 4);
                uVar19 = (uint)*(ushort *)(lVar3 + uVar25 * 4);
              }
              iVar23 = (int)sVar32;
            }
            uVar6 = uVar33 + iVar23;
            if (uVar24 < uVar33 + iVar23) {
              uVar6 = uVar24;
            }
            *(uint *)(param_3 + 1) = uVar6;
            cVar21 = cVar21 + (char)uVar19 * cVar31;
            *(char *)(lVar14 + lVar34) = cVar21;
            if (cVar21 < '\0') goto code_r0x001a962f;
            uVar25 = lVar34 - 0x1520f;
            lVar34 = lVar34 + 1;
          } while (uVar25 < (uint)piStack_88[*(byte *)(param_4 + 0xc + uVar20 + 1)]);
        }
      }
      else {
        bVar2 = *(byte *)(param_4 + 0xd + uVar20);
        uVar25 = (ulong)bVar2;
        lVar34 = uVar20 + 1;
        if (bVar2 == *(byte *)(param_4 + 0xc + uVar20)) {
          if (piStack_88[uVar25] != 0) {
            uVar25 = 0;
            do {
              uVar33 = *(uint *)(param_3 + 1);
              lVar26 = *param_3;
              cVar21 = *(char *)(lVar30 + -0x30 + uVar25);
              uVar24 = *(uint *)(param_3 + 2);
              iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
              uVar16 = (ulong)((uint)(iVar23 << ((byte)uVar33 & 7)) >> 0x17);
              uVar19 = (uint)*(short *)(lVar4 + uVar16 * 4);
              sVar32 = *(short *)(lVar4 + 2 + uVar16 * 4);
              iVar23 = (int)sVar32;
              if (sVar32 < 0) {
                uVar33 = uVar33 + 9;
                if (uVar24 < uVar33) {
                  uVar33 = uVar24;
                }
                iVar27 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
                uVar16 = (ulong)(((uint)(iVar27 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f)) +
                                uVar19);
                sVar32 = *(short *)(lVar4 + 2 + uVar16 * 4);
                uVar19 = (uint)*(short *)(lVar4 + uVar16 * 4);
                if (sVar32 < 0) {
                  uVar33 = uVar33 - iVar23;
                  if (uVar24 < uVar33) {
                    uVar33 = uVar24;
                  }
                  iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
                  uVar16 = (ulong)(((uint)(iVar23 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f)) +
                                  uVar19);
                  sVar32 = *(short *)(lVar4 + 2 + uVar16 * 4);
                  uVar19 = (uint)*(ushort *)(lVar4 + uVar16 * 4);
                }
                iVar23 = (int)sVar32;
              }
              uVar6 = uVar33 + iVar23;
              if (uVar24 < uVar33 + iVar23) {
                uVar6 = uVar24;
              }
              *(uint *)(param_3 + 1) = uVar6;
              cVar21 = cVar21 + (char)uVar19 * cVar31;
              *(char *)(lVar30 + uVar25) = cVar21;
              if (cVar21 < '\0') goto code_r0x001a962f;
              uVar25 = uVar25 + 1;
            } while (uVar25 < (uint)piStack_88[*(byte *)(param_4 + 0xc + lVar34)]);
          }
        }
        else if (uVar25 == 0) {
          if (*piStack_88 != 0) {
            lVar26 = *param_3;
            uVar33 = *(uint *)(param_3 + 2);
            cVar21 = *(char *)(param_4 + 0x151e0 + uVar20 * 0x30);
            uVar24 = *(uint *)(param_3 + 1);
            iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar24 >> 3)));
            uVar25 = (ulong)((uint)(iVar23 << ((byte)uVar24 & 7)) >> 0x17);
            uVar19 = (uint)*(short *)(lVar4 + uVar25 * 4);
            sVar32 = *(short *)(lVar4 + 2 + uVar25 * 4);
            iVar23 = (int)sVar32;
            if (sVar32 < 0) {
              uVar24 = uVar24 + 9;
              if (uVar33 < uVar24) {
                uVar24 = uVar33;
              }
              iVar27 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar24 >> 3)));
              uVar25 = (ulong)(((uint)(iVar27 << ((byte)uVar24 & 7)) >> ((byte)sVar32 & 0x1f)) +
                              uVar19);
              sVar32 = *(short *)(lVar4 + 2 + uVar25 * 4);
              uVar19 = (uint)*(short *)(lVar4 + uVar25 * 4);
              if (sVar32 < 0) {
                uVar24 = uVar24 - iVar23;
                if (uVar33 < uVar24) {
                  uVar24 = uVar33;
                }
                iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar24 >> 3)));
                uVar25 = (ulong)(((uint)(iVar23 << ((byte)uVar24 & 7)) >> ((byte)sVar32 & 0x1f)) +
                                uVar19);
                sVar32 = *(short *)(lVar4 + 2 + uVar25 * 4);
                uVar19 = (uint)*(ushort *)(lVar4 + uVar25 * 4);
              }
              iVar23 = (int)sVar32;
            }
            uVar6 = uVar24 + iVar23;
            if (uVar33 < uVar24 + iVar23) {
              uVar6 = uVar33;
            }
            *(uint *)(param_3 + 1) = uVar6;
            cVar21 = cVar21 + (char)uVar19 * cVar31;
            *(char *)(lVar34 * 0x30 + param_4 + 0x151e0) = cVar21;
            if (cVar21 < '\0') {
code_r0x001a962f:
              av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005af267,cVar21);
              return 0xbebbb1b7;
            }
            if (1 < (uint)piStack_88[*(byte *)(param_4 + 0xc + lVar34)]) {
              lVar26 = 0x15211;
              iVar23 = -uVar22;
              do {
                iVar23 = iVar23 + 2;
                uVar33 = *(uint *)(param_3 + 1);
                uVar24 = *(uint *)(param_3 + 2);
                cVar21 = *(char *)(uVar20 * 0x30 + param_4 + 0x151e0 + (long)iVar23);
                lVar5 = *param_3;
                iVar27 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar33 >> 3)));
                uVar25 = (ulong)((uint)(iVar27 << (uVar33 & 7)) >> 0x17);
                uVar19 = (uint)*(short *)(lVar4 + uVar25 * 4);
                sVar32 = *(short *)(lVar4 + 2 + uVar25 * 4);
                iVar27 = (int)sVar32;
                if (sVar32 < 0) {
                  uVar33 = uVar33 + 9;
                  if (uVar24 < uVar33) {
                    uVar33 = uVar24;
                  }
                  iVar28 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar33 >> 3)));
                  uVar25 = (ulong)(((uint)(iVar28 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f)) +
                                  uVar19);
                  sVar32 = *(short *)(lVar4 + 2 + uVar25 * 4);
                  uVar19 = (uint)*(short *)(lVar4 + uVar25 * 4);
                  if (sVar32 < 0) {
                    uVar33 = uVar33 - iVar27;
                    if (uVar24 < uVar33) {
                      uVar33 = uVar24;
                    }
                    iVar27 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar33 >> 3)));
                    uVar25 = (ulong)(((uint)(iVar27 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f))
                                    + uVar19);
                    sVar32 = *(short *)(lVar4 + 2 + uVar25 * 4);
                    uVar19 = (uint)*(ushort *)(lVar4 + uVar25 * 4);
                  }
                  iVar27 = (int)sVar32;
                }
                uVar6 = uVar33 + iVar27;
                if (uVar24 < uVar33 + iVar27) {
                  uVar6 = uVar24;
                }
                *(uint *)(param_3 + 1) = uVar6;
                cVar21 = cVar21 + (char)uVar19 * cVar31;
                *(char *)(lVar14 + lVar26) = cVar21;
                if (cVar21 < '\0') goto code_r0x001a962f;
                uVar25 = lVar26 - 0x1520f;
                lVar26 = lVar26 + 1;
              } while (uVar25 < (uint)piStack_88[*(byte *)(param_4 + 0xc + lVar34)]);
            }
          }
        }
        else if (piStack_88[uVar25] != 0) {
          uVar25 = 0;
          do {
            uVar33 = *(uint *)(param_3 + 1);
            lVar26 = *param_3;
            uVar24 = *(uint *)(param_3 + 2);
            cVar21 = *(char *)(uVar20 * 0x30 + param_4 + 0x151e0 +
                              (ulong)(uVar22 + (int)uVar25 >> 1));
            iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
            uVar16 = (ulong)((uint)(iVar23 << ((byte)uVar33 & 7)) >> 0x17);
            uVar19 = (uint)*(short *)(lVar4 + uVar16 * 4);
            sVar32 = *(short *)(lVar4 + 2 + uVar16 * 4);
            iVar23 = (int)sVar32;
            if (sVar32 < 0) {
              uVar33 = uVar33 + 9;
              if (uVar24 < uVar33) {
                uVar33 = uVar24;
              }
              iVar27 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
              uVar16 = (ulong)(((uint)(iVar27 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f)) +
                              uVar19);
              uVar19 = (uint)*(short *)(lVar4 + uVar16 * 4);
              sVar32 = *(short *)(lVar4 + 2 + uVar16 * 4);
              if (sVar32 < 0) {
                uVar33 = uVar33 - iVar23;
                if (uVar24 < uVar33) {
                  uVar33 = uVar24;
                }
                iVar23 = swap_bytes(*(undefined4 *)(lVar26 + (ulong)(uVar33 >> 3)));
                uVar16 = (ulong)(((uint)(iVar23 << ((byte)uVar33 & 7)) >> ((byte)sVar32 & 0x1f)) +
                                uVar19);
                sVar32 = *(short *)(lVar4 + 2 + uVar16 * 4);
                uVar19 = (uint)*(ushort *)(lVar4 + uVar16 * 4);
              }
              iVar23 = (int)sVar32;
            }
            uVar6 = uVar33 + iVar23;
            if (uVar24 < uVar33 + iVar23) {
              uVar6 = uVar24;
            }
            *(uint *)(param_3 + 1) = uVar6;
            cVar21 = cVar21 + (char)uVar19 * cVar31;
            *(char *)(lVar30 + uVar25) = cVar21;
            if (cVar21 < '\0') goto code_r0x001a962f;
            uVar25 = uVar25 + 1;
          } while (uVar25 < (uint)piStack_88[*(byte *)(param_4 + 0xc + lVar34)]);
        }
      }
      if ((*(int *)(param_2 + 0x10) != 0) && (*(int *)(param_2 + 0x14) != 0)) {
        uVar33 = *(uint *)(param_3 + 1);
        iVar23 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar33 >> 3)));
        uVar24 = uVar33 + 1;
        if (*(uint *)(param_3 + 2) < uVar33 + 1) {
          uVar24 = *(uint *)(param_3 + 2);
        }
        *(uint *)(param_3 + 1) = uVar24;
        cVar21 = -(char)((iVar23 << ((byte)uVar33 & 7)) >> 0x1f);
        *(char *)(param_4 + 0x15ab4 + uVar20) = cVar21;
        if (cVar21 != '\0') {
          uVar33 = *(uint *)(param_3 + 1);
          iVar23 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar33 >> 3)));
          uVar24 = uVar33 + 2;
          if (*(uint *)(param_3 + 2) < uVar33 + 2) {
            uVar24 = *(uint *)(param_3 + 2);
          }
          *(uint *)(param_3 + 1) = uVar24;
          *(byte *)(param_4 + 0x15aba + uVar20) =
               (byte)((uint)(iVar23 << ((byte)uVar33 & 7)) >> 0x1e);
        }
      }
      uVar20 = uVar20 + 1;
      lVar30 = lVar30 + 0x30;
      lVar14 = lVar14 + 0x30;
    } while (uVar20 != uVar17);
  }
  puVar1 = (undefined8 *)(param_4 + 0x151e0 + uVar17 * 0x30);
  uVar7 = *puVar1;
  uVar8 = puVar1[1];
  uVar9 = puVar1[2];
  uVar10 = puVar1[3];
  puVar1 = (undefined8 *)(param_4 + 0x151f0 + uVar17 * 0x30);
  uVar11 = puVar1[1];
  uVar12 = puVar1[2];
  uVar13 = puVar1[3];
  *(undefined8 *)(param_4 + 0x151f0) = *puVar1;
  *(undefined8 *)(param_4 + 0x151f8) = uVar11;
  *(undefined8 *)(param_4 + 0x15200) = uVar12;
  *(undefined8 *)(param_4 + 0x15208) = uVar13;
  *(undefined8 *)(param_4 + 0x151e0) = uVar7;
  *(undefined8 *)(param_4 + 0x151e8) = uVar8;
  *(undefined8 *)(param_4 + 0x151f0) = uVar9;
  *(undefined8 *)(param_4 + 0x151f8) = uVar10;
  return 0;
}

