/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb32_X_ar_mmxext(long param_1)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  short sVar9;
  short sVar11;
  short sVar12;
  undefined8 uVar10;
  short sVar13;
  undefined2 uVar14;
  undefined8 uVar17;
  short sVar18;
  short sVar20;
  short sVar21;
  undefined8 uVar19;
  short sVar22;
  short sVar23;
  short sVar26;
  undefined8 uVar24;
  undefined8 uVar25;
  short sVar27;
  short sVar28;
  int iVar29;
  short sVar32;
  short sVar33;
  short sVar34;
  int iVar35;
  undefined8 uVar30;
  undefined8 uVar31;
  short sVar36;
  short sVar37;
  int iVar38;
  short sVar40;
  short sVar41;
  int iVar42;
  undefined8 uVar39;
  short sVar43;
  undefined2 uVar44;
  short sVar45;
  undefined2 uVar46;
  int iVar47;
  short sVar50;
  short sVar51;
  int iVar52;
  short sVar53;
  int iVar54;
  short sVar56;
  int iVar57;
  undefined8 uVar55;
  short sVar58;
  long in_stack_00000020;
  int in_stack_00000028;
  undefined4 uVar15;
  undefined6 uVar16;
  undefined4 uVar48;
  undefined6 uVar49;
  
  uVar4 = (ulong)in_stack_00000028;
  lVar2 = *(long *)(param_1 + 0xce48);
  if (*(int *)(param_1 + 0xdf0) != 0) {
    uVar5 = 0;
    while( true ) {
      do {
        plVar7 = (long *)(param_1 + 0xae10);
        lVar8 = *plVar7;
        iVar29 = 0;
        iVar35 = 0;
        iVar38 = 0;
        iVar42 = 0;
        iVar47 = 0;
        iVar52 = 0;
        iVar54 = 0;
        iVar57 = 0;
        do {
          uVar24 = *(undefined8 *)(lVar8 + uVar5);
          uVar30 = *(undefined8 *)(lVar8 + lVar2 + uVar5);
          uVar19 = *(undefined8 *)(plVar7[1] + uVar5);
          lVar1 = plVar7[2];
          uVar10 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar19 >> 0x10),
                                             (short)((ulong)uVar24 >> 0x10)),
                                    CONCAT22((short)uVar19,(short)uVar24)),lVar1);
          uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar19 >> 0x30),
                                    CONCAT24((short)((ulong)uVar24 >> 0x30),
                                             CONCAT22((short)((ulong)uVar19 >> 0x20),
                                                      (short)((ulong)uVar24 >> 0x20)))),lVar1);
          iVar29 = iVar29 + (int)uVar10;
          iVar35 = iVar35 + (int)((ulong)uVar10 >> 0x20);
          iVar38 = iVar38 + (int)uVar24;
          iVar42 = iVar42 + (int)((ulong)uVar24 >> 0x20);
          uVar24 = *(undefined8 *)(plVar7[1] + lVar2 + uVar5);
          lVar8 = plVar7[3];
          plVar7 = plVar7 + 3;
          uVar19 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar24 >> 0x10),
                                             (short)((ulong)uVar30 >> 0x10)),
                                    CONCAT22((short)uVar24,(short)uVar30)),lVar1);
          uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar24 >> 0x30),
                                    CONCAT24((short)((ulong)uVar30 >> 0x30),
                                             CONCAT22((short)((ulong)uVar24 >> 0x20),
                                                      (short)((ulong)uVar30 >> 0x20)))),lVar1);
          iVar47 = iVar47 + (int)uVar19;
          iVar52 = iVar52 + (int)((ulong)uVar19 >> 0x20);
          iVar54 = iVar54 + (int)uVar24;
          iVar57 = iVar57 + (int)((ulong)uVar24 >> 0x20);
        } while (lVar8 != 0);
        uVar24 = *(undefined8 *)(param_1 + 0xbe20);
        uVar30 = packssdw(CONCAT44(iVar35 >> 0x10,iVar29 >> 0x10),
                          CONCAT44(iVar42 >> 0x10,iVar38 >> 0x10));
        uVar19 = packssdw(CONCAT44(iVar52 >> 0x10,iVar47 >> 0x10),
                          CONCAT44(iVar57 >> 0x10,iVar54 >> 0x10));
        sVar9 = (short)((ulong)uVar24 >> 0x10);
        sVar11 = (short)((ulong)uVar24 >> 0x20);
        sVar12 = (short)((ulong)uVar24 >> 0x30);
        *(ulong *)(param_1 + 0xbe28) =
             CONCAT26((short)((ulong)uVar30 >> 0x30) + sVar12,
                      CONCAT24((short)((ulong)uVar30 >> 0x20) + sVar11,
                               CONCAT22((short)((ulong)uVar30 >> 0x10) + sVar9,
                                        (short)uVar30 + (short)uVar24)));
        *(ulong *)(param_1 + 0xbe30) =
             CONCAT26((short)((ulong)uVar19 >> 0x30) + sVar12,
                      CONCAT24((short)((ulong)uVar19 >> 0x20) + sVar11,
                               CONCAT22((short)((ulong)uVar19 >> 0x10) + sVar9,
                                        (short)uVar19 + (short)uVar24)));
        plVar7 = (long *)(param_1 + 0x9e10);
        lVar8 = *plVar7;
        iVar29 = 0;
        iVar35 = 0;
        iVar38 = 0;
        iVar42 = 0;
        iVar54 = 0;
        iVar57 = 0;
        iVar47 = 0;
        iVar52 = 0;
        do {
          uVar24 = *(undefined8 *)(lVar8 + uVar5 * 2);
          uVar30 = *(undefined8 *)(lVar8 + 8 + uVar5 * 2);
          uVar19 = *(undefined8 *)(plVar7[1] + uVar5 * 2);
          lVar1 = plVar7[2];
          uVar10 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar19 >> 0x10),
                                             (short)((ulong)uVar24 >> 0x10)),
                                    CONCAT22((short)uVar19,(short)uVar24)),lVar1);
          uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar19 >> 0x30),
                                    CONCAT24((short)((ulong)uVar24 >> 0x30),
                                             CONCAT22((short)((ulong)uVar19 >> 0x20),
                                                      (short)((ulong)uVar24 >> 0x20)))),lVar1);
          iVar29 = iVar29 + (int)uVar10;
          iVar35 = iVar35 + (int)((ulong)uVar10 >> 0x20);
          iVar38 = iVar38 + (int)uVar24;
          iVar42 = iVar42 + (int)((ulong)uVar24 >> 0x20);
          uVar24 = *(undefined8 *)(plVar7[1] + 8 + uVar5 * 2);
          lVar8 = plVar7[3];
          plVar7 = plVar7 + 3;
          uVar19 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar24 >> 0x10),
                                             (short)((ulong)uVar30 >> 0x10)),
                                    CONCAT22((short)uVar24,(short)uVar30)),lVar1);
          uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar24 >> 0x30),
                                    CONCAT24((short)((ulong)uVar30 >> 0x30),
                                             CONCAT22((short)((ulong)uVar24 >> 0x20),
                                                      (short)((ulong)uVar30 >> 0x20)))),lVar1);
          iVar54 = iVar54 + (int)uVar19;
          iVar57 = iVar57 + (int)((ulong)uVar19 >> 0x20);
          iVar47 = iVar47 + (int)uVar24;
          iVar52 = iVar52 + (int)((ulong)uVar24 >> 0x20);
        } while (lVar8 != 0);
        uVar24 = *(undefined8 *)(param_1 + 0xbe20);
        uVar17 = packssdw(CONCAT44(iVar35 >> 0x10,iVar29 >> 0x10),
                          CONCAT44(iVar42 >> 0x10,iVar38 >> 0x10));
        uVar55 = packssdw(CONCAT44(iVar57 >> 0x10,iVar54 >> 0x10),
                          CONCAT44(iVar52 >> 0x10,iVar47 >> 0x10));
        sVar9 = (short)((ulong)uVar24 >> 0x10);
        sVar11 = (short)((ulong)uVar24 >> 0x20);
        sVar12 = (short)((ulong)uVar24 >> 0x30);
        uVar30 = *(undefined8 *)(param_1 + 0xbe28);
        uVar19 = *(undefined8 *)(param_1 + 0xbe30);
        uVar10 = *(undefined8 *)(param_1 + 0x9e00);
        uVar10 = CONCAT26((short)((ulong)uVar30 >> 0x30) - (short)((ulong)uVar10 >> 0x30),
                          CONCAT24((short)((ulong)uVar30 >> 0x20) - (short)((ulong)uVar10 >> 0x20),
                                   CONCAT22((short)((ulong)uVar30 >> 0x10) -
                                            (short)((ulong)uVar10 >> 0x10),
                                            (short)uVar30 - (short)uVar10)));
        uVar30 = *(undefined8 *)(param_1 + 0x9e08);
        uVar30 = CONCAT26((short)((ulong)uVar19 >> 0x30) - (short)((ulong)uVar30 >> 0x30),
                          CONCAT24((short)((ulong)uVar19 >> 0x20) - (short)((ulong)uVar30 >> 0x20),
                                   CONCAT22((short)((ulong)uVar19 >> 0x10) -
                                            (short)((ulong)uVar30 >> 0x10),
                                            (short)uVar19 - (short)uVar30)));
        uVar25 = pmulhw(uVar10,*(undefined8 *)(param_1 + 0x9df0));
        uVar31 = pmulhw(uVar30,*(undefined8 *)(param_1 + 0x9de8));
        uVar10 = pmulhw(uVar10,*(undefined8 *)(param_1 + 0x9de0));
        uVar39 = pmulhw(uVar30,*(undefined8 *)(param_1 + 0x9dd8));
        uVar30 = *(undefined8 *)(param_1 + 0x9df8);
        uVar19 = *(undefined8 *)(param_1 + 0x9df8);
        uVar30 = pmulhw(CONCAT26(((short)((ulong)uVar17 >> 0x30) + sVar12) -
                                 (short)((ulong)uVar30 >> 0x30),
                                 CONCAT24(((short)((ulong)uVar17 >> 0x20) + sVar11) -
                                          (short)((ulong)uVar30 >> 0x20),
                                          CONCAT22(((short)((ulong)uVar17 >> 0x10) + sVar9) -
                                                   (short)((ulong)uVar30 >> 0x10),
                                                   ((short)uVar17 + (short)uVar24) - (short)uVar30))
                                ),*(undefined8 *)(param_1 + 0x9dd0));
        uVar24 = pmulhw(CONCAT26(((short)((ulong)uVar55 >> 0x30) + sVar12) -
                                 (short)((ulong)uVar19 >> 0x30),
                                 CONCAT24(((short)((ulong)uVar55 >> 0x20) + sVar11) -
                                          (short)((ulong)uVar19 >> 0x20),
                                          CONCAT22(((short)((ulong)uVar55 >> 0x10) + sVar9) -
                                                   (short)((ulong)uVar19 >> 0x10),
                                                   ((short)uVar55 + (short)uVar24) - (short)uVar19))
                                ),*(undefined8 *)(param_1 + 0x9dd0));
        sVar27 = (short)uVar31 + (short)uVar25;
        sVar32 = (short)((ulong)uVar31 >> 0x10) + (short)((ulong)uVar25 >> 0x10);
        sVar33 = (short)((ulong)uVar31 >> 0x20) + (short)((ulong)uVar25 >> 0x20);
        sVar36 = (short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar25 >> 0x30);
        sVar22 = (short)((ulong)uVar10 >> 0x10);
        sVar43 = (short)((ulong)uVar39 >> 0x10);
        sVar28 = (short)uVar30;
        sVar18 = (short)uVar10 + sVar28;
        sVar9 = (short)((ulong)uVar30 >> 0x10);
        sVar20 = (short)uVar10 + sVar9;
        sVar34 = (short)((ulong)uVar30 >> 0x20);
        sVar21 = sVar22 + sVar34;
        sVar11 = (short)((ulong)uVar30 >> 0x30);
        sVar22 = sVar22 + sVar11;
        sVar37 = (short)uVar39 + sVar28;
        sVar40 = (short)uVar39 + sVar9;
        sVar41 = sVar43 + sVar34;
        sVar43 = sVar43 + sVar11;
        sVar28 = sVar27 + sVar28;
        sVar27 = sVar27 + sVar9;
        sVar34 = sVar32 + sVar34;
        sVar32 = sVar32 + sVar11;
        sVar11 = (short)((ulong)uVar10 >> 0x20);
        sVar13 = (short)((ulong)uVar10 >> 0x30);
        sVar50 = (short)((ulong)uVar39 >> 0x20);
        sVar53 = (short)((ulong)uVar39 >> 0x30);
        sVar23 = (short)uVar24;
        sVar9 = sVar11 + sVar23;
        sVar56 = (short)((ulong)uVar24 >> 0x10);
        sVar11 = sVar11 + sVar56;
        sVar26 = (short)((ulong)uVar24 >> 0x20);
        sVar12 = sVar13 + sVar26;
        sVar58 = (short)((ulong)uVar24 >> 0x30);
        sVar13 = sVar13 + sVar58;
        sVar45 = sVar50 + sVar23;
        sVar50 = sVar50 + sVar56;
        sVar51 = sVar53 + sVar26;
        sVar53 = sVar53 + sVar58;
        sVar23 = sVar33 + sVar23;
        sVar33 = sVar33 + sVar56;
        sVar26 = sVar36 + sVar26;
        sVar36 = sVar36 + sVar58;
        *(ulong *)(param_1 + 0xbe28) =
             CONCAT17((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13),
                      CONCAT16((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 - (0xff < sVar12),
                               CONCAT15((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 -
                                        (0xff < sVar11),
                                        CONCAT14((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 -
                                                 (0xff < sVar9),
                                                 CONCAT13((0 < sVar22) * (sVar22 < 0x100) *
                                                          (char)sVar22 - (0xff < sVar22),
                                                          CONCAT12((0 < sVar21) * (sVar21 < 0x100) *
                                                                   (char)sVar21 - (0xff < sVar21),
                                                                   CONCAT11((0 < sVar20) *
                                                                            (sVar20 < 0x100) *
                                                                            (char)sVar20 -
                                                                            (0xff < sVar20),
                                                                            (0 < sVar18) *
                                                                            (sVar18 < 0x100) *
                                                                            (char)sVar18 -
                                                                            (0xff < sVar18))))))));
        *(ulong *)(param_1 + 0xbe30) =
             CONCAT17((0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 - (0xff < sVar36),
                      CONCAT16((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26),
                               CONCAT15((0 < sVar33) * (sVar33 < 0x100) * (char)sVar33 -
                                        (0xff < sVar33),
                                        CONCAT14((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 -
                                                 (0xff < sVar23),
                                                 CONCAT13((0 < sVar32) * (sVar32 < 0x100) *
                                                          (char)sVar32 - (0xff < sVar32),
                                                          CONCAT12((0 < sVar34) * (sVar34 < 0x100) *
                                                                   (char)sVar34 - (0xff < sVar34),
                                                                   CONCAT11((0 < sVar27) *
                                                                            (sVar27 < 0x100) *
                                                                            (char)sVar27 -
                                                                            (0xff < sVar27),
                                                                            (0 < sVar28) *
                                                                            (sVar28 < 0x100) *
                                                                            (char)sVar28 -
                                                                            (0xff < sVar28))))))));
        *(ulong *)(param_1 + 0xbe38) =
             CONCAT17((0 < sVar53) * (sVar53 < 0x100) * (char)sVar53 - (0xff < sVar53),
                      CONCAT16((0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 - (0xff < sVar51),
                               CONCAT15((0 < sVar50) * (sVar50 < 0x100) * (char)sVar50 -
                                        (0xff < sVar50),
                                        CONCAT14((0 < sVar45) * (sVar45 < 0x100) * (char)sVar45 -
                                                 (0xff < sVar45),
                                                 CONCAT13((0 < sVar43) * (sVar43 < 0x100) *
                                                          (char)sVar43 - (0xff < sVar43),
                                                          CONCAT12((0 < sVar41) * (sVar41 < 0x100) *
                                                                   (char)sVar41 - (0xff < sVar41),
                                                                   CONCAT11((0 < sVar40) *
                                                                            (sVar40 < 0x100) *
                                                                            (char)sVar40 -
                                                                            (0xff < sVar40),
                                                                            (0 < sVar37) *
                                                                            (sVar37 < 0x100) *
                                                                            (char)sVar37 -
                                                                            (0xff < sVar37))))))));
        plVar7 = (long *)(param_1 + 0xbe40);
        lVar8 = *plVar7;
        iVar29 = 0;
        iVar35 = 0;
        iVar38 = 0;
        iVar42 = 0;
        iVar54 = 0;
        iVar57 = 0;
        iVar47 = 0;
        iVar52 = 0;
        do {
          uVar24 = *(undefined8 *)(lVar8 + uVar5 * 2);
          uVar30 = *(undefined8 *)(lVar8 + 8 + uVar5 * 2);
          uVar19 = *(undefined8 *)(plVar7[1] + uVar5 * 2);
          lVar1 = plVar7[2];
          uVar10 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar19 >> 0x10),
                                             (short)((ulong)uVar24 >> 0x10)),
                                    CONCAT22((short)uVar19,(short)uVar24)),lVar1);
          uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar19 >> 0x30),
                                    CONCAT24((short)((ulong)uVar24 >> 0x30),
                                             CONCAT22((short)((ulong)uVar19 >> 0x20),
                                                      (short)((ulong)uVar24 >> 0x20)))),lVar1);
          iVar29 = iVar29 + (int)uVar10;
          iVar35 = iVar35 + (int)((ulong)uVar10 >> 0x20);
          iVar38 = iVar38 + (int)uVar24;
          iVar42 = iVar42 + (int)((ulong)uVar24 >> 0x20);
          uVar24 = *(undefined8 *)(plVar7[1] + 8 + uVar5 * 2);
          lVar8 = plVar7[3];
          plVar7 = plVar7 + 3;
          uVar19 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar24 >> 0x10),
                                             (short)((ulong)uVar30 >> 0x10)),
                                    CONCAT22((short)uVar24,(short)uVar30)),lVar1);
          uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar24 >> 0x30),
                                    CONCAT24((short)((ulong)uVar30 >> 0x30),
                                             CONCAT22((short)((ulong)uVar24 >> 0x20),
                                                      (short)((ulong)uVar30 >> 0x20)))),lVar1);
          iVar54 = iVar54 + (int)uVar19;
          iVar57 = iVar57 + (int)((ulong)uVar19 >> 0x20);
          iVar47 = iVar47 + (int)uVar24;
          iVar52 = iVar52 + (int)((ulong)uVar24 >> 0x20);
        } while (lVar8 != 0);
        uVar24 = *(undefined8 *)(param_1 + 0xbe20);
        uVar17 = packssdw(CONCAT44(iVar35 >> 0x10,iVar29 >> 0x10),
                          CONCAT44(iVar42 >> 0x10,iVar38 >> 0x10));
        uVar25 = packssdw(CONCAT44(iVar57 >> 0x10,iVar54 >> 0x10),
                          CONCAT44(iVar52 >> 0x10,iVar47 >> 0x10));
        sVar9 = (short)((ulong)uVar24 >> 0x10);
        sVar11 = (short)((ulong)uVar24 >> 0x20);
        sVar12 = (short)((ulong)uVar24 >> 0x30);
        uVar30 = *(undefined8 *)(param_1 + 0xbe28);
        uVar19 = *(undefined8 *)(param_1 + 0xbe30);
        uVar10 = *(undefined8 *)(param_1 + 0xbe38);
        uVar17 = psraw(CONCAT26((short)((ulong)uVar17 >> 0x30) + sVar12,
                                CONCAT24((short)((ulong)uVar17 >> 0x20) + sVar11,
                                         CONCAT22((short)((ulong)uVar17 >> 0x10) + sVar9,
                                                  (short)uVar17 + (short)uVar24))),3);
        uVar24 = psraw(CONCAT26((short)((ulong)uVar25 >> 0x30) + sVar12,
                                CONCAT24((short)((ulong)uVar25 >> 0x20) + sVar11,
                                         CONCAT22((short)((ulong)uVar25 >> 0x10) + sVar9,
                                                  (short)uVar25 + (short)uVar24))),3);
        sVar9 = (short)uVar17;
        sVar11 = (short)((ulong)uVar17 >> 0x10);
        sVar12 = (short)((ulong)uVar17 >> 0x20);
        sVar13 = (short)((ulong)uVar17 >> 0x30);
        sVar28 = (short)uVar24;
        sVar34 = (short)((ulong)uVar24 >> 0x10);
        sVar18 = (short)((ulong)uVar24 >> 0x20);
        sVar22 = (short)((ulong)uVar24 >> 0x30);
        uVar3 = CONCAT11((char)((ulong)uVar19 >> 0x18),(char)((ulong)uVar30 >> 0x18));
        uVar14 = CONCAT11((0 < sVar13) * (sVar13 < 0x100) * (char)((ulong)uVar17 >> 0x30) -
                          (0xff < sVar13),(char)((ulong)uVar10 >> 0x18));
        uVar46 = CONCAT11((char)((ulong)uVar19 >> 0x20),(char)((ulong)uVar30 >> 0x20));
        uVar48 = CONCAT13((char)((ulong)uVar19 >> 0x28),
                          CONCAT12((char)((ulong)uVar30 >> 0x28),uVar46));
        uVar49 = CONCAT15((char)((ulong)uVar19 >> 0x30),
                          CONCAT14((char)((ulong)uVar30 >> 0x30),uVar48));
        uVar44 = CONCAT11((0 < sVar28) * (sVar28 < 0x100) * (char)uVar24 - (0xff < sVar28),
                          (char)((ulong)uVar10 >> 0x20));
        uVar15 = CONCAT13((0 < sVar34) * (sVar34 < 0x100) * (char)((ulong)uVar24 >> 0x10) -
                          (0xff < sVar34),CONCAT12((char)((ulong)uVar10 >> 0x28),uVar44));
        uVar16 = CONCAT15((0 < sVar18) * (sVar18 < 0x100) * (char)((ulong)uVar24 >> 0x20) -
                          (0xff < sVar18),CONCAT14((char)((ulong)uVar10 >> 0x30),uVar15));
        *(ulong *)(in_stack_00000020 + uVar5 * 4) =
             CONCAT44(CONCAT22(CONCAT11((0 < sVar11) * (sVar11 < 0x100) *
                                        (char)((ulong)uVar17 >> 0x10) - (0xff < sVar11),
                                        (char)((ulong)uVar10 >> 8)),
                               (short)CONCAT51((int5)((ulong)uVar19 >> 8),(char)((ulong)uVar30 >> 8)
                                              )),
                      CONCAT22(CONCAT11((0 < sVar9) * (sVar9 < 0x100) * (char)uVar17 -
                                        (0xff < sVar9),(char)uVar10),
                               CONCAT11((char)uVar19,(char)uVar30)));
        *(ulong *)(in_stack_00000020 + 8 + uVar5 * 4) =
             CONCAT26(uVar14,CONCAT24(uVar3,CONCAT22((short)CONCAT31(CONCAT21(uVar14,(0 < sVar12) *
                                                                                     (sVar12 < 0x100
                                                                                     ) * (char)((
                                                  ulong)uVar17 >> 0x20) - (0xff < sVar12)),
                                                  (char)((ulong)uVar10 >> 0x10)),
                                                  (short)CONCAT31(CONCAT21(uVar3,(char)((ulong)
                                                  uVar19 >> 0x10)),(char)((ulong)uVar30 >> 0x10)))))
        ;
        *(ulong *)(in_stack_00000020 + 0x10 + uVar5 * 4) =
             CONCAT44((int)(CONCAT26((short)((uint)uVar15 >> 0x10),
                                     CONCAT24((short)((uint)uVar48 >> 0x10),uVar48)) >> 0x20),
                      CONCAT22(uVar44,uVar46));
        *(ulong *)(in_stack_00000020 + 0x18 + uVar5 * 4) =
             CONCAT26((short)(CONCAT17((0 < sVar22) * (sVar22 < 0x100) *
                                       (char)((ulong)uVar24 >> 0x30) - (0xff < sVar22),
                                       CONCAT16((char)((ulong)uVar10 >> 0x38),uVar16)) >> 0x30),
                      CONCAT24((short)(CONCAT17((char)((ulong)uVar19 >> 0x38),
                                                CONCAT16((char)((ulong)uVar30 >> 0x38),uVar49)) >>
                                      0x30),
                               CONCAT22((short)((uint6)uVar16 >> 0x20),
                                        (short)((uint6)uVar49 >> 0x20))));
        uVar6 = uVar5 + 0x10;
        uVar5 = uVar5 + 8;
      } while (uVar6 <= uVar4);
      if (uVar4 <= uVar5) break;
      uVar5 = uVar4 - 8;
    }
    return;
  }
  uVar5 = 0;
  while( true ) {
    do {
      plVar7 = (long *)(param_1 + 0xae10);
      lVar8 = *plVar7;
      iVar29 = 0;
      iVar35 = 0;
      iVar38 = 0;
      iVar42 = 0;
      iVar47 = 0;
      iVar52 = 0;
      iVar54 = 0;
      iVar57 = 0;
      do {
        uVar24 = *(undefined8 *)(lVar8 + uVar5);
        uVar30 = *(undefined8 *)(lVar8 + lVar2 + uVar5);
        uVar19 = *(undefined8 *)(plVar7[1] + uVar5);
        lVar1 = plVar7[2];
        uVar10 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar19 >> 0x10),
                                           (short)((ulong)uVar24 >> 0x10)),
                                  CONCAT22((short)uVar19,(short)uVar24)),lVar1);
        uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar19 >> 0x30),
                                  CONCAT24((short)((ulong)uVar24 >> 0x30),
                                           CONCAT22((short)((ulong)uVar19 >> 0x20),
                                                    (short)((ulong)uVar24 >> 0x20)))),lVar1);
        iVar29 = iVar29 + (int)uVar10;
        iVar35 = iVar35 + (int)((ulong)uVar10 >> 0x20);
        iVar38 = iVar38 + (int)uVar24;
        iVar42 = iVar42 + (int)((ulong)uVar24 >> 0x20);
        uVar24 = *(undefined8 *)(plVar7[1] + lVar2 + uVar5);
        lVar8 = plVar7[3];
        plVar7 = plVar7 + 3;
        uVar19 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar24 >> 0x10),
                                           (short)((ulong)uVar30 >> 0x10)),
                                  CONCAT22((short)uVar24,(short)uVar30)),lVar1);
        uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar24 >> 0x30),
                                  CONCAT24((short)((ulong)uVar30 >> 0x30),
                                           CONCAT22((short)((ulong)uVar24 >> 0x20),
                                                    (short)((ulong)uVar30 >> 0x20)))),lVar1);
        iVar47 = iVar47 + (int)uVar19;
        iVar52 = iVar52 + (int)((ulong)uVar19 >> 0x20);
        iVar54 = iVar54 + (int)uVar24;
        iVar57 = iVar57 + (int)((ulong)uVar24 >> 0x20);
      } while (lVar8 != 0);
      uVar24 = *(undefined8 *)(param_1 + 0xbe20);
      uVar30 = packssdw(CONCAT44(iVar35 >> 0x10,iVar29 >> 0x10),
                        CONCAT44(iVar42 >> 0x10,iVar38 >> 0x10));
      uVar19 = packssdw(CONCAT44(iVar52 >> 0x10,iVar47 >> 0x10),
                        CONCAT44(iVar57 >> 0x10,iVar54 >> 0x10));
      sVar9 = (short)((ulong)uVar24 >> 0x10);
      sVar11 = (short)((ulong)uVar24 >> 0x20);
      sVar12 = (short)((ulong)uVar24 >> 0x30);
      *(ulong *)(param_1 + 0xbe28) =
           CONCAT26((short)((ulong)uVar30 >> 0x30) + sVar12,
                    CONCAT24((short)((ulong)uVar30 >> 0x20) + sVar11,
                             CONCAT22((short)((ulong)uVar30 >> 0x10) + sVar9,
                                      (short)uVar30 + (short)uVar24)));
      *(ulong *)(param_1 + 0xbe30) =
           CONCAT26((short)((ulong)uVar19 >> 0x30) + sVar12,
                    CONCAT24((short)((ulong)uVar19 >> 0x20) + sVar11,
                             CONCAT22((short)((ulong)uVar19 >> 0x10) + sVar9,
                                      (short)uVar19 + (short)uVar24)));
      plVar7 = (long *)(param_1 + 0x9e10);
      lVar8 = *plVar7;
      iVar29 = 0;
      iVar35 = 0;
      iVar38 = 0;
      iVar42 = 0;
      iVar54 = 0;
      iVar57 = 0;
      iVar47 = 0;
      iVar52 = 0;
      do {
        uVar24 = *(undefined8 *)(lVar8 + uVar5 * 2);
        uVar30 = *(undefined8 *)(lVar8 + 8 + uVar5 * 2);
        uVar19 = *(undefined8 *)(plVar7[1] + uVar5 * 2);
        lVar1 = plVar7[2];
        uVar10 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar19 >> 0x10),
                                           (short)((ulong)uVar24 >> 0x10)),
                                  CONCAT22((short)uVar19,(short)uVar24)),lVar1);
        uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar19 >> 0x30),
                                  CONCAT24((short)((ulong)uVar24 >> 0x30),
                                           CONCAT22((short)((ulong)uVar19 >> 0x20),
                                                    (short)((ulong)uVar24 >> 0x20)))),lVar1);
        iVar29 = iVar29 + (int)uVar10;
        iVar35 = iVar35 + (int)((ulong)uVar10 >> 0x20);
        iVar38 = iVar38 + (int)uVar24;
        iVar42 = iVar42 + (int)((ulong)uVar24 >> 0x20);
        uVar24 = *(undefined8 *)(plVar7[1] + 8 + uVar5 * 2);
        lVar8 = plVar7[3];
        plVar7 = plVar7 + 3;
        uVar19 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar24 >> 0x10),
                                           (short)((ulong)uVar30 >> 0x10)),
                                  CONCAT22((short)uVar24,(short)uVar30)),lVar1);
        uVar24 = pmaddwd(CONCAT26((short)((ulong)uVar24 >> 0x30),
                                  CONCAT24((short)((ulong)uVar30 >> 0x30),
                                           CONCAT22((short)((ulong)uVar24 >> 0x20),
                                                    (short)((ulong)uVar30 >> 0x20)))),lVar1);
        iVar54 = iVar54 + (int)uVar19;
        iVar57 = iVar57 + (int)((ulong)uVar19 >> 0x20);
        iVar47 = iVar47 + (int)uVar24;
        iVar52 = iVar52 + (int)((ulong)uVar24 >> 0x20);
      } while (lVar8 != 0);
      uVar24 = *(undefined8 *)(param_1 + 0xbe20);
      uVar17 = packssdw(CONCAT44(iVar35 >> 0x10,iVar29 >> 0x10),
                        CONCAT44(iVar42 >> 0x10,iVar38 >> 0x10));
      uVar55 = packssdw(CONCAT44(iVar57 >> 0x10,iVar54 >> 0x10),
                        CONCAT44(iVar52 >> 0x10,iVar47 >> 0x10));
      sVar9 = (short)((ulong)uVar24 >> 0x10);
      sVar11 = (short)((ulong)uVar24 >> 0x20);
      sVar12 = (short)((ulong)uVar24 >> 0x30);
      uVar30 = *(undefined8 *)(param_1 + 0xbe28);
      uVar19 = *(undefined8 *)(param_1 + 0xbe30);
      uVar10 = *(undefined8 *)(param_1 + 0x9e00);
      uVar10 = CONCAT26((short)((ulong)uVar30 >> 0x30) - (short)((ulong)uVar10 >> 0x30),
                        CONCAT24((short)((ulong)uVar30 >> 0x20) - (short)((ulong)uVar10 >> 0x20),
                                 CONCAT22((short)((ulong)uVar30 >> 0x10) -
                                          (short)((ulong)uVar10 >> 0x10),
                                          (short)uVar30 - (short)uVar10)));
      uVar30 = *(undefined8 *)(param_1 + 0x9e08);
      uVar30 = CONCAT26((short)((ulong)uVar19 >> 0x30) - (short)((ulong)uVar30 >> 0x30),
                        CONCAT24((short)((ulong)uVar19 >> 0x20) - (short)((ulong)uVar30 >> 0x20),
                                 CONCAT22((short)((ulong)uVar19 >> 0x10) -
                                          (short)((ulong)uVar30 >> 0x10),
                                          (short)uVar19 - (short)uVar30)));
      uVar25 = pmulhw(uVar10,*(undefined8 *)(param_1 + 0x9df0));
      uVar31 = pmulhw(uVar30,*(undefined8 *)(param_1 + 0x9de8));
      uVar10 = pmulhw(uVar10,*(undefined8 *)(param_1 + 0x9de0));
      uVar39 = pmulhw(uVar30,*(undefined8 *)(param_1 + 0x9dd8));
      uVar30 = *(undefined8 *)(param_1 + 0x9df8);
      uVar19 = *(undefined8 *)(param_1 + 0x9df8);
      uVar30 = pmulhw(CONCAT26(((short)((ulong)uVar17 >> 0x30) + sVar12) -
                               (short)((ulong)uVar30 >> 0x30),
                               CONCAT24(((short)((ulong)uVar17 >> 0x20) + sVar11) -
                                        (short)((ulong)uVar30 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar17 >> 0x10) + sVar9) -
                                                 (short)((ulong)uVar30 >> 0x10),
                                                 ((short)uVar17 + (short)uVar24) - (short)uVar30))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar24 = pmulhw(CONCAT26(((short)((ulong)uVar55 >> 0x30) + sVar12) -
                               (short)((ulong)uVar19 >> 0x30),
                               CONCAT24(((short)((ulong)uVar55 >> 0x20) + sVar11) -
                                        (short)((ulong)uVar19 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar55 >> 0x10) + sVar9) -
                                                 (short)((ulong)uVar19 >> 0x10),
                                                 ((short)uVar55 + (short)uVar24) - (short)uVar19))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar27 = (short)uVar31 + (short)uVar25;
      sVar32 = (short)((ulong)uVar31 >> 0x10) + (short)((ulong)uVar25 >> 0x10);
      sVar33 = (short)((ulong)uVar31 >> 0x20) + (short)((ulong)uVar25 >> 0x20);
      sVar36 = (short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar25 >> 0x30);
      sVar22 = (short)((ulong)uVar10 >> 0x10);
      sVar43 = (short)((ulong)uVar39 >> 0x10);
      sVar28 = (short)uVar30;
      sVar18 = (short)uVar10 + sVar28;
      sVar9 = (short)((ulong)uVar30 >> 0x10);
      sVar20 = (short)uVar10 + sVar9;
      sVar34 = (short)((ulong)uVar30 >> 0x20);
      sVar21 = sVar22 + sVar34;
      sVar11 = (short)((ulong)uVar30 >> 0x30);
      sVar22 = sVar22 + sVar11;
      sVar37 = (short)uVar39 + sVar28;
      sVar40 = (short)uVar39 + sVar9;
      sVar41 = sVar43 + sVar34;
      sVar43 = sVar43 + sVar11;
      sVar28 = sVar27 + sVar28;
      sVar27 = sVar27 + sVar9;
      sVar34 = sVar32 + sVar34;
      sVar32 = sVar32 + sVar11;
      sVar11 = (short)((ulong)uVar10 >> 0x20);
      sVar13 = (short)((ulong)uVar10 >> 0x30);
      sVar50 = (short)((ulong)uVar39 >> 0x20);
      sVar53 = (short)((ulong)uVar39 >> 0x30);
      sVar23 = (short)uVar24;
      sVar9 = sVar11 + sVar23;
      sVar56 = (short)((ulong)uVar24 >> 0x10);
      sVar11 = sVar11 + sVar56;
      sVar26 = (short)((ulong)uVar24 >> 0x20);
      sVar12 = sVar13 + sVar26;
      sVar58 = (short)((ulong)uVar24 >> 0x30);
      sVar13 = sVar13 + sVar58;
      sVar45 = sVar50 + sVar23;
      sVar50 = sVar50 + sVar56;
      sVar51 = sVar53 + sVar26;
      sVar53 = sVar53 + sVar58;
      sVar23 = sVar33 + sVar23;
      sVar33 = sVar33 + sVar56;
      sVar26 = sVar36 + sVar26;
      sVar36 = sVar36 + sVar58;
      uVar3 = CONCAT11((0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 - (0xff < sVar32),
                       (0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 - (0xff < sVar22));
      uVar44 = (undefined2)
               (CONCAT17(0xff,(uint7)(byte)((0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 -
                                           (0xff < sVar43)) << 0x30) >> 0x30);
      uVar14 = CONCAT11((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 - (0xff < sVar23),
                        (0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 - (0xff < sVar9));
      uVar15 = CONCAT13((0 < sVar33) * (sVar33 < 0x100) * (char)sVar33 - (0xff < sVar33),
                        CONCAT12((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 - (0xff < sVar11),
                                 uVar14));
      uVar16 = CONCAT15((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26),
                        CONCAT14((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 - (0xff < sVar12),
                                 uVar15));
      uVar46 = CONCAT11(0xff,(0 < sVar45) * (sVar45 < 0x100) * (char)sVar45 - (0xff < sVar45));
      uVar48 = CONCAT13(0xff,CONCAT12((0 < sVar50) * (sVar50 < 0x100) * (char)sVar50 -
                                      (0xff < sVar50),uVar46));
      uVar49 = CONCAT15(0xff,CONCAT14((0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 -
                                      (0xff < sVar51),uVar48));
      *(ulong *)(in_stack_00000020 + uVar5 * 4) =
           CONCAT44(CONCAT22((short)CONCAT51(0xff,(0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 -
                                                  (0xff < sVar40)),
                             CONCAT11((0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 -
                                      (0xff < sVar27),
                                      (0 < sVar20) * (sVar20 < 0x100) * (char)sVar20 -
                                      (0xff < sVar20))),
                    CONCAT22(CONCAT11(0xff,(0 < sVar37) * (sVar37 < 0x100) * (char)sVar37 -
                                           (0xff < sVar37)),
                             CONCAT11((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 -
                                      (0xff < sVar28),
                                      (0 < sVar18) * (sVar18 < 0x100) * (char)sVar18 -
                                      (0xff < sVar18))));
      *(ulong *)(in_stack_00000020 + 8 + uVar5 * 4) =
           CONCAT26(uVar44,CONCAT24(uVar3,CONCAT22((short)CONCAT31((int3)(CONCAT26(uVar44,
                                                  0xff0000000000) >> 0x28),
                                                  (0 < sVar41) * (sVar41 < 0x100) * (char)sVar41 -
                                                  (0xff < sVar41)),
                                                  (short)CONCAT31(CONCAT21(uVar3,(0 < sVar34) *
                                                                                 (sVar34 < 0x100) *
                                                                                 (char)sVar34 -
                                                                                 (0xff < sVar34)),
                                                                  (0 < sVar21) * (sVar21 < 0x100) *
                                                                  (char)sVar21 - (0xff < sVar21)))))
      ;
      *(ulong *)(in_stack_00000020 + 0x10 + uVar5 * 4) =
           CONCAT44((int)(CONCAT26((short)((uint)uVar48 >> 0x10),
                                   CONCAT24((short)((uint)uVar15 >> 0x10),uVar15)) >> 0x20),
                    CONCAT22(uVar46,uVar14));
      *(ulong *)(in_stack_00000020 + 0x18 + uVar5 * 4) =
           CONCAT26((short)(CONCAT17(0xff,CONCAT16((0 < sVar53) * (sVar53 < 0x100) * (char)sVar53 -
                                                   (0xff < sVar53),uVar49)) >> 0x30),
                    CONCAT24((short)(CONCAT17((0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 -
                                              (0xff < sVar36),
                                              CONCAT16((0 < sVar13) * (sVar13 < 0x100) *
                                                       (char)sVar13 - (0xff < sVar13),uVar16)) >>
                                    0x30),
                             CONCAT22((short)((uint6)uVar49 >> 0x20),(short)((uint6)uVar16 >> 0x20))
                            ));
      uVar6 = uVar5 + 0x10;
      uVar5 = uVar5 + 8;
    } while (uVar6 <= uVar4);
    if (uVar4 <= uVar5) break;
    uVar5 = uVar4 - 8;
  }
  return;
}

