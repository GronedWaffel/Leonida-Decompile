/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * findRgbConvFn(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  code *pcVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  uVar1 = *(uint *)(param_1 + 0x48);
  uVar2 = *(uint *)(param_1 + 0x4c);
  if ((uVar1 - 0x19 < 4) && (uVar2 - 0x19 < 4)) {
    uVar8 = uVar1 ^ 0x19;
    uVar10 = uVar1 ^ 0x1c;
    uVar6 = uVar2 ^ 0x1c;
    uVar7 = uVar1 ^ 0x1b;
    uVar9 = uVar2 ^ 0x1b;
    uVar3 = uVar2 ^ 0x1a;
    uVar12 = uVar2 ^ 0x19;
    uVar13 = uVar1 ^ 0x1a;
    if ((uVar7 == 0 && uVar3 == 0) ||
       (((uVar8 == 0 && uVar6 == 0 || (uVar10 == 0 && uVar12 == 0)) || (uVar13 == 0 && uVar9 == 0)))
       ) {
code_r0x003f2907:
      puVar5 = &shuffle_bytes_3210;
    }
    else if ((uVar7 == 0 && uVar12 == 0) || (uVar8 == 0 && uVar9 == 0)) {
      puVar5 = &shuffle_bytes_0321;
    }
    else if ((uVar7 == 0 && uVar6 == 0) || (uVar8 == 0 && uVar3 == 0)) {
      puVar5 = &shuffle_bytes_1230;
    }
    else {
      if ((uVar3 != 0 || uVar10 != 0) && (uVar6 != 0 || uVar13 != 0)) {
        pcVar4 = (code *)0x0;
        if (uVar13 == 0 && uVar12 == 0) {
          pcVar4 = shuffle_bytes_3012;
        }
        if (uVar10 == 0 && uVar9 == 0) {
          pcVar4 = shuffle_bytes_3012;
        }
        goto code_r0x003f2911;
      }
      puVar5 = &shuffle_bytes_2103;
    }
    goto code_r0x003f290e;
  }
  uVar11 = (ulong)uVar1;
  if ((uVar1 < 0x3b) && ((0x600000c00000000U >> (uVar11 & 0x3f) & 1) != 0)) {
    if ((uVar2 < 0x3b) && ((0x600000c00000000U >> ((ulong)uVar2 & 0x3f) & 1) != 0)) {
      pcVar4 = rgb48tobgr48_nobswap;
      if (((((uVar1 ^ 0x23) != 0 || (uVar2 ^ 0x3a) != 0) &&
           ((uVar1 ^ 0x3a) != 0 || (uVar2 ^ 0x23) != 0)) &&
          ((uVar1 ^ 0x22) != 0 || (uVar2 ^ 0x39) != 0)) &&
         ((uVar1 ^ 0x39) != 0 || (uVar2 ^ 0x22) != 0)) {
        pcVar4 = (code *)0x0;
        if ((uVar1 ^ 0x39) == 0 && (uVar2 ^ 0x23) == 0) {
          pcVar4 = rgb48tobgr48_bswap;
        }
        if ((uVar1 ^ 0x22) == 0 && (uVar2 ^ 0x3a) == 0) {
          pcVar4 = rgb48tobgr48_bswap;
        }
        if ((uVar1 ^ 0x3a) == 0 && (uVar2 ^ 0x22) == 0) {
          pcVar4 = rgb48tobgr48_bswap;
        }
        if ((uVar1 ^ 0x23) == 0 && (uVar2 ^ 0x39) == 0) {
          pcVar4 = rgb48tobgr48_bswap;
        }
      }
      goto code_r0x003f2911;
    }
    if (((uVar1 < 0x3b) && ((0x600000c00000000U >> (uVar11 & 0x3f) & 1) != 0)) &&
       ((uVar2 & 0xfffffffc) == 0x68)) {
      uVar7 = uVar1 ^ 0x23;
      pcVar15 = rgb48tobgr64_nobswap;
      uVar10 = uVar1 ^ 0x3a;
      uVar6 = uVar1 ^ 0x22;
      uVar12 = uVar2 ^ 0x69;
      uVar8 = uVar2 ^ 0x6a;
      uVar3 = uVar2 ^ 0x6b;
      uVar9 = uVar2 ^ 0x68;
      uVar13 = uVar1 ^ 0x39;
      if (((uVar7 != 0 || uVar3 != 0) && (uVar10 != 0 || uVar12 != 0)) &&
         ((uVar6 != 0 || uVar8 != 0 && (uVar13 != 0 || uVar9 != 0)))) {
        pcVar15 = (code *)0x0;
        if (uVar13 == 0 && uVar12 == 0) {
          pcVar15 = rgb48tobgr64_bswap;
        }
        if (uVar6 == 0 && uVar3 == 0) {
          pcVar15 = rgb48tobgr64_bswap;
        }
        if (uVar10 == 0 && uVar9 == 0) {
          pcVar15 = rgb48tobgr64_bswap;
        }
        if (uVar7 == 0 && uVar8 == 0) {
          pcVar15 = rgb48tobgr64_bswap;
        }
      }
      pcVar4 = rgb48to64_nobswap;
      if ((((uVar7 != 0 || uVar12 != 0) && (uVar10 != 0 || uVar3 != 0)) &&
          (uVar6 != 0 || uVar9 != 0)) && (uVar13 != 0 || uVar8 != 0)) {
        if (uVar13 == 0 && uVar3 == 0) {
          pcVar15 = rgb48to64_bswap;
        }
        if (uVar6 == 0 && uVar12 == 0) {
          pcVar15 = rgb48to64_bswap;
        }
        if (uVar10 == 0 && uVar8 == 0) {
          pcVar15 = rgb48to64_bswap;
        }
        pcVar4 = pcVar15;
        if (uVar7 == 0 && uVar9 == 0) {
          pcVar4 = rgb48to64_bswap;
        }
      }
      goto code_r0x003f2911;
    }
  }
  uVar3 = uVar1 & 0xfffffffc;
  if (((uVar3 == 0x68) && (uVar2 < 0x3b)) &&
     ((0x600000c00000000U >> ((ulong)uVar2 & 0x3f) & 1) != 0)) {
    uVar7 = uVar1 ^ 0x69;
    uVar10 = uVar1 ^ 0x6b;
    uVar12 = uVar2 ^ 0x23;
    uVar6 = uVar1 ^ 0x68;
    uVar8 = uVar2 ^ 0x39;
    uVar3 = uVar2 ^ 0x3a;
    uVar9 = uVar2 ^ 0x22;
    uVar13 = uVar1 ^ 0x6a;
    pcVar4 = rgb64tobgr48_nobswap;
    if (((uVar7 != 0 || uVar3 != 0) && (uVar10 != 0 || uVar12 != 0)) &&
       ((uVar6 != 0 || uVar8 != 0 && (uVar13 != 0 || uVar9 != 0)))) {
      pcVar4 = rgb64tobgr48_bswap;
      if ((((uVar7 != 0 || uVar8 != 0) && (uVar10 != 0 || uVar9 != 0)) && (uVar6 != 0 || uVar3 != 0)
          ) && (uVar13 != 0 || uVar12 != 0)) {
        pcVar4 = rgb64to48_nobswap;
        if (((uVar7 != 0 || uVar12 != 0) && (uVar10 != 0 || uVar3 != 0)) &&
           ((uVar6 != 0 || uVar9 != 0 && (uVar13 != 0 || uVar8 != 0)))) {
          pcVar4 = (code *)0x0;
          if (uVar13 == 0 && uVar3 == 0) {
            pcVar4 = rgb64to48_bswap;
          }
          if (uVar6 == 0 && uVar12 == 0) {
            pcVar4 = rgb64to48_bswap;
          }
          if (uVar10 == 0 && uVar8 == 0) {
            pcVar4 = rgb64to48_bswap;
          }
          if (uVar7 == 0 && uVar9 == 0) {
            pcVar4 = rgb64to48_bswap;
          }
        }
      }
    }
    goto code_r0x003f2911;
  }
  if ((uVar1 | 2) == 0xc3) {
    if ((uVar2 < 0x3b) && ((0x600000c00000000U >> ((ulong)uVar2 & 0x3f) & 1) != 0)) {
      uVar3 = uVar1 ^ 0xc1;
      uVar6 = uVar1 ^ 0xc3;
      pcVar4 = x2rgb10to48_nobswap;
      if ((uVar3 == 0 && (uVar2 ^ 0x23) == 0) || (uVar6 == 0 && (uVar2 ^ 0x3a) == 0))
      goto code_r0x003f2911;
      uVar8 = uVar2 ^ 0x39;
      uVar7 = uVar2 ^ 0x22;
      pcVar4 = x2rgb10to48_bswap;
      if ((uVar3 == 0 && uVar7 == 0) || (uVar6 == 0 && uVar8 == 0)) goto code_r0x003f2911;
      pcVar4 = x2rgb10tobgr48_nobswap;
      if (((uVar2 ^ 0x3a) == 0 && uVar3 == 0) || ((uVar2 ^ 0x23) == 0 && uVar6 == 0))
      goto code_r0x003f2911;
      pcVar15 = x2rgb10tobgr48_bswap;
    }
    else {
      if ((uVar2 & 0xfffffffc) != 0x68) goto code_r0x003f2869;
      uVar3 = uVar1 ^ 0xc1;
      uVar6 = uVar1 ^ 0xc3;
      pcVar4 = x2rgb10to64_nobswap;
      if ((uVar3 == 0 && (uVar2 ^ 0x69) == 0) || (uVar6 == 0 && (uVar2 ^ 0x6b) == 0))
      goto code_r0x003f2911;
      uVar8 = uVar2 ^ 0x6a;
      uVar7 = uVar2 ^ 0x68;
      pcVar4 = x2rgb10to64_bswap;
      if ((uVar3 == 0 && uVar7 == 0) || (uVar6 == 0 && uVar8 == 0)) goto code_r0x003f2911;
      pcVar4 = x2rgb10tobgr64_nobswap;
      if (((uVar2 ^ 0x6b) == 0 && uVar3 == 0) || ((uVar2 ^ 0x69) == 0 && uVar6 == 0))
      goto code_r0x003f2911;
      pcVar15 = x2rgb10tobgr64_bswap;
    }
    pcVar4 = (code *)0x0;
    if (uVar1 == 0xc3 && uVar7 == 0) {
      pcVar4 = pcVar15;
    }
    if (uVar1 == 0xc1 && uVar8 == 0) {
      pcVar4 = pcVar15;
    }
    goto code_r0x003f2911;
  }
code_r0x003f2869:
  if ((((uVar1 - 0xcd < 0x19) && ((0x1800009U >> (uVar1 - 0xcd & 0x1f) & 1) != 0)) &&
      (uVar2 - 0xcd < 0x19)) && ((0x1800009U >> (uVar2 - 0xcd & 0x1f) & 1) != 0)) {
    if ((uVar1 == 0xe4 && (uVar2 == 0xcd || uVar2 == 0xd0)) ||
       ((uVar1 ^ 0xcd) == 0 && (uVar2 ^ 0xe4) == 0)) goto code_r0x003f2907;
    if (uVar1 == 0xe4 && (uVar2 ^ 0xe5) == 0) {
      puVar5 = &shuffle_bytes_2130;
    }
    else if ((uVar1 ^ 0xcd) == 0 && (uVar2 ^ 0xe5) == 0) {
      puVar5 = &shuffle_bytes_1203;
    }
    else {
      if (uVar1 != 0xe5 || (uVar2 ^ 0xe4) != 0) {
        pcVar15 = (code *)0x0;
        if (uVar2 == 0xcd || uVar2 == 0xd0) {
          pcVar15 = shuffle_bytes_2013;
        }
        pcVar4 = (code *)0x0;
        if (uVar1 == 0xe5) {
          pcVar4 = pcVar15;
        }
        goto code_r0x003f2911;
      }
      puVar5 = &shuffle_bytes_3102;
    }
    goto code_r0x003f290e;
  }
  bVar16 = (uVar1 & 0xffffffdf) - 0x1b < 0xfffffffe;
  uVar6 = uVar1 & 0xfffffffe;
  bVar17 = uVar1 - 0x14 < 0xfffffffd;
  bVar18 = 0xfffffffd < uVar1 - 0xb;
  if (bVar18 || ((uVar6 == 0x6a || (!bVar17 || uVar6 == 0x36)) ||
                ((uVar3 == 0x28 || uVar1 == 3) || !bVar16))) {
    auVar20._4_4_ = uVar2;
    auVar20._0_4_ = uVar2;
    auVar20._8_4_ = uVar2;
    auVar20._12_4_ = uVar2;
    auVar20 = vpand_avx(auVar20,_UNK_005b1620);
    auVar20 = vpcmpeqd_avx(auVar20,_UNK_005b0af0);
    if ((((((SUB161(auVar20 >> 0x1f,0) & 1) == 0 && (SUB161(auVar20 >> 0x3f,0) & 1) == 0) &&
          (SUB161(auVar20 >> 0x5f,0) & 1) == 0) && -1 < auVar20[0xf]) &&
        ((uVar2 & 0xffffffdf) - 0x1b < 0xfffffffe)) &&
       ((uVar2 - 0x14 < 0xfffffffd && (uVar2 - 0xb < 0xfffffffe)))) goto code_r0x003f29da;
code_r0x003f2a54:
    uVar3 = *(int *)(param_1 + 0xd8) << 0x10 | *(uint *)(param_1 + 0xdc);
    pcVar4 = (code *)0x0;
    if (0x18000e < (int)uVar3) {
      if ((int)uVar3 < 0x20000f) {
        if (uVar3 == 0x18000f) {
          pcVar4 = rgb15to24;
        }
        else if (uVar3 == 0x180010) {
          pcVar4 = rgb16to24;
        }
        else if (uVar3 == 0x180020) {
          pcVar4 = rgb32to24;
        }
        goto code_r0x003f2911;
      }
      if (uVar3 == 0x20000f) {
        puVar5 = &rgb15to32;
      }
      else {
        if (uVar3 != 0x200010) {
          pcVar4 = (code *)0x0;
          if (uVar3 == 0x200018) {
            pcVar4 = rgb24to32;
          }
          goto code_r0x003f2911;
        }
        puVar5 = &rgb16to32;
      }
      goto code_r0x003f290e;
    }
    if (0x10000e < (int)uVar3) {
      if (uVar3 == 0x10000f) {
        puVar5 = &rgb15to16;
      }
      else if (uVar3 == 0x100018) {
        puVar5 = &rgb24to16;
      }
      else {
        if (uVar3 != 0x100020) goto code_r0x003f2911;
        puVar5 = &rgb32to16;
      }
      goto code_r0x003f290e;
    }
    switch(uVar3) {
    case 0xf000c:
      pcVar4 = rgb12to15;
    default:
      goto code_r0x003f2911;
    case 0xf0010:
      puVar5 = &rgb16to15;
      break;
    case 0xf0018:
      puVar5 = &rgb24to15;
      break;
    case 0xf0020:
      puVar5 = &rgb32to15;
    }
    goto code_r0x003f290e;
  }
code_r0x003f29da:
  auVar21._4_4_ = uVar1;
  auVar21._0_4_ = uVar1;
  auVar21._8_4_ = uVar1;
  auVar21._12_4_ = uVar1;
  auVar20 = vpand_avx(auVar21,_UNK_005b2220);
  auVar20 = vpcmpeqd_avx(auVar20,_UNK_005b1630);
  iVar14 = vmovmskps_avx(auVar20);
  if ((iVar14 != 0) ||
     (((uVar1 < 0x24 && ((0xc18000600U >> (uVar11 & 0x3f) & 1) != 0)) || (uVar1 - 0x68 < 2)))) {
    auVar22._4_4_ = uVar2;
    auVar22._0_4_ = uVar2;
    auVar22._8_4_ = uVar2;
    auVar22._12_4_ = uVar2;
    auVar20 = vpand_avx(auVar22,_UNK_005b2360);
    auVar20 = vpcmpeqd_avx(auVar20,_UNK_005b0d90);
    if ((((((SUB161(auVar20 >> 0x1f,0) & 1) != 0 || (SUB161(auVar20 >> 0x3f,0) & 1) != 0) ||
          (SUB161(auVar20 >> 0x5f,0) & 1) != 0) || auVar20[0xf] < '\0') ||
        ((uVar2 < 0x1d && ((0x18400600U >> (uVar2 & 0x1f) & 1) != 0)))) || (uVar2 - 0x68 < 2))
    goto code_r0x003f2a54;
  }
  if (!bVar18 &&
      ((uVar6 != 0x6a && (bVar17 && uVar6 != 0x36)) && ((uVar3 != 0x28 && uVar1 != 3) && bVar16))) {
code_r0x003f2c17:
    if (((char)iVar14 != '\0') ||
       (((uVar1 < 0x24 && ((0xc18000600U >> (uVar11 & 0x3f) & 1) != 0)) || (uVar1 - 0x68 < 2)))) {
      auVar19._4_4_ = uVar2;
      auVar19._0_4_ = uVar2;
      auVar19._8_4_ = uVar2;
      auVar19._12_4_ = uVar2;
      auVar20 = vpand_avx(auVar19,_UNK_005b1620);
      auVar20 = vpcmpeqd_avx(auVar20,_UNK_005b0af0);
      if ((((((SUB161(auVar20 >> 0x1f,0) & 1) != 0 || (SUB161(auVar20 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar20 >> 0x5f,0) & 1) != 0) || auVar20[0xf] < '\0') ||
          (0xfffffffd < (uVar2 & 0xffffffdf) - 0x1b)) ||
         ((0xfffffffc < uVar2 - 0x14 || (0xfffffffd < uVar2 - 0xb)))) goto code_r0x003f2cb0;
    }
    pcVar4 = (code *)0x0;
    goto code_r0x003f2911;
  }
  auVar23._4_4_ = uVar2;
  auVar23._0_4_ = uVar2;
  auVar23._8_4_ = uVar2;
  auVar23._12_4_ = uVar2;
  auVar20 = vpand_avx(auVar23,_UNK_005b2360);
  auVar20 = vpcmpeqd_avx(auVar20,_UNK_005b0d90);
  if ((((((SUB161(auVar20 >> 0x1f,0) & 1) == 0 && (SUB161(auVar20 >> 0x3f,0) & 1) == 0) &&
        (SUB161(auVar20 >> 0x5f,0) & 1) == 0) && -1 < auVar20[0xf]) &&
      ((0x1c < uVar2 || ((0x18400600U >> (uVar2 & 0x1f) & 1) == 0)))) && (1 < uVar2 - 0x68))
  goto code_r0x003f2c17;
code_r0x003f2cb0:
  uVar3 = *(int *)(param_1 + 0xd8) << 0x10 | *(uint *)(param_1 + 0xdc);
  pcVar4 = (code *)0x0;
  if (0x18000e < (int)uVar3) {
    if ((int)uVar3 < 0x20000f) {
      switch(uVar3) {
      case 0x18000f:
        puVar5 = &rgb15tobgr24;
        break;
      case 0x180010:
        puVar5 = &rgb16tobgr24;
        break;
      default:
        goto code_r0x003f2911;
      case 0x180018:
        puVar5 = &rgb24tobgr24;
        break;
      case 0x180020:
        puVar5 = &rgb32tobgr24;
      }
    }
    else {
      if (uVar3 == 0x20000f) {
        pcVar4 = rgb15tobgr32;
        goto code_r0x003f2911;
      }
      if (uVar3 == 0x200010) {
        pcVar4 = rgb16tobgr32;
        goto code_r0x003f2911;
      }
      if (uVar3 != 0x200018) goto code_r0x003f2911;
      puVar5 = &rgb24tobgr32;
    }
    goto code_r0x003f290e;
  }
  switch(uVar3) {
  case 0xf000f:
    pcVar4 = rgb15tobgr15;
    break;
  case 0xf0010:
    pcVar4 = rgb16tobgr15;
    break;
  case 0xf0011:
  case 0xf0012:
  case 0xf0013:
  case 0xf0014:
  case 0xf0015:
  case 0xf0016:
  case 0xf0017:
  case 0xf0019:
  case 0xf001a:
  case 0xf001b:
  case 0xf001c:
  case 0xf001d:
  case 0xf001e:
  case 0xf001f:
    break;
  case 0xf0018:
    puVar5 = &rgb24tobgr15;
    goto code_r0x003f290e;
  case 0xf0020:
    puVar5 = &rgb32tobgr15;
code_r0x003f290e:
    pcVar4 = (code *)*puVar5;
    break;
  default:
    switch(uVar3) {
    case 0x10000f:
      pcVar4 = rgb15tobgr16;
      break;
    case 0x100010:
      pcVar4 = rgb16tobgr16;
      break;
    case 0x100011:
    case 0x100012:
    case 0x100013:
    case 0x100014:
    case 0x100015:
    case 0x100016:
    case 0x100017:
    case 0x100019:
    case 0x10001a:
    case 0x10001b:
    case 0x10001c:
    case 0x10001d:
    case 0x10001e:
    case 0x10001f:
      break;
    case 0x100018:
      puVar5 = &rgb24tobgr16;
      goto code_r0x003f290e;
    case 0x100020:
      puVar5 = &rgb32tobgr16;
      goto code_r0x003f290e;
    default:
      if (uVar3 == 0xc000c) {
        pcVar4 = rgb12tobgr12;
      }
    }
  }
code_r0x003f2911:
  if ((((*(byte *)(param_1 + 0x12) & 8) != 0) && (3 < uVar1 - 0x19)) &&
     ((uVar2 - 0x1a & 0xfffffffd) == 0)) {
    pcVar4 = (code *)0x0;
  }
  return pcVar4;
}

