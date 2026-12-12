/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 populate_row(uint param_1,ulong param_2,char *param_3,char *param_4)

{
  undefined1 (*pauVar1) [32];
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 *puVar15;
  char *pcVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  ushort *puVar20;
  undefined *puVar21;
  byte *pbVar22;
  byte bVar23;
  long lVar24;
  undefined4 *puVar25;
  ulong uVar26;
  undefined1 uVar27;
  undefined4 uVar28;
  char *pcVar29;
  char cVar30;
  sbyte sVar31;
  long lVar32;
  ulong uVar33;
  int *piVar34;
  long lVar35;
  undefined8 uVar36;
  char cVar37;
  uint uVar38;
  bool bVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 uVar60;
  undefined1 auVar59 [32];
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uStack_140;
  undefined1 auStack_138 [48];
  int aiStack_108 [12];
  undefined1 uStack_d5;
  undefined2 uStack_d4;
  char cStack_d2;
  byte bStack_d1;
  ulong uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  long lStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  undefined1 uStack_90;
  undefined1 uStack_78;
  long lStack_68;
  long lStack_60;
  int *piStack_58;
  ulong uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  undefined1 auVar58 [32];
  
  uVar12 = (uint)param_2;
  if ((int)uVar12 < 0) {
    return 0;
  }
  uVar26 = param_2 & 0xffffffff;
  iVar8 = page_size();
  if (iVar8 <= (int)uVar12) {
    return 0;
  }
  iVar8 = extra_notice(param_1);
  if ((iVar8 != 0) && (iVar8 = base_page_size(param_1), iVar8 <= (int)uVar12)) {
    param_3[0] = '\0';
    param_3[1] = '\0';
    param_3[2] = '\x05';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    uVar13 = 0xda32e;
    param_3[7] = '\0';
    goto LAB_0009f9ed;
  }
  if (6 < uVar12 && param_1 == 0x3d) {
    iVar8 = ui_helper_a5796();
    uVar13 = _DAT_000d4100;
    if ((int)(uVar12 - 7) <= iVar8) {
      if (uVar12 != 7) {
        param_3[0] = '\x04';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        param_3[8] = -0x11;
        param_3[9] = 'I';
        param_3[10] = '\x0e';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        *(ulong *)(param_3 + 0x10) = (ulong)(uVar12 - 8) * 4 + 0x1853b0;
        *(undefined8 *)(param_3 + 0x18) = uVar13;
        param_3[0x20] = '\0';
        param_3[0x21] = '\0';
        param_3[0x22] = '\0';
        param_3[0x23] = '\0';
        param_3[0x24] = '\0';
        param_3[0x25] = '\0';
        param_3[0x26] = '\0';
        param_3[0x27] = '\0';
        param_3[0x28] = -0x50;
        param_3[0x29] = 'V';
        param_3[0x2a] = '\f';
        param_3[0x2b] = '\0';
        param_3[0x2c] = '\0';
        param_3[0x2d] = '\0';
        param_3[0x2e] = '\0';
        param_3[0x2f] = '\0';
        *(undefined1 (*) [16])(param_3 + 0x30) = ZEXT816(0) << 0x20;
        iVar8 = ui_helper_a6466(*(undefined4 *)((ulong)(uVar12 - 8) * 4 + 0x185370),&uStack_b8);
        if (iVar8 != 0) {
          *(long *)(param_3 + 8) = lStack_b0;
          return 1;
        }
        return 1;
      }
      *param_3 = '\x06';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xd6fc9 /* "Custom: Square on a row adds / removes" */;
LAB_0009f9ed:
      *(undefined8 *)(param_3 + 8) = uVar13;
      *(undefined1 (*) [32])(param_3 + 0x10) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(param_3 + 0x20) = ZEXT1232(ZEXT812(0));
      return 1;
    }
    iVar8 = (uVar12 - 8) - iVar8;
    if (iVar8 == 0) {
      *param_3 = '\x06';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xde3ff /* "Animations: Square on a clip adds" */;
      goto LAB_0009f9ed;
    }
    iVar9 = func_0x00071926();
    uVar13 = _DAT_000d4100;
    if (iVar9 < iVar8) {
      return 0;
    }
    param_3[0] = '\x04';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    param_3[8] = '.';
    param_3[9] = -0x5d;
    param_3[10] = '\r';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    *(long *)(param_3 + 0x10) = (long)(iVar8 + -1) * 4 + 0x1853d0;
    *(undefined8 *)(param_3 + 0x18) = uVar13;
    param_3[0x20] = '\0';
    param_3[0x21] = '\0';
    param_3[0x22] = '\0';
    param_3[0x23] = '\0';
    param_3[0x24] = '\0';
    param_3[0x25] = '\0';
    param_3[0x26] = '\0';
    param_3[0x27] = '\0';
    param_3[0x28] = -0x50;
    param_3[0x29] = 'V';
    param_3[0x2a] = '\f';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    *(undefined1 (*) [16])(param_3 + 0x30) = ZEXT816(0) << 0x20;
    ui_helper_a65f2(param_4,(long)(iVar8 + -1) * 0x20 + 0x15b5f0);
    goto LAB_0009fb4a;
  }
  uVar33 = param_2 & 0xffffffff;
  lVar14 = *(long *)((long)(int)param_1 * 0x10 + 0xbe400);
  if (lVar14 != 0) {
    if ((param_1 == 0x33) && (_DAT_00118000 == 0)) {
      lVar14 = 0xd18d0;
    }
    puVar18 = (undefined8 *)(lVar14 + uVar33 * 0x40);
    uVar13 = puVar18[1];
    uVar36 = puVar18[2];
    uVar19 = puVar18[3];
    puVar2 = (undefined8 *)(lVar14 + 0x20 + uVar33 * 0x40);
    uVar60 = *puVar2;
    uVar61 = puVar2[1];
    uVar62 = puVar2[2];
    uVar63 = puVar2[3];
    *(undefined8 *)param_3 = *puVar18;
    *(undefined8 *)(param_3 + 8) = uVar13;
    *(undefined8 *)(param_3 + 0x10) = uVar36;
    *(undefined8 *)(param_3 + 0x18) = uVar19;
    *(undefined8 *)(param_3 + 0x20) = uVar60;
    *(undefined8 *)(param_3 + 0x28) = uVar61;
    *(undefined8 *)(param_3 + 0x30) = uVar62;
    *(undefined8 *)(param_3 + 0x38) = uVar63;
    if (*(long *)(param_3 + 0x10) != 0x14ea28) {
      return 1;
    }
    if ((uRam0000009200000834 & 2) != 0) {
      return 1;
    }
    uVar12 = uRam0000009200000834 & 4;
    uVar13 = 0xdf8c3 /* "other FPS patch on" */;
    auVar40 = ZEXT816(0) << 0x20;
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    if (uVar12 == 0) {
      uVar13 = 0xdf8d6 /* "not available" */;
    }
LAB_0009f9bb:
    param_3[0x10] = '\0';
    param_3[0x11] = '\0';
    param_3[0x12] = '\0';
    param_3[0x13] = '\0';
    param_3[0x14] = '\0';
    param_3[0x15] = '\0';
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    *(undefined1 (*) [16])(param_3 + 0x18) = auVar40;
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    *(undefined8 *)(param_3 + 0x30) = uVar13;
LAB_0009fcf3:
    param_3[0x38] = '\0';
    param_3[0x39] = '\0';
    param_3[0x3a] = '\0';
    param_3[0x3b] = '\0';
    param_3[0x3c] = '\0';
    param_3[0x3d] = '\0';
    param_3[0x3e] = '\0';
    param_3[0x3f] = '\0';
    return 1;
  }
  pauVar1 = (undefined1 (*) [32])(param_3 + 0x10);
  auVar40._0_12_ = ZEXT812(0);
  auVar40._12_4_ = 0;
  *param_3 = '\0';
  param_3[1] = '\0';
  param_3[2] = '\0';
  param_3[3] = '\0';
  *(uint *)(param_3 + 4) = uVar12;
  *(char **)(param_3 + 8) = param_4;
  *(undefined1 (*) [32])(param_3 + 0x10) = ZEXT1632(auVar40);
  *(undefined1 (*) [32])(param_3 + 0x20) = ZEXT1632(auVar40);
  auVar59 = ZEXT1632(auVar40);
  if ((param_1 & 0xfffffffe) == 0x46) {
    if (param_1 == 0x47) {
      if (_DAT_00118a08 == 2) {
        if (uVar12 != 0) {
          param_3[2] = '5';
          param_3[3] = '\0';
          *(uint *)(param_3 + 4) = uVar12 + 0xfff;
          *(char **)(param_3 + 8) = param_4;
          *(undefined1 (*) [32])(param_3 + 0x20) = auVar59;
          *pauVar1 = auVar59;
          lVar14 = (ulong)(uVar12 - 1) * 0x20;
          if (*(char *)(lVar14 + 0x15b6b0) == '\0') {
            uVar38 = 0x1c;
            for (iVar8 = 7; -1 < iVar8; iVar8 = iVar8 + -1) {
              uVar13 = 0xda32e;
              if (iVar8 == 7) {
                uVar13 = lookup_translation(0xe33af /* "clip 0x" */,0xda32e);
              }
              puVar15 = (undefined1 *)append_text(param_4,uVar13);
              param_4 = puVar15 + 1;
              uVar10 = uVar38 & 0x1f;
              uVar38 = uVar38 - 4;
              *puVar15 = *(undefined1 *)
                          ((ulong)(*(uint *)((ulong)(uVar12 - 1) * 4 + 0x118a2c) >> uVar10 & 0xf) +
                          0xe6ded /* "0123456789abcdef" */);
              puVar15[1] = 0;
            }
            return 1;
          }
          lVar14 = lVar14 + 0x15b6b0;
          goto LAB_0009f95f;
        }
      }
      else if (uVar12 != 0) {
        iVar8 = _DAT_00118a08;
        if (0 < _DAT_00118a08) {
          iVar8 = 1;
        }
        uVar13 = *(undefined8 *)((long)iVar8 * 8 + 0xd1c60);
LAB_0009fcc9:
        param_3[0] = '\x05';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        goto LAB_0009fcd0;
      }
      param_3[2] = '5';
      param_3[3] = '\0';
      param_3[4] = '\x05';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x55;
      param_3[9] = -0x48;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
LAB_000a00e4:
      *(undefined1 (*) [32])(param_3 + 0x20) = auVar59;
      *pauVar1 = auVar59;
      return 1;
    }
    if (_DAT_0011890c == 5) {
      if (uVar12 == 0) {
        param_3[2] = '5';
        param_3[3] = '\0';
        param_3[4] = '\x05';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        uVar13 = 0xdb8ab /* "Stop animation" */;
        goto LAB_000a0328;
      }
      if (uVar12 < 0xb) {
        uVar13 = *(undefined8 *)(uVar33 * 0x10 + 0xbd498);
      }
      else {
        uVar13 = 0xda32e;
      }
      param_3[2] = '5';
      param_3[3] = '\0';
      *(uint *)(param_3 + 4) = uVar12 + 0x7ff;
      *(undefined8 *)(param_3 + 8) = uVar13;
      goto LAB_000a00e4;
    }
    if (-1 < (int)_DAT_0011890c) {
      iVar8 = 0x10;
      uVar13 = 0xda32e;
      for (lVar14 = 8; lVar14 != 0x438; lVar14 = lVar14 + 0x10) {
        if ((_DAT_0011890c == *(byte *)(lVar14 + 0xbda2c)) &&
           (iVar9 = (int)uVar26, uVar26 = (ulong)(iVar9 - 1), iVar9 == 0)) {
          uVar13 = *(undefined8 *)(lVar14 + 0xbda30);
          goto LAB_000a00d1;
        }
        iVar8 = iVar8 + 1;
      }
      iVar8 = 0xf;
LAB_000a00d1:
      param_3[2] = '5';
      param_3[3] = '\0';
      *(int *)(param_3 + 4) = iVar8;
      *(undefined8 *)(param_3 + 8) = uVar13;
      auVar59 = ZEXT432(0) << 0x20;
      goto LAB_000a00e4;
    }
    uStack_40 = pauVar1;
    lVar14 = func_0x00062bb3();
    if (_DAT_00118904 != 0 || lVar14 == 0) {
      uVar13 = 0xe2107 /* "Needs the loader's helper (LeonidaLoader)" */;
      if (_DAT_00118904 != 0) {
        uVar13 = 0xe3f35 /* "Read error (see menu.log)" */;
      }
      goto LAB_000a057f;
    }
    if ((0 < _DAT_001188e0) && (lVar14 = ui_helper_a6670(), lVar14 != 0)) {
      for (lVar35 = 0; (lVar35 != 0x18 && (cVar37 = *(char *)(lVar14 + 8 + lVar35), cVar37 != '\0'))
          ; lVar35 = lVar35 + 1) {
        param_4[lVar35] = cVar37;
      }
      param_4[lVar35] = '\0';
      if (*(int *)(lVar14 + 4) == 0) {
        bVar6 = 0x47;
      }
      else {
        uVar13 = append_text(param_4 + lVar35,0xddd49 /* " (" */);
        uVar13 = func_0x0005baff(uVar13,*(undefined4 *)(lVar14 + 4));
        append_text(uVar13,0xdc90f);
        bVar6 = *(int *)(lVar14 + 4) == 0 | 0x46;
      }
      uStack_40 = (undefined1 (*) [32])(param_3 + 0x10);
      iVar8 = uVar12 + _DAT_001188dc;
      *param_3 = '\x01';
      param_3[1] = bVar6;
      param_3[2] = '\0';
      param_3[3] = '\0';
      *(int *)(param_3 + 4) = iVar8;
      *(char **)(param_3 + 8) = param_4;
      goto LAB_000a090b;
    }
    param_3[0] = '\0';
    param_3[1] = '\0';
    param_3[2] = '\x05';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
LAB_000a046e:
    param_3[8] = -0x4e;
    param_3[9] = -0x44;
    param_3[10] = '\r';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
LAB_000a090b:
    *(undefined1 (*) [32])(*uStack_40 + 0x10) = ZEXT1232(ZEXT812(0));
    *uStack_40 = ZEXT1232(ZEXT812(0));
    return 1;
  }
  if (param_1 - 0xf5 < 3) {
LAB_0009fb92:
    iVar8 = 5;
    if (param_1 != 0xbb) {
      iVar8 = param_1 - 0xf4;
    }
LAB_0009fbac:
    lVar14 = ((long)iVar8 + -1) * 0x10;
    uVar12 = uVar12 - *(int *)(lVar14 + 0xd1308);
    if (-1 < (int)uVar12) {
      if (_DAT_0015d6cc <= (int)uVar12) {
        pcStack_38 = param_4;
        func_0x0005baff(param_4 + 0x60,_DAT_0015d6d0 - _DAT_0015d6cc);
        param_3[0] = '\x05';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        uVar13 = 0xdf8e4 /* "More files not shown" */;
LAB_0009fdb2:
        auVar42._0_12_ = ZEXT812(0);
        auVar42._12_4_ = 0;
        *(undefined8 *)(param_3 + 8) = uVar13;
        param_3[0x10] = '\0';
        param_3[0x11] = '\0';
        param_3[0x12] = '\0';
        param_3[0x13] = '\0';
        param_3[0x14] = '\0';
        param_3[0x15] = '\0';
        param_3[0x16] = '\0';
        param_3[0x17] = '\0';
        *(undefined1 (*) [16])(param_3 + 0x18) = auVar42;
        param_3[0x28] = '\0';
        param_3[0x29] = '\0';
        param_3[0x2a] = '\0';
        param_3[0x2b] = '\0';
        param_3[0x2c] = '\0';
        param_3[0x2d] = '\0';
        param_3[0x2e] = '\0';
        param_3[0x2f] = '\0';
        *(char **)(param_3 + 0x30) = param_4 + 0x60;
        param_3[0x38] = -0x5f;
        param_3[0x39] = -0x1d;
        param_3[0x3a] = '\x05';
        param_3[0x3b] = '\x1f';
        param_3[0x3c] = '\0';
        param_3[0x3d] = '\0';
        param_3[0x3e] = '\0';
        param_3[0x3f] = '\0';
        return 1;
      }
      lVar14 = (ulong)uVar12 * 0x58;
      pcStack_38 = param_4;
      func_0x0005e5bb(param_4,0x60,_DAT_0015d6f0 + 0x868 + lVar14);
      param_3[2] = 'C';
      *(uint *)(param_3 + 4) = uVar12 + 0x100;
      *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(((long)iVar8 + -1) * 4 + 0x104ed0);
      if ((iVar8 == 3) && (_DAT_001852d0 == 0)) {
        param_3[0] = '\x01';
        param_3[1] = -8;
        param_3[2] = '\0';
        *(uint *)(param_3 + 4) = uVar12;
      }
      if (*(char *)(_DAT_0015d6f0 + 0x888 + lVar14) == '\0') {
        return 1;
      }
      pcVar16 = pcStack_38 + 0x60;
      pcVar29 = pcStack_38 + 0x78;
      uVar13 = lookup_translation(0xe831a /* "by" */);
      uVar13 = func_0x0005e10c(pcVar16,pcVar29,uVar13);
      uVar13 = append_text(uVar13,0xd722b);
      lVar14 = _DAT_0015d6f0 + 0x888 + lVar14;
LAB_0009fc94:
      func_0x0005e5bb(uVar13,0x46,lVar14);
      *(char **)(param_3 + 0x30) = pcVar16;
      return 1;
    }
    lVar14 = *(long *)(lVar14 + 0xd1300);
    puVar18 = (undefined8 *)(lVar14 + uVar33 * 0x40);
    uVar13 = *puVar18;
    uVar36 = puVar18[1];
    uVar19 = puVar18[2];
    uVar60 = puVar18[3];
    puVar18 = (undefined8 *)(lVar14 + 0x20 + uVar33 * 0x40);
    uVar61 = *puVar18;
    uVar62 = puVar18[1];
    uVar63 = puVar18[2];
    uVar64 = puVar18[3];
    goto LAB_0009fef3;
  }
  if (param_1 == 0x44) {
    if (uVar12 == 0) {
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '9';
      param_3[3] = '\0';
      param_3[4] = 'h';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xd63b3 /* "Refresh" */;
LAB_000a0328:
      *(undefined8 *)(param_3 + 8) = uVar13;
      *(undefined1 (*) [32])(param_3 + 0x20) = auVar59;
      *pauVar1 = auVar59;
      return 1;
    }
    if (_DAT_00162b7c < 1) {
      if (_DAT_00162b80 == 1) {
        uVar13 = 0xde421 /* "Loading..." */;
      }
      else if (_DAT_00162b80 == 2) {
        uVar13 = 0xe9838 /* "No sessions yet. Create one." */;
      }
      else if ((int)_DAT_00162b80 < 0) {
        uVar26 = 0;
        if (0xfffffff0 < _DAT_00162b80) {
          uVar26 = (ulong)-_DAT_00162b80;
        }
        uVar13 = *(undefined8 *)(uVar26 * 8 + 0xbe2a0);
      }
      else {
        uVar13 = 0x119480;
      }
      goto LAB_0009fcc9;
    }
    uStack_40 = pauVar1;
    iVar8 = func_0x0008473a(uVar12 - 1,&uStack_b8);
    if (iVar8 != 0) {
      pcVar16 = param_4 + 0x40;
      uVar13 = func_0x00084891(param_4,pcVar16,&lStack_b0);
      uVar13 = func_0x00084891(uVar13,pcVar16,0xddd49 /* " (" */);
      uVar13 = func_0x000849b5(uVar13,pcVar16,uStack_b8._4_1_);
      uVar13 = func_0x00084891(uVar13,pcVar16,0xda02a);
      uVar13 = func_0x000849b5(uVar13,pcVar16,uStack_b8._5_1_);
      uVar13 = func_0x00084891(uVar13,pcVar16,0xdc90f);
      if ((uStack_b8._6_1_ & 4) == 0) {
        if ((uStack_b8._6_1_ & 2) == 0) {
          uVar36 = 0xe170d /* " [locked]" */;
          if ((uStack_b8._6_1_ & 1) == 0) {
            uVar36 = 0xda32e;
          }
        }
        else {
          uVar36 = 0xd7002 /* " [full]" */;
        }
      }
      else {
        uVar36 = 0xe2131 /* " [other version]" */;
      }
      func_0x00084891(uVar13,param_4 + 0x40,uVar36);
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '9';
      param_3[3] = '\0';
      *(uint *)(param_3 + 4) = uVar12 + 199;
      *(char **)(param_3 + 8) = param_4;
      *uStack_40 = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(*uStack_40 + 0x10) = ZEXT1232(ZEXT812(0));
      return 1;
    }
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    uVar13 = 0xe4c3a;
LAB_0009fcd0:
    *(undefined8 *)(param_3 + 8) = uVar13;
LAB_0009fcd4:
    auVar41._0_12_ = ZEXT812(0);
    auVar41._12_4_ = 0;
    param_3[0x10] = '\0';
    param_3[0x11] = '\0';
    param_3[0x12] = '\0';
    param_3[0x13] = '\0';
    param_3[0x14] = '\0';
    param_3[0x15] = '\0';
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    *(undefined1 (*) [16])(param_3 + 0x18) = auVar41;
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    param_3[0x30] = '.';
    param_3[0x31] = -0x5d;
    param_3[0x32] = '\r';
    param_3[0x33] = '\0';
    param_3[0x34] = '\0';
    param_3[0x35] = '\0';
    param_3[0x36] = '\0';
    param_3[0x37] = '\0';
    goto LAB_0009fcf3;
  }
  if (param_1 == 0xf8) {
    if (0 < _DAT_001850c8) {
      lStack_48 = CONCAT44(lStack_48._4_4_,5);
      uVar38 = 0x30;
      uStack_40 = pauVar1;
      goto LAB_0009ff40;
    }
    uVar13 = 0xe5fb8 /* "No models in this list" */;
    if (_DAT_001850c8 < 0) {
      uVar13 = 0xe8d2e /* "Reading..." */;
    }
LAB_000a057f:
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    *(undefined8 *)(param_3 + 8) = uVar13;
    goto LAB_000a058a;
  }
  if (param_1 == 0xba) {
    iVar8 = 4;
    goto LAB_0009fbac;
  }
  if (param_1 == 0xbb) goto LAB_0009fb92;
  if (param_1 == 0xc2) {
    uVar38 = uVar12 - 3;
    if (2 < uVar12) {
      if (_DAT_001287f4 <= (int)uVar38) {
        func_0x0005baff(param_4 + 0x60,_DAT_001287f8 - _DAT_001287f4);
        uVar13 = 0xe981f /* "More locations not shown" */;
        param_3[0] = '\x05';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        goto LAB_0009fdb2;
      }
      lVar14 = (ulong)uVar38 * 0x50;
      func_0x0005e5bb(param_4,0x60,_DAT_00128858 + 0x70 + lVar14);
      param_3[2] = 'B';
      *(uint *)(param_3 + 4) = uVar38;
      param_3[0x38] = 'M';
      param_3[0x39] = -0x3e;
      param_3[0x3a] = -0x72;
      param_3[0x3b] = -0x26;
      if (*(char *)(_DAT_00128858 + 0x90 + lVar14) == '\0') {
        return 1;
      }
      pcVar16 = param_4 + 0x60;
      uVar13 = lookup_translation(0xe831a /* "by" */);
      uVar13 = func_0x0005e10c(pcVar16,param_4 + 0x78,uVar13);
      uVar13 = append_text(uVar13,0xd722b);
      lVar14 = _DAT_00128858 + 0x90 + lVar14;
      goto LAB_0009fc94;
    }
    lVar14 = uVar33 * 0x40;
    uVar13 = *(undefined8 *)(lVar14 + 0xd1cb0);
    uVar36 = *(undefined8 *)(lVar14 + 0xd1cb8);
    uVar19 = *(undefined8 *)(lVar14 + 0xd1cc0);
    uVar60 = *(undefined8 *)(lVar14 + 0xd1cc8);
    uVar61 = *(undefined8 *)(lVar14 + 0xd1cd0);
    uVar62 = *(undefined8 *)(lVar14 + 0xd1cd8);
    uVar63 = *(undefined8 *)(lVar14 + 0xd1ce0);
    uVar64 = *(undefined8 *)(lVar14 + 0xd1ce8);
    goto LAB_0009fef3;
  }
  if (param_1 == 0x45) {
    if (uVar12 == 0) {
      auVar40 = vpmovsxbd_avx(ZEXT416(_DAT_000d38a8));
      param_3[0] = '\x04';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'B';
      param_3[9] = -0x7f;
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = -0x18;
      param_3[0x11] = 'S';
      param_3[0x12] = '\x18';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      uVar13 = 0xd1c70;
      goto LAB_000a0387;
    }
    if (_DAT_00185094 != 0) {
      lVar14 = (ulong)(uVar12 - 1) * 0xc;
      uVar11 = *(undefined4 *)(lVar14 + 0x1853f0);
      lVar35 = ui_helper_a641c(uVar11);
      if (lVar35 == 0) {
        pcVar16 = (char *)append_text(param_4,0xdbcb2 /* "..." */);
      }
      else {
        for (lVar24 = 0; lVar24 != 3; lVar24 = lVar24 + 1) {
          for (lVar32 = 0; cVar37 = *(char *)(*(int *)(lVar24 * 4 + 0x104ebc) + lVar32 + 0x104ebc),
              cVar37 != '\0'; lVar32 = lVar32 + 1) {
            if (*(char *)(lVar35 + lVar32) != cVar37) goto LAB_0009fae4;
          }
          lVar35 = lVar35 + lVar32;
LAB_0009fae4:
        }
        for (uVar26 = 0; (cVar37 = *(char *)(lVar35 + uVar26), cVar37 != '\0' && (uVar26 < 0x28));
            uVar26 = uVar26 + 1) {
          cVar30 = ' ';
          if (cVar37 != '_') {
            cVar30 = cVar37 + -0x20;
            if (0x19 < (byte)(cVar37 + 0x9fU)) {
              cVar30 = cVar37;
            }
            if (uVar26 != 0) {
              cVar30 = cVar37;
            }
          }
          param_4[uVar26] = cVar30;
        }
        pcVar16 = param_4 + uVar26;
        param_4[uVar26] = '\0';
      }
      fVar3 = *(float *)(lVar14 + 0x1853f4) - _DAT_001622c4;
      fVar4 = *(float *)(lVar14 + 0x1853f8) - _DAT_001622c8;
      uVar38 = (uint)SQRT(fVar3 * fVar3 + fVar4 * fVar4);
      uVar13 = append_text(pcVar16,0xe3913 /* "  " */);
      if ((int)uVar38 < 1000) {
        uVar13 = func_0x0005baff(uVar13,uVar38);
        uVar36 = 0xe6dea /* " m" */;
      }
      else {
        uVar13 = func_0x0005baff(uVar13,(ulong)uVar38 / 1000);
        uVar13 = append_text(uVar13,0xda844);
        uVar7 = (ushort)((ulong)uVar38 % 1000);
        uVar13 = func_0x0005baff(uVar13,uVar7 / 100,uVar7 % 100);
        uVar36 = 0xe0be9 /* " km" */;
      }
      uVar36 = lookup_translation(uVar36);
      append_text(uVar13,uVar36);
      param_3[2] = '8';
      *(uint *)(param_3 + 4) = uVar12 - 1;
      *(undefined4 *)(param_3 + 0x38) = uVar11;
      return 1;
    }
    uVar36 = 0xe6c18 /* "Looking..." */;
    uVar13 = 0xdedd6 /* "None on the map" */;
    iVar8 = _DAT_001622cc;
LAB_000a057b:
    if (iVar8 == 0) {
      uVar13 = uVar36;
    }
    goto LAB_000a057f;
  }
  lStack_48 = CONCAT44(lStack_48._4_4_,5);
  uVar38 = param_1 - 200;
  uStack_40 = pauVar1;
  if (0xfffffffd < uVar38) {
    piStack_58 = (int *)0x0;
    uStack_50 = 0;
    lStack_68 = CONCAT71(lStack_68._1_7_,DAT_0015b534);
    if (DAT_0015b534 == '\x02') {
      piStack_58 = (int *)func_0x000715e5();
    }
    lStack_60 = _DAT_0015b518;
    lVar35 = func_0x000714f2();
    lVar14 = lStack_60;
    uVar38 = _DAT_0015b520;
    if ((byte)piStack_58 != 0) {
      uStack_50 = (ulong)*(uint *)(lStack_60 + 0x100c);
    }
    *param_4 = '\0';
    cVar37 = cRam000000000015b5c0;
    if (param_1 == 199) {
      uVar10 = 0;
      if ((char)lStack_68 == '\x02') {
        uVar10 = _DAT_0015b524;
      }
      cVar37 = (char)lStack_68;
      if ((int)_DAT_0015b5bc < 0) {
        if (uVar12 < uVar10) {
LAB_000a0a1c:
          iVar8 = ui_helper_a66af(aiStack_108,uVar12 * 0x40 + 0x800,0x40);
          cVar37 = DAT_0015b534;
          if (iVar8 != 0) {
            uStack_d5 = 0;
            pcStack_38 = param_4;
            ui_helper_a6741(param_4,0xc0);
            cVar37 = ((bStack_d1 & 2) != 0) * '\x05';
            if ((byte)(cStack_d2 - 3U) < 2) {
              cVar37 = '\x05';
            }
            if (*(uint *)(lVar14 + 0x14) == uVar12) {
              uVar10 = *(uint *)(lVar14 + 0x102c) ^ *(uint *)(lVar14 + 0x18);
              if ((int)uStack_50 == 4 && uVar10 == 0) {
                uVar36 = 0xe2142 /* "Playing" */;
              }
              else {
                uVar36 = 0xd795a /* "Opening" */;
                if (uVar10 == 0 && (int)uStack_50 == 5) {
                  uVar36 = 0xe49ff /* "Error" */;
                }
              }
            }
            else {
              uVar13 = 0xd722b;
              if ((bStack_d1 & 2) != 0) {
                uVar13 = 0xe45b3 /* "Offline" */;
              }
              uVar36 = 0xdba75 /* "Unsupported" */;
              if (1 < (byte)(cStack_d2 - 3U)) {
                uVar36 = uVar13;
              }
            }
            uVar11 = channel_category(uStack_d4,auStack_138);
            auVar49._0_12_ = ZEXT812(0);
            auVar49._12_4_ = 0;
            *param_3 = cVar37;
            param_3[1] = '\0';
            param_3[2] = 'I';
            param_3[3] = '\0';
            *(uint *)(param_3 + 4) = (uVar38 & 0x7fffe) << 0xc | uVar12 | 0x1000;
            *(char **)(param_3 + 8) = pcStack_38;
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            *(undefined1 (*) [16])(param_3 + 0x18) = auVar49;
            param_3[0x28] = '\0';
            param_3[0x29] = '\0';
            param_3[0x2a] = '\0';
            param_3[0x2b] = '\0';
            param_3[0x2c] = '\0';
            param_3[0x2d] = '\0';
            param_3[0x2e] = '\0';
            param_3[0x2f] = '\0';
            *(undefined8 *)(param_3 + 0x30) = uVar36;
            *(undefined4 *)(param_3 + 0x38) = uVar11;
            goto LAB_000a11d8;
          }
        }
      }
      else {
        puVar20 = (ushort *)(lStack_60 + 0x2834);
        for (uVar33 = 0; uVar10 != uVar33; uVar33 = uVar33 + 1) {
          uVar7 = *puVar20;
          if (0x3f < *puVar20) {
            uVar7 = 0;
          }
          if ((_DAT_0015b5bc == uVar7) &&
             (iVar8 = (int)uVar26, uVar26 = (ulong)(iVar8 - 1), iVar8 == 0)) {
            uVar12 = (uint)uVar33;
            if (-1 < (int)uVar12) goto LAB_000a0a1c;
            break;
          }
          puVar20 = puVar20 + 0x20;
        }
      }
      bVar39 = _DAT_0015b524 == 0;
      uVar13 = 0xdbcb2 /* "..." */;
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      if (bVar39) {
        uVar13 = 0xd82ad /* "No channels" */;
      }
      if (cVar37 != '\x02') {
        uVar13 = 0xd82ad /* "No channels" */;
      }
      *(undefined8 *)(param_3 + 8) = uVar13;
      goto LAB_0009fcd4;
    }
    if (7 < uVar12) {
      uVar38 = func_0x0007165b(uVar12 - 8);
      if ((int)uVar38 < 0) {
        uVar38 = 0xfffffffe;
        goto LAB_0009ff40;
      }
      uVar11 = channel_category(uVar38,auStack_138);
      param_3[0] = '\x01';
      param_3[1] = -0x39;
      param_3[2] = '\0';
      param_3[3] = '\0';
      *(uint *)(param_3 + 4) = uVar38;
      *(char **)(param_3 + 8) = param_4;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [32])(param_3 + 0x18) = ZEXT1232(ZEXT812(0));
      *(undefined4 *)(param_3 + 0x38) = uVar11;
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      uVar13 = append_text(param_4,auStack_138);
      uVar13 = append_text(uVar13,0xddd49 /* " (" */);
      uVar12 = (uint)*(ushort *)((ulong)uVar38 * 2 + 0x15b536);
      goto LAB_000a0f0f;
    }
    iVar8 = (int)uStack_50;
    uVar12 = iVar8 - 3;
    switch(uVar33) {
    case 0:
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'O';
      param_3[9] = '?';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar13 = 0x15b514;
      goto code_r0x000a04ee;
    case 1:
      if (lVar35 == 0) {
        pcVar16 = (char *)0xde42c /* "Needs loader update" */;
      }
      else if (cRam000000000015b535 == '\0') {
        pcVar16 = (char *)0xe2813 /* "Off" */;
        if (iRam000000000015b514 != 0) {
          pcVar16 = (char *)0xdba8f /* "Waiting for the helper" */;
        }
        if ((iRam000000000015b514 != 0 & (byte)piStack_58) == 1) {
          bVar39 = _DAT_0015b524 == 0;
          if (iVar8 != 5 || bVar39) {
            if ((iVar8 == 1 || bVar39) || 1 < uVar12) {
              if (iVar8 == 1 || bVar39) {
                pcVar16 = (char *)0xe33c1 /* "Put tv.m3u in /data/leonida" */;
                goto code_r0x000a30c0;
              }
              uVar13 = func_0x0005baff(param_4);
              uVar36 = lookup_translation(0xe5529 /* " channels" */);
              uVar13 = func_0x0005e10c(uVar13,param_4 + 0x50,uVar36);
              if (*(int *)(lVar14 + 0x1024) == 0) {
                uVar36 = 0xda32e;
              }
              else {
                uVar36 = lookup_translation(0xe2a41 /* " (list cut)" */);
              }
              func_0x0005e10c(uVar13,param_4 + 0xc0,uVar36);
            }
            else {
              uStack_40 = (undefined1 (*) [32])(param_4 + 0x40);
              uVar13 = 0xd795a /* "Opening" */;
              if (iVar8 == 4) {
                uVar13 = 0xe2142 /* "Playing" */;
              }
              uVar13 = lookup_translation(uVar13);
              uVar13 = func_0x0005e10c(param_4,uStack_40,uVar13);
              uVar13 = append_text(uVar13,0xe7abf /* ": " */);
              if ((-1 < *(int *)(lVar14 + 0x1028)) &&
                 (iVar8 = ui_helper_a66af(aiStack_108,*(int *)(lVar14 + 0x1028) * 0x40 + 0x800,0x40)
                 , iVar8 != 0)) {
                uStack_d5 = 0;
                ui_helper_a6741(uVar13,((int)param_4 - (int)uVar13) + 0xc0);
              }
            }
          }
          else {
            if ((*(int *)(lStack_60 + 0x1010) != 2) || (*(int *)(lStack_60 + 0x1014) < 1)) {
              if (*(uint *)(lStack_60 + 0x1010) < 7) {
                lVar14 = (long)*(int *)(lStack_60 + 0x1010);
              }
              else {
                lVar14 = 0;
              }
              pcVar16 = (char *)((long)*(int *)(lVar14 * 4 + 0x104ee4) + 0x104ee4);
              goto code_r0x000a30c0;
            }
            uVar13 = append_text(param_4,0xdedf3 /* "HTTP " */);
            func_0x0005baff(uVar13,*(undefined4 *)(lVar14 + 0x1014));
          }
          pcVar16 = (char *)0x0;
        }
      }
      else {
        pcVar16 = (char *)0xdba81 /* "Out of memory" */;
      }
code_r0x000a30c0:
      auVar55._0_12_ = ZEXT812(0);
      auVar55._12_4_ = 0;
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      if (pcVar16 != (char *)0x0) {
        param_4 = pcVar16;
      }
      param_3[8] = -0x3e;
      param_3[9] = -0x76;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [16])(param_3 + 0x18) = auVar55;
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      *(char **)(param_3 + 0x30) = param_4;
      goto LAB_000a05a9;
    case 2:
      for (lVar14 = 0; lVar14 != 0x40; lVar14 = lVar14 + 1) {
        if (uVar12 < 2) {
          uVar27 = *(undefined1 *)(lStack_60 + 0x107c + lVar14);
        }
        else {
          uVar27 = 0;
        }
        *(undefined1 *)((long)&uStack_b8 + lVar14) = uVar27;
      }
      bVar39 = (char)lStack_68 == '\x02';
      uStack_78 = 0;
      ui_helper_a6741(param_4,0xc0);
      if ((bVar39 && lVar35 != 0) && ((*(uint *)(lVar35 + 4) & 1) == 0)) {
        pcVar16 = (char *)0xde42c /* "Needs loader update" */;
      }
      else {
        pcVar16 = (char *)0xe4c3a;
        if (*param_4 != '\0') {
          pcVar16 = param_4;
        }
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar35 = 0xdf8f9 /* "Stream" */;
      goto code_r0x000a1321;
    case 3:
      if (cRam000000000015b5c0 == '\x02' || 1 < uVar12) {
        lVar14 = 0;
      }
      else {
        lVar14 = func_0x00071619();
      }
      bVar39 = lVar14 != 0;
      lVar35 = 0xd700a /* "Television" */;
      if (bVar39) {
        lVar35 = lVar14;
      }
      pcVar16 = (char *)0xda32e;
      if (!bVar39) {
        pcVar16 = (char *)0xe4c3a;
      }
      if (!bVar39 && (char)lStack_68 == '\x02') {
        if (cVar37 == '\x02') {
          pcVar16 = (char *)0xe3f4f /* "Custom TV" */;
        }
        else {
          pcVar16 = (char *)0xe0bf7 /* "None nearby" */;
          if (cVar37 == '\x01') {
            pcVar16 = (char *)0xe7895 /* "Game channel" */;
          }
        }
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
code_r0x000a1321:
      *(long *)(param_3 + 8) = lVar35;
      pcStack_38 = pcVar16;
LAB_000a1329:
      auVar44._0_12_ = ZEXT812(0);
      auVar44._12_4_ = 0;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      goto LAB_000a059a;
    case 4:
      *param_3 = ((char)lStack_68 != '\x02') * '\x05';
      param_3[1] = '\0';
      param_3[2] = 'I';
      param_3[3] = '\0';
      param_3[4] = '\x01';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar14 = 0xea2d4 /* "Reload playlist" */;
      break;
    case 5:
      *param_3 = ((char)lStack_68 != '\x02') * '\x05';
      param_3[1] = '\0';
      param_3[2] = 'I';
      param_3[3] = '\0';
      param_3[4] = '\x02';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar14 = 0xd970e /* "Stop" */;
      break;
    case 6:
      *param_3 = '\x06';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      pcStack_38 = (char *)0xd7962 /* "Channels" */;
      goto LAB_000a0e84;
    case 7:
      param_3[0] = '\x01';
      param_3[1] = -0x39;
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = -1;
      param_3[5] = -1;
      param_3[6] = -1;
      param_3[7] = -1;
      *(char **)(param_3 + 8) = param_4;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [32])(param_3 + 0x18) = ZEXT1232(ZEXT812(0));
      param_3[0x38] = '^';
      param_3[0x39] = -0x45;
      param_3[0x3a] = '4';
      param_3[0x3b] = '\x03';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      uVar13 = lookup_translation(0xd7015 /* "All channels" */);
      uVar13 = func_0x0005e10c(param_4,param_4 + 0xb0,uVar13);
      uVar13 = append_text(uVar13,0xddd49 /* " (" */);
      uVar12 = 0;
      if ((char)lStack_68 == '\x02') {
        uVar12 = _DAT_0015b524;
      }
      goto LAB_000a0f0f;
    }
    goto LAB_000a0e65;
  }
