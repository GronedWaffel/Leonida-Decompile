/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int handle_packet(long param_1,long param_2,ulong param_3)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  code *pcVar4;
  bool bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  int *piVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  byte *pbVar19;
  undefined8 uVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  byte bVar24;
  ulong uVar25;
  long lVar26;
  
  uVar2 = *(ushort *)(param_2 + 1);
  uVar7 = uVar2 & 0xff1f;
  uVar8 = uVar7 << 8 | uVar2 >> 8;
  uVar13 = (ulong)uVar8;
  lVar26 = *(long *)(param_1 + 0x2088 + uVar13 * 8);
  uVar9 = (uint)uVar8;
  if (((uVar2 & 0x40) != 0 && *(int *)(param_1 + 0x20) != 0) && lVar26 == 0) {
    puVar11 = (uint *)av_mallocz(0x1b8);
    if (puVar11 != (uint *)0x0) {
      *(long *)(puVar11 + 4) = param_1;
      uVar20 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(puVar11 + 6) = uVar20;
      *puVar11 = (uint)uVar8;
      puVar11[1] = 0xffffffff;
      puVar11[0xc] = 4;
      puVar11[0x14] = 0;
      puVar11[0x15] = 0x80000000;
      puVar11[0x16] = 0;
      puVar11[0x17] = 0x80000000;
      av_log(uVar20,0x38,&UNK_005ab97f,uVar13,0);
      if ((*(long *)(param_1 + 0x2088 + uVar13 * 8) == 0) &&
         (puVar12 = (uint *)av_mallocz(0x58), puVar12 != (uint *)0x0)) {
        *(uint **)(param_1 + 0x2088 + uVar13 * 8) = puVar12;
        puVar12[7] = 0;
        *puVar12 = uVar9;
        puVar12[1] = 0xffffffff;
        puVar12[2] = 0xffffffff;
        puVar12[4] = 0xffffffff;
        puVar12[5] = 0xffffffff;
        *(code **)(puVar12 + 8) = mpegts_push_data;
        *(uint **)(puVar12 + 10) = puVar11;
      }
      else {
        av_free(puVar11);
      }
    }
    lVar26 = *(long *)(param_1 + 0x2088 + uVar13 * 8);
  }
  if (lVar26 == 0) {
    return 0;
  }
  if ((uVar2 & 0x40) == 0) {
    uVar15 = *(uint *)(lVar26 + 0x18);
  }
  else {
    uVar15 = 0;
    if (uVar7 != 0) {
      uVar22 = *(uint *)(*(long *)(param_1 + 8) + 0xa4);
      if (uVar22 != 0) {
        lVar17 = *(long *)(*(long *)(param_1 + 8) + 0xa8);
        uVar18 = 0;
        do {
          if (*(int *)(*(long *)(lVar17 + uVar18 * 8) + 8) == 0x30) {
            uVar15 = 0;
            if ((uVar22 != (uint)uVar18) && ((ulong)*(uint *)(param_1 + 0x78) != 0)) {
              iVar10 = 0;
              uVar18 = 0;
              iVar21 = 0;
              do {
                uVar23 = (ulong)*(uint *)(*(long *)(param_1 + 0x80) + 4 + uVar18 * 0x20e20);
                if (uVar23 != 0) {
                  piVar14 = (int *)(uVar18 * 0x20e20 + *(long *)(param_1 + 0x80));
                  uVar25 = 0;
                  do {
                    if (piVar14[uVar25 + 2] == uVar9) {
                      uVar16 = 0;
                      do {
                        piVar3 = *(int **)(lVar17 + uVar16 * 8);
                        if (*piVar3 == *piVar14) {
                          if (piVar3[2] == 0x30) {
                            iVar10 = iVar10 + 1;
                          }
                          else {
                            iVar21 = iVar21 + 1;
                          }
                        }
                        uVar16 = uVar16 + 1;
                      } while (uVar22 != uVar16);
                    }
                    uVar25 = uVar25 + 1;
                  } while (uVar25 != uVar23);
                }
                uVar18 = uVar18 + 1;
              } while (uVar18 != *(uint *)(param_1 + 0x78));
              uVar15 = (uint)(iVar10 != 0 && iVar21 == 0);
            }
            goto code_r0x0018cdf5;
          }
          uVar18 = uVar18 + 1;
        } while (uVar22 != uVar18);
        uVar15 = 0;
      }
    }
code_r0x0018cdf5:
    *(uint *)(lVar26 + 0x18) = uVar15;
  }
  if (uVar15 != 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x12088) = uVar9;
  bVar1 = *(byte *)(param_2 + 3);
  bVar24 = bVar1 >> 4 & 3;
  if (bVar24 == 0) {
    return 0;
  }
  if ((bVar24 == 1) || (*(char *)(param_2 + 4) == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = *(byte *)(param_2 + 5) >> 7;
  }
  uVar9 = *(uint *)(lVar26 + 8);
  uVar22 = bVar1 & 0xf;
  uVar15 = uVar9 + 1 & 0xf;
  if ((bVar1 & 0x10) == 0) {
    uVar15 = uVar9;
  }
  if ((uVar7 == 0xff1f) || (bVar6 != 0)) {
    *(uint *)(lVar26 + 8) = uVar22;
    bVar5 = true;
  }
  else {
    bVar5 = true;
    *(uint *)(lVar26 + 8) = uVar22;
    if ((-1 < (int)uVar9) && (uVar15 != uVar22)) {
      av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_0058c19b,uVar13);
      bVar5 = false;
      if (*(int *)(lVar26 + 0x1c) == 0) {
        bVar5 = false;
        puVar11 = (uint *)(*(long *)(lVar26 + 0x28) + 0x38);
        *puVar11 = *puVar11 | 2;
      }
    }
  }
  if ((*(char *)(param_2 + 1) < '\0') &&
     (av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_005a82f4), *(int *)(lVar26 + 0x1c) == 0)) {
    puVar11 = (uint *)(*(long *)(lVar26 + 0x28) + 0x38);
    *puVar11 = *puVar11 | 2;
  }
  lVar17 = 4;
  if (bVar24 != 1) {
    bVar24 = *(byte *)(param_2 + 4);
    uVar18 = (ulong)bVar24;
    if ((*(byte *)(param_2 + 3) & 0x20) != 0) {
      if (bVar24 == 0) {
        uVar18 = 0;
      }
      else if ((6 < bVar24) && ((*(byte *)(param_2 + 5) & 0x10) != 0)) {
        uVar9 = swap_bytes(*(undefined4 *)(param_2 + 6));
        *(ulong *)(lVar26 + 0x10) =
             ((ulong)(*(byte *)(param_2 + 10) >> 7) + (ulong)uVar9 * 2) * 300 +
             ((ulong)*(byte *)(param_2 + 0xb) | (ulong)((*(byte *)(param_2 + 10) & 1) << 8));
        uVar18 = (ulong)*(byte *)(param_2 + 4);
      }
    }
    lVar17 = uVar18 + 5;
  }
  if ((bVar1 & 0x10) == 0) {
    return 0;
  }
  uVar9 = (uint)lVar17;
  if (0xbb < uVar9) {
    return 0;
  }
  if (-1 < (long)param_3) {
    if (param_3 < 0xbc) {
      av_log(0,0,&UNK_0058c017,&UNK_005971ab,&UNK_005991bc,0xcec);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *(ulong *)(param_1 + 0x18) = param_3 - 0xbc;
  }
  pbVar19 = (byte *)(param_2 + lVar17);
  if (*(int *)(lVar26 + 0x1c) == 0) {
    iVar10 = (**(code **)(lVar26 + 0x20))
                       (lVar26,pbVar19,0xbc - uVar9,uVar2 & 0x40,
                        param_3 - (long)*(int *)(param_1 + 0x10));
    if (-1 < iVar10) {
      return 0;
    }
    return iVar10;
  }
  if (*(int *)(lVar26 + 0x1c) != 1) {
    return 0;
  }
  if ((uVar2 & 0x40) == 0) {
    if (!bVar5) goto code_r0x0018d09d;
    uVar20 = 0;
  }
  else {
    bVar1 = *pbVar19;
    if (0xbb - uVar9 < (uint)bVar1) {
      return 0;
    }
    if ((bVar5 && bVar1 != 0) &&
       (write_section_data(param_1,lVar26,pbVar19 + 1,bVar1,0),
       *(long *)(param_1 + 0x2088 + uVar13 * 8) == 0)) {
      return 0;
    }
    uVar13 = lVar17 + 1 + (ulong)bVar1;
    if (0xbb < uVar13) goto code_r0x0018d09d;
    pbVar19 = pbVar19 + 1 + bVar1;
    uVar20 = 1;
    uVar9 = (uint)uVar13;
  }
  write_section_data(param_1,lVar26,pbVar19,0xbc - uVar9,uVar20);
code_r0x0018d09d:
  if ((((*(byte *)(*(long *)(param_1 + 8) + 0x28) & 1) == 0) || (0 < *(int *)(param_1 + 100))) ||
     (uVar13 = (ulong)*(uint *)(param_1 + 0x78), uVar13 == 0)) {
    return 0;
  }
  piVar14 = (int *)(*(long *)(param_1 + 0x80) + 0x20e18);
  do {
    if (*piVar14 == 0) {
      if ((int)uVar13 != 0) {
        return 0;
      }
      break;
    }
    piVar14 = piVar14 + 0x8388;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  av_log(*(long *)(param_1 + 8),0x30,&UNK_005a95ff);
  puVar11 = (uint *)(*(long *)(param_1 + 8) + 0x28);
  *puVar11 = *puVar11 & 0xfffffffe;
  return 0;
}

