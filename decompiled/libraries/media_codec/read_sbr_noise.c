/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 read_sbr_noise(long param_1,long param_2,long *param_3,long param_4,int param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  long *plVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  bool bVar22;
  
  iVar4 = *(int *)(param_2 + 0x3c);
  bVar22 = param_5 != 0;
  plVar12 = (long *)(ff_aac_sbr_vlc + 0x28);
  plVar16 = (long *)(ff_aac_sbr_vlc + 0x40);
  if (bVar22 && iVar4 != 0) {
    plVar12 = (long *)(ff_aac_sbr_vlc + 0x38);
  }
  uVar17 = (ulong)*(uint *)(param_4 + 0x18);
  if (bVar22 && iVar4 != 0) {
    plVar16 = (long *)(ff_aac_sbr_vlc + 0x48);
  }
  if (uVar17 == 0) {
    uVar17 = 0;
  }
  else {
    bVar22 = bVar22 && iVar4 == 1;
    lVar20 = param_4 + 0x15a55;
    lVar5 = *plVar12;
    lVar6 = *plVar16;
    uVar18 = 0;
    do {
      if (*(char *)(param_4 + 0x25 + uVar18) == '\0') {
        uVar15 = *(uint *)(param_3 + 1);
        iVar10 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar15 >> 3)));
        uVar8 = uVar15 + 5;
        if (*(uint *)(param_3 + 2) < uVar15 + 5) {
          uVar8 = *(uint *)(param_3 + 2);
        }
        *(uint *)(param_3 + 1) = uVar8;
        *(char *)(param_4 + 0x15a55 + uVar18 * 5) =
             (char)(((uint)(iVar10 << ((byte)uVar15 & 7)) >> 0x1b) << bVar22);
        if (1 < *(uint *)(param_2 + 0x4c1e8)) {
          lVar19 = 0;
          do {
            uVar15 = *(uint *)(param_3 + 1);
            lVar7 = *param_3;
            cVar1 = *(char *)(lVar20 + lVar19);
            uVar8 = *(uint *)(param_3 + 2);
            iVar10 = swap_bytes(*(undefined4 *)(lVar7 + (ulong)(uVar15 >> 3)));
            uVar9 = (ulong)((uint)(iVar10 << (uVar15 & 7)) >> 0x17);
            sVar3 = *(short *)(lVar5 + uVar9 * 4);
            sVar2 = *(short *)(lVar5 + 2 + uVar9 * 4);
            iVar10 = (int)sVar2;
            if (sVar2 < 0) {
              uVar15 = uVar15 + 9;
              if (uVar8 < uVar15) {
                uVar15 = uVar8;
              }
              iVar21 = swap_bytes(*(undefined4 *)(lVar7 + (ulong)(uVar15 >> 3)));
              uVar9 = (ulong)(((uint)(iVar21 << ((byte)uVar15 & 7)) >> ((byte)sVar2 & 0x1f)) +
                             (int)sVar3);
              sVar3 = *(short *)(lVar5 + uVar9 * 4);
              sVar2 = *(short *)(lVar5 + 2 + uVar9 * 4);
              if (sVar2 < 0) {
                uVar15 = uVar15 - iVar10;
                if (uVar8 < uVar15) {
                  uVar15 = uVar8;
                }
                iVar10 = swap_bytes(*(undefined4 *)(lVar7 + (ulong)(uVar15 >> 3)));
                uVar9 = (ulong)(((uint)(iVar10 << ((byte)uVar15 & 7)) >> ((byte)sVar2 & 0x1f)) +
                               (int)sVar3);
                sVar3 = *(short *)(lVar5 + uVar9 * 4);
                sVar2 = *(short *)(lVar5 + 2 + uVar9 * 4);
              }
              iVar10 = (int)sVar2;
            }
            uVar13 = uVar15 + iVar10;
            if (uVar8 < uVar15 + iVar10) {
              uVar13 = uVar8;
            }
            *(uint *)(param_3 + 1) = uVar13;
            bVar14 = cVar1 + ((char)sVar3 << (uint)bVar22);
            *(byte *)(lVar20 + 1 + lVar19) = bVar14;
            if (0x1e < bVar14) goto code_r0x001a9991;
            uVar9 = lVar19 + 2;
            lVar19 = lVar19 + 1;
          } while (uVar9 < *(uint *)(param_2 + 0x4c1e8));
        }
      }
      else if (*(int *)(param_2 + 0x4c1e8) != 0) {
        uVar9 = 0;
        do {
          uVar15 = *(uint *)(param_3 + 1);
          uVar8 = *(uint *)(param_3 + 2);
          iVar10 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar15 >> 3)));
          uVar11 = (ulong)((uint)(iVar10 << ((byte)uVar15 & 7)) >> 0x17);
          sVar2 = *(short *)(lVar6 + uVar11 * 4);
          sVar3 = *(short *)(lVar6 + 2 + uVar11 * 4);
          if (sVar3 < 0) {
            uVar15 = uVar15 + 9;
            if (uVar8 < uVar15) {
              uVar15 = uVar8;
            }
            iVar10 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar15 >> 3)));
            uVar11 = (ulong)(((uint)(iVar10 << ((byte)uVar15 & 7)) >> ((byte)sVar3 & 0x1f)) +
                            (int)sVar2);
            sVar2 = *(short *)(lVar6 + uVar11 * 4);
            sVar3 = *(short *)(lVar6 + 2 + uVar11 * 4);
          }
          uVar13 = uVar15 + (int)sVar3;
          if (uVar8 < uVar15 + (int)sVar3) {
            uVar13 = uVar8;
          }
          bVar14 = *(char *)(lVar20 + -5 + uVar9) + ((char)sVar2 << (param_5 != 0 && iVar4 == 1));
          *(uint *)(param_3 + 1) = uVar13;
          *(byte *)(lVar20 + uVar9) = bVar14;
          if (0x1e < bVar14) {
code_r0x001a9991:
            av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005af281,bVar14);
            return 0xbebbb1b7;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_2 + 0x4c1e8));
      }
      lVar20 = lVar20 + 5;
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar17);
  }
  *(undefined1 *)(param_4 + 0x15a54) = *(undefined1 *)(param_4 + 0x15a54 + uVar17 * 5);
  *(undefined4 *)(param_4 + 0x15a50) = *(undefined4 *)(param_4 + 0x15a50 + uVar17 * 5);
  return 0;
}