LAB_0009ff40:
  uStack_50 = CONCAT44(uStack_50._4_4_,uVar38);
  iVar8 = ui_helper_a555e(param_1);
  if (iVar8 != 0) {
    auVar43._0_12_ = ZEXT812(0);
    auVar43._12_4_ = 0;
    pauVar1 = (undefined1 (*) [32])(param_3 + 0x10);
    param_3[0] = '\0';
    param_3[1] = '\0';
    param_3[2] = 'G';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = uVar12;
    *(char **)(param_3 + 8) = param_4;
    *(undefined1 (*) [32])(param_3 + 0x20) = ZEXT1632(auVar43);
    *pauVar1 = ZEXT1632(auVar43);
    *param_4 = '\0';
    if (param_1 == 0xfd && uVar12 == 0) {
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = 'G';
      param_3[3] = '\0';
      param_3[4] = -1;
      param_3[5] = -1;
      param_3[6] = -1;
      param_3[7] = -1;
      param_3[8] = -0x47;
      param_3[9] = -0x59;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [32])(param_3 + 0x18) = ZEXT1632(auVar43);
      param_3[0x38] = 'J';
      param_3[0x39] = -0x4e;
      param_3[0x3a] = -0x44;
      param_3[0x3b] = -0x37;
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      if (_DAT_001180d8 != 0) {
        func_0x0005e5bb(param_4,0x40,0x118120);
        *(char **)(param_3 + 0x30) = param_4;
        return 1;
      }
      return 1;
    }
    if (_DAT_0013d644 != 2) {
      auVar40 = ZEXT416(0) << 0x20;
      iVar8 = *(int *)((long)(_DAT_0013d644 >> 0x1f & -_DAT_0013d644) * 4 + 0x105054);
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xda32e;
      *(long *)(param_3 + 8) = (long)iVar8 + 0x105054;
      goto LAB_0009f9bb;
    }
    if (param_1 == 0xfd) {
      iVar8 = 10;
      if (uVar12 < 0xc) {
        iVar8 = uVar12 - 1;
      }
      uVar11 = *(undefined4 *)((long)iVar8 * 4 + 0x105070);
      param_3[0] = '\x01';
      param_3[1] = -2;
      param_3[2] = '\0';
      param_3[3] = '\0';
      *(uint *)(param_3 + 4) = uVar12 - 1;
      *(char **)(param_3 + 8) = param_4;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [32])(param_3 + 0x18) = ZEXT1632(auVar43);
      *(undefined4 *)(param_3 + 0x38) = uVar11;
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      uVar13 = lookup_translation(*(undefined8 *)((long)iVar8 * 8 + 0xd1d70));
      uVar13 = append_text(param_4,uVar13);
      uVar13 = append_text(uVar13,0xddd49 /* " (" */);
      param_4 = (char *)func_0x0005baff(uVar13,*(undefined4 *)
                                                (&DAT_0013d8c4 + (long)(int)uVar12 * 0x20));
      lVar14 = 0xdc90f;
      goto LAB_0009f95f;
    }
    uStack_40 = pauVar1;
    if (999 < uVar12) {
      func_0x0005baff(param_4 + 0x60,*(int *)((long)_DAT_0013d654 * 0x20 + 0x13d8e4) + -1000);
      auVar45._0_12_ = ZEXT812(0);
      auVar45._12_4_ = 0;
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'F';
      param_3[9] = -0x58;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [16])(param_3 + 0x18) = auVar45;
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      *(char **)(param_3 + 0x30) = param_4 + 0x60;
      param_3[0x38] = -0x5f;
      param_3[0x39] = -0x1d;
      param_3[0x3a] = '\x05';
      param_3[0x3b] = '\x1f';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      return 1;
    }
    plVar17 = (long *)ui_helper_a69ae(param_2 & 0xffffffff);
    if (plVar17 != (long *)0x0) {
      uStack_b8 = plVar17[4];
      lStack_b0 = plVar17[5];
      lStack_a8 = plVar17[6];
      uStack_a0 = plVar17[7];
      uStack_98 = uStack_98 & 0xffffffffffffff00;
      func_0x0005e5bb(param_4,0x60);
      bVar6 = 0;
      if (*(byte *)((long)plVar17 + 0x1e) < 0xb) {
        bVar6 = *(byte *)((long)plVar17 + 0x1e);
      }
      *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)((ulong)bVar6 * 4 + 0x105070);
      if (_DAT_001180d8 != 0) {
        if (*plVar17 == _DAT_00118100) {
          param_3[0x30] = 'B';
          param_3[0x31] = -0x23;
          param_3[0x32] = '\r';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          return 1;
        }
        return 1;
      }
      return 1;
    }
    param_3[0] = '\0';
    param_3[1] = '\0';
    param_3[2] = 'G';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = uVar12;
    goto LAB_000a046e;
  }
  iVar8 = ui_helper_a55be();
  if (iVar8 != 0) {
    *param_4 = '\0';
    uVar13 = _DAT_00118ed8;
    if (param_1 == 0xd7) {
      if (uVar12 < 6) {
        uVar26 = 0;
        if (uVar12 + 1 != 6) {
          uVar26 = (ulong)(uVar12 + 1);
        }
        uVar13 = *(undefined8 *)(uVar26 * 8 + 0xd1e10);
        param_3[0] = '\x01';
        param_3[1] = -0x28;
        param_3[2] = '\0';
        param_3[3] = '\0';
        *(int *)(param_3 + 4) = (int)uVar26;
code_r0x000a0764:
        *(undefined8 *)(param_3 + 8) = uVar13;
        param_3[0x10] = '\0';
        param_3[0x11] = '\0';
        param_3[0x12] = '\0';
        param_3[0x13] = '\0';
        param_3[0x14] = '\0';
        param_3[0x15] = '\0';
        param_3[0x16] = '\0';
        param_3[0x17] = '\0';
        param_3[0x18] = '\0';
        param_3[0x19] = '\0';
        param_3[0x1a] = '\0';
        param_3[0x1b] = '\0';
        param_3[0x1c] = '\0';
        param_3[0x1d] = '\0';
        param_3[0x1e] = '\0';
        param_3[0x1f] = '\0';
        param_3[0x20] = '\0';
        param_3[0x21] = '\0';
        param_3[0x22] = '\0';
        param_3[0x23] = '\0';
        param_3[0x24] = '\0';
        param_3[0x25] = '\0';
        param_3[0x26] = '\0';
        param_3[0x27] = '\0';
        param_3[0x28] = '\0';
        param_3[0x29] = '\0';
        param_3[0x2a] = '\0';
        param_3[0x2b] = '\0';
        param_3[0x2c] = '\0';
        param_3[0x2d] = '\0';
        param_3[0x2e] = '\0';
        param_3[0x2f] = '\0';
        param_3[0x30] = '\0';
        param_3[0x31] = '\0';
        param_3[0x32] = '\0';
        param_3[0x33] = '\0';
        param_3[0x34] = '\0';
        param_3[0x35] = '\0';
        param_3[0x36] = '\0';
        param_3[0x37] = '\0';
        goto LAB_000a12c0;
      }
      if (uVar12 == 8) {
LAB_000a102a:
        param_3[0] = '\0';
        param_3[1] = '\0';
        param_3[2] = 'H';
        param_3[3] = '\0';
        param_3[4] = '\x02';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        param_3[8] = '\x13';
        param_3[9] = -0x12;
        param_3[10] = '\r';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        param_3[0x10] = '\0';
        param_3[0x11] = '\0';
        param_3[0x12] = '\0';
        param_3[0x13] = '\0';
        param_3[0x14] = '\0';
        param_3[0x15] = '\0';
        param_3[0x16] = '\0';
        param_3[0x17] = '\0';
        param_3[0x18] = '\0';
        param_3[0x19] = '\0';
        param_3[0x1a] = '\0';
        param_3[0x1b] = '\0';
        param_3[0x1c] = '\0';
        param_3[0x1d] = '\0';
        param_3[0x1e] = '\0';
        param_3[0x1f] = '\0';
        param_3[0x20] = '\0';
        param_3[0x21] = '\0';
        param_3[0x22] = '\0';
        param_3[0x23] = '\0';
        param_3[0x24] = '\0';
        param_3[0x25] = '\0';
        param_3[0x26] = '\0';
        param_3[0x27] = '\0';
        param_3[0x28] = '\0';
        param_3[0x29] = '\0';
        param_3[0x2a] = '\0';
        param_3[0x2b] = '\0';
        param_3[0x2c] = '\0';
        param_3[0x2d] = '\0';
        param_3[0x2e] = '\0';
        param_3[0x2f] = '\0';
        param_3[0x30] = '\0';
        param_3[0x31] = '\0';
        param_3[0x32] = '\0';
        param_3[0x33] = '\0';
        param_3[0x34] = '\0';
        param_3[0x35] = '\0';
        param_3[0x36] = '\0';
        param_3[0x37] = '\0';
        uVar13 = 0xc9bcb24a;
        goto LAB_000a15a9;
      }
      if (uVar12 != 7) {
        if (uVar12 == 6) {
          auVar47._0_12_ = ZEXT812(0);
          auVar47._12_4_ = 0;
          param_3[0] = '\x05';
          param_3[1] = '\0';
          param_3[2] = '\0';
          param_3[3] = '\0';
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          param_3[8] = '$';
          param_3[9] = -0x7d;
          param_3[10] = '\x0e';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          *(undefined1 (*) [16])(param_3 + 0x18) = auVar47;
          param_3[0x28] = '\0';
          param_3[0x29] = '\0';
          param_3[0x2a] = '\0';
          param_3[0x2b] = '\0';
          param_3[0x2c] = '\0';
          param_3[0x2d] = '\0';
          param_3[0x2e] = '\0';
          param_3[0x2f] = '\0';
          param_3[0x30] = -5;
          param_3[0x31] = '+';
          param_3[0x32] = '\x0e';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          param_3[0x38] = -0x5f;
          param_3[0x39] = -0x1d;
          param_3[0x3a] = '\x05';
          param_3[0x3b] = '\x1f';
          param_3[0x3c] = '\0';
          param_3[0x3d] = '\0';
          param_3[0x3e] = '\0';
          param_3[0x3f] = '\0';
          if (_DAT_00118e30 == 0) {
            return 1;
          }
          lVar14 = func_0x0005e695(*(undefined4 *)((long)_DAT_00118e34 * 0x18 + 0xf9384));
          if (lVar14 == 0) {
            return 1;
          }
          uVar13 = func_0x0005e695(*(undefined4 *)((long)_DAT_00118e34 * 0x18 + 0xf9384));
          func_0x0005e5bb(param_4,0x60,uVar13);
          *(char **)(param_3 + 0x30) = param_4;
          return 1;
        }
        goto LAB_000a105b;
      }
LAB_000a1585:
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x3e;
      param_3[9] = -0x76;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      goto code_r0x000a1595;
    }
    if (param_1 == 0xd8) {
      lVar14 = 0;
      puVar25 = (undefined4 *)0xf9384;
      uVar11 = 0x6f;
      uVar38 = 0;
      for (lVar35 = 0; lVar35 != 0x6f; lVar35 = lVar35 + 1) {
        if (_DAT_00118e40 == *(byte *)((long)puVar25 + 0xe)) {
          if (uVar38 == uVar12) {
            lVar14 = func_0x0005e695(*puVar25);
            uVar26 = (ulong)*(byte *)(lVar35 + 0x13eaf0);
            uVar11 = (undefined4)lVar35;
            goto LAB_000a0c7e;
          }
          uVar38 = uVar38 + 1;
        }
        puVar25 = puVar25 + 6;
      }
      uVar26 = 0;
LAB_000a0c7e:
      auVar48._0_12_ = ZEXT812(0);
      auVar48._12_4_ = 0;
      uVar13 = *(undefined8 *)(uVar26 * 8 + 0xd1dd0);
      param_3[0] = '\x01';
      param_3[1] = -0x27;
      param_3[2] = '\0';
      param_3[3] = '\0';
      *(undefined4 *)(param_3 + 4) = uVar11;
      param_3[8] = -0x4e;
      param_3[9] = -0x44;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [16])(param_3 + 0x18) = auVar48;
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      *(undefined8 *)(param_3 + 0x30) = uVar13;
      param_3[0x38] = 'j';
      param_3[0x39] = '/';
      param_3[0x3a] = -5;
      param_3[0x3b] = '-';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      if (lVar14 == 0) {
        return 1;
      }
      func_0x0005e5bb(param_4,0x60);
LAB_0009fb4a:
      *(char **)(param_3 + 8) = param_4;
      return 1;
    }
    if (7 < uVar12) goto LAB_000a0834;
    switch(uVar33) {
    case 0:
      lVar14 = *(long *)((ulong)*(byte *)((long)_DAT_00118e44 + 0x13eaf0) * 8 + 0xd1dd0);
      uVar13 = 0xe9869 /* "On this save" */;
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      break;
    case 1:
      if (iRam0000000000118e48 != _DAT_00118e44) {
        uVar13 = 0xe4c3a;
      }
      goto LAB_000a1585;
    case 2:
      uVar13 = 0xe3f59 /* "Replay (press twice)" */;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = 'H';
      param_3[3] = '\0';
      param_3[4] = '\x01';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      goto code_r0x000a0764;
    case 3:
      goto LAB_000a102a;
    case 4:
LAB_000a105b:
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = '\x17';
      param_3[9] = '\x17';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      uVar13 = 0xdc62f /* "the game autosaves" */;
      goto LAB_000a15a0;
    case 5:
      uVar13 = 0xd702b /* "Restore undoes the menu's change" */;
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      goto code_r0x000a12eb;
    case 6:
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xe832d /* "not money, items or story results" */;
code_r0x000a12eb:
      *(undefined8 *)(param_3 + 8) = uVar13;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      uVar13 = 0xda32e;
code_r0x000a1595:
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
LAB_000a15a0:
      *(undefined8 *)(param_3 + 0x30) = uVar13;
      uVar13 = 0x8b2c8eaf;
LAB_000a15a9:
      *(undefined8 *)(param_3 + 0x38) = uVar13;
      return 1;
    case 7:
      bVar6 = *(byte *)((long)_DAT_00118e44 + 0x13edf0);
      bVar23 = 0;
      if (bVar6 < 5) {
        bVar23 = bVar6;
      }
      uVar13 = 0xd704c /* "Who can play it" */;
      iVar8 = *(int *)((ulong)bVar23 * 4 + 0x10509c);
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar14 = (long)iVar8 + 0x10509c;
    }
    *(undefined8 *)(param_3 + 8) = uVar13;
    param_3[0x10] = '\0';
    param_3[0x11] = '\0';
    param_3[0x12] = '\0';
    param_3[0x13] = '\0';
    param_3[0x14] = '\0';
    param_3[0x15] = '\0';
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    param_3[0x18] = '\0';
    param_3[0x19] = '\0';
    param_3[0x1a] = '\0';
    param_3[0x1b] = '\0';
    param_3[0x1c] = '\0';
    param_3[0x1d] = '\0';
    param_3[0x1e] = '\0';
    param_3[0x1f] = '\0';
    param_3[0x20] = '\0';
    param_3[0x21] = '\0';
    param_3[0x22] = '\0';
    param_3[0x23] = '\0';
    param_3[0x24] = '\0';
    param_3[0x25] = '\0';
    param_3[0x26] = '\0';
    param_3[0x27] = '\0';
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    *(long *)(param_3 + 0x30) = lVar14;
LAB_000a12c0:
    param_3[0x38] = 'j';
    param_3[0x39] = '/';
    param_3[0x3a] = -5;
    param_3[0x3b] = '-';
    param_3[0x3c] = '\0';
    param_3[0x3d] = '\0';
    param_3[0x3e] = '\0';
    param_3[0x3f] = '\0';
    return 1;
  }
