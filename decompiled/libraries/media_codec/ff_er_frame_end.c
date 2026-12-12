/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c836a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_er_frame_end(long *param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  ushort uVar5;
  ushort uVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar23;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  bool bVar37;
  char cVar38;
  int iVar39;
  long lVar40;
  ulong *puVar41;
  long *plVar42;
  ulong uVar43;
  ulong *puVar44;
  byte bVar45;
  undefined1 uVar46;
  short sVar47;
  undefined1 uVar48;
  uint uVar49;
  int iVar50;
  byte bVar51;
  int iVar52;
  byte *pbVar53;
  byte bVar54;
  ulong uVar55;
  uint uVar56;
  long lVar57;
  long *plVar58;
  long lVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined8 in_R9;
  ulong uVar63;
  long *plVar64;
  int iVar65;
  byte *pbVar66;
  ulong uVar67;
  uint uVar68;
  int iVar69;
  long lVar70;
  uint uVar71;
  long lVar72;
  byte *pbVar73;
  bool bVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  undefined1 auVar77 [64];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  undefined1 auVar97 [64];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  int iVar107;
  int iVar108;
  int iVar109;
  int iVar110;
  undefined1 in_ZMM2 [64];
  int iVar106;
  undefined1 auVar105 [64];
  int iVar114;
  int iVar115;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  int iVar116;
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar123;
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  int iVar124;
  int iVar125;
  int iVar126;
  int iVar127;
  undefined1 auVar122 [32];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [32];
  undefined1 auVar133 [32];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [32];
  undefined1 auVar137 [32];
  undefined1 auVar138 [32];
  undefined1 auVar139 [32];
  undefined1 auVar140 [32];
  undefined1 auVar141 [32];
  undefined1 auVar142 [32];
  byte *pbStack_d8;
  undefined8 uStack_d0;
  long **pplStack_c8;
  long *plStack_c0;
  long *plStack_b8;
  ulong uStack_b0;
  long *plStack_a8;
  long *plStack_a0;
  ulong uStack_98;
  long *plStack_90;
  ulong uStack_88;
  long lStack_80;
  long lStack_78;
  long lStack_70;
  undefined1 auStack_68 [16];
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  if (*(int *)(*param_1 + 0x208) == 0) {
    return;
  }
  lVar40 = param_1[6];
  lVar70 = param_1[4];
  if ((int)param_1[7] == 0) {
    return;
  }
  if (*(int *)(*param_1 + 0x2d0) != 0) {
    return;
  }
  if (*(long *)(*param_1 + 0x218) != 0) {
    return;
  }
  if (param_1[0x17] == 0) {
    return;
  }
  if ((int)param_1[0x1f] != 0) {
    return;
  }
  plVar42 = (long *)*param_1;
  if ((int)param_1[7] ==
      (*(int *)((long)plVar42 + 0x2cc) + (int)plVar42[0x59]) * *(int *)((long)param_1 + 0x1c) * 3) {
    return;
  }
  plStack_90 = param_1 + 0x17;
  lStack_78 = *plStack_90;
  if (((int)plVar42[3] == 2) && ((*(int *)((long)plVar42 + 0x74) + 0xfU & 0x10) != 0)) {
    plVar42 = (long *)*param_1;
    auVar128._0_4_ = *(uint *)((long)param_1 + 0x1c);
    if ((int)param_1[7] ==
        ((int)plVar42[0x59] + 1 + *(uint *)((long)plVar42 + 0x2cc)) * auVar128._0_4_ * 3) {
      if (0 < (int)auVar128._0_4_) {
        uVar43 = 0;
        do {
          if (*(char *)(((long)(int)param_1[4] + -1) * param_1[5] + param_1[8] + uVar43) != '\x7f')
          goto code_r0x001d722b;
          uVar43 = uVar43 + 1;
        } while (auVar128._0_4_ != uVar43);
code_r0x001d722f:
        iVar52 = 0x30;
        pplStack_c8 = &plStack_b8;
        uStack_d0 = &stack0x00000008;
        pbStack_d8 = (byte *)0x3000000018;
        if ((((plVar42 != (long *)0x0) && (lVar40 = *plVar42, lVar40 != 0)) &&
            (0x320f01 < *(int *)(lVar40 + 0x18))) && ((long)*(int *)(lVar40 + 0x1c) != 0)) {
          iVar52 = *(int *)((long)plVar42 + (long)*(int *)(lVar40 + 0x1c)) + 0x30;
        }
        if (av_log_callback != (code *)0x0) {
          plStack_a0 = (long *)uVar43;
          uStack_98 = (ulong)*(uint *)((long)plVar42 + 0x2cc);
          plStack_90 = (long *)in_R9;
          (*av_log_callback)(plVar42,iVar52,&UNK_0059f45a,&pbStack_d8);
        }
        return;
      }
      uVar43 = 0;
code_r0x001d722b:
      if ((uint)uVar43 == auVar128._0_4_) goto code_r0x001d722f;
    }
  }
  plStack_b8 = param_1 + 0x20;
  lVar57 = param_1[0x20];
  pbStack_d8 = param_2;
  if ((lVar57 != 0) &&
     (((lVar59 = param_1[0x17], *(int *)(lVar57 + 0x68) != *(int *)(lVar59 + 0x68) ||
       (*(int *)(lVar57 + 0x6c) != *(int *)(lVar59 + 0x6c))) ||
      (*(int *)(lVar57 + 0x74) != *(int *)(lVar59 + 0x74))))) {
    av_log(plVar42,0x18,&UNK_005a18fb);
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x28] = 0;
  }
  plStack_a8 = param_1 + 0x29;
  lVar57 = param_1[0x29];
  if ((lVar57 != 0) &&
     (((lVar59 = param_1[0x17], *(int *)(lVar57 + 0x68) != *(int *)(lVar59 + 0x68) ||
       (*(int *)(lVar57 + 0x6c) != *(int *)(lVar59 + 0x6c))) ||
      (*(int *)(lVar57 + 0x74) != *(int *)(lVar59 + 0x74))))) {
    in_ZMM2 = ZEXT1664(in_ZMM2._0_16_);
    av_log(*param_1,0x18,&UNK_00599735);
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x31] = 0;
  }
  plStack_c0 = param_1;
  if ((param_1[0x1a] == 0) || (param_1[0x1c] == 0)) {
    in_ZMM2 = ZEXT1664(in_ZMM2._0_16_);
    av_log(*param_1,0x10,&UNK_005a7755);
    lVar70 = (long)((int)lVar40 * (int)lVar70 * 2 + 4);
    lVar40 = av_calloc((long)(int)param_1[4] * param_1[5],4);
    param_1[0x32] = lVar40;
    lVar40 = av_calloc(lVar70,4);
    plVar42 = plStack_c0;
    param_1[0x34] = lVar40;
    if ((param_1[0x32] == 0) || (lVar40 == 0)) goto code_r0x001d9577;
    plStack_c0[0x1c] = param_1[0x32];
    plStack_c0[0x1a] = lVar40 + 0x10;
    lVar40 = av_calloc((long)(int)plStack_c0[4] * plStack_c0[5],4);
    plVar42[0x33] = lVar40;
    lVar40 = av_calloc(lVar70);
    plVar42[0x35] = lVar40;
    if ((plVar42[0x33] == 0) || (lVar40 == 0)) goto code_r0x001d9577;
    plStack_c0[0x1d] = plVar42[0x33];
    plStack_c0[0x1b] = lVar40 + 0x10;
  }
  plVar42 = plStack_c0;
  if (((*(byte *)(*plStack_c0 + 0x20d) & 4) != 0) && (0 < (int)plStack_c0[4])) {
    lVar40 = 0;
    do {
      auVar128 = in_ZMM2._0_16_;
      if (0 < *(int *)((long)plVar42 + 0x1c)) {
        lVar70 = 0;
        do {
          in_ZMM2 = ZEXT1664(in_ZMM2._0_16_);
          av_log(*plVar42,0x30,&UNK_005a640b);
          auVar128 = in_ZMM2._0_16_;
          lVar70 = lVar70 + 1;
        } while (lVar70 < *(int *)((long)plVar42 + 0x1c));
      }
      in_ZMM2 = ZEXT1664(auVar128);
      av_log(*plVar42,0x30,&UNK_005a22a3);
      lVar40 = lVar40 + 1;
    } while (lVar40 < (int)plVar42[4]);
  }
  auVar128 = in_ZMM2._0_16_;
  uVar43 = (ulong)(int)plVar42[3];
  if (0 < (long)uVar43) {
    uVar43 = uVar43 + 1;
    bVar74 = false;
    do {
      lVar40 = (long)*(int *)(plVar42[2] + -8 + uVar43 * 4);
      bVar51 = *(byte *)(plVar42[8] + lVar40);
      if ((bVar51 & 0x12) != 0) {
        bVar74 = true;
      }
      if (!bVar74) {
        *(byte *)(plVar42[8] + lVar40) = bVar51 | 2;
      }
      if ((bVar51 & 1) != 0) {
        bVar74 = false;
      }
      uVar43 = uVar43 - 1;
    } while (1 < uVar43);
    uVar43 = (ulong)(int)plVar42[3];
    if (0 < (long)uVar43) {
      uVar43 = uVar43 + 1;
      bVar74 = false;
      do {
        lVar40 = (long)*(int *)(plVar42[2] + -8 + uVar43 * 4);
        bVar51 = *(byte *)(plVar42[8] + lVar40);
        if ((bVar51 & 0x24) != 0) {
          bVar74 = true;
        }
        if (!bVar74) {
          *(byte *)(plVar42[8] + lVar40) = bVar51 | 4;
        }
        if ((bVar51 & 1) != 0) {
          bVar74 = false;
        }
        uVar43 = uVar43 - 1;
      } while (1 < uVar43);
      uVar43 = (ulong)(int)plVar42[3];
      if (0 < (long)uVar43) {
        uVar43 = uVar43 + 1;
        bVar74 = false;
        do {
          lVar40 = (long)*(int *)(plVar42[2] + -8 + uVar43 * 4);
          bVar51 = *(byte *)(plVar42[8] + lVar40);
          if ((bVar51 & 0x48) != 0) {
            bVar74 = true;
          }
          if (!bVar74) {
            *(byte *)(plVar42[8] + lVar40) = bVar51 | 8;
          }
          if ((bVar51 & 1) != 0) {
            bVar74 = false;
          }
          uVar43 = uVar43 - 1;
        } while (1 < uVar43);
        uVar43 = (ulong)*(uint *)(plVar42 + 3);
      }
    }
  }
  if (((int)plVar42[0x37] != 0) && (0 < (int)uVar43)) {
    bVar74 = false;
    uVar43 = (uVar43 & 0xffffffff) + 1;
    do {
      lVar40 = (long)*(int *)(plVar42[2] + -8 + uVar43 * 4);
      bVar51 = *(byte *)(plVar42[8] + lVar40);
      if ((bVar51 & 0x10) != 0) {
        bVar74 = false;
      }
      if ((bVar51 & 0x62) != 0) {
        bVar74 = true;
      }
      if (!bVar74) {
        *(byte *)(plVar42[8] + lVar40) = bVar51 | 2;
      }
      if ((bVar51 & 1) != 0) {
        bVar74 = false;
      }
      uVar43 = uVar43 - 1;
    } while (1 < uVar43);
    uVar43 = (ulong)*(uint *)(plVar42 + 3);
  }
  if ((*(byte *)(*plVar42 + 0x210) & 8) != 0) {
    iVar52 = *(int *)((long)plVar42 + 0x1c);
    if (iVar52 + 100 <= (int)uVar43 + -2) {
      bVar74 = true;
      lVar40 = (long)(int)uVar43 + -1;
      do {
        lVar70 = plVar42[8];
        lVar57 = (long)*(int *)(plVar42[2] + -4 + lVar40 * 4);
        bVar51 = *(byte *)(lVar70 + lVar57);
        if ((bVar51 & 1) != 0) {
          bVar74 = true;
        }
        if ((bVar51 == 0x7f) || (*(char *)(lVar70 + *(int *)(plVar42[2] + lVar40 * 4)) != '\x7f')) {
          bVar37 = !bVar74;
          bVar74 = true;
          if (bVar37) goto code_r0x001d764f;
        }
        else {
          bVar37 = !bVar74;
          bVar74 = true;
          if (bVar37 || (bVar51 & 0x70) != 0) {
code_r0x001d764f:
            *(byte *)(lVar70 + lVar57) = bVar51 | 0xe;
            iVar52 = *(int *)((long)plVar42 + 0x1c);
            bVar74 = false;
          }
        }
        lVar40 = lVar40 + -1;
      } while (iVar52 + 100 < lVar40);
      uVar43 = (ulong)*(uint *)(plVar42 + 3);
    }
  }
  uVar56 = (uint)uVar43;
  if (0 < (int)uVar56) {
    iVar52 = 9999999;
    uVar43 = (uVar43 & 0xffffffff) + 1;
    do {
      lVar40 = (long)*(int *)(plVar42[2] + -8 + uVar43 * 4);
      if ((plVar42[0xd] == 0) || (*(char *)(plVar42[0xd] + lVar40) == '\0')) {
        iVar52 = iVar52 + 1;
      }
      bVar51 = *(byte *)(plVar42[8] + lVar40);
      if ((bVar51 & 2) != 0) {
        iVar52 = 0;
      }
      if ((int)plVar42[0x37] == 0) {
        if (iVar52 < 0x32) goto code_r0x001d76d7;
      }
      else if (iVar52 < 100) {
code_r0x001d76d7:
        *(byte *)(plVar42[8] + lVar40) = bVar51 | 2;
      }
      if ((bVar51 & 1) != 0) {
        iVar52 = 9999999;
      }
      uVar43 = uVar43 - 1;
    } while (1 < uVar43);
    uVar56 = *(uint *)(plVar42 + 3);
    if (0 < (long)(int)uVar56) {
      uVar43 = (long)(int)uVar56 + 1;
      do {
        lVar40 = (long)*(int *)(plVar42[2] + -8 + uVar43 * 4);
        if ((plVar42[0xd] == 0) || (*(char *)(plVar42[0xd] + lVar40) == '\0')) {
          iVar52 = iVar52 + 1;
        }
        bVar51 = *(byte *)(plVar42[8] + lVar40);
        if ((bVar51 & 4) != 0) {
          iVar52 = 0;
        }
        if ((int)plVar42[0x37] == 0) {
          if (iVar52 < 0x32) goto code_r0x001d774d;
        }
        else if (iVar52 < 100) {
code_r0x001d774d:
          *(byte *)(plVar42[8] + lVar40) = bVar51 | 4;
        }
        if ((bVar51 & 1) != 0) {
          iVar52 = 9999999;
        }
        uVar43 = uVar43 - 1;
      } while (1 < uVar43);
      uVar56 = *(uint *)(plVar42 + 3);
      if (0 < (long)(int)uVar56) {
        uVar43 = (long)(int)uVar56 + 1;
        do {
          lVar40 = (long)*(int *)(plVar42[2] + -8 + uVar43 * 4);
          if ((plVar42[0xd] == 0) || (*(char *)(plVar42[0xd] + lVar40) == '\0')) {
            iVar52 = iVar52 + 1;
          }
          bVar51 = *(byte *)(plVar42[8] + lVar40);
          if ((bVar51 & 8) != 0) {
            iVar52 = 0;
          }
          if ((int)plVar42[0x37] == 0) {
            if (iVar52 < 0x32) goto code_r0x001d77c3;
          }
          else if (iVar52 < 100) {
code_r0x001d77c3:
            *(byte *)(plVar42[8] + lVar40) = bVar51 | 8;
          }
          if ((bVar51 & 1) != 0) {
            iVar52 = 9999999;
          }
          uVar43 = uVar43 - 1;
        } while (1 < uVar43);
        uVar56 = *(uint *)(plVar42 + 3);
        if (0 < (int)uVar56) {
          lVar40 = 0;
          bVar51 = 0;
          do {
            lVar70 = (long)*(int *)(plVar42[2] + lVar40 * 4);
            bVar54 = *(byte *)(plVar42[8] + lVar70);
            bVar45 = bVar54 & 0xe;
            if ((bVar54 & 1) == 0) {
              bVar45 = bVar45 | bVar51;
              *(byte *)(plVar42[8] + lVar70) = bVar54 | bVar51;
              uVar56 = *(uint *)(plVar42 + 3);
            }
            lVar40 = lVar40 + 1;
            bVar51 = bVar45;
          } while (lVar40 < (int)uVar56);
        }
      }
    }
  }
  if ((int)plVar42[0x37] == 0) {
    if (0 < (int)uVar56) {
      lVar40 = 0;
      do {
        lVar70 = (long)*(int *)(plVar42[2] + lVar40 * 4);
        bVar51 = *(byte *)(plVar42[8] + lVar70);
        bVar54 = bVar51 | 0xe;
        if ((bVar51 & 0xe) == 0) {
          bVar54 = bVar51;
        }
        lVar40 = lVar40 + 1;
        *(byte *)(plVar42[8] + lVar70) = bVar54;
        uVar56 = *(uint *)(plVar42 + 3);
      } while (lVar40 < (int)uVar56);
      goto code_r0x001d78a6;
    }
code_r0x001d78c8:
    uVar71 = 0;
    uVar68 = 0;
    uVar49 = 0;
  }
  else {
code_r0x001d78a6:
    if ((int)uVar56 < 1) goto code_r0x001d78c8;
    lVar40 = plVar42[2];
    lVar70 = plVar42[8];
    if (uVar56 < 4) {
      uVar43 = 0;
      uVar49 = 0;
      uVar71 = 0;
      uVar68 = 0;
code_r0x001d7b9a:
      do {
        auVar128 = in_ZMM2._0_16_;
        bVar51 = *(byte *)(lVar70 + *(int *)(lVar40 + uVar43 * 4));
        uVar49 = uVar49 + ((bVar51 >> 2 & 1) != 0);
        uVar71 = uVar71 + ((bVar51 >> 1 & 1) != 0);
        uVar68 = uVar68 + ((bVar51 >> 3 & 1) != 0);
        uVar43 = uVar43 + 1;
      } while (uVar56 != uVar43);
    }
    else if (uVar56 < 0x10) {
      uVar49 = 0;
      auVar128._0_4_ = 0;
      uVar71 = 0;
      uVar55 = 0;
code_r0x001d7acf:
      auVar111._4_4_ = _UNK_005e4b0c;
      auVar111._0_4_ = _UNK_005e4b0c;
      auVar111._8_4_ = _UNK_005e4b0c;
      auVar111._12_4_ = _UNK_005e4b0c;
      auVar105 = ZEXT464(uVar49);
      auVar97 = ZEXT464(auVar128._0_4_);
      auVar77 = ZEXT464(uVar71);
      uVar43 = (ulong)(uVar56 & 0x7ffffffc);
      do {
        lVar57 = uVar55 * 4;
        lVar59 = uVar55 * 4;
        lVar72 = uVar55 * 4;
        lVar1 = uVar55 * 4;
        uVar55 = uVar55 + 4;
        auVar128 = vpinsrb_avx(ZEXT116(*(byte *)(lVar70 + *(int *)(lVar40 + lVar57))),
                               (uint)*(byte *)(lVar70 + *(int *)(lVar40 + 4 + lVar59)),4);
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 8 + lVar72)),8);
        auVar121 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0xc + lVar1)),0xc
                              );
        auVar128 = vpsrld_avx(auVar121,2);
        auVar128 = vpand_avx(auVar128,auVar111);
        auVar20._0_4_ = auVar128._0_4_ + auVar105._0_4_;
        auVar20._4_4_ = auVar128._4_4_ + auVar105._4_4_;
        auVar20._8_4_ = auVar128._8_4_ + auVar105._8_4_;
        auVar20._12_4_ = auVar128._12_4_ + auVar105._12_4_;
        auVar105 = ZEXT1664(auVar20);
        auVar128 = vpsrld_avx(auVar121,1);
        auVar121 = vpsrld_avx(auVar121,3);
        auVar128 = vpand_avx(auVar128,auVar111);
        auVar121 = vpand_avx(auVar121,auVar111);
        auVar21._0_4_ = auVar128._0_4_ + auVar77._0_4_;
        auVar21._4_4_ = auVar128._4_4_ + auVar77._4_4_;
        auVar21._8_4_ = auVar128._8_4_ + auVar77._8_4_;
        auVar21._12_4_ = auVar128._12_4_ + auVar77._12_4_;
        auVar77 = ZEXT1664(auVar21);
        auVar22._0_4_ = auVar121._0_4_ + auVar97._0_4_;
        auVar22._4_4_ = auVar121._4_4_ + auVar97._4_4_;
        auVar22._8_4_ = auVar121._8_4_ + auVar97._8_4_;
        auVar22._12_4_ = auVar121._12_4_ + auVar97._12_4_;
        auVar97 = ZEXT1664(auVar22);
      } while (uVar43 != uVar55);
      auVar128 = vpshufd_avx(auVar20,0xee);
      auVar8._0_4_ = auVar20._0_4_ + auVar128._0_4_;
      auVar8._4_4_ = auVar20._4_4_ + auVar128._4_4_;
      auVar8._8_4_ = auVar20._8_4_ + auVar128._8_4_;
      auVar8._12_4_ = auVar20._12_4_ + auVar128._12_4_;
      auVar128 = vpshufd_avx(auVar8,0x55);
      uVar49 = auVar8._0_4_ + auVar128._0_4_;
      auVar128 = vpshufd_avx(auVar22,0xee);
      auVar9._0_4_ = auVar22._0_4_ + auVar128._0_4_;
      auVar9._4_4_ = auVar22._4_4_ + auVar128._4_4_;
      auVar9._8_4_ = auVar22._8_4_ + auVar128._8_4_;
      auVar9._12_4_ = auVar22._12_4_ + auVar128._12_4_;
      auVar128 = vpshufd_avx(auVar9,0x55);
      in_ZMM2 = ZEXT1664(auVar128);
      uVar68 = auVar9._0_4_ + auVar128._0_4_;
      auVar121 = vpshufd_avx(auVar21,0xee);
      auVar10._0_4_ = auVar21._0_4_ + auVar121._0_4_;
      auVar10._4_4_ = auVar21._4_4_ + auVar121._4_4_;
      auVar10._8_4_ = auVar21._8_4_ + auVar121._8_4_;
      auVar10._12_4_ = auVar21._12_4_ + auVar121._12_4_;
      auVar121 = vpshufd_avx(auVar10,0x55);
      uVar71 = auVar10._0_4_ + auVar121._0_4_;
      if ((uVar56 & 0x7ffffffc) != uVar56) goto code_r0x001d7b9a;
    }
    else {
      auVar132._4_4_ = _UNK_005e4b0c;
      auVar132._0_4_ = _UNK_005e4b0c;
      auVar132._8_4_ = _UNK_005e4b0c;
      auVar132._12_4_ = _UNK_005e4b0c;
      auVar132._16_4_ = _UNK_005e4b0c;
      auVar132._20_4_ = _UNK_005e4b0c;
      auVar132._24_4_ = _UNK_005e4b0c;
      auVar132._28_4_ = _UNK_005e4b0c;
      iVar52 = 0;
      iVar61 = 0;
      iVar123 = 0;
      iVar85 = 0;
      iVar124 = 0;
      iVar125 = 0;
      iVar126 = 0;
      iVar127 = 0;
      lVar57 = 0;
      auVar77 = ZEXT1664((undefined1  [16])0x0);
      iVar65 = 0;
      iVar69 = 0;
      iVar83 = 0;
      iVar106 = 0;
      iVar107 = 0;
      iVar108 = 0;
      iVar109 = 0;
      iVar110 = 0;
      iVar60 = 0;
      iVar81 = 0;
      iVar114 = 0;
      iVar115 = 0;
      iVar116 = 0;
      iVar117 = 0;
      iVar118 = 0;
      iVar119 = 0;
      iVar39 = 0;
      iVar78 = 0;
      iVar79 = 0;
      iVar80 = 0;
      iVar82 = 0;
      iVar84 = 0;
      iVar86 = 0;
      iVar87 = 0;
      iVar50 = 0;
      iVar62 = 0;
      iVar98 = 0;
      iVar99 = 0;
      iVar88 = 0;
      iVar100 = 0;
      iVar101 = 0;
      iVar102 = 0;
      uVar43 = (ulong)(uVar56 & 0x7ffffff0);
      do {
        auVar128 = vpinsrb_avx(ZEXT116(*(byte *)(lVar70 + *(int *)(lVar40 + lVar57))),
                               (uint)*(byte *)(lVar70 + *(int *)(lVar40 + 4 + lVar57)),1);
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 8 + lVar57)),2);
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0xc + lVar57)),3)
        ;
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x10 + lVar57)),4
                              );
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x14 + lVar57)),5
                              );
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x18 + lVar57)),6
                              );
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x1c + lVar57)),7
                              );
        auVar136 = vpmovzxbd_avx2(auVar128);
        auVar128 = vpinsrb_avx(ZEXT116(*(byte *)(lVar70 + *(int *)(lVar40 + 0x20 + lVar57))),
                               (uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x24 + lVar57)),1);
        auVar133 = vpsrld_avx2(auVar136,2);
        auVar133 = vpand_avx2(auVar133,auVar132);
        iVar52 = auVar133._0_4_ + iVar52;
        iVar61 = auVar133._4_4_ + iVar61;
        iVar123 = auVar133._8_4_ + iVar123;
        iVar85 = auVar133._12_4_ + iVar85;
        iVar124 = auVar133._16_4_ + iVar124;
        iVar125 = auVar133._20_4_ + iVar125;
        iVar126 = auVar133._24_4_ + iVar126;
        iVar127 = auVar133._28_4_ + iVar127;
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x28 + lVar57)),2
                              );
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x2c + lVar57)),3
                              );
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x30 + lVar57)),4
                              );
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x34 + lVar57)),5
                              );
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *(int *)(lVar40 + 0x38 + lVar57)),6
                              );
        piVar3 = (int *)(lVar40 + 0x3c + lVar57);
        lVar57 = lVar57 + 0x40;
        auVar128 = vpinsrb_avx(auVar128,(uint)*(byte *)(lVar70 + *piVar3),7);
        auVar140 = vpmovzxbd_avx2(auVar128);
        auVar133 = vpsrld_avx2(auVar140,2);
        auVar133 = vpand_avx2(auVar133,auVar132);
        auVar142 = vpsrld_avx2(auVar140,1);
        auVar138 = vpsrld_avx2(auVar140,3);
        iVar23 = auVar133._0_4_ + auVar77._0_4_;
        iVar28 = auVar133._4_4_ + auVar77._4_4_;
        iVar29 = auVar133._8_4_ + auVar77._8_4_;
        iVar30 = auVar133._12_4_ + auVar77._12_4_;
        iVar31 = auVar133._16_4_ + auVar77._16_4_;
        iVar32 = auVar133._20_4_ + auVar77._20_4_;
        iVar33 = auVar133._24_4_ + auVar77._24_4_;
        iVar34 = auVar133._28_4_ + auVar77._28_4_;
        auVar77 = ZEXT3264(CONCAT428(iVar34,CONCAT424(iVar33,CONCAT420(iVar32,CONCAT416(iVar31,
                                                  CONCAT412(iVar30,CONCAT48(iVar29,CONCAT44(iVar28,
                                                  iVar23))))))));
        auVar140 = vpsrld_avx2(auVar136,1);
        auVar136 = vpsrld_avx2(auVar136,3);
        auVar133 = vpand_avx2(auVar142,auVar132);
        auVar136 = vpand_avx2(auVar136,auVar132);
        auVar140 = vpand_avx2(auVar140,auVar132);
        iVar50 = auVar133._0_4_ + iVar50;
        iVar62 = auVar133._4_4_ + iVar62;
        iVar98 = auVar133._8_4_ + iVar98;
        iVar99 = auVar133._12_4_ + iVar99;
        iVar88 = auVar133._16_4_ + iVar88;
        iVar100 = auVar133._20_4_ + iVar100;
        iVar101 = auVar133._24_4_ + iVar101;
        iVar102 = auVar133._28_4_ + iVar102;
        iVar65 = auVar136._0_4_ + iVar65;
        iVar69 = auVar136._4_4_ + iVar69;
        iVar83 = auVar136._8_4_ + iVar83;
        iVar106 = auVar136._12_4_ + iVar106;
        iVar107 = auVar136._16_4_ + iVar107;
        iVar108 = auVar136._20_4_ + iVar108;
        iVar109 = auVar136._24_4_ + iVar109;
        iVar110 = auVar136._28_4_ + iVar110;
        auVar133 = vpand_avx2(auVar138,auVar132);
        iVar39 = auVar140._0_4_ + iVar39;
        iVar78 = auVar140._4_4_ + iVar78;
        iVar79 = auVar140._8_4_ + iVar79;
        iVar80 = auVar140._12_4_ + iVar80;
        iVar82 = auVar140._16_4_ + iVar82;
        iVar84 = auVar140._20_4_ + iVar84;
        iVar86 = auVar140._24_4_ + iVar86;
        iVar87 = auVar140._28_4_ + iVar87;
        iVar60 = auVar133._0_4_ + iVar60;
        iVar81 = auVar133._4_4_ + iVar81;
        iVar114 = auVar133._8_4_ + iVar114;
        iVar115 = auVar133._12_4_ + iVar115;
        iVar116 = auVar133._16_4_ + iVar116;
        iVar117 = auVar133._20_4_ + iVar117;
        iVar118 = auVar133._24_4_ + iVar118;
        iVar119 = auVar133._28_4_ + iVar119;
      } while ((ulong)(uVar56 >> 4 & 0x7ffffff) << 6 != lVar57);
      auVar121._0_4_ = iVar23 + iVar52 + iVar31 + iVar124;
      auVar121._4_4_ = iVar28 + iVar61 + iVar32 + iVar125;
      auVar121._8_4_ = iVar29 + iVar123 + iVar33 + iVar126;
      auVar121._12_4_ = iVar30 + iVar85 + iVar34 + iVar127;
      auVar15._0_4_ = iVar60 + iVar65 + iVar116 + iVar107;
      auVar15._4_4_ = iVar81 + iVar69 + iVar117 + iVar108;
      auVar15._8_4_ = iVar114 + iVar83 + iVar118 + iVar109;
      auVar15._12_4_ = iVar115 + iVar106 + iVar119 + iVar110;
      auVar16._0_4_ = iVar50 + iVar39 + iVar88 + iVar82;
      auVar16._4_4_ = iVar62 + iVar78 + iVar100 + iVar84;
      auVar16._8_4_ = iVar98 + iVar79 + iVar101 + iVar86;
      auVar16._12_4_ = iVar99 + iVar80 + iVar102 + iVar87;
      auVar128 = vpshufd_avx(auVar121,0xee);
      auVar19 = vpshufd_avx(auVar15,0xee);
      auVar111 = vpshufd_avx(auVar16,0xee);
      auVar17._0_4_ = auVar121._0_4_ + auVar128._0_4_;
      auVar17._4_4_ = auVar121._4_4_ + auVar128._4_4_;
      auVar17._8_4_ = auVar121._8_4_ + auVar128._8_4_;
      auVar17._12_4_ = auVar121._12_4_ + auVar128._12_4_;
      auVar18._0_4_ = auVar15._0_4_ + auVar19._0_4_;
      auVar18._4_4_ = auVar15._4_4_ + auVar19._4_4_;
      auVar18._8_4_ = auVar15._8_4_ + auVar19._8_4_;
      auVar18._12_4_ = auVar15._12_4_ + auVar19._12_4_;
      auVar19._0_4_ = auVar16._0_4_ + auVar111._0_4_;
      auVar19._4_4_ = auVar16._4_4_ + auVar111._4_4_;
      auVar19._8_4_ = auVar16._8_4_ + auVar111._8_4_;
      auVar19._12_4_ = auVar16._12_4_ + auVar111._12_4_;
      auVar128 = vpshufd_avx(auVar17,0x55);
      auVar121 = vpshufd_avx(auVar18,0x55);
      auVar15 = vpshufd_avx(auVar19,0x55);
      uVar49 = auVar17._0_4_ + auVar128._0_4_;
      auVar128._0_4_ = auVar18._0_4_ + auVar121._0_4_;
      auVar128._4_4_ = auVar18._4_4_ + auVar121._4_4_;
      auVar128._8_4_ = auVar18._8_4_ + auVar121._8_4_;
      auVar128._12_4_ = auVar18._12_4_ + auVar121._12_4_;
      in_ZMM2 = ZEXT1664(auVar128);
      uVar71 = auVar19._0_4_ + auVar15._0_4_;
      uVar68 = auVar128._0_4_;
      if ((uVar56 & 0x7ffffff0) != uVar56) {
        uVar55 = uVar43;
        if ((uVar56 & 0xc) == 0) goto code_r0x001d7b9a;
        goto code_r0x001d7acf;
      }
    }
  }
  lVar40 = *plVar42;
  auVar77 = ZEXT1664(auVar128);
  cVar38 = av_get_picture_type_char(*(undefined4 *)(plVar42[0x17] + 0x78));
  av_log(lVar40,0x20,&UNK_0058d920,uVar49,uVar71,uVar68,(int)cVar38);
  plVar64 = plStack_c0;
  auVar121 = auVar77._0_16_;
  if (pbStack_d8 == (byte *)0x0) {
    *(uint *)(*plStack_90 + 0x140) = *(uint *)(*plStack_90 + 0x140) | 4;
  }
  else {
    *pbStack_d8 = *pbStack_d8 | 4;
  }
  auVar128._0_4_ = 1;
  if (((long *)*plStack_b8 != (long *)0x0) && (*(long *)*plStack_b8 != 0)) {
    lVar40 = *plVar42;
    if ((*(byte *)(lVar40 + 0x209) & 1) == 0) {
      auVar128._0_4_ = *(uint *)(plVar42 + 3);
      uVar43 = (ulong)(int)auVar128._0_4_;
      if (0 < (long)uVar43) {
        lVar70 = plVar42[2];
        lVar57 = plVar42[8];
        if (auVar128._0_4_ < 4) {
          uVar55 = 0;
          uVar56 = 0;
code_r0x001d7fa3:
          do {
            uVar56 = (uVar56 + 1) -
                     (uint)((~*(byte *)(lVar57 + *(int *)(lVar70 + uVar55 * 4)) & 0xc) == 0);
            uVar55 = uVar55 + 1;
          } while (uVar43 != uVar55);
        }
        else {
          plVar42 = plStack_c0;
          if (auVar128._0_4_ < 0x20) {
            uVar56 = 0;
            uVar67 = 0;
code_r0x001d7f0a:
            auVar112._4_4_ = _UNK_005e4b0c;
            auVar112._0_4_ = _UNK_005e4b0c;
            auVar112._8_4_ = _UNK_005e4b0c;
            auVar112._12_4_ = _UNK_005e4b0c;
            auVar77 = ZEXT464(uVar56);
            auVar121 = vpcmpeqd_avx(auVar121,auVar121);
            uVar55 = (ulong)(auVar128._0_4_ & 0x7ffffffc);
            do {
              lVar59 = uVar67 * 4;
              lVar72 = uVar67 * 4;
              lVar1 = uVar67 * 4;
              lVar2 = uVar67 * 4;
              uVar67 = uVar67 + 4;
              auVar15 = vpinsrb_avx(ZEXT116(*(byte *)(lVar57 + *(int *)(lVar70 + lVar59))),
                                    (uint)*(byte *)(lVar57 + *(int *)(lVar70 + 4 + lVar72)),1);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 8 + lVar1)),2
                                   );
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0xc + lVar2))
                                    ,3);
              auVar15 = vpand_avx(auVar15,_UNK_005b17e0);
              auVar15 = vpcmpeqb_avx(auVar15,_UNK_005b17e0);
              auVar15 = vpmovzxbd_avx(auVar15 ^ auVar121);
              auVar15 = vpand_avx(auVar15,auVar112);
              auVar13._0_4_ = auVar77._0_4_ + auVar15._0_4_;
              auVar13._4_4_ = auVar77._4_4_ + auVar15._4_4_;
              auVar13._8_4_ = auVar77._8_4_ + auVar15._8_4_;
              auVar13._12_4_ = auVar77._12_4_ + auVar15._12_4_;
              auVar77 = ZEXT1664(auVar13);
            } while (uVar55 != uVar67);
            auVar121 = vpshufd_avx(auVar13,0xee);
            auVar14._0_4_ = auVar13._0_4_ + auVar121._0_4_;
            auVar14._4_4_ = auVar13._4_4_ + auVar121._4_4_;
            auVar14._8_4_ = auVar13._8_4_ + auVar121._8_4_;
            auVar14._12_4_ = auVar13._12_4_ + auVar121._12_4_;
            auVar121 = vpshufd_avx(auVar14,0x55);
            uVar56 = auVar14._0_4_ + auVar121._0_4_;
            if ((auVar128._0_4_ & 0x7ffffffc) != auVar128._0_4_) goto code_r0x001d7fa3;
          }
          else {
            auVar133._4_4_ = _UNK_005e4b0c;
            auVar133._0_4_ = _UNK_005e4b0c;
            auVar133._8_4_ = _UNK_005e4b0c;
            auVar133._12_4_ = _UNK_005e4b0c;
            auVar133._16_4_ = _UNK_005e4b0c;
            auVar133._20_4_ = _UNK_005e4b0c;
            auVar133._24_4_ = _UNK_005e4b0c;
            auVar133._28_4_ = _UNK_005e4b0c;
            iVar52 = 0;
            iVar39 = 0;
            iVar62 = 0;
            iVar81 = 0;
            iVar83 = 0;
            iVar85 = 0;
            iVar80 = 0;
            iVar88 = 0;
            lVar59 = 0;
            auVar121 = vpcmpeqd_avx(auVar121,auVar121);
            iVar50 = 0;
            iVar60 = 0;
            iVar69 = 0;
            iVar123 = 0;
            iVar79 = 0;
            iVar99 = 0;
            iVar115 = 0;
            iVar107 = 0;
            iVar65 = 0;
            iVar61 = 0;
            iVar78 = 0;
            iVar98 = 0;
            iVar114 = 0;
            iVar106 = 0;
            iVar124 = 0;
            iVar82 = 0;
            auVar77 = ZEXT1664((undefined1  [16])0x0);
            uVar55 = (ulong)(auVar128._0_4_ & 0x7fffffe0);
            do {
              auVar15 = vpinsrb_avx(ZEXT116(*(byte *)(lVar57 + *(int *)(lVar70 + lVar59))),
                                    (uint)*(byte *)(lVar57 + *(int *)(lVar70 + 4 + lVar59)),1);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 8 + lVar59)),
                                    2);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0xc + lVar59)
                                                           ),3);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x10 + lVar59
                                                                             )),4);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x14 + lVar59
                                                                             )),5);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x18 + lVar59
                                                                             )),6);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x1c + lVar59
                                                                             )),7);
              auVar15 = vpand_avx(auVar15,_UNK_005b0540);
              auVar15 = vpcmpeqb_avx(auVar15,_UNK_005b0540);
              auVar132 = vpmovzxbd_avx2(auVar15 ^ auVar121);
              auVar15 = vpinsrb_avx(ZEXT116(*(byte *)(lVar57 + *(int *)(lVar70 + 0x20 + lVar59))),
                                    (uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x24 + lVar59)),1);
              auVar132 = vpand_avx2(auVar132,auVar133);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x28 + lVar59
                                                                             )),2);
              iVar52 = iVar52 + auVar132._0_4_;
              iVar39 = iVar39 + auVar132._4_4_;
              iVar62 = iVar62 + auVar132._8_4_;
              iVar81 = iVar81 + auVar132._12_4_;
              iVar83 = iVar83 + auVar132._16_4_;
              iVar85 = iVar85 + auVar132._20_4_;
              iVar80 = iVar80 + auVar132._24_4_;
              iVar88 = iVar88 + auVar132._28_4_;
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x2c + lVar59
                                                                             )),3);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x30 + lVar59
                                                                             )),4);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x34 + lVar59
                                                                             )),5);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x38 + lVar59
                                                                             )),6);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x3c + lVar59
                                                                             )),7);
              auVar15 = vpand_avx(auVar15,_UNK_005b0540);
              auVar15 = vpcmpeqb_avx(auVar15,_UNK_005b0540);
              auVar132 = vpmovzxbd_avx2(auVar15 ^ auVar121);
              auVar15 = vpinsrb_avx(ZEXT116(*(byte *)(lVar57 + *(int *)(lVar70 + 0x40 + lVar59))),
                                    (uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x44 + lVar59)),1);
              auVar132 = vpand_avx2(auVar132,auVar133);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x48 + lVar59
                                                                             )),2);
              iVar50 = iVar50 + auVar132._0_4_;
              iVar60 = iVar60 + auVar132._4_4_;
              iVar69 = iVar69 + auVar132._8_4_;
              iVar123 = iVar123 + auVar132._12_4_;
              iVar79 = iVar79 + auVar132._16_4_;
              iVar99 = iVar99 + auVar132._20_4_;
              iVar115 = iVar115 + auVar132._24_4_;
              iVar107 = iVar107 + auVar132._28_4_;
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x4c + lVar59
                                                                             )),3);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x50 + lVar59
                                                                             )),4);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x54 + lVar59
                                                                             )),5);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x58 + lVar59
                                                                             )),6);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x5c + lVar59
                                                                             )),7);
              auVar15 = vpand_avx(auVar15,_UNK_005b0540);
              auVar15 = vpcmpeqb_avx(auVar15,_UNK_005b0540);
              auVar132 = vpmovzxbd_avx2(auVar15 ^ auVar121);
              auVar15 = vpinsrb_avx(ZEXT116(*(byte *)(lVar57 + *(int *)(lVar70 + 0x60 + lVar59))),
                                    (uint)*(byte *)(lVar57 + *(int *)(lVar70 + 100 + lVar59)),1);
              auVar132 = vpand_avx2(auVar132,auVar133);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x68 + lVar59
                                                                             )),2);
              iVar65 = iVar65 + auVar132._0_4_;
              iVar61 = iVar61 + auVar132._4_4_;
              iVar78 = iVar78 + auVar132._8_4_;
              iVar98 = iVar98 + auVar132._12_4_;
              iVar114 = iVar114 + auVar132._16_4_;
              iVar106 = iVar106 + auVar132._20_4_;
              iVar124 = iVar124 + auVar132._24_4_;
              iVar82 = iVar82 + auVar132._28_4_;
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x6c + lVar59
                                                                             )),3);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x70 + lVar59
                                                                             )),4);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x74 + lVar59
                                                                             )),5);
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *(int *)(lVar70 + 0x78 + lVar59
                                                                             )),6);
              piVar3 = (int *)(lVar70 + 0x7c + lVar59);
              lVar59 = lVar59 + 0x80;
              auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar57 + *piVar3),7);
              auVar15 = vpand_avx(auVar15,_UNK_005b0540);
              auVar15 = vpcmpeqb_avx(auVar15,_UNK_005b0540);
              auVar132 = vpmovzxbd_avx2(auVar15 ^ auVar121);
              auVar132 = vpand_avx2(auVar132,auVar133);
              iVar116 = auVar77._0_4_ + auVar132._0_4_;
              iVar125 = auVar77._4_4_ + auVar132._4_4_;
              iVar100 = auVar77._8_4_ + auVar132._8_4_;
              iVar108 = auVar77._12_4_ + auVar132._12_4_;
              iVar84 = auVar77._16_4_ + auVar132._16_4_;
              iVar117 = auVar77._20_4_ + auVar132._20_4_;
              iVar126 = auVar77._24_4_ + auVar132._24_4_;
              iVar101 = auVar77._28_4_ + auVar132._28_4_;
              auVar77 = ZEXT3264(CONCAT428(iVar101,CONCAT424(iVar126,CONCAT420(iVar117,CONCAT416(
                                                  iVar84,CONCAT412(iVar108,CONCAT48(iVar100,CONCAT44
                                                  (iVar125,iVar116))))))));
            } while ((ulong)(auVar128._0_4_ >> 5 & 0x3ffffff) << 7 != lVar59);
            auVar11._0_4_ = iVar116 + iVar65 + iVar50 + iVar52 + iVar84 + iVar114 + iVar79 + iVar83;
            auVar11._4_4_ = iVar125 + iVar61 + iVar60 + iVar39 + iVar117 + iVar106 + iVar99 + iVar85
            ;
            auVar11._8_4_ =
                 iVar100 + iVar78 + iVar69 + iVar62 + iVar126 + iVar124 + iVar115 + iVar80;
            auVar11._12_4_ =
                 iVar108 + iVar98 + iVar123 + iVar81 + iVar101 + iVar82 + iVar107 + iVar88;
            auVar15 = vpshufd_avx(auVar11,0xee);
            auVar12._0_4_ = auVar11._0_4_ + auVar15._0_4_;
            auVar12._4_4_ = auVar11._4_4_ + auVar15._4_4_;
            auVar12._8_4_ = auVar11._8_4_ + auVar15._8_4_;
            auVar12._12_4_ = auVar11._12_4_ + auVar15._12_4_;
            auVar15 = vpshufd_avx(auVar12,0x55);
            uVar56 = auVar12._0_4_ + auVar15._0_4_;
            if ((auVar128._0_4_ & 0x7fffffe0) != auVar128._0_4_) {
              uVar67 = uVar55;
              if ((uVar43 & 0x1c) == 0) goto code_r0x001d7fa3;
              goto code_r0x001d7f0a;
            }
          }
        }
        if (4 < uVar56) {
          uVar43 = 1;
          if (99 < uVar56) {
            uVar43 = (ulong)uVar56 / 0x32;
          }
          iVar52 = (int)plVar42[4];
          if ((1 < iVar52) && (iVar50 = *(int *)((long)plVar42 + 0x1c), 0 < iVar50)) {
            plVar58 = (long *)0x0;
            iVar39 = 0;
            uVar55 = 0;
            iVar65 = 0;
            uStack_88 = uVar43;
            do {
              if (0 < iVar50) {
                lVar40 = 0;
                lVar70 = 0;
                lStack_80 = CONCAT44(lStack_80._4_4_,iVar65);
                plStack_a0 = plVar58;
                do {
                  lVar57 = (long)((int)plVar42[5] * iVar65 + (int)lVar70);
                  if ((~*(byte *)(plVar42[8] + lVar57) & 0xc) != 0) {
                    auVar128._0_4_ = (int)uVar55 + 1;
                    uVar55 = (ulong)auVar128._0_4_;
                    if ((int)auVar128._0_4_ % (int)uVar43 == 0) {
                      plVar42 = (long *)*plStack_90;
                      if ((int)plVar42[0xf] == 1) {
                        iVar52 = (int)plVar42[8];
                        uStack_98 = CONCAT44(uStack_98._4_4_,iVar39);
                        lVar57 = *plVar42;
                        uStack_b0 = CONCAT44(uStack_b0._4_4_,auVar128._0_4_);
                        pplStack_c8 = *(long ***)plVar64[0x20];
                        pbVar53 = (byte *)(long)((int)plVar58 * iVar52);
                        pbStack_d8 = pbVar53;
                        if (*(int *)(*plVar64 + 0x18) != 0x1b) {
                          ff_thread_progress_await(plVar64[0x22],iVar65);
                          iVar52 = (int)plVar42[8];
                        }
                        pbVar66 = pbStack_d8 + (long)pplStack_c8 + lVar40;
                        iVar39 = (*(code *)plVar64[1])
                                           (0,pbVar66,pbVar53 + lVar40 + lVar57,(long)iVar52,0x10);
                        iVar39 = iVar39 + (int)uStack_98;
                        iVar65 = (int)lStack_80;
                        iVar52 = (*(code *)plVar64[1])
                                           (0,pbVar66,
                                            pbStack_d8 +
                                            (long)(int)plVar42[8] * 0x10 + lVar40 +
                                            (long)pplStack_c8,(long)(int)plVar42[8],0x10);
                        iVar50 = *(int *)((long)plVar64 + 0x1c);
                        uVar55 = uStack_b0 & 0xffffffff;
                        iVar39 = iVar39 - iVar52;
                        plVar42 = plVar64;
                        uVar43 = uStack_88;
                        plVar58 = plStack_a0;
                      }
                      else {
                        plVar42 = plStack_c0;
                        if ((*(byte *)(plStack_c0[0x1e] + lVar57 * 4) & 7) == 0) {
                          iVar39 = iVar39 + -1;
                        }
                        else {
                          iVar39 = iVar39 + 1;
                        }
                      }
                    }
                  }
                  lVar70 = lVar70 + 1;
                  lVar40 = lVar40 + 0x10;
                } while (lVar70 < iVar50);
                iVar52 = (int)plVar42[4];
              }
              iVar65 = iVar65 + 1;
              plVar58 = (long *)(ulong)((int)plVar58 + 0x10);
            } while (iVar65 < iVar52 + -1);
            auVar128._0_4_ = 1;
            if (0 < iVar39) goto code_r0x001d8197;
            lVar40 = *plVar42;
          }
        }
      }
    }
    auVar128._0_4_ = (uint)(*(int *)(lVar40 + 0x18) == 0x1b) << 0xd | 0x1008;
  }
