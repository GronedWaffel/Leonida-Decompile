/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004d39b8) */
/* WARNING: Removing unreachable block (ram,0x004d39d0) */
/* WARNING: Removing unreachable block (ram,0x004d3ac7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_tx_fft_factor_init_double_c
          (uint *param_1,undefined8 param_2,ulong param_3,uint *param_4,int param_5)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar7;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined1 auVar13 [32];
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  int iVar46;
  uint uVar47;
  long lVar48;
  ulong uVar49;
  long lVar50;
  undefined8 uVar51;
  undefined4 *puVar52;
  uint uVar53;
  uint uVar54;
  ulong uVar55;
  int iVar56;
  int iVar57;
  long lVar58;
  long lVar59;
  int iVar60;
  ulong uVar61;
  long lVar62;
  ulong uVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  int iStack_ec;
  long lStack_e8;
  long lStack_c8;
  
  ff_tx_init_tabs_double(param_5);
  if (param_5 == 0xf) {
    lVar48 = av_malloc((long)(int)*param_1 << 2);
    *(long *)(param_1 + 2) = lVar48;
    if (lVar48 == 0) {
      uVar51 = 0xfffffff4;
    }
    else {
      uVar47 = *param_1;
      if (0 < (long)(int)uVar47) {
        uVar3 = param_1[1];
        lStack_c8 = 0xe00000000;
        lVar59 = 0;
        lStack_e8 = lVar48;
        do {
          if ((uVar3 == 0) && ((param_4 == (uint *)0x0 || (*param_4 != 2)))) {
            uVar53 = 0;
            lVar50 = 0;
            lVar58 = lStack_e8;
            do {
              lVar62 = 0;
              uVar54 = uVar53;
              do {
                *(uint *)(lVar58 + lVar62 * 4) = uVar54 % 0xf;
                lVar62 = lVar62 + 1;
                uVar54 = uVar54 + 5;
              } while (lVar62 != 3);
              lVar58 = lVar58 + 0xc;
              lVar50 = lVar50 + 1;
              uVar53 = uVar53 + 3;
            } while (lVar50 != 5);
          }
          else {
            uVar53 = 0;
            iStack_ec = 0;
            do {
              iVar56 = 0;
              uVar54 = uVar53;
              do {
                iVar60 = uVar53 + iVar56;
                uVar49 = (ulong)uVar54;
                iVar56 = iVar56 + 1;
                uVar54 = uVar54 + 5;
                *(int *)(lVar48 + lVar59 * 4 + (uVar49 % 0xf) * 4) = iVar60;
              } while (iVar56 != 3);
              uVar53 = uVar53 + 3;
              iStack_ec = iStack_ec + 1;
            } while (iStack_ec != 5);
          }
          if (uVar3 != 0) {
            lVar50 = 1;
            lVar58 = lStack_c8;
            do {
              uVar4 = *(undefined4 *)(lVar48 + (lVar58 >> 0x1e));
              *(undefined4 *)(lVar48 + (lVar58 >> 0x1e)) = *(undefined4 *)(lStack_e8 + lVar50 * 4);
              *(undefined4 *)(lStack_e8 + lVar50 * 4) = uVar4;
              lVar50 = lVar50 + 1;
              lVar58 = lVar58 + -0x100000000;
            } while (lVar50 != 8);
          }
          lVar59 = lVar59 + 0xf;
          lStack_e8 = lStack_e8 + 0x3c;
          lStack_c8 = lStack_c8 + 0xf00000000;
        } while (lVar59 < (int)uVar47);
      }
      if (param_4 == (uint *)0x0) {
        uVar47 = 1;
      }
      else {
        uVar47 = *param_4;
      }
      param_1[0x22] = uVar47;
      uVar51 = 0;
    }
    return uVar51;
  }
  if ((param_3 >> 0x3d & 1) == 0) {
    return 0;
  }
  puVar52 = (undefined4 *)av_malloc((long)(int)*param_1 << 2);
  *(undefined4 **)(param_1 + 2) = puVar52;
  if (puVar52 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar52 = 0;
  iVar46 = _UNK_005e4bec;
  iVar7 = _UNK_005e4bbc;
  iVar60 = _UNK_005e4b3c;
  iVar56 = _UNK_005e4a38;
  uVar47 = *param_1;
  uVar49 = (ulong)uVar47;
  if (param_1[1] == 0) {
    if ((int)uVar47 < 2) goto code_r0x004d516c;
    uVar61 = 1;
    if (4 < uVar47) {
      uVar1 = uVar49 - 1;
      if (uVar47 < 0x21) {
        iVar57 = 1;
        uVar55 = 0;
      }
      else {
        uVar61 = 0;
        uVar55 = uVar1 & 0xffffffffffffffe0;
        iVar57 = (int)uVar55 + 1;
        iVar12 = _UNK_005e2900;
        iVar17 = _UNK_005e2904;
        iVar21 = _UNK_005e2908;
        iVar25 = _UNK_005e290c;
        iVar29 = _UNK_005e2910;
        iVar33 = _UNK_005e2914;
        iVar37 = _UNK_005e2918;
        iVar41 = _UNK_005e291c;
        do {
          iVar9 = iVar12 + iVar46;
          iVar14 = iVar17 + iVar46;
          iVar18 = iVar21 + iVar46;
          iVar22 = iVar25 + iVar46;
          iVar26 = iVar29 + iVar46;
          iVar30 = iVar33 + iVar46;
          iVar34 = iVar37 + iVar46;
          iVar38 = iVar41 + iVar46;
          iVar10 = iVar12 + iVar56;
          iVar15 = iVar17 + iVar56;
          iVar19 = iVar21 + iVar56;
          iVar23 = iVar25 + iVar56;
          iVar27 = iVar29 + iVar56;
          iVar31 = iVar33 + iVar56;
          iVar35 = iVar37 + iVar56;
          iVar39 = iVar41 + iVar56;
          iVar11 = iVar12 + iVar7;
          iVar16 = iVar17 + iVar7;
          iVar20 = iVar21 + iVar7;
          iVar24 = iVar25 + iVar7;
          iVar28 = iVar29 + iVar7;
          iVar32 = iVar33 + iVar7;
          iVar36 = iVar37 + iVar7;
          iVar40 = iVar41 + iVar7;
          piVar2 = puVar52 + uVar61 + 1;
          *piVar2 = iVar12;
          piVar2[1] = iVar17;
          piVar2[2] = iVar21;
          piVar2[3] = iVar25;
          piVar2[4] = iVar29;
          piVar2[5] = iVar33;
          piVar2[6] = iVar37;
          piVar2[7] = iVar41;
          iVar12 = iVar12 + iVar60;
          iVar17 = iVar17 + iVar60;
          iVar21 = iVar21 + iVar60;
          iVar25 = iVar25 + iVar60;
          iVar29 = iVar29 + iVar60;
          iVar33 = iVar33 + iVar60;
          iVar37 = iVar37 + iVar60;
          iVar41 = iVar41 + iVar60;
          piVar2 = puVar52 + uVar61 + 9;
          *piVar2 = iVar9;
          piVar2[1] = iVar14;
          piVar2[2] = iVar18;
          piVar2[3] = iVar22;
          piVar2[4] = iVar26;
          piVar2[5] = iVar30;
          piVar2[6] = iVar34;
          piVar2[7] = iVar38;
          piVar2 = puVar52 + uVar61 + 0x11;
          *piVar2 = iVar10;
          piVar2[1] = iVar15;
          piVar2[2] = iVar19;
          piVar2[3] = iVar23;
          piVar2[4] = iVar27;
          piVar2[5] = iVar31;
          piVar2[6] = iVar35;
          piVar2[7] = iVar39;
          piVar2 = puVar52 + uVar61 + 0x19;
          *piVar2 = iVar11;
          piVar2[1] = iVar16;
          piVar2[2] = iVar20;
          piVar2[3] = iVar24;
          piVar2[4] = iVar28;
          piVar2[5] = iVar32;
          piVar2[6] = iVar36;
          piVar2[7] = iVar40;
          uVar61 = uVar61 + 0x20;
        } while (uVar55 != uVar61);
        if (uVar1 == uVar55) goto code_r0x004d516c;
        if ((uVar1 & 0x1c) == 0) {
          uVar61 = uVar55 | 1;
          goto code_r0x004d5160;
        }
      }
      iVar46 = _UNK_005e4868;
      uVar63 = uVar1 & 0xfffffffffffffffc;
      uVar61 = uVar63 + 1;
      iVar56 = iVar57 + _UNK_005b08e0;
      iVar60 = iVar57 + _UNK_005b08e4;
      iVar7 = iVar57 + _UNK_005b08e8;
      iVar57 = iVar57 + _UNK_005b08ec;
      do {
        piVar2 = puVar52 + uVar55 + 1;
        *piVar2 = iVar56;
        piVar2[1] = iVar60;
        piVar2[2] = iVar7;
        piVar2[3] = iVar57;
        uVar55 = uVar55 + 4;
        iVar56 = iVar56 + iVar46;
        iVar60 = iVar60 + iVar46;
        iVar7 = iVar7 + iVar46;
        iVar57 = iVar57 + iVar46;
      } while (uVar63 != uVar55);
      if (uVar1 == uVar63) goto code_r0x004d516c;
    }
code_r0x004d5160:
    do {
      puVar52[uVar61] = (int)uVar61;
      uVar61 = uVar61 + 1;
    } while (uVar49 != uVar61);
    goto code_r0x004d516c;
  }
  if ((int)uVar47 < 2) goto code_r0x004d516c;
  uVar61 = 1;
  if (4 < uVar47) {
    uVar1 = uVar49 - 1;
    if (uVar47 < 0x21) {
      iVar56 = 1;
      uVar55 = 0;
    }
    else {
      auVar43._4_4_ = _UNK_005e2904;
      auVar43._0_4_ = _UNK_005e2900;
      auVar43._8_4_ = _UNK_005e2908;
      auVar43._12_4_ = _UNK_005e290c;
      auVar43._16_4_ = _UNK_005e2910;
      auVar43._20_4_ = _UNK_005e2914;
      auVar43._24_4_ = _UNK_005e2918;
      auVar43._28_4_ = _UNK_005e291c;
      auVar66._4_4_ = _UNK_005e4bec;
      auVar66._0_4_ = _UNK_005e4bec;
      auVar66._8_4_ = _UNK_005e4bec;
      auVar66._12_4_ = _UNK_005e4bec;
      auVar66._16_4_ = _UNK_005e4bec;
      auVar66._20_4_ = _UNK_005e4bec;
      auVar66._24_4_ = _UNK_005e4bec;
      auVar66._28_4_ = _UNK_005e4bec;
      auVar67._4_4_ = _UNK_005e4a38;
      auVar67._0_4_ = _UNK_005e4a38;
      auVar67._8_4_ = _UNK_005e4a38;
      auVar67._12_4_ = _UNK_005e4a38;
      auVar67._16_4_ = _UNK_005e4a38;
      auVar67._20_4_ = _UNK_005e4a38;
      auVar67._24_4_ = _UNK_005e4a38;
      auVar67._28_4_ = _UNK_005e4a38;
      auVar68._4_4_ = _UNK_005e4bbc;
      auVar68._0_4_ = _UNK_005e4bbc;
      auVar68._8_4_ = _UNK_005e4bbc;
      auVar68._12_4_ = _UNK_005e4bbc;
      auVar68._16_4_ = _UNK_005e4bbc;
      auVar68._20_4_ = _UNK_005e4bbc;
      auVar68._24_4_ = _UNK_005e4bbc;
      auVar68._28_4_ = _UNK_005e4bbc;
      uVar61 = 0;
      uVar55 = uVar1 & 0xffffffffffffffe0;
      iVar56 = (int)uVar55 + 1;
      auVar65._4_4_ = uVar47;
      auVar65._0_4_ = uVar47;
      auVar65._8_4_ = uVar47;
      auVar65._12_4_ = uVar47;
      auVar65._16_4_ = uVar47;
      auVar65._20_4_ = uVar47;
      auVar65._24_4_ = uVar47;
      auVar65._28_4_ = uVar47;
      do {
        auVar42 = vpsubd_avx2(auVar65,auVar43);
        auVar13._0_4_ = auVar43._0_4_ + iVar60;
        auVar13._4_4_ = auVar43._4_4_ + iVar60;
        auVar13._8_4_ = auVar43._8_4_ + iVar60;
        auVar13._12_4_ = auVar43._12_4_ + iVar60;
        auVar13._16_4_ = auVar43._16_4_ + iVar60;
        auVar13._20_4_ = auVar43._20_4_ + iVar60;
        auVar13._24_4_ = auVar43._24_4_ + iVar60;
        auVar13._28_4_ = auVar43._28_4_ + iVar60;
        auVar43 = vpsubd_avx2(auVar42,auVar66);
        auVar44 = vpsubd_avx2(auVar42,auVar67);
        auVar45 = vpsubd_avx2(auVar42,auVar68);
        *(undefined1 (*) [32])(puVar52 + uVar61 + 1) = auVar42;
        *(undefined1 (*) [32])(puVar52 + uVar61 + 9) = auVar43;
        *(undefined1 (*) [32])(puVar52 + uVar61 + 0x11) = auVar44;
        *(undefined1 (*) [32])(puVar52 + uVar61 + 0x19) = auVar45;
        uVar61 = uVar61 + 0x20;
        auVar43 = auVar13;
      } while (uVar55 != uVar61);
      if (uVar1 == uVar55) goto code_r0x004d516c;
      if ((uVar1 & 0x1c) == 0) {
        uVar61 = uVar55 | 1;
        goto code_r0x004d5070;
      }
    }
    iVar60 = _UNK_005e4868;
    uVar63 = uVar1 & 0xfffffffffffffffc;
    uVar61 = uVar63 + 1;
    auVar5._0_4_ = iVar56 + _UNK_005b08e0;
    auVar5._4_4_ = iVar56 + _UNK_005b08e4;
    auVar5._8_4_ = iVar56 + _UNK_005b08e8;
    auVar5._12_4_ = iVar56 + _UNK_005b08ec;
    auVar64._4_4_ = uVar47;
    auVar64._0_4_ = uVar47;
    auVar64._8_4_ = uVar47;
    auVar64._12_4_ = uVar47;
    do {
      auVar8 = vpsubd_avx(auVar64,auVar5);
      auVar6._0_4_ = auVar5._0_4_ + iVar60;
      auVar6._4_4_ = auVar5._4_4_ + iVar60;
      auVar6._8_4_ = auVar5._8_4_ + iVar60;
      auVar6._12_4_ = auVar5._12_4_ + iVar60;
      *(undefined1 (*) [16])(puVar52 + uVar55 + 1) = auVar8;
      uVar55 = uVar55 + 4;
      auVar5 = auVar6;
    } while (uVar63 != uVar55);
    if (uVar1 == uVar63) goto code_r0x004d516c;
  }
code_r0x004d5070:
  iVar56 = uVar47 - (int)uVar61;
  do {
    puVar52[uVar61] = iVar56;
    uVar61 = uVar61 + 1;
    iVar56 = iVar56 + -1;
  } while (uVar49 != uVar61);
code_r0x004d516c:
  param_1[0x22] = 1;
  return 0;
}