LAB_000a0834:
  iVar8 = ui_helper_a54a7();
  if (iVar8 != 0) {
    auVar46._0_12_ = ZEXT812(0);
    auVar46._12_4_ = 0;
    auVar58 = ZEXT1632(auVar46);
    *param_3 = '\0';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    pauVar1 = (undefined1 (*) [32])(param_3 + 0x10);
    *(uint *)(param_3 + 4) = uVar12;
    *(char **)(param_3 + 8) = param_4;
    auVar59 = ZEXT1632(auVar46);
    *(undefined1 (*) [32])(param_3 + 0x20) = auVar59;
    *pauVar1 = auVar59;
    *param_4 = '\0';
    uVar10 = uRam0000000000128d24;
    uVar38 = uRam0000000000128d20;
    uVar36 = uRam00000000000d4268;
    uVar13 = uRam00000000000d4260;
    if (param_1 == 0x48) {
      if (_DAT_0013d8b0 == 2) {
        param_3[0] = '\x01';
        param_3[1] = 'I';
        param_3[0x38] = '\x1c';
        param_3[0x39] = '\'';
        param_3[0x3a] = -0x68;
        param_3[0x3b] = -0x1a;
        lVar14 = uVar33 * 0x20;
        piVar34 = (int *)&uStack_b8;
        uStack_b8 = *(ulong *)(lVar14 + 0x147bc8);
        lStack_b0 = *(long *)(lVar14 + 0x147bd0);
        lStack_a8 = *(undefined8 *)(lVar14 + 0x147bd8);
        uStack_a0 = uStack_a0 & 0xffffffffffffff00;
        goto LAB_000a0f1e;
      }
LAB_000a09ec:
      lVar14 = (long)*(int *)((long)(_DAT_0013d8b0 >> 0x1f & -_DAT_0013d8b0) * 4 + 0x1050b0) +
               0x1050b0;
LAB_000a0a05:
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      goto LAB_000a0e65;
    }
    if (param_1 == 0x49 && _DAT_0013d8b0 != 2) goto LAB_000a09ec;
    uStack_40 = pauVar1;
    if (param_1 == 0x49) {
      if (((_DAT_001188d0 == _DAT_0013d8c0) && (_DAT_0013d8c4 <= (int)uVar12)) &&
         ((int)uVar12 < _DAT_0013d8c4 + _DAT_0013d8c8)) {
        piVar34 = aiStack_108;
        lVar14 = (long)(int)(uVar12 - _DAT_0013d8c4) * 0x30;
        uStack_b8 = *(ulong *)(lVar14 + 0x146f38);
        lStack_b0 = *(long *)(lVar14 + 0x146f40);
        lStack_a8 = *(undefined8 *)(lVar14 + 0x146f48);
        uStack_a0 = *(ulong *)(lVar14 + 0x146f50);
        uStack_98 = *(ulong *)(lVar14 + 0x146f58);
        uStack_90 = 0;
        pcStack_38 = param_4;
        func_0x00064c41(piVar34);
        param_3[2] = '7';
        *(uint *)(param_3 + 4) = uVar12 + 0x100000;
        param_4 = pcStack_38;
        goto LAB_000a0f1e;
      }
      _DAT_001188d4 = uVar12;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '7';
      param_3[3] = '\0';
      uVar13 = 0xdbcb2 /* "..." */;
      *(uint *)(param_3 + 4) = uVar12 + 0x100000;
      goto LAB_000a1202;
    }
    switch(param_1) {
    case 0x4a:
      lVar14 = uVar33 * 0xc;
      param_3[0] = '\x01';
      param_3[1] = 'K';
      lVar35 = 0xfb5e0;
      pcStack_38 = param_4;
      uVar13 = ui_helper_a69ed(*(undefined4 *)(lVar14 + 0xfb5e0));
      param_4 = pcStack_38;
      goto LAB_000a2962;
    case 0x4b:
      uVar7 = *(ushort *)((long)iRam00000000001850c0 * 0xc + 0xfb5e4);
      param_3[2] = '7';
      *(uint *)(param_3 + 4) = uVar12 + 0x200000 + (uint)uVar7;
      pcStack_38 = param_4;
      piVar34 = (int *)func_0x0005ba9e(uVar12 + uVar7);
      param_4 = pcStack_38;
      goto LAB_000a0f1e;
    case 0x4c:
      if (_DAT_00146d48 != 0) {
        param_3[0] = '\x01';
        param_3[1] = 'M';
        uVar26 = (ulong)*(byte *)(uVar33 * 2 + 0x146d50);
        *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(uVar26 * 4 + 0x1050c0);
        uVar10 = (uint)*(byte *)(uVar33 * 2 + 0x146d51);
        pcStack_38 = param_4;
code_r0x000a16f4:
        entity_label(pcStack_38,uVar26,uVar10);
        return 1;
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar14 = 0xe2a63 /* "Nothing spawned yet" */;
      goto LAB_000a0e65;
    case 0x4d:
      if ((uVar12 == 8) || (uVar12 == 1)) {
        uVar13 = 0xe0335 /* "Properties" */;
        *param_3 = '\x06';
        if (uVar12 == 1) {
          uVar13 = 0xd7065 /* "Actions" */;
        }
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        *(undefined8 *)(param_3 + 8) = uVar13;
        goto LAB_000a1206;
      }
      if (uVar12 != 0) {
        if (uVar12 < 8) {
          iVar8 = *(int *)((ulong)(uVar12 - 2) * 4 + 0x1050e4);
          uVar11 = *(undefined4 *)((ulong)(uVar12 - 2) * 4 + 0x105100);
          param_3[0] = '\0';
          param_3[1] = '\0';
          param_3[2] = '7';
          param_3[3] = '\0';
          *(undefined4 *)(param_3 + 4) = uVar11;
          *(long *)(param_3 + 8) = (long)iVar8 + 0x1050e4;
          goto LAB_000a1206;
        }
        if (0xc < uVar12) {
          if (6 < uVar12 - 0xd) {
            param_3[0] = '\x01';
            param_3[1] = -4;
            param_3[2] = '\0';
            param_3[3] = '\0';
            param_3[4] = '\x01';
            param_3[5] = '\0';
            param_3[6] = '\0';
            param_3[7] = '\0';
            param_3[8] = -0x7e;
            param_3[9] = -0x58;
            param_3[10] = '\r';
            param_3[0xb] = '\0';
            param_3[0xc] = '\0';
            param_3[0xd] = '\0';
            param_3[0xe] = '\0';
            param_3[0xf] = '\0';
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            *(undefined1 (*) [32])(param_3 + 0x18) = auVar58;
            goto code_r0x000a4809;
          }
          pcVar16 = param_3 + 2;
          switch(uVar12) {
          case 0xd:
            param_3[0] = '\x03';
            param_3[1] = '\0';
            param_3[2] = '\0';
            param_3[3] = '\0';
            param_3[4] = '\0';
            param_3[5] = '\0';
            param_3[6] = '\0';
            param_3[7] = '\0';
            param_3[8] = 'L';
            param_3[9] = -0x3a;
            param_3[10] = '\r';
            param_3[0xb] = '\0';
            param_3[0xc] = '\0';
            param_3[0xd] = '\0';
            param_3[0xe] = '\0';
            param_3[0xf] = '\0';
            uVar19 = 0x119044;
            goto code_r0x000a42b0;
          case 0xe:
            uVar36 = 0xe0c0c /* "Manual Placement" */;
            param_3[0] = '\x01';
            param_3[1] = '_';
            param_3[6] = '\0';
            param_3[7] = '\0';
            pcVar16[0] = '\0';
            pcVar16[1] = '\0';
            pcVar16[2] = '\0';
            pcVar16[3] = '\0';
            uVar13 = 0x9620a21d;
            break;
          case 0xf:
            uVar36 = 0xe0c1d /* "Attachment" */;
            param_3[0] = '\x01';
            param_3[1] = 'b';
            param_3[6] = '\0';
            param_3[7] = '\0';
            pcVar16[0] = '\0';
            pcVar16[1] = '\0';
            pcVar16[2] = '\0';
            pcVar16[3] = '\0';
            uVar13 = 0xb0ef0394;
            break;
          case 0x10:
            param_3[0] = '\x01';
            param_3[1] = '?';
            param_3[2] = '\0';
            param_3[3] = '\0';
            param_3[4] = '\x05';
            param_3[5] = '\0';
            param_3[6] = '\0';
            param_3[7] = '\0';
            param_3[8] = '\r';
            param_3[9] = -0x5d;
            param_3[10] = '\x0e';
            param_3[0xb] = '\0';
            param_3[0xc] = '\0';
            param_3[0xd] = '\0';
            param_3[0xe] = '\0';
            param_3[0xf] = '\0';
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            *(undefined1 (*) [32])(param_3 + 0x18) = auVar58;
            param_3[0x38] = -0x2b;
            param_3[0x39] = -0x44;
            param_3[0x3a] = -0x30;
            param_3[0x3b] = '_';
            param_3[0x3c] = '\0';
            param_3[0x3d] = '\0';
            param_3[0x3e] = '\0';
            param_3[0x3f] = '\0';
            return 1;
          case 0x11:
            param_3[0] = '\x01';
            param_3[1] = '\x16';
            param_3[2] = '\0';
            param_3[3] = '\0';
            param_3[4] = '\x01';
            param_3[5] = '\0';
            param_3[6] = '\0';
            param_3[7] = '\0';
            param_3[8] = 'r';
            param_3[9] = '?';
            param_3[10] = '\x0e';
            param_3[0xb] = '\0';
            param_3[0xc] = '\0';
            param_3[0xd] = '\0';
            param_3[0xe] = '\0';
            param_3[0xf] = '\0';
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            *(undefined1 (*) [32])(param_3 + 0x18) = auVar58;
            param_3[0x38] = -0x39;
            param_3[0x39] = -0x50;
            param_3[0x3a] = -0x7e;
            param_3[0x3b] = ';';
            param_3[0x3c] = '\0';
            param_3[0x3d] = '\0';
            param_3[0x3e] = '\0';
            param_3[0x3f] = '\0';
            return 1;
          case 0x12:
            param_3[0] = '\x01';
            param_3[1] = 'd';
            param_3[2] = '\0';
            param_3[3] = '\0';
            param_3[4] = '\x01';
            param_3[5] = '\0';
            param_3[6] = '\0';
            param_3[7] = '\0';
            param_3[8] = '8';
            param_3[9] = -0x69;
            param_3[10] = '\r';
            param_3[0xb] = '\0';
            param_3[0xc] = '\0';
            param_3[0xd] = '\0';
            param_3[0xe] = '\0';
            param_3[0xf] = '\0';
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            *(undefined1 (*) [32])(param_3 + 0x18) = auVar58;
            param_3[0x38] = -99;
            param_3[0x39] = 'o';
            param_3[0x3a] = -0x25;
            param_3[0x3b] = 'f';
            param_3[0x3c] = '\0';
            param_3[0x3d] = '\0';
            param_3[0x3e] = '\0';
            param_3[0x3f] = '\0';
            return 1;
          case 0x13:
            param_3[0] = '\x01';
            param_3[1] = 'c';
            param_3[2] = '\0';
            param_3[3] = '\0';
            param_3[4] = '\x01';
            param_3[5] = '\0';
            param_3[6] = '\0';
            param_3[7] = '\0';
            param_3[8] = 'D';
            param_3[9] = -0x73;
            param_3[10] = '\x0e';
            param_3[0xb] = '\0';
            param_3[0xc] = '\0';
            param_3[0xd] = '\0';
            param_3[0xe] = '\0';
            param_3[0xf] = '\0';
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            *(undefined1 (*) [32])(param_3 + 0x18) = auVar58;
            uVar13 = 0x881d1193;
            goto LAB_000a15a9;
          }
          *(undefined8 *)(param_3 + 8) = uVar36;
          param_3[0x30] = '\0';
          param_3[0x31] = '\0';
          param_3[0x32] = '\0';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          *(undefined1 (*) [32])(param_3 + 0x10) = auVar58;
          goto LAB_000a15a9;
        }
        iVar8 = *(int *)((long)(int)uVar12 * 4 + 0x1050b0);
        uVar13 = *(undefined8 *)((long)(int)uVar12 * 8 + 0xd1ea8);
        param_3[0] = '\x02';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        *(long *)(param_3 + 8) = (long)iVar8 + 0x1050d4;
code_r0x000a2f5d:
        *(undefined8 *)(param_3 + 0x10) = uVar13;
        goto LAB_000a04f6;
      }
      pcStack_38 = param_4;
      plVar17 = (long *)func_0x00064d2f(uRam0000000000128d20,uRam0000000000128d24);
      if (plVar17 == (long *)0x0) {
        uVar13 = 0xde80e /* "gone" */;
      }
      else {
        uVar13 = 0xda32e;
        if (plVar17[1] == 0 && *plVar17 == 0) {
          uVar13 = 0xde80e /* "gone" */;
        }
      }
      auVar56._0_12_ = ZEXT812(0);
      auVar56._12_4_ = 0;
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      *(char **)(param_3 + 8) = pcStack_38;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [16])(param_3 + 0x18) = auVar56;
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      *(undefined8 *)(param_3 + 0x30) = uVar13;
      param_3[0x38] = '\0';
      param_3[0x39] = '\0';
      param_3[0x3a] = '\0';
      param_3[0x3b] = '\0';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      if (uVar38 != 0) {
        uVar26 = (ulong)uVar38;
        goto code_r0x000a16f4;
      }
      uVar13 = 0xea306 /* "Entity" */;
      goto code_r0x000a3e10;
    default:
      if (param_1 - 100 < 2) {
LAB_000a0934:
        *param_4 = '\0';
        iVar8 = _DAT_00159840;
        if (param_1 != 100) {
          if (_DAT_001592f8 != 2) {
            lVar14 = 0xdd0a2 /* "Weapon changed: go back" */;
            goto LAB_000a0a05;
          }
          if (param_1 != 0x6b) {
            if ((_DAT_00159840 == 0) || (_DAT_0015983c != _DAT_0011940c)) {
              param_3[0] = '\x05';
              param_3[1] = '\0';
              param_3[2] = '\0';
              param_3[3] = '\0';
              param_3[4] = '\0';
              param_3[5] = '\0';
              param_3[6] = '\0';
              param_3[7] = '\0';
              lVar14 = 0xe8d2e /* "Reading..." */;
              goto LAB_000a0e65;
            }
            lStack_68 = (long)_DAT_0011940c;
            uVar38 = uVar12 - _DAT_00159844;
            auVar50._0_12_ = ZEXT812(0);
            auVar50._12_4_ = 0;
            param_3[0] = '\0';
            param_3[1] = '\0';
            param_3[2] = '>';
            param_3[3] = '\0';
            *(uint *)(param_3 + 4) = uVar12;
            lStack_60 = CONCAT44(lStack_60._4_4_,uVar38);
            *(char **)(param_3 + 8) = param_4;
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            *(undefined1 (*) [16])(param_3 + 0x18) = auVar50;
            param_3[0x28] = '\0';
            param_3[0x29] = '\0';
            param_3[0x2a] = '\0';
            param_3[0x2b] = '\0';
            param_3[0x2c] = '\0';
            param_3[0x2d] = '\0';
            param_3[0x2e] = '\0';
            param_3[0x2f] = '\0';
            param_3[0x30] = '.';
            param_3[0x31] = -0x5d;
            param_3[0x32] = '\r';
            param_3[0x33] = '\0';
            param_3[0x34] = '\0';
            param_3[0x35] = '\0';
            param_3[0x36] = '\0';
            param_3[0x37] = '\0';
            param_3[0x38] = '\0';
            param_3[0x39] = '\0';
            param_3[0x3a] = '\0';
            param_3[0x3b] = '\0';
            param_3[0x3c] = '\0';
            param_3[0x3d] = '\0';
            param_3[0x3e] = '\0';
            param_3[0x3f] = '\0';
            if ((int)uVar38 < 0) {
              pcStack_38 = param_4;
              lookup_translation(0xe377d /* "None" */);
              append_text();
              uVar13 = 0xda32e;
              if (*(int *)(lStack_68 * 0x20 + 0x159334) == 0) {
                uVar13 = 0xe8382 /* "Current" */;
              }
              *(undefined8 *)(param_3 + 0x30) = uVar13;
            }
            else {
              pcStack_38 = param_4;
              if ((int)uVar38 < iVar8) {
                uStack_c0 = (ulong)uVar38;
                piStack_58 = (int *)(&DAT_00159844 + uStack_c0 * 4);
                lStack_48 = -uStack_c0;
                for (lVar14 = 0; lStack_48 != lVar14; lVar14 = lVar14 + -1) {
                  uVar11 = func_0x0007023b(piStack_58[lVar14]);
                  iVar8 = func_0x0007014f(uVar11,&uStack_b8);
                  if (iVar8 != 0) {
                    iVar8 = -(int)lVar14;
                    goto LAB_000a1a62;
                  }
                }
                iVar8 = (int)lStack_60;
LAB_000a1a62:
                lVar14 = lStack_68 * 0x20;
                ui_helper_a6d7b(pcStack_38,*(undefined4 *)(uStack_c0 * 4 + 0x159848),
                                lVar14 + 0x159330,iVar8 + 1);
                uVar13 = 0xda32e;
                if (*(int *)(uStack_c0 * 4 + 0x159848) == *(int *)(lVar14 + 0x159334)) {
                  uVar13 = 0xe8382 /* "Current" */;
                }
                *(undefined8 *)(param_3 + 0x30) = uVar13;
                iVar8 = _DAT_00159840;
              }
            }
            if ((int)lStack_60 < iVar8) {
              return 1;
            }
            goto LAB_000a1add;
          }
          pcStack_38 = param_4;
          uVar38 = ui_helper_a5948();
          if (-1 < (int)uVar38) {
LAB_000a0ff7:
            ui_helper_a6c35(param_3,pcStack_38,uVar38);
            return 1;
          }
LAB_000a15b2:
          lStack_48 = func_0x000704fe();
          goto LAB_000a1afe;
        }
        if (_DAT_00159838 != 2) {
          lStack_48 = CONCAT44(lStack_48._4_4_,(uint)(_DAT_00159838 != 0) << 2);
        }
        if (uVar12 < (uint)lStack_48) {
          if (_DAT_00159838 == 2) {
            iVar8 = -5;
          }
          else {
            iVar8 = (uint)(_DAT_00159838 == 0) * 4 + -4;
          }
          lVar14 = (ulong)(uVar12 + 5 + iVar8) * 0x40;
          uVar13 = *(undefined8 *)(lVar14 + 0xd1fb0);
          uVar36 = *(undefined8 *)(lVar14 + 0xd1fb8);
          uVar19 = *(undefined8 *)(lVar14 + 0xd1fc0);
          uVar60 = *(undefined8 *)(lVar14 + 0xd1fc8);
          uVar61 = *(undefined8 *)(lVar14 + 0xd1fd0);
          uVar62 = *(undefined8 *)(lVar14 + 0xd1fd8);
          uVar63 = *(undefined8 *)(lVar14 + 0xd1fe0);
          uVar64 = *(undefined8 *)(lVar14 + 0xd1fe8);
LAB_0009fef3:
          *(undefined8 *)(param_3 + 0x20) = uVar61;
          *(undefined8 *)(param_3 + 0x28) = uVar62;
          *(undefined8 *)(param_3 + 0x30) = uVar63;
          *(undefined8 *)(param_3 + 0x38) = uVar64;
          *(undefined8 *)param_3 = uVar13;
          *(undefined8 *)(param_3 + 8) = uVar36;
          *(undefined8 *)(param_3 + 0x10) = uVar19;
          *(undefined8 *)(param_3 + 0x18) = uVar60;
          return 1;
        }
        if (_DAT_00159838 == 2) {
          iVar8 = -5;
        }
        else {
          iVar8 = (uint)(_DAT_00159838 == 0) * 4 + -4;
        }
        if (_DAT_001592f8 == -2) {
          lVar14 = 0xda05f /* "No such bodyguard / ped" */;
          goto LAB_000a0a05;
        }
        if (_DAT_001592f8 == 0) {
          lVar14 = 0xe33dd /* "Reading the weapon..." */;
          goto LAB_000a0a05;
        }
        if (_DAT_001592f8 != 2) {
          lVar14 = 0xe1739 /* "No gun to edit in its hands" */;
          if (_DAT_00159838 == 0) {
            lVar14 = 0xe4a0f /* "Hold a gun to edit it" */;
          }
          goto LAB_000a0a05;
        }
        pcStack_38 = param_4;
        iVar9 = ui_helper_a58c5();
        if (iVar9 <= (int)(iVar8 + uVar12)) goto LAB_000a15b2;
        bVar6 = *(byte *)((long)&uStack_b8 + (long)(int)(iVar8 + uVar12));
        uVar38 = (uint)(char)bVar6;
        if (-1 < (char)bVar6) goto LAB_000a0ff7;
        if (bVar6 == 0xfa) {
          param_3[0] = '\0';
          param_3[1] = '\0';
          param_3[2] = '>';
          param_3[3] = '\0';
          param_3[4] = -2;
          param_3[5] = -1;
          param_3[6] = -1;
          param_3[7] = -1;
          param_3[8] = 'w';
          param_3[9] = -0x60;
          param_3[10] = '\r';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          param_3[0x18] = '\0';
          param_3[0x19] = '\0';
          param_3[0x1a] = '\0';
          param_3[0x1b] = '\0';
          param_3[0x1c] = '\0';
          param_3[0x1d] = '\0';
          param_3[0x1e] = '\0';
          param_3[0x1f] = '\0';
          param_3[0x20] = '\0';
          param_3[0x21] = '\0';
          param_3[0x22] = '\0';
          param_3[0x23] = '\0';
          param_3[0x24] = '\0';
          param_3[0x25] = '\0';
          param_3[0x26] = '\0';
          param_3[0x27] = '\0';
          param_3[0x28] = '\0';
          param_3[0x29] = '\0';
          param_3[0x2a] = '\0';
          param_3[0x2b] = '\0';
          param_3[0x2c] = '\0';
          param_3[0x2d] = '\0';
          param_3[0x2e] = '\0';
          param_3[0x2f] = '\0';
          param_3[0x30] = '\0';
          param_3[0x31] = '\0';
          param_3[0x32] = '\0';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          param_3[0x38] = '\x1f';
          param_3[0x39] = 'T';
          param_3[0x3a] = '$';
          param_3[0x3b] = '\x15';
          param_3[0x3c] = '\0';
          param_3[0x3d] = '\0';
          param_3[0x3e] = '\0';
          param_3[0x3f] = '\0';
          return 1;
        }
        if (bVar6 == 0xff) {
          piStack_58 = (int *)0xef550;
          lStack_60 = 0x134000;
          for (lStack_48 = 0; lStack_48 != 0x6f; lStack_48 = lStack_48 + 1) {
            if (*piStack_58 == _DAT_001592fc) {
              append_text();
            }
            piStack_58 = piStack_58 + 7;
            lStack_60 = lStack_60 + 0x20;
          }
          auVar54._0_12_ = ZEXT812(0);
          auVar54._12_4_ = 0;
          param_3[0] = '\x05';
          param_3[1] = '\0';
          param_3[2] = '\0';
          param_3[3] = '\0';
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          param_3[8] = -0x65;
          param_3[9] = -0x1e;
          param_3[10] = '\r';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          *(undefined1 (*) [16])(param_3 + 0x18) = auVar54;
          param_3[0x28] = '\0';
          param_3[0x29] = '\0';
          param_3[0x2a] = '\0';
          param_3[0x2b] = '\0';
          param_3[0x2c] = '\0';
          param_3[0x2d] = '\0';
          param_3[0x2e] = '\0';
          param_3[0x2f] = '\0';
          *(char **)(param_3 + 0x30) = pcStack_38;
          param_3[0x38] = '\0';
          param_3[0x39] = '\0';
          param_3[0x3a] = '\0';
          param_3[0x3b] = '\0';
          param_3[0x3c] = '\0';
          param_3[0x3d] = '\0';
          param_3[0x3e] = '\0';
          param_3[0x3f] = '\0';
LAB_000a24d8:
          if (bVar6 != 0xf7) {
            return 1;
          }
          goto LAB_000a1add;
        }
        if ((uVar38 & 0xfffffffe) == 0xfffffff8) {
          uVar13 = 0xdf900 /* "Max out + gold" */;
          param_3[0] = '\0';
          param_3[1] = '\0';
          param_3[2] = '>';
          param_3[3] = '\0';
          if (bVar6 == 0xf9) {
            uVar13 = 0xd8c97 /* "Max out (best parts)" */;
          }
          *(uint *)(param_3 + 4) = uVar38 | 4;
          uVar11 = 0x9af6be37;
          if (bVar6 == 0xf9) {
            uVar11 = 0x52a70c91;
          }
          *(undefined8 *)(param_3 + 8) = uVar13;
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          param_3[0x18] = '\0';
          param_3[0x19] = '\0';
          param_3[0x1a] = '\0';
          param_3[0x1b] = '\0';
          param_3[0x1c] = '\0';
          param_3[0x1d] = '\0';
          param_3[0x1e] = '\0';
          param_3[0x1f] = '\0';
          param_3[0x20] = '\0';
          param_3[0x21] = '\0';
          param_3[0x22] = '\0';
          param_3[0x23] = '\0';
          param_3[0x24] = '\0';
          param_3[0x25] = '\0';
          param_3[0x26] = '\0';
          param_3[0x27] = '\0';
          param_3[0x28] = '\0';
          param_3[0x29] = '\0';
          param_3[0x2a] = '\0';
          param_3[0x2b] = '\0';
          param_3[0x2c] = '\0';
          param_3[0x2d] = '\0';
          param_3[0x2e] = '\0';
          param_3[0x2f] = '\0';
          param_3[0x30] = '\0';
          param_3[0x31] = '\0';
          param_3[0x32] = '\0';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          *(undefined4 *)(param_3 + 0x38) = uVar11;
          goto LAB_000a11d8;
        }
        if (bVar6 < 0xfc) goto LAB_000a24d8;
        uVar13 = *(undefined8 *)((ulong)(-uVar38 - 2) * 8 + 0xd1f40);
        uVar11 = 0x9af6be37;
        if (bVar6 == 0xfd) {
          uVar11 = 0x850dc90e;
        }
        param_3[0] = '\x01';
        param_3[1] = 'k';
        param_3[2] = '\0';
        param_3[3] = '\0';
        *(uint *)(param_3 + 4) = -uVar38 - 2;
        uVar28 = 0x4022e8bc;
        if (bVar6 != 0xfe) {
          uVar28 = uVar11;
        }
        *(undefined8 *)(param_3 + 8) = uVar13;
        param_3[0x10] = '\0';
        param_3[0x11] = '\0';
        param_3[0x12] = '\0';
        param_3[0x13] = '\0';
        param_3[0x14] = '\0';
        param_3[0x15] = '\0';
        param_3[0x16] = '\0';
        param_3[0x17] = '\0';
        param_3[0x18] = '\0';
        param_3[0x19] = '\0';
        param_3[0x1a] = '\0';
        param_3[0x1b] = '\0';
        param_3[0x1c] = '\0';
        param_3[0x1d] = '\0';
        param_3[0x1e] = '\0';
        param_3[0x1f] = '\0';
        param_3[0x20] = '\0';
        param_3[0x21] = '\0';
        param_3[0x22] = '\0';
        param_3[0x23] = '\0';
        param_3[0x24] = '\0';
        param_3[0x25] = '\0';
        param_3[0x26] = '\0';
        param_3[0x27] = '\0';
        param_3[0x28] = '\0';
        param_3[0x29] = '\0';
        param_3[0x2a] = '\0';
        param_3[0x2b] = '\0';
        param_3[0x2c] = '\0';
        param_3[0x2d] = '\0';
        param_3[0x2e] = '\0';
        param_3[0x2f] = '\0';
        param_3[0x30] = '\0';
        param_3[0x31] = '\0';
        param_3[0x32] = '\0';
        param_3[0x33] = '\0';
        param_3[0x34] = '\0';
        param_3[0x35] = '\0';
        param_3[0x36] = '\0';
        param_3[0x37] = '\0';
code_r0x000a324a:
        *(undefined4 *)(param_3 + 0x38) = uVar28;
LAB_000a11d8:
        param_3[0x3c] = '\0';
        param_3[0x3d] = '\0';
        param_3[0x3e] = '\0';
        param_3[0x3f] = '\0';
        return 1;
      }
      if (param_1 == 0x5f) {
        if (uVar12 == 0) {
          auVar40 = vpmovsxbd_avx(ZEXT416(_DAT_000d38a8));
          param_3[0] = '\x04';
          param_3[1] = '\0';
          param_3[2] = '\0';
          param_3[3] = '\0';
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          param_3[8] = -0x15;
          param_3[9] = -0x7e;
          param_3[10] = '\r';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          *(undefined **)(param_3 + 0x10) = &DAT_0011a230;
          uVar13 = 0xd1f10;
          goto LAB_000a0387;
        }
        lVar14 = 2;
        if ((-1 < _DAT_0011a230) && (_DAT_0011a230 < 5)) {
          lVar14 = (long)_DAT_0011a230;
        }
        uVar13 = *(undefined8 *)((ulong)(uVar12 - 1) * 8 + 0xd1e90);
        uVar36 = *(undefined8 *)((ulong)(uVar12 - 1) * 8 + 0xd1ec0);
        sVar31 = 0;
        if (0x13 < (int)_DAT_001855d4) {
          sVar31 = (0x3b < (int)_DAT_001855d4) + 1;
        }
        if (uVar12 < 4) {
          iVar8 = *(int *)(lVar14 * 4 + 0x105120);
          param_3[0] = '\x03';
          param_3[1] = '\0';
          param_3[2] = '\0';
          param_3[3] = '\x02';
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          *(undefined8 *)(param_3 + 8) = uVar13;
          uVar13 = 0x989680ff676980;
          *(undefined8 *)(param_3 + 0x10) = uVar36;
        }
        else {
          iVar8 = *(int *)(lVar14 * 4 + 0x105140);
          param_3[0] = '\x03';
          param_3[1] = '\0';
          param_3[2] = '\0';
          param_3[3] = '\0';
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          *(undefined8 *)(param_3 + 8) = uVar13;
          *(undefined8 *)(param_3 + 0x10) = uVar36;
          uVar13 = 0xb4ffffff4c;
        }
        *(undefined8 *)(param_3 + 0x18) = uVar13;
        *(int *)(param_3 + 0x20) = iVar8 << sVar31;
        goto code_r0x000a22eb;
      }
      if (param_1 != 0x62) {
        pcStack_38 = param_4;
        if (param_1 != 0x6b) goto LAB_000a1add;
        goto LAB_000a0934;
      }
    }
    switch(uVar33) {
    case 0:
      auVar40 = vpmovsxbd_avx(ZEXT416(uRam00000000000d3668));
      param_3[0] = '\x04';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'x';
      param_3[9] = -0x58;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = ' ';
      param_3[0x11] = -0x30;
      param_3[0x12] = '\x14';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      uVar13 = 0xd1e40;
      break;
    case 1:
      auVar40 = vpmovsxbd_avx(ZEXT416(uRam00000000000d364c));
      param_3[0] = '\x04';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'k';
      param_3[9] = 'y';
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '$';
      param_3[0x11] = -0x30;
      param_3[0x12] = '\x14';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      uVar13 = 0xd1e60;
      break;
    case 2:
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'O';
      param_3[9] = -0x7d;
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar13 = 0x14d03c;
      goto code_r0x000a2f5d;
    case 3:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '7';
      param_3[3] = '\0';
      param_3[4] = '\x16';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xea2ff /* "Detach" */;
      goto LAB_000a1202;
    default:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '7';
      param_3[3] = '\0';
      param_3[4] = '\x17';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xe5565 /* "Remove spooner props stuck on me" */;
LAB_000a1202:
      *(undefined8 *)(param_3 + 8) = uVar13;
      goto LAB_000a1206;
    }
LAB_000a0387:
    *(undefined1 (*) [16])(param_3 + 0x18) = auVar40;
    *(undefined8 *)(param_3 + 0x28) = uVar13;
LAB_000a0391:
    *(undefined1 (*) [16])(param_3 + 0x30) = (undefined1  [16])0x0;
    return 1;
  }
  pcStack_38 = param_4;
  if ((param_1 - 100 < 8) && ((0x83U >> (param_1 - 100 & 0x1f) & 1) != 0)) goto LAB_000a0934;
