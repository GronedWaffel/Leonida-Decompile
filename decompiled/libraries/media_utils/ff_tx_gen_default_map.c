/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_tx_gen_default_map(uint *param_1)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  int iVar6;
  int iVar7;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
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
  undefined4 *puVar47;
  ulong uVar48;
  int iVar49;
  ulong uVar50;
  int iVar51;
  ulong uVar52;
  ulong uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  
  puVar47 = (undefined4 *)av_malloc((long)(int)*param_1 << 2);
  *(undefined4 **)(param_1 + 2) = puVar47;
  if (puVar47 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar47 = 0;
  iVar46 = _UNK_005e4bec;
  iVar7 = _UNK_005e4bbc;
  iVar6 = _UNK_005e4b3c;
  iVar49 = _UNK_005e4a38;
  uVar3 = *param_1;
  uVar48 = (ulong)uVar3;
  if (param_1[1] == 0) {
    if ((int)uVar3 < 2) goto code_r0x004d516c;
    uVar52 = 1;
    if (4 < uVar3) {
      uVar1 = uVar48 - 1;
      if (uVar3 < 0x21) {
        iVar51 = 1;
        uVar50 = 0;
      }
      else {
        uVar52 = 0;
        uVar50 = uVar1 & 0xffffffffffffffe0;
        iVar51 = (int)uVar50 + 1;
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
          iVar10 = iVar12 + iVar49;
          iVar15 = iVar17 + iVar49;
          iVar19 = iVar21 + iVar49;
          iVar23 = iVar25 + iVar49;
          iVar27 = iVar29 + iVar49;
          iVar31 = iVar33 + iVar49;
          iVar35 = iVar37 + iVar49;
          iVar39 = iVar41 + iVar49;
          iVar11 = iVar12 + iVar7;
          iVar16 = iVar17 + iVar7;
          iVar20 = iVar21 + iVar7;
          iVar24 = iVar25 + iVar7;
          iVar28 = iVar29 + iVar7;
          iVar32 = iVar33 + iVar7;
          iVar36 = iVar37 + iVar7;
          iVar40 = iVar41 + iVar7;
          piVar2 = puVar47 + uVar52 + 1;
          *piVar2 = iVar12;
          piVar2[1] = iVar17;
          piVar2[2] = iVar21;
          piVar2[3] = iVar25;
          piVar2[4] = iVar29;
          piVar2[5] = iVar33;
          piVar2[6] = iVar37;
          piVar2[7] = iVar41;
          iVar12 = iVar12 + iVar6;
          iVar17 = iVar17 + iVar6;
          iVar21 = iVar21 + iVar6;
          iVar25 = iVar25 + iVar6;
          iVar29 = iVar29 + iVar6;
          iVar33 = iVar33 + iVar6;
          iVar37 = iVar37 + iVar6;
          iVar41 = iVar41 + iVar6;
          piVar2 = puVar47 + uVar52 + 9;
          *piVar2 = iVar9;
          piVar2[1] = iVar14;
          piVar2[2] = iVar18;
          piVar2[3] = iVar22;
          piVar2[4] = iVar26;
          piVar2[5] = iVar30;
          piVar2[6] = iVar34;
          piVar2[7] = iVar38;
          piVar2 = puVar47 + uVar52 + 0x11;
          *piVar2 = iVar10;
          piVar2[1] = iVar15;
          piVar2[2] = iVar19;
          piVar2[3] = iVar23;
          piVar2[4] = iVar27;
          piVar2[5] = iVar31;
          piVar2[6] = iVar35;
          piVar2[7] = iVar39;
          piVar2 = puVar47 + uVar52 + 0x19;
          *piVar2 = iVar11;
          piVar2[1] = iVar16;
          piVar2[2] = iVar20;
          piVar2[3] = iVar24;
          piVar2[4] = iVar28;
          piVar2[5] = iVar32;
          piVar2[6] = iVar36;
          piVar2[7] = iVar40;
          uVar52 = uVar52 + 0x20;
        } while (uVar50 != uVar52);
        if (uVar1 == uVar50) goto code_r0x004d516c;
        if ((uVar1 & 0x1c) == 0) {
          uVar52 = uVar50 | 1;
          goto code_r0x004d5160;
        }
      }
      iVar46 = _UNK_005e4868;
      uVar53 = uVar1 & 0xfffffffffffffffc;
      uVar52 = uVar53 + 1;
      iVar49 = iVar51 + _UNK_005b08e0;
      iVar6 = iVar51 + _UNK_005b08e4;
      iVar7 = iVar51 + _UNK_005b08e8;
      iVar51 = iVar51 + _UNK_005b08ec;
      do {
        piVar2 = puVar47 + uVar50 + 1;
        *piVar2 = iVar49;
        piVar2[1] = iVar6;
        piVar2[2] = iVar7;
        piVar2[3] = iVar51;
        uVar50 = uVar50 + 4;
        iVar49 = iVar49 + iVar46;
        iVar6 = iVar6 + iVar46;
        iVar7 = iVar7 + iVar46;
        iVar51 = iVar51 + iVar46;
      } while (uVar53 != uVar50);
      if (uVar1 == uVar53) goto code_r0x004d516c;
    }
code_r0x004d5160:
    do {
      puVar47[uVar52] = (int)uVar52;
      uVar52 = uVar52 + 1;
    } while (uVar48 != uVar52);
    goto code_r0x004d516c;
  }
  if ((int)uVar3 < 2) goto code_r0x004d516c;
  uVar52 = 1;
  if (4 < uVar3) {
    uVar1 = uVar48 - 1;
    if (uVar3 < 0x21) {
      iVar49 = 1;
      uVar50 = 0;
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
      auVar56._4_4_ = _UNK_005e4bec;
      auVar56._0_4_ = _UNK_005e4bec;
      auVar56._8_4_ = _UNK_005e4bec;
      auVar56._12_4_ = _UNK_005e4bec;
      auVar56._16_4_ = _UNK_005e4bec;
      auVar56._20_4_ = _UNK_005e4bec;
      auVar56._24_4_ = _UNK_005e4bec;
      auVar56._28_4_ = _UNK_005e4bec;
      auVar57._4_4_ = _UNK_005e4a38;
      auVar57._0_4_ = _UNK_005e4a38;
      auVar57._8_4_ = _UNK_005e4a38;
      auVar57._12_4_ = _UNK_005e4a38;
      auVar57._16_4_ = _UNK_005e4a38;
      auVar57._20_4_ = _UNK_005e4a38;
      auVar57._24_4_ = _UNK_005e4a38;
      auVar57._28_4_ = _UNK_005e4a38;
      auVar58._4_4_ = _UNK_005e4bbc;
      auVar58._0_4_ = _UNK_005e4bbc;
      auVar58._8_4_ = _UNK_005e4bbc;
      auVar58._12_4_ = _UNK_005e4bbc;
      auVar58._16_4_ = _UNK_005e4bbc;
      auVar58._20_4_ = _UNK_005e4bbc;
      auVar58._24_4_ = _UNK_005e4bbc;
      auVar58._28_4_ = _UNK_005e4bbc;
      uVar52 = 0;
      uVar50 = uVar1 & 0xffffffffffffffe0;
      iVar49 = (int)uVar50 + 1;
      auVar55._4_4_ = uVar3;
      auVar55._0_4_ = uVar3;
      auVar55._8_4_ = uVar3;
      auVar55._12_4_ = uVar3;
      auVar55._16_4_ = uVar3;
      auVar55._20_4_ = uVar3;
      auVar55._24_4_ = uVar3;
      auVar55._28_4_ = uVar3;
      do {
        auVar42 = vpsubd_avx2(auVar55,auVar43);
        auVar13._0_4_ = auVar43._0_4_ + iVar6;
        auVar13._4_4_ = auVar43._4_4_ + iVar6;
        auVar13._8_4_ = auVar43._8_4_ + iVar6;
        auVar13._12_4_ = auVar43._12_4_ + iVar6;
        auVar13._16_4_ = auVar43._16_4_ + iVar6;
        auVar13._20_4_ = auVar43._20_4_ + iVar6;
        auVar13._24_4_ = auVar43._24_4_ + iVar6;
        auVar13._28_4_ = auVar43._28_4_ + iVar6;
        auVar43 = vpsubd_avx2(auVar42,auVar56);
        auVar44 = vpsubd_avx2(auVar42,auVar57);
        auVar45 = vpsubd_avx2(auVar42,auVar58);
        *(undefined1 (*) [32])(puVar47 + uVar52 + 1) = auVar42;
        *(undefined1 (*) [32])(puVar47 + uVar52 + 9) = auVar43;
        *(undefined1 (*) [32])(puVar47 + uVar52 + 0x11) = auVar44;
        *(undefined1 (*) [32])(puVar47 + uVar52 + 0x19) = auVar45;
        uVar52 = uVar52 + 0x20;
        auVar43 = auVar13;
      } while (uVar50 != uVar52);
      if (uVar1 == uVar50) goto code_r0x004d516c;
      if ((uVar1 & 0x1c) == 0) {
        uVar52 = uVar50 | 1;
        goto code_r0x004d5070;
      }
    }
    iVar6 = _UNK_005e4868;
    uVar53 = uVar1 & 0xfffffffffffffffc;
    uVar52 = uVar53 + 1;
    auVar4._0_4_ = iVar49 + _UNK_005b08e0;
    auVar4._4_4_ = iVar49 + _UNK_005b08e4;
    auVar4._8_4_ = iVar49 + _UNK_005b08e8;
    auVar4._12_4_ = iVar49 + _UNK_005b08ec;
    auVar54._4_4_ = uVar3;
    auVar54._0_4_ = uVar3;
    auVar54._8_4_ = uVar3;
    auVar54._12_4_ = uVar3;
    do {
      auVar8 = vpsubd_avx(auVar54,auVar4);
      auVar5._0_4_ = auVar4._0_4_ + iVar6;
      auVar5._4_4_ = auVar4._4_4_ + iVar6;
      auVar5._8_4_ = auVar4._8_4_ + iVar6;
      auVar5._12_4_ = auVar4._12_4_ + iVar6;
      *(undefined1 (*) [16])(puVar47 + uVar50 + 1) = auVar8;
      uVar50 = uVar50 + 4;
      auVar4 = auVar5;
    } while (uVar53 != uVar50);
    if (uVar1 == uVar53) goto code_r0x004d516c;
  }
code_r0x004d5070:
  iVar49 = uVar3 - (int)uVar52;
  do {
    puVar47[uVar52] = iVar49;
    uVar52 = uVar52 + 1;
    iVar49 = iVar49 + -1;
  } while (uVar48 != uVar52);
code_r0x004d516c:
  param_1[0x22] = 1;
  return 0;
}