code_r0x001d8197:
  iVar52 = (int)plVar42[3];
  if (0 < iVar52) {
    lVar40 = plVar42[2];
    lVar70 = plVar42[8];
    lVar57 = 0;
    do {
      lVar59 = (long)*(int *)(lVar40 + lVar57 * 4);
      if ((~*(byte *)(lVar70 + lVar59) & 0xc) == 0) {
        *(uint *)(plVar42[0x1e] + lVar59 * 4) = auVar128._0_4_;
        iVar52 = (int)plVar42[3];
      }
      lVar57 = lVar57 + 1;
    } while (lVar57 < iVar52);
  }
  if (((long *)*plStack_b8 == (long *)0x0) || (*(long *)*plStack_b8 == 0)) {
    if ((long *)*plStack_a8 == (long *)0x0) {
      if (0 < iVar52) goto code_r0x001d820d;
    }
    else if (*(long *)*plStack_a8 == 0 && 0 < iVar52) {
code_r0x001d820d:
      lVar40 = plVar42[2];
      lVar70 = plVar42[0x1e];
      lVar57 = 0;
      do {
        lVar59 = (long)*(int *)(lVar40 + lVar57 * 4);
        if ((*(byte *)(lVar70 + lVar59 * 4) & 7) == 0) {
          *(undefined4 *)(lVar70 + lVar59 * 4) = 1;
          iVar52 = (int)plVar42[3];
        }
        lVar57 = lVar57 + 1;
      } while (lVar57 < iVar52);
    }
  }
  iVar52 = (int)plVar42[4];
  if (0 < iVar52) {
    iVar50 = *(int *)((long)plVar42 + 0x1c);
    lVar40 = 0;
    lVar70 = 0;
    do {
      if (0 < iVar50) {
        uVar43 = 0;
        do {
          if ((long *)plVar42[0x20] == (long *)0x0) {
            cVar38 = '\x02';
            uVar55 = 1;
          }
          else {
            bVar74 = *(long *)plVar42[0x20] == 0;
            uVar55 = (ulong)bVar74;
            cVar38 = bVar74 + '\x01';
          }
          lVar57 = (long)((int)plVar42[5] * (int)lVar40 + (int)uVar43);
          auVar128._0_4_ = *(uint *)(plVar42[0x1e] + lVar57 * 4);
          if (((auVar128._0_4_ & 7) == 0) && ((*(byte *)(plVar42[8] + lVar57) & 10) == 2)) {
            bVar74 = (auVar128._0_4_ & 0x40) == 0;
            if (bVar74) {
              auVar128 = vpmovsxwd_avx(ZEXT416(*(uint *)(plVar42[6] * lVar70 +
                                                         plVar42[uVar55 + 0x1a] + uVar43 * 8)));
              plVar42[0xf] = auVar128._0_8_;
            }
            else {
              lVar57 = (long)(((int)lVar40 * (int)plVar42[6] + (int)uVar43) * 2);
              auVar75._8_8_ = 0;
              auVar75._0_8_ = *(ulong *)(plVar42[uVar55 + 0x1a] + lVar57 * 4);
              auVar89._8_8_ = 0;
              auVar89._0_8_ = *(ulong *)(plVar42[uVar55 + 0x1a] + lVar57 * 4 + plVar42[6] * 4);
              auVar128 = vpunpcklqdq_avx(auVar75,auVar89);
              auVar132 = vpmovsxwd_avx2(auVar128);
              *(undefined1 (*) [32])(plVar42 + 0xf) = auVar132;
            }
            (*(code *)plVar42[0x38])
                      (plVar42[0x39],0,cVar38,!bVar74,plVar42 + 0xf,uVar43 & 0xffffffff,lVar40,0,0);
            iVar50 = *(int *)((long)plVar42 + 0x1c);
          }
          uVar43 = uVar43 + 1;
        } while ((long)uVar43 < (long)iVar50);
        iVar52 = (int)plVar42[4];
      }
      lVar40 = lVar40 + 1;
      lVar70 = lVar70 + 8;
    } while (lVar40 < iVar52);
  }
  if (*(int *)(*plStack_90 + 0x78) == 3) {
    auVar128._0_4_ = *(uint *)((long)plVar42 + 0x1c);
    uStack_d0 = (undefined1 *)CONCAT44(iVar52,(undefined4)uStack_d0);
    if (0 < iVar52) {
      pplStack_c8 = (long **)(plVar42 + 0xf);
      iVar52 = 0;
      do {
        if ((int)auVar128._0_4_ < 1) {
          iVar50 = uStack_d0._4_4_;
        }
        else {
          iVar50 = 0;
          do {
            lVar40 = (long)((int)plVar42[5] * iVar52 + iVar50);
            if (((*(byte *)(plVar42[0x1e] + lVar40 * 4) & 7) == 0) &&
               ((*(byte *)(plVar42[8] + lVar40) & 10) == 10)) {
              if (((long *)*plStack_b8 == (long *)0x0) ||
                 (auVar128._0_4_ = 3, *(long *)*plStack_b8 == 0)) {
                auVar128._0_4_ = 2;
              }
              if (((long *)*plStack_a8 == (long *)0x0) || (*(long *)*plStack_a8 == 0)) {
                auVar128._0_4_ = auVar128._0_4_ & 1;
              }
              uVar5 = *(ushort *)(plVar42 + 0x36);
              if (uVar5 == 0) {
                iVar65 = 0;
                plVar42[0xf] = 0;
                *(undefined4 *)(plVar42 + 0x13) = 0;
              }
              else {
                pbStack_d8 = (byte *)CONCAT44(pbStack_d8._4_4_,auVar128._0_4_);
                if (*(int *)(*plVar42 + 0x18) == 0x1b) {
                  av_log(0,0,&UNK_0058c017,&UNK_005aacba,&UNK_0059e018,0x4c3);
                  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                  pcVar7 = (code *)invalidInstructionException();
                  (*pcVar7)();
                }
                lVar40 = plVar42[6];
                uVar6 = *(ushort *)((long)plVar42 + 0x1b2);
                ff_thread_progress_await(plVar42[0x2b],iVar52);
                lVar40 = (long)(((int)lVar40 * iVar52 + iVar50) * 2);
                iVar65 = (int)*(short *)(plVar42[0x2c] + lVar40 * 4);
                auVar128._0_4_ = (uint)uVar5;
                *(int *)(plVar42 + 0xf) = (int)(iVar65 * (uint)uVar6) / (int)auVar128._0_4_;
                iVar39 = (int)*(short *)(plVar42[0x2c] + 2 + lVar40 * 4);
                *(int *)((long)plVar42 + 0x7c) = (int)(iVar39 * (uint)uVar6) / (int)auVar128._0_4_;
                *(int *)(plVar42 + 0x13) =
                     (int)(iVar65 * (uVar6 - auVar128._0_4_)) / (int)auVar128._0_4_;
                iVar65 = (int)((uVar6 - auVar128._0_4_) * iVar39) / (int)(uint)uVar5;
                auVar128._0_4_ = (uint)pbStack_d8;
              }
              *(int *)((long)plVar42 + 0x9c) = iVar65;
              (*(code *)plVar42[0x38])
                        (plVar42[0x39],0,auVar128._0_4_,0,pplStack_c8,iVar50,iVar52,0,0);
              auVar128._0_4_ = *(uint *)((long)plVar42 + 0x1c);
            }
            iVar50 = iVar50 + 1;
          } while (iVar50 < (int)auVar128._0_4_);
          iVar50 = (int)plVar42[4];
        }
        iVar52 = iVar52 + 1;
        uStack_d0 = (undefined1 *)CONCAT44(iVar50,(undefined4)uStack_d0);
      } while (iVar52 < iVar50);
      goto code_r0x001d8525;
    }
  }
  else {
    guess_mv(plVar42);
    auVar128._0_4_ = *(uint *)((long)plVar42 + 0x1c);
    uStack_d0 = (undefined1 *)CONCAT44((int)plVar42[4],(undefined4)uStack_d0);
code_r0x001d8525:
    if ((0 < uStack_d0._4_4_) && (0 < (int)auVar128._0_4_)) {
      lStack_58 = plVar42[5];
      uStack_98 = plVar42[0x1e];
      auStack_68._8_4_ = uStack_d0._4_4_;
      auStack_68._12_4_ = 0;
      plStack_a0 = (long *)(ulong)auVar128._0_4_;
      lVar40 = 0;
      do {
        lStack_70 = lVar40 * lStack_58;
        plVar64 = (long *)0x0;
        lStack_38 = lVar40 * 0x10;
        lStack_48 = lVar40 * 8;
        lStack_50 = lVar40;
        lStack_40 = lVar40 * 2;
        do {
          if (((*(byte *)(uStack_98 + (long)((int)lStack_70 + (int)plVar64) * 4) & 7) == 0) ||
             ((int)plVar42[0x37] == 0)) {
            plVar58 = (long *)plVar42[0x17];
            pbStack_d8 = (byte *)plVar42[6];
            iVar52 = *(int *)(lStack_78 + 0x40);
            uStack_88 = (ulong)*(int *)(lStack_78 + 0x44);
            lStack_80 = (long)*(int *)(lStack_78 + 0x48);
            plStack_a8 = (long *)CONCAT44(plStack_a8._4_4_,iVar52);
            lVar57 = iVar52 * lStack_38 + (long)plVar64 * 0x10 + *plVar58;
            lVar70 = plVar58[1];
            uStack_b0 = plVar58[2];
            auStack_68._0_8_ = lVar70;
            plStack_b8 = (long *)((long)pbStack_d8 * lVar40 * 2 * 2 + plVar42[10] +
                                 (long)plVar64 * 4);
            uVar49 = 0;
            auVar128._0_4_ = 0;
            uVar56 = 0;
            do {
              uVar71 = auVar128._0_4_ + 4;
              auVar128._0_4_ = auVar128._0_4_ & 8;
              uVar68 = uVar49 & 8;
              lVar59 = (long)(int)(auVar128._0_4_ * iVar52 + uVar68);
              iVar39 = (auVar128._0_4_ + 1) * iVar52;
              iVar60 = (auVar128._0_4_ + 2) * iVar52;
              iVar61 = (auVar128._0_4_ + 3) * iVar52;
              iVar50 = (auVar128._0_4_ + 4) * iVar52;
              lVar72 = (long)(int)(iVar50 + uVar68);
              iVar62 = (auVar128._0_4_ + 5) * iVar52;
              iVar65 = (auVar128._0_4_ + 6) * iVar52;
              iVar69 = (auVar128._0_4_ | 7) * iVar52;
              *(short *)((long)plStack_b8 +
                        (ulong)(uVar56 & 1) * 2 + (ulong)(uVar56 >> 1) * (long)pbStack_d8 * 2) =
                   (short)(*(byte *)(lVar57 + (int)(iVar69 + 7 + uVar68)) + 4 +
                           (uint)*(byte *)(lVar57 + (int)(iVar69 + 6 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar69 + 5 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar69 + 4 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar69 + 3 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar69 + 2 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar69 + 1 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(uVar68 + iVar69)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar65 + 7 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar65 + 6 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar65 + 5 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar65 + 4 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar65 + 3 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar65 + 2 + uVar68)) +
                           (uint)*(byte *)(lVar57 + 1 + (long)(int)(iVar65 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar65 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + 7 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + 6 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + 5 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + 4 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + 3 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + 2 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + 1 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar62 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar50 + 7 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar50 + 6 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar50 + 5 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar50 + 4 + uVar68)) +
                           (uint)*(byte *)(lVar57 + 3 + lVar72) +
                           (uint)*(byte *)(lVar57 + 2 + lVar72) +
                           (uint)*(byte *)(lVar57 + 1 + lVar72) + (uint)*(byte *)(lVar57 + lVar72) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + 7 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + 6 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + 5 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + 4 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + 3 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + 2 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + 1 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar61 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar60 + 7 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar60 + 6 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar60 + 5 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar60 + 4 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar60 + 3 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar60 + 2 + uVar68)) +
                           (uint)*(byte *)(lVar57 + 1 + (long)(int)(iVar60 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar60 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + 7 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + 6 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + 5 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + 4 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + 3 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + 2 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + 1 + uVar68)) +
                           (uint)*(byte *)(lVar57 + (int)(iVar39 + uVar68)) +
                           (uint)*(byte *)(lVar57 + 7 + lVar59) +
                           (uint)*(byte *)(lVar57 + 6 + lVar59) +
                           (uint)*(byte *)(lVar57 + 5 + lVar59) +
                           (uint)*(byte *)(lVar57 + 4 + lVar59) +
                           (uint)*(byte *)(lVar57 + 3 + lVar59) +
                           (uint)*(byte *)(lVar57 + 2 + lVar59) +
                           (uint)*(byte *)(lVar57 + 1 + lVar59) + (uint)*(byte *)(lVar57 + lVar59)
                          >> 3);
              uVar49 = uVar49 + 8;
              auVar128._0_4_ = uVar71;
              uVar56 = uVar56 + 1;
            } while (uVar71 != 0x10);
            plVar42 = plStack_c0;
            pplStack_c8 = (long **)plVar64;
            if (uStack_b0 != 0) {
              puVar44 = (ulong *)(lStack_48 * uStack_88 + lVar70 + (long)plVar64 * 8);
              puVar41 = (ulong *)(lStack_48 * lStack_80 + uStack_b0 + (long)plVar64 * 8);
              uVar43 = *(ulong *)((long)puVar41 + lStack_80 * 4);
              auVar90._8_8_ = 0;
              auVar90._0_8_ = *puVar44;
              auVar128 = vpsadbw_avx(auVar90,(undefined1  [16])0x0);
              auVar103._8_8_ = 0;
              auVar103._0_8_ = *(ulong *)((long)puVar44 + uStack_88 * 6);
              auVar121 = vpsadbw_avx(auVar103,(undefined1  [16])0x0);
              auVar129._8_8_ = 0;
              auVar129._0_8_ = *(ulong *)((long)puVar41 + lStack_80);
              auVar15 = vpsadbw_avx(auVar129,(undefined1  [16])0x0);
              auVar120._8_8_ = 0;
              auVar120._0_8_ = *puVar41;
              auVar16 = vpsadbw_avx(auVar120,(undefined1  [16])0x0);
              auVar134._8_8_ = 0;
              auVar134._0_8_ = *(ulong *)((long)puVar41 + lStack_80 * 2);
              auVar17 = vpsadbw_avx(auVar134,(undefined1  [16])0x0);
              auVar91._8_8_ = 0;
              auVar91._0_8_ = *(ulong *)((long)puVar44 + uStack_88);
              auVar18 = vpsadbw_avx(auVar91,(undefined1  [16])0x0);
              auVar92._8_8_ = 0;
              auVar92._0_8_ = *(ulong *)((long)puVar44 + uStack_88 * 2);
              auVar19 = vpsadbw_avx(auVar92,(undefined1  [16])0x0);
              auVar93._8_8_ = 0;
              auVar93._0_8_ = *(ulong *)((long)puVar44 + uStack_88 * 3);
              auVar111 = vpsadbw_avx(auVar93,(undefined1  [16])0x0);
              auVar94._8_8_ = 0;
              auVar94._0_8_ = *(ulong *)((long)puVar44 + uStack_88 * 4);
              auVar20 = vpsadbw_avx(auVar94,(undefined1  [16])0x0);
              auVar95._8_8_ = 0;
              auVar95._0_8_ = *(ulong *)((long)puVar44 + uStack_88 * 5);
              auVar21 = vpsadbw_avx(auVar95,(undefined1  [16])0x0);
              auVar130._8_8_ = 0;
              auVar130._0_8_ = *(ulong *)((long)puVar44 + uStack_88 * 7);
              auVar22 = vpsadbw_avx(auVar130,(undefined1  [16])0x0);
              uVar55 = *(ulong *)((long)puVar41 + lStack_80 * 5);
              uVar67 = *(ulong *)((long)puVar41 + lStack_80 * 3);
              uVar63 = *(ulong *)((long)puVar41 + lStack_80 * 6);
              uVar4 = *(ulong *)((long)puVar41 + lStack_80 * 7);
              *(short *)(plStack_c0[0xb] + lStack_70 * 2 + (long)plVar64 * 2) =
                   (short)((uint)(auVar22._0_4_ + 4 +
                                 auVar121._0_4_ + auVar21._0_4_ + auVar20._0_4_ +
                                 auVar111._0_4_ + auVar19._0_4_ + auVar18._0_4_ + auVar128._0_4_) >>
                          3);
              auVar96._8_8_ = 0;
              auVar96._0_8_ = uVar55;
              auVar128 = vpsadbw_avx(auVar96,(undefined1  [16])0x0);
              auVar113._8_8_ = 0;
              auVar113._0_8_ = uVar67;
              auVar121 = vpsadbw_avx(auVar113,(undefined1  [16])0x0);
              auVar135._8_8_ = 0;
              auVar135._0_8_ = uVar43;
              auVar18 = vpsadbw_avx(auVar135,(undefined1  [16])0x0);
              auVar104._8_8_ = 0;
              auVar104._0_8_ = uVar63;
              auVar19 = vpsadbw_avx(auVar104,(undefined1  [16])0x0);
              auVar131._8_8_ = 0;
              auVar131._0_8_ = uVar4;
              auVar111 = vpsadbw_avx(auVar131,(undefined1  [16])0x0);
              *(short *)(lStack_70 * 2 + plStack_c0[0xc] + (long)plVar64 * 2) =
                   (short)((uint)(auVar111._0_4_ + 4 +
                                 auVar19._0_4_ + auVar128._0_4_ + auVar18._0_4_ +
                                 auVar121._0_4_ + auVar17._0_4_ + auVar15._0_4_ + auVar16._0_4_) >>
                          3);
            }
          }
          plVar64 = (long *)((long)plVar64 + 1);
        } while (plVar64 != plStack_a0);
        lVar40 = lVar40 + 1;
      } while (lVar40 != auStack_68._8_8_);
      auVar128._0_4_ = *(uint *)((long)plVar42 + 0x1c);
    }
  }
  guess_dc(plVar42,plVar42[10],auVar128._0_4_ * 2,uStack_d0._4_4_ * 2,plVar42[6],1);
  guess_dc(plVar42,plVar42[0xb],*(undefined4 *)((long)plVar42 + 0x1c),(int)plVar42[4],plVar42[5],0);
  guess_dc(plVar42,plVar42[0xc],*(undefined4 *)((long)plVar42 + 0x1c),(int)plVar42[4],plVar42[5],0);
  lVar40 = lStack_78;
  iVar52 = _UNK_005e4828;
  auVar128._0_4_ = *(uint *)(plVar42 + 4);
  uVar43 = (ulong)auVar128._0_4_;
  uStack_b0 = uVar43;
  if ((int)auVar128._0_4_ < 2) {
code_r0x001d903f:
    if (0 < (int)auVar128._0_4_) goto code_r0x001d904c;
  }
  else {
    iVar50 = *(int *)((long)plVar42 + 0x1c);
    if (1 < iVar50) {
      auVar76._4_4_ = _UNK_005e4b48;
      auVar76._0_4_ = _UNK_005e4b48;
      auVar76._8_4_ = _UNK_005e4b48;
      auVar76._12_4_ = _UNK_005e4b48;
      auVar136._16_4_ = _UNK_005e4b48;
      auVar136._0_16_ = auVar76;
      auVar136._20_4_ = _UNK_005e4b48;
      auVar136._24_4_ = _UNK_005e4b48;
      auVar136._28_4_ = _UNK_005e4b48;
      auVar140._4_4_ = _UNK_005e4824;
      auVar140._0_4_ = _UNK_005e4824;
      auVar140._8_4_ = _UNK_005e4824;
      auVar140._12_4_ = _UNK_005e4824;
      auVar140._16_4_ = _UNK_005e4824;
      auVar140._20_4_ = _UNK_005e4824;
      auVar140._24_4_ = _UNK_005e4824;
      auVar140._28_4_ = _UNK_005e4824;
      auVar138._4_4_ = _UNK_005e4b4c;
      auVar138._0_4_ = _UNK_005e4b4c;
      auVar138._8_4_ = _UNK_005e4b4c;
      auVar138._12_4_ = _UNK_005e4b4c;
      auVar138._16_4_ = _UNK_005e4b4c;
      auVar138._20_4_ = _UNK_005e4b4c;
      auVar138._24_4_ = _UNK_005e4b4c;
      auVar138._28_4_ = _UNK_005e4b4c;
      pbStack_d8 = (byte *)plVar42[10];
      lVar70 = plVar42[6];
      uVar49 = auVar128._0_4_ * 2 - 1;
      uVar56 = iVar50 * 2 - 2;
      uVar67 = 1;
      uVar55 = (ulong)(iVar50 * 2 - 1);
      uVar68 = uVar56 & 0xfffffff0;
      lVar57 = lVar70 * 2;
      pbVar66 = pbStack_d8 + lVar70 * 2 + 4;
      pbVar53 = pbStack_d8 + lVar70 * 2;
      do {
        uVar71 = (uint)*(ushort *)(pbStack_d8 + uVar67 * lVar70 * 2 + 2);
        iVar50 = (int)*(short *)(pbStack_d8 + uVar67 * lVar70 * 2);
        if (uVar56 < 0x10) {
          uVar63 = 1;
code_r0x001d8e30:
          do {
            sVar47 = (short)uVar71;
            uVar71 = (uint)*(short *)(pbVar53 + uVar63 * 2 + 2);
            iVar50 = sVar47 * 8 - (iVar50 + uVar71);
            if (iVar50 < -0x2fff9) {
              iVar50 = -0x2fffa;
            }
            if (0x27ff9 < iVar50) {
              iVar50 = 0x27ffa;
            }
            *(short *)(pbVar53 + uVar63 * 2) = (short)((uint)(iVar50 * 0x2aab + 0x8000) >> 0x10);
            uVar63 = uVar63 + 1;
            iVar50 = (int)sVar47;
          } while (uVar55 != uVar63);
        }
        else {
          uVar63 = 0;
          auVar121 = vpslldq_avx(ZEXT216(*(ushort *)(pbStack_d8 + uVar67 * lVar70 * 2 + 2)),0xe);
          auVar142._4_4_ = iVar50;
          auVar142._0_4_ = iVar50;
          auVar142._8_4_ = iVar50;
          auVar142._12_4_ = iVar50;
          auVar142._16_4_ = iVar50;
          auVar142._20_4_ = iVar50;
          auVar142._24_4_ = iVar50;
          auVar142._28_4_ = iVar50;
          auVar137._16_16_ = ZEXT116(0) * auVar136._16_16_ | ZEXT116(1) * auVar121;
          auVar137._0_16_ = ZEXT116(0) * auVar121 | ZEXT116(1) * auVar76;
          do {
            auVar132 = *(undefined1 (*) [32])(pbVar66 + uVar63 * 2);
            auVar35 = vpmovsxwd_avx2(*(undefined1 (*) [16])(pbVar66 + uVar63 * 2));
            auVar133 = vperm2i128_avx2(auVar137,auVar132,0x21);
            auVar133 = vpalignr_avx2(auVar132,auVar133,0xe);
            auVar137 = vpmovsxwd_avx2(auVar133._0_16_);
            auVar139 = vperm2i128_avx2(auVar142,auVar137,0x21);
            auVar142 = vpmovsxwd_avx2(auVar133._16_16_);
            auVar133 = vpalignr_avx2(auVar137,auVar139,0xc);
            auVar36 = vperm2i128_avx2(auVar137,auVar142,0x21);
            auVar137 = vpslld_avx2(auVar137,3);
            auVar139._0_4_ = auVar35._0_4_ + auVar133._0_4_;
            auVar139._4_4_ = auVar35._4_4_ + auVar133._4_4_;
            auVar139._8_4_ = auVar35._8_4_ + auVar133._8_4_;
            auVar139._12_4_ = auVar35._12_4_ + auVar133._12_4_;
            auVar139._16_4_ = auVar35._16_4_ + auVar133._16_4_;
            auVar139._20_4_ = auVar35._20_4_ + auVar133._20_4_;
            auVar139._24_4_ = auVar35._24_4_ + auVar133._24_4_;
            auVar139._28_4_ = auVar35._28_4_ + auVar133._28_4_;
            auVar141 = vpslld_avx2(auVar142,3);
            auVar133 = vpsubd_avx2(auVar137,auVar139);
            auVar139 = vpmovsxwd_avx2(*(undefined1 (*) [16])(pbVar66 + uVar63 * 2 + 0x10));
            auVar137 = vpmaxsd_avx2(auVar133,auVar136);
            auVar133 = vpalignr_avx2(auVar142,auVar36,0xc);
            auVar137 = vpminsd_avx2(auVar137,auVar140);
            auVar137 = vpmulld_avx2(auVar137,auVar138);
            auVar35._0_4_ = auVar137._0_4_ + iVar52;
            auVar35._4_4_ = auVar137._4_4_ + iVar52;
            auVar35._8_4_ = auVar137._8_4_ + iVar52;
            auVar35._12_4_ = auVar137._12_4_ + iVar52;
            auVar35._16_4_ = auVar137._16_4_ + iVar52;
            auVar35._20_4_ = auVar137._20_4_ + iVar52;
            auVar35._24_4_ = auVar137._24_4_ + iVar52;
            auVar35._28_4_ = auVar137._28_4_ + iVar52;
            auVar36._0_4_ = auVar133._0_4_ + auVar139._0_4_;
            auVar36._4_4_ = auVar133._4_4_ + auVar139._4_4_;
            auVar36._8_4_ = auVar133._8_4_ + auVar139._8_4_;
            auVar36._12_4_ = auVar133._12_4_ + auVar139._12_4_;
            auVar36._16_4_ = auVar133._16_4_ + auVar139._16_4_;
            auVar36._20_4_ = auVar133._20_4_ + auVar139._20_4_;
            auVar36._24_4_ = auVar133._24_4_ + auVar139._24_4_;
            auVar36._28_4_ = auVar133._28_4_ + auVar139._28_4_;
            auVar137 = vpsrld_avx2(auVar35,0x10);
            auVar133 = vpsubd_avx2(auVar141,auVar36);
            auVar133 = vpmaxsd_avx2(auVar133,auVar136);
            auVar133 = vpminsd_avx2(auVar133,auVar140);
            auVar133 = vpmulld_avx2(auVar133,auVar138);
            auVar141._0_4_ = auVar133._0_4_ + iVar52;
            auVar141._4_4_ = auVar133._4_4_ + iVar52;
            auVar141._8_4_ = auVar133._8_4_ + iVar52;
            auVar141._12_4_ = auVar133._12_4_ + iVar52;
            auVar141._16_4_ = auVar133._16_4_ + iVar52;
            auVar141._20_4_ = auVar133._20_4_ + iVar52;
            auVar141._24_4_ = auVar133._24_4_ + iVar52;
            auVar141._28_4_ = auVar133._28_4_ + iVar52;
            auVar133 = vpsrld_avx2(auVar141,0x10);
            auVar133 = vpackusdw_avx2(auVar137,auVar133);
            auVar133 = vpermq_avx2(auVar133,0xd8);
            *(undefined1 (*) [32])(pbVar66 + uVar63 * 2 + -2) = auVar133;
            uVar63 = uVar63 + 0x10;
            auVar137 = auVar132;
          } while (uVar68 != uVar63);
          if (uVar68 != uVar56) {
            uVar63 = (ulong)uVar68 + 1;
            uVar71 = (uint)auVar132._30_2_;
            iVar50 = auVar142._28_4_;
            goto code_r0x001d8e30;
          }
        }
        uVar67 = uVar67 + 1;
        pbVar66 = pbVar66 + lVar57;
        pbVar53 = pbVar53 + lVar57;
      } while (uVar67 != uVar49);
      pbVar53 = pbStack_d8 + 4;
      uVar67 = 1;
      uVar56 = auVar128._0_4_ * 2 - 2;
      pplStack_c8 = (long **)(ulong)uVar56;
      uVar68 = uVar56 & 0xfffffff0;
      plStack_b8 = (long *)(ulong)CONCAT31((int3)(uVar49 >> 8),lVar70 == 1 && 0xf < uVar56);
      plStack_a8 = (long *)((long)pplStack_c8 + 1);
      pbVar66 = pbStack_d8;
      do {
        pbVar66 = pbVar66 + 2;
        iVar50 = (int)*(short *)(pbStack_d8 + uVar67 * 2);
        if (lVar70 == 1 && 0xf < uVar56) {
          uVar63 = 0;
          auVar122._4_4_ = iVar50;
          auVar122._0_4_ = iVar50;
          auVar122._8_4_ = iVar50;
          auVar122._12_4_ = iVar50;
          auVar122._16_4_ = iVar50;
          auVar122._20_4_ = iVar50;
          auVar122._24_4_ = iVar50;
          auVar122._28_4_ = iVar50;
          do {
            auVar133 = vpmovsxwd_avx2(*(undefined1 (*) [16])(pbVar53 + uVar63 * 2));
            auVar142 = vpmovsxwd_avx2(*(undefined1 (*) [16])(pbVar53 + uVar63 * 2 + 2));
            auVar132 = vperm2i128_avx2(auVar122,auVar133,0x21);
            auVar122 = vpmovsxwd_avx2(*(undefined1 (*) [16])(pbVar53 + uVar63 * 2 + 0x10));
            auVar132 = vpalignr_avx2(auVar133,auVar132,0xc);
            auVar24._0_4_ = auVar142._0_4_ + auVar132._0_4_;
            auVar24._4_4_ = auVar142._4_4_ + auVar132._4_4_;
            auVar24._8_4_ = auVar142._8_4_ + auVar132._8_4_;
            auVar24._12_4_ = auVar142._12_4_ + auVar132._12_4_;
            auVar24._16_4_ = auVar142._16_4_ + auVar132._16_4_;
            auVar24._20_4_ = auVar142._20_4_ + auVar132._20_4_;
            auVar24._24_4_ = auVar142._24_4_ + auVar132._24_4_;
            auVar24._28_4_ = auVar142._28_4_ + auVar132._28_4_;
            auVar137 = vperm2i128_avx2(auVar133,auVar122,0x21);
            auVar132 = vpslld_avx2(auVar133,3);
            auVar139 = vpslld_avx2(auVar122,3);
            auVar132 = vpsubd_avx2(auVar132,auVar24);
            auVar142 = vpmovsxwd_avx2(*(undefined1 (*) [16])(pbVar53 + uVar63 * 2 + 0x12));
            auVar133 = vpmaxsd_avx2(auVar132,auVar136);
            auVar132 = vpalignr_avx2(auVar122,auVar137,0xc);
            auVar133 = vpminsd_avx2(auVar133,auVar140);
            auVar133 = vpmulld_avx2(auVar133,auVar138);
            auVar25._0_4_ = auVar133._0_4_ + iVar52;
            auVar25._4_4_ = auVar133._4_4_ + iVar52;
            auVar25._8_4_ = auVar133._8_4_ + iVar52;
            auVar25._12_4_ = auVar133._12_4_ + iVar52;
            auVar25._16_4_ = auVar133._16_4_ + iVar52;
            auVar25._20_4_ = auVar133._20_4_ + iVar52;
            auVar25._24_4_ = auVar133._24_4_ + iVar52;
            auVar25._28_4_ = auVar133._28_4_ + iVar52;
            auVar26._0_4_ = auVar132._0_4_ + auVar142._0_4_;
            auVar26._4_4_ = auVar132._4_4_ + auVar142._4_4_;
            auVar26._8_4_ = auVar132._8_4_ + auVar142._8_4_;
            auVar26._12_4_ = auVar132._12_4_ + auVar142._12_4_;
            auVar26._16_4_ = auVar132._16_4_ + auVar142._16_4_;
            auVar26._20_4_ = auVar132._20_4_ + auVar142._20_4_;
            auVar26._24_4_ = auVar132._24_4_ + auVar142._24_4_;
            auVar26._28_4_ = auVar132._28_4_ + auVar142._28_4_;
            auVar133 = vpsrld_avx2(auVar25,0x10);
            auVar132 = vpsubd_avx2(auVar139,auVar26);
            auVar132 = vpmaxsd_avx2(auVar132,auVar136);
            auVar132 = vpminsd_avx2(auVar132,auVar140);
            auVar132 = vpmulld_avx2(auVar132,auVar138);
            auVar27._0_4_ = auVar132._0_4_ + iVar52;
            auVar27._4_4_ = auVar132._4_4_ + iVar52;
            auVar27._8_4_ = auVar132._8_4_ + iVar52;
            auVar27._12_4_ = auVar132._12_4_ + iVar52;
            auVar27._16_4_ = auVar132._16_4_ + iVar52;
            auVar27._20_4_ = auVar132._20_4_ + iVar52;
            auVar27._24_4_ = auVar132._24_4_ + iVar52;
            auVar27._28_4_ = auVar132._28_4_ + iVar52;
            auVar132 = vpsrld_avx2(auVar27,0x10);
            auVar132 = vpackusdw_avx2(auVar133,auVar132);
            auVar132 = vpermq_avx2(auVar132,0xd8);
            *(undefined1 (*) [32])(pbVar53 + uVar63 * 2) = auVar132;
            uVar63 = uVar63 + 0x10;
          } while (uVar68 != uVar63);
          if (uVar68 != uVar56) {
            lVar59 = (ulong)uVar68 + 1;
            iVar50 = auVar122._28_4_;
            goto code_r0x001d8fcd;
          }
        }
        else {
          lVar59 = 1;
code_r0x001d8fcd:
          lVar72 = (long)plStack_a8 - lVar59;
          pbVar73 = pbVar66;
          do {
            iVar65 = *(short *)(pbVar73 + (lVar59 + 1) * lVar57) + iVar50;
            iVar50 = (int)*(short *)(pbVar73 + lVar59 * lVar57);
            iVar65 = iVar50 * 8 - iVar65;
            if (iVar65 < -0x2fff9) {
              iVar65 = -0x2fffa;
            }
            if (0x27ff9 < iVar65) {
              iVar65 = 0x27ffa;
            }
            *(short *)(pbVar73 + lVar59 * lVar57) =
                 (short)((uint)(iVar65 * 0x2aab + 0x8000) >> 0x10);
            pbVar73 = pbVar73 + lVar57;
            lVar72 = lVar72 + -1;
          } while (lVar72 != 0);
        }
        uVar67 = uVar67 + 1;
        pbVar53 = pbVar53 + 2;
        plVar42 = plStack_c0;
      } while (uVar67 != uVar55);
      goto code_r0x001d903f;
    }
code_r0x001d904c:
    uVar55 = (ulong)*(uint *)((long)plVar42 + 0x1c);
    uVar67 = 0;
    do {
      if (0 < (int)uVar55) {
        plVar64 = (long *)0x0;
        lStack_70 = uVar67 * 8;
        plStack_a8 = (long *)(uVar67 * 2);
        auStack_68._0_8_ = uVar67 * 0x10;
        do {
          lVar70 = (long)((int)plVar42[5] * (int)uVar67 + (int)plVar64);
          if (((*(byte *)(plVar42[0x1e] + lVar70 * 4) & 0x78) == 0) &&
             ((*(byte *)(plVar42[8] + lVar70) & 2) != 0)) {
            uVar43 = 0;
            plVar58 = (long *)*plStack_90;
            lStack_80 = plVar58[1];
            plStack_a0 = (long *)plVar58[2];
            uStack_b0 = (ulong)*(int *)(lStack_78 + 0x44);
            uStack_98 = (ulong)*(int *)(lStack_78 + 0x48);
            auVar128._0_4_ = (int)plVar64 * 2;
            lVar70 = (long)*(int *)(lStack_78 + 0x40) * uVar67 * 0x10 +
                     (long)plVar64 * 0x10 + *plVar58;
            plStack_b8 = (long *)CONCAT44(plStack_b8._4_4_,auVar128._0_4_);
            do {
              uVar56 = (uint)uVar43;
              pbStack_d8 = (byte *)CONCAT44(pbStack_d8._4_4_,uVar56);
              uVar49 = uVar56 & 1;
              uVar5 = *(ushort *)
                       (((long)plStack_a8 + (uVar43 >> 1)) * plVar42[6] * 2 + plVar42[10] +
                       (ulong)(uVar49 | auVar128._0_4_) * 2);
              iVar52 = 0;
              if ((short)uVar5 < 0) {
                uVar48 = 0;
              }
              else {
                uVar68 = 0x7f8;
                if (uVar5 < 0x7f8) {
                  uVar68 = (uint)uVar5;
                }
                uVar48 = (undefined1)(uVar68 >> 3);
              }
              do {
                iVar50 = (int)(uVar43 >> 1) * 8 + iVar52;
                iVar52 = iVar52 + 1;
                *(undefined1 *)(lVar70 + (int)((int)plVar58[8] * iVar50 + uVar49 * 8)) = uVar48;
                *(undefined1 *)(lVar70 + (int)((int)plVar58[8] * iVar50 + uVar49 * 8 + 1)) = uVar48;
                *(undefined1 *)(lVar70 + (int)((int)plVar58[8] * iVar50 + uVar49 * 8 + 2)) = uVar48;
                *(undefined1 *)(lVar70 + (int)((int)plVar58[8] * iVar50 + uVar49 * 8 + 3)) = uVar48;
                *(undefined1 *)(lVar70 + (int)((int)plVar58[8] * iVar50 + uVar49 * 8 + 4)) = uVar48;
                *(undefined1 *)(lVar70 + (int)((int)plVar58[8] * iVar50 + uVar49 * 8 + 5)) = uVar48;
                *(undefined1 *)(lVar70 + (int)((int)plVar58[8] * iVar50 + uVar49 * 8 + 6)) = uVar48;
                *(undefined1 *)(lVar70 + (int)(iVar50 * (int)plVar58[8] + uVar49 * 8 + 7)) = uVar48;
              } while (iVar52 != 8);
              uVar43 = (ulong)(uVar56 + 1);
              plVar42 = plStack_c0;
            } while (uVar56 + 1 != 4);
            plVar42 = (long *)(plStack_c0[5] * uVar67 + (long)plVar64);
            uVar5 = *(ushort *)(plStack_c0[0xb] + (long)plVar42 * 2);
            uVar6 = *(ushort *)(plStack_c0[0xc] + (long)plVar42 * 2);
            if ((short)uVar5 < 0) {
              uVar48 = 0;
            }
            else {
              auVar128._0_4_ = 0x7f8;
              if (uVar5 < 0x7f8) {
                auVar128._0_4_ = (uint)uVar5;
              }
              uVar48 = (undefined1)(auVar128._0_4_ >> 3);
            }
            if ((short)uVar6 < 0) {
              uVar46 = 0;
            }
            else {
              auVar128._0_4_ = 0x7f8;
              if (uVar6 < 0x7f8) {
                auVar128._0_4_ = (uint)uVar6;
              }
              uVar46 = (undefined1)(auVar128._0_4_ >> 3);
            }
            plVar42 = plStack_c0;
            pplStack_c8 = (long **)plVar64;
            if (plStack_a0 != (long *)0x0) {
              iVar52 = 0;
              lVar57 = uStack_b0 * lStack_70 + lStack_80 + (long)plVar64 * 8;
              lVar70 = uStack_98 * lStack_70 + (long)plVar64 * 8;
              do {
                lVar59 = (long)iVar52;
                *(undefined1 *)(lVar57 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70) = uVar46;
                *(undefined1 *)(lVar57 + 1 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70 + 1) = uVar46;
                *(undefined1 *)(lVar57 + 2 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70 + 2) = uVar46;
                *(undefined1 *)(lVar57 + 3 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70 + 3) = uVar46;
                *(undefined1 *)(lVar57 + 4 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70 + 4) = uVar46;
                *(undefined1 *)(lVar57 + 5 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70 + 5) = uVar46;
                *(undefined1 *)(lVar57 + 6 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70 + 6) = uVar46;
                *(undefined1 *)(lVar57 + 7 + *(int *)((long)plVar58 + 0x44) * lVar59) = uVar48;
                iVar52 = iVar52 + 1;
                *(undefined1 *)((long)plStack_a0 + (int)plVar58[9] * lVar59 + lVar70 + 7) = uVar46;
              } while (iVar52 != 8);
            }
          }
          uVar55 = (ulong)*(int *)((long)plVar42 + 0x1c);
          plVar64 = (long *)((long)plVar64 + 1);
        } while ((long)plVar64 < (long)uVar55);
        uVar43 = (ulong)*(uint *)(plVar42 + 4);
        uStack_88 = uVar67;
      }
      uVar67 = uVar67 + 1;
      auVar128._0_4_ = (uint)uVar43;
    } while ((long)uVar67 < (long)(int)auVar128._0_4_);
  }
  if ((*(byte *)(*plVar42 + 0x208) & 2) != 0) {
    h_block_filter(plVar42,*(undefined8 *)plVar42[0x17],*(int *)((long)plVar42 + 0x1c) * 2,
                   auVar128._0_4_ * 2,(long)*(int *)(lStack_78 + 0x40),1);
    v_block_filter(plVar42,*(undefined8 *)plVar42[0x17],*(int *)((long)plVar42 + 0x1c) * 2,
                   (int)plVar42[4] * 2,(long)*(int *)(lVar40 + 0x40),1);
    lVar40 = lStack_78;
    if (*(long *)(plVar42[0x17] + 0x10) != 0) {
      h_block_filter(plVar42,*(undefined8 *)(plVar42[0x17] + 8),
                     *(undefined4 *)((long)plVar42 + 0x1c),(int)plVar42[4],
                     (long)*(int *)(lStack_78 + 0x44),0);
      h_block_filter(plVar42,*(undefined8 *)(plVar42[0x17] + 0x10),
                     *(undefined4 *)((long)plVar42 + 0x1c),(int)plVar42[4],
                     (long)*(int *)(lVar40 + 0x48),0);
      v_block_filter(plVar42,*(undefined8 *)(plVar42[0x17] + 8),
                     *(undefined4 *)((long)plVar42 + 0x1c),(int)plVar42[4],
                     (long)*(int *)(lVar40 + 0x44),0);
      v_block_filter(plVar42,*(undefined8 *)(plVar42[0x17] + 0x10),
                     *(undefined4 *)((long)plVar42 + 0x1c),(int)plVar42[4],
                     (long)*(int *)(lVar40 + 0x48),0);
    }
  }
  if (0 < (int)plVar42[3]) {
    lVar40 = 0;
    do {
      lVar70 = (long)*(int *)(plVar42[2] + lVar40 * 4);
      if (((plVar42[0xd] != 0) && (*(int *)(plVar42[0x17] + 0x78) != 3)) &&
         ((*(byte *)(plVar42[8] + lVar70) & 0xe) != 0)) {
        *(undefined1 *)(plVar42[0xd] + lVar70) = 0;
      }
      if (plVar42[0xe] != 0) {
        *(undefined1 *)(plVar42[0xe] + lVar70) = 1;
      }
      lVar40 = lVar40 + 1;
    } while (lVar40 < (int)plVar42[3]);
  }
  plStack_90[0x17] = 0;
  plStack_90[0x18] = 0;
  plStack_90[0x19] = 0;
  plStack_90[0x1a] = 0;
  plStack_90[0x14] = 0;
  plStack_90[0x15] = 0;
  plStack_90[0x16] = 0;
  plStack_90[0x17] = 0;
  plStack_90[0x10] = 0;
  plStack_90[0x11] = 0;
  plStack_90[0x12] = 0;
  plStack_90[0x13] = 0;
  plStack_90[0xc] = 0;
  plStack_90[0xd] = 0;
  plStack_90[0xe] = 0;
  plStack_90[0xf] = 0;
  plStack_90[8] = 0;
  plStack_90[9] = 0;
  plStack_90[10] = 0;
  plStack_90[0xb] = 0;
  plStack_90[4] = 0;
  plStack_90[5] = 0;
  plStack_90[6] = 0;
  plStack_90[7] = 0;
  *plStack_90 = 0;
  plStack_90[1] = 0;
  plStack_90[2] = 0;
  plStack_90[3] = 0;
code_r0x001d9577:
  plVar64 = plStack_c0;
  plVar42 = plStack_c0 + 0x34;
  av_freep(plStack_c0 + 0x32);
  av_freep(plVar42);
  plVar64[0x1c] = 0;
  plVar64[0x1a] = 0;
  av_freep(plVar64 + 0x33);
  av_freep(plVar64 + 0x35);
  plVar64[0x1d] = 0;
  plVar64[0x1b] = 0;
  return;
}