LAB_000a1add:
  lStack_48 = func_0x000704fe();
  if ((param_1 - 0x69 < 5) && ((0x19U >> (param_1 - 0x69 & 0x1f) & 1) != 0)) {
LAB_000a1b08:
    pcVar16 = pcStack_38;
    *pcStack_38 = '\0';
    iVar8 = _DAT_00119420;
    if (param_1 == 0x6d) {
      if (_DAT_0015a578 <= (int)uVar12) {
        uVar13 = 0xddb42 /* "No songs on this station" */;
        param_3[0] = '\x05';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        if (iVar8 == 0xff) {
          uVar13 = 0xe78c8 /* "Radio is off" */;
        }
        if (iVar8 < 0) {
          uVar13 = 0xe78c8 /* "Radio is off" */;
        }
        *(undefined8 *)(param_3 + 8) = uVar13;
        goto LAB_000a1ca6;
      }
      lVar14 = *(long *)(&DAT_0015a588 + uVar33 * 0x10);
      ui_helper_a70a8(pcStack_38,lVar14 + 0xc,0x40);
      ui_helper_a712e(pcVar16 + 0x40,lVar14,0x3c);
      bVar39 = *(ulong *)(&DAT_0015a588 + uVar33 * 0x10) != _DAT_00119438;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      *(uint *)(param_3 + 4) = uVar12 + 0x1000;
      *(char **)(param_3 + 8) = pcVar16;
      pcStack_38 = (char *)0xe2142 /* "Playing" */;
      if (bVar39) {
        pcStack_38 = pcVar16 + 0x40;
      }
      goto LAB_000a1329;
    }
    if (param_1 == 0x6c) {
      if ((int)uVar12 < _DAT_0015a058) {
        uStack_40 = (undefined1 (*) [32])(ulong)*(byte *)(uVar33 + 0x15a060);
        lVar14 = func_0x00070aea(lStack_48);
        if (lVar14 != 0) {
          uVar11 = func_0x00070be4(lVar14);
          iVar8 = _DAT_00119428;
          uStack_50 = CONCAT44(uStack_50._4_4_,uVar11);
          if (_DAT_0015a05c == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = *(undefined8 *)(uVar33 * 8 + 0x15a0f0);
          }
          iVar9 = (int)uStack_40;
          lStack_48 = CONCAT44(lStack_48._4_4_,iVar9 + 0x100);
          uVar13 = station_label(pcStack_38,pcStack_38 + 0xc0,lVar14,uVar13);
          if (iVar8 == iVar9) {
            uVar36 = 0xe2142 /* "Playing" */;
          }
          else if ((uint)uStack_50 < 2) {
            uVar36 = 0xe831d /* "Locked" */;
            if ((uint)uStack_50 == 0) {
              uVar36 = 0xda32e;
            }
          }
          else {
            uVar36 = 0xda08b /* "Hidden" */;
          }
          auVar52._0_12_ = ZEXT812(0);
          auVar52._12_4_ = 0;
          param_3[0] = '\0';
          param_3[1] = '\0';
          param_3[2] = '?';
          param_3[3] = '\0';
          *(uint *)(param_3 + 4) = (uint)lStack_48;
          *(undefined8 *)(param_3 + 8) = uVar13;
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          *(undefined1 (*) [16])(param_3 + 0x18) = auVar52;
          param_3[0x28] = '\0';
          param_3[0x29] = '\0';
          param_3[0x2a] = '\0';
          param_3[0x2b] = '\0';
          param_3[0x2c] = '\0';
          param_3[0x2d] = '\0';
          param_3[0x2e] = '\0';
          param_3[0x2f] = '\0';
          *(undefined8 *)(param_3 + 0x30) = uVar36;
          param_3[0x38] = '\0';
          param_3[0x39] = '\0';
          param_3[0x3a] = '\0';
          param_3[0x3b] = '\0';
          param_3[0x3c] = '\0';
          param_3[0x3d] = '\0';
          param_3[0x3e] = '\0';
          param_3[0x3f] = '\0';
          if (_DAT_0015a05c == 2) {
            iVar8 = 0;
            *(uint *)(param_3 + 4) = uVar12 + 0x200;
            if (0xffff80000000ffff < *(long *)(lVar14 + 0x368) - 0x800000000000U) {
              iVar8 = *(int *)(*(long *)(lVar14 + 0x368) + 8);
            }
            uVar13 = 0xda32e;
            if (iVar8 == _DAT_00119410) {
              uVar13 = 0xea325 /* "Selected" */;
            }
            *(undefined8 *)(param_3 + 0x30) = uVar13;
            return 1;
          }
          if (_DAT_0015a05c == 0) {
            return 1;
          }
          param_3[0] = '\x01';
          param_3[1] = 'm';
          *(int *)(param_3 + 4) = (int)uStack_40;
          param_3[0x38] = '9';
          param_3[0x39] = -0x3a;
          param_3[0x3a] = -0x2f;
          param_3[0x3b] = 'N';
          return 1;
        }
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x5a;
      param_3[9] = -0x46;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
LAB_000a1ca6:
      auVar51._0_12_ = ZEXT812(0);
      auVar51._12_4_ = 0;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [16])(param_3 + 0x18) = auVar51;
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      param_3[0x30] = '.';
      param_3[0x31] = -0x5d;
      param_3[0x32] = '\r';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
      param_3[0x38] = '\0';
      param_3[0x39] = '\0';
      param_3[0x3a] = '\0';
      param_3[0x3b] = '\0';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      if (uVar12 == 0) {
        return 1;
      }
      goto LAB_000a1cd3;
    }
    lVar14 = radio_page_indices();
    if ((int)uStack_b8 <= (int)uVar12) goto LAB_000a21f4;
    bVar6 = *(byte *)(lVar14 + uVar33);
    uVar38 = (uint)(char)bVar6;
    if ((int)uVar38 < 0) {
      iVar8 = *(int *)((ulong)(byte)~bVar6 * 4 + 0x1051c8);
      *param_3 = '\x06';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      pcStack_38 = (char *)((long)iVar8 + 0x1051c8);
      goto LAB_000a0e84;
    }
    lStack_60 = CONCAT44(lStack_60._4_4_,_DAT_00119428);
    piStack_58 = (int *)func_0x00070aea();
    uVar36 = uRam00000000000d43f8;
    uVar13 = uRam00000000000d43f0;
    if (piStack_58 == (int *)0x0) {
      uStack_50 = 0;
    }
    else {
      uStack_50 = _DAT_00119438;
    }
    uVar10 = (uint)bVar6;
    lStack_48 = CONCAT44(lStack_48._4_4_,uVar10);
    if ((bVar6 < 4) && (_DAT_0015a04c != 0)) {
      lVar14 = func_0x00070ac5();
      bVar23 = (byte)_DAT_0015b204;
      if ((uint)lStack_48 == 3) goto LAB_000a206f;
      uVar13 = *(undefined8 *)((ulong)uVar38 * 8 + 0xd20f0);
      if (bVar6 == 0) {
        if ((_DAT_0015b204 & 1) != 0) {
          bVar39 = (_DAT_0015b204 & 2) == 0;
          pcVar16 = (char *)0xe8d6e /* "AirPlay (nothing connected)" */;
          pcStack_38 = (char *)0xde8d4 /* "AirPlay" */;
          goto LAB_000a3c13;
        }
        pcStack_38 = (char *)0xe6c39 /* "AirPlay (receiver not running)" */;
      }
      else if ((_DAT_0015b204 & 2) == 0) {
LAB_000a23e8:
        pcStack_38 = (char *)0xda32e;
      }
      else {
        bVar39 = (uint)lStack_48 == 1;
        pcVar16 = (char *)0x15b350;
        pcStack_38 = (char *)0x15b3b0;
LAB_000a3c13:
        if (bVar39) {
          pcStack_38 = pcVar16;
        }
      }
LAB_000a3c1b:
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
code_r0x000a3c22:
      auVar44._0_12_ = ZEXT812(0);
      auVar44._12_4_ = 0;
      *(undefined8 *)(param_3 + 8) = uVar13;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      goto LAB_000a059a;
    }
    if ((bVar6 < 4) && (_DAT_0015a048 != 0)) {
      lVar14 = func_0x00070f6c();
      bVar23 = (byte)_DAT_0015b200;
      if (bVar6 != 3) {
        uVar13 = *(undefined8 *)((ulong)uVar38 * 8 + 0xd20f0);
        if ((uint)lStack_48 == 0) {
          if ((_DAT_0015b200 & 1) == 0) {
            pcStack_38 = (char *)0xe215f /* "Leonida Player (helper not running)" */;
            goto LAB_000a3c1b;
          }
          bVar39 = (_DAT_0015b200 & 2) == 0;
          pcVar16 = (char *)0xda8a3 /* "Leonida Player (no songs)" */;
          pcStack_38 = (char *)0xdfd99 /* "Leonida Player" */;
        }
        else {
          if ((_DAT_0015b200 & 2) == 0) goto LAB_000a23e8;
          bVar39 = bVar6 == 1;
          pcVar16 = (char *)0x15b240;
          pcStack_38 = (char *)0x15b2a0;
        }
        goto LAB_000a3c13;
      }
LAB_000a206f:
      if (((lVar14 != 0 & bVar23 >> 1) == 1) && (*(int *)(lVar14 + 0x14) != 0)) {
        uVar13 = format_time(pcStack_38,(ulong)*(uint *)(lVar14 + 0x18) / 1000,
                             (ulong)*(uint *)(lVar14 + 0x18) % 1000);
        uVar13 = append_text(uVar13,0xe2d26 /* " / " */);
        format_time(uVar13,(ulong)*(uint *)(lVar14 + 0x14) / 1000,
                    (ulong)*(uint *)(lVar14 + 0x14) % 1000);
      }
      uVar13 = *(undefined8 *)((ulong)uVar38 * 8 + 0xd20f0);
      goto LAB_000a3c1b;
    }
    switch(uVar10) {
    case 0:
      if (piStack_58 == (int *)0x0) {
        pcVar16 = (char *)0xdbcb2 /* "..." */;
        if ((int)lStack_60 == 0xff) {
          pcVar16 = (char *)0xdc667 /* "Radio off" */;
        }
      }
      else {
        pcVar16 = (char *)station_label(pcStack_38,pcStack_38 + 0xc0,piStack_58,0);
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar35 = 0xd9761 /* "Station" */;
      goto code_r0x000a1321;
    case 1:
    case 2:
      if (uVar10 == 1 && uStack_50 != 0) {
        ui_helper_a70a8(pcStack_38,uStack_50 + 0xc,0x40);
      }
      else if (uStack_50 != 0) {
        ui_helper_a712e(pcStack_38,uStack_50,100);
      }
      uVar13 = 0xe33f3 /* "Artist" */;
      pcVar16 = (char *)0xe4c3a;
      auVar57._0_12_ = ZEXT812(0);
      auVar57._12_4_ = 0;
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      if (bVar6 == 1) {
        uVar13 = 0xd7073 /* "Track" */;
      }
      *(undefined8 *)(param_3 + 8) = uVar13;
      if (piStack_58 == (int *)0x0) {
        pcVar16 = (char *)0xda32e;
      }
      if (uStack_50 != 0) {
        pcVar16 = pcStack_38;
      }
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      *(undefined1 (*) [16])(param_3 + 0x18) = auVar57;
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      *(char **)(param_3 + 0x30) = pcVar16;
      goto LAB_000a05a9;
    case 3:
      if ((piStack_58 != (int *)0x0) && (0 < iRam0000000000119430)) {
        uVar13 = format_time(pcStack_38,uRam000000000011942c);
        uVar13 = append_text(uVar13,0xe2d26 /* " / " */);
        format_time(uVar13,iRam0000000000119430);
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xdc662 /* "Time" */;
      goto code_r0x000a3c22;
    case 4:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\x01';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      pcStack_38 = (char *)0xdd0ba /* "Skip track" */;
      break;
    case 5:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\x05';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = '@';
      param_3[9] = '\x03';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      param_3[0x30] = '\0';
      param_3[0x31] = '\0';
      param_3[0x32] = '\0';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
      param_3[0x38] = '\0';
      param_3[0x39] = '\0';
      param_3[0x3a] = '\0';
      param_3[0x3b] = '\0';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      if ((_DAT_0015a04c == 0) && (_DAT_0015a048 == 0)) {
        return 1;
      }
      param_3[8] = -0x6e;
      param_3[9] = -0x60;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      return 1;
    case 6:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\x02';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      pcStack_38 = (char *)0xdc671 /* "Next station" */;
      break;
    case 7:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\x03';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      pcStack_38 = (char *)0xdc67e /* "Previous station" */;
      break;
    case 8:
      param_3[0] = '\x01';
      param_3[1] = 'l';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'S';
      param_3[9] = '\x03';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x30] = '\0';
      param_3[0x31] = '\0';
      param_3[0x32] = '\0';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      param_3[0x38] = '2';
      param_3[0x39] = -0x80;
      param_3[0x3a] = 'P';
      param_3[0x3b] = '8';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      return 1;
    case 9:
      param_3[0] = '\x01';
      param_3[1] = 'm';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = -1;
      param_3[5] = -1;
      param_3[6] = -1;
      param_3[7] = -1;
      uVar13 = 0xea32e /* "Songs of this station" */;
      goto code_r0x000a43e2;
    case 10:
      param_3[0] = '\x01';
      param_3[1] = 'l';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\x01';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      uVar13 = 0xdbab2 /* "Songs of all stations" */;
code_r0x000a43e2:
      *(undefined8 *)(param_3 + 8) = uVar13;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      param_3[0x30] = '\0';
      param_3[0x31] = '\0';
      param_3[0x32] = '\0';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
      param_3[0x38] = '9';
      param_3[0x39] = -0x3a;
      param_3[0x3a] = -0x2f;
      param_3[0x3b] = 'N';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      return 1;
    case 0xb:
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x54;
      param_3[9] = -0x74;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar13 = 0x159f80;
      goto code_r0x000a04ee;
    case 0xc:
      lVar14 = 0xdc667 /* "Radio off" */;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\x04';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      if (piStack_58 == (int *)0x0) {
        lVar14 = 0xe4a33 /* "Radio on" */;
      }
      goto code_r0x000a44d0;
    case 0xd:
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x4e;
      param_3[9] = '?';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar13 = 0x159f84;
      goto code_r0x000a04ee;
    default:
      goto LAB_000a21f4;
    case 0xf:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\x06';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      pcStack_38 = (char *)0xe8d8a /* "AirPlay: play / pause" */;
      break;
    case 0x10:
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x2b;
      param_3[9] = 'x';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar13 = 0x119450;
      goto code_r0x000a04ee;
    case 0x11:
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x38;
      param_3[9] = -0x46;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar13 = 0x159f88;
      goto code_r0x000a04ee;
    case 0x12:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\a';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      pcStack_38 = (char *)0xd7079 /* "Next song" */;
      break;
    case 0x13:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\b';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      pcStack_38 = (char *)0xd7083 /* "Previous song" */;
      break;
    case 0x14:
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '?';
      param_3[3] = '\0';
      param_3[4] = '\t';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      pcStack_38 = (char *)0xd8319 /* "Play / pause" */;
      break;
    case 0x15:
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'v';
      param_3[9] = -0x68;
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar13 = 0x15b238;
code_r0x000a04ee:
      *(undefined8 *)(param_3 + 0x10) = uVar13;
      auVar59 = ZEXT1232(ZEXT812(0));
LAB_000a04f6:
      *(undefined1 (*) [32])(param_3 + 0x18) = auVar59;
LAB_000a05a9:
      param_3[0x38] = '\0';
      param_3[0x39] = '\0';
      param_3[0x3a] = '\0';
      param_3[0x3b] = '\0';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      return 1;
    case 0x16:
      lVar14 = func_0x00070f6c();
      uVar12 = _DAT_0015b200;
      if ((_DAT_0015b200 & 2) != 0) {
        pcVar16 = pcStack_38;
        if (cRam000000000015b2a0 != '\0') {
          uVar13 = func_0x0005e10c(pcStack_38,pcStack_38 + 0x5a,0x15b2a0);
          pcVar16 = (char *)append_text(uVar13,0xdbcc0 /* " - " */);
        }
        func_0x0005e10c(pcVar16,pcStack_38 + 0xc0,0x15b240);
      }
      pcVar16 = (char *)0xdb195 /* "Copy MP3s to /data/leonida/player" */;
      if ((uVar12 & 1) == 0) {
        pcVar16 = (char *)0xdfda8 /* "Helper not running" */;
      }
      if ((((~uVar12 & 3) == 0) && (pcVar16 = pcStack_38, lVar14 != 0)) &&
         (*(int *)(lVar14 + 0x10) == 0)) {
        pcVar16 = (char *)0xd7e11 /* "Paused" */;
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar35 = 0xd7091 /* "Song" */;
      goto code_r0x000a1321;
    case 0x17:
      param_3[0] = '\x03';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'X';
      param_3[9] = 'l';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar19 = 0x11a234;
      goto code_r0x000a42b0;
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      uVar13 = *(undefined8 *)((ulong)(uVar38 - 0x18) * 8 + 0xd2110);
      uVar28 = *(undefined4 *)((ulong)(uVar38 - 0x18) * 4 + 0x1051d0);
      *param_3 = '\x01';
      param_3[1] = bVar6 + 0xb0;
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      *(undefined8 *)(param_3 + 8) = uVar13;
      param_3[0x30] = '\0';
      param_3[0x31] = '\0';
      param_3[0x32] = '\0';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      goto code_r0x000a324a;
    }
LAB_000a0e84:
    *(char **)(param_3 + 8) = pcStack_38;
LAB_000a0e88:
    auVar58 = ZEXT1232(ZEXT812(0));
LAB_000a1206:
    *(undefined1 (*) [32])(*uStack_40 + 0x10) = auVar58;
    *uStack_40 = auVar58;
    return 1;
  }
LAB_000a1afe:
  if ((uint)uStack_50 < 5) goto LAB_000a1b08;
LAB_000a21f4:
  param_4 = pcStack_38;
  uVar36 = uRam00000000000d4608;
  uVar13 = uRam00000000000d4600;
  switch(param_1) {
  case 2:
    param_3[2] = '\x01';
    uVar13 = append_text(pcStack_38,0xe1791 /* "$font" */);
    uVar13 = func_0x0005baff(uVar13,param_2 & 0xffffffff);
    piVar34 = (int *)ui_helper_a7372(param_2 & 0xffffffff);
    if (piVar34 == (int *)0x0) {
      return 1;
    }
    uVar36 = 0xe3913 /* "  " */;
code_r0x000a2e08:
    param_4 = (char *)append_text(uVar13,uVar36);
    goto LAB_000a0f1e;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 0xb:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x24:
  case 0x25:
  case 0x2a:
  case 0x2e:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
LAB_000a23f4:
    if (param_1 != 0x11 || uVar12 != 0) {
      if (param_1 == 7) {
        uVar26 = (ulong)*(ushort *)(uVar33 * 2 + 0x1040f0);
        pcVar16 = (char *)ui_helper_a640f(uVar26,&uStack_b8);
        param_3[2] = '\x05';
        if (pcVar16 == (char *)0x0) {
          piVar34 = (int *)func_0x0005bf0b(uStack_b8 & 0xffffffff);
          param_4 = pcStack_38;
          goto LAB_000a0f1e;
        }
        if (*pcVar16 != '\0') goto code_r0x000a47c1;
        lVar14 = uVar26 * 0xc;
        if (*(int *)(lVar14 + 0xfd0d4) == 0) {
          lVar35 = 0;
        }
        else {
          lVar35 = ui_helper_a641c();
        }
        uVar13 = func_0x0005e7c6(pcStack_38,*(undefined4 *)(lVar14 + 0xfd0d0));
        if (lVar35 == 0) {
          return 1;
        }
        uVar13 = append_text(uVar13,0xddd49 /* " (" */);
        pcVar16 = (char *)append_text(uVar13,lVar35);
        uVar13 = 0xea2ca /* " variant)" */;
        param_4 = pcStack_38;
        goto LAB_000a387f;
      }
      if (param_1 == 0xf) {
        param_3[2] = '\x0e';
        iVar8 = uVar12 + *(ushort *)((long)_DAT_0018508c * 0xc + 0x102774);
        *(int *)(param_3 + 4) = iVar8;
        uStack_140 = 3;
LAB_000a2a4e:
        ui_helper_a61e3(pcStack_38,uStack_140,iVar8);
        return 1;
      }
      if (((param_1 == 0xf8) || (param_1 == 0x12)) || (param_1 == 0x4f)) {
        if (param_1 == 0xf8) {
          uVar26 = (ulong)*(ushort *)((param_2 & 0xff) * 2 + 0x1850d0);
LAB_000a403d:
          param_3[2] = '\x10';
          uVar12 = (uint)uVar26;
          *(uint *)(param_3 + 4) = uVar12;
          if (0x67f < uVar12) {
            if ((int)(uVar12 - 0x680) < _DAT_00133ac8) {
              uVar26 = *(ulong *)((ulong)(uVar12 - 0x680) * 8 + 0x133ad0);
            }
            else {
              uVar26 = 0;
            }
            if ((_DAT_00133ac8 == 1) && (DAT_00133b50 != '\0')) {
              func_0x0005e5bb(pcStack_38,0x60,&DAT_00133b50);
              return 1;
            }
            uVar13 = lookup_translation(0xe17d4 /* "Model " */);
            uVar13 = append_text(pcStack_38,uVar13);
            puVar15 = (undefined1 *)append_text(uVar13,0xde6c3 /* "0x" */);
            for (uVar33 = 0x3c; -1 < (int)uVar33; uVar33 = (ulong)((int)uVar33 - 4)) {
              *puVar15 = *(undefined1 *)((ulong)((uint)(uVar26 >> (uVar33 & 0x3f)) & 0xf) + 0xd7b68 /* "0123456789ABCDEF" */)
              ;
              puVar15 = puVar15 + 1;
            }
            *puVar15 = 0;
            return 1;
          }
          iVar8 = func_0x00061b46(*(undefined8 *)((uVar26 & 0xffffffff) * 0xc + 0xea750));
          if (-1 < iVar8) {
            pcStack_38 = (char *)append_text(pcStack_38,0xe0306 /* "* " */);
            uVar26 = (ulong)*(uint *)(param_3 + 4);
          }
          puVar25 = (undefined4 *)func_0x0005bc3a(4,uVar26 & 0xffffffff,&uStack_b8);
          if (puVar25 == (undefined4 *)0x0) {
            pcVar16 = (char *)func_0x0005bf0b(uStack_b8 & 0xffffffff);
          }
          else {
            piVar34 = (int *)func_0x0005e695(*puVar25);
            param_4 = pcStack_38;
            if (piVar34 != (int *)0x0) goto LAB_000a0f1e;
            pcVar16 = (char *)func_0x0005bee5(4,puVar25,0);
          }
          goto code_r0x000a47c1;
        }
        if (param_1 == 0x4f) {
          if ((uVar12 < 0xe6) && (lVar14 = *(long *)(uVar33 * 8 + 0x136ef8), lVar14 != 0)) {
            plVar17 = (long *)0xea750;
            for (uVar26 = 0; uVar26 != 0x680; uVar26 = uVar26 + 1) {
              if (*plVar17 == lVar14) goto LAB_000a4038;
              plVar17 = (long *)((long)plVar17 + 0xc);
            }
          }
        }
        else {
          uVar26 = (ulong)(uVar12 + *(ushort *)((long)_DAT_00185090 * 0xc + 0xfb5e4));
LAB_000a4038:
          if (-1 < (int)uVar26) goto LAB_000a403d;
        }
        param_3[0] = '\x05';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        lVar14 = 0xda81f /* "No favourites yet: Square on a model" */;
        goto LAB_000a0e65;
      }
      if (param_1 == 0x11) {
        param_3[0] = '\x01';
        param_3[1] = '\x12';
        param_3[2] = '\0';
        param_3[3] = '\0';
        *(uint *)(param_3 + 4) = uVar12 - 1;
        *(char **)(param_3 + 8) = pcStack_38;
        *(char *)((long)uStack_40 + 0x10) = '\0';
        *(char *)((long)uStack_40 + 0x11) = '\0';
        *(char *)((long)uStack_40 + 0x12) = '\0';
        *(char *)((long)uStack_40 + 0x13) = '\0';
        *(char *)((long)uStack_40 + 0x14) = '\0';
        *(char *)((long)uStack_40 + 0x15) = '\0';
        *(char *)((long)uStack_40 + 0x16) = '\0';
        *(char *)((long)uStack_40 + 0x17) = '\0';
        *(char *)((long)uStack_40 + 0x18) = '\0';
        *(char *)((long)uStack_40 + 0x19) = '\0';
        *(char *)((long)uStack_40 + 0x1a) = '\0';
        *(char *)((long)uStack_40 + 0x1b) = '\0';
        *(char *)((long)uStack_40 + 0x1c) = '\0';
        *(char *)((long)uStack_40 + 0x1d) = '\0';
        *(char *)((long)uStack_40 + 0x1e) = '\0';
        *(char *)((long)uStack_40 + 0x1f) = '\0';
        *(char *)((long)(uStack_40 + 1) + 0) = '\0';
        *(char *)((long)(uStack_40 + 1) + 1) = '\0';
        *(char *)((long)(uStack_40 + 1) + 2) = '\0';
        *(char *)((long)(uStack_40 + 1) + 3) = '\0';
        *(char *)((long)(uStack_40 + 1) + 4) = '\0';
        *(char *)((long)(uStack_40 + 1) + 5) = '\0';
        *(char *)((long)(uStack_40 + 1) + 6) = '\0';
        *(char *)((long)(uStack_40 + 1) + 7) = '\0';
        *(char *)((long)(uStack_40 + 1) + 8) = '\0';
        *(char *)((long)(uStack_40 + 1) + 9) = '\0';
        *(char *)((long)(uStack_40 + 1) + 10) = '\0';
        *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
        *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
        *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
        *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
        *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
        *(char *)((long)uStack_40 + 0) = '\0';
        *(char *)((long)uStack_40 + 1) = '\0';
        *(char *)((long)uStack_40 + 2) = '\0';
        *(char *)((long)uStack_40 + 3) = '\0';
        *(char *)((long)uStack_40 + 4) = '\0';
        *(char *)((long)uStack_40 + 5) = '\0';
        *(char *)((long)uStack_40 + 6) = '\0';
        *(char *)((long)uStack_40 + 7) = '\0';
        *(char *)((long)uStack_40 + 8) = '\0';
        *(char *)((long)uStack_40 + 9) = '\0';
        *(char *)((long)uStack_40 + 10) = '\0';
        *(char *)((long)uStack_40 + 0xb) = '\0';
        *(char *)((long)uStack_40 + 0xc) = '\0';
        *(char *)((long)uStack_40 + 0xd) = '\0';
        *(char *)((long)uStack_40 + 0xe) = '\0';
        *(char *)((long)uStack_40 + 0xf) = '\0';
        *(char *)((long)uStack_40 + 0x10) = '\0';
        *(char *)((long)uStack_40 + 0x11) = '\0';
        *(char *)((long)uStack_40 + 0x12) = '\0';
        *(char *)((long)uStack_40 + 0x13) = '\0';
        *(char *)((long)uStack_40 + 0x14) = '\0';
        *(char *)((long)uStack_40 + 0x15) = '\0';
        *(char *)((long)uStack_40 + 0x16) = '\0';
        *(char *)((long)uStack_40 + 0x17) = '\0';
        *(char *)((long)uStack_40 + 0x18) = '\0';
        *(char *)((long)uStack_40 + 0x19) = '\0';
        *(char *)((long)uStack_40 + 0x1a) = '\0';
        *(char *)((long)uStack_40 + 0x1b) = '\0';
        *(char *)((long)uStack_40 + 0x1c) = '\0';
        *(char *)((long)uStack_40 + 0x1d) = '\0';
        *(char *)((long)uStack_40 + 0x1e) = '\0';
        *(char *)((long)uStack_40 + 0x1f) = '\0';
        lVar35 = 0xfb5e0;
        lVar14 = ((long)(int)uVar12 + -1) * 0xc;
        uVar13 = ui_helper_a61c5((ulong)*(ushort *)((long)(int)uVar12 * 2 + 0x1040be) + 0x1035c0,
                                 *(undefined4 *)(lVar14 + 0xfb5e8));
        goto LAB_000a2962;
      }
LAB_000a1cd3:
      param_3[2] = '\x02';
      uVar13 = func_0x0005baff(pcStack_38,uVar12 + 1);
      param_4 = (char *)append_text(uVar13,0xdd078 /* ". " */);
      iVar8 = *(int *)(uVar33 * 4 + 0x104d90);
      if (iVar8 == -0x7e2e3b60) {
        piVar34 = (int *)0xe7993 /* "cheat_heal" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x72abc6c1) {
        piVar34 = (int *)0xe799e /* "armor_remove" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x6d12b0f7) {
        piVar34 = (int *)0xda0fc /* "achievement" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x67855af8) {
        piVar34 = (int *)0xdf95f /* "activity_lose" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x62732238) {
        piVar34 = (int *)0xe8dfa /* "pause" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x5c9fb74c) {
        piVar34 = (int *)0xe8413 /* "up_down" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x5b5f4b2d) {
        piVar34 = (int *)0xe6cb4 /* "notification_negative" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x4fa0d418) {
        piVar34 = (int *)0xe55af /* "area_stinger" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x4e7f7d29) {
        piVar34 = (int *)0xe2b06 /* "enter" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x47534fb9) {
        piVar34 = (int *)0xd8d23 /* "health_full_notification" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x3c71342c) {
        piVar34 = (int *)0xddbc2 /* "cheat_cash" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x36df9354) {
        piVar34 = (int *)0xe2183 /* "error" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x36cf3a1c) {
        piVar34 = (int *)0xddbdb /* "restock_notification" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x3633c7a9) {
        piVar34 = (int *)0xe4a95 /* "bag_remove" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x354ed0e9) {
        piVar34 = (int *)0xd648a /* "notification_boat_dock" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x27a6641f) {
        piVar34 = (int *)0xe841b /* "cheat_law" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x10eee12d) {
        piVar34 = (int *)0xe03a2 /* "scroll_zoom" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x10132b75) {
        piVar34 = (int *)0xd7a49 /* "cheat_inventory" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0xb596746) {
        piVar34 = (int *)0xe60c7 /* "cheat_world" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x85245fe) {
        piVar34 = (int *)0xe8425 /* "threat_indicator" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x5ce345b) {
        piVar34 = (int *)0xd7a59 /* "cheat_generic" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == -0x42fe8d4) {
        piVar34 = (int *)0xde510 /* "trick_shot" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x6c0ba6f) {
        piVar34 = (int *)0xe350e /* "objective_completed" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x7daed077) {
        piVar34 = (int *)0xe797f /* "achievement_special" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0xd109c91) {
        piVar34 = (int *)0xda0eb /* "toggle_character" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x117472fd) {
        piVar34 = (int *)0xddbb5 /* "activity_win" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x218a23c4) {
        piVar34 = (int *)0xdb237 /* "cheat_deactivate" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x229093e8) {
        piVar34 = (int *)0xe4a85 /* "toll_booth_pass" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x2505a370) {
        piVar34 = (int *)0xd70bb /* "resume" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x271c2bcf) {
        piVar34 = (int *)0xe3522 /* "cheat_vehicle" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x2c84219d) {
        piVar34 = (int *)0xd8d0d /* "notification_positive" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x34409e67) {
        piVar34 = (int *)0xe5595 /* "sell_vehicle" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x37418674) {
        piVar34 = (int *)0xdbe5a /* "back" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x43b53327) {
        piVar34 = (int *)0xddbcd /* "cheat_powerup" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x43fcfeeb) {
        piVar34 = (int *)0xe8407 /* "cheat_clock" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x45021b6f) {
        piVar34 = (int *)0xe2af2 /* "select" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x476d6530) {
        piVar34 = (int *)0xda919 /* "help_text" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x485f0a8f) {
        piVar34 = (int *)0xe55a2 /* "cash_counter" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x59b2c700) {
        piVar34 = (int *)0xd7a32 /* "weapon_discovery_toast" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x5e1d47a4) {
        piVar34 = (int *)0xd70c2 /* "left_right" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x5ef4b8a6) {
        piVar34 = (int *)0xe6cab /* "bag_stow" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x643f918e) {
        piVar34 = (int *)0xe60b6 /* "health_increment" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x64ef6849) {
        piVar34 = (int *)0xe9892 /* "animal_discovery_toast" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x687f2b4d) {
        piVar34 = (int *)0xd70cd /* "vehicle_discovery_toast" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x68c0cfae) {
        piVar34 = (int *)0xd647b /* "mission_choice" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x70c0eb35) {
        piVar34 = (int *)0xe55bc /* "cash_till_open" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x747d8197) {
        piVar34 = (int *)0xe2af9 /* "change_value" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x74cde4c6) {
        piVar34 = (int *)0xe7951 /* "notification_boat_undock" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0x7b418f1b) {
        piVar34 = (int *)0xe796a /* "notification_neutral" */;
        goto LAB_000a0f1e;
      }
      if (iVar8 == 0xc8d8754) {
        piVar34 = (int *)0xe3ff2 /* "activity_completed" */;
        goto LAB_000a0f1e;
      }
      goto LAB_000a3795;
    }
    param_3[0] = '\x01';
    param_3[1] = 'O';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    *(char **)(param_3 + 8) = pcStack_38;
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0) = '\0';
    *(char *)((long)(uStack_40 + 1) + 1) = '\0';
    *(char *)((long)(uStack_40 + 1) + 2) = '\0';
    *(char *)((long)(uStack_40 + 1) + 3) = '\0';
    *(char *)((long)(uStack_40 + 1) + 4) = '\0';
    *(char *)((long)(uStack_40 + 1) + 5) = '\0';
    *(char *)((long)(uStack_40 + 1) + 6) = '\0';
    *(char *)((long)(uStack_40 + 1) + 7) = '\0';
    *(char *)((long)(uStack_40 + 1) + 8) = '\0';
    *(char *)((long)(uStack_40 + 1) + 9) = '\0';
    *(char *)((long)(uStack_40 + 1) + 10) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0) = '\0';
    *(char *)((long)uStack_40 + 1) = '\0';
    *(char *)((long)uStack_40 + 2) = '\0';
    *(char *)((long)uStack_40 + 3) = '\0';
    *(char *)((long)uStack_40 + 4) = '\0';
    *(char *)((long)uStack_40 + 5) = '\0';
    *(char *)((long)uStack_40 + 6) = '\0';
    *(char *)((long)uStack_40 + 7) = '\0';
    *(char *)((long)uStack_40 + 8) = '\0';
    *(char *)((long)uStack_40 + 9) = '\0';
    *(char *)((long)uStack_40 + 10) = '\0';
    *(char *)((long)uStack_40 + 0xb) = '\0';
    *(char *)((long)uStack_40 + 0xc) = '\0';
    *(char *)((long)uStack_40 + 0xd) = '\0';
    *(char *)((long)uStack_40 + 0xe) = '\0';
    *(char *)((long)uStack_40 + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    uVar13 = lookup_translation(0xe49e3 /* "Favorites (" */);
    uVar13 = append_text(param_4,uVar13);
    uVar12 = func_0x00061b7a();
    break;
  case 8:
    lVar14 = uVar33 * 0x18;
    if ((0x1020901UL >> (param_2 & 0x3f) & 1) == 0) {
      param_3[0] = '\x01';
      param_3[1] = '\t';
      param_3[2] = '\0';
      param_3[3] = '\0';
      *(uint *)(param_3 + 4) = uVar12;
      *(char **)(param_3 + 8) = pcStack_38;
      *(char *)((long)uStack_40 + 0x10) = '\0';
      *(char *)((long)uStack_40 + 0x11) = '\0';
      *(char *)((long)uStack_40 + 0x12) = '\0';
      *(char *)((long)uStack_40 + 0x13) = '\0';
      *(char *)((long)uStack_40 + 0x14) = '\0';
      *(char *)((long)uStack_40 + 0x15) = '\0';
      *(char *)((long)uStack_40 + 0x16) = '\0';
      *(char *)((long)uStack_40 + 0x17) = '\0';
      *(char *)((long)uStack_40 + 0x18) = '\0';
      *(char *)((long)uStack_40 + 0x19) = '\0';
      *(char *)((long)uStack_40 + 0x1a) = '\0';
      *(char *)((long)uStack_40 + 0x1b) = '\0';
      *(char *)((long)uStack_40 + 0x1c) = '\0';
      *(char *)((long)uStack_40 + 0x1d) = '\0';
      *(char *)((long)uStack_40 + 0x1e) = '\0';
      *(char *)((long)uStack_40 + 0x1f) = '\0';
      *(char *)((long)(uStack_40 + 1) + 0) = '\0';
      *(char *)((long)(uStack_40 + 1) + 1) = '\0';
      *(char *)((long)(uStack_40 + 1) + 2) = '\0';
      *(char *)((long)(uStack_40 + 1) + 3) = '\0';
      *(char *)((long)(uStack_40 + 1) + 4) = '\0';
      *(char *)((long)(uStack_40 + 1) + 5) = '\0';
      *(char *)((long)(uStack_40 + 1) + 6) = '\0';
      *(char *)((long)(uStack_40 + 1) + 7) = '\0';
      *(char *)((long)(uStack_40 + 1) + 8) = '\0';
      *(char *)((long)(uStack_40 + 1) + 9) = '\0';
      *(char *)((long)(uStack_40 + 1) + 10) = '\0';
      *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
      *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
      *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
      *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
      *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
      *(char *)((long)uStack_40 + 0) = '\0';
      *(char *)((long)uStack_40 + 1) = '\0';
      *(char *)((long)uStack_40 + 2) = '\0';
      *(char *)((long)uStack_40 + 3) = '\0';
      *(char *)((long)uStack_40 + 4) = '\0';
      *(char *)((long)uStack_40 + 5) = '\0';
      *(char *)((long)uStack_40 + 6) = '\0';
      *(char *)((long)uStack_40 + 7) = '\0';
      *(char *)((long)uStack_40 + 8) = '\0';
      *(char *)((long)uStack_40 + 9) = '\0';
      *(char *)((long)uStack_40 + 10) = '\0';
      *(char *)((long)uStack_40 + 0xb) = '\0';
      *(char *)((long)uStack_40 + 0xc) = '\0';
      *(char *)((long)uStack_40 + 0xd) = '\0';
      *(char *)((long)uStack_40 + 0xe) = '\0';
      *(char *)((long)uStack_40 + 0xf) = '\0';
      *(char *)((long)uStack_40 + 0x10) = '\0';
      *(char *)((long)uStack_40 + 0x11) = '\0';
      *(char *)((long)uStack_40 + 0x12) = '\0';
      *(char *)((long)uStack_40 + 0x13) = '\0';
      *(char *)((long)uStack_40 + 0x14) = '\0';
      *(char *)((long)uStack_40 + 0x15) = '\0';
      *(char *)((long)uStack_40 + 0x16) = '\0';
      *(char *)((long)uStack_40 + 0x17) = '\0';
      *(char *)((long)uStack_40 + 0x18) = '\0';
      *(char *)((long)uStack_40 + 0x19) = '\0';
      *(char *)((long)uStack_40 + 0x1a) = '\0';
      *(char *)((long)uStack_40 + 0x1b) = '\0';
      *(char *)((long)uStack_40 + 0x1c) = '\0';
      *(char *)((long)uStack_40 + 0x1d) = '\0';
      *(char *)((long)uStack_40 + 0x1e) = '\0';
      *(char *)((long)uStack_40 + 0x1f) = '\0';
      uVar13 = append_text(pcStack_38,*(undefined8 *)(lVar14 + 0xd0df8));
      uVar13 = append_text(uVar13,0xddd49 /* " (" */);
      uVar13 = func_0x0005baff(uVar13,*(undefined2 *)(lVar14 + 0xd0e02));
      pcVar16 = (char *)append_text(uVar13,0xdc90f);
      if ((1L << (param_2 & 0x3f) & 0x3ffffffee1c600U) == 0) {
        return 1;
      }
      uVar13 = 0xd96d2 /* " - streamed" */;
LAB_000a387f:
      param_4 = param_4 + 0xc0;
      lVar14 = lookup_translation(uVar13);
LAB_000a3a9f:
      func_0x0005e10c(pcVar16,param_4,lVar14);
      return 1;
    }
    pcStack_38 = *(char **)(lVar14 + 0xd0df8);
    *param_3 = '\x06';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    goto LAB_000a0e84;
  case 9:
    lVar14 = ui_helper_a6164(param_2 & 0xffffffff,&uStack_b8);
    param_3[2] = '\x05';
    if (lVar14 != 0) {
      uVar13 = func_0x0005bee5(6,lVar14,0);
      uVar13 = func_0x0005bec6(pcStack_38,uVar13);
      uVar13 = append_text(uVar13,0xe3913 /* "  " */);
      uVar13 = func_0x0005baff(uVar13,uStack_b8._4_2_);
      uVar13 = append_text(uVar13,0xe0304);
      uVar12 = (uint)uStack_b8._6_2_;
      goto code_r0x000a28dd;
    }
    goto code_r0x000a46ea;
  case 10:
    param_3[2] = '\x05';
    piVar34 = *(int **)(uVar33 * 0x38 + 0xd2160);
    goto LAB_000a0f1e;
  case 0xc:
    param_3[0] = '\x01';
    param_3[1] = '\r';
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = uVar12;
    lVar24 = 0x103ba0;
    *(char **)(param_3 + 8) = pcStack_38;
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0) = '\0';
    *(char *)((long)(uStack_40 + 1) + 1) = '\0';
    *(char *)((long)(uStack_40 + 1) + 2) = '\0';
    *(char *)((long)(uStack_40 + 1) + 3) = '\0';
    *(char *)((long)(uStack_40 + 1) + 4) = '\0';
    *(char *)((long)(uStack_40 + 1) + 5) = '\0';
    *(char *)((long)(uStack_40 + 1) + 6) = '\0';
    *(char *)((long)(uStack_40 + 1) + 7) = '\0';
    *(char *)((long)(uStack_40 + 1) + 8) = '\0';
    *(char *)((long)(uStack_40 + 1) + 9) = '\0';
    *(char *)((long)(uStack_40 + 1) + 10) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0) = '\0';
    *(char *)((long)uStack_40 + 1) = '\0';
    *(char *)((long)uStack_40 + 2) = '\0';
    *(char *)((long)uStack_40 + 3) = '\0';
    *(char *)((long)uStack_40 + 4) = '\0';
    *(char *)((long)uStack_40 + 5) = '\0';
    *(char *)((long)uStack_40 + 6) = '\0';
    *(char *)((long)uStack_40 + 7) = '\0';
    *(char *)((long)uStack_40 + 8) = '\0';
    *(char *)((long)uStack_40 + 9) = '\0';
    *(char *)((long)uStack_40 + 10) = '\0';
    *(char *)((long)uStack_40 + 0xb) = '\0';
    *(char *)((long)uStack_40 + 0xc) = '\0';
    *(char *)((long)uStack_40 + 0xd) = '\0';
    *(char *)((long)uStack_40 + 0xe) = '\0';
    *(char *)((long)uStack_40 + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    lVar35 = 0x102510;
    goto code_r0x000a294a;
  case 0xd:
    param_3[2] = '\r';
    iVar8 = uVar12 + *(ushort *)((long)iRam0000000000185088 * 0xc + 0x102514);
    *(int *)(param_3 + 4) = iVar8;
    uStack_140 = 2;
    goto LAB_000a2a4e;
  case 0xe:
    param_3[0] = '\x01';
    param_3[1] = '\x0f';
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = uVar12;
    lVar24 = 0x103c10;
    *(char **)(param_3 + 8) = pcStack_38;
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0) = '\0';
    *(char *)((long)(uStack_40 + 1) + 1) = '\0';
    *(char *)((long)(uStack_40 + 1) + 2) = '\0';
    *(char *)((long)(uStack_40 + 1) + 3) = '\0';
    *(char *)((long)(uStack_40 + 1) + 4) = '\0';
    *(char *)((long)(uStack_40 + 1) + 5) = '\0';
    *(char *)((long)(uStack_40 + 1) + 6) = '\0';
    *(char *)((long)(uStack_40 + 1) + 7) = '\0';
    *(char *)((long)(uStack_40 + 1) + 8) = '\0';
    *(char *)((long)(uStack_40 + 1) + 9) = '\0';
    *(char *)((long)(uStack_40 + 1) + 10) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0) = '\0';
    *(char *)((long)uStack_40 + 1) = '\0';
    *(char *)((long)uStack_40 + 2) = '\0';
    *(char *)((long)uStack_40 + 3) = '\0';
    *(char *)((long)uStack_40 + 4) = '\0';
    *(char *)((long)uStack_40 + 5) = '\0';
    *(char *)((long)uStack_40 + 6) = '\0';
    *(char *)((long)uStack_40 + 7) = '\0';
    *(char *)((long)uStack_40 + 8) = '\0';
    *(char *)((long)uStack_40 + 9) = '\0';
    *(char *)((long)uStack_40 + 10) = '\0';
    *(char *)((long)uStack_40 + 0xb) = '\0';
    *(char *)((long)uStack_40 + 0xc) = '\0';
    *(char *)((long)uStack_40 + 0xd) = '\0';
    *(char *)((long)uStack_40 + 0xe) = '\0';
    *(char *)((long)uStack_40 + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    lVar35 = 0x102770;
code_r0x000a294a:
    lVar14 = uVar33 * 0xc;
    uVar13 = ui_helper_a61c5((ulong)*(ushort *)(lVar24 + uVar33 * 2) + 0x1035c0,
                             *(undefined4 *)(lVar14 + 8 + lVar35));
LAB_000a2962:
    uVar13 = append_text(param_4,uVar13);
    uVar13 = append_text(uVar13,0xddd49 /* " (" */);
    uVar12 = (uint)*(ushort *)(lVar14 + 6 + lVar35);
    break;
  case 0x10:
    lVar14 = func_0x0005ca71();
    if (*(int *)(lVar14 + 8) != 0) {
      param_3[2] = '\x0f';
      *(uint *)(param_3 + 4) = uVar12;
      lVar14 = func_0x0005ca71();
      lVar35 = uVar33 * 0x28;
      lVar14 = lVar14 + 0x10 + lVar35;
      if (((*(int *)(lVar14 + 0x18) != 0) &&
          (lVar24 = func_0x0005ca71(),
          *(int *)(lVar24 + 0x510 + uVar33 * 4) == *(int *)(lVar14 + 0x18))) &&
         (lVar24 = func_0x0005ca71(), *(char *)(lVar24 + 0x290 + lVar35) != '\0')) {
        lVar14 = func_0x0005ca71();
        piVar34 = (int *)(lVar14 + 0x290 + lVar35);
        uRam0000000000185644 = uRam0000000000185644 | 1 << (uVar12 & 0x1f);
        param_4 = pcStack_38;
        goto LAB_000a0f1e;
      }
      bVar6 = (byte)param_2 & 0x1f;
      uRam0000000000185644 = uRam0000000000185644 & (-2 << bVar6 | 0xfffffffeU >> 0x20 - bVar6);
      piVar34 = (int *)ui_helper_a641c(*(undefined4 *)(lVar14 + 4));
      if (piVar34 != (int *)0x0) {
        param_4 = pcStack_38;
        if ((char)*piVar34 == 'b') {
          piVar34 = (int *)((long)piVar34 + (ulong)((char)piVar34[1] == '_') * 5);
        }
        goto LAB_000a0f1e;
      }
      uVar13 = 0xd6473 /* "vehicle" */;
code_r0x000a3e10:
      piVar34 = (int *)lookup_translation(uVar13);
      param_4 = pcStack_38;
      goto LAB_000a0f1e;
    }
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    lVar14 = 0xe82f8 /* "No personal vehicles" */;
    goto LAB_000a0e65;
  case 0x14:
    if (iRam0000000000185098 != 0) {
      param_3[2] = '\x11';
      *(uint *)(param_3 + 4) = uVar12;
      lVar14 = func_0x0005bc3a(1,*(undefined4 *)(lRam0000000000185390 + (ulong)(uVar12 << 5)),
                               &uStack_b8);
      if (lVar14 != 0) {
        lVar35 = func_0x0005e695(*(undefined4 *)(lVar14 + 4));
        if (lVar35 == 0) {
          lVar35 = func_0x0005bee5(1,lVar14,0);
        }
        func_0x0005bec6(pcStack_38,lVar35);
        return 1;
      }
      if ((int)uStack_b8 == 2) {
        uVar13 = lookup_translation(0xda0e2 /* "Outfit #" */);
        uVar13 = append_text(pcStack_38,uVar13);
        func_0x0005baff(uVar13,uVar12 + 1);
        return 1;
      }
      lVar14 = func_0x0005bf0b();
      param_4 = pcStack_38;
LAB_0009f95f:
      append_text(param_4,lVar14);
      return 1;
    }
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    lVar14 = 0xe339d /* "No outfits" */;
    goto LAB_000a0e65;
  case 0x16:
    if (uVar12 == 0) {
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = '4';
      param_3[9] = -0x46;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\\';
      param_3[0x11] = '-';
      param_3[0x12] = '\x18';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      param_3[0x30] = '\0';
      param_3[0x31] = '\0';
      param_3[0x32] = '\0';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
      param_3[0x38] = ';';
      param_3[0x39] = -0x16;
      param_3[0x3a] = '\x01';
      param_3[0x3b] = 'k';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      return 1;
    }
    bVar39 = 2 < (int)uVar12 && _DAT_001289f4 != 0;
    iVar8 = (uVar12 - 1) + (uint)bVar39;
    if (iVar8 == 0xd) {
      param_3[0] = '\x01';
      param_3[1] = '>';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = -0x22;
      param_3[9] = -0x6a;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x30] = '\0';
      param_3[0x31] = '\0';
      param_3[0x32] = '\0';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      goto code_r0x000a38c0;
    }
    iVar9 = uVar12 + bVar39;
    if (iVar9 < 4) {
      if (iVar9 == 3) {
        param_3[0] = '\x01';
        param_3[1] = '\x1b';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        pcStack_38 = (char *)0xd9703 /* "Body shape" */;
      }
      else if (iVar8 == 0) {
        bVar39 = _DAT_001289f4 != 0;
        pcVar16 = param_3 + 2;
        *param_3 = '\x01';
        if (bVar39) {
          param_3[1] = -4;
          param_3[6] = '\0';
          param_3[7] = '\0';
          pcVar16[0] = '\0';
          pcVar16[1] = '\0';
          pcVar16[2] = '\0';
          pcVar16[3] = '\0';
          param_3[8] = -0x44;
          param_3[9] = '\x13';
          param_3[10] = '\x0e';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          param_3[0x30] = '\0';
          param_3[0x31] = '\0';
          param_3[0x32] = '\0';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          param_3[0x18] = '\0';
          param_3[0x19] = '\0';
          param_3[0x1a] = '\0';
          param_3[0x1b] = '\0';
          param_3[0x1c] = '\0';
          param_3[0x1d] = '\0';
          param_3[0x1e] = '\0';
          param_3[0x1f] = '\0';
          param_3[0x20] = '\0';
          param_3[0x21] = '\0';
          param_3[0x22] = '\0';
          param_3[0x23] = '\0';
          param_3[0x24] = '\0';
          param_3[0x25] = '\0';
          param_3[0x26] = '\0';
          param_3[0x27] = '\0';
          param_3[0x28] = '\0';
          param_3[0x29] = '\0';
          param_3[0x2a] = '\0';
          param_3[0x2b] = '\0';
          param_3[0x2c] = '\0';
          param_3[0x2d] = '\0';
          param_3[0x2e] = '\0';
          param_3[0x2f] = '\0';
code_r0x000a4809:
          param_3[0x38] = -0x1c;
          param_3[0x39] = -0x55;
          param_3[0x3a] = -0x3e;
          param_3[0x3b] = ':';
          param_3[0x3c] = '\0';
          param_3[0x3d] = '\0';
          param_3[0x3e] = '\0';
          param_3[0x3f] = '\0';
          return 1;
        }
        param_3[1] = '\x14';
        param_3[6] = '\0';
        param_3[7] = '\0';
        pcVar16[0] = '\0';
        pcVar16[1] = '\0';
        pcVar16[2] = '\0';
        pcVar16[3] = '\0';
        pcStack_38 = (char *)0xe7774 /* "Ready outfits" */;
      }
      else {
        param_3[0] = '\x01';
        param_3[1] = '\x1a';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        pcStack_38 = (char *)0xd8c70 /* "Worn items (Cross: take off)" */;
      }
      goto LAB_000a0e84;
    }
    uVar12 = *(uint *)((ulong)(iVar9 - 4U) * 4 + 0x104090);
    param_3[0] = '\x01';
    param_3[1] = '\x19';
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = iVar9 - 4U;
    lVar14 = (ulong)uVar12 + 0xf6260;
