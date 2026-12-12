/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct_add8_422_14_c(long param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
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
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  long lVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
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
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  bool bVar66;
  long lVar67;
  long lVar68;
  bool bVar69;
  int iVar70;
  long lVar71;
  long lVar72;
  ulong uVar73;
  int *piVar74;
  undefined1 auVar75 [16];
  
  auVar75._4_4_ = _UNK_005e4d54;
  auVar75._0_4_ = _UNK_005e4d54;
  auVar75._8_4_ = _UNK_005e4d54;
  auVar75._12_4_ = _UNK_005e4d54;
  piVar74 = (int *)(param_3 + 0x4c0);
  lVar72 = 1;
  lVar71 = 0x13;
  bVar69 = false;
  uVar73 = param_4 >> 1;
  do {
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138fd)[lVar71]) == '\0') {
      if (piVar74[-0x30] != 0) {
        iVar70 = piVar74[-0x30];
        lVar67 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar68 = (long)*(int *)(param_2 + -0xc + lVar71 * 4);
        piVar74[-0x30] = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar65._8_8_ = 0;
        auVar65._0_8_ = *(ulong *)(lVar67 + lVar68);
        auVar65 = vpmovzxwd_avx(auVar65);
        lVar32 = lVar67 + lVar68;
        auVar33._0_4_ = iVar70 + auVar65._0_4_;
        auVar33._4_4_ = iVar70 + auVar65._4_4_;
        auVar33._8_4_ = iVar70 + auVar65._8_4_;
        auVar33._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar33,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + lVar68) = auVar65._0_8_;
        lVar67 = lVar32 + uVar73 * 2;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar1);
        lVar68 = lVar67 + uVar73 * 2;
        auVar34._0_4_ = iVar70 + auVar65._0_4_;
        auVar34._4_4_ = iVar70 + auVar65._4_4_;
        auVar34._8_4_ = iVar70 + auVar65._8_4_;
        auVar34._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar34,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar2);
        auVar35._0_4_ = iVar70 + auVar65._0_4_;
        auVar35._4_4_ = iVar70 + auVar65._4_4_;
        auVar35._8_4_ = iVar70 + auVar65._8_4_;
        auVar35._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar35,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulong *)(lVar68 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar3);
        auVar36._0_4_ = iVar70 + auVar65._0_4_;
        auVar36._4_4_ = iVar70 + auVar65._4_4_;
        auVar36._8_4_ = iVar70 + auVar65._8_4_;
        auVar36._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar36,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar68 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + -0xc + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),
                 piVar74 + -0x30,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138fe)[lVar71]) == '\0') {
      if (piVar74[-0x20] != 0) {
        iVar70 = piVar74[-0x20];
        lVar67 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar68 = (long)*(int *)(param_2 + -8 + lVar71 * 4);
        piVar74[-0x20] = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulong *)(lVar67 + lVar68);
        auVar65 = vpmovzxwd_avx(auVar4);
        lVar32 = lVar67 + lVar68;
        auVar37._0_4_ = iVar70 + auVar65._0_4_;
        auVar37._4_4_ = iVar70 + auVar65._4_4_;
        auVar37._8_4_ = iVar70 + auVar65._8_4_;
        auVar37._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar37,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + lVar68) = auVar65._0_8_;
        lVar67 = lVar32 + uVar73 * 2;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar5);
        lVar68 = lVar67 + uVar73 * 2;
        auVar38._0_4_ = iVar70 + auVar65._0_4_;
        auVar38._4_4_ = iVar70 + auVar65._4_4_;
        auVar38._8_4_ = iVar70 + auVar65._8_4_;
        auVar38._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar38,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar6);
        auVar39._0_4_ = iVar70 + auVar65._0_4_;
        auVar39._4_4_ = iVar70 + auVar65._4_4_;
        auVar39._8_4_ = iVar70 + auVar65._8_4_;
        auVar39._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar39,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = *(ulong *)(lVar68 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar7);
        auVar40._0_4_ = iVar70 + auVar65._0_4_;
        auVar40._4_4_ = iVar70 + auVar65._4_4_;
        auVar40._8_4_ = iVar70 + auVar65._8_4_;
        auVar40._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar40,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar68 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + -8 + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),
                 piVar74 + -0x20,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138ff)[lVar71]) == '\0') {
      if (piVar74[-0x10] != 0) {
        iVar70 = piVar74[-0x10];
        lVar67 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar68 = (long)*(int *)(param_2 + -4 + lVar71 * 4);
        piVar74[-0x10] = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = *(ulong *)(lVar67 + lVar68);
        auVar65 = vpmovzxwd_avx(auVar8);
        lVar32 = lVar67 + lVar68;
        auVar41._0_4_ = iVar70 + auVar65._0_4_;
        auVar41._4_4_ = iVar70 + auVar65._4_4_;
        auVar41._8_4_ = iVar70 + auVar65._8_4_;
        auVar41._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar41,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + lVar68) = auVar65._0_8_;
        lVar67 = lVar32 + uVar73 * 2;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar9);
        lVar68 = lVar67 + uVar73 * 2;
        auVar42._0_4_ = iVar70 + auVar65._0_4_;
        auVar42._4_4_ = iVar70 + auVar65._4_4_;
        auVar42._8_4_ = iVar70 + auVar65._8_4_;
        auVar42._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar42,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar10);
        auVar43._0_4_ = iVar70 + auVar65._0_4_;
        auVar43._4_4_ = iVar70 + auVar65._4_4_;
        auVar43._8_4_ = iVar70 + auVar65._8_4_;
        auVar43._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar43,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = *(ulong *)(lVar68 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar11);
        auVar44._0_4_ = iVar70 + auVar65._0_4_;
        auVar44._4_4_ = iVar70 + auVar65._4_4_;
        auVar44._8_4_ = iVar70 + auVar65._8_4_;
        auVar44._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar44,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar68 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + -4 + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),
                 piVar74 + -0x10,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)scan8[lVar71]) == '\0') {
      if (*piVar74 != 0) {
        iVar70 = *piVar74;
        lVar32 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar67 = (long)*(int *)(param_2 + lVar71 * 4);
        *piVar74 = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar12._8_8_ = 0;
        auVar12._0_8_ = *(ulong *)(lVar32 + lVar67);
        auVar65 = vpmovzxwd_avx(auVar12);
        lVar72 = lVar32 + lVar67;
        auVar45._0_4_ = iVar70 + auVar65._0_4_;
        auVar45._4_4_ = iVar70 + auVar65._4_4_;
        auVar45._8_4_ = iVar70 + auVar65._8_4_;
        auVar45._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar45,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + lVar67) = auVar65._0_8_;
        lVar32 = lVar72 + uVar73 * 2;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = *(ulong *)(lVar72 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar13);
        lVar67 = lVar32 + uVar73 * 2;
        auVar46._0_4_ = iVar70 + auVar65._0_4_;
        auVar46._4_4_ = iVar70 + auVar65._4_4_;
        auVar46._8_4_ = iVar70 + auVar65._8_4_;
        auVar46._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar46,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar72 + uVar73 * 2) = auVar65._0_8_;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar14);
        auVar47._0_4_ = iVar70 + auVar65._0_4_;
        auVar47._4_4_ = iVar70 + auVar65._4_4_;
        auVar47._8_4_ = iVar70 + auVar65._8_4_;
        auVar47._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar47,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar15._8_8_ = 0;
        auVar15._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar15);
        auVar48._0_4_ = iVar70 + auVar65._0_4_;
        auVar48._4_4_ = iVar70 + auVar65._4_4_;
        auVar48._8_4_ = iVar70 + auVar65._8_4_;
        auVar48._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar48,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),piVar74
                 ,param_4);
    }
    lVar71 = lVar71 + 0x10;
    piVar74 = piVar74 + 0x100;
    bVar66 = !bVar69;
    lVar72 = 2;
    bVar69 = true;
  } while (bVar66);
  piVar74 = (int *)(param_3 + 0x5c0);
  lVar72 = 1;
  lVar71 = 0x1b;
  bVar69 = false;
  do {
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138fd)[lVar71]) == '\0') {
      if (piVar74[-0x30] != 0) {
        iVar70 = piVar74[-0x30];
        lVar67 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar68 = (long)*(int *)(param_2 + -0xc + lVar71 * 4);
        piVar74[-0x30] = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = *(ulong *)(lVar67 + lVar68);
        auVar65 = vpmovzxwd_avx(auVar16);
        lVar32 = lVar67 + lVar68;
        auVar49._0_4_ = iVar70 + auVar65._0_4_;
        auVar49._4_4_ = iVar70 + auVar65._4_4_;
        auVar49._8_4_ = iVar70 + auVar65._8_4_;
        auVar49._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar49,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + lVar68) = auVar65._0_8_;
        lVar67 = lVar32 + uVar73 * 2;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar17);
        lVar68 = lVar67 + uVar73 * 2;
        auVar50._0_4_ = iVar70 + auVar65._0_4_;
        auVar50._4_4_ = iVar70 + auVar65._4_4_;
        auVar50._8_4_ = iVar70 + auVar65._8_4_;
        auVar50._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar50,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar18._8_8_ = 0;
        auVar18._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar18);
        auVar51._0_4_ = iVar70 + auVar65._0_4_;
        auVar51._4_4_ = iVar70 + auVar65._4_4_;
        auVar51._8_4_ = iVar70 + auVar65._8_4_;
        auVar51._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar51,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
        auVar19._8_8_ = 0;
        auVar19._0_8_ = *(ulong *)(lVar68 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar19);
        auVar52._0_4_ = iVar70 + auVar65._0_4_;
        auVar52._4_4_ = iVar70 + auVar65._4_4_;
        auVar52._8_4_ = iVar70 + auVar65._8_4_;
        auVar52._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar52,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar68 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + -0xc + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),
                 piVar74 + -0x30,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138fe)[lVar71]) == '\0') {
      if (piVar74[-0x20] != 0) {
        iVar70 = piVar74[-0x20];
        lVar67 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar68 = (long)*(int *)(param_2 + -8 + lVar71 * 4);
        piVar74[-0x20] = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar20._8_8_ = 0;
        auVar20._0_8_ = *(ulong *)(lVar67 + lVar68);
        auVar65 = vpmovzxwd_avx(auVar20);
        lVar32 = lVar67 + lVar68;
        auVar53._0_4_ = iVar70 + auVar65._0_4_;
        auVar53._4_4_ = iVar70 + auVar65._4_4_;
        auVar53._8_4_ = iVar70 + auVar65._8_4_;
        auVar53._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar53,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + lVar68) = auVar65._0_8_;
        lVar67 = lVar32 + uVar73 * 2;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar21);
        lVar68 = lVar67 + uVar73 * 2;
        auVar54._0_4_ = iVar70 + auVar65._0_4_;
        auVar54._4_4_ = iVar70 + auVar65._4_4_;
        auVar54._8_4_ = iVar70 + auVar65._8_4_;
        auVar54._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar54,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar22);
        auVar55._0_4_ = iVar70 + auVar65._0_4_;
        auVar55._4_4_ = iVar70 + auVar65._4_4_;
        auVar55._8_4_ = iVar70 + auVar65._8_4_;
        auVar55._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar55,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
        auVar23._8_8_ = 0;
        auVar23._0_8_ = *(ulong *)(lVar68 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar23);
        auVar56._0_4_ = iVar70 + auVar65._0_4_;
        auVar56._4_4_ = iVar70 + auVar65._4_4_;
        auVar56._8_4_ = iVar70 + auVar65._8_4_;
        auVar56._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar56,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar68 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + -8 + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),
                 piVar74 + -0x20,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138ff)[lVar71]) == '\0') {
      if (piVar74[-0x10] != 0) {
        iVar70 = piVar74[-0x10];
        lVar67 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar68 = (long)*(int *)(param_2 + -4 + lVar71 * 4);
        piVar74[-0x10] = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *(ulong *)(lVar67 + lVar68);
        auVar65 = vpmovzxwd_avx(auVar24);
        lVar32 = lVar67 + lVar68;
        auVar57._0_4_ = iVar70 + auVar65._0_4_;
        auVar57._4_4_ = iVar70 + auVar65._4_4_;
        auVar57._8_4_ = iVar70 + auVar65._8_4_;
        auVar57._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar57,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + lVar68) = auVar65._0_8_;
        lVar67 = lVar32 + uVar73 * 2;
        auVar25._8_8_ = 0;
        auVar25._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar25);
        lVar68 = lVar67 + uVar73 * 2;
        auVar58._0_4_ = iVar70 + auVar65._0_4_;
        auVar58._4_4_ = iVar70 + auVar65._4_4_;
        auVar58._8_4_ = iVar70 + auVar65._8_4_;
        auVar58._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar58,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar26._8_8_ = 0;
        auVar26._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar26);
        auVar59._0_4_ = iVar70 + auVar65._0_4_;
        auVar59._4_4_ = iVar70 + auVar65._4_4_;
        auVar59._8_4_ = iVar70 + auVar65._8_4_;
        auVar59._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar59,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *(ulong *)(lVar68 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar27);
        auVar60._0_4_ = iVar70 + auVar65._0_4_;
        auVar60._4_4_ = iVar70 + auVar65._4_4_;
        auVar60._8_4_ = iVar70 + auVar65._8_4_;
        auVar60._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar60,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar68 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + -4 + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),
                 piVar74 + -0x10,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)scan8[lVar71]) == '\0') {
      if (*piVar74 != 0) {
        iVar70 = *piVar74;
        lVar32 = *(long *)(param_1 + -8 + lVar72 * 8);
        lVar67 = (long)*(int *)(param_2 + lVar71 * 4);
        *piVar74 = 0;
        iVar70 = iVar70 + 0x20 >> 6;
        auVar28._8_8_ = 0;
        auVar28._0_8_ = *(ulong *)(lVar32 + lVar67);
        auVar65 = vpmovzxwd_avx(auVar28);
        lVar72 = lVar32 + lVar67;
        auVar61._0_4_ = iVar70 + auVar65._0_4_;
        auVar61._4_4_ = iVar70 + auVar65._4_4_;
        auVar61._8_4_ = iVar70 + auVar65._8_4_;
        auVar61._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar61,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + lVar67) = auVar65._0_8_;
        lVar32 = lVar72 + uVar73 * 2;
        auVar29._8_8_ = 0;
        auVar29._0_8_ = *(ulong *)(lVar72 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar29);
        lVar67 = lVar32 + uVar73 * 2;
        auVar62._0_4_ = iVar70 + auVar65._0_4_;
        auVar62._4_4_ = iVar70 + auVar65._4_4_;
        auVar62._8_4_ = iVar70 + auVar65._8_4_;
        auVar62._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar62,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar72 + uVar73 * 2) = auVar65._0_8_;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = *(ulong *)(lVar32 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar30);
        auVar63._0_4_ = iVar70 + auVar65._0_4_;
        auVar63._4_4_ = iVar70 + auVar65._4_4_;
        auVar63._8_4_ = iVar70 + auVar65._8_4_;
        auVar63._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar63,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar32 + uVar73 * 2) = auVar65._0_8_;
        auVar31._8_8_ = 0;
        auVar31._0_8_ = *(ulong *)(lVar67 + uVar73 * 2);
        auVar65 = vpmovzxwd_avx(auVar31);
        auVar64._0_4_ = iVar70 + auVar65._0_4_;
        auVar64._4_4_ = iVar70 + auVar65._4_4_;
        auVar64._8_4_ = iVar70 + auVar65._8_4_;
        auVar64._12_4_ = iVar70 + auVar65._12_4_;
        auVar65 = vpmaxsd_avx(auVar64,(undefined1  [16])0x0);
        auVar65 = vpminsd_avx(auVar65,auVar75);
        auVar65 = vpackusdw_avx(auVar65,auVar65);
        *(long *)(lVar67 + uVar73 * 2) = auVar65._0_8_;
      }
    }
    else {
      ff_h264_idct_add_14_c
                ((long)*(int *)(param_2 + lVar71 * 4) + *(long *)(param_1 + -8 + lVar72 * 8),piVar74
                 ,param_4);
    }
    piVar74 = piVar74 + 0x100;
    lVar71 = lVar71 + 0x10;
    lVar72 = 2;
    bVar66 = !bVar69;
    bVar69 = true;
  } while (bVar66);
  return;
}

