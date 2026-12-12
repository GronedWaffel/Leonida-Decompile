/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct_add8_12_c(long param_1,long param_2,long param_3,ulong param_4,long param_5)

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
  long lVar16;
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
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  bool bVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  int iVar38;
  bool bVar39;
  long lVar40;
  long lVar41;
  int *piVar42;
  undefined1 auVar43 [16];
  
  auVar43._4_4_ = _UNK_005e4d7c;
  auVar43._0_4_ = _UNK_005e4d7c;
  auVar43._8_4_ = _UNK_005e4d7c;
  auVar43._12_4_ = _UNK_005e4d7c;
  lVar40 = 1;
  lVar41 = 0x13;
  uVar37 = param_4 >> 1;
  piVar42 = (int *)(param_3 + 0x4c0);
  bVar39 = false;
  do {
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138fd)[lVar41]) == '\0') {
      if (piVar42[-0x30] != 0) {
        iVar38 = piVar42[-0x30];
        lVar36 = *(long *)(param_1 + -8 + lVar40 * 8);
        lVar35 = (long)*(int *)(param_2 + -0xc + lVar41 * 4);
        piVar42[-0x30] = 0;
        iVar38 = iVar38 + 0x20 >> 6;
        auVar33._8_8_ = 0;
        auVar33._0_8_ = *(ulong *)(lVar36 + lVar35);
        auVar33 = vpmovzxwd_avx(auVar33);
        lVar16 = lVar36 + lVar35;
        auVar17._0_4_ = iVar38 + auVar33._0_4_;
        auVar17._4_4_ = iVar38 + auVar33._4_4_;
        auVar17._8_4_ = iVar38 + auVar33._8_4_;
        auVar17._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar17,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar36 + lVar35) = auVar33._0_8_;
        lVar36 = lVar16 + uVar37 * 2;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = *(ulong *)(lVar16 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar1);
        lVar35 = lVar36 + uVar37 * 2;
        auVar18._0_4_ = iVar38 + auVar33._0_4_;
        auVar18._4_4_ = iVar38 + auVar33._4_4_;
        auVar18._8_4_ = iVar38 + auVar33._8_4_;
        auVar18._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar18,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar16 + uVar37 * 2) = auVar33._0_8_;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulong *)(lVar36 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar2);
        auVar19._0_4_ = iVar38 + auVar33._0_4_;
        auVar19._4_4_ = iVar38 + auVar33._4_4_;
        auVar19._8_4_ = iVar38 + auVar33._8_4_;
        auVar19._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar19,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar36 + uVar37 * 2) = auVar33._0_8_;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulong *)(lVar35 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar3);
        auVar20._0_4_ = iVar38 + auVar33._0_4_;
        auVar20._4_4_ = iVar38 + auVar33._4_4_;
        auVar20._8_4_ = iVar38 + auVar33._8_4_;
        auVar20._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar20,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar35 + uVar37 * 2) = auVar33._0_8_;
      }
    }
    else {
      ff_h264_idct_add_12_c
                ((long)*(int *)(param_2 + -0xc + lVar41 * 4) + *(long *)(param_1 + -8 + lVar40 * 8),
                 piVar42 + -0x30,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138fe)[lVar41]) == '\0') {
      if (piVar42[-0x20] != 0) {
        iVar38 = piVar42[-0x20];
        lVar36 = *(long *)(param_1 + -8 + lVar40 * 8);
        lVar35 = (long)*(int *)(param_2 + -8 + lVar41 * 4);
        piVar42[-0x20] = 0;
        iVar38 = iVar38 + 0x20 >> 6;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulong *)(lVar36 + lVar35);
        auVar33 = vpmovzxwd_avx(auVar4);
        lVar16 = lVar36 + lVar35;
        auVar21._0_4_ = iVar38 + auVar33._0_4_;
        auVar21._4_4_ = iVar38 + auVar33._4_4_;
        auVar21._8_4_ = iVar38 + auVar33._8_4_;
        auVar21._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar21,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar36 + lVar35) = auVar33._0_8_;
        lVar36 = lVar16 + uVar37 * 2;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(lVar16 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar5);
        lVar35 = lVar36 + uVar37 * 2;
        auVar22._0_4_ = iVar38 + auVar33._0_4_;
        auVar22._4_4_ = iVar38 + auVar33._4_4_;
        auVar22._8_4_ = iVar38 + auVar33._8_4_;
        auVar22._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar22,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar16 + uVar37 * 2) = auVar33._0_8_;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(lVar36 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar6);
        auVar23._0_4_ = iVar38 + auVar33._0_4_;
        auVar23._4_4_ = iVar38 + auVar33._4_4_;
        auVar23._8_4_ = iVar38 + auVar33._8_4_;
        auVar23._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar23,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar36 + uVar37 * 2) = auVar33._0_8_;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = *(ulong *)(lVar35 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar7);
        auVar24._0_4_ = iVar38 + auVar33._0_4_;
        auVar24._4_4_ = iVar38 + auVar33._4_4_;
        auVar24._8_4_ = iVar38 + auVar33._8_4_;
        auVar24._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar24,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar35 + uVar37 * 2) = auVar33._0_8_;
      }
    }
    else {
      ff_h264_idct_add_12_c
                ((long)*(int *)(param_2 + -8 + lVar41 * 4) + *(long *)(param_1 + -8 + lVar40 * 8),
                 piVar42 + -0x20,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)(&UNK_00f138ff)[lVar41]) == '\0') {
      if (piVar42[-0x10] != 0) {
        iVar38 = piVar42[-0x10];
        lVar36 = *(long *)(param_1 + -8 + lVar40 * 8);
        lVar35 = (long)*(int *)(param_2 + -4 + lVar41 * 4);
        piVar42[-0x10] = 0;
        iVar38 = iVar38 + 0x20 >> 6;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = *(ulong *)(lVar36 + lVar35);
        auVar33 = vpmovzxwd_avx(auVar8);
        lVar16 = lVar36 + lVar35;
        auVar25._0_4_ = iVar38 + auVar33._0_4_;
        auVar25._4_4_ = iVar38 + auVar33._4_4_;
        auVar25._8_4_ = iVar38 + auVar33._8_4_;
        auVar25._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar25,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar36 + lVar35) = auVar33._0_8_;
        lVar36 = lVar16 + uVar37 * 2;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = *(ulong *)(lVar16 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar9);
        lVar35 = lVar36 + uVar37 * 2;
        auVar26._0_4_ = iVar38 + auVar33._0_4_;
        auVar26._4_4_ = iVar38 + auVar33._4_4_;
        auVar26._8_4_ = iVar38 + auVar33._8_4_;
        auVar26._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar26,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar16 + uVar37 * 2) = auVar33._0_8_;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = *(ulong *)(lVar36 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar10);
        auVar27._0_4_ = iVar38 + auVar33._0_4_;
        auVar27._4_4_ = iVar38 + auVar33._4_4_;
        auVar27._8_4_ = iVar38 + auVar33._8_4_;
        auVar27._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar27,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar36 + uVar37 * 2) = auVar33._0_8_;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = *(ulong *)(lVar35 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar11);
        auVar28._0_4_ = iVar38 + auVar33._0_4_;
        auVar28._4_4_ = iVar38 + auVar33._4_4_;
        auVar28._8_4_ = iVar38 + auVar33._8_4_;
        auVar28._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar28,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar35 + uVar37 * 2) = auVar33._0_8_;
      }
    }
    else {
      ff_h264_idct_add_12_c
                ((long)*(int *)(param_2 + -4 + lVar41 * 4) + *(long *)(param_1 + -8 + lVar40 * 8),
                 piVar42 + -0x10,param_4);
    }
    if (*(char *)(param_5 + (ulong)(byte)scan8[lVar41]) == '\0') {
      if (*piVar42 != 0) {
        iVar38 = *piVar42;
        lVar16 = *(long *)(param_1 + -8 + lVar40 * 8);
        lVar36 = (long)*(int *)(param_2 + lVar41 * 4);
        *piVar42 = 0;
        iVar38 = iVar38 + 0x20 >> 6;
        auVar12._8_8_ = 0;
        auVar12._0_8_ = *(ulong *)(lVar16 + lVar36);
        auVar33 = vpmovzxwd_avx(auVar12);
        lVar40 = lVar16 + lVar36;
        auVar29._0_4_ = iVar38 + auVar33._0_4_;
        auVar29._4_4_ = iVar38 + auVar33._4_4_;
        auVar29._8_4_ = iVar38 + auVar33._8_4_;
        auVar29._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar29,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar16 + lVar36) = auVar33._0_8_;
        lVar16 = lVar40 + uVar37 * 2;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = *(ulong *)(lVar40 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar13);
        lVar36 = lVar16 + uVar37 * 2;
        auVar30._0_4_ = iVar38 + auVar33._0_4_;
        auVar30._4_4_ = iVar38 + auVar33._4_4_;
        auVar30._8_4_ = iVar38 + auVar33._8_4_;
        auVar30._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar30,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar40 + uVar37 * 2) = auVar33._0_8_;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = *(ulong *)(lVar16 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar14);
        auVar31._0_4_ = iVar38 + auVar33._0_4_;
        auVar31._4_4_ = iVar38 + auVar33._4_4_;
        auVar31._8_4_ = iVar38 + auVar33._8_4_;
        auVar31._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar31,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar16 + uVar37 * 2) = auVar33._0_8_;
        auVar15._8_8_ = 0;
        auVar15._0_8_ = *(ulong *)(lVar36 + uVar37 * 2);
        auVar33 = vpmovzxwd_avx(auVar15);
        auVar32._0_4_ = iVar38 + auVar33._0_4_;
        auVar32._4_4_ = iVar38 + auVar33._4_4_;
        auVar32._8_4_ = iVar38 + auVar33._8_4_;
        auVar32._12_4_ = iVar38 + auVar33._12_4_;
        auVar33 = vpmaxsd_avx(auVar32,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar43);
        auVar33 = vpackusdw_avx(auVar33,auVar33);
        *(long *)(lVar36 + uVar37 * 2) = auVar33._0_8_;
      }
    }
    else {
      ff_h264_idct_add_12_c
                ((long)*(int *)(param_2 + lVar41 * 4) + *(long *)(param_1 + -8 + lVar40 * 8),piVar42
                 ,param_4);
    }
    lVar41 = lVar41 + 0x10;
    piVar42 = piVar42 + 0x100;
    lVar40 = 2;
    bVar34 = !bVar39;
    bVar39 = true;
  } while (bVar34);
  return;
}