code_r0x000a44d0:
    *(long *)(param_3 + 8) = lVar14;
    goto LAB_000a0e88;
  case 0x17:
    if (uVar12 == 0) {
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '\x13';
      param_3[3] = '\0';
      param_3[4] = -1;
      param_3[5] = -1;
      param_3[6] = -1;
      param_3[7] = -1;
      uVar13 = 0xe5303 /* "Undo last change" */;
code_r0x000a38ad:
      *(undefined8 *)(param_3 + 8) = uVar13;
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      param_3[0x30] = '\0';
      param_3[0x31] = '\0';
      param_3[0x32] = '\0';
      param_3[0x33] = '\0';
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
code_r0x000a38c0:
      param_3[0x38] = '\x7f';
      param_3[0x39] = -0x7e;
      param_3[0x3a] = -0x7b;
      param_3[0x3b] = '\t';
      param_3[0x3c] = '\0';
      param_3[0x3d] = '\0';
      param_3[0x3e] = '\0';
      param_3[0x3f] = '\0';
      return 1;
    }
    lVar14 = (long)iRam00000000001850a8;
    if (*(int *)(lVar14 * 4 + 0x18509c) != 0) {
      param_3[2] = '\x13';
      *(uint *)(param_3 + 4) = uVar12 - 1;
      func_0x0005e151(pcStack_38,
                      *(undefined4 *)
                       (((long)*(int *)(lVar14 * 4 + 0x18539c) + -1 + (long)(int)uVar12) * 8 +
                       0x1415d0),0);
      return 1;
    }
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    lVar14 = 0xdba55 /* "No items" */;
    goto LAB_000a0e65;
  case 0x18:
    param_3[0] = '\x01';
    param_3[1] = '\x17';
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = uVar12;
    *(char **)(param_3 + 8) = pcStack_38;
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0) = '\0';
    *(char *)((long)(uStack_40 + 1) + 1) = '\0';
    *(char *)((long)(uStack_40 + 1) + 2) = '\0';
    *(char *)((long)(uStack_40 + 1) + 3) = '\0';
    *(char *)((long)(uStack_40 + 1) + 4) = '\0';
    *(char *)((long)(uStack_40 + 1) + 5) = '\0';
    *(char *)((long)(uStack_40 + 1) + 6) = '\0';
    *(char *)((long)(uStack_40 + 1) + 7) = '\0';
    *(char *)((long)(uStack_40 + 1) + 8) = '\0';
    *(char *)((long)(uStack_40 + 1) + 9) = '\0';
    *(char *)((long)(uStack_40 + 1) + 10) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0) = '\0';
    *(char *)((long)uStack_40 + 1) = '\0';
    *(char *)((long)uStack_40 + 2) = '\0';
    *(char *)((long)uStack_40 + 3) = '\0';
    *(char *)((long)uStack_40 + 4) = '\0';
    *(char *)((long)uStack_40 + 5) = '\0';
    *(char *)((long)uStack_40 + 6) = '\0';
    *(char *)((long)uStack_40 + 7) = '\0';
    *(char *)((long)uStack_40 + 8) = '\0';
    *(char *)((long)uStack_40 + 9) = '\0';
    *(char *)((long)uStack_40 + 10) = '\0';
    *(char *)((long)uStack_40 + 0xb) = '\0';
    *(char *)((long)uStack_40 + 0xc) = '\0';
    *(char *)((long)uStack_40 + 0xd) = '\0';
    *(char *)((long)uStack_40 + 0xe) = '\0';
    *(char *)((long)uStack_40 + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    uVar13 = lookup_translation(*(undefined8 *)(uVar33 * 8 + 0xd18b0));
    uVar13 = append_text(param_4,uVar13);
    uVar13 = append_text(uVar13,0xddd49 /* " (" */);
    uVar12 = *(uint *)(uVar33 * 4 + 0x18509c);
    break;
  case 0x19:
    lVar14 = (long)(int)(iRam0000000000185398 + uVar12) * 0x14;
    bVar39 = (*(byte *)(lVar14 + 0xf3a33) & 4) == 0;
    iVar8 = iRam0000000000185398 + uVar12;
    if (!bVar39) {
      iVar8 = iRam0000000000185398 + 0x10 + uVar12;
    }
    param_3[0x20] = '\0';
    param_3[0x21] = '\0';
    param_3[0x22] = '\0';
    param_3[0x23] = '\0';
    param_3[0x24] = '\0';
    param_3[0x25] = '\0';
    param_3[0x26] = '\0';
    param_3[0x27] = '\0';
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    param_3[0x30] = '\0';
    param_3[0x31] = '\0';
    param_3[0x32] = '\0';
    param_3[0x33] = '\0';
    param_3[0x34] = '\0';
    param_3[0x35] = '\0';
    param_3[0x36] = '\0';
    param_3[0x37] = '\0';
    param_3[0x38] = '\0';
    param_3[0x39] = '\0';
    param_3[0x3a] = '\0';
    param_3[0x3b] = '\0';
    param_3[0x3c] = '\0';
    param_3[0x3d] = '\0';
    param_3[0x3e] = '\0';
    param_3[0x3f] = '\0';
    param_3[0x10] = '\0';
    param_3[0x11] = '\0';
    param_3[0x12] = '\0';
    param_3[0x13] = '\0';
    param_3[0x14] = '\0';
    param_3[0x15] = '\0';
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    param_3[0x18] = '\0';
    param_3[0x19] = '\0';
    param_3[0x1a] = '\0';
    param_3[0x1b] = '\0';
    param_3[0x1c] = '\0';
    param_3[0x1d] = '\0';
    param_3[0x1e] = '\0';
    param_3[0x1f] = '\0';
    param_3[0x20] = '\0';
    param_3[0x21] = '\0';
    param_3[0x22] = '\0';
    param_3[0x23] = '\0';
    param_3[0x24] = '\0';
    param_3[0x25] = '\0';
    param_3[0x26] = '\0';
    param_3[0x27] = '\0';
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    *param_3 = '\x01';
    param_3[1] = bVar39 + '\x17';
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(int *)(param_3 + 4) = iVar8;
    *(char **)(param_3 + 8) = pcStack_38;
    piVar34 = (int *)ui_helper_a61c5((ulong)*(uint *)(lVar14 + 0xf3a28) + 0xf6260,
                                     *(undefined4 *)(lVar14 + 0xf3a24));
    goto LAB_000a0f1e;
  case 0x1a:
    if (_DAT_001289f4 == 0) {
      if (uVar12 == 0) {
        param_3[0] = '\0';
        param_3[1] = '\0';
        param_3[2] = '\x13';
        param_3[3] = '\0';
        param_3[4] = '\x18';
        param_3[5] = -4;
        param_3[6] = -1;
        param_3[7] = -1;
        pcStack_38 = (char *)0xe16e4 /* "Remove all tattoos" */;
        goto LAB_000a0e84;
      }
      uVar26 = (ulong)(uVar12 - 1);
    }
    if (_DAT_0012a344 == 0) {
code_r0x000a3a17:
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      lVar14 = 0xe97fc /* "Nothing worn" */;
      goto LAB_000a0e65;
    }
    uVar12 = ui_helper_a560f(0xffffffffffffffff,uVar26);
    pcVar16 = pcStack_38;
    if ((int)uVar12 < 0) {
      return 0;
    }
    iVar8 = *(int *)((ulong)uVar12 * 0x30 + 0x12a4fc);
    param_3[0] = '\x01';
    param_3[1] = -0x2a;
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(int *)(param_3 + 4) = iVar8;
    *(char **)(param_3 + 8) = pcStack_38;
    *(undefined1 (*) [32])(*uStack_40 + 0x10) = ZEXT1232(ZEXT812(0));
    *uStack_40 = ZEXT1232(ZEXT812(0));
    pcVar29 = pcStack_38 + 0xb0;
    uVar13 = lookup_translation((ulong)*(uint *)((long)iVar8 * 4 + 0x104090) + 0xf6260);
    uVar13 = func_0x0005e10c(pcVar16,pcVar29,uVar13);
    uVar13 = append_text(uVar13,0xddd49 /* " (" */);
    uVar12 = ui_helper_a560f(iVar8,0xffffffffffffffff);
    break;
  case 0x1b:
    iVar8 = uVar12 - 1;
    lVar14 = (long)iVar8;
    if (uVar12 == 2) {
      uVar13 = 0xe4e5e /* "Muscle" */;
code_r0x000a3c81:
      lVar35 = lookup_translation(uVar13);
    }
    else {
      if (uVar12 == 1) {
        uVar13 = 0xd7946 /* "Build" */;
        goto code_r0x000a3c81;
      }
      if (uVar12 == 0) {
        param_3[0] = '\0';
        param_3[1] = '\0';
        param_3[2] = '4';
        param_3[3] = '\0';
        param_3[4] = '\x0f';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        uVar13 = 0xdd06d /* "Reset body" */;
        goto code_r0x000a38ad;
      }
      lVar35 = *(long *)(lVar14 * 8 + 0x133990);
      if (lVar35 == 0) {
        uVar13 = 0xdedcc /* "Body part" */;
        goto code_r0x000a3c81;
      }
    }
    uVar12 = uRam00000000000d38b4;
    if (1 < *(int *)(lVar14 * 4 + 0x12fdd0)) {
      iVar9 = iRam000000000012fdd0;
      if (iVar8 != 0) {
        iVar9 = *(int *)(lVar14 * 4 + 0x12fdd0) + -1;
      }
      param_3[0] = '\x03';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      *(long *)(param_3 + 8) = lVar35;
      *(long *)(param_3 + 0x10) = lVar14 * 4 + 0x12fc90;
      *(uint *)(param_3 + 0x18) = (uint)(iVar8 == 0);
      *(int *)(param_3 + 0x1c) = iVar9;
      *(undefined1 (*) [32])(param_3 + 0x20) = ZEXT432(uVar12);
      return 1;
    }
    auVar44._0_12_ = ZEXT812(0);
    auVar44._12_4_ = 0;
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    *(long *)(param_3 + 8) = lVar35;
    param_3[0x10] = '\0';
    param_3[0x11] = '\0';
    param_3[0x12] = '\0';
    param_3[0x13] = '\0';
    param_3[0x14] = '\0';
    param_3[0x15] = '\0';
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    pcStack_38 = (char *)0xdf8d6 /* "not available" */;
    goto LAB_000a059a;
  case 0x23:
    param_3[2] = '\x17';
    func_0x0005bbd8(pcStack_38,7,
                    *(undefined4 *)(*(long *)((long)_DAT_001850b0 * 0x18 + 0xd17f0) + uVar33 * 8));
    return 1;
  case 0x26:
    param_3[0] = '\x01';
    param_3[1] = '\'';
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = uVar12;
    lVar14 = uVar33 * 0xc;
    *(char **)(param_3 + 8) = pcStack_38;
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0) = '\0';
    *(char *)((long)(uStack_40 + 1) + 1) = '\0';
    *(char *)((long)(uStack_40 + 1) + 2) = '\0';
    *(char *)((long)(uStack_40 + 1) + 3) = '\0';
    *(char *)((long)(uStack_40 + 1) + 4) = '\0';
    *(char *)((long)(uStack_40 + 1) + 5) = '\0';
    *(char *)((long)(uStack_40 + 1) + 6) = '\0';
    *(char *)((long)(uStack_40 + 1) + 7) = '\0';
    *(char *)((long)(uStack_40 + 1) + 8) = '\0';
    *(char *)((long)(uStack_40 + 1) + 9) = '\0';
    *(char *)((long)(uStack_40 + 1) + 10) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0) = '\0';
    *(char *)((long)uStack_40 + 1) = '\0';
    *(char *)((long)uStack_40 + 2) = '\0';
    *(char *)((long)uStack_40 + 3) = '\0';
    *(char *)((long)uStack_40 + 4) = '\0';
    *(char *)((long)uStack_40 + 5) = '\0';
    *(char *)((long)uStack_40 + 6) = '\0';
    *(char *)((long)uStack_40 + 7) = '\0';
    *(char *)((long)uStack_40 + 8) = '\0';
    *(char *)((long)uStack_40 + 9) = '\0';
    *(char *)((long)uStack_40 + 10) = '\0';
    *(char *)((long)uStack_40 + 0xb) = '\0';
    *(char *)((long)uStack_40 + 0xc) = '\0';
    *(char *)((long)uStack_40 + 0xd) = '\0';
    *(char *)((long)uStack_40 + 0xe) = '\0';
    *(char *)((long)uStack_40 + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    uVar13 = ui_helper_a61c5((ulong)*(uint *)(lVar14 + 0xfa134) + 0xf32a0,
                             *(undefined4 *)(lVar14 + 0xfa138));
    uVar13 = append_text(param_4,uVar13);
    uVar13 = append_text(uVar13,0xddd49 /* " (" */);
    uVar12 = (uint)*(ushort *)(lVar14 + 0xfa132);
    break;
  case 0x27:
    lVar14 = (ulong)(*(ushort *)((long)_DAT_001850b4 * 0xc + 0xfa130) + uVar12) * 0x10;
    uVar26 = (ulong)*(ushort *)(lVar14 + 0xf1e3e);
    if (uVar26 == 0) {
      lVar35 = uVar33 + *(ushort *)((long)_DAT_001850b4 * 0xc + 0xfa130);
      if (*(char *)(lVar35 + 0x1241f0) != '\0') {
        uVar26 = lVar35 * 0x1c;
        lVar35 = 0x124340;
        goto code_r0x000a3752;
      }
      piVar34 = (int *)func_0x0005e695(*(undefined4 *)(lVar14 + 0xf1e38));
    }
    else {
      lVar35 = 0xf32a0;
code_r0x000a3752:
      piVar34 = (int *)(lVar35 + uVar26);
    }
    param_3[2] = '\x19';
    *(uint *)(param_3 + 4) = uVar12 + *(ushort *)((long)_DAT_001850b4 * 0xc + 0xfa130);
    param_4 = pcStack_38;
    if (piVar34 == (int *)0x0) {
      uVar13 = lookup_translation(0xdb16d /* "Vehicle " */);
      param_4 = (char *)append_text(pcStack_38,uVar13);
      iVar8 = *(int *)(lVar14 + 0xf1e38);
LAB_000a3795:
      func_0x0005e7c6(param_4,iVar8);
      return 1;
    }
    goto LAB_000a0f1e;
  case 0x28:
    if (uVar12 != 0) {
      uVar38 = 0;
      lVar14 = 0;
      uVar10 = 0;
      uVar26 = 0xffffffff;
      while( true ) {
        iVar8 = (int)uVar26;
        if ((-1 < iVar8) || (iRam0000000000156ce0 <= lVar14)) break;
        uVar26 = 0xffffffff;
        bVar6 = *(byte *)((ulong)*(byte *)(lVar14 + 0x156dd0) * 8 + 0xfa256);
        if (uVar38 + 1 == uVar12) {
          uVar26 = (ulong)(uint)bVar6;
        }
        uVar5 = uVar38 + 1;
        if ((uVar10 >> (bVar6 & 0x1f) & 1) != 0) {
          uVar26 = 0xffffffff;
          uVar5 = uVar38;
        }
        uVar38 = uVar5;
        uVar10 = uVar10 | 1 << (bVar6 & 0x1f);
        lVar14 = lVar14 + 1;
      }
      if (-1 < iVar8) {
        uVar13 = vehicle_part_label(*(undefined4 *)(uVar26 * 0x10 + 0xd2940),
                                    *(undefined8 *)(uVar26 * 0x10 + 0xd2948));
        param_3[0] = '\x01';
        param_3[1] = '+';
        param_3[2] = '\0';
        param_3[3] = '\0';
        *(int *)(param_3 + 4) = iVar8;
        goto code_r0x000a31c5;
      }
    }
    param_3[0] = '\x01';
    param_3[1] = ')';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = -1;
    param_3[5] = -1;
    param_3[6] = -1;
    param_3[7] = -1;
    pcStack_38 = (char *)0xda80c /* "Styles (whole car)" */;
    goto LAB_000a0e84;
  case 0x29:
    if (_DAT_00156ce4 == 0) goto code_r0x000a3926;
    param_3[2] = '\x1c';
    if ((iRam0000000000156dc4 != 0) && (iRam0000000000156dc4 == *(int *)(uVar33 * 8 + 0x1415d0))) {
      pcStack_38 = (char *)append_text(pcStack_38,0xe0306 /* "* " */);
    }
    if (iRam00000000001568c8 < -1) {
      piVar34 = (int *)&uStack_b8;
      uVar26 = *(ulong *)(uVar33 * 8 + 0x1415d0);
      uVar12 = (uint)(uVar26 >> 0x20);
      uVar13 = color_swatch(pcStack_38,uVar12 & 0xffffff,piVar34);
      uVar36 = lookup_translation((long)*(int *)((ulong)(uVar12 >> 0x1a & 3) * 4 + 0x103c44) +
                                  0x103c44);
      uVar13 = append_text(uVar13,uVar36);
      uVar36 = lookup_translation((long)*(int *)((uVar26 >> 0x3c) * 4 + 0x103c54) + 0x103c54);
      uVar13 = append_text(uVar13,uVar36);
      uVar36 = 0xe0309 /* " #" */;
      goto code_r0x000a2e08;
    }
    if ((iRam00000000001568c8 < 0) ||
       (lVar14 = func_0x00064444(*(undefined4 *)(uVar33 * 8 + 0x1415d0)), lVar14 == 0)) {
code_r0x000a3dca:
      aiStack_108[0] = 2;
      bVar39 = true;
      if ((iRam00000000001568c8 < 0) ||
         (lVar14 = func_0x0005bc3a(9,*(undefined4 *)(uVar33 * 8 + 0x1415d0),aiStack_108),
         lVar14 == 0)) {
        piVar34 = (int *)0x0;
        bVar39 = true;
        goto code_r0x000a3e57;
      }
      piVar34 = (int *)0x0;
      pcVar16 = (char *)func_0x0005bee5(9,lVar14,0);
    }
    else {
      uVar11 = func_0x0006d45c(lVar14);
      piVar34 = (int *)func_0x0005e695(uVar11);
      aiStack_108[0] = 2;
      if (piVar34 == (int *)0x0) goto code_r0x000a3dca;
      bVar39 = false;
code_r0x000a3e57:
      pcVar16 = (char *)0x0;
    }
    if (((-1 < iRam00000000001568c8) && (iRam00000000001568c8 == 0x6f)) &&
       (uVar26 = *(ulong *)(uVar33 * 8 + 0x1415d0), (uint)(uVar26 >> 0x20) < 0xfb)) {
      pcStack_38 = (char *)color_swatch(pcStack_38,*(undefined4 *)((uVar26 >> 0x20) * 4 + 0x103ca0),
                                        &uStack_b8);
    }
    param_4 = pcStack_38;
    if (!bVar39) goto LAB_000a0f1e;
    if (pcVar16 != (char *)0x0) {
code_r0x000a47c1:
      func_0x0005bec6(pcStack_38,pcVar16);
      return 1;
    }
    if (aiStack_108[0] != 1) {
      if (-1 < iRam00000000001568c8) {
        piVar34 = (int *)0xfa600;
        puVar20 = (ushort *)0x105dd0;
        for (uVar26 = 0; uVar26 != 0x23d; uVar26 = uVar26 + 1) {
          if (*piVar34 == *(int *)(uVar33 * 8 + 0x1415d0)) {
            if (0x123 < uVar26) {
              uVar26 = (ulong)*puVar20;
              lVar14 = 0x106250;
              goto code_r0x000a38e4;
            }
            break;
          }
          puVar20 = puVar20 + 1;
          piVar34 = piVar34 + 1;
        }
      }
      if (iRam00000000001568c8 == -1) {
        uVar13 = lookup_translation(0xe0bbf /* "Style" */);
      }
      else if (iRam0000000000119374 < 0) {
        uVar13 = customization_label(iRam00000000001568c8);
      }
      else {
        uVar13 = vehicle_part_label(*(undefined4 *)((long)iRam0000000000119374 * 0x18 + 0xbd730),
                                    *(undefined8 *)((long)iRam0000000000119374 * 0x18 + 0xbd738));
      }
      uVar13 = append_text(pcStack_38,uVar13);
      uVar13 = append_text(uVar13,0xd722b);
      uVar12 = uVar12 + 1;
code_r0x000a28dd:
      func_0x0005baff(uVar13,uVar12);
      return 1;
    }
code_r0x000a46ea:
    piVar34 = (int *)0xdbcb2 /* "..." */;
    param_4 = pcStack_38;
    goto LAB_000a0f1e;
  case 0x2b:
    uVar38 = 0;
    lVar14 = 0;
    uVar26 = 0xffffffff;
    while ((iVar8 = (int)uVar26, lVar14 < iRam0000000000156ce0 && (iVar8 < 0))) {
      uVar26 = (ulong)*(byte *)(lVar14 + 0x156dd0);
      lVar35 = uVar26 * 8;
      if (uVar38 != uVar12) {
        uVar26 = 0xffffffff;
      }
      bVar39 = uRam00000000001850bc == *(byte *)(lVar35 + 0xfa256);
      if (!bVar39) {
        uVar26 = 0xffffffff;
      }
      lVar14 = lVar14 + 1;
      uVar38 = uVar38 + bVar39;
    }
    if (-1 < iVar8) {
      uVar13 = customization_label(uVar26);
      *param_3 = '\x01';
      param_3[1] = (iVar8 == 0) * '\x03' + ')';
      param_3[2] = '\0';
      param_3[3] = '\0';
      *(int *)(param_3 + 4) = iVar8;
code_r0x000a31c5:
      *(undefined8 *)(param_3 + 8) = uVar13;
      *uStack_40 = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(*uStack_40 + 0x10) = ZEXT1232(ZEXT812(0));
      return 1;
    }
    if ((uVar12 == 0) || (uRam00000000001850bc != 0)) goto code_r0x000a3926;
    pcStack_38 = (char *)vehicle_part_label(0x39d5e253,0xe824c /* "Rim size" */);
    param_3[0] = '\x01';
    param_3[1] = 'n';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    goto LAB_000a0e84;
  case 0x2c:
    iVar8 = -1;
    puVar18 = (undefined8 *)0xbd738;
    iVar9 = 1000;
    for (lVar14 = 0; lVar14 != 0x2c; lVar14 = lVar14 + 4) {
      iVar8 = iVar8 + (uint)(0 < *(int *)(lVar14 + 0x156e50));
      if ((int)uVar12 <= iVar8) {
        uVar12 = *(uint *)(lVar14 + 0x156e50);
        if (uVar12 != 0) {
          param_3[0] = '\x01';
          param_3[1] = ')';
          param_3[2] = '\0';
          param_3[3] = '\0';
          *(int *)(param_3 + 4) = iVar9;
          *(char **)(param_3 + 8) = pcStack_38;
          *(char *)((long)uStack_40 + 0x10) = '\0';
          *(char *)((long)uStack_40 + 0x11) = '\0';
          *(char *)((long)uStack_40 + 0x12) = '\0';
          *(char *)((long)uStack_40 + 0x13) = '\0';
          *(char *)((long)uStack_40 + 0x14) = '\0';
          *(char *)((long)uStack_40 + 0x15) = '\0';
          *(char *)((long)uStack_40 + 0x16) = '\0';
          *(char *)((long)uStack_40 + 0x17) = '\0';
          *(char *)((long)uStack_40 + 0x18) = '\0';
          *(char *)((long)uStack_40 + 0x19) = '\0';
          *(char *)((long)uStack_40 + 0x1a) = '\0';
          *(char *)((long)uStack_40 + 0x1b) = '\0';
          *(char *)((long)uStack_40 + 0x1c) = '\0';
          *(char *)((long)uStack_40 + 0x1d) = '\0';
          *(char *)((long)uStack_40 + 0x1e) = '\0';
          *(char *)((long)uStack_40 + 0x1f) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0) = '\0';
          *(char *)((long)(uStack_40 + 1) + 1) = '\0';
          *(char *)((long)(uStack_40 + 1) + 2) = '\0';
          *(char *)((long)(uStack_40 + 1) + 3) = '\0';
          *(char *)((long)(uStack_40 + 1) + 4) = '\0';
          *(char *)((long)(uStack_40 + 1) + 5) = '\0';
          *(char *)((long)(uStack_40 + 1) + 6) = '\0';
          *(char *)((long)(uStack_40 + 1) + 7) = '\0';
          *(char *)((long)(uStack_40 + 1) + 8) = '\0';
          *(char *)((long)(uStack_40 + 1) + 9) = '\0';
          *(char *)((long)(uStack_40 + 1) + 10) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
          *(char *)((long)uStack_40 + 0) = '\0';
          *(char *)((long)uStack_40 + 1) = '\0';
          *(char *)((long)uStack_40 + 2) = '\0';
          *(char *)((long)uStack_40 + 3) = '\0';
          *(char *)((long)uStack_40 + 4) = '\0';
          *(char *)((long)uStack_40 + 5) = '\0';
          *(char *)((long)uStack_40 + 6) = '\0';
          *(char *)((long)uStack_40 + 7) = '\0';
          *(char *)((long)uStack_40 + 8) = '\0';
          *(char *)((long)uStack_40 + 9) = '\0';
          *(char *)((long)uStack_40 + 10) = '\0';
          *(char *)((long)uStack_40 + 0xb) = '\0';
          *(char *)((long)uStack_40 + 0xc) = '\0';
          *(char *)((long)uStack_40 + 0xd) = '\0';
          *(char *)((long)uStack_40 + 0xe) = '\0';
          *(char *)((long)uStack_40 + 0xf) = '\0';
          *(char *)((long)uStack_40 + 0x10) = '\0';
          *(char *)((long)uStack_40 + 0x11) = '\0';
          *(char *)((long)uStack_40 + 0x12) = '\0';
          *(char *)((long)uStack_40 + 0x13) = '\0';
          *(char *)((long)uStack_40 + 0x14) = '\0';
          *(char *)((long)uStack_40 + 0x15) = '\0';
          *(char *)((long)uStack_40 + 0x16) = '\0';
          *(char *)((long)uStack_40 + 0x17) = '\0';
          *(char *)((long)uStack_40 + 0x18) = '\0';
          *(char *)((long)uStack_40 + 0x19) = '\0';
          *(char *)((long)uStack_40 + 0x1a) = '\0';
          *(char *)((long)uStack_40 + 0x1b) = '\0';
          *(char *)((long)uStack_40 + 0x1c) = '\0';
          *(char *)((long)uStack_40 + 0x1d) = '\0';
          *(char *)((long)uStack_40 + 0x1e) = '\0';
          *(char *)((long)uStack_40 + 0x1f) = '\0';
          uVar13 = vehicle_part_label(*(undefined4 *)(puVar18 + -1),*puVar18);
          uVar13 = append_text(param_4,uVar13);
          uVar13 = append_text(uVar13,0xddd49 /* " (" */);
          goto LAB_000a0f0f;
        }
        break;
      }
      puVar18 = puVar18 + 3;
      iVar9 = iVar9 + 1;
    }
