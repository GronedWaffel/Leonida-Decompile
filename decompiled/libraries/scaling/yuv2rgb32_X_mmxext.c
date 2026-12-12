/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb32_X_mmxext(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined2 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  short sVar17;
  undefined2 uVar18;
  short sVar22;
  short sVar23;
  short sVar24;
  undefined8 uVar21;
  undefined8 uVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar32;
  short sVar33;
  short sVar34;
  undefined8 uVar31;
  short sVar35;
  short sVar38;
  short sVar39;
  undefined8 uVar36;
  undefined8 uVar37;
  short sVar40;
  undefined2 uVar41;
  short sVar42;
  undefined2 uVar43;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar51;
  short sVar52;
  short sVar53;
  short sVar54;
  undefined8 uVar50;
  short sVar55;
  long in_stack_00000020;
  int in_stack_00000028;
  undefined4 uVar19;
  undefined6 uVar20;
  undefined4 uVar44;
  undefined6 uVar45;
  
  uVar11 = (ulong)in_stack_00000028;
  lVar3 = *(long *)(param_1 + 0xce48);
  if (*(int *)(param_1 + 0xdf0) != 0) {
    uVar12 = 0;
    while( true ) {
      do {
        plVar14 = (long *)(param_1 + 0xae10);
        lVar16 = *plVar14;
        uVar21 = *(undefined8 *)(param_1 + 0xbe20);
        uVar50 = uVar21;
        do {
          plVar1 = plVar14 + 1;
          puVar2 = (undefined8 *)(lVar16 + uVar12);
          lVar15 = lVar16 + lVar3;
          plVar14 = plVar14 + 2;
          lVar16 = *plVar14;
          uVar25 = pmulhw(*puVar2,*plVar1);
          uVar36 = pmulhw(*(undefined8 *)(lVar15 + uVar12),*plVar1);
          sVar26 = (short)uVar21 + (short)uVar25;
          sVar27 = (short)((ulong)uVar21 >> 0x10) + (short)((ulong)uVar25 >> 0x10);
          sVar28 = (short)((ulong)uVar21 >> 0x20) + (short)((ulong)uVar25 >> 0x20);
          sVar29 = (short)((ulong)uVar21 >> 0x30) + (short)((ulong)uVar25 >> 0x30);
          uVar21 = CONCAT26(sVar29,CONCAT24(sVar28,CONCAT22(sVar27,sVar26)));
          sVar30 = (short)uVar50 + (short)uVar36;
          sVar32 = (short)((ulong)uVar50 >> 0x10) + (short)((ulong)uVar36 >> 0x10);
          sVar33 = (short)((ulong)uVar50 >> 0x20) + (short)((ulong)uVar36 >> 0x20);
          sVar34 = (short)((ulong)uVar50 >> 0x30) + (short)((ulong)uVar36 >> 0x30);
          uVar50 = CONCAT26(sVar34,CONCAT24(sVar33,CONCAT22(sVar32,sVar30)));
        } while (lVar16 != 0);
        plVar14 = (long *)(param_1 + 0x9e10);
        lVar16 = *plVar14;
        uVar21 = *(undefined8 *)(param_1 + 0xbe20);
        uVar50 = uVar21;
        do {
          plVar1 = plVar14 + 1;
          puVar2 = (undefined8 *)(lVar16 + uVar12 * 2);
          lVar15 = lVar16 + 8;
          plVar14 = plVar14 + 2;
          lVar16 = *plVar14;
          uVar25 = pmulhw(*puVar2,*plVar1);
          uVar36 = pmulhw(*(undefined8 *)(lVar15 + uVar12 * 2),*plVar1);
          sVar17 = (short)uVar21 + (short)uVar25;
          sVar22 = (short)((ulong)uVar21 >> 0x10) + (short)((ulong)uVar25 >> 0x10);
          sVar23 = (short)((ulong)uVar21 >> 0x20) + (short)((ulong)uVar25 >> 0x20);
          sVar24 = (short)((ulong)uVar21 >> 0x30) + (short)((ulong)uVar25 >> 0x30);
          uVar21 = CONCAT26(sVar24,CONCAT24(sVar23,CONCAT22(sVar22,sVar17)));
          sVar49 = (short)uVar50 + (short)uVar36;
          sVar51 = (short)((ulong)uVar50 >> 0x10) + (short)((ulong)uVar36 >> 0x10);
          sVar53 = (short)((ulong)uVar50 >> 0x20) + (short)((ulong)uVar36 >> 0x20);
          sVar54 = (short)((ulong)uVar50 >> 0x30) + (short)((ulong)uVar36 >> 0x30);
          uVar50 = CONCAT26(sVar54,CONCAT24(sVar53,CONCAT22(sVar51,sVar49)));
        } while (lVar16 != 0);
        uVar21 = *(undefined8 *)(param_1 + 0x9e00);
        uVar50 = CONCAT26(sVar29 - (short)((ulong)uVar21 >> 0x30),
                          CONCAT24(sVar28 - (short)((ulong)uVar21 >> 0x20),
                                   CONCAT22(sVar27 - (short)((ulong)uVar21 >> 0x10),
                                            sVar26 - (short)uVar21)));
        uVar21 = *(undefined8 *)(param_1 + 0x9e08);
        uVar21 = CONCAT26(sVar34 - (short)((ulong)uVar21 >> 0x30),
                          CONCAT24(sVar33 - (short)((ulong)uVar21 >> 0x20),
                                   CONCAT22(sVar32 - (short)((ulong)uVar21 >> 0x10),
                                            sVar30 - (short)uVar21)));
        uVar36 = pmulhw(uVar50,*(undefined8 *)(param_1 + 0x9df0));
        uVar31 = pmulhw(uVar21,*(undefined8 *)(param_1 + 0x9de8));
        uVar25 = pmulhw(uVar50,*(undefined8 *)(param_1 + 0x9de0));
        uVar37 = pmulhw(uVar21,*(undefined8 *)(param_1 + 0x9dd8));
        uVar21 = *(undefined8 *)(param_1 + 0x9df8);
        uVar50 = *(undefined8 *)(param_1 + 0x9df8);
        uVar21 = pmulhw(CONCAT26(sVar24 - (short)((ulong)uVar21 >> 0x30),
                                 CONCAT24(sVar23 - (short)((ulong)uVar21 >> 0x20),
                                          CONCAT22(sVar22 - (short)((ulong)uVar21 >> 0x10),
                                                   sVar17 - (short)uVar21))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        uVar50 = pmulhw(CONCAT26(sVar54 - (short)((ulong)uVar50 >> 0x30),
                                 CONCAT24(sVar53 - (short)((ulong)uVar50 >> 0x20),
                                          CONCAT22(sVar51 - (short)((ulong)uVar50 >> 0x10),
                                                   sVar49 - (short)uVar50))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        sVar53 = (short)uVar31 + (short)uVar36;
        sVar54 = (short)((ulong)uVar31 >> 0x10) + (short)((ulong)uVar36 >> 0x10);
        sVar24 = (short)((ulong)uVar31 >> 0x20) + (short)((ulong)uVar36 >> 0x20);
        sVar51 = (short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar36 >> 0x30);
        sVar34 = (short)((ulong)uVar25 >> 0x10);
        sVar40 = (short)((ulong)uVar37 >> 0x10);
        sVar30 = (short)uVar21;
        sVar33 = (short)uVar25 + sVar30;
        sVar26 = (short)((ulong)uVar21 >> 0x10);
        sVar17 = (short)uVar25 + sVar26;
        sVar32 = (short)((ulong)uVar21 >> 0x20);
        sVar22 = sVar34 + sVar32;
        sVar27 = (short)((ulong)uVar21 >> 0x30);
        sVar34 = sVar34 + sVar27;
        sVar35 = (short)uVar37 + sVar30;
        sVar38 = (short)uVar37 + sVar26;
        sVar39 = sVar40 + sVar32;
        sVar40 = sVar40 + sVar27;
        sVar30 = sVar53 + sVar30;
        sVar53 = sVar53 + sVar26;
        sVar32 = sVar54 + sVar32;
        sVar54 = sVar54 + sVar27;
        sVar27 = (short)((ulong)uVar25 >> 0x20);
        sVar29 = (short)((ulong)uVar25 >> 0x30);
        sVar46 = (short)((ulong)uVar37 >> 0x20);
        sVar48 = (short)((ulong)uVar37 >> 0x30);
        sVar23 = (short)uVar50;
        sVar26 = sVar27 + sVar23;
        sVar52 = (short)((ulong)uVar50 >> 0x10);
        sVar27 = sVar27 + sVar52;
        sVar49 = (short)((ulong)uVar50 >> 0x20);
        sVar28 = sVar29 + sVar49;
        sVar55 = (short)((ulong)uVar50 >> 0x30);
        sVar29 = sVar29 + sVar55;
        sVar42 = sVar46 + sVar23;
        sVar46 = sVar46 + sVar52;
        sVar47 = sVar48 + sVar49;
        sVar48 = sVar48 + sVar55;
        sVar23 = sVar24 + sVar23;
        sVar24 = sVar24 + sVar52;
        sVar49 = sVar51 + sVar49;
        sVar51 = sVar51 + sVar55;
        plVar14 = (long *)(param_1 + 0xbe40);
        lVar16 = *plVar14;
        uVar21 = *(undefined8 *)(param_1 + 0xbe20);
        uVar50 = uVar21;
        do {
          plVar1 = plVar14 + 1;
          puVar2 = (undefined8 *)(lVar16 + uVar12 * 2);
          lVar15 = lVar16 + 8;
          plVar14 = plVar14 + 2;
          lVar16 = *plVar14;
          uVar25 = pmulhw(*puVar2,*plVar1);
          uVar36 = pmulhw(*(undefined8 *)(lVar15 + uVar12 * 2),*plVar1);
          uVar21 = CONCAT26((short)((ulong)uVar21 >> 0x30) + (short)((ulong)uVar25 >> 0x30),
                            CONCAT24((short)((ulong)uVar21 >> 0x20) + (short)((ulong)uVar25 >> 0x20)
                                     ,CONCAT22((short)((ulong)uVar21 >> 0x10) +
                                               (short)((ulong)uVar25 >> 0x10),
                                               (short)uVar21 + (short)uVar25)));
          uVar50 = CONCAT26((short)((ulong)uVar50 >> 0x30) + (short)((ulong)uVar36 >> 0x30),
                            CONCAT24((short)((ulong)uVar50 >> 0x20) + (short)((ulong)uVar36 >> 0x20)
                                     ,CONCAT22((short)((ulong)uVar50 >> 0x10) +
                                               (short)((ulong)uVar36 >> 0x10),
                                               (short)uVar50 + (short)uVar36)));
        } while (lVar16 != 0);
        uVar21 = psraw(uVar21,3);
        uVar50 = psraw(uVar50,3);
        sVar52 = (short)uVar21;
        sVar55 = (short)((ulong)uVar21 >> 0x10);
        sVar4 = (short)((ulong)uVar21 >> 0x20);
        sVar5 = (short)((ulong)uVar21 >> 0x30);
        sVar6 = (short)uVar50;
        sVar7 = (short)((ulong)uVar50 >> 0x10);
        sVar8 = (short)((ulong)uVar50 >> 0x20);
        sVar9 = (short)((ulong)uVar50 >> 0x30);
        uVar10 = CONCAT11((0 < sVar54) * (sVar54 < 0x100) * (char)sVar54 - (0xff < sVar54),
                          (0 < sVar34) * (sVar34 < 0x100) * (char)sVar34 - (0xff < sVar34));
        uVar18 = CONCAT11((0 < sVar5) * (sVar5 < 0x100) * (char)((ulong)uVar21 >> 0x30) -
                          (0xff < sVar5),
                          (0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 - (0xff < sVar40));
        uVar43 = CONCAT11((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 - (0xff < sVar23),
                          (0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26));
        uVar44 = CONCAT13((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 - (0xff < sVar24),
                          CONCAT12((0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 - (0xff < sVar27),
                                   uVar43));
        uVar45 = CONCAT15((0 < sVar49) * (sVar49 < 0x100) * (char)sVar49 - (0xff < sVar49),
                          CONCAT14((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 - (0xff < sVar28),
                                   uVar44));
        uVar41 = CONCAT11((0 < sVar6) * (sVar6 < 0x100) * (char)uVar50 - (0xff < sVar6),
                          (0 < sVar42) * (sVar42 < 0x100) * (char)sVar42 - (0xff < sVar42));
        uVar19 = CONCAT13((0 < sVar7) * (sVar7 < 0x100) * (char)((ulong)uVar50 >> 0x10) -
                          (0xff < sVar7),
                          CONCAT12((0 < sVar46) * (sVar46 < 0x100) * (char)sVar46 - (0xff < sVar46),
                                   uVar41));
        uVar20 = CONCAT15((0 < sVar8) * (sVar8 < 0x100) * (char)((ulong)uVar50 >> 0x20) -
                          (0xff < sVar8),
                          CONCAT14((0 < sVar47) * (sVar47 < 0x100) * (char)sVar47 - (0xff < sVar47),
                                   uVar19));
        *(ulong *)(in_stack_00000020 + uVar12 * 4) =
             CONCAT44(CONCAT22(CONCAT11((0 < sVar55) * (sVar55 < 0x100) *
                                        (char)((ulong)uVar21 >> 0x10) - (0xff < sVar55),
                                        (0 < sVar38) * (sVar38 < 0x100) * (char)sVar38 -
                                        (0xff < sVar38)),
                               CONCAT11((0 < sVar53) * (sVar53 < 0x100) * (char)sVar53 -
                                        (0xff < sVar53),
                                        (0 < sVar17) * (sVar17 < 0x100) * (char)sVar17 -
                                        (0xff < sVar17))),
                      CONCAT22(CONCAT11((0 < sVar52) * (sVar52 < 0x100) * (char)uVar21 -
                                        (0xff < sVar52),
                                        (0 < sVar35) * (sVar35 < 0x100) * (char)sVar35 -
                                        (0xff < sVar35)),
                               CONCAT11((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 -
                                        (0xff < sVar30),
                                        (0 < sVar33) * (sVar33 < 0x100) * (char)sVar33 -
                                        (0xff < sVar33))));
        *(ulong *)(in_stack_00000020 + 8 + uVar12 * 4) =
             CONCAT26(uVar18,CONCAT24(uVar10,CONCAT22((short)CONCAT31(CONCAT21(uVar18,(0 < sVar4) *
                                                                                      (sVar4 < 0x100
                                                                                      ) * (char)((
                                                  ulong)uVar21 >> 0x20) - (0xff < sVar4)),
                                                  (0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                                  (0xff < sVar39)),
                                                  (short)CONCAT31(CONCAT21(uVar10,(0 < sVar32) *
                                                                                  (sVar32 < 0x100) *
                                                                                  (char)sVar32 -
                                                                                  (0xff < sVar32)),
                                                                  (0 < sVar22) * (sVar22 < 0x100) *
                                                                  (char)sVar22 - (0xff < sVar22)))))
        ;
        *(ulong *)(in_stack_00000020 + 0x10 + uVar12 * 4) =
             CONCAT44((int)(CONCAT26((short)((uint)uVar19 >> 0x10),
                                     CONCAT24((short)((uint)uVar44 >> 0x10),uVar44)) >> 0x20),
                      CONCAT22(uVar41,uVar43));
        *(ulong *)(in_stack_00000020 + 0x18 + uVar12 * 4) =
             CONCAT26((short)(CONCAT17((0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar50 >> 0x30)
                                       - (0xff < sVar9),
                                       CONCAT16((0 < sVar48) * (sVar48 < 0x100) * (char)sVar48 -
                                                (0xff < sVar48),uVar20)) >> 0x30),
                      CONCAT24((short)(CONCAT17((0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 -
                                                (0xff < sVar51),
                                                CONCAT16((0 < sVar29) * (sVar29 < 0x100) *
                                                         (char)sVar29 - (0xff < sVar29),uVar45)) >>
                                      0x30),
                               CONCAT22((short)((uint6)uVar20 >> 0x20),
                                        (short)((uint6)uVar45 >> 0x20))));
        uVar13 = uVar12 + 0x10;
        uVar12 = uVar12 + 8;
      } while (uVar13 <= uVar11);
      if (uVar11 <= uVar12) break;
      uVar12 = uVar11 - 8;
    }
    return;
  }
  uVar12 = 0;
  while( true ) {
    do {
      plVar14 = (long *)(param_1 + 0xae10);
      lVar16 = *plVar14;
      uVar21 = *(undefined8 *)(param_1 + 0xbe20);
      uVar50 = uVar21;
      do {
        plVar1 = plVar14 + 1;
        puVar2 = (undefined8 *)(lVar16 + uVar12);
        lVar15 = lVar16 + lVar3;
        plVar14 = plVar14 + 2;
        lVar16 = *plVar14;
        uVar25 = pmulhw(*puVar2,*plVar1);
        uVar36 = pmulhw(*(undefined8 *)(lVar15 + uVar12),*plVar1);
        sVar26 = (short)uVar21 + (short)uVar25;
        sVar27 = (short)((ulong)uVar21 >> 0x10) + (short)((ulong)uVar25 >> 0x10);
        sVar28 = (short)((ulong)uVar21 >> 0x20) + (short)((ulong)uVar25 >> 0x20);
        sVar29 = (short)((ulong)uVar21 >> 0x30) + (short)((ulong)uVar25 >> 0x30);
        uVar21 = CONCAT26(sVar29,CONCAT24(sVar28,CONCAT22(sVar27,sVar26)));
        sVar30 = (short)uVar50 + (short)uVar36;
        sVar32 = (short)((ulong)uVar50 >> 0x10) + (short)((ulong)uVar36 >> 0x10);
        sVar33 = (short)((ulong)uVar50 >> 0x20) + (short)((ulong)uVar36 >> 0x20);
        sVar34 = (short)((ulong)uVar50 >> 0x30) + (short)((ulong)uVar36 >> 0x30);
        uVar50 = CONCAT26(sVar34,CONCAT24(sVar33,CONCAT22(sVar32,sVar30)));
      } while (lVar16 != 0);
      plVar14 = (long *)(param_1 + 0x9e10);
      lVar16 = *plVar14;
      uVar21 = *(undefined8 *)(param_1 + 0xbe20);
      uVar50 = uVar21;
      do {
        plVar1 = plVar14 + 1;
        puVar2 = (undefined8 *)(lVar16 + uVar12 * 2);
        lVar15 = lVar16 + 8;
        plVar14 = plVar14 + 2;
        lVar16 = *plVar14;
        uVar25 = pmulhw(*puVar2,*plVar1);
        uVar36 = pmulhw(*(undefined8 *)(lVar15 + uVar12 * 2),*plVar1);
        sVar17 = (short)uVar21 + (short)uVar25;
        sVar22 = (short)((ulong)uVar21 >> 0x10) + (short)((ulong)uVar25 >> 0x10);
        sVar23 = (short)((ulong)uVar21 >> 0x20) + (short)((ulong)uVar25 >> 0x20);
        sVar24 = (short)((ulong)uVar21 >> 0x30) + (short)((ulong)uVar25 >> 0x30);
        uVar21 = CONCAT26(sVar24,CONCAT24(sVar23,CONCAT22(sVar22,sVar17)));
        sVar49 = (short)uVar50 + (short)uVar36;
        sVar51 = (short)((ulong)uVar50 >> 0x10) + (short)((ulong)uVar36 >> 0x10);
        sVar53 = (short)((ulong)uVar50 >> 0x20) + (short)((ulong)uVar36 >> 0x20);
        sVar54 = (short)((ulong)uVar50 >> 0x30) + (short)((ulong)uVar36 >> 0x30);
        uVar50 = CONCAT26(sVar54,CONCAT24(sVar53,CONCAT22(sVar51,sVar49)));
      } while (lVar16 != 0);
      uVar21 = *(undefined8 *)(param_1 + 0x9e00);
      uVar50 = CONCAT26(sVar29 - (short)((ulong)uVar21 >> 0x30),
                        CONCAT24(sVar28 - (short)((ulong)uVar21 >> 0x20),
                                 CONCAT22(sVar27 - (short)((ulong)uVar21 >> 0x10),
                                          sVar26 - (short)uVar21)));
      uVar21 = *(undefined8 *)(param_1 + 0x9e08);
      uVar21 = CONCAT26(sVar34 - (short)((ulong)uVar21 >> 0x30),
                        CONCAT24(sVar33 - (short)((ulong)uVar21 >> 0x20),
                                 CONCAT22(sVar32 - (short)((ulong)uVar21 >> 0x10),
                                          sVar30 - (short)uVar21)));
      uVar36 = pmulhw(uVar50,*(undefined8 *)(param_1 + 0x9df0));
      uVar31 = pmulhw(uVar21,*(undefined8 *)(param_1 + 0x9de8));
      uVar25 = pmulhw(uVar50,*(undefined8 *)(param_1 + 0x9de0));
      uVar37 = pmulhw(uVar21,*(undefined8 *)(param_1 + 0x9dd8));
      uVar21 = *(undefined8 *)(param_1 + 0x9df8);
      uVar50 = *(undefined8 *)(param_1 + 0x9df8);
      uVar21 = pmulhw(CONCAT26(sVar24 - (short)((ulong)uVar21 >> 0x30),
                               CONCAT24(sVar23 - (short)((ulong)uVar21 >> 0x20),
                                        CONCAT22(sVar22 - (short)((ulong)uVar21 >> 0x10),
                                                 sVar17 - (short)uVar21))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar50 = pmulhw(CONCAT26(sVar54 - (short)((ulong)uVar50 >> 0x30),
                               CONCAT24(sVar53 - (short)((ulong)uVar50 >> 0x20),
                                        CONCAT22(sVar51 - (short)((ulong)uVar50 >> 0x10),
                                                 sVar49 - (short)uVar50))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar53 = (short)uVar31 + (short)uVar36;
      sVar54 = (short)((ulong)uVar31 >> 0x10) + (short)((ulong)uVar36 >> 0x10);
      sVar24 = (short)((ulong)uVar31 >> 0x20) + (short)((ulong)uVar36 >> 0x20);
      sVar51 = (short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar36 >> 0x30);
      sVar34 = (short)((ulong)uVar25 >> 0x10);
      sVar40 = (short)((ulong)uVar37 >> 0x10);
      sVar30 = (short)uVar21;
      sVar33 = (short)uVar25 + sVar30;
      sVar26 = (short)((ulong)uVar21 >> 0x10);
      sVar17 = (short)uVar25 + sVar26;
      sVar32 = (short)((ulong)uVar21 >> 0x20);
      sVar22 = sVar34 + sVar32;
      sVar27 = (short)((ulong)uVar21 >> 0x30);
      sVar34 = sVar34 + sVar27;
      sVar35 = (short)uVar37 + sVar30;
      sVar38 = (short)uVar37 + sVar26;
      sVar39 = sVar40 + sVar32;
      sVar40 = sVar40 + sVar27;
      sVar30 = sVar53 + sVar30;
      sVar53 = sVar53 + sVar26;
      sVar32 = sVar54 + sVar32;
      sVar54 = sVar54 + sVar27;
      sVar27 = (short)((ulong)uVar25 >> 0x20);
      sVar29 = (short)((ulong)uVar25 >> 0x30);
      sVar46 = (short)((ulong)uVar37 >> 0x20);
      sVar48 = (short)((ulong)uVar37 >> 0x30);
      sVar23 = (short)uVar50;
      sVar26 = sVar27 + sVar23;
      sVar52 = (short)((ulong)uVar50 >> 0x10);
      sVar27 = sVar27 + sVar52;
      sVar49 = (short)((ulong)uVar50 >> 0x20);
      sVar28 = sVar29 + sVar49;
      sVar55 = (short)((ulong)uVar50 >> 0x30);
      sVar29 = sVar29 + sVar55;
      sVar42 = sVar46 + sVar23;
      sVar46 = sVar46 + sVar52;
      sVar47 = sVar48 + sVar49;
      sVar48 = sVar48 + sVar55;
      sVar23 = sVar24 + sVar23;
      sVar24 = sVar24 + sVar52;
      sVar49 = sVar51 + sVar49;
      sVar51 = sVar51 + sVar55;
      uVar10 = CONCAT11((0 < sVar54) * (sVar54 < 0x100) * (char)sVar54 - (0xff < sVar54),
                        (0 < sVar34) * (sVar34 < 0x100) * (char)sVar34 - (0xff < sVar34));
      uVar41 = (undefined2)
               (CONCAT17(0xff,(uint7)(byte)((0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 -
                                           (0xff < sVar40)) << 0x30) >> 0x30);
      uVar18 = CONCAT11((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 - (0xff < sVar23),
                        (0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26));
      uVar19 = CONCAT13((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 - (0xff < sVar24),
                        CONCAT12((0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 - (0xff < sVar27),
                                 uVar18));
      uVar20 = CONCAT15((0 < sVar49) * (sVar49 < 0x100) * (char)sVar49 - (0xff < sVar49),
                        CONCAT14((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 - (0xff < sVar28),
                                 uVar19));
      uVar43 = CONCAT11(0xff,(0 < sVar42) * (sVar42 < 0x100) * (char)sVar42 - (0xff < sVar42));
      uVar44 = CONCAT13(0xff,CONCAT12((0 < sVar46) * (sVar46 < 0x100) * (char)sVar46 -
                                      (0xff < sVar46),uVar43));
      uVar45 = CONCAT15(0xff,CONCAT14((0 < sVar47) * (sVar47 < 0x100) * (char)sVar47 -
                                      (0xff < sVar47),uVar44));
      *(ulong *)(in_stack_00000020 + uVar12 * 4) =
           CONCAT44(CONCAT22((short)CONCAT51(0xff,(0 < sVar38) * (sVar38 < 0x100) * (char)sVar38 -
                                                  (0xff < sVar38)),
                             CONCAT11((0 < sVar53) * (sVar53 < 0x100) * (char)sVar53 -
                                      (0xff < sVar53),
                                      (0 < sVar17) * (sVar17 < 0x100) * (char)sVar17 -
                                      (0xff < sVar17))),
                    CONCAT22(CONCAT11(0xff,(0 < sVar35) * (sVar35 < 0x100) * (char)sVar35 -
                                           (0xff < sVar35)),
                             CONCAT11((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 -
                                      (0xff < sVar30),
                                      (0 < sVar33) * (sVar33 < 0x100) * (char)sVar33 -
                                      (0xff < sVar33))));
      *(ulong *)(in_stack_00000020 + 8 + uVar12 * 4) =
           CONCAT26(uVar41,CONCAT24(uVar10,CONCAT22((short)CONCAT31((int3)(CONCAT26(uVar41,
                                                  0xff0000000000) >> 0x28),
                                                  (0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                                  (0xff < sVar39)),
                                                  (short)CONCAT31(CONCAT21(uVar10,(0 < sVar32) *
                                                                                  (sVar32 < 0x100) *
                                                                                  (char)sVar32 -
                                                                                  (0xff < sVar32)),
                                                                  (0 < sVar22) * (sVar22 < 0x100) *
                                                                  (char)sVar22 - (0xff < sVar22)))))
      ;
      *(ulong *)(in_stack_00000020 + 0x10 + uVar12 * 4) =
           CONCAT44((int)(CONCAT26((short)((uint)uVar44 >> 0x10),
                                   CONCAT24((short)((uint)uVar19 >> 0x10),uVar19)) >> 0x20),
                    CONCAT22(uVar43,uVar18));
      *(ulong *)(in_stack_00000020 + 0x18 + uVar12 * 4) =
           CONCAT26((short)(CONCAT17(0xff,CONCAT16((0 < sVar48) * (sVar48 < 0x100) * (char)sVar48 -
                                                   (0xff < sVar48),uVar45)) >> 0x30),
                    CONCAT24((short)(CONCAT17((0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 -
                                              (0xff < sVar51),
                                              CONCAT16((0 < sVar29) * (sVar29 < 0x100) *
                                                       (char)sVar29 - (0xff < sVar29),uVar20)) >>
                                    0x30),
                             CONCAT22((short)((uint6)uVar45 >> 0x20),(short)((uint6)uVar20 >> 0x20))
                            ));
      uVar13 = uVar12 + 0x10;
      uVar12 = uVar12 + 8;
    } while (uVar13 <= uVar11);
    if (uVar11 <= uVar12) break;
    uVar12 = uVar11 - 8;
  }
  return;
}

