/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x001a15a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 decode_cce(undefined8 param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_register_000015c4 [12];
  long lStack_60;
  
  uVar13 = *(uint *)(param_2 + 1);
  uVar16 = *(uint *)(param_2 + 2);
  lVar23 = *param_2;
  bVar2 = *(byte *)(lVar23 + (ulong)(uVar13 >> 3));
  uVar15 = uVar13 + ((int)uVar13 < (int)uVar16);
  uVar18 = uVar13 + 3 + (uint)((int)uVar13 < (int)uVar16);
  *(uint *)(param_2 + 1) = uVar15;
  uVar13 = ((uint)bVar2 << ((byte)uVar13 & 7)) >> 6 & 2;
  *(uint *)(param_3 + 0x13c20) = uVar13;
  iVar20 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar15 >> 3)));
  uVar15 = (uint)(iVar20 << ((byte)uVar15 & 7)) >> 0x1d;
  if (uVar16 < uVar18) {
    uVar18 = uVar16;
  }
  *(uint *)(param_2 + 1) = uVar18;
  *(uint *)(param_3 + 0x13c24) = uVar15;
  uVar12 = (ulong)(uVar15 + 1);
  uVar19 = 0;
  uVar16 = 0;
  do {
    while( true ) {
      uVar18 = *(uint *)(param_2 + 1);
      uVar21 = uVar16 + 1;
      bVar2 = *(byte *)(lVar23 + (ulong)(uVar18 >> 3));
      *(uint *)(param_2 + 1) = ((int)uVar18 < (int)param_2[2]) + uVar18;
      *(uint *)(param_3 + 0x13c28 + uVar19 * 4) = ((uint)bVar2 << ((byte)uVar18 & 7)) >> 7 & 1;
      uVar18 = *(uint *)(param_2 + 1);
      iVar20 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
      uVar15 = uVar18 + 4;
      if (*(uint *)(param_2 + 2) < uVar18 + 4) {
        uVar15 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar15;
      *(uint *)(param_3 + 0x13c48 + uVar19 * 4) = (uint)(iVar20 << (uVar18 & 7)) >> 0x1c;
      if (*(int *)(param_3 + 0x13c28 + uVar19 * 4) != 1) break;
      uVar18 = *(uint *)(param_2 + 1);
      iVar20 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
      uVar17 = (uint)(iVar20 << (uVar18 & 7)) >> 0x1e;
      uVar15 = uVar18 + 2;
      if (*(uint *)(param_2 + 2) < uVar18 + 2) {
        uVar15 = *(uint *)(param_2 + 2);
      }
      if (uVar17 == 3) {
        uVar21 = uVar16 + 2;
      }
      *(uint *)(param_2 + 1) = uVar15;
      *(uint *)(param_3 + 81000 + uVar19 * 4) = uVar17;
      uVar19 = uVar19 + 1;
      uVar16 = uVar21;
      if (uVar12 == uVar19) goto code_r0x001a159f;
    }
    *(undefined4 *)(param_3 + 81000 + uVar19 * 4) = 2;
    uVar19 = uVar19 + 1;
    uVar16 = uVar21;
  } while (uVar12 != uVar19);
code_r0x001a159f:
  uVar16 = *(uint *)(param_2 + 1);
  uVar18 = *(uint *)(param_2 + 2);
  cVar3 = *(char *)(lVar23 + (ulong)(uVar16 >> 3));
  uVar17 = uVar16 + ((int)uVar16 < (int)uVar18);
  *(uint *)(param_2 + 1) = uVar17;
  uVar15 = 1;
  if (-1 < (char)(cVar3 << ((byte)uVar16 & 7))) {
    uVar15 = uVar13 >> 1;
  }
  *(uint *)(param_3 + 0x13c20) = uVar15 | uVar13;
  iVar20 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar17 >> 3)));
  uVar13 = uVar16 + 1 + (uint)((int)uVar16 < (int)uVar18);
  if (uVar18 < uVar13) {
    uVar13 = uVar18;
  }
  *(uint *)(param_2 + 1) = uVar13;
  iVar7 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar13 >> 3)));
  uVar16 = uVar13 + 2;
  if (uVar18 < uVar13 + 2) {
    uVar16 = uVar18;
  }
  *(uint *)(param_2 + 1) = uVar16;
  uVar1 = *(undefined4 *)(cce_scale + (ulong)((uint)(iVar7 << ((byte)uVar13 & 7)) >> 0x1e) * 4);
  uVar11 = ff_aac_decode_ics();
  if (((int)uVar11 == 0) && (uVar11 = 0, 0 < (int)uVar21)) {
    uVar19 = 0;
    lStack_60 = param_3 + 0x13c88;
    do {
      iVar7 = *(int *)(param_3 + 0x13c20);
      if (uVar19 == 0) {
        bVar5 = false;
        iVar8 = 0;
        fVar24 = _UNK_005e4860;
        if (iVar7 == 3) goto code_r0x001a16c0;
code_r0x001a1826:
        iVar7 = *(int *)(param_3 + 0xb0);
        if (0 < iVar7) {
          iVar14 = 0;
          iVar9 = 0;
          uVar16 = (uint)*(byte *)(param_3 + 0xa0);
          uVar13 = (uint)*(byte *)(param_3 + 0xa0);
          do {
            while ((char)uVar16 != '\0') {
              lVar23 = 0;
              uVar16 = uVar13;
              do {
                if (*(int *)(param_3 + 0x1024 + (long)iVar14 * 4 + lVar23 * 4) != 0) {
                  if (bVar5) {
                    uVar13 = *(uint *)(param_2 + 1);
                    lVar4 = *param_2;
                    uVar16 = *(uint *)(param_2 + 2);
                    iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar13 >> 3)));
                    uVar12 = (ulong)((uint)(iVar7 << ((byte)uVar13 & 7)) >> 0x19);
                    iVar22 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
                    iVar7 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
                    if (iVar7 < 0) {
                      uVar13 = uVar13 + 7;
                      if (uVar16 < uVar13) {
                        uVar13 = uVar16;
                      }
                      iVar10 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar13 >> 3)));
                      uVar12 = (ulong)(((uint)(iVar10 << ((byte)uVar13 & 7)) >>
                                       ((byte)*(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2) &
                                       0x1f)) + iVar22);
                      iVar22 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
                      sVar6 = *(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
                      if (sVar6 < 0) {
                        uVar13 = uVar13 - iVar7;
                        if (uVar16 < uVar13) {
                          uVar13 = uVar16;
                        }
                        iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar13 >> 3)));
                        uVar12 = (ulong)(((uint)(iVar7 << ((byte)uVar13 & 7)) >>
                                         ((byte)sVar6 & 0x1f)) + iVar22);
                        sVar6 = *(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
                        iVar22 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
                      }
                      iVar7 = (int)sVar6;
                    }
                    uVar18 = uVar13 + iVar7;
                    if (uVar16 < uVar13 + iVar7) {
                      uVar18 = uVar16;
                    }
                    *(uint *)(param_2 + 1) = uVar18;
                    if (iVar22 + -0x3c != 0) {
                      iVar8 = iVar22 + -0x3c + iVar8;
                      iVar7 = iVar8;
                      fVar25 = _UNK_005e4860;
                      if (iVar20 << ((byte)uVar17 & 7) < 0) {
                        fVar25 = (float)(int)(1 - (iVar8 * 2 & 2U));
                        iVar7 = iVar8 >> 1;
                      }
                      auVar27._0_4_ = (float)-iVar7;
                      auVar27._4_12_ = in_register_000015c4;
                      fVar24 = (float)(*(code *)PTR_powf_0058b7e8)(uVar1,auVar27._0_8_);
                      fVar24 = fVar24 * fVar25;
                    }
                  }
                  *(float *)(lStack_60 + (long)iVar14 * 4 + lVar23 * 4) = fVar24;
                  uVar16 = (uint)*(byte *)(param_3 + 0xa0);
                }
                lVar23 = lVar23 + 1;
              } while ((uint)lVar23 < uVar16);
              iVar14 = iVar14 + (uint)lVar23;
              iVar7 = *(int *)(param_3 + 0xb0);
              iVar9 = iVar9 + 1;
              uVar13 = uVar16;
              if (iVar7 <= iVar9) goto code_r0x001a16de;
            }
            uVar16 = 0;
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar7);
        }
      }
      else {
        uVar13 = *(uint *)(param_2 + 1);
        uVar16 = *(uint *)(param_2 + 2);
        lVar23 = *param_2;
        uVar18 = uVar13;
        if (iVar7 == 3) {
code_r0x001a1748:
          iVar8 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
          uVar12 = (ulong)((uint)(iVar8 << ((byte)uVar18 & 7)) >> 0x19);
          iVar8 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
          iVar14 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
          if (iVar14 < 0) {
            uVar18 = uVar18 + 7;
            if (uVar16 < uVar18) {
              uVar18 = uVar16;
            }
            iVar9 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
            uVar12 = (ulong)(((uint)(iVar9 << ((byte)uVar18 & 7)) >>
                             ((byte)*(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2) & 0x1f)) +
                            iVar8);
            iVar8 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
            sVar6 = *(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
            if (sVar6 < 0) {
              uVar18 = uVar18 - iVar14;
              if (uVar16 < uVar18) {
                uVar18 = uVar16;
              }
              iVar14 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
              uVar12 = (ulong)(((uint)(iVar14 << ((byte)uVar18 & 7)) >> ((byte)sVar6 & 0x1f)) +
                              iVar8);
              sVar6 = *(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
              iVar8 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
            }
            iVar14 = (int)sVar6;
          }
          uVar13 = uVar18 + iVar14;
          if (uVar16 < uVar18 + iVar14) {
            uVar13 = uVar16;
          }
          iVar8 = iVar8 + -0x3c;
          bVar5 = false;
          *(uint *)(param_2 + 1) = uVar13;
        }
        else {
          cVar3 = *(char *)(lVar23 + (ulong)(uVar13 >> 3));
          uVar18 = ((int)uVar13 < (int)uVar16) + uVar13;
          *(uint *)(param_2 + 1) = uVar18;
          if ((char)(cVar3 << ((byte)uVar13 & 7)) < '\0') goto code_r0x001a1748;
          iVar8 = 0;
          bVar5 = true;
        }
        auVar26._0_4_ = (float)-iVar8;
        auVar26._4_12_ = in_register_000015c4;
        fVar24 = (float)(*(code *)PTR_powf_0058b7e8)(uVar1,auVar26._0_8_);
        if (iVar7 != 3) goto code_r0x001a1826;
code_r0x001a16c0:
        *(float *)(param_3 + 0x13c88 + uVar19 * 0x1e0) = fVar24;
      }
code_r0x001a16de:
      lStack_60 = lStack_60 + 0x1e0;
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar21);
    uVar11 = 0;
  }
  return uVar11;
}