code_r0x000a3926:
    param_3[0] = '\x05';
    param_3[1] = '\0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    lVar14 = 0xde3e6 /* "Nothing for this vehicle" */;
LAB_000a0e65:
    *(long *)(param_3 + 8) = lVar14;
LAB_000a058a:
    auVar44._0_12_ = ZEXT812(0);
    auVar44._12_4_ = 0;
    param_3[0x10] = '\0';
    param_3[0x11] = '\0';
    param_3[0x12] = '\0';
    param_3[0x13] = '\0';
    param_3[0x14] = '\0';
    param_3[0x15] = '\0';
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    pcStack_38 = (char *)0xda32e;
LAB_000a059a:
    *(undefined1 (*) [16])(param_3 + 0x18) = auVar44;
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
LAB_000a05a5:
    *(char **)(param_3 + 0x30) = pcStack_38;
    goto LAB_000a05a9;
  case 0x2d:
    if ((int)uVar12 < 8) {
      uVar13 = *(undefined8 *)(uVar33 * 0x20 + 0xbd840);
      uVar11 = *(undefined4 *)(uVar33 * 0x10 + 0x107838);
      param_3[0] = '\x03';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\x02';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      *(undefined8 *)(param_3 + 8) = uVar13;
      *(ulong *)(param_3 + 0x10) = uVar33 * 4 + 0x119380;
      *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(uVar33 * 0x10 + 0x107830);
      *(undefined4 *)(param_3 + 0x20) = uVar11;
code_r0x000a22eb:
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
    }
    else {
      if (uVar12 != 8) {
        param_3[0] = '\0';
        param_3[1] = '\0';
        param_3[2] = '\x1e';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        pcStack_38 = (char *)0xe6c09 /* "Reset handling" */;
        goto LAB_000a0e84;
      }
      param_3[0] = '\x03';
      param_3[1] = '\0';
      param_3[2] = '\x05';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = '\x10';
      param_3[9] = 'U';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      uVar19 = 0x156f24;
code_r0x000a42b0:
      *(undefined8 *)(param_3 + 0x10) = uVar19;
      *(undefined8 *)(param_3 + 0x18) = uVar13;
      *(undefined8 *)(param_3 + 0x20) = uVar36;
    }
    auVar53._0_12_ = ZEXT812(0);
    auVar53._12_4_ = 0;
    *(undefined1 (*) [16])(param_3 + 0x28) = auVar53;
    goto LAB_000a05a9;
  case 0x2f:
    param_3[0] = '\x01';
    param_3[1] = '0';
    param_3[2] = '\0';
    param_3[3] = '\0';
    *(uint *)(param_3 + 4) = uVar12;
    *(char **)(param_3 + 8) = pcStack_38;
    pcVar16 = pcStack_38 + 0xb8;
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0) = '\0';
    *(char *)((long)(uStack_40 + 1) + 1) = '\0';
    *(char *)((long)(uStack_40 + 1) + 2) = '\0';
    *(char *)((long)(uStack_40 + 1) + 3) = '\0';
    *(char *)((long)(uStack_40 + 1) + 4) = '\0';
    *(char *)((long)(uStack_40 + 1) + 5) = '\0';
    *(char *)((long)(uStack_40 + 1) + 6) = '\0';
    *(char *)((long)(uStack_40 + 1) + 7) = '\0';
    *(char *)((long)(uStack_40 + 1) + 8) = '\0';
    *(char *)((long)(uStack_40 + 1) + 9) = '\0';
    *(char *)((long)(uStack_40 + 1) + 10) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
    *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0) = '\0';
    *(char *)((long)uStack_40 + 1) = '\0';
    *(char *)((long)uStack_40 + 2) = '\0';
    *(char *)((long)uStack_40 + 3) = '\0';
    *(char *)((long)uStack_40 + 4) = '\0';
    *(char *)((long)uStack_40 + 5) = '\0';
    *(char *)((long)uStack_40 + 6) = '\0';
    *(char *)((long)uStack_40 + 7) = '\0';
    *(char *)((long)uStack_40 + 8) = '\0';
    *(char *)((long)uStack_40 + 9) = '\0';
    *(char *)((long)uStack_40 + 10) = '\0';
    *(char *)((long)uStack_40 + 0xb) = '\0';
    *(char *)((long)uStack_40 + 0xc) = '\0';
    *(char *)((long)uStack_40 + 0xd) = '\0';
    *(char *)((long)uStack_40 + 0xe) = '\0';
    *(char *)((long)uStack_40 + 0xf) = '\0';
    *(char *)((long)uStack_40 + 0x10) = '\0';
    *(char *)((long)uStack_40 + 0x11) = '\0';
    *(char *)((long)uStack_40 + 0x12) = '\0';
    *(char *)((long)uStack_40 + 0x13) = '\0';
    *(char *)((long)uStack_40 + 0x14) = '\0';
    *(char *)((long)uStack_40 + 0x15) = '\0';
    *(char *)((long)uStack_40 + 0x16) = '\0';
    *(char *)((long)uStack_40 + 0x17) = '\0';
    *(char *)((long)uStack_40 + 0x18) = '\0';
    *(char *)((long)uStack_40 + 0x19) = '\0';
    *(char *)((long)uStack_40 + 0x1a) = '\0';
    *(char *)((long)uStack_40 + 0x1b) = '\0';
    *(char *)((long)uStack_40 + 0x1c) = '\0';
    *(char *)((long)uStack_40 + 0x1d) = '\0';
    *(char *)((long)uStack_40 + 0x1e) = '\0';
    *(char *)((long)uStack_40 + 0x1f) = '\0';
    if ((int)uVar12 < 0xe) {
      uVar13 = ui_helper_a61c5((ulong)*(uint *)(uVar33 * 0xc + 0x1034a4) + 0xf0180,
                               *(undefined4 *)(uVar33 * 0xc + 0x1034a8));
    }
    else {
      uVar13 = lookup_translation(0xe0bc5 /* "Hidden weapons" */);
    }
    uVar13 = func_0x0005e10c(param_4,pcVar16,uVar13);
    uVar13 = append_text(uVar13,0xddd49 /* " (" */);
    uVar12 = ui_helper_a5736(param_2 & 0xffffffff,0xffffffffffffffff);
    break;
  case 0x30:
    iVar8 = ui_helper_a5736(_DAT_001850b8,param_2 & 0xffffffff);
    param_3[2] = '(';
    *(int *)(param_3 + 4) = iVar8;
    lVar35 = (long)iVar8;
    if (*(char *)(lVar35 + 0x133f90) == '\0') {
      lVar14 = 0xf0180;
      uVar26 = (ulong)*(ushort *)(lVar35 * 0x1c + 0xef566);
    }
    else {
      uVar26 = lVar35 << 5;
      lVar14 = 0x134000;
    }
    goto code_r0x000a38e4;
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
    goto LAB_000a220d;
  case 0x41:
    param_3[2] = '6';
    *(uint *)(param_3 + 4) = uVar12;
    lVar14 = 0xfafe0;
    uVar26 = (ulong)*(ushort *)(uVar33 * 0x10 + 0xfb268);
