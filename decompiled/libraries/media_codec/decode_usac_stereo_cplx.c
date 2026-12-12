/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void decode_usac_stereo_cplx
               (long param_1,long param_2,long *param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  float fVar2;
  int iVar3;
  ulong uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  int iStack_3c;
  
  uVar8 = *(uint *)(param_3 + 1);
  cVar1 = *(char *)(*param_3 + (ulong)(uVar8 >> 3));
  *(uint *)(param_3 + 1) = ((int)uVar8 < (int)param_3[2]) + uVar8;
  if ((char)(cVar1 << ((byte)uVar8 & 7)) < '\0') {
    if (0 < param_4) {
      uVar16 = (ulong)*(byte *)(param_2 + 4);
      iVar18 = 0;
      lVar9 = 0;
      do {
        if ((char)uVar16 == '\0') {
          uVar16 = 0;
        }
        else {
          lVar15 = 0;
          do {
            *(undefined1 *)(lVar15 + uVar16 * lVar9 + param_1 + 8) = 1;
            lVar15 = lVar15 + 1;
            uVar16 = (ulong)*(byte *)(param_2 + 4);
          } while ((uint)lVar15 < (uint)*(byte *)(param_2 + 4));
        }
        iVar18 = iVar18 + 1;
        lVar9 = lVar9 + 1;
      } while (iVar18 != param_4);
    }
  }
  else if (0 < param_4) {
    bVar5 = *(byte *)(param_2 + 4);
    iVar18 = 0;
    lVar9 = 0;
    do {
      if (bVar5 == 0) {
        bVar5 = 0;
      }
      else {
        uVar8 = (uint)bVar5;
        lVar15 = 0;
        do {
          uVar12 = *(uint *)(param_3 + 1);
          cVar1 = *(char *)(*param_3 + (ulong)(uVar12 >> 3));
          *(uint *)(param_3 + 1) = ((int)uVar12 < (int)param_3[2]) + uVar12;
          bVar6 = (byte)(cVar1 << ((byte)uVar12 & 7)) >> 7;
          *(byte *)(lVar15 + (ulong)uVar8 * lVar9 + param_1 + 8) = bVar6;
          bVar5 = *(byte *)(param_2 + 4);
          uVar8 = (uint)bVar5;
          if ((int)lVar15 + 1U < uVar8) {
            *(byte *)(param_1 + 9 + (ulong)(uVar8 * iVar18 + (int)lVar15)) = bVar6;
            bVar5 = *(byte *)(param_2 + 4);
            uVar8 = (uint)bVar5;
          }
          lVar15 = lVar15 + 2;
        } while ((uint)lVar15 < uVar8);
      }
      iVar18 = iVar18 + 1;
      lVar9 = lVar9 + 1;
    } while (iVar18 != param_4);
  }
  uVar8 = *(uint *)(param_3 + 1);
  lVar9 = *param_3;
  iVar18 = (int)param_3[2];
  cVar1 = *(char *)(lVar9 + (ulong)(uVar8 >> 3));
  uVar12 = ((int)uVar8 < iVar18) + uVar8;
  *(uint *)(param_3 + 1) = uVar12;
  *(byte *)(param_1 + 6) = (byte)(cVar1 << ((byte)uVar8 & 7)) >> 7;
  bVar5 = *(byte *)(lVar9 + (ulong)(uVar12 >> 3));
  uVar8 = ((int)uVar12 < iVar18) + uVar12;
  *(uint *)(param_3 + 1) = uVar8;
  uVar12 = ((uint)bVar5 << ((byte)uVar12 & 7)) >> 7 & 1;
  *(char *)(param_1 + 7) = (char)uVar12;
  *(undefined1 *)(param_1 + 5) = 0;
  if ((param_6 == 0) && (uVar12 != 0)) {
    cVar1 = *(char *)(lVar9 + (ulong)(uVar8 >> 3));
    uVar13 = ((int)uVar8 < iVar18) + uVar8;
    *(uint *)(param_3 + 1) = uVar13;
    *(byte *)(param_1 + 5) = (byte)(cVar1 << ((byte)uVar8 & 7)) >> 7;
    uVar8 = uVar13;
  }
  else {
    bVar19 = true;
    if (param_6 != 0) goto code_r0x001b82b6;
  }
  cVar1 = *(char *)(lVar9 + (ulong)(uVar8 >> 3));
  *(uint *)(param_3 + 1) = ((int)uVar8 < iVar18) + uVar8;
  bVar19 = -1 < (char)(cVar1 << ((byte)uVar8 & 7));
code_r0x001b82b6:
  fVar2 = _UNK_005e4c0c;
  if (0 < param_4) {
    bVar5 = *(byte *)(param_2 + 4);
    iVar18 = 0;
    lVar9 = 0;
    iStack_3c = -1;
    do {
      if (bVar5 == 0) {
        bVar5 = 0;
      }
      else {
        uVar17 = (ulong)bVar5;
        uVar16 = 0;
        do {
          iVar7 = (int)uVar17;
          iVar3 = (int)uVar16;
          if (bVar19) {
            if (uVar16 != 0) {
              iVar3 = iVar3 + -1 + iVar18 * iVar7;
code_r0x001b835f:
              fVar20 = *(float *)(param_1 + 0x1680 + (long)iVar3 * 4);
              fVar21 = *(float *)(param_1 + 0x2680 + (long)iVar3 * 4);
              uVar17 = (ulong)(uint)(iVar7 * iVar18);
              cVar1 = *(char *)(uVar16 + 8 + param_1 + uVar17);
              goto joined_r0x001b8381;
            }
            fVar20 = 0.0;
            fVar21 = 0.0;
            uVar17 = (ulong)(uint)(iVar7 * iVar18);
            cVar1 = *(char *)(param_1 + uVar17 + 8);
joined_r0x001b83e6:
            if (cVar1 != '\0') goto code_r0x001b8430;
code_r0x001b83f0:
            fVar20 = 0.0;
            fVar21 = 0.0;
          }
          else {
            if (iVar18 != 0) {
              iVar3 = iStack_3c * iVar7 + iVar3;
              goto code_r0x001b835f;
            }
            if ((*(int *)(param_2 + 0xa4) == 2) && (*(int *)(param_2 + 0xa8) == 2)) {
              lVar15 = (long)(iVar7 * (param_5 + -1) + iVar3);
              fVar20 = *(float *)(param_1 + 0x3680 + lVar15 * 4);
              fVar21 = *(float *)(param_1 + 0x4680 + lVar15 * 4);
              uVar17 = 0;
              cVar1 = *(char *)(uVar16 + 8 + param_1);
              goto joined_r0x001b83e6;
            }
            fVar20 = *(float *)(param_1 + 0x3680 + uVar16 * 4);
            fVar21 = *(float *)(param_1 + 0x4680 + uVar16 * 4);
            uVar17 = 0;
            cVar1 = *(char *)(uVar16 + 8 + param_1);
joined_r0x001b8381:
            if (cVar1 == '\0') goto code_r0x001b83f0;
code_r0x001b8430:
            uVar8 = *(uint *)(param_3 + 1);
            lVar15 = *param_3;
            uVar13 = *(uint *)(param_3 + 2);
            iVar3 = swap_bytes(*(undefined4 *)(lVar15 + (ulong)(uVar8 >> 3)));
            uVar4 = (ulong)((uint)(iVar3 << ((byte)uVar8 & 7)) >> 0x19);
            iVar7 = (int)*(short *)(ff_vlc_scalefactors + uVar4 * 4);
            sVar10 = *(short *)(ff_vlc_scalefactors + uVar4 * 4 + 2);
            iVar3 = (int)sVar10;
            if (sVar10 < 0) {
              uVar8 = uVar8 + 7;
              if (uVar13 < uVar8) {
                uVar8 = uVar13;
              }
              iVar11 = swap_bytes(*(undefined4 *)(lVar15 + (ulong)(uVar8 >> 3)));
              uVar4 = (ulong)(((uint)(iVar11 << ((byte)uVar8 & 7)) >> ((byte)sVar10 & 0x1f)) + iVar7
                             );
              sVar10 = *(short *)(ff_vlc_scalefactors + uVar4 * 4 + 2);
              iVar7 = (int)*(short *)(ff_vlc_scalefactors + uVar4 * 4);
              if (sVar10 < 0) {
                uVar8 = uVar8 - iVar3;
                if (uVar13 < uVar8) {
                  uVar8 = uVar13;
                }
                iVar3 = swap_bytes(*(undefined4 *)(lVar15 + (ulong)(uVar8 >> 3)));
                uVar4 = (ulong)(((uint)(iVar3 << ((byte)uVar8 & 7)) >> ((byte)sVar10 & 0x1f)) +
                               iVar7);
                sVar10 = *(short *)(ff_vlc_scalefactors + uVar4 * 4 + 2);
                iVar7 = (int)*(short *)(ff_vlc_scalefactors + uVar4 * 4);
              }
              iVar3 = (int)sVar10;
            }
            uVar14 = uVar8 + iVar3;
            if (uVar13 < uVar8 + iVar3) {
              uVar14 = uVar13;
            }
            *(uint *)(param_3 + 1) = uVar14;
            fVar20 = (float)(0x3c - iVar7) * fVar2 + fVar20;
            if (uVar12 != 0) {
              iVar3 = swap_bytes(*(undefined4 *)(lVar15 + (ulong)(uVar14 >> 3)));
              uVar4 = (ulong)((uint)(iVar3 << ((byte)uVar14 & 7)) >> 0x19);
              iVar7 = (int)*(short *)(ff_vlc_scalefactors + uVar4 * 4);
              sVar10 = *(short *)(ff_vlc_scalefactors + uVar4 * 4 + 2);
              iVar3 = (int)sVar10;
              if (sVar10 < 0) {
                uVar14 = uVar14 + 7;
                if (uVar13 < uVar14) {
                  uVar14 = uVar13;
                }
                iVar11 = swap_bytes(*(undefined4 *)(lVar15 + (ulong)(uVar14 >> 3)));
                uVar4 = (ulong)(((uint)(iVar11 << ((byte)uVar14 & 7)) >> ((byte)sVar10 & 0x1f)) +
                               iVar7);
                sVar10 = *(short *)(ff_vlc_scalefactors + uVar4 * 4 + 2);
                iVar7 = (int)*(short *)(ff_vlc_scalefactors + uVar4 * 4);
                if (sVar10 < 0) {
                  uVar14 = uVar14 - iVar3;
                  if (uVar13 < uVar14) {
                    uVar14 = uVar13;
                  }
                  iVar3 = swap_bytes(*(undefined4 *)(lVar15 + (ulong)(uVar14 >> 3)));
                  uVar4 = (ulong)(((uint)(iVar3 << ((byte)uVar14 & 7)) >> ((byte)sVar10 & 0x1f)) +
                                 iVar7);
                  sVar10 = *(short *)(ff_vlc_scalefactors + uVar4 * 4 + 2);
                  iVar7 = (int)*(short *)(ff_vlc_scalefactors + uVar4 * 4);
                }
                iVar3 = (int)sVar10;
              }
              uVar8 = uVar14 + iVar3;
              if (uVar13 < uVar14 + iVar3) {
                uVar8 = uVar13;
              }
              *(uint *)(param_3 + 1) = uVar8;
              fVar21 = (float)(0x3c - iVar7) * fVar2 + fVar21;
            }
          }
          *(float *)(param_1 + 0x1680 + (uVar17 + uVar16) * 4) = fVar20;
          *(float *)((ulong)*(byte *)(param_2 + 4) * lVar9 + param_1 + 0x2680 + uVar16 * 4) = fVar21
          ;
          bVar5 = *(byte *)(param_2 + 4);
          uVar17 = (ulong)bVar5;
          if (uVar16 + 1 < uVar17) {
            lVar15 = param_1 + (ulong)((uint)bVar5 * iVar18) * 4;
            *(undefined4 *)(lVar15 + 0x1684 + uVar16 * 4) =
                 *(undefined4 *)(lVar15 + 0x1680 + uVar16 * 4);
            lVar15 = (ulong)*(byte *)(param_2 + 4) * lVar9 + param_1;
            *(undefined4 *)(lVar15 + 0x2684 + uVar16 * 4) =
                 *(undefined4 *)(lVar15 + 0x2680 + uVar16 * 4);
            bVar5 = *(byte *)(param_2 + 4);
            uVar17 = (ulong)bVar5;
          }
          uVar16 = uVar16 + 2;
        } while (uVar16 < uVar17);
      }
      iStack_3c = iStack_3c + 1;
      iVar18 = iVar18 + 1;
      lVar9 = lVar9 + 4;
    } while (iVar18 != param_4);
  }
  return;
}

