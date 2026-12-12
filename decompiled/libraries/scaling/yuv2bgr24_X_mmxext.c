/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2bgr24_X_mmxext(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  short sVar12;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar18;
  short sVar19;
  short sVar21;
  short sVar22;
  short sVar23;
  ulong uVar20;
  short sVar24;
  short sVar27;
  short sVar28;
  short sVar29;
  undefined8 uVar25;
  ulong uVar26;
  short sVar30;
  short sVar33;
  short sVar34;
  undefined8 uVar31;
  undefined8 uVar32;
  short sVar35;
  short sVar36;
  short sVar38;
  short sVar39;
  short sVar40;
  ulong uVar37;
  short sVar41;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  undefined8 uVar42;
  short sVar47;
  long in_stack_00000020;
  int in_stack_00000028;
  
  uVar5 = (ulong)in_stack_00000028;
  lVar3 = *(long *)(param_1 + 0xce48);
  uVar6 = 0;
  while( true ) {
    do {
      uVar4 = M24C;
      uVar7 = M24A;
      plVar9 = (long *)(param_1 + 0xae10);
      lVar11 = *plVar9;
      uVar13 = *(undefined8 *)(param_1 + 0xbe20);
      uVar42 = uVar13;
      do {
        plVar1 = plVar9 + 1;
        puVar2 = (undefined8 *)(lVar11 + uVar6);
        lVar10 = lVar11 + lVar3;
        plVar9 = plVar9 + 2;
        lVar11 = *plVar9;
        uVar18 = pmulhw(*puVar2,*plVar1);
        uVar31 = pmulhw(*(undefined8 *)(lVar10 + uVar6),*plVar1);
        sVar19 = (short)uVar13 + (short)uVar18;
        sVar21 = (short)((ulong)uVar13 >> 0x10) + (short)((ulong)uVar18 >> 0x10);
        sVar22 = (short)((ulong)uVar13 >> 0x20) + (short)((ulong)uVar18 >> 0x20);
        sVar23 = (short)((ulong)uVar13 >> 0x30) + (short)((ulong)uVar18 >> 0x30);
        uVar13 = CONCAT26(sVar23,CONCAT24(sVar22,CONCAT22(sVar21,sVar19)));
        sVar24 = (short)uVar42 + (short)uVar31;
        sVar27 = (short)((ulong)uVar42 >> 0x10) + (short)((ulong)uVar31 >> 0x10);
        sVar28 = (short)((ulong)uVar42 >> 0x20) + (short)((ulong)uVar31 >> 0x20);
        sVar29 = (short)((ulong)uVar42 >> 0x30) + (short)((ulong)uVar31 >> 0x30);
        uVar42 = CONCAT26(sVar29,CONCAT24(sVar28,CONCAT22(sVar27,sVar24)));
      } while (lVar11 != 0);
      plVar9 = (long *)(param_1 + 0x9e10);
      lVar11 = *plVar9;
      uVar13 = *(undefined8 *)(param_1 + 0xbe20);
      uVar42 = uVar13;
      do {
        plVar1 = plVar9 + 1;
        puVar2 = (undefined8 *)(lVar11 + uVar6 * 2);
        lVar10 = lVar11 + 8;
        plVar9 = plVar9 + 2;
        lVar11 = *plVar9;
        uVar18 = pmulhw(*puVar2,*plVar1);
        uVar31 = pmulhw(*(undefined8 *)(lVar10 + uVar6 * 2),*plVar1);
        sVar12 = (short)uVar13 + (short)uVar18;
        sVar15 = (short)((ulong)uVar13 >> 0x10) + (short)((ulong)uVar18 >> 0x10);
        sVar16 = (short)((ulong)uVar13 >> 0x20) + (short)((ulong)uVar18 >> 0x20);
        sVar17 = (short)((ulong)uVar13 >> 0x30) + (short)((ulong)uVar18 >> 0x30);
        uVar13 = CONCAT26(sVar17,CONCAT24(sVar16,CONCAT22(sVar15,sVar12)));
        sVar41 = (short)uVar42 + (short)uVar31;
        sVar43 = (short)((ulong)uVar42 >> 0x10) + (short)((ulong)uVar31 >> 0x10);
        sVar45 = (short)((ulong)uVar42 >> 0x20) + (short)((ulong)uVar31 >> 0x20);
        sVar46 = (short)((ulong)uVar42 >> 0x30) + (short)((ulong)uVar31 >> 0x30);
        uVar42 = CONCAT26(sVar46,CONCAT24(sVar45,CONCAT22(sVar43,sVar41)));
      } while (lVar11 != 0);
      uVar13 = *(undefined8 *)(param_1 + 0x9e00);
      uVar42 = CONCAT26(sVar23 - (short)((ulong)uVar13 >> 0x30),
                        CONCAT24(sVar22 - (short)((ulong)uVar13 >> 0x20),
                                 CONCAT22(sVar21 - (short)((ulong)uVar13 >> 0x10),
                                          sVar19 - (short)uVar13)));
      uVar13 = *(undefined8 *)(param_1 + 0x9e08);
      uVar13 = CONCAT26(sVar29 - (short)((ulong)uVar13 >> 0x30),
                        CONCAT24(sVar28 - (short)((ulong)uVar13 >> 0x20),
                                 CONCAT22(sVar27 - (short)((ulong)uVar13 >> 0x10),
                                          sVar24 - (short)uVar13)));
      uVar31 = pmulhw(uVar42,*(undefined8 *)(param_1 + 0x9df0));
      uVar25 = pmulhw(uVar13,*(undefined8 *)(param_1 + 0x9de8));
      uVar18 = pmulhw(uVar42,*(undefined8 *)(param_1 + 0x9de0));
      uVar32 = pmulhw(uVar13,*(undefined8 *)(param_1 + 0x9dd8));
      uVar13 = *(undefined8 *)(param_1 + 0x9df8);
      uVar42 = *(undefined8 *)(param_1 + 0x9df8);
      uVar13 = pmulhw(CONCAT26(sVar17 - (short)((ulong)uVar13 >> 0x30),
                               CONCAT24(sVar16 - (short)((ulong)uVar13 >> 0x20),
                                        CONCAT22(sVar15 - (short)((ulong)uVar13 >> 0x10),
                                                 sVar12 - (short)uVar13))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar42 = pmulhw(CONCAT26(sVar46 - (short)((ulong)uVar42 >> 0x30),
                               CONCAT24(sVar45 - (short)((ulong)uVar42 >> 0x20),
                                        CONCAT22(sVar43 - (short)((ulong)uVar42 >> 0x10),
                                                 sVar41 - (short)uVar42))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar45 = (short)uVar25 + (short)uVar31;
      sVar46 = (short)((ulong)uVar25 >> 0x10) + (short)((ulong)uVar31 >> 0x10);
      sVar17 = (short)((ulong)uVar25 >> 0x20) + (short)((ulong)uVar31 >> 0x20);
      sVar43 = (short)((ulong)uVar25 >> 0x30) + (short)((ulong)uVar31 >> 0x30);
      sVar29 = (short)((ulong)uVar18 >> 0x10);
      sVar35 = (short)((ulong)uVar32 >> 0x10);
      sVar24 = (short)uVar13;
      sVar28 = (short)uVar18 + sVar24;
      sVar19 = (short)((ulong)uVar13 >> 0x10);
      sVar12 = (short)uVar18 + sVar19;
      sVar27 = (short)((ulong)uVar13 >> 0x20);
      sVar15 = sVar29 + sVar27;
      sVar21 = (short)((ulong)uVar13 >> 0x30);
      sVar29 = sVar29 + sVar21;
      sVar30 = (short)uVar32 + sVar24;
      sVar33 = (short)uVar32 + sVar19;
      sVar34 = sVar35 + sVar27;
      sVar35 = sVar35 + sVar21;
      sVar24 = sVar45 + sVar24;
      sVar45 = sVar45 + sVar19;
      sVar27 = sVar46 + sVar27;
      sVar46 = sVar46 + sVar21;
      sVar21 = (short)((ulong)uVar18 >> 0x20);
      sVar23 = (short)((ulong)uVar18 >> 0x30);
      sVar38 = (short)((ulong)uVar32 >> 0x20);
      sVar40 = (short)((ulong)uVar32 >> 0x30);
      sVar16 = (short)uVar42;
      sVar19 = sVar21 + sVar16;
      sVar44 = (short)((ulong)uVar42 >> 0x10);
      sVar21 = sVar21 + sVar44;
      sVar41 = (short)((ulong)uVar42 >> 0x20);
      sVar22 = sVar23 + sVar41;
      sVar47 = (short)((ulong)uVar42 >> 0x30);
      sVar23 = sVar23 + sVar47;
      sVar36 = sVar38 + sVar16;
      sVar38 = sVar38 + sVar44;
      sVar39 = sVar40 + sVar41;
      sVar40 = sVar40 + sVar47;
      sVar16 = sVar17 + sVar16;
      sVar17 = sVar17 + sVar44;
      sVar41 = sVar43 + sVar41;
      sVar43 = sVar43 + sVar47;
      uVar42 = CONCAT17((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 - (0xff < sVar23),
                        CONCAT16((0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 - (0xff < sVar22),
                                 CONCAT15((0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 -
                                          (0xff < sVar21),
                                          CONCAT14((0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                                   (0xff < sVar19),
                                                   CONCAT13((0 < sVar29) * (sVar29 < 0x100) *
                                                            (char)sVar29 - (0xff < sVar29),
                                                            CONCAT12((0 < sVar15) * (sVar15 < 0x100)
                                                                     * (char)sVar15 -
                                                                     (0xff < sVar15),
                                                                     CONCAT11((0 < sVar12) *
                                                                              (sVar12 < 0x100) *
                                                                              (char)sVar12 -
                                                                              (0xff < sVar12),
                                                                              (0 < sVar28) *
                                                                              (sVar28 < 0x100) *
                                                                              (char)sVar28 -
                                                                              (0xff < sVar28))))))))
      ;
      uVar18 = CONCAT17((0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 - (0xff < sVar40),
                        CONCAT16((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 - (0xff < sVar39),
                                 CONCAT15((0 < sVar38) * (sVar38 < 0x100) * (char)sVar38 -
                                          (0xff < sVar38),
                                          CONCAT14((0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 -
                                                   (0xff < sVar36),
                                                   CONCAT13((0 < sVar35) * (sVar35 < 0x100) *
                                                            (char)sVar35 - (0xff < sVar35),
                                                            CONCAT12((0 < sVar34) * (sVar34 < 0x100)
                                                                     * (char)sVar34 -
                                                                     (0xff < sVar34),
                                                                     CONCAT11((0 < sVar33) *
                                                                              (sVar33 < 0x100) *
                                                                              (char)sVar33 -
                                                                              (0xff < sVar33),
                                                                              (0 < sVar30) *
                                                                              (sVar30 < 0x100) *
                                                                              (char)sVar30 -
                                                                              (0xff < sVar30))))))))
      ;
      uVar26 = CONCAT17((0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 - (0xff < sVar43),
                        CONCAT16((0 < sVar41) * (sVar41 < 0x100) * (char)sVar41 - (0xff < sVar41),
                                 CONCAT15((0 < sVar17) * (sVar17 < 0x100) * (char)sVar17 -
                                          (0xff < sVar17),
                                          CONCAT14((0 < sVar16) * (sVar16 < 0x100) * (char)sVar16 -
                                                   (0xff < sVar16),
                                                   CONCAT13((0 < sVar46) * (sVar46 < 0x100) *
                                                            (char)sVar46 - (0xff < sVar46),
                                                            CONCAT12((0 < sVar27) * (sVar27 < 0x100)
                                                                     * (char)sVar27 -
                                                                     (0xff < sVar27),
                                                                     CONCAT11((0 < sVar45) *
                                                                              (sVar45 < 0x100) *
                                                                              (char)sVar45 -
                                                                              (0xff < sVar45),
                                                                              (0 < sVar24) *
                                                                              (sVar24 < 0x100) *
                                                                              (char)sVar24 -
                                                                              (0xff < sVar24))))))))
      ;
      puVar8 = (ulong *)(uVar6 * 3 + in_stack_00000020);
      uVar14 = pshufw(uVar13,uVar42,0x50);
      uVar20 = pshufw(CONCAT26(sVar43,CONCAT24(sVar41,CONCAT22(sVar17,sVar16))),uVar26,0x50);
      uVar37 = pshufw(CONCAT26(sVar40,CONCAT24(sVar39,CONCAT22(sVar38,sVar36))),uVar18,0);
      uVar14 = uVar14 & M24A;
      uVar20 = (uVar20 & M24A) << 8;
      uVar37 = uVar37 & M24C | uVar14 | uVar20;
      *puVar8 = uVar37;
      uVar26 = uVar26 >> 8;
      uVar14 = pshufw(uVar14,uVar42,0xa5);
      uVar20 = pshufw(uVar20,uVar26,0x55);
      uVar37 = pshufw(uVar37,uVar18,0xa5);
      uVar14 = uVar14 & M24B;
      uVar20 = uVar20 & uVar4 | uVar14;
      uVar37 = uVar37 & uVar7 | uVar20;
      puVar8[1] = uVar37;
      uVar14 = pshufw(uVar14,uVar42,0xff);
      uVar20 = pshufw(uVar20,uVar26,0xfa);
      uVar26 = pshufw(uVar37,uVar18,0xfa);
      puVar8[2] = uVar26 & M24B | uVar20 & uVar7 | uVar14 & uVar4;
      uVar7 = uVar6 + 0x10;
      uVar6 = uVar6 + 8;
    } while (uVar7 <= uVar5);
    if (uVar5 <= uVar6) break;
    uVar6 = uVar5 - 8;
  }
  return;
}