code_r0x000a38e4:
    piVar34 = (int *)(lVar14 + uVar26);
    param_4 = pcStack_38;
    goto LAB_000a0f1e;
  default:
    if (param_1 == 0x96) {
      if (uVar12 < 0x10 && _DAT_0013d4d0 != 0) {
        param_3[0] = '\x02';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        *(char **)(param_3 + 8) = pcStack_38;
        *(ulong *)(param_3 + 0x10) = uVar33 * 4 + 0x1562e0;
LAB_000a36be:
        param_3[0x18] = '\0';
        param_3[0x19] = '\0';
        param_3[0x1a] = '\0';
        param_3[0x1b] = '\0';
        param_3[0x1c] = '\0';
        param_3[0x1d] = '\0';
        param_3[0x1e] = '\0';
        param_3[0x1f] = '\0';
        param_3[0x20] = '\0';
        param_3[0x21] = '\0';
        param_3[0x22] = '\0';
        param_3[0x23] = '\0';
        param_3[0x24] = '\0';
        param_3[0x25] = '\0';
        param_3[0x26] = '\0';
        param_3[0x27] = '\0';
        param_3[0x28] = '\0';
        param_3[0x29] = '\0';
        param_3[0x2a] = '\0';
        param_3[0x2b] = '\0';
        param_3[0x2c] = '\0';
        param_3[0x2d] = '\0';
        param_3[0x2e] = '\0';
        param_3[0x2f] = '\0';
        param_3[0x30] = '\0';
        param_3[0x31] = '\0';
        param_3[0x32] = '\0';
        param_3[0x33] = '\0';
        param_3[0x34] = '\0';
        param_3[0x35] = '\0';
        param_3[0x36] = '\0';
        param_3[0x37] = '\0';
        param_3[0x38] = -0x3b;
        param_3[0x39] = -0x34;
        param_3[0x3a] = 'W';
        param_3[0x3b] = -0x44;
        param_3[0x3c] = '\0';
        param_3[0x3d] = '\0';
        param_3[0x3e] = '\0';
        param_3[0x3f] = '\0';
        uVar13 = func_0x0006c072(pcStack_38,(int)*(short *)(uVar33 * 0x18 + 0x13d360));
        uVar13 = append_text(uVar13,0xddd49 /* " (" */);
        param_4 = (char *)func_0x0005baff(uVar13,(int)*(short *)(uVar33 * 0x18 + 0x13d362));
        piVar34 = (int *)0xe78fd /* " m)" */;
        goto LAB_000a0f1e;
      }
LAB_000a3092:
      uVar36 = 0xe5ffb /* "No peds nearby" */;
      uVar13 = 0xe78e9 /* "Looking for peds..." */;
      iVar8 = _DAT_0013d344;
      goto LAB_000a057b;
    }
    if (param_1 == 0xa1) {
      if (uVar12 != 1) {
        if (uVar12 == 0) {
          param_3[0] = '\0';
          param_3[1] = '\0';
          param_3[2] = 'J';
          param_3[3] = '\0';
          param_3[4] = '\x06';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          pcStack_38 = (char *)0xe4a3c /* "Stop all animations" */;
          goto LAB_000a0e84;
        }
        if ((int)(uVar12 - 2) < _DAT_00152a38) {
          param_3[0] = '\0';
          param_3[1] = '\0';
          param_3[2] = 'J';
          param_3[3] = '\0';
          *(uint *)(param_3 + 4) = uVar12 + 0x3e;
          *(char **)(param_3 + 8) = pcStack_38;
          *(char *)((long)uStack_40 + 0x10) = '\0';
          *(char *)((long)uStack_40 + 0x11) = '\0';
          *(char *)((long)uStack_40 + 0x12) = '\0';
          *(char *)((long)uStack_40 + 0x13) = '\0';
          *(char *)((long)uStack_40 + 0x14) = '\0';
          *(char *)((long)uStack_40 + 0x15) = '\0';
          *(char *)((long)uStack_40 + 0x16) = '\0';
          *(char *)((long)uStack_40 + 0x17) = '\0';
          *(char *)((long)uStack_40 + 0x18) = '\0';
          *(char *)((long)uStack_40 + 0x19) = '\0';
          *(char *)((long)uStack_40 + 0x1a) = '\0';
          *(char *)((long)uStack_40 + 0x1b) = '\0';
          *(char *)((long)uStack_40 + 0x1c) = '\0';
          *(char *)((long)uStack_40 + 0x1d) = '\0';
          *(char *)((long)uStack_40 + 0x1e) = '\0';
          *(char *)((long)uStack_40 + 0x1f) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0) = '\0';
          *(char *)((long)(uStack_40 + 1) + 1) = '\0';
          *(char *)((long)(uStack_40 + 1) + 2) = '\0';
          *(char *)((long)(uStack_40 + 1) + 3) = '\0';
          *(char *)((long)(uStack_40 + 1) + 4) = '\0';
          *(char *)((long)(uStack_40 + 1) + 5) = '\0';
          *(char *)((long)(uStack_40 + 1) + 6) = '\0';
          *(char *)((long)(uStack_40 + 1) + 7) = '\0';
          *(char *)((long)(uStack_40 + 1) + 8) = '\0';
          *(char *)((long)(uStack_40 + 1) + 9) = '\0';
          *(char *)((long)(uStack_40 + 1) + 10) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xb) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xc) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xd) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xe) = '\0';
          *(char *)((long)(uStack_40 + 1) + 0xf) = '\0';
          *(char *)((long)uStack_40 + 0) = '\0';
          *(char *)((long)uStack_40 + 1) = '\0';
          *(char *)((long)uStack_40 + 2) = '\0';
          *(char *)((long)uStack_40 + 3) = '\0';
          *(char *)((long)uStack_40 + 4) = '\0';
          *(char *)((long)uStack_40 + 5) = '\0';
          *(char *)((long)uStack_40 + 6) = '\0';
          *(char *)((long)uStack_40 + 7) = '\0';
          *(char *)((long)uStack_40 + 8) = '\0';
          *(char *)((long)uStack_40 + 9) = '\0';
          *(char *)((long)uStack_40 + 10) = '\0';
          *(char *)((long)uStack_40 + 0xb) = '\0';
          *(char *)((long)uStack_40 + 0xc) = '\0';
          *(char *)((long)uStack_40 + 0xd) = '\0';
          *(char *)((long)uStack_40 + 0xe) = '\0';
          *(char *)((long)uStack_40 + 0xf) = '\0';
          *(char *)((long)uStack_40 + 0x10) = '\0';
          *(char *)((long)uStack_40 + 0x11) = '\0';
          *(char *)((long)uStack_40 + 0x12) = '\0';
          *(char *)((long)uStack_40 + 0x13) = '\0';
          *(char *)((long)uStack_40 + 0x14) = '\0';
          *(char *)((long)uStack_40 + 0x15) = '\0';
          *(char *)((long)uStack_40 + 0x16) = '\0';
          *(char *)((long)uStack_40 + 0x17) = '\0';
          *(char *)((long)uStack_40 + 0x18) = '\0';
          *(char *)((long)uStack_40 + 0x19) = '\0';
          *(char *)((long)uStack_40 + 0x1a) = '\0';
          *(char *)((long)uStack_40 + 0x1b) = '\0';
          *(char *)((long)uStack_40 + 0x1c) = '\0';
          *(char *)((long)uStack_40 + 0x1d) = '\0';
          *(char *)((long)uStack_40 + 0x1e) = '\0';
          *(char *)((long)uStack_40 + 0x1f) = '\0';
          param_4 = pcStack_38 + 0x34;
          lVar14 = (ulong)(uVar12 - 2) * 0x48 + 0x152a50;
          pcVar16 = pcStack_38;
          goto LAB_000a3a9f;
        }
        param_3[0] = '\x05';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        lVar14 = 0xd8326 /* "Nothing is playing" */;
        goto LAB_000a0e65;
      }
      param_3[0] = '\x02';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      auVar59 = ZEXT832(0);
      param_3[8] = 'y';
      param_3[9] = '\x17';
      param_3[10] = '\x0e';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = 'X';
      param_3[0x11] = -0x6c;
      param_3[0x12] = '\x11';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      goto LAB_000a04f6;
    }
    if (param_1 == 0xc1) {
LAB_000a220d:
      uVar26 = (ulong)(param_1 == 0x35) + (param_2 & 0xffffffff);
      if ((param_1 == 0xe0) || (param_1 == 0x34)) {
        lVar14 = 0xc;
        if (param_1 != 0xe0) {
          lVar14 = 0;
        }
        uVar26 = uVar26 + lVar14;
        bVar6 = *(byte *)(uVar26 + 0x105270);
        uVar33 = (ulong)bVar6;
        if ((0xfad9fUL >> (uVar26 & 0x3f) & 1) == 0) {
          uVar26 = 1L << (uVar26 & 0x3f);
          *param_3 = ((uVar26 & 0x20) == 0) * '\x05' + '\x01';
          uStack_50 = 0xa5bc5;
          uVar13 = indexed_string(0x105284 /* "Open menu" */,bVar6 & 0x3f);
          *(undefined8 *)(param_3 + 8) = uVar13;
          if ((uVar26 & 0x20) != 0) {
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
        uVar33 = uVar26 & 0xffffffff;
      }
      uVar12 = (uint)uVar33;
      if ((param_1 == 0x34) && (uVar12 == 0xe)) {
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
      if ((param_1 == 0x34) && (uVar12 == 0x10)) {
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
      if ((param_1 == 0x34) && (uVar12 == 3)) {
        uVar13 = 0xdb1b7 /* "Save settings now" */;
        param_3[2] = '1';
LAB_000a5bfe:
        *(undefined8 *)(param_3 + 8) = uVar13;
        return 1;
      }
      if ((param_1 == 0x34) && (uVar12 - 4 < 5)) {
        if (uVar12 == 8) {
          *param_3 = '\x05';
          param_3[8] = '\n';
          param_3[9] = '`';
          param_3[10] = '\x0e';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          uVar13 = 0x185000;
LAB_000a5c9c:
          *(undefined8 *)(param_3 + 0x30) = uVar13;
          return 1;
        }
        if (uVar12 == 4) {
          *param_3 = '\x02';
          param_3[8] = 'D';
          param_3[9] = -0x5d;
          param_3[10] = '\x0e';
          param_3[0xb] = '\0';
          param_3[0xc] = '\0';
          param_3[0xd] = '\0';
          param_3[0xe] = '\0';
          param_3[0xf] = '\0';
          puVar21 = (undefined *)0x184ff8;
          goto LAB_000a5c5e;
        }
        param_3[2] = '/';
        *(uint *)(param_3 + 4) = (uint)*(byte *)((ulong)(uVar12 - 5) + 0x1052c8) << 8;
        uStack_50 = 0xa5cdf;
        uVar13 = indexed_string(0x1052cb /* "Save settings" */,(ulong)(uVar12 - 5));
        goto LAB_000a5bfe;
      }
      if ((param_1 == 0x34) && (uVar12 == 9)) {
        *param_3 = '\x02';
        param_3[8] = 'z';
        param_3[9] = 'y';
        param_3[10] = '\r';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        puVar21 = &DAT_001186f4;
LAB_000a5c5e:
        *(undefined **)(param_3 + 0x10) = puVar21;
        return 1;
      }
      if ((param_1 == 0x34) && (uVar12 == 10)) {
        *param_3 = '\x05';
        param_3[8] = 'R';
        param_3[9] = -0x5d;
        param_3[10] = '\x0e';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        uVar13 = 0x13d500;
        goto LAB_000a5c9c;
      }
      if ((param_1 == 0x34) && (0xb < uVar12)) {
        *param_3 = '\x04';
        if (uVar12 == 0xc) {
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
      if ((param_1 == 0x34) || ((param_1 == 0x35 && (uVar12 < 4)))) {
        *param_3 = '\x01';
        uVar13 = 0x10532c /* "Theme" */;
        uVar26 = (ulong)(uVar12 + 3);
        if (param_1 == 0x34) {
          uVar26 = uVar33;
        }
        uVar33 = uVar26;
        param_3[1] = *(char *)(uVar33 + 0x105303);
        *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(uVar33 * 4 + 0x105310);
code_r0x000a5d6c:
        uStack_50 = 0xa5d71;
        uVar13 = indexed_string(uVar13,uVar33);
code_r0x000a5d71:
        *(undefined8 *)(param_3 + 8) = uVar13;
      }
      else {
        if (param_1 != 0xc1) {
          if (param_1 == 0x35) {
            if (uVar12 != 5) {
              if (uVar12 == 4) {
                *param_3 = '\x06';
                uVar13 = 0xd63d1 /* "Manage" */;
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
                uStack_50 = 0xa5fdc;
                lVar14 = func_0x0006096c();
                if ((lVar14 == 0) || ((uint)(_DAT_0011a348 - *(int *)(lVar14 + 4)) < 300)) {
                  iVar8 = 0;
                  if ((-1 < _DAT_00185614) && (_DAT_00185614 < 9)) {
                    iVar8 = _DAT_00185614;
                  }
                  uStack_50 = 0xa601a;
                  uVar13 = indexed_string(0x1057b5,iVar8);
                  goto LAB_000a5df8;
                }
                uVar13 = 0xe7c93 /* "helper not running" */;
              }
              else {
                uVar13 = 0xe9a28 /* "saving..." */;
              }
              uStack_50 = 0xa5ec5;
              uVar13 = lookup_translation(uVar13);
              goto LAB_000a5df8;
            }
            param_3[4] = '\0';
            param_3[5] = '\x06';
            param_3[6] = '\0';
            param_3[7] = '\0';
            uVar13 = 0xe0c44 /* "Press again: reset colors + fonts" */;
            if (_DAT_001855d8 == 0) {
              uVar13 = 0xdc697 /* "Reset theme" */;
            }
            *(undefined8 *)(param_3 + 8) = uVar13;
            goto LAB_000a5d75;
          }
          uStack_50 = 0;
          switch(param_1) {
          case 0x36:
          case 0x39:
            uStack_50 = 0xa5e55;
            uVar13 = indexed_string(0x105410 /* "Header" */,uVar33);
            *(undefined8 *)(param_3 + 8) = uVar13;
            if ((0x100400841U >> (uVar33 & 0x3f) & 1) != 0) {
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
            uStack_50 = 0xa604c;
            lVar14 = color_descriptor();
            if (lVar14 == uVar33 * 3 + 0x103550) {
              uVar13 = 0xd8cd0 /* "editing" */;
              *param_3 = '\x05';
              goto LAB_000a5c9c;
            }
            *(uint *)(param_3 + 4) = uVar12 | 0x300;
            goto LAB_000a5d75;
          case 0x37:
            uStack_50 = 0xa5ee3;
            pbVar22 = (byte *)color_descriptor();
            uStack_50 = 0xa5eef;
            uVar38 = color_controls((long)&uStack_40 + 4);
            if (uVar38 <= uVar12) {
              return 0;
            }
            bVar6 = *(byte *)((long)&uStack_40 + uVar33 + 4);
            uStack_50 = 0xa5f10;
            uVar13 = indexed_string(0x1055fd /* "Preview" */,bVar6);
            *(undefined8 *)(param_3 + 8) = uVar13;
            if ((bVar6 == 6) || (bVar6 == 1)) {
              uVar13 = 0x1855fc;
              uVar36 = 0xd2150;
              *param_3 = '\x04';
              param_3[0x1c] = '\x01';
              param_3[0x1d] = '\0';
              param_3[0x1e] = '\0';
              param_3[0x1f] = '\0';
              if (bVar6 == 1) {
                uVar13 = 0x1855f8;
                uVar36 = 0xd2140;
              }
              *(undefined8 *)(param_3 + 0x10) = uVar13;
              *(undefined8 *)(param_3 + 0x28) = uVar36;
              goto LAB_000a5d75;
            }
            if (bVar6 == 0) {
              uStack_50 = 0xa5f36;
              lVar14 = func_0x00084b04();
              uStack_50 = 0xa5f47;
              uVar13 = format_rgb(*(undefined4 *)(lVar14 + 0x2c + (ulong)*pbVar22 * 4));
              uStack_50 = 0xa5f59;
              uVar13 = append_text(0x1855e0,uVar13);
              if ((pbVar22[1] & 1) != 0) {
                uStack_50 = 0xa5f6f;
                uVar13 = append_text(uVar13,0xdf90f /* "  >  " */);
                uStack_50 = 0xa5f80;
                uVar36 = format_rgb(*(undefined4 *)(lVar14 + 0x30 + (ulong)*pbVar22 * 4));
                uStack_50 = 0xa5f8b;
                append_text(uVar13,uVar36);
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
            if (5 < bVar6) {
              if ((bVar6 & 0xfe) == 8) {
                *param_3 = '\x01';
                param_3[1] = bVar6 == 8 ^ 0x39;
                param_3[0x38] = '\x0e';
                param_3[0x39] = -0x37;
                param_3[0x3a] = '\r';
                param_3[0x3b] = -0x7b;
              }
              else {
                *(uint *)(param_3 + 4) = (bVar6 != 7 | 4) << 8;
              }
              goto LAB_000a5d75;
            }
            *param_3 = '\x03';
            uVar11 = 0xff;
            if (bVar6 == 5) {
              uVar11 = 100;
            }
            *(undefined4 *)(param_3 + 0x1c) = uVar11;
            *(uint *)(param_3 + 0x20) = (uint)(0x13 < _DAT_001855d4) * 4 + 1;
            if ((byte)(bVar6 - 2) < 3) {
              *(undefined8 *)(param_3 + 0x10) =
                   *(undefined8 *)((ulong)(byte)(bVar6 - 2) * 8 + 0xd3520);
              goto LAB_000a5d75;
            }
            builtin_strncpy(param_3 + 0x10,"\fV\x18",4);
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            if ((pbVar22[1] & 8) == 0) goto LAB_000a5d75;
            uVar13 = 0xea373 /* "Opacity % (both)" */;
            goto code_r0x000a5d71;
          case 0x38:
            uVar13 = 0x105670 /* "White" */;
            uVar12 = uVar12 | 0x200;
            break;
          case 0x3a:
            param_3[0] = '\x01';
            param_3[1] = '\x02';
            param_3[0x38] = -0x58;
            param_3[0x39] = -0x72;
            param_3[0x3a] = '\x16';
            param_3[0x3b] = -0x28;
            uStack_50 = 0xa5fbc;
            lVar14 = func_0x00084b04();
            uVar13 = 0x105710 /* "Title font" */;
            *(ulong *)(param_3 + 0x10) = lVar14 + 8 + uVar33 * 4;
            goto code_r0x000a5d6c;
          case 0x3b:
            uVar13 = 0x105760 /* "Leonida (default)" */;
            uVar12 = uVar12 | 0x100;
            break;
          default:
            goto LAB_000a5ca4;
          }
          *(uint *)(param_3 + 4) = uVar12;
          goto code_r0x000a5d6c;
        }
        uVar38 = (uVar12 + 1) - (uint)(uVar12 < 3);
        *(uint *)(param_3 + 4) = uVar38 | 0xa00;
        uStack_50 = 0xa5de3;
        uVar13 = indexed_string(0x105360 /* "Leonida (default)" */,uVar38);
        *(undefined8 *)(param_3 + 8) = uVar13;
        uStack_50 = 0xa5dec;
        uVar12 = style_index();
        if (uVar38 == uVar12) {
          uVar13 = 0xe8da0 /* "Active" */;
LAB_000a5df8:
          *(undefined8 *)(param_3 + 0x30) = uVar13;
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
    if (param_1 == 0xd6) {
      uVar12 = ui_helper_a5659(param_2 & 0xffffffff);
      if (uVar12 != 0xffffffff) {
        if ((int)uVar12 < -1) {
          iVar8 = ui_helper_a59f3((ulong)(-uVar12 - 2));
          pcVar16 = pcStack_38;
          func_0x00000014(pcStack_38,(ulong)(-uVar12 - 2) * 0x60 + 0x12dc70,(long)iVar8);
          pcVar16[iVar8] = '\0';
          *param_3 = '\x06';
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          param_3[1] = '\0';
          param_3[2] = '\0';
          param_3[3] = '\0';
          param_3[4] = '\0';
          *(char **)(param_3 + 8) = pcVar16;
          goto LAB_000a0e88;
        }
        uVar26 = (ulong)uVar12;
        for (lVar14 = uVar26 * 0x60 + 0x12dc72;
            (cVar37 = *(char *)(lVar14 + -2), cVar37 != '\0' && (cVar37 != ':'));
            lVar14 = lVar14 + 1) {
        }
        if (cVar37 == '\0') {
          lVar14 = uVar26 * 0x60 + 0x12dc70;
        }
        uVar13 = append_text(pcStack_38,lVar14);
        if (*(int *)(uVar26 * 0x30 + 0x12a4f8) == 0) {
          uVar36 = 0xda32e;
        }
        else {
          uVar36 = lookup_translation(0xea2c3 /* " (off)" */);
        }
        append_text(uVar13,uVar36);
        iVar8 = *(int *)(uVar26 * 0x30 + 0x12a4f4);
        if (1 < iVar8) {
          param_3[0] = '\x04';
          param_3[1] = '\0';
          param_3[2] = '\x13';
          param_3[3] = '\0';
          *(uint *)(param_3 + 4) = -2 - uVar12;
          auVar40 = vpshufb_avx(ZEXT416(iVar8 - 1),_DAT_000d4140);
          *(char **)(param_3 + 8) = pcStack_38;
          *(ulong *)(param_3 + 0x10) = uVar26 * 4 + 0x12a350;
          *(undefined1 (*) [16])(param_3 + 0x18) = auVar40;
          *(ulong *)(param_3 + 0x28) = uVar26 * 0x40 + 0x12d070;
          goto LAB_000a0391;
        }
        param_3[0] = '\0';
        param_3[1] = '\0';
        param_3[2] = '\x13';
        param_3[3] = '\0';
        *(uint *)(param_3 + 4) = -2 - uVar12;
        goto LAB_000a0e84;
      }
      iVar8 = ui_helper_a5659(0xffffffffffffffff);
      if (iVar8 != 0) {
        return 0;
      }
      goto code_r0x000a3a17;
    }
    if (param_1 == 0xe0) goto LAB_000a220d;
    if (param_1 != 0xe1) {
      if (param_1 != 0xfa) {
        if (param_1 == 0xfb) {
          if (_DAT_0013d4d0 == 0) goto LAB_000a3092;
          param_3[0] = '\x01';
          param_3[1] = '\x16';
          param_3[2] = '\0';
          param_3[3] = '\0';
          *(uint *)(param_3 + 4) = uVar12 + 0x100;
          *(char **)(param_3 + 8) = pcStack_38;
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          goto LAB_000a36be;
        }
        goto LAB_000a23f4;
      }
      if (uVar12 == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        uVar12 = func_0x00066107(uVar12 - 1);
      }
      iVar8 = func_0x00066107(0);
      pcVar16 = pcStack_38;
      if (-1 < iVar8) {
        if (-1 < (int)uVar12) {
          param_3[0] = '\x01';
          param_3[1] = '\x16';
          param_3[2] = '\0';
          param_3[3] = '\0';
          *(uint *)(param_3 + 4) = uVar12 + 0x11;
          *(char **)(param_3 + 8) = pcStack_38;
          param_3[0x10] = '\0';
          param_3[0x11] = '\0';
          param_3[0x12] = '\0';
          param_3[0x13] = '\0';
          param_3[0x14] = '\0';
          param_3[0x15] = '\0';
          param_3[0x16] = '\0';
          param_3[0x17] = '\0';
          param_3[0x18] = '\0';
          param_3[0x19] = '\0';
          param_3[0x1a] = '\0';
          param_3[0x1b] = '\0';
          param_3[0x1c] = '\0';
          param_3[0x1d] = '\0';
          param_3[0x1e] = '\0';
          param_3[0x1f] = '\0';
          param_3[0x20] = '\0';
          param_3[0x21] = '\0';
          param_3[0x22] = '\0';
          param_3[0x23] = '\0';
          param_3[0x24] = '\0';
          param_3[0x25] = '\0';
          param_3[0x26] = '\0';
          param_3[0x27] = '\0';
          param_3[0x28] = '\0';
          param_3[0x29] = '\0';
          param_3[0x2a] = '\0';
          param_3[0x2b] = '\0';
          param_3[0x2c] = '\0';
          param_3[0x2d] = '\0';
          param_3[0x2e] = '\0';
          param_3[0x2f] = '\0';
          param_3[0x30] = '\0';
          param_3[0x31] = '\0';
          param_3[0x32] = '\0';
          param_3[0x33] = '\0';
          param_3[0x34] = '\0';
          param_3[0x35] = '\0';
          param_3[0x36] = '\0';
          param_3[0x37] = '\0';
          param_3[0x38] = -0x39;
          param_3[0x39] = -0x50;
          param_3[0x3a] = -0x7e;
          param_3[0x3b] = ';';
          param_3[0x3c] = '\0';
          param_3[0x3d] = '\0';
          param_3[0x3e] = '\0';
          param_3[0x3f] = '\0';
          uVar13 = lookup_translation(0xe4441 /* "Bodyguard " */);
          uVar13 = append_text(pcVar16,uVar13);
          uVar13 = func_0x0005baff(uVar13,uVar12 + 1);
          uVar13 = append_text(uVar13,0xe7abf /* ": " */);
          func_0x0006c072(uVar13,(int)*(short *)((ulong)uVar12 * 2 + 0x13d330));
          return 1;
        }
        param_3[0] = '\x01';
        param_3[1] = '\x16';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\x10';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        param_3[8] = -0x1a;
        param_3[9] = '_';
        param_3[10] = '\x0e';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        param_3[0x10] = '\0';
        param_3[0x11] = '\0';
        param_3[0x12] = '\0';
        param_3[0x13] = '\0';
        param_3[0x14] = '\0';
        param_3[0x15] = '\0';
        param_3[0x16] = '\0';
        param_3[0x17] = '\0';
        param_3[0x18] = '\0';
        param_3[0x19] = '\0';
        param_3[0x1a] = '\0';
        param_3[0x1b] = '\0';
        param_3[0x1c] = '\0';
        param_3[0x1d] = '\0';
        param_3[0x1e] = '\0';
        param_3[0x1f] = '\0';
        param_3[0x20] = '\0';
        param_3[0x21] = '\0';
        param_3[0x22] = '\0';
        param_3[0x23] = '\0';
        param_3[0x24] = '\0';
        param_3[0x25] = '\0';
        param_3[0x26] = '\0';
        param_3[0x27] = '\0';
        param_3[0x28] = '\0';
        param_3[0x29] = '\0';
        param_3[0x2a] = '\0';
        param_3[0x2b] = '\0';
        param_3[0x2c] = '\0';
        param_3[0x2d] = '\0';
        param_3[0x2e] = '\0';
        param_3[0x2f] = '\0';
        param_3[0x30] = '\0';
        param_3[0x31] = '\0';
        param_3[0x32] = '\0';
        param_3[0x33] = '\0';
        param_3[0x34] = '\0';
        param_3[0x35] = '\0';
        param_3[0x36] = '\0';
        param_3[0x37] = '\0';
        uVar13 = 0xdd7c69a9;
        goto LAB_000a15a9;
      }
      param_3[0] = '\x05';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      param_3[8] = 'i';
      param_3[9] = -0x69;
      param_3[10] = '\r';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      param_3[0x15] = '\0';
      param_3[0x16] = '\0';
      param_3[0x17] = '\0';
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      param_3[0x1a] = '\0';
      param_3[0x1b] = '\0';
      param_3[0x1c] = '\0';
      param_3[0x1d] = '\0';
      param_3[0x1e] = '\0';
      param_3[0x1f] = '\0';
      param_3[0x20] = '\0';
      param_3[0x21] = '\0';
      param_3[0x22] = '\0';
      param_3[0x23] = '\0';
      param_3[0x24] = '\0';
      param_3[0x25] = '\0';
      param_3[0x26] = '\0';
      param_3[0x27] = '\0';
      param_3[0x28] = '\0';
      param_3[0x29] = '\0';
      param_3[0x2a] = '\0';
      param_3[0x2b] = '\0';
      param_3[0x2c] = '\0';
      param_3[0x2d] = '\0';
      param_3[0x2e] = '\0';
      param_3[0x2f] = '\0';
      pcStack_38 = (char *)0xe33fa /* "spawn some first" */;
      goto LAB_000a05a5;
    }
    uVar38 = ui_helper_a7214(param_2 & 0xffffffff);
    pcVar16 = pcStack_38;
    if ((uVar38 & 0xffffff00) == 0x100) {
      bVar6 = *(byte *)((ulong)uVar38 + 0x1050f0);
      param_3[2] = '(';
      *(uint *)(param_3 + 4) = uVar38;
      uVar12 = (uint)bVar6;
      if (*(char *)((ulong)(uVar38 - 0x100) + 0x134df0) != '\0') {
        piVar34 = (int *)((ulong)(uVar38 - 0x100) * 0x20 + 0x134e70);
        param_4 = pcStack_38;
        goto LAB_000a0f1e;
      }
    }
    else {
      if (0x1ff < (int)uVar38) {
        *param_3 = '\x06';
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        param_3[1] = '\0';
        param_3[2] = '\0';
        param_3[3] = '\0';
        param_3[4] = '\0';
        lVar14 = (ulong)uVar38 * 0xc;
        *(char **)(param_3 + 8) = pcStack_38;
        *(undefined1 (*) [32])(*uStack_40 + 0x10) = ZEXT1232(ZEXT812(0));
        *uStack_40 = ZEXT1232(ZEXT812(0));
        param_4 = pcStack_38 + 0xb8;
        lVar14 = ui_helper_a61c5((ulong)*(uint *)(lVar14 + 0x101ca4) + 0xf0180,
                                 *(undefined4 *)(lVar14 + 0x101ca8));
        goto LAB_000a3a9f;
      }
      if ((int)uVar38 < 0) goto LAB_000a1cd3;
      param_3[2] = '(';
      *(uint *)(param_3 + 4) = uVar38;
      uVar12 = uVar38;
    }
    uVar26 = (ulong)uVar12;
    if (*(char *)(uVar26 + 0x133f90) == '\0') {
      lVar14 = 0xf0180;
      uVar26 = (ulong)*(ushort *)(uVar26 * 0x1c + 0xef566);
    }
    else {
      uVar26 = uVar26 << 5;
      lVar14 = 0x134000;
    }
    uVar13 = append_text(pcStack_38,lVar14 + uVar26);
    if ((int)uVar38 < 0x100) {
      return 1;
    }
    uVar13 = append_text(uVar13,0xddd49 /* " (" */);
    uVar36 = lookup_translation(0xdc68f /* "variant" */);
    param_4 = (char *)append_text(uVar13,uVar36);
    goto LAB_000a0f14;
  }
LAB_000a0f0f:
  param_4 = (char *)func_0x0005baff(uVar13,uVar12);
LAB_000a0f14:
  piVar34 = (int *)0xdc90f;
LAB_000a0f1e:
  append_text(param_4,piVar34);
  return 1;
}

