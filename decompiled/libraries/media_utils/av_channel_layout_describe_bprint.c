/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_channel_layout_describe_bprint(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined8 in_XMM15_Qb;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined8 uStack_38;
  
  switch(*param_1) {
  case 0:
    uVar7 = param_1[1];
    goto code_r0x004ba794;
  case 1:
    goto code_r0x004ba8a1;
  case 2:
    iVar4 = try_describe_ambisonic();
    if (-1 < iVar4) {
      return 0;
    }
    uVar7 = param_1[1];
    if (*param_1 == 2) {
      if (0 < (int)uVar7) {
        lVar9 = 0;
        do {
          if (*(char *)(*(long *)(param_1 + 2) + 4 + lVar9) != '\0') goto code_r0x004bacda;
          lVar9 = lVar9 + 0x20;
        } while ((ulong)uVar7 << 5 != lVar9);
        goto code_r0x004ba804;
      }
    }
    else {
code_r0x004ba804:
      if (0 < (int)uVar7) {
        lVar9 = 0;
        puStack_40 = (undefined *)0x0;
        while (((ulong)*(uint *)(*(long *)(param_1 + 2) + lVar9) < 0x3f &&
               (uVar12 = 1L << ((ulong)*(uint *)(*(long *)(param_1 + 2) + lVar9) & 0x3f),
               puStack_40 < uVar12))) {
          puStack_40 = (undefined *)((ulong)puStack_40 | uVar12);
          lVar9 = lVar9 + 0x20;
          if ((ulong)uVar7 << 5 == lVar9) {
            uStack_48 = 1;
            uStack_44 = (undefined4)POPCOUNT(puStack_40);
            uStack_38 = 0;
            iVar4 = av_channel_layout_describe_bprint(&uStack_48,param_2);
            return iVar4;
          }
        }
      }
    }
    goto code_r0x004bacda;
  case 3:
    if ((*param_1 & 0xfffffffe) != 2) {
      return -0x16;
    }
    if (*param_1 == 3) {
      iVar4 = ~(uint)POPCOUNT(*(undefined8 *)(param_1 + 2)) + param_1[1];
    }
    else {
      uVar7 = param_1[1];
      if ((long)(int)uVar7 < 1) {
        return -0x16;
      }
      uVar1 = **(uint **)(param_1 + 2);
      if (uVar1 - 0x401 < 0x3ff) {
        return -0x16;
      }
      iVar4 = -(uint)((uVar1 & 0xfffffc00) != 0x400);
      if (uVar7 != 1) {
        uVar12 = 1;
        puVar13 = *(uint **)(param_1 + 2);
        do {
          uVar1 = puVar13[8];
          uVar14 = uVar1 & 0xfffffc00;
          if (uVar14 == 0x400) {
            if ((*puVar13 & 0xfffffc00) != 0x400) {
              return -0x16;
            }
            if (uVar12 != uVar1 - 0x400) {
              return -0x16;
            }
          }
          if (uVar14 == 0x400) {
            iVar4 = (int)uVar12;
          }
          uVar12 = uVar12 + 1;
          puVar13 = puVar13 + 8;
        } while ((long)(int)uVar7 != uVar12);
      }
    }
    if (iVar4 < 0) {
      return -0x16;
    }
    auVar16._0_8_ = SQRT((double)iVar4);
    auVar16._8_8_ = in_XMM15_Qb;
    auVar16 = vroundsd_avx(auVar16,auVar16,9);
    iVar6 = (int)auVar16._0_8_;
    uVar7 = (iVar6 + 1) * (iVar6 + 1);
    if (uVar7 != iVar4 + 1U) {
      return -0x16;
    }
    if (iVar6 < 0) {
      return iVar6;
    }
    puStack_40 = &UNK_004bae9d;
    av_bprintf(param_2,&UNK_005a9ef8);
    uVar1 = param_1[1];
    if ((int)uVar1 <= (int)uVar7) {
      return 0;
    }
    if (*param_1 == 2) {
      lVar9 = *(long *)(param_1 + 2);
      pcVar10 = (char *)(lVar9 + 4);
      uVar12 = (ulong)uVar1;
      do {
        if (*pcVar10 != '\0') goto code_r0x004bb020;
        pcVar10 = pcVar10 + 0x20;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    else {
      if (*param_1 == 3) {
        uStack_38 = CONCAT44((int)POPCOUNT(*(undefined8 *)(param_1 + 2)),1);
        goto code_r0x004bb039;
      }
      lVar9 = *(long *)(param_1 + 2);
    }
    uVar12 = 0;
    lVar11 = (ulong)uVar1 - (ulong)uVar7;
    puVar13 = (uint *)((ulong)uVar7 * 0x20 + lVar9);
    do {
      if ((0x3e < (ulong)*puVar13) || (uVar15 = 1L << ((ulong)*puVar13 & 0x3f), uVar15 <= uVar12))
      goto code_r0x004bb020;
      uVar12 = uVar12 | uVar15;
      puVar13 = puVar13 + 8;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    uStack_38 = CONCAT44((int)POPCOUNT(uVar12),1);
    goto code_r0x004bb039;
  default:
    return -0x16;
  }
code_r0x004bb020:
  uStack_38 = CONCAT44(uVar1 - uVar7,2);
code_r0x004bb039:
  puStack_40 = &UNK_004bb04f;
  av_bprint_chars(param_2,0x2b,1);
  puStack_40 = &UNK_004bb05a;
  av_channel_layout_describe_bprint(&uStack_38,param_2);
  return 0;
code_r0x004ba8a1:
  lVar9 = *(long *)(param_1 + 2);
  if (lVar9 < 0x6c3) {
    if (lVar9 < 0xff) {
      switch(lVar9) {
      case 3:
        puVar2 = channel_layout_map + 0x20;
        break;
      case 4:
        puVar2 = channel_layout_map;
        break;
      default:
        goto code_r0x004bacd6;
      case 7:
        puVar2 = channel_layout_map + 0x60;
        break;
      case 0xb:
        puVar2 = channel_layout_map + 0x40;
        break;
      case 0xf:
        puVar2 = channel_layout_map + 0x100;
        break;
      case 0x33:
        puVar2 = channel_layout_map + 0xc0;
        break;
      case 0x37:
        puVar2 = channel_layout_map + 0x120;
        break;
      case 0x3f:
        puVar2 = channel_layout_map + 0x180;
      }
      goto code_r0x004bacae;
    }
    if (0x602 < lVar9) {
      if (lVar9 < 0x60f) {
        if (lVar9 == 0x603) {
          puVar2 = channel_layout_map + 0xe0;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x607) {
          puVar2 = channel_layout_map + 0x140;
          goto code_r0x004bacae;
        }
      }
      else {
        if (lVar9 == 0x60f) {
          puVar2 = channel_layout_map + 0x1a0;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x637) {
          puVar2 = channel_layout_map + 0x2a0;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x63f) {
          puVar2 = channel_layout_map + 0x2e0;
          goto code_r0x004bacae;
        }
      }
      goto code_r0x004bacd6;
    }
    switch(lVar9) {
    case 0xff:
      puVar2 = channel_layout_map + 0x300;
      break;
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x108:
    case 0x109:
    case 0x10a:
    case 0x10b:
    case 0x10c:
    case 0x10d:
    case 0x10e:
      goto code_r0x004bacd6;
    case 0x103:
      puVar2 = channel_layout_map + 0x80;
      break;
    case 0x107:
      puVar2 = channel_layout_map + 0xa0;
      break;
    case 0x10f:
      puVar2 = channel_layout_map + 0x160;
      break;
    default:
      if (lVar9 == 0x137) {
        puVar2 = channel_layout_map + 0x220;
        break;
      }
      if (lVar9 == 0x13f) {
        puVar2 = channel_layout_map + 0x260;
        break;
      }
      goto code_r0x004bacd6;
    }
  }
  else {
    if (0x2d60e < lVar9) {
      if (lVar9 < 0x60000000) {
        if (lVar9 < 0x2d6ff) {
          if (lVar9 == 0x2d60f) {
            puVar2 = channel_layout_map + 0x3c0;
            goto code_r0x004bacae;
          }
          if (lVar9 == 0x2d63f) {
            puVar2 = channel_layout_map + 0x420;
            goto code_r0x004bacae;
          }
        }
        else {
          if (lVar9 == 0x2d6ff) {
            puVar2 = channel_layout_map + 0x480;
            goto code_r0x004bacae;
          }
          if (lVar9 == 0x2fe0f) {
            puVar2 = channel_layout_map + 0x3e0;
            goto code_r0x004bacae;
          }
          if (lVar9 == 0x2fe3f) {
            puVar2 = channel_layout_map + 0x440;
            goto code_r0x004bacae;
          }
        }
      }
      else if (lVar9 < 0x300002d6ff) {
        if (lVar9 == 0x60000000) {
          puVar2 = channel_layout_map + 0x500;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x18003f737) {
          puVar2 = channel_layout_map + 0x4c0;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x80001563f) {
          puVar2 = channel_layout_map + 0x460;
          goto code_r0x004bacae;
        }
      }
      else {
        if (lVar9 == 0x300002d6ff) {
          puVar2 = channel_layout_map + 0x4a0;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x1f80003ffff) {
          puVar2 = channel_layout_map + 0x520;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x6000000000000000) {
          puVar2 = channel_layout_map + 0x4e0;
          goto code_r0x004bacae;
        }
      }
      goto code_r0x004bacd6;
    }
    if (0x736 < lVar9) {
      if (lVar9 < 0x560f) {
        if (lVar9 == 0x737) {
          puVar2 = channel_layout_map + 0x380;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x500f) {
          puVar2 = channel_layout_map + 0x200;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x503f) {
          puVar2 = channel_layout_map + 0x360;
          goto code_r0x004bacae;
        }
      }
      else {
        if (lVar9 == 0x560f) {
          puVar2 = channel_layout_map + 0x340;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x563f) {
          puVar2 = channel_layout_map + 0x400;
          goto code_r0x004bacae;
        }
        if (lVar9 == 0x2d033) {
          puVar2 = channel_layout_map + 0x3a0;
          goto code_r0x004bacae;
        }
      }
      goto code_r0x004bacd6;
    }
    switch(lVar9) {
    case 0x6c3:
      puVar2 = channel_layout_map + 0x1e0;
      break;
    case 0x6c7:
      puVar2 = channel_layout_map + 0x2c0;
      break;
    case 0x6cb:
      puVar2 = channel_layout_map + 0x280;
      break;
    case 0x6cf:
      puVar2 = channel_layout_map + 800;
      break;
    default:
      if (lVar9 == 0x707) {
        puVar2 = channel_layout_map + 0x1c0;
        break;
      }
      if (lVar9 == 0x70f) {
        puVar2 = channel_layout_map + 0x240;
        break;
      }
    case 0x6c4:
    case 0x6c5:
    case 0x6c6:
    case 0x6c8:
    case 0x6c9:
    case 0x6ca:
    case 0x6cc:
    case 0x6cd:
    case 0x6ce:
code_r0x004bacd6:
      uVar7 = param_1[1];
code_r0x004bacda:
      if (uVar7 != 0) {
        av_bprintf(param_2,&UNK_00596776);
      }
      uVar7 = param_1[1];
      uVar12 = (ulong)uVar7;
      if (0 < (int)uVar7) {
        uVar15 = 0;
        do {
          uVar7 = *param_1;
          uVar8 = 0xffffffff;
          if (uVar7 == 3) {
            uVar3 = *(ulong *)(param_1 + 2);
            uVar7 = (int)uVar12 - (int)POPCOUNT(uVar3);
            if (uVar15 < uVar7) {
              uVar8 = (ulong)((int)uVar15 + 0x400);
            }
            else {
              uVar12 = (ulong)((int)uVar15 - uVar7);
code_r0x004bad6e:
              uVar5 = 0;
              do {
                if (((uVar3 >> (uVar5 & 0x3f) & 1) != 0) &&
                   (iVar4 = (int)uVar12, uVar12 = (ulong)(iVar4 - 1), iVar4 == 0)) {
                  uVar8 = uVar5 & 0xffffffff;
                  break;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 != 0x40);
            }
          }
          else if (uVar7 == 2) {
            uVar8 = (ulong)*(uint *)(*(long *)(param_1 + 2) + uVar15 * 0x20);
          }
          else if (uVar7 == 1) {
            uVar3 = *(ulong *)(param_1 + 2);
            uVar12 = uVar15 & 0xffffffff;
            goto code_r0x004bad6e;
          }
          if (uVar15 != 0) {
            av_bprintf(param_2,&UNK_005900d6);
          }
          av_channel_name_bprint(param_2,uVar8);
          if (*param_1 == 2) {
            if (*(char *)(*(long *)(param_1 + 2) + 4 + uVar15 * 0x20) != '\0') {
              av_bprintf(param_2,&UNK_005a7b38,*(long *)(param_1 + 2) + 4 + uVar15 * 0x20);
            }
          }
          uVar7 = param_1[1];
          uVar12 = (ulong)(int)uVar7;
          uVar15 = uVar15 + 1;
        } while ((long)uVar15 < (long)uVar12);
      }
      if (uVar7 != 0) {
        av_bprintf(param_2,&UNK_0059826c);
        return 0;
      }
      uVar7 = 0;
code_r0x004ba794:
      av_bprintf(param_2,&UNK_0058c9a8,uVar7);
      return 0;
    }
  }
code_r0x004bacae:
  av_bprintf(param_2,&UNK_0059a28b,*(undefined8 *)puVar2);
  return 0;
}

