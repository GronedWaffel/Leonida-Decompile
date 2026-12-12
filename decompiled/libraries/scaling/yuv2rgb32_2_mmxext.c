/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb32_2_mmxext(long param_1,long *param_2,long *param_3,undefined8 param_4,long *param_5,
                       long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined2 uVar6;
  undefined8 unaff_RBX;
  long lVar7;
  ulong uVar8;
  long lVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined2 uVar18;
  undefined8 uVar21;
  short sVar22;
  short sVar23;
  short sVar26;
  short sVar27;
  undefined8 uVar24;
  undefined8 uVar25;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar32;
  undefined8 uVar31;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  short sVar43;
  short sVar44;
  short sVar47;
  short sVar48;
  undefined8 uVar45;
  undefined8 uVar46;
  short sVar49;
  undefined2 uVar50;
  short sVar51;
  undefined2 uVar52;
  short sVar56;
  short sVar57;
  undefined8 uVar55;
  short sVar58;
  undefined8 uVar59;
  undefined4 uVar19;
  undefined6 uVar20;
  undefined4 uVar53;
  undefined6 uVar54;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar3 = *param_3;
  lVar4 = param_3[1];
  if (*(int *)(param_1 + 0xdf0) != 0) {
    lVar7 = *param_5;
    lVar5 = param_5[1];
    uVar8 = 0;
    while( true ) {
      do {
        uVar21 = *(undefined8 *)(lVar3 + uVar8);
        uVar31 = *(undefined8 *)(lVar4 + uVar8);
        lVar9 = uVar8 + *(long *)(param_1 + 0xce48);
        uVar36 = *(undefined8 *)(lVar3 + lVar9);
        uVar25 = *(undefined8 *)(lVar4 + lVar9);
        lVar9 = lVar9 - *(long *)(param_1 + 0xce48);
        uVar24 = pmulhw(CONCAT26((short)((ulong)uVar21 >> 0x30) - (short)((ulong)uVar31 >> 0x30),
                                 CONCAT24((short)((ulong)uVar21 >> 0x20) -
                                          (short)((ulong)uVar31 >> 0x20),
                                          CONCAT22((short)((ulong)uVar21 >> 0x10) -
                                                   (short)((ulong)uVar31 >> 0x10),
                                                   (short)uVar21 - (short)uVar31))),
                        *(undefined8 *)(param_1 + 0xae18));
        uVar45 = pmulhw(CONCAT26((short)((ulong)uVar36 >> 0x30) - (short)((ulong)uVar25 >> 0x30),
                                 CONCAT24((short)((ulong)uVar36 >> 0x20) -
                                          (short)((ulong)uVar25 >> 0x20),
                                          CONCAT22((short)((ulong)uVar36 >> 0x10) -
                                                   (short)((ulong)uVar25 >> 0x10),
                                                   (short)uVar36 - (short)uVar25))),
                        *(undefined8 *)(param_1 + 0xae18));
        uVar31 = psraw(uVar31,4);
        uVar36 = psraw(uVar25,4);
        uVar21 = *(undefined8 *)(param_1 + 0x9e00);
        uVar46 = CONCAT26(((short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar24 >> 0x30)) -
                          (short)((ulong)uVar21 >> 0x30),
                          CONCAT24(((short)((ulong)uVar31 >> 0x20) + (short)((ulong)uVar24 >> 0x20))
                                   - (short)((ulong)uVar21 >> 0x20),
                                   CONCAT22(((short)((ulong)uVar31 >> 0x10) +
                                            (short)((ulong)uVar24 >> 0x10)) -
                                            (short)((ulong)uVar21 >> 0x10),
                                            ((short)uVar31 + (short)uVar24) - (short)uVar21)));
        uVar21 = *(undefined8 *)(param_1 + 0x9e08);
        uVar37 = CONCAT26(((short)((ulong)uVar36 >> 0x30) + (short)((ulong)uVar45 >> 0x30)) -
                          (short)((ulong)uVar21 >> 0x30),
                          CONCAT24(((short)((ulong)uVar36 >> 0x20) + (short)((ulong)uVar45 >> 0x20))
                                   - (short)((ulong)uVar21 >> 0x20),
                                   CONCAT22(((short)((ulong)uVar36 >> 0x10) +
                                            (short)((ulong)uVar45 >> 0x10)) -
                                            (short)((ulong)uVar21 >> 0x10),
                                            ((short)uVar36 + (short)uVar45) - (short)uVar21)));
        uVar45 = pmulhw(uVar46,*(undefined8 *)(param_1 + 0x9df0));
        uVar38 = pmulhw(uVar37,*(undefined8 *)(param_1 + 0x9de8));
        uVar21 = *(undefined8 *)(lVar1 + lVar9 * 2);
        uVar31 = *(undefined8 *)(lVar2 + lVar9 * 2);
        uVar36 = *(undefined8 *)(lVar1 + 8 + lVar9 * 2);
        uVar25 = *(undefined8 *)(lVar2 + 8 + lVar9 * 2);
        uVar24 = pmulhw(CONCAT26((short)((ulong)uVar21 >> 0x30) - (short)((ulong)uVar31 >> 0x30),
                                 CONCAT24((short)((ulong)uVar21 >> 0x20) -
                                          (short)((ulong)uVar31 >> 0x20),
                                          CONCAT22((short)((ulong)uVar21 >> 0x10) -
                                                   (short)((ulong)uVar31 >> 0x10),
                                                   (short)uVar21 - (short)uVar31))),
                        *(undefined8 *)(param_1 + 0x9e18));
        uVar55 = pmulhw(CONCAT26((short)((ulong)uVar36 >> 0x30) - (short)((ulong)uVar25 >> 0x30),
                                 CONCAT24((short)((ulong)uVar36 >> 0x20) -
                                          (short)((ulong)uVar25 >> 0x20),
                                          CONCAT22((short)((ulong)uVar36 >> 0x10) -
                                                   (short)((ulong)uVar25 >> 0x10),
                                                   (short)uVar36 - (short)uVar25))),
                        *(undefined8 *)(param_1 + 0x9e18));
        uVar36 = psraw(uVar31,4);
        uVar59 = psraw(uVar25,4);
        uVar25 = pmulhw(uVar46,*(undefined8 *)(param_1 + 0x9de0));
        uVar46 = pmulhw(uVar37,*(undefined8 *)(param_1 + 0x9dd8));
        uVar21 = *(undefined8 *)(param_1 + 0x9df8);
        uVar31 = *(undefined8 *)(param_1 + 0x9df8);
        uVar21 = pmulhw(CONCAT26(((short)((ulong)uVar36 >> 0x30) + (short)((ulong)uVar24 >> 0x30)) -
                                 (short)((ulong)uVar21 >> 0x30),
                                 CONCAT24(((short)((ulong)uVar36 >> 0x20) +
                                          (short)((ulong)uVar24 >> 0x20)) -
                                          (short)((ulong)uVar21 >> 0x20),
                                          CONCAT22(((short)((ulong)uVar36 >> 0x10) +
                                                   (short)((ulong)uVar24 >> 0x10)) -
                                                   (short)((ulong)uVar21 >> 0x10),
                                                   ((short)uVar36 + (short)uVar24) - (short)uVar21))
                                ),*(undefined8 *)(param_1 + 0x9dd0));
        uVar31 = pmulhw(CONCAT26(((short)((ulong)uVar59 >> 0x30) + (short)((ulong)uVar55 >> 0x30)) -
                                 (short)((ulong)uVar31 >> 0x30),
                                 CONCAT24(((short)((ulong)uVar59 >> 0x20) +
                                          (short)((ulong)uVar55 >> 0x20)) -
                                          (short)((ulong)uVar31 >> 0x20),
                                          CONCAT22(((short)((ulong)uVar59 >> 0x10) +
                                                   (short)((ulong)uVar55 >> 0x10)) -
                                                   (short)((ulong)uVar31 >> 0x10),
                                                   ((short)uVar59 + (short)uVar55) - (short)uVar31))
                                ),*(undefined8 *)(param_1 + 0x9dd0));
        sVar33 = (short)uVar38 + (short)uVar45;
        sVar39 = (short)((ulong)uVar38 >> 0x10) + (short)((ulong)uVar45 >> 0x10);
        sVar40 = (short)((ulong)uVar38 >> 0x20) + (short)((ulong)uVar45 >> 0x20);
        sVar43 = (short)((ulong)uVar38 >> 0x30) + (short)((ulong)uVar45 >> 0x30);
        sVar28 = (short)((ulong)uVar25 >> 0x10);
        sVar49 = (short)((ulong)uVar46 >> 0x10);
        sVar34 = (short)uVar21;
        sVar22 = (short)uVar25 + sVar34;
        sVar11 = (short)((ulong)uVar21 >> 0x10);
        sVar26 = (short)uVar25 + sVar11;
        sVar41 = (short)((ulong)uVar21 >> 0x20);
        sVar27 = sVar28 + sVar41;
        sVar13 = (short)((ulong)uVar21 >> 0x30);
        sVar28 = sVar28 + sVar13;
        sVar44 = (short)uVar46 + sVar34;
        sVar47 = (short)uVar46 + sVar11;
        sVar48 = sVar49 + sVar41;
        sVar49 = sVar49 + sVar13;
        sVar34 = sVar33 + sVar34;
        sVar33 = sVar33 + sVar11;
        sVar41 = sVar39 + sVar41;
        sVar39 = sVar39 + sVar13;
        sVar12 = (short)((ulong)uVar25 >> 0x20);
        sVar16 = (short)((ulong)uVar25 >> 0x30);
        sVar56 = (short)((ulong)uVar46 >> 0x20);
        sVar58 = (short)((ulong)uVar46 >> 0x30);
        sVar30 = (short)uVar31;
        sVar10 = sVar12 + sVar30;
        sVar11 = (short)((ulong)uVar31 >> 0x10);
        sVar12 = sVar12 + sVar11;
        sVar32 = (short)((ulong)uVar31 >> 0x20);
        sVar14 = sVar16 + sVar32;
        sVar13 = (short)((ulong)uVar31 >> 0x30);
        sVar16 = sVar16 + sVar13;
        sVar51 = sVar56 + sVar30;
        sVar56 = sVar56 + sVar11;
        sVar57 = sVar58 + sVar32;
        sVar58 = sVar58 + sVar13;
        sVar30 = sVar40 + sVar30;
        sVar40 = sVar40 + sVar11;
        sVar32 = sVar43 + sVar32;
        sVar43 = sVar43 + sVar13;
        uVar21 = *(undefined8 *)(lVar7 + lVar9 * 2);
        uVar31 = *(undefined8 *)(lVar5 + lVar9 * 2);
        uVar36 = *(undefined8 *)(lVar7 + 8 + lVar9 * 2);
        uVar25 = *(undefined8 *)(lVar5 + 8 + lVar9 * 2);
        uVar21 = pmulhw(CONCAT26((short)((ulong)uVar21 >> 0x30) - (short)((ulong)uVar31 >> 0x30),
                                 CONCAT24((short)((ulong)uVar21 >> 0x20) -
                                          (short)((ulong)uVar31 >> 0x20),
                                          CONCAT22((short)((ulong)uVar21 >> 0x10) -
                                                   (short)((ulong)uVar31 >> 0x10),
                                                   (short)uVar21 - (short)uVar31))),
                        *(undefined8 *)(param_1 + 0x9e18));
        uVar36 = pmulhw(CONCAT26((short)((ulong)uVar36 >> 0x30) - (short)((ulong)uVar25 >> 0x30),
                                 CONCAT24((short)((ulong)uVar36 >> 0x20) -
                                          (short)((ulong)uVar25 >> 0x20),
                                          CONCAT22((short)((ulong)uVar36 >> 0x10) -
                                                   (short)((ulong)uVar25 >> 0x10),
                                                   (short)uVar36 - (short)uVar25))),
                        *(undefined8 *)(param_1 + 0x9e18));
        uVar31 = psraw(uVar31,4);
        uVar25 = psraw(uVar25,4);
        uVar21 = psraw(CONCAT26((short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar21 >> 0x30),
                                CONCAT24((short)((ulong)uVar31 >> 0x20) +
                                         (short)((ulong)uVar21 >> 0x20),
                                         CONCAT22((short)((ulong)uVar31 >> 0x10) +
                                                  (short)((ulong)uVar21 >> 0x10),
                                                  (short)uVar31 + (short)uVar21))),3);
        uVar31 = psraw(CONCAT26((short)((ulong)uVar25 >> 0x30) + (short)((ulong)uVar36 >> 0x30),
                                CONCAT24((short)((ulong)uVar25 >> 0x20) +
                                         (short)((ulong)uVar36 >> 0x20),
                                         CONCAT22((short)((ulong)uVar25 >> 0x10) +
                                                  (short)((ulong)uVar36 >> 0x10),
                                                  (short)uVar25 + (short)uVar36))),3);
        sVar11 = (short)uVar21;
        sVar13 = (short)((ulong)uVar21 >> 0x10);
        sVar15 = (short)((ulong)uVar21 >> 0x20);
        sVar17 = (short)((ulong)uVar21 >> 0x30);
        sVar35 = (short)uVar31;
        sVar42 = (short)((ulong)uVar31 >> 0x10);
        sVar23 = (short)((ulong)uVar31 >> 0x20);
        sVar29 = (short)((ulong)uVar31 >> 0x30);
        uVar6 = CONCAT11((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 - (0xff < sVar39),
                         (0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 - (0xff < sVar28));
        uVar18 = CONCAT11((0 < sVar17) * (sVar17 < 0x100) * (char)((ulong)uVar21 >> 0x30) -
                          (0xff < sVar17),
                          (0 < sVar49) * (sVar49 < 0x100) * (char)sVar49 - (0xff < sVar49));
        uVar52 = CONCAT11((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 - (0xff < sVar30),
                          (0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10));
        uVar53 = CONCAT13((0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 - (0xff < sVar40),
                          CONCAT12((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 - (0xff < sVar12),
                                   uVar52));
        uVar54 = CONCAT15((0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 - (0xff < sVar32),
                          CONCAT14((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 - (0xff < sVar14),
                                   uVar53));
        uVar50 = CONCAT11((0 < sVar35) * (sVar35 < 0x100) * (char)uVar31 - (0xff < sVar35),
                          (0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 - (0xff < sVar51));
        uVar19 = CONCAT13((0 < sVar42) * (sVar42 < 0x100) * (char)((ulong)uVar31 >> 0x10) -
                          (0xff < sVar42),
                          CONCAT12((0 < sVar56) * (sVar56 < 0x100) * (char)sVar56 - (0xff < sVar56),
                                   uVar50));
        uVar20 = CONCAT15((0 < sVar23) * (sVar23 < 0x100) * (char)((ulong)uVar31 >> 0x20) -
                          (0xff < sVar23),
                          CONCAT14((0 < sVar57) * (sVar57 < 0x100) * (char)sVar57 - (0xff < sVar57),
                                   uVar19));
        *(ulong *)(param_6 + lVar9 * 4) =
             CONCAT44(CONCAT22(CONCAT11((0 < sVar13) * (sVar13 < 0x100) *
                                        (char)((ulong)uVar21 >> 0x10) - (0xff < sVar13),
                                        (0 < sVar47) * (sVar47 < 0x100) * (char)sVar47 -
                                        (0xff < sVar47)),
                               CONCAT11((0 < sVar33) * (sVar33 < 0x100) * (char)sVar33 -
                                        (0xff < sVar33),
                                        (0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 -
                                        (0xff < sVar26))),
                      CONCAT22(CONCAT11((0 < sVar11) * (sVar11 < 0x100) * (char)uVar21 -
                                        (0xff < sVar11),
                                        (0 < sVar44) * (sVar44 < 0x100) * (char)sVar44 -
                                        (0xff < sVar44)),
                               CONCAT11((0 < sVar34) * (sVar34 < 0x100) * (char)sVar34 -
                                        (0xff < sVar34),
                                        (0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 -
                                        (0xff < sVar22))));
        *(ulong *)(param_6 + 8 + lVar9 * 4) =
             CONCAT26(uVar18,CONCAT24(uVar6,CONCAT22((short)CONCAT31(CONCAT21(uVar18,(0 < sVar15) *
                                                                                     (sVar15 < 0x100
                                                                                     ) * (char)((
                                                  ulong)uVar21 >> 0x20) - (0xff < sVar15)),
                                                  (0 < sVar48) * (sVar48 < 0x100) * (char)sVar48 -
                                                  (0xff < sVar48)),
                                                  (short)CONCAT31(CONCAT21(uVar6,(0 < sVar41) *
                                                                                 (sVar41 < 0x100) *
                                                                                 (char)sVar41 -
                                                                                 (0xff < sVar41)),
                                                                  (0 < sVar27) * (sVar27 < 0x100) *
                                                                  (char)sVar27 - (0xff < sVar27)))))
        ;
        *(ulong *)(param_6 + 0x10 + lVar9 * 4) =
             CONCAT44((int)(CONCAT26((short)((uint)uVar19 >> 0x10),
                                     CONCAT24((short)((uint)uVar53 >> 0x10),uVar53)) >> 0x20),
                      CONCAT22(uVar50,uVar52));
        *(ulong *)(param_6 + 0x18 + lVar9 * 4) =
             CONCAT26((short)(CONCAT17((0 < sVar29) * (sVar29 < 0x100) *
                                       (char)((ulong)uVar31 >> 0x30) - (0xff < sVar29),
                                       CONCAT16((0 < sVar58) * (sVar58 < 0x100) * (char)sVar58 -
                                                (0xff < sVar58),uVar20)) >> 0x30),
                      CONCAT24((short)(CONCAT17((0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 -
                                                (0xff < sVar43),
                                                CONCAT16((0 < sVar16) * (sVar16 < 0x100) *
                                                         (char)sVar16 - (0xff < sVar16),uVar54)) >>
                                      0x30),
                               CONCAT22((short)((uint6)uVar20 >> 0x20),
                                        (short)((uint6)uVar54 >> 0x20))));
        uVar8 = lVar9 + 8;
      } while (lVar9 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
      if (*(ulong *)(param_1 + 0xbe10) <= uVar8) break;
      uVar8 = *(long *)(param_1 + 0xbe10) - 8;
    }
    return;
  }
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar8 = 0;
  while( true ) {
    do {
      uVar21 = *(undefined8 *)(lVar3 + uVar8);
      uVar31 = *(undefined8 *)(lVar4 + uVar8);
      lVar7 = uVar8 + *(long *)(param_1 + 0xce48);
      uVar36 = *(undefined8 *)(lVar3 + lVar7);
      uVar25 = *(undefined8 *)(lVar4 + lVar7);
      lVar7 = lVar7 - *(long *)(param_1 + 0xce48);
      uVar24 = pmulhw(CONCAT26((short)((ulong)uVar21 >> 0x30) - (short)((ulong)uVar31 >> 0x30),
                               CONCAT24((short)((ulong)uVar21 >> 0x20) -
                                        (short)((ulong)uVar31 >> 0x20),
                                        CONCAT22((short)((ulong)uVar21 >> 0x10) -
                                                 (short)((ulong)uVar31 >> 0x10),
                                                 (short)uVar21 - (short)uVar31))),
                      *(undefined8 *)(param_1 + 0xae18));
      uVar45 = pmulhw(CONCAT26((short)((ulong)uVar36 >> 0x30) - (short)((ulong)uVar25 >> 0x30),
                               CONCAT24((short)((ulong)uVar36 >> 0x20) -
                                        (short)((ulong)uVar25 >> 0x20),
                                        CONCAT22((short)((ulong)uVar36 >> 0x10) -
                                                 (short)((ulong)uVar25 >> 0x10),
                                                 (short)uVar36 - (short)uVar25))),
                      *(undefined8 *)(param_1 + 0xae18));
      uVar31 = psraw(uVar31,4);
      uVar36 = psraw(uVar25,4);
      uVar21 = *(undefined8 *)(param_1 + 0x9e00);
      uVar46 = CONCAT26(((short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar24 >> 0x30)) -
                        (short)((ulong)uVar21 >> 0x30),
                        CONCAT24(((short)((ulong)uVar31 >> 0x20) + (short)((ulong)uVar24 >> 0x20)) -
                                 (short)((ulong)uVar21 >> 0x20),
                                 CONCAT22(((short)((ulong)uVar31 >> 0x10) +
                                          (short)((ulong)uVar24 >> 0x10)) -
                                          (short)((ulong)uVar21 >> 0x10),
                                          ((short)uVar31 + (short)uVar24) - (short)uVar21)));
      uVar21 = *(undefined8 *)(param_1 + 0x9e08);
      uVar37 = CONCAT26(((short)((ulong)uVar36 >> 0x30) + (short)((ulong)uVar45 >> 0x30)) -
                        (short)((ulong)uVar21 >> 0x30),
                        CONCAT24(((short)((ulong)uVar36 >> 0x20) + (short)((ulong)uVar45 >> 0x20)) -
                                 (short)((ulong)uVar21 >> 0x20),
                                 CONCAT22(((short)((ulong)uVar36 >> 0x10) +
                                          (short)((ulong)uVar45 >> 0x10)) -
                                          (short)((ulong)uVar21 >> 0x10),
                                          ((short)uVar36 + (short)uVar45) - (short)uVar21)));
      uVar45 = pmulhw(uVar46,*(undefined8 *)(param_1 + 0x9df0));
      uVar38 = pmulhw(uVar37,*(undefined8 *)(param_1 + 0x9de8));
      uVar21 = *(undefined8 *)(lVar1 + lVar7 * 2);
      uVar31 = *(undefined8 *)(lVar2 + lVar7 * 2);
      uVar36 = *(undefined8 *)(lVar1 + 8 + lVar7 * 2);
      uVar25 = *(undefined8 *)(lVar2 + 8 + lVar7 * 2);
      uVar24 = pmulhw(CONCAT26((short)((ulong)uVar21 >> 0x30) - (short)((ulong)uVar31 >> 0x30),
                               CONCAT24((short)((ulong)uVar21 >> 0x20) -
                                        (short)((ulong)uVar31 >> 0x20),
                                        CONCAT22((short)((ulong)uVar21 >> 0x10) -
                                                 (short)((ulong)uVar31 >> 0x10),
                                                 (short)uVar21 - (short)uVar31))),
                      *(undefined8 *)(param_1 + 0x9e18));
      uVar55 = pmulhw(CONCAT26((short)((ulong)uVar36 >> 0x30) - (short)((ulong)uVar25 >> 0x30),
                               CONCAT24((short)((ulong)uVar36 >> 0x20) -
                                        (short)((ulong)uVar25 >> 0x20),
                                        CONCAT22((short)((ulong)uVar36 >> 0x10) -
                                                 (short)((ulong)uVar25 >> 0x10),
                                                 (short)uVar36 - (short)uVar25))),
                      *(undefined8 *)(param_1 + 0x9e18));
      uVar36 = psraw(uVar31,4);
      uVar59 = psraw(uVar25,4);
      uVar25 = pmulhw(uVar46,*(undefined8 *)(param_1 + 0x9de0));
      uVar46 = pmulhw(uVar37,*(undefined8 *)(param_1 + 0x9dd8));
      uVar21 = *(undefined8 *)(param_1 + 0x9df8);
      uVar31 = *(undefined8 *)(param_1 + 0x9df8);
      uVar21 = pmulhw(CONCAT26(((short)((ulong)uVar36 >> 0x30) + (short)((ulong)uVar24 >> 0x30)) -
                               (short)((ulong)uVar21 >> 0x30),
                               CONCAT24(((short)((ulong)uVar36 >> 0x20) +
                                        (short)((ulong)uVar24 >> 0x20)) -
                                        (short)((ulong)uVar21 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar36 >> 0x10) +
                                                 (short)((ulong)uVar24 >> 0x10)) -
                                                 (short)((ulong)uVar21 >> 0x10),
                                                 ((short)uVar36 + (short)uVar24) - (short)uVar21))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar31 = pmulhw(CONCAT26(((short)((ulong)uVar59 >> 0x30) + (short)((ulong)uVar55 >> 0x30)) -
                               (short)((ulong)uVar31 >> 0x30),
                               CONCAT24(((short)((ulong)uVar59 >> 0x20) +
                                        (short)((ulong)uVar55 >> 0x20)) -
                                        (short)((ulong)uVar31 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar59 >> 0x10) +
                                                 (short)((ulong)uVar55 >> 0x10)) -
                                                 (short)((ulong)uVar31 >> 0x10),
                                                 ((short)uVar59 + (short)uVar55) - (short)uVar31))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar22 = (short)uVar38 + (short)uVar45;
      sVar28 = (short)((ulong)uVar38 >> 0x10) + (short)((ulong)uVar45 >> 0x10);
      sVar16 = (short)((ulong)uVar38 >> 0x20) + (short)((ulong)uVar45 >> 0x20);
      sVar41 = (short)((ulong)uVar38 >> 0x30) + (short)((ulong)uVar45 >> 0x30);
      sVar29 = (short)((ulong)uVar25 >> 0x10);
      sVar27 = (short)((ulong)uVar46 >> 0x10);
      sVar35 = (short)uVar21;
      sVar23 = (short)uVar25 + sVar35;
      sVar11 = (short)((ulong)uVar21 >> 0x10);
      sVar10 = (short)uVar25 + sVar11;
      sVar42 = (short)((ulong)uVar21 >> 0x20);
      sVar12 = sVar29 + sVar42;
      sVar13 = (short)((ulong)uVar21 >> 0x30);
      sVar29 = sVar29 + sVar13;
      sVar26 = (short)uVar46 + sVar35;
      sVar30 = (short)uVar46 + sVar11;
      sVar40 = sVar27 + sVar42;
      sVar27 = sVar27 + sVar13;
      sVar35 = sVar22 + sVar35;
      sVar22 = sVar22 + sVar11;
      sVar42 = sVar28 + sVar42;
      sVar28 = sVar28 + sVar13;
      sVar13 = (short)((ulong)uVar25 >> 0x20);
      sVar17 = (short)((ulong)uVar25 >> 0x30);
      sVar43 = (short)((ulong)uVar46 >> 0x20);
      sVar39 = (short)((ulong)uVar46 >> 0x30);
      sVar14 = (short)uVar31;
      sVar11 = sVar13 + sVar14;
      sVar44 = (short)((ulong)uVar31 >> 0x10);
      sVar13 = sVar13 + sVar44;
      sVar34 = (short)((ulong)uVar31 >> 0x20);
      sVar15 = sVar17 + sVar34;
      sVar49 = (short)((ulong)uVar31 >> 0x30);
      sVar17 = sVar17 + sVar49;
      sVar32 = sVar43 + sVar14;
      sVar43 = sVar43 + sVar44;
      sVar33 = sVar39 + sVar34;
      sVar39 = sVar39 + sVar49;
      sVar14 = sVar16 + sVar14;
      sVar16 = sVar16 + sVar44;
      sVar34 = sVar41 + sVar34;
      sVar41 = sVar41 + sVar49;
      uVar6 = CONCAT11((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 - (0xff < sVar28),
                       (0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 - (0xff < sVar29));
      uVar50 = (undefined2)
               (CONCAT17(0xff,(uint7)(byte)((0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 -
                                           (0xff < sVar27)) << 0x30) >> 0x30);
      uVar18 = CONCAT11((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 - (0xff < sVar14),
                        (0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 - (0xff < sVar11));
      uVar19 = CONCAT13((0 < sVar16) * (sVar16 < 0x100) * (char)sVar16 - (0xff < sVar16),
                        CONCAT12((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13),
                                 uVar18));
      uVar20 = CONCAT15((0 < sVar34) * (sVar34 < 0x100) * (char)sVar34 - (0xff < sVar34),
                        CONCAT14((0 < sVar15) * (sVar15 < 0x100) * (char)sVar15 - (0xff < sVar15),
                                 uVar19));
      uVar52 = CONCAT11(0xff,(0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 - (0xff < sVar32));
      uVar53 = CONCAT13(0xff,CONCAT12((0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 -
                                      (0xff < sVar43),uVar52));
      uVar54 = CONCAT15(0xff,CONCAT14((0 < sVar33) * (sVar33 < 0x100) * (char)sVar33 -
                                      (0xff < sVar33),uVar53));
      *(ulong *)(param_6 + lVar7 * 4) =
           CONCAT44(CONCAT22((short)CONCAT51(0xff,(0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 -
                                                  (0xff < sVar30)),
                             CONCAT11((0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 -
                                      (0xff < sVar22),
                                      (0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                      (0xff < sVar10))),
                    CONCAT22(CONCAT11(0xff,(0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 -
                                           (0xff < sVar26)),
                             CONCAT11((0 < sVar35) * (sVar35 < 0x100) * (char)sVar35 -
                                      (0xff < sVar35),
                                      (0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 -
                                      (0xff < sVar23))));
      *(ulong *)(param_6 + 8 + lVar7 * 4) =
           CONCAT26(uVar50,CONCAT24(uVar6,CONCAT22((short)CONCAT31((int3)(CONCAT26(uVar50,
                                                  0xff0000000000) >> 0x28),
                                                  (0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 -
                                                  (0xff < sVar40)),
                                                  (short)CONCAT31(CONCAT21(uVar6,(0 < sVar42) *
                                                                                 (sVar42 < 0x100) *
                                                                                 (char)sVar42 -
                                                                                 (0xff < sVar42)),
                                                                  (0 < sVar12) * (sVar12 < 0x100) *
                                                                  (char)sVar12 - (0xff < sVar12)))))
      ;
      *(ulong *)(param_6 + 0x10 + lVar7 * 4) =
           CONCAT44((int)(CONCAT26((short)((uint)uVar53 >> 0x10),
                                   CONCAT24((short)((uint)uVar19 >> 0x10),uVar19)) >> 0x20),
                    CONCAT22(uVar52,uVar18));
      *(ulong *)(param_6 + 0x18 + lVar7 * 4) =
           CONCAT26((short)(CONCAT17(0xff,CONCAT16((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                                   (0xff < sVar39),uVar54)) >> 0x30),
                    CONCAT24((short)(CONCAT17((0 < sVar41) * (sVar41 < 0x100) * (char)sVar41 -
                                              (0xff < sVar41),
                                              CONCAT16((0 < sVar17) * (sVar17 < 0x100) *
                                                       (char)sVar17 - (0xff < sVar17),uVar20)) >>
                                    0x30),
                             CONCAT22((short)((uint6)uVar54 >> 0x20),(short)((uint6)uVar20 >> 0x20))
                            ));
      uVar8 = lVar7 + 8;
    } while (lVar7 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar8) break;
    uVar8 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

