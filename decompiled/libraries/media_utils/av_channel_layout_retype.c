/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_channel_layout_retype(int *param_1,int param_2,ulong param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  ulong uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 in_XMM15_Qb;
  
  uVar1 = param_1[1];
  uVar16 = (ulong)uVar1;
  uVar3 = 0xffffffea;
  if ((int)uVar1 < 1) {
    return 0xffffffea;
  }
  iVar6 = *param_1;
  switch(iVar6) {
  case 0:
    break;
  case 1:
    if (uVar1 != (uint)POPCOUNT(*(undefined8 *)(param_1 + 2))) {
      return 0xffffffea;
    }
    break;
  case 2:
    if (*(long *)(param_1 + 2) == 0) {
      return 0xffffffea;
    }
    lVar15 = 0;
    do {
      if (*(int *)(*(long *)(param_1 + 2) + lVar15) == -1) {
        return 0xffffffea;
      }
      lVar15 = lVar15 + 0x20;
    } while (uVar16 << 5 != lVar15);
    break;
  case 3:
    if (uVar1 <= (uint)POPCOUNT(*(undefined8 *)(param_1 + 2))) {
      return 0xffffffea;
    }
    break;
  default:
    goto code_r0x004bb680;
  }
  if ((param_3 & 2) != 0) {
    if (iVar6 != 2) {
      return 0;
    }
    puVar4 = *(uint **)(param_1 + 2);
    puVar10 = puVar4 + 1;
    uVar13 = uVar16;
    do {
      if ((char)*puVar10 != '\0') goto code_r0x004bb675;
      puVar10 = puVar10 + 8;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
    uVar13 = 1;
    puVar10 = puVar4;
    do {
      uVar12 = *puVar10;
      if (uVar16 <= uVar13) break;
      uVar13 = uVar13 + 1;
      puVar10 = puVar10 + 8;
    } while (uVar12 == 0x300);
    param_2 = 0;
    if (uVar12 != 0x300) {
      uVar14 = 0;
      puVar10 = puVar4;
      uVar13 = uVar16;
      do {
        if ((0x3e < (ulong)*puVar10) || (uVar9 = 1L << ((ulong)*puVar10 & 0x3f), uVar9 <= uVar14)) {
          if (*puVar4 - 0x401 < 0x3ff) goto code_r0x004bb675;
          iVar8 = -(uint)((*puVar4 & 0xfffffc00) != 0x400);
          if (uVar1 == 1) goto code_r0x004bb594;
          uVar13 = 1;
          puVar10 = puVar4;
          goto code_r0x004bb644;
        }
        uVar14 = uVar14 | uVar9;
        puVar10 = puVar10 + 8;
        uVar13 = uVar13 - 1;
        param_2 = 1;
      } while (uVar13 != 0);
    }
  }
  goto code_r0x004bb67a;
  while( true ) {
    if (uVar18 == 0x400) {
      iVar8 = (int)uVar13;
    }
    uVar13 = uVar13 + 1;
    puVar10 = puVar10 + 8;
    if (uVar16 == uVar13) break;
code_r0x004bb644:
    uVar12 = puVar10[8];
    uVar18 = uVar12 & 0xfffffc00;
    if ((uVar18 == 0x400) && (((*puVar10 & 0xfffffc00) != 0x400 || (uVar13 != uVar12 - 0x400))))
    goto code_r0x004bb675;
  }
code_r0x004bb594:
  if (-1 < iVar8) {
    auVar19._0_8_ = SQRT((double)iVar8);
    auVar19._8_8_ = in_XMM15_Qb;
    auVar19 = vroundsd_avx(auVar19,auVar19,9);
    iVar11 = (int)auVar19._0_8_ + 1;
    uVar12 = iVar11 * iVar11;
    if (-1 < (int)auVar19._0_8_ && uVar12 == iVar8 + 1U) {
      param_2 = 3;
      if ((int)uVar12 < (int)uVar1) {
        lVar15 = uVar16 - uVar12;
        puVar4 = puVar4 + (ulong)uVar12 * 8;
        uVar13 = 0;
        do {
          if ((0x3e < (ulong)*puVar4) || (uVar14 = 1L << ((ulong)*puVar4 & 0x3f), uVar14 <= uVar13))
          goto code_r0x004bb675;
          uVar13 = uVar13 | uVar14;
          puVar4 = puVar4 + 8;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      goto code_r0x004bb67a;
    }
  }
code_r0x004bb675:
  param_2 = 2;
code_r0x004bb67a:
  uVar3 = 0;
  if (iVar6 != param_2) {
    uVar3 = 0xffffffea;
    switch(param_2) {
    case 0:
      if (iVar6 == 2) {
        uVar16 = 1;
        if (1 < (int)uVar1) {
          uVar16 = (ulong)uVar1;
        }
        lVar15 = 0;
        do {
          if ((*(int *)(*(long *)(param_1 + 2) + lVar15) != 0x300) ||
             (*(char *)(*(long *)(param_1 + 2) + 4 + lVar15) != '\0')) goto code_r0x004bb904;
          lVar15 = lVar15 + 0x20;
        } while (uVar16 * 0x20 != lVar15);
        uVar3 = 0;
      }
      else {
code_r0x004bb904:
        uVar3 = 1;
        if ((param_3 & 1) != 0) {
          return 0xffffffb2;
        }
      }
      uVar2 = *(undefined8 *)(param_1 + 4);
      if (iVar6 == 2) {
        av_freep(param_1 + 2);
      }
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[1] = uVar1;
      *(undefined8 *)(param_1 + 4) = uVar2;
      break;
    case 1:
      uVar3 = 0xffffffb2;
      if (iVar6 == 2) {
        uVar14 = 0;
        puVar10 = *(uint **)(param_1 + 2);
        uVar13 = uVar16;
        do {
          if (0x3e < (ulong)*puVar10) {
            return 0xffffffb2;
          }
          uVar9 = 1L << ((ulong)*puVar10 & 0x3f);
          if (uVar9 <= uVar14) {
            return 0xffffffb2;
          }
          uVar14 = uVar14 | uVar9;
          puVar10 = puVar10 + 8;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        puVar10 = *(uint **)(param_1 + 2) + 1;
        do {
          if ((char)*puVar10 != '\0') {
            uVar3 = 1;
            if ((param_3 & 1) != 0) {
              return 0xffffffb2;
            }
            goto code_r0x004bb9f8;
          }
          puVar10 = puVar10 + 8;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
        uVar3 = 0;
code_r0x004bb9f8:
        uVar2 = *(undefined8 *)(param_1 + 4);
        av_freep(param_1 + 2);
        *param_1 = 1;
        param_1[1] = (int)POPCOUNT(uVar14);
        *(ulong *)(param_1 + 2) = uVar14;
        *(undefined8 *)(param_1 + 4) = uVar2;
      }
      break;
    case 2:
      puVar5 = (undefined4 *)av_calloc(uVar16,0x20);
      puVar7 = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        uVar3 = 0xfffffff4;
      }
      else {
        do {
          *puVar7 = 0x300;
          uVar16 = uVar16 - 1;
          puVar7 = puVar7 + 8;
        } while (uVar16 != 0);
        uVar3 = *(undefined8 *)(param_1 + 4);
        iVar6 = *param_1;
        if (iVar6 != 0) {
          iVar8 = param_1[1];
          if (0 < (long)iVar8) {
            uVar16 = 0;
            do {
              iVar11 = -1;
              if (iVar6 == 3) {
                uVar13 = *(ulong *)(param_1 + 2);
                uVar12 = iVar8 - (int)POPCOUNT(uVar13);
                if (uVar16 < uVar12) {
                  iVar11 = (int)uVar16 + 0x400;
                }
                else {
                  uVar14 = (ulong)((int)uVar16 - uVar12);
code_r0x004bb7a9:
                  uVar9 = 0;
                  do {
                    if (((uVar13 >> (uVar9 & 0x3f) & 1) != 0) &&
                       (iVar17 = (int)uVar14, uVar14 = (ulong)(iVar17 - 1), iVar17 == 0)) {
                      iVar11 = (int)uVar9;
                      break;
                    }
                    uVar9 = uVar9 + 1;
                  } while (uVar9 != 0x40);
                }
              }
              else if (iVar6 == 2) {
                iVar11 = *(int *)(*(long *)(param_1 + 2) + uVar16 * 0x20);
              }
              else if (iVar6 == 1) {
                uVar13 = *(ulong *)(param_1 + 2);
                uVar14 = uVar16 & 0xffffffff;
                goto code_r0x004bb7a9;
              }
              uVar13 = uVar16 + 1;
              puVar5[uVar16 * 8] = iVar11;
              uVar16 = uVar13;
            } while (uVar13 != (long)iVar8);
          }
          if (iVar6 == 2) {
            av_freep(param_1 + 2);
          }
        }
        *param_1 = 2;
        param_1[1] = uVar1;
        *(undefined4 **)(param_1 + 2) = puVar5;
        *(undefined8 *)(param_1 + 4) = uVar3;
        uVar3 = 0;
      }
      break;
    case 3:
      uVar3 = 0xffffffb2;
      if (iVar6 == 2) {
        puVar10 = *(uint **)(param_1 + 2);
        if (0x3fe < *puVar10 - 0x401) {
          iVar6 = -(uint)((*puVar10 & 0xfffffc00) != 0x400);
          if (uVar1 != 1) {
            uVar13 = 1;
            puVar4 = puVar10;
            do {
              uVar12 = puVar4[8];
              uVar18 = uVar12 & 0xfffffc00;
              if (uVar18 == 0x400) {
                if ((*puVar4 & 0xfffffc00) != 0x400) {
                  return 0xffffffb2;
                }
                if (uVar13 != uVar12 - 0x400) {
                  return 0xffffffb2;
                }
              }
              if (uVar18 == 0x400) {
                iVar6 = (int)uVar13;
              }
              uVar13 = uVar13 + 1;
              puVar4 = puVar4 + 8;
            } while (uVar16 != uVar13);
          }
          if (-1 < iVar6) {
            auVar20._0_8_ = SQRT((double)iVar6);
            auVar20._8_8_ = in_XMM15_Qb;
            auVar19 = vroundsd_avx(auVar20,auVar20,9);
            iVar8 = (int)auVar19._0_8_ + 1;
            uVar12 = iVar8 * iVar8;
            if (-1 < (int)auVar19._0_8_ && uVar12 == iVar6 + 1U) {
              if ((int)uVar12 < (int)uVar1) {
                uVar13 = 0;
                lVar15 = uVar16 - uVar12;
                puVar4 = puVar10 + (ulong)uVar12 * 8;
                do {
                  if (0x3e < (ulong)*puVar4) {
                    return 0xffffffb2;
                  }
                  uVar14 = 1L << ((ulong)*puVar4 & 0x3f);
                  if (uVar14 <= uVar13) {
                    return 0xffffffb2;
                  }
                  uVar13 = uVar13 | uVar14;
                  puVar4 = puVar4 + 8;
                  lVar15 = lVar15 + -1;
                } while (lVar15 != 0);
              }
              else {
                uVar13 = 0;
              }
              puVar10 = puVar10 + 1;
              do {
                if ((char)*puVar10 != '\0') {
                  uVar3 = 1;
                  if ((param_3 & 1) != 0) {
                    return 0xffffffb2;
                  }
                  goto code_r0x004bba59;
                }
                puVar10 = puVar10 + 8;
                uVar16 = uVar16 - 1;
              } while (uVar16 != 0);
              uVar3 = 0;
code_r0x004bba59:
              uVar2 = *(undefined8 *)(param_1 + 4);
              av_freep(param_1 + 2);
              *param_1 = 3;
              param_1[1] = uVar1;
              *(ulong *)(param_1 + 2) = uVar13;
              *(undefined8 *)(param_1 + 4) = uVar2;
            }
          }
        }
      }
    }
  }
code_r0x004bb680:
  return uVar3;
}

