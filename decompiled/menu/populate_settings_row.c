/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 populate_settings_row(int param_1,ulong param_2,char *param_3)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 uStack_50;
  byte abStack_3c [12];
  
  uVar3 = (ulong)(param_1 == 0x35) + (param_2 & 0xffffffff);
  if ((param_1 == 0xe0) || (param_1 == 0x34)) {
    lVar9 = 0xc;
    if (param_1 != 0xe0) {
      lVar9 = 0;
    }
    uVar3 = uVar3 + lVar9;
    bVar1 = *(byte *)(uVar3 + 0x105270);
    uVar11 = (ulong)bVar1;
    if ((0xfad9fUL >> (uVar3 & 0x3f) & 1) == 0) {
      uVar3 = 1L << (uVar3 & 0x3f);
      *param_3 = ((uVar3 & 0x20) == 0) * '\x05' + '\x01';
      uVar4 = indexed_string(0x105284 /* "Open menu" */,bVar1 & 0x3f);
      *(undefined8 *)(param_3 + 8) = uVar4;
      if ((uVar3 & 0x20) != 0) {
        param_3[1] = -0x20;
        param_3[0x38] = '!';
        param_3[0x39] = 'H';
        param_3[0x3a] = -0x40;
        param_3[0x3b] = -0x7a;
        return 1;
      }
      return 1;
    }
    param_1 = 0x34;
  }
  else {
    uVar11 = uVar3 & 0xffffffff;
  }
  uVar2 = (uint)uVar11;
  if ((param_1 == 0x34) && (uVar2 == 0xe)) {
    param_3[2] = '@';
    param_3[8] = 'w';
    param_3[9] = -0x69;
    param_3[10] = '\r';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    param_3[0x38] = -0x4f;
    param_3[0x39] = -0x70;
    param_3[0x3a] = ' ';
    param_3[0x3b] = -0x14;
    return 1;
  }
  if ((param_1 == 0x34) && (uVar2 == 0x10)) {
    param_3[0] = '\x01';
    param_3[1] = -0x57;
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    param_3[8] = -0x7b;
    param_3[9] = -0x80;
    param_3[10] = '\r';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    param_3[0x38] = '\x11';
    param_3[0x39] = '\n';
    param_3[0x3a] = '\x03';
    param_3[0x3b] = '|';
    return 1;
  }
  if ((param_1 == 0x34) && (uVar2 == 3)) {
    uVar4 = 0xdb1b7 /* "Save settings now" */;
    param_3[2] = '1';
LAB_000a5bfe:
    *(undefined8 *)(param_3 + 8) = uVar4;
    return 1;
  }
  if ((param_1 == 0x34) && (uVar2 - 4 < 5)) {
    if (uVar2 == 8) {
      *param_3 = '\x05';
      param_3[8] = '\n';
      param_3[9] = '`';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar4 = 0x185000;
LAB_000a5c9c:
      *(undefined8 *)(param_3 + 0x30) = uVar4;
      return 1;
    }
    if (uVar2 == 4) {
      *param_3 = '\x02';
      param_3[8] = 'D';
      param_3[9] = -0x5d;
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      puVar5 = (undefined *)0x184ff8;
      goto LAB_000a5c5e;
    }
    param_3[2] = '/';
    *(uint *)(param_3 + 4) = (uint)*(byte *)((ulong)(uVar2 - 5) + 0x1052c8) << 8;
    uVar4 = indexed_string(0x1052cb /* "Save settings" */,(ulong)(uVar2 - 5));
    goto LAB_000a5bfe;
  }
  if ((param_1 == 0x34) && (uVar2 == 9)) {
    *param_3 = '\x02';
    param_3[8] = 'z';
    param_3[9] = 'y';
    param_3[10] = '\r';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    puVar5 = &DAT_001186f4;
LAB_000a5c5e:
    *(undefined **)(param_3 + 0x10) = puVar5;
    return 1;
  }
  if ((param_1 == 0x34) && (uVar2 == 10)) {
    *param_3 = '\x05';
    param_3[8] = 'R';
    param_3[9] = -0x5d;
    param_3[10] = '\x0e';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    uVar4 = 0x13d500;
    goto LAB_000a5c9c;
  }
  if ((param_1 == 0x34) && (0xb < uVar2)) {
    *param_3 = '\x04';
    if (uVar2 == 0xc) {
      param_3[8] = -0x78;
      param_3[9] = 'y';
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = 't';
      param_3[0x11] = -0x12;
      param_3[0x12] = '\x13';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x28] = ' ';
      param_3[0x29] = -0x33;
      param_3[0x2a] = '\v';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      param_3[0x1c] = '\x06';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      return 1;
    }
    param_3[8] = '[';
    param_3[9] = -0x5d;
    param_3[10] = '\x0e';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    param_3[0x10] = 'x';
    param_3[0x11] = -0x12;
    param_3[0x12] = '\x13';
    param_3[0x13] = '\0';
    param_3[0x14] = '\0';
    param_3[0x15] = '\0';
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    param_3[0x28] = -0x10;
    param_3[0x29] = -0x34;
    param_3[0x2a] = '\v';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    param_3[0x1c] = '\x04';
    param_3[0x1d] = '\0';
    param_3[0x1e] = '\0';
    param_3[0x1f] = '\0';
    return 1;
  }
  if ((param_1 == 0x34) || ((param_1 == 0x35 && (uVar2 < 4)))) {
    *param_3 = '\x01';
    uVar4 = 0x10532c /* "Theme" */;
    uVar3 = (ulong)(uVar2 + 3);
    if (param_1 == 0x34) {
      uVar3 = uVar11;
    }
    uVar11 = uVar3;
    param_3[1] = *(char *)(uVar11 + 0x105303);
    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(uVar11 * 4 + 0x105310);
code_r0x000a5d6c:
    uVar4 = indexed_string(uVar4,uVar11);
code_r0x000a5d71:
    *(undefined8 *)(param_3 + 8) = uVar4;
  }
  else {
    if (param_1 != 0xc1) {
      if (param_1 == 0x35) {
        if (uVar2 != 5) {
          if (uVar2 == 4) {
            *param_3 = '\x06';
            uVar4 = 0xd63d1 /* "Manage" */;
            goto LAB_000a5bfe;
          }
          *param_3 = '\x05';
          param_3[8] = '[';
          param_3[9] = -0x25;
          param_3[10] = '\r';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          if (_DAT_00185610 == 0) {
            lVar9 = func_0x0006096c();
            if ((lVar9 == 0) || ((uint)(_DAT_0011a348 - *(int *)(lVar9 + 4)) < 300)) {
              iVar10 = 0;
              if ((-1 < _DAT_00185614) && (_DAT_00185614 < 9)) {
                iVar10 = _DAT_00185614;
              }
              uVar4 = indexed_string(0x1057b5,iVar10);
              goto LAB_000a5df8;
            }
            uVar4 = 0xe7c93 /* "helper not running" */;
          }
          else {
            uVar4 = 0xe9a28 /* "saving..." */;
          }
          uVar4 = lookup_translation(uVar4);
          goto LAB_000a5df8;
        }
        param_3[4] = '\0';
        param_3[5] = '\x06';
        param_3[6] = '\0';
        param_3[7] = '\0';
        uVar4 = 0xe0c44 /* "Press again: reset colors + fonts" */;
        if (_DAT_001855d8 == 0) {
          uVar4 = 0xdc697 /* "Reset theme" */;
        }
        *(undefined8 *)(param_3 + 8) = uVar4;
        goto LAB_000a5d75;
      }
      uStack_50 = 0;
      switch(param_1) {
      case 0x36:
      case 0x39:
        uVar4 = indexed_string(0x105410 /* "Header" */,uVar11);
        *(undefined8 *)(param_3 + 8) = uVar4;
        if ((0x100400841U >> (uVar11 & 0x3f) & 1) != 0) {
          *param_3 = '\x06';
          return 1;
        }
        if (param_1 == 0x36) {
          param_3[0] = '\x01';
          param_3[1] = '7';
          param_3[0x38] = '\x0e';
          param_3[0x39] = -0x37;
          param_3[0x3a] = '\r';
          param_3[0x3b] = -0x7b;
          return 1;
        }
        lVar9 = color_descriptor();
        if (lVar9 == uVar11 * 3 + 0x103550) {
          uVar4 = 0xd8cd0 /* "editing" */;
          *param_3 = '\x05';
          goto LAB_000a5c9c;
        }
        *(uint *)(param_3 + 4) = uVar2 | 0x300;
        goto LAB_000a5d75;
      case 0x37:
        pbVar6 = (byte *)color_descriptor();
        uVar12 = color_controls(abStack_3c);
        if (uVar12 <= uVar2) {
          return 0;
        }
        bVar1 = abStack_3c[uVar11];
        uVar4 = indexed_string(0x1055fd /* "Preview" */,bVar1);
        *(undefined8 *)(param_3 + 8) = uVar4;
        if ((bVar1 == 6) || (bVar1 == 1)) {
          uVar4 = 0x1855fc;
          uVar7 = 0xd2150;
          *param_3 = '\x04';
          param_3[0x1c] = '\x01';
          param_3[0x1d] = '\0';
          param_3[0x1e] = '\0';
          param_3[0x1f] = '\0';
          if (bVar1 == 1) {
            uVar4 = 0x1855f8;
            uVar7 = 0xd2140;
          }
          *(undefined8 *)(param_3 + 0x10) = uVar4;
          *(undefined8 *)(param_3 + 0x28) = uVar7;
          goto LAB_000a5d75;
        }
        if (bVar1 == 0) {
          lVar9 = func_0x00084b04();
          uVar4 = format_rgb(*(undefined4 *)(lVar9 + 0x2c + (ulong)*pbVar6 * 4));
          uVar4 = append_text(0x1855e0,uVar4);
          if ((pbVar6[1] & 1) != 0) {
            uVar4 = append_text(uVar4,0xdf90f /* "  >  " */);
            uVar7 = format_rgb(*(undefined4 *)(lVar9 + 0x30 + (ulong)*pbVar6 * 4));
            append_text(uVar4,uVar7);
          }
          *param_3 = '\x05';
          param_3[0x30] = -0x20;
          param_3[0x31] = 'U';
          param_3[0x32] = '\x18';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          goto LAB_000a5d75;
        }
        if (5 < bVar1) {
          if ((bVar1 & 0xfe) == 8) {
            *param_3 = '\x01';
            param_3[1] = bVar1 == 8 ^ 0x39;
            param_3[0x38] = '\x0e';
            param_3[0x39] = -0x37;
            param_3[0x3a] = '\r';
            param_3[0x3b] = -0x7b;
          }
          else {
            *(uint *)(param_3 + 4) = (bVar1 != 7 | 4) << 8;
          }
          goto LAB_000a5d75;
        }
        *param_3 = '\x03';
        uVar8 = 0xff;
        if (bVar1 == 5) {
          uVar8 = 100;
        }
        *(undefined4 *)(param_3 + 0x1c) = uVar8;
        *(uint *)(param_3 + 0x20) = (uint)(0x13 < _DAT_001855d4) * 4 + 1;
        if ((byte)(bVar1 - 2) < 3) {
          *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)((ulong)(byte)(bVar1 - 2) * 8 + 0xd3520);
          goto LAB_000a5d75;
        }
        builtin_strncpy(param_3 + 0x10,"\fV\x18",4);
        param_3[0x14] = '\0';
        param_3[0x15] = '\0';
        param_3[0x16] = '\0';
        param_3[0x17] = '\0';
        if ((pbVar6[1] & 8) == 0) goto LAB_000a5d75;
        uVar4 = 0xea373 /* "Opacity % (both)" */;
        goto code_r0x000a5d71;
      case 0x38:
        uVar4 = 0x105670 /* "White" */;
        uVar2 = uVar2 | 0x200;
        break;
      case 0x3a:
        param_3[0] = '\x01';
        param_3[1] = '\x02';
        param_3[0x38] = -0x58;
        param_3[0x39] = -0x72;
        param_3[0x3a] = '\x16';
        param_3[0x3b] = -0x28;
        lVar9 = func_0x00084b04();
        uVar4 = 0x105710 /* "Title font" */;
        *(ulong *)(param_3 + 0x10) = lVar9 + 8 + uVar11 * 4;
        goto code_r0x000a5d6c;
      case 0x3b:
        uVar4 = 0x105760 /* "Leonida (default)" */;
        uVar2 = uVar2 | 0x100;
        break;
      default:
        goto LAB_000a5ca4;
      }
      *(uint *)(param_3 + 4) = uVar2;
      goto code_r0x000a5d6c;
    }
    uVar12 = (uVar2 + 1) - (uint)(uVar2 < 3);
    *(uint *)(param_3 + 4) = uVar12 | 0xa00;
    uVar4 = indexed_string(0x105360 /* "Leonida (default)" */,uVar12);
    *(undefined8 *)(param_3 + 8) = uVar4;
    uVar2 = style_index();
    if (uVar12 == uVar2) {
      uVar4 = 0xe8da0 /* "Active" */;
LAB_000a5df8:
      *(undefined8 *)(param_3 + 0x30) = uVar4;
    }
  }
LAB_000a5d75:
  uStack_50 = 1;
  if (*param_3 == '\0') {
    param_3[2] = '/';
    uStack_50 = 1;
  }
LAB_000a5ca4:
  return uStack_50;
}

