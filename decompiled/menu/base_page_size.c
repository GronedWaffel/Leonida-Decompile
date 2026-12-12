/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Removing unreachable block (ram,0x000a5756) */
/* WARNING: Removing unreachable block (ram,0x000a5752) */
/* WARNING: Removing unreachable block (ram,0x000a578f) */
/* WARNING: Removing unreachable block (ram,0x000a578b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong base_page_size(uint param_1)

{
  undefined1 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  int *piVar9;
  uint *puVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  bool bVar19;
  uint auStack_98 [14];
  ulong uStack_60;
  ulong uStack_58;
  long lStack_50;
  ulong uStack_48;
  uint uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  
  uVar16 = (ulong)param_1;
  uVar3 = ui_helper_a54a7();
  if (uVar3 != 0) goto LAB_000a4989;
  if (param_1 == 100) {
    if (_DAT_00159838 == 2) {
      iVar4 = 5;
    }
    else {
      iVar4 = (uint)(_DAT_00159838 != 0) << 2;
    }
    if (_DAT_001592f8 == 2) {
      iVar14 = ui_helper_a58c5(auStack_98);
    }
    else {
      iVar14 = 1;
    }
    uVar3 = iVar14 + iVar4;
LAB_000a4a47:
    if (uVar3 != 0) goto LAB_000a4989;
  }
  else if ((param_1 == 0x65) || (param_1 == 0x6b)) {
    uVar3 = 1;
    if (_DAT_001592f8 != 2) goto LAB_000a4989;
    if (param_1 != 0x65) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        iVar14 = ui_helper_a5948(iVar4);
      } while (-1 < iVar14);
      uVar3 = iVar4 + (uint)(iVar4 == 0);
      goto LAB_000a4989;
    }
    if ((_DAT_00159840 == 0) || (_DAT_0015983c != _DAT_0011940c)) goto LAB_000a4989;
    uVar3 = _DAT_00159840 + _DAT_00159844;
    goto LAB_000a4a47;
  }
  lVar7 = func_0x000704fe();
  puVar10 = (uint *)&DAT_00119428;
  if (-1 < _DAT_0011a124) {
    puVar10 = (uint *)&DAT_0011a124;
  }
  uStack_38 = uVar16;
  if ((param_1 == 0x6c) && (_DAT_0015a05c != _DAT_0011941c)) {
    _DAT_0015a058 = 0;
    _DAT_00119420 = 0xfffffffe;
    uStack_40 = 0;
    if (lVar7 != 0) {
      uVar3 = ~((int)*(uint *)(lVar7 + 0x840) >> 0x1f) & *(uint *)(lVar7 + 0x840);
      uStack_40 = 0xff;
      if ((int)uVar3 < 0xff) {
        uStack_40 = uVar3;
      }
    }
    uVar3 = 0;
    uStack_60 = 0xffff800000010000;
    uStack_3c = _DAT_0015a05c;
    uVar16 = 0;
    lStack_50 = lVar7;
    while ((uVar5 = uStack_3c, uVar6 = (uint)uVar16, uVar3 < uStack_40 && ((int)uVar6 < 0x90))) {
      bVar19 = uStack_3c == 0;
      uStack_48 = CONCAT44(uStack_48._4_4_,uVar3);
      lVar7 = func_0x00070aea(lStack_50);
      if (lVar7 == 0 || bVar19) {
        if (lVar7 != 0) goto LAB_000a4b3e;
        bVar19 = true;
        lVar11 = 0;
      }
      else {
        iVar4 = func_0x00071255(lVar7,1);
        lVar11 = _DAT_0015a588;
        if (iVar4 == 0) {
LAB_000a4b3e:
          lVar11 = 0;
        }
        bVar19 = true;
        if ((uStack_60 <= *(long *)(lVar7 + 0x368) - 0x800000000000U) &&
           (*(int *)(*(long *)(lVar7 + 0x368) + 8) != 0)) {
          if (uVar5 == 0) {
            uVar3 = func_0x00070be4(lVar7);
            bVar19 = 1 < uVar3;
          }
          else {
            bVar19 = lVar11 == 0;
          }
        }
      }
      uVar3 = _DAT_0015a058;
      uStack_58 = (ulong)_DAT_0015a058;
      plVar12 = (long *)0x15a0f0;
      lVar15 = 0;
      lVar18 = (long)(int)_DAT_0015a058;
      while ((lVar15 < lVar18 && (!bVar19))) {
        uVar5 = func_0x00070be4(lVar7);
        if (uVar5 < 2) goto LAB_000a4bc5;
        lVar2 = *plVar12;
        lVar15 = lVar15 + 1;
        plVar12 = plVar12 + 1;
        bVar19 = lVar2 == lVar11;
      }
      if (!bVar19) {
LAB_000a4bc5:
        *(long *)(lVar18 * 8 + 0x15a0f0) = lVar11;
        _DAT_0015a058 = uVar3 + 1;
        uStack_58 = (ulong)_DAT_0015a058;
        *(char *)(lVar18 + 0x15a060) = (char)uStack_48;
      }
      uVar3 = (int)uStack_48 + 1;
      uVar16 = uStack_58;
    }
    uVar3 = uStack_3c;
    uVar5 = _DAT_0015a058;
    if (uStack_3c == 2) {
      uVar5 = 0;
      puVar13 = (undefined8 *)0x15a0f0;
      uStack_48 = (ulong)(~((int)uVar6 >> 0x1f) & uVar6);
      for (uVar16 = 0; uVar3 = uStack_3c, uStack_48 != uVar16; uVar16 = uVar16 + 1) {
        uVar1 = *(undefined1 *)(uVar16 + 0x15a060);
        lVar7 = func_0x00070aea(lStack_50,uVar1);
        uVar3 = func_0x00070be4(lVar7);
        if (uVar3 < 2) {
          iVar4 = 0;
          if ((lVar7 != 0) && (uStack_60 <= *(long *)(lVar7 + 0x368) - 0x800000000000U)) {
            iVar4 = *(int *)(*(long *)(lVar7 + 0x368) + 8);
          }
          if (iVar4 == _DAT_00159f90) goto LAB_000a4d3a;
        }
        else {
LAB_000a4d3a:
          lVar7 = (long)(int)uVar5;
          uVar5 = uVar5 + 1;
          *(undefined8 *)(lVar7 * 8 + 0x15a0f0) = *puVar13;
          *(undefined1 *)(lVar7 + 0x15a060) = uVar1;
        }
        puVar13 = puVar13 + 1;
      }
    }
  }
  else {
    uVar3 = _DAT_0011941c;
    uVar5 = _DAT_0015a058;
    if ((param_1 == 0x6d) && (*puVar10 != _DAT_00119420)) {
      uStack_40 = *puVar10;
      uVar8 = func_0x00070aea();
      uStack_3c = func_0x00071255(uVar8,200);
      lStack_50 = (long)(int)uStack_3c;
      uVar16 = 0x10;
      for (lVar7 = 1; lVar7 < lStack_50; lVar7 = lVar7 + 1) {
        lVar11 = *(long *)(&DAT_0015a588 + lVar7 * 0x10);
        uStack_58 = *(ulong *)(lVar7 * 0x10 + 0x15a580);
        uStack_48 = uVar16;
        while ((uVar16 != 0 &&
               (iVar4 = func_0x000714ce(*(long *)(&DAT_0015a578 + uVar16) + 0xc,lVar11 + 0xc),
               0 < iVar4))) {
          uVar8 = *(undefined8 *)(&DAT_0015a578 + uVar16);
          *(undefined8 *)(uVar16 + 0x15a580) = *(undefined8 *)(uVar16 + 0x15a570);
          *(undefined8 *)(&DAT_0015a588 + uVar16) = uVar8;
          uVar16 = uVar16 - 0x10;
        }
        *(ulong *)(uVar16 + 0x15a580) = uStack_58;
        *(long *)(&DAT_0015a588 + uVar16) = lVar11;
        uVar16 = uStack_48 + 0x10;
      }
      _DAT_00119420 = uStack_40;
      _DAT_0015a578 = uStack_3c;
      uVar3 = _DAT_0011941c;
      uVar5 = _DAT_0015a058;
    }
  }
  _DAT_0015a058 = uVar5;
  _DAT_0011941c = uVar3;
  uVar16 = uStack_38;
  uVar5 = (uint)uStack_38;
  if (uVar5 == 0x6c) {
    piVar9 = (int *)&DAT_0015a058;
LAB_000a4db0:
    iVar4 = *piVar9;
LAB_000a4db2:
    return (ulong)(iVar4 + (uint)(iVar4 == 0));
  }
  if (uVar5 == 0x6d) {
    piVar9 = (int *)&DAT_0015a578;
    goto LAB_000a4db0;
  }
  radio_page_indices(uStack_38 & 0xffffffff);
  uVar3 = auStack_98[0];
  if ((((auStack_98[0] != 0) || (uVar3 = ui_helper_a555e(uVar16 & 0xffffffff), uVar3 != 0)) ||
      (uVar3 = ui_helper_a55be(uVar16 & 0xffffffff), uVar3 != 0)) ||
     (uVar3 = func_0x00071547(), uVar3 != 0)) goto LAB_000a4989;
  uVar3 = _DAT_0013d4d0;
  switch(uVar5) {
  case 9:
    uVar3 = (uint)*(ushort *)((long)_DAT_00185084 * 0x18 + 0xd0e02);
    goto LAB_000a4989;
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0x11:
LAB_000a4e7f:
    if (3 < uVar5 - 0xf5) {
      switch(uVar5) {
      case 0x14:
        iVar4 = iRam0000000000185098;
        goto LAB_000a4db2;
      case 0x15:
      case 0x18:
LAB_000a5128:
        uVar6 = (uint)uStack_38 & 0xfffffffe;
        uVar5 = (uint)uStack_38;
        if (uVar6 != 0xfa) goto LAB_000a4f2c;
        if ((uint)uStack_38 != 0xfb) {
          uVar3 = 0;
          do {
            iVar4 = func_0x00066107(uVar3);
            uVar3 = uVar3 + 1;
          } while (-1 < iVar4);
          break;
        }
        goto joined_r0x000a5215;
      case 0x16:
        if (_DAT_001289f4 != 0) {
          uVar3 = 0xd;
          break;
        }
        goto code_r0x000a5316;
      case 0x17:
        iVar4 = *(int *)((long)iRam00000000001850a8 * 4 + 0x18509c);
        uVar3 = 2;
        if (iVar4 != 0) {
          uVar3 = iVar4 + 1;
        }
        break;
      case 0x19:
        uVar3 = uRam00000000001850ac;
        break;
      case 0x1a:
        bVar19 = _DAT_001289f4 == 0;
        if (_DAT_0012a344 == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = ui_helper_a560f(0xffffffffffffffff,0xffffffff);
        }
        uVar3 = iVar4 + (uint)bVar19;
        break;
      default:
        if ((uint)uStack_38 == 0x44) {
          uVar3 = 2;
          if (_DAT_00162b7c - 1U < 0x20) {
            uVar3 = _DAT_00162b7c + 1;
          }
          break;
        }
        if ((uint)uStack_38 != 0x45) {
          if ((uint)uStack_38 == 0xba) {
            iVar4 = 4;
            goto LAB_000a5005;
          }
          if ((uint)uStack_38 == 0xbb) goto LAB_000a4ff1;
          if ((uint)uStack_38 == 0xd6) {
            iVar4 = ui_helper_a5659(0xffffffffffffffff);
            if (iVar4 != 0) {
              uVar3 = 0xffffffff;
              uVar16 = 0xffffffffffffffff;
              uVar17 = 0;
              piVar9 = (int *)0x12a4fc;
              lVar7 = 0x12dc70;
              uVar5 = 0;
              uStack_38._4_4_ = 0xffffffff;
              uStack_38._0_4_ = _DAT_00185360;
              iVar4 = _DAT_00185360;
              do {
                if ((long)_DAT_0012a344 <= (long)uVar17) {
                  uVar16 = (ulong)uVar5;
                  if (-1 < (int)uVar3) {
                    uVar16 = 0xffffffff;
                  }
                  return uVar16;
                }
                if ((piVar9[-2] != 0) && (*piVar9 == iVar4)) {
                  lStack_50 = 0xa56ae;
                  iVar4 = ui_helper_a59f3(uVar17 & 0xffffffff);
                  if ((int)uVar16 < 0) {
LAB_000a56e9:
                    if (uVar5 == uStack_38._4_4_) {
                      return (ulong)(-(int)uVar17 - 2);
                    }
                    uVar5 = uVar5 + 1;
                  }
                  else {
                    lStack_50 = 0xa56c0;
                    uStack_3c = uVar5;
                    iVar14 = ui_helper_a59f3(uVar16 & 0xffffffff);
                    uVar5 = uStack_3c;
                    if (iVar4 != iVar14) goto LAB_000a56e9;
                    lStack_50 = 0xa56e5;
                    iVar4 = func_0x0000002c(lVar7,(uVar16 & 0xffffffff) * 0x60 + 0x12dc70,
                                            (long)iVar4);
                    if (iVar4 != 0) goto LAB_000a56e9;
                  }
                  if (uVar5 == uStack_38._4_4_) {
                    return uVar17 & 0xffffffff;
                  }
                  uVar5 = uVar5 + 1;
                  uVar16 = uVar17 & 0xffffffff;
                  iVar4 = (uint)uStack_38;
                  uVar3 = uStack_38._4_4_;
                }
                uVar17 = uVar17 + 1;
                piVar9 = piVar9 + 0xc;
                lVar7 = lVar7 + 0x60;
              } while( true );
            }
            goto LAB_000a5223;
          }
          goto LAB_000a5128;
        }
        uVar3 = _DAT_00185094;
        if (_DAT_00185094 == 0) {
LAB_000a51e7:
          uVar3 = 2;
          break;
        }
LAB_000a51df:
        uVar3 = uVar3 + 1;
      }
      goto LAB_000a4989;
    }
    if (uVar5 != 0xf8) {
LAB_000a4ff1:
      iVar4 = (uint)uStack_38 - 0xf4;
      if ((uint)uStack_38 == 0xbb) {
        iVar4 = 5;
      }
LAB_000a5005:
      iVar14 = 0;
      if (_DAT_0015d6d4 == iVar4) {
        iVar14 = _DAT_0015d6cc + (_DAT_0015d6cc < _DAT_0015d6d0);
      }
      uVar3 = iVar14 + *(int *)((ulong)(iVar4 - 1) * 0x10 + 0xd1308);
      goto LAB_000a4989;
    }
    uVar3 = _DAT_001850c8;
    if (0 < (int)_DAT_001850c8) goto LAB_000a4989;
    goto LAB_000a5223;
  case 0xd:
    lVar7 = (long)iRam0000000000185088;
    lVar11 = 0x102510;
    break;
  case 0xf:
    lVar7 = (long)_DAT_0018508c;
    lVar11 = 0x102770;
    break;
  case 0x10:
    lVar7 = func_0x0005ca71();
    if (*(int *)(lVar7 + 8) != 0) {
      lVar7 = func_0x0005ca71();
      uVar3 = *(uint *)(lVar7 + 8);
      goto LAB_000a4989;
    }
LAB_000a5223:
    uVar3 = 1;
    goto LAB_000a4989;
  case 0x12:
    lVar7 = (long)_DAT_00185090;
    lVar11 = 0xfb5e0;
    break;
  default:
    if (uVar5 == 0xc2) {
      uVar3 = _DAT_001287f4 + 3 + (uint)(_DAT_001287f4 < _DAT_001287f8);
      goto LAB_000a4989;
    }
    if (uVar5 == 0x33) {
      if (_DAT_00118000 == 0) {
        uVar3 = 0xe;
        goto LAB_000a4989;
      }
    }
    else {
      if (uVar5 == 0x4f) {
        iVar4 = func_0x00061b7a();
        goto LAB_000a4db2;
      }
      if (uVar5 != 0) goto LAB_000a4e7f;
      if (_DAT_00185080 == 0) {
        uVar3 = 0x13;
        goto LAB_000a4989;
      }
    }
    uVar6 = uVar5 & 0xfffffffe;
LAB_000a4f2c:
    if (uVar5 == 0x23) {
      lVar11 = 0xd17f0;
      lVar7 = (long)_DAT_001850b0 * 0x18;
      goto LAB_000a5096;
    }
    if (uVar5 == 0xa1) {
      if (_DAT_00152a38 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = _DAT_00152a38 + 2;
      }
      goto LAB_000a4989;
    }
    if (uVar5 == 0x96) {
joined_r0x000a5215:
      if (uVar3 != 0) goto LAB_000a4989;
      goto LAB_000a5223;
    }
    if (uVar6 == 0x46) {
      if ((uint)uStack_38 != 0x47) {
        if (_DAT_0011890c == 5) {
          uVar3 = 0xb;
        }
        else {
          if ((int)_DAT_0011890c < 0) {
            if ((int)_DAT_001188e0 < 2) {
              return 1;
            }
            return (ulong)_DAT_001188e0;
          }
          uVar3 = 0;
          for (lVar7 = 4; lVar7 != 0x434; lVar7 = lVar7 + 0x10) {
            uVar3 = uVar3 + (_DAT_0011890c == *(byte *)(lVar7 + 0xbda30));
          }
        }
        goto LAB_000a4989;
      }
      if (_DAT_00118a08 != 2) goto LAB_000a51e7;
      uVar3 = 0x100;
      if (_DAT_001189f8 < 0x100) {
        uVar3 = _DAT_001189f8;
      }
      goto LAB_000a51df;
    }
    if ((uint)uStack_38 == 0x30) {
      if (_DAT_001850b8 < 0xe) {
        return (ulong)*(ushort *)((long)_DAT_001850b8 * 0xc + 0x1034a2);
      }
      uVar16 = 0;
      piVar9 = (int *)0xef554;
      uVar3 = 0;
      do {
        if (uVar16 == 0x6f) {
          return (ulong)uVar3;
        }
        if (*piVar9 == 0) {
          if (uVar3 == 0xffffffff) {
            return uVar16 & 0xffffffff;
          }
          uVar3 = uVar3 + 1;
        }
        uVar16 = uVar16 + 1;
        piVar9 = piVar9 + 7;
      } while( true );
    }
    uVar3 = _DAT_00156ce4;
    if ((uint)uStack_38 == 0x29) goto joined_r0x000a5215;
    if ((uint)uStack_38 == 0x27) {
      uVar3 = (uint)*(ushort *)((long)_DAT_001850b4 * 0xc + 0xfa132);
      goto LAB_000a4989;
    }
    switch((uint)uStack_38) {
    case 0x28:
    case 0x2b:
      iVar4 = 0;
      uVar3 = 0;
      for (lVar7 = 0; lVar7 < iRam0000000000156ce0; lVar7 = lVar7 + 1) {
        uVar5 = (uint)*(byte *)((ulong)*(byte *)(lVar7 + 0x156dd0) * 8 + 0xfa256);
        if ((uint)uStack_38 == 0x2b) {
          if (uRam00000000001850bc == uVar5) {
code_r0x000a536b:
            iVar4 = iVar4 + 1;
            uVar3 = uVar3 | 1 << (uVar5 & 0x1f);
          }
        }
        else if ((uVar3 >> (uVar5 & 0x1f) & 1) == 0) goto code_r0x000a536b;
      }
      if ((uint)uStack_38 == 0x28) {
        uVar3 = iVar4 + 1;
      }
      else {
        uVar3 = 1;
        if (iVar4 != 0) {
          uVar3 = iVar4 + (uint)(uRam00000000001850bc == 0);
        }
      }
      break;
    case 0x2c:
      iVar4 = 0;
      for (lVar7 = 0; lVar7 != 0x2c; lVar7 = lVar7 + 4) {
        iVar4 = iVar4 + (uint)(0 < *(int *)(lVar7 + 0x156e50));
      }
      return (ulong)(iVar4 + (uint)(iVar4 == 0));
    case 0x2d:
code_r0x000a538c:
      uVar3 = 10;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
code_r0x000a5274:
      uVar3 = 5;
      switch((uint)uStack_38) {
      case 0x34:
        uVar3 = 0xc;
        break;
      case 0x35:
        uVar3 = 6;
        break;
      case 0x36:
      case 0x39:
        uVar3 = 0x25;
        break;
      case 0x37:
        uVar3 = color_controls(auStack_98);
        break;
      case 0x38:
        uVar3 = 0x18;
        break;
      case 0x3a:
        break;
      case 0x3b:
        goto code_r0x000a538c;
      default:
        if ((uint)uStack_38 == 0xc1) {
          uVar3 = 0xd;
          if (_DAT_00185364 == 0) {
            uVar3 = 0;
          }
        }
        else if ((uint)uStack_38 == 0xe0) {
          uVar3 = 8;
        }
        else {
          uVar3 = 0;
        }
      }
      break;
    case 0x3d:
      iVar4 = ui_helper_a5796();
      iVar14 = func_0x00071926();
      uVar3 = iVar4 + 9 + iVar14;
      break;
    default:
      if (((uint)uStack_38 == 0xc1) || ((uint)uStack_38 == 0xe0)) goto code_r0x000a5274;
    case 0x29:
    case 0x2a:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x3c:
code_r0x000a5316:
      lVar11 = 0xbe400;
      lVar7 = (long)(int)(uint)uStack_38 << 4;
LAB_000a5096:
      uVar3 = *(uint *)(lVar7 + 8 + lVar11);
    }
    goto LAB_000a4989;
  }
  uVar3 = (uint)*(ushort *)(lVar7 * 0xc + 6 + lVar11);
LAB_000a4989:
  return (ulong)uVar3;
}

