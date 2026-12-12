/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb32_1_mmxext(long param_1,long param_2,long *param_3,undefined8 param_4,long param_5,
                       long param_6,undefined8 param_7,int param_8)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 unaff_RBX;
  ulong uVar3;
  long lVar4;
  long lVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined8 uVar18;
  short sVar19;
  short sVar20;
  short sVar22;
  short sVar23;
  undefined8 uVar21;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar29;
  undefined8 uVar27;
  undefined8 uVar28;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  undefined8 uVar33;
  undefined8 uVar34;
  short sVar39;
  short sVar40;
  short sVar42;
  short sVar43;
  undefined8 uVar41;
  short sVar44;
  short sVar45;
  undefined2 uVar46;
  short sVar49;
  short sVar50;
  short sVar51;
  undefined8 uVar52;
  undefined4 uVar16;
  undefined6 uVar17;
  undefined4 uVar47;
  undefined6 uVar48;
  
  lVar1 = *param_3;
  if (0x7ff < param_8) {
    lVar4 = param_3[1];
    if (*(int *)(param_1 + 0xdf0) != 0) {
      *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
      uVar3 = 0;
      while( true ) {
        do {
          uVar18 = *(undefined8 *)(lVar1 + uVar3);
          uVar27 = *(undefined8 *)(lVar4 + uVar3);
          lVar5 = uVar3 + *(long *)(param_1 + 0xce48);
          uVar33 = *(undefined8 *)(lVar1 + lVar5);
          uVar21 = *(undefined8 *)(lVar4 + lVar5);
          lVar5 = lVar5 - *(long *)(param_1 + 0xce48);
          uVar28 = *(undefined8 *)(param_1 + 0x9e00);
          uVar27 = CONCAT26(((ushort)((short)((ulong)uVar27 >> 0x30) +
                                     (short)((ulong)uVar18 >> 0x30)) >> 5) -
                            (short)((ulong)uVar28 >> 0x30),
                            CONCAT24(((ushort)((short)((ulong)uVar27 >> 0x20) +
                                              (short)((ulong)uVar18 >> 0x20)) >> 5) -
                                     (short)((ulong)uVar28 >> 0x20),
                                     CONCAT22(((ushort)((short)((ulong)uVar27 >> 0x10) +
                                                       (short)((ulong)uVar18 >> 0x10)) >> 5) -
                                              (short)((ulong)uVar28 >> 0x10),
                                              ((ushort)((short)uVar27 + (short)uVar18) >> 5) -
                                              (short)uVar28)));
          uVar18 = *(undefined8 *)(param_1 + 0x9e08);
          uVar18 = CONCAT26(((ushort)((short)((ulong)uVar21 >> 0x30) +
                                     (short)((ulong)uVar33 >> 0x30)) >> 5) -
                            (short)((ulong)uVar18 >> 0x30),
                            CONCAT24(((ushort)((short)((ulong)uVar21 >> 0x20) +
                                              (short)((ulong)uVar33 >> 0x20)) >> 5) -
                                     (short)((ulong)uVar18 >> 0x20),
                                     CONCAT22(((ushort)((short)((ulong)uVar21 >> 0x10) +
                                                       (short)((ulong)uVar33 >> 0x10)) >> 5) -
                                              (short)((ulong)uVar18 >> 0x10),
                                              ((ushort)((short)uVar21 + (short)uVar33) >> 5) -
                                              (short)uVar18)));
          uVar28 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9df0));
          uVar34 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9de8));
          uVar33 = psraw(*(undefined8 *)(param_2 + lVar5 * 2),4);
          uVar52 = psraw(*(undefined8 *)(param_2 + 8 + lVar5 * 2),4);
          uVar21 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9de0));
          uVar41 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9dd8));
          uVar18 = *(undefined8 *)(param_1 + 0x9df8);
          uVar27 = *(undefined8 *)(param_1 + 0x9df8);
          uVar18 = pmulhw(CONCAT26((short)((ulong)uVar33 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                                   CONCAT24((short)((ulong)uVar33 >> 0x20) -
                                            (short)((ulong)uVar18 >> 0x20),
                                            CONCAT22((short)((ulong)uVar33 >> 0x10) -
                                                     (short)((ulong)uVar18 >> 0x10),
                                                     (short)uVar33 - (short)uVar18))),
                          *(undefined8 *)(param_1 + 0x9dd0));
          uVar27 = pmulhw(CONCAT26((short)((ulong)uVar52 >> 0x30) - (short)((ulong)uVar27 >> 0x30),
                                   CONCAT24((short)((ulong)uVar52 >> 0x20) -
                                            (short)((ulong)uVar27 >> 0x20),
                                            CONCAT22((short)((ulong)uVar52 >> 0x10) -
                                                     (short)((ulong)uVar27 >> 0x10),
                                                     (short)uVar52 - (short)uVar27))),
                          *(undefined8 *)(param_1 + 0x9dd0));
          sVar30 = (short)uVar34 + (short)uVar28;
          sVar35 = (short)((ulong)uVar34 >> 0x10) + (short)((ulong)uVar28 >> 0x10);
          sVar36 = (short)((ulong)uVar34 >> 0x20) + (short)((ulong)uVar28 >> 0x20);
          sVar39 = (short)((ulong)uVar34 >> 0x30) + (short)((ulong)uVar28 >> 0x30);
          sVar24 = (short)((ulong)uVar21 >> 0x10);
          sVar44 = (short)((ulong)uVar41 >> 0x10);
          sVar31 = (short)uVar18;
          sVar19 = (short)uVar21 + sVar31;
          sVar7 = (short)((ulong)uVar18 >> 0x10);
          sVar22 = (short)uVar21 + sVar7;
          sVar37 = (short)((ulong)uVar18 >> 0x20);
          sVar23 = sVar24 + sVar37;
          sVar9 = (short)((ulong)uVar18 >> 0x30);
          sVar24 = sVar24 + sVar9;
          sVar40 = (short)uVar41 + sVar31;
          sVar42 = (short)uVar41 + sVar7;
          sVar43 = sVar44 + sVar37;
          sVar44 = sVar44 + sVar9;
          sVar31 = sVar30 + sVar31;
          sVar30 = sVar30 + sVar7;
          sVar37 = sVar35 + sVar37;
          sVar35 = sVar35 + sVar9;
          sVar8 = (short)((ulong)uVar21 >> 0x20);
          sVar12 = (short)((ulong)uVar21 >> 0x30);
          sVar49 = (short)((ulong)uVar41 >> 0x20);
          sVar51 = (short)((ulong)uVar41 >> 0x30);
          sVar26 = (short)uVar27;
          sVar6 = sVar8 + sVar26;
          sVar7 = (short)((ulong)uVar27 >> 0x10);
          sVar8 = sVar8 + sVar7;
          sVar29 = (short)((ulong)uVar27 >> 0x20);
          sVar10 = sVar12 + sVar29;
          sVar9 = (short)((ulong)uVar27 >> 0x30);
          sVar12 = sVar12 + sVar9;
          sVar45 = sVar49 + sVar26;
          sVar49 = sVar49 + sVar7;
          sVar50 = sVar51 + sVar29;
          sVar51 = sVar51 + sVar9;
          sVar26 = sVar36 + sVar26;
          sVar36 = sVar36 + sVar7;
          sVar29 = sVar39 + sVar29;
          sVar39 = sVar39 + sVar9;
          uVar27 = psraw(*(undefined8 *)(param_5 + lVar5 * 2),7);
          uVar18 = psraw(*(undefined8 *)(param_5 + 8 + lVar5 * 2),7);
          sVar7 = (short)uVar27;
          sVar9 = (short)((ulong)uVar27 >> 0x10);
          sVar11 = (short)((ulong)uVar27 >> 0x20);
          sVar13 = (short)((ulong)uVar27 >> 0x30);
          sVar32 = (short)uVar18;
          sVar38 = (short)((ulong)uVar18 >> 0x10);
          sVar20 = (short)((ulong)uVar18 >> 0x20);
          sVar25 = (short)((ulong)uVar18 >> 0x30);
          uVar2 = CONCAT11((0 < sVar35) * (sVar35 < 0x100) * (char)sVar35 - (0xff < sVar35),
                           (0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 - (0xff < sVar24));
          uVar15 = CONCAT11((0 < sVar13) * (sVar13 < 0x100) * (char)((ulong)uVar27 >> 0x30) -
                            (0xff < sVar13),
                            (0 < sVar44) * (sVar44 < 0x100) * (char)sVar44 - (0xff < sVar44));
          uVar14 = CONCAT11((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26),
                            (0 < sVar6) * (sVar6 < 0x100) * (char)sVar6 - (0xff < sVar6));
          uVar16 = CONCAT13((0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 - (0xff < sVar36),
                            CONCAT12((0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 - (0xff < sVar8),
                                     uVar14));
          uVar17 = CONCAT15((0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 - (0xff < sVar29),
                            CONCAT14((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                     (0xff < sVar10),uVar16));
          uVar46 = CONCAT11((0 < sVar32) * (sVar32 < 0x100) * (char)uVar18 - (0xff < sVar32),
                            (0 < sVar45) * (sVar45 < 0x100) * (char)sVar45 - (0xff < sVar45));
          uVar47 = CONCAT13((0 < sVar38) * (sVar38 < 0x100) * (char)((ulong)uVar18 >> 0x10) -
                            (0xff < sVar38),
                            CONCAT12((0 < sVar49) * (sVar49 < 0x100) * (char)sVar49 -
                                     (0xff < sVar49),uVar46));
          uVar48 = CONCAT15((0 < sVar20) * (sVar20 < 0x100) * (char)((ulong)uVar18 >> 0x20) -
                            (0xff < sVar20),
                            CONCAT14((0 < sVar50) * (sVar50 < 0x100) * (char)sVar50 -
                                     (0xff < sVar50),uVar47));
          *(ulong *)(param_6 + lVar5 * 4) =
               CONCAT44(CONCAT22(CONCAT11((0 < sVar9) * (sVar9 < 0x100) *
                                          (char)((ulong)uVar27 >> 0x10) - (0xff < sVar9),
                                          (0 < sVar42) * (sVar42 < 0x100) * (char)sVar42 -
                                          (0xff < sVar42)),
                                 CONCAT11((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 -
                                          (0xff < sVar30),
                                          (0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 -
                                          (0xff < sVar22))),
                        CONCAT22(CONCAT11((0 < sVar7) * (sVar7 < 0x100) * (char)uVar27 -
                                          (0xff < sVar7),
                                          (0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 -
                                          (0xff < sVar40)),
                                 CONCAT11((0 < sVar31) * (sVar31 < 0x100) * (char)sVar31 -
                                          (0xff < sVar31),
                                          (0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                          (0xff < sVar19))));
          *(ulong *)(param_6 + 8 + lVar5 * 4) =
               CONCAT26(uVar15,CONCAT24(uVar2,CONCAT22((short)CONCAT31(CONCAT21(uVar15,(0 < sVar11)
                                                                                       * (sVar11 < 
                                                  0x100) * (char)((ulong)uVar27 >> 0x20) -
                                                  (0xff < sVar11)),
                                                  (0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 -
                                                  (0xff < sVar43)),
                                                  (short)CONCAT31(CONCAT21(uVar2,(0 < sVar37) *
                                                                                 (sVar37 < 0x100) *
                                                                                 (char)sVar37 -
                                                                                 (0xff < sVar37)),
                                                                  (0 < sVar23) * (sVar23 < 0x100) *
                                                                  (char)sVar23 - (0xff < sVar23)))))
          ;
          *(ulong *)(param_6 + 0x10 + lVar5 * 4) =
               CONCAT44((int)(CONCAT26((short)((uint)uVar47 >> 0x10),
                                       CONCAT24((short)((uint)uVar16 >> 0x10),uVar16)) >> 0x20),
                        CONCAT22(uVar46,uVar14));
          *(ulong *)(param_6 + 0x18 + lVar5 * 4) =
               CONCAT26((short)(CONCAT17((0 < sVar25) * (sVar25 < 0x100) *
                                         (char)((ulong)uVar18 >> 0x30) - (0xff < sVar25),
                                         CONCAT16((0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 -
                                                  (0xff < sVar51),uVar48)) >> 0x30),
                        CONCAT24((short)(CONCAT17((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                                  (0xff < sVar39),
                                                  CONCAT16((0 < sVar12) * (sVar12 < 0x100) *
                                                           (char)sVar12 - (0xff < sVar12),uVar17))
                                        >> 0x30),
                                 CONCAT22((short)((uint6)uVar48 >> 0x20),
                                          (short)((uint6)uVar17 >> 0x20))));
          uVar3 = lVar5 + 8;
        } while (lVar5 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
        if (*(ulong *)(param_1 + 0xbe10) <= uVar3) break;
        uVar3 = *(long *)(param_1 + 0xbe10) - 8;
      }
      return;
    }
    *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
    uVar3 = 0;
    while( true ) {
      do {
        uVar18 = *(undefined8 *)(lVar1 + uVar3);
        uVar27 = *(undefined8 *)(lVar4 + uVar3);
        lVar5 = uVar3 + *(long *)(param_1 + 0xce48);
        uVar33 = *(undefined8 *)(lVar1 + lVar5);
        uVar21 = *(undefined8 *)(lVar4 + lVar5);
        lVar5 = lVar5 - *(long *)(param_1 + 0xce48);
        uVar28 = *(undefined8 *)(param_1 + 0x9e00);
        uVar27 = CONCAT26(((ushort)((short)((ulong)uVar27 >> 0x30) + (short)((ulong)uVar18 >> 0x30))
                          >> 5) - (short)((ulong)uVar28 >> 0x30),
                          CONCAT24(((ushort)((short)((ulong)uVar27 >> 0x20) +
                                            (short)((ulong)uVar18 >> 0x20)) >> 5) -
                                   (short)((ulong)uVar28 >> 0x20),
                                   CONCAT22(((ushort)((short)((ulong)uVar27 >> 0x10) +
                                                     (short)((ulong)uVar18 >> 0x10)) >> 5) -
                                            (short)((ulong)uVar28 >> 0x10),
                                            ((ushort)((short)uVar27 + (short)uVar18) >> 5) -
                                            (short)uVar28)));
        uVar18 = *(undefined8 *)(param_1 + 0x9e08);
        uVar18 = CONCAT26(((ushort)((short)((ulong)uVar21 >> 0x30) + (short)((ulong)uVar33 >> 0x30))
                          >> 5) - (short)((ulong)uVar18 >> 0x30),
                          CONCAT24(((ushort)((short)((ulong)uVar21 >> 0x20) +
                                            (short)((ulong)uVar33 >> 0x20)) >> 5) -
                                   (short)((ulong)uVar18 >> 0x20),
                                   CONCAT22(((ushort)((short)((ulong)uVar21 >> 0x10) +
                                                     (short)((ulong)uVar33 >> 0x10)) >> 5) -
                                            (short)((ulong)uVar18 >> 0x10),
                                            ((ushort)((short)uVar21 + (short)uVar33) >> 5) -
                                            (short)uVar18)));
        uVar28 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9df0));
        uVar34 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9de8));
        uVar33 = psraw(*(undefined8 *)(param_2 + lVar5 * 2),4);
        uVar52 = psraw(*(undefined8 *)(param_2 + 8 + lVar5 * 2),4);
        uVar21 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9de0));
        uVar41 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9dd8));
        uVar18 = *(undefined8 *)(param_1 + 0x9df8);
        uVar27 = *(undefined8 *)(param_1 + 0x9df8);
        uVar18 = pmulhw(CONCAT26((short)((ulong)uVar33 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                                 CONCAT24((short)((ulong)uVar33 >> 0x20) -
                                          (short)((ulong)uVar18 >> 0x20),
                                          CONCAT22((short)((ulong)uVar33 >> 0x10) -
                                                   (short)((ulong)uVar18 >> 0x10),
                                                   (short)uVar33 - (short)uVar18))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        uVar27 = pmulhw(CONCAT26((short)((ulong)uVar52 >> 0x30) - (short)((ulong)uVar27 >> 0x30),
                                 CONCAT24((short)((ulong)uVar52 >> 0x20) -
                                          (short)((ulong)uVar27 >> 0x20),
                                          CONCAT22((short)((ulong)uVar52 >> 0x10) -
                                                   (short)((ulong)uVar27 >> 0x10),
                                                   (short)uVar52 - (short)uVar27))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        sVar19 = (short)uVar34 + (short)uVar28;
        sVar24 = (short)((ulong)uVar34 >> 0x10) + (short)((ulong)uVar28 >> 0x10);
        sVar12 = (short)((ulong)uVar34 >> 0x20) + (short)((ulong)uVar28 >> 0x20);
        sVar37 = (short)((ulong)uVar34 >> 0x30) + (short)((ulong)uVar28 >> 0x30);
        sVar25 = (short)((ulong)uVar21 >> 0x10);
        sVar23 = (short)((ulong)uVar41 >> 0x10);
        sVar32 = (short)uVar18;
        sVar20 = (short)uVar21 + sVar32;
        sVar7 = (short)((ulong)uVar18 >> 0x10);
        sVar6 = (short)uVar21 + sVar7;
        sVar38 = (short)((ulong)uVar18 >> 0x20);
        sVar8 = sVar25 + sVar38;
        sVar9 = (short)((ulong)uVar18 >> 0x30);
        sVar25 = sVar25 + sVar9;
        sVar22 = (short)uVar41 + sVar32;
        sVar26 = (short)uVar41 + sVar7;
        sVar36 = sVar23 + sVar38;
        sVar23 = sVar23 + sVar9;
        sVar32 = sVar19 + sVar32;
        sVar19 = sVar19 + sVar7;
        sVar38 = sVar24 + sVar38;
        sVar24 = sVar24 + sVar9;
        sVar9 = (short)((ulong)uVar21 >> 0x20);
        sVar13 = (short)((ulong)uVar21 >> 0x30);
        sVar39 = (short)((ulong)uVar41 >> 0x20);
        sVar35 = (short)((ulong)uVar41 >> 0x30);
        sVar10 = (short)uVar27;
        sVar7 = sVar9 + sVar10;
        sVar40 = (short)((ulong)uVar27 >> 0x10);
        sVar9 = sVar9 + sVar40;
        sVar31 = (short)((ulong)uVar27 >> 0x20);
        sVar11 = sVar13 + sVar31;
        sVar44 = (short)((ulong)uVar27 >> 0x30);
        sVar13 = sVar13 + sVar44;
        sVar29 = sVar39 + sVar10;
        sVar39 = sVar39 + sVar40;
        sVar30 = sVar35 + sVar31;
        sVar35 = sVar35 + sVar44;
        sVar10 = sVar12 + sVar10;
        sVar12 = sVar12 + sVar40;
        sVar31 = sVar37 + sVar31;
        sVar37 = sVar37 + sVar44;
        uVar2 = CONCAT11((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 - (0xff < sVar24),
                         (0 < sVar25) * (sVar25 < 0x100) * (char)sVar25 - (0xff < sVar25));
        uVar14 = (undefined2)
                 (CONCAT17(0xff,(uint7)(byte)((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 -
                                             (0xff < sVar23)) << 0x30) >> 0x30);
        uVar15 = CONCAT11((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10),
                          (0 < sVar7) * (sVar7 < 0x100) * (char)sVar7 - (0xff < sVar7));
        uVar16 = CONCAT13((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 - (0xff < sVar12),
                          CONCAT12((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 - (0xff < sVar9),
                                   uVar15));
        uVar17 = CONCAT15((0 < sVar31) * (sVar31 < 0x100) * (char)sVar31 - (0xff < sVar31),
                          CONCAT14((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 - (0xff < sVar11),
                                   uVar16));
        uVar46 = CONCAT11(0xff,(0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 - (0xff < sVar29));
        uVar47 = CONCAT13(0xff,CONCAT12((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                        (0xff < sVar39),uVar46));
        uVar48 = CONCAT15(0xff,CONCAT14((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 -
                                        (0xff < sVar30),uVar47));
        *(ulong *)(param_6 + lVar5 * 4) =
             CONCAT44(CONCAT22((short)CONCAT51(0xff,(0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 -
                                                    (0xff < sVar26)),
                               CONCAT11((0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                        (0xff < sVar19),
                                        (0 < sVar6) * (sVar6 < 0x100) * (char)sVar6 - (0xff < sVar6)
                                       )),
                      CONCAT22(CONCAT11(0xff,(0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 -
                                             (0xff < sVar22)),
                               CONCAT11((0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 -
                                        (0xff < sVar32),
                                        (0 < sVar20) * (sVar20 < 0x100) * (char)sVar20 -
                                        (0xff < sVar20))));
        *(ulong *)(param_6 + 8 + lVar5 * 4) =
             CONCAT26(uVar14,CONCAT24(uVar2,CONCAT22((short)CONCAT31((int3)(CONCAT26(uVar14,
                                                  0xff0000000000) >> 0x28),
                                                  (0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 -
                                                  (0xff < sVar36)),
                                                  (short)CONCAT31(CONCAT21(uVar2,(0 < sVar38) *
                                                                                 (sVar38 < 0x100) *
                                                                                 (char)sVar38 -
                                                                                 (0xff < sVar38)),
                                                                  (0 < sVar8) * (sVar8 < 0x100) *
                                                                  (char)sVar8 - (0xff < sVar8)))));
        *(ulong *)(param_6 + 0x10 + lVar5 * 4) =
             CONCAT44((int)(CONCAT26((short)((uint)uVar47 >> 0x10),
                                     CONCAT24((short)((uint)uVar16 >> 0x10),uVar16)) >> 0x20),
                      CONCAT22(uVar46,uVar15));
        *(ulong *)(param_6 + 0x18 + lVar5 * 4) =
             CONCAT26((short)(CONCAT17(0xff,CONCAT16((0 < sVar35) * (sVar35 < 0x100) * (char)sVar35
                                                     - (0xff < sVar35),uVar48)) >> 0x30),
                      CONCAT24((short)(CONCAT17((0 < sVar37) * (sVar37 < 0x100) * (char)sVar37 -
                                                (0xff < sVar37),
                                                CONCAT16((0 < sVar13) * (sVar13 < 0x100) *
                                                         (char)sVar13 - (0xff < sVar13),uVar17)) >>
                                      0x30),
                               CONCAT22((short)((uint6)uVar48 >> 0x20),
                                        (short)((uint6)uVar17 >> 0x20))));
        uVar3 = lVar5 + 8;
      } while (lVar5 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
      if (*(ulong *)(param_1 + 0xbe10) <= uVar3) break;
      uVar3 = *(long *)(param_1 + 0xbe10) - 8;
    }
    return;
  }
  if (*(int *)(param_1 + 0xdf0) != 0) {
    *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
    uVar3 = 0;
    while( true ) {
      do {
        lVar4 = uVar3 + *(long *)(param_1 + 0xce48);
        lVar5 = lVar4 - *(long *)(param_1 + 0xce48);
        uVar27 = psraw(*(undefined8 *)(lVar1 + uVar3),4);
        uVar33 = psraw(*(undefined8 *)(lVar1 + lVar4),4);
        uVar18 = *(undefined8 *)(param_1 + 0x9e00);
        uVar27 = CONCAT26((short)((ulong)uVar27 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                          CONCAT24((short)((ulong)uVar27 >> 0x20) - (short)((ulong)uVar18 >> 0x20),
                                   CONCAT22((short)((ulong)uVar27 >> 0x10) -
                                            (short)((ulong)uVar18 >> 0x10),
                                            (short)uVar27 - (short)uVar18)));
        uVar18 = *(undefined8 *)(param_1 + 0x9e08);
        uVar18 = CONCAT26((short)((ulong)uVar33 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                          CONCAT24((short)((ulong)uVar33 >> 0x20) - (short)((ulong)uVar18 >> 0x20),
                                   CONCAT22((short)((ulong)uVar33 >> 0x10) -
                                            (short)((ulong)uVar18 >> 0x10),
                                            (short)uVar33 - (short)uVar18)));
        uVar28 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9df0));
        uVar34 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9de8));
        uVar33 = psraw(*(undefined8 *)(param_2 + lVar5 * 2),4);
        uVar52 = psraw(*(undefined8 *)(param_2 + 8 + lVar5 * 2),4);
        uVar21 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9de0));
        uVar41 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9dd8));
        uVar18 = *(undefined8 *)(param_1 + 0x9df8);
        uVar27 = *(undefined8 *)(param_1 + 0x9df8);
        uVar18 = pmulhw(CONCAT26((short)((ulong)uVar33 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                                 CONCAT24((short)((ulong)uVar33 >> 0x20) -
                                          (short)((ulong)uVar18 >> 0x20),
                                          CONCAT22((short)((ulong)uVar33 >> 0x10) -
                                                   (short)((ulong)uVar18 >> 0x10),
                                                   (short)uVar33 - (short)uVar18))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        uVar27 = pmulhw(CONCAT26((short)((ulong)uVar52 >> 0x30) - (short)((ulong)uVar27 >> 0x30),
                                 CONCAT24((short)((ulong)uVar52 >> 0x20) -
                                          (short)((ulong)uVar27 >> 0x20),
                                          CONCAT22((short)((ulong)uVar52 >> 0x10) -
                                                   (short)((ulong)uVar27 >> 0x10),
                                                   (short)uVar52 - (short)uVar27))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        sVar30 = (short)uVar34 + (short)uVar28;
        sVar35 = (short)((ulong)uVar34 >> 0x10) + (short)((ulong)uVar28 >> 0x10);
        sVar36 = (short)((ulong)uVar34 >> 0x20) + (short)((ulong)uVar28 >> 0x20);
        sVar39 = (short)((ulong)uVar34 >> 0x30) + (short)((ulong)uVar28 >> 0x30);
        sVar24 = (short)((ulong)uVar21 >> 0x10);
        sVar44 = (short)((ulong)uVar41 >> 0x10);
        sVar31 = (short)uVar18;
        sVar19 = (short)uVar21 + sVar31;
        sVar7 = (short)((ulong)uVar18 >> 0x10);
        sVar22 = (short)uVar21 + sVar7;
        sVar37 = (short)((ulong)uVar18 >> 0x20);
        sVar23 = sVar24 + sVar37;
        sVar9 = (short)((ulong)uVar18 >> 0x30);
        sVar24 = sVar24 + sVar9;
        sVar40 = (short)uVar41 + sVar31;
        sVar42 = (short)uVar41 + sVar7;
        sVar43 = sVar44 + sVar37;
        sVar44 = sVar44 + sVar9;
        sVar31 = sVar30 + sVar31;
        sVar30 = sVar30 + sVar7;
        sVar37 = sVar35 + sVar37;
        sVar35 = sVar35 + sVar9;
        sVar8 = (short)((ulong)uVar21 >> 0x20);
        sVar12 = (short)((ulong)uVar21 >> 0x30);
        sVar49 = (short)((ulong)uVar41 >> 0x20);
        sVar51 = (short)((ulong)uVar41 >> 0x30);
        sVar26 = (short)uVar27;
        sVar6 = sVar8 + sVar26;
        sVar7 = (short)((ulong)uVar27 >> 0x10);
        sVar8 = sVar8 + sVar7;
        sVar29 = (short)((ulong)uVar27 >> 0x20);
        sVar10 = sVar12 + sVar29;
        sVar9 = (short)((ulong)uVar27 >> 0x30);
        sVar12 = sVar12 + sVar9;
        sVar45 = sVar49 + sVar26;
        sVar49 = sVar49 + sVar7;
        sVar50 = sVar51 + sVar29;
        sVar51 = sVar51 + sVar9;
        sVar26 = sVar36 + sVar26;
        sVar36 = sVar36 + sVar7;
        sVar29 = sVar39 + sVar29;
        sVar39 = sVar39 + sVar9;
        uVar27 = psraw(*(undefined8 *)(param_5 + lVar5 * 2),7);
        uVar18 = psraw(*(undefined8 *)(param_5 + 8 + lVar5 * 2),7);
        sVar7 = (short)uVar27;
        sVar9 = (short)((ulong)uVar27 >> 0x10);
        sVar11 = (short)((ulong)uVar27 >> 0x20);
        sVar13 = (short)((ulong)uVar27 >> 0x30);
        sVar32 = (short)uVar18;
        sVar38 = (short)((ulong)uVar18 >> 0x10);
        sVar20 = (short)((ulong)uVar18 >> 0x20);
        sVar25 = (short)((ulong)uVar18 >> 0x30);
        uVar2 = CONCAT11((0 < sVar35) * (sVar35 < 0x100) * (char)sVar35 - (0xff < sVar35),
                         (0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 - (0xff < sVar24));
        uVar15 = CONCAT11((0 < sVar13) * (sVar13 < 0x100) * (char)((ulong)uVar27 >> 0x30) -
                          (0xff < sVar13),
                          (0 < sVar44) * (sVar44 < 0x100) * (char)sVar44 - (0xff < sVar44));
        uVar14 = CONCAT11((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26),
                          (0 < sVar6) * (sVar6 < 0x100) * (char)sVar6 - (0xff < sVar6));
        uVar16 = CONCAT13((0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 - (0xff < sVar36),
                          CONCAT12((0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 - (0xff < sVar8),
                                   uVar14));
        uVar17 = CONCAT15((0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 - (0xff < sVar29),
                          CONCAT14((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10),
                                   uVar16));
        uVar46 = CONCAT11((0 < sVar32) * (sVar32 < 0x100) * (char)uVar18 - (0xff < sVar32),
                          (0 < sVar45) * (sVar45 < 0x100) * (char)sVar45 - (0xff < sVar45));
        uVar47 = CONCAT13((0 < sVar38) * (sVar38 < 0x100) * (char)((ulong)uVar18 >> 0x10) -
                          (0xff < sVar38),
                          CONCAT12((0 < sVar49) * (sVar49 < 0x100) * (char)sVar49 - (0xff < sVar49),
                                   uVar46));
        uVar48 = CONCAT15((0 < sVar20) * (sVar20 < 0x100) * (char)((ulong)uVar18 >> 0x20) -
                          (0xff < sVar20),
                          CONCAT14((0 < sVar50) * (sVar50 < 0x100) * (char)sVar50 - (0xff < sVar50),
                                   uVar47));
        *(ulong *)(param_6 + lVar5 * 4) =
             CONCAT44(CONCAT22(CONCAT11((0 < sVar9) * (sVar9 < 0x100) *
                                        (char)((ulong)uVar27 >> 0x10) - (0xff < sVar9),
                                        (0 < sVar42) * (sVar42 < 0x100) * (char)sVar42 -
                                        (0xff < sVar42)),
                               CONCAT11((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 -
                                        (0xff < sVar30),
                                        (0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 -
                                        (0xff < sVar22))),
                      CONCAT22(CONCAT11((0 < sVar7) * (sVar7 < 0x100) * (char)uVar27 -
                                        (0xff < sVar7),
                                        (0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 -
                                        (0xff < sVar40)),
                               CONCAT11((0 < sVar31) * (sVar31 < 0x100) * (char)sVar31 -
                                        (0xff < sVar31),
                                        (0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                        (0xff < sVar19))));
        *(ulong *)(param_6 + 8 + lVar5 * 4) =
             CONCAT26(uVar15,CONCAT24(uVar2,CONCAT22((short)CONCAT31(CONCAT21(uVar15,(0 < sVar11) *
                                                                                     (sVar11 < 0x100
                                                                                     ) * (char)((
                                                  ulong)uVar27 >> 0x20) - (0xff < sVar11)),
                                                  (0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 -
                                                  (0xff < sVar43)),
                                                  (short)CONCAT31(CONCAT21(uVar2,(0 < sVar37) *
                                                                                 (sVar37 < 0x100) *
                                                                                 (char)sVar37 -
                                                                                 (0xff < sVar37)),
                                                                  (0 < sVar23) * (sVar23 < 0x100) *
                                                                  (char)sVar23 - (0xff < sVar23)))))
        ;
        *(ulong *)(param_6 + 0x10 + lVar5 * 4) =
             CONCAT44((int)(CONCAT26((short)((uint)uVar47 >> 0x10),
                                     CONCAT24((short)((uint)uVar16 >> 0x10),uVar16)) >> 0x20),
                      CONCAT22(uVar46,uVar14));
        *(ulong *)(param_6 + 0x18 + lVar5 * 4) =
             CONCAT26((short)(CONCAT17((0 < sVar25) * (sVar25 < 0x100) *
                                       (char)((ulong)uVar18 >> 0x30) - (0xff < sVar25),
                                       CONCAT16((0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 -
                                                (0xff < sVar51),uVar48)) >> 0x30),
                      CONCAT24((short)(CONCAT17((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                                (0xff < sVar39),
                                                CONCAT16((0 < sVar12) * (sVar12 < 0x100) *
                                                         (char)sVar12 - (0xff < sVar12),uVar17)) >>
                                      0x30),
                               CONCAT22((short)((uint6)uVar48 >> 0x20),
                                        (short)((uint6)uVar17 >> 0x20))));
        uVar3 = lVar5 + 8;
      } while (lVar5 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
      if (*(ulong *)(param_1 + 0xbe10) <= uVar3) break;
      uVar3 = *(long *)(param_1 + 0xbe10) - 8;
    }
    return;
  }
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar3 = 0;
  while( true ) {
    do {
      lVar4 = uVar3 + *(long *)(param_1 + 0xce48);
      lVar5 = lVar4 - *(long *)(param_1 + 0xce48);
      uVar27 = psraw(*(undefined8 *)(lVar1 + uVar3),4);
      uVar33 = psraw(*(undefined8 *)(lVar1 + lVar4),4);
      uVar18 = *(undefined8 *)(param_1 + 0x9e00);
      uVar27 = CONCAT26((short)((ulong)uVar27 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                        CONCAT24((short)((ulong)uVar27 >> 0x20) - (short)((ulong)uVar18 >> 0x20),
                                 CONCAT22((short)((ulong)uVar27 >> 0x10) -
                                          (short)((ulong)uVar18 >> 0x10),
                                          (short)uVar27 - (short)uVar18)));
      uVar18 = *(undefined8 *)(param_1 + 0x9e08);
      uVar18 = CONCAT26((short)((ulong)uVar33 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                        CONCAT24((short)((ulong)uVar33 >> 0x20) - (short)((ulong)uVar18 >> 0x20),
                                 CONCAT22((short)((ulong)uVar33 >> 0x10) -
                                          (short)((ulong)uVar18 >> 0x10),
                                          (short)uVar33 - (short)uVar18)));
      uVar28 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9df0));
      uVar34 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9de8));
      uVar33 = psraw(*(undefined8 *)(param_2 + lVar5 * 2),4);
      uVar52 = psraw(*(undefined8 *)(param_2 + 8 + lVar5 * 2),4);
      uVar21 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9de0));
      uVar41 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9dd8));
      uVar18 = *(undefined8 *)(param_1 + 0x9df8);
      uVar27 = *(undefined8 *)(param_1 + 0x9df8);
      uVar18 = pmulhw(CONCAT26((short)((ulong)uVar33 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                               CONCAT24((short)((ulong)uVar33 >> 0x20) -
                                        (short)((ulong)uVar18 >> 0x20),
                                        CONCAT22((short)((ulong)uVar33 >> 0x10) -
                                                 (short)((ulong)uVar18 >> 0x10),
                                                 (short)uVar33 - (short)uVar18))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar27 = pmulhw(CONCAT26((short)((ulong)uVar52 >> 0x30) - (short)((ulong)uVar27 >> 0x30),
                               CONCAT24((short)((ulong)uVar52 >> 0x20) -
                                        (short)((ulong)uVar27 >> 0x20),
                                        CONCAT22((short)((ulong)uVar52 >> 0x10) -
                                                 (short)((ulong)uVar27 >> 0x10),
                                                 (short)uVar52 - (short)uVar27))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar19 = (short)uVar34 + (short)uVar28;
      sVar24 = (short)((ulong)uVar34 >> 0x10) + (short)((ulong)uVar28 >> 0x10);
      sVar12 = (short)((ulong)uVar34 >> 0x20) + (short)((ulong)uVar28 >> 0x20);
      sVar37 = (short)((ulong)uVar34 >> 0x30) + (short)((ulong)uVar28 >> 0x30);
      sVar25 = (short)((ulong)uVar21 >> 0x10);
      sVar23 = (short)((ulong)uVar41 >> 0x10);
      sVar32 = (short)uVar18;
      sVar20 = (short)uVar21 + sVar32;
      sVar7 = (short)((ulong)uVar18 >> 0x10);
      sVar6 = (short)uVar21 + sVar7;
      sVar38 = (short)((ulong)uVar18 >> 0x20);
      sVar8 = sVar25 + sVar38;
      sVar9 = (short)((ulong)uVar18 >> 0x30);
      sVar25 = sVar25 + sVar9;
      sVar22 = (short)uVar41 + sVar32;
      sVar26 = (short)uVar41 + sVar7;
      sVar36 = sVar23 + sVar38;
      sVar23 = sVar23 + sVar9;
      sVar32 = sVar19 + sVar32;
      sVar19 = sVar19 + sVar7;
      sVar38 = sVar24 + sVar38;
      sVar24 = sVar24 + sVar9;
      sVar9 = (short)((ulong)uVar21 >> 0x20);
      sVar13 = (short)((ulong)uVar21 >> 0x30);
      sVar39 = (short)((ulong)uVar41 >> 0x20);
      sVar35 = (short)((ulong)uVar41 >> 0x30);
      sVar10 = (short)uVar27;
      sVar7 = sVar9 + sVar10;
      sVar40 = (short)((ulong)uVar27 >> 0x10);
      sVar9 = sVar9 + sVar40;
      sVar31 = (short)((ulong)uVar27 >> 0x20);
      sVar11 = sVar13 + sVar31;
      sVar44 = (short)((ulong)uVar27 >> 0x30);
      sVar13 = sVar13 + sVar44;
      sVar29 = sVar39 + sVar10;
      sVar39 = sVar39 + sVar40;
      sVar30 = sVar35 + sVar31;
      sVar35 = sVar35 + sVar44;
      sVar10 = sVar12 + sVar10;
      sVar12 = sVar12 + sVar40;
      sVar31 = sVar37 + sVar31;
      sVar37 = sVar37 + sVar44;
      uVar2 = CONCAT11((0 < sVar24) * (sVar24 < 0x100) * (char)sVar24 - (0xff < sVar24),
                       (0 < sVar25) * (sVar25 < 0x100) * (char)sVar25 - (0xff < sVar25));
      uVar14 = (undefined2)
               (CONCAT17(0xff,(uint7)(byte)((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 -
                                           (0xff < sVar23)) << 0x30) >> 0x30);
      uVar15 = CONCAT11((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10),
                        (0 < sVar7) * (sVar7 < 0x100) * (char)sVar7 - (0xff < sVar7));
      uVar16 = CONCAT13((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 - (0xff < sVar12),
                        CONCAT12((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 - (0xff < sVar9),uVar15
                                ));
      uVar17 = CONCAT15((0 < sVar31) * (sVar31 < 0x100) * (char)sVar31 - (0xff < sVar31),
                        CONCAT14((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 - (0xff < sVar11),
                                 uVar16));
      uVar46 = CONCAT11(0xff,(0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 - (0xff < sVar29));
      uVar47 = CONCAT13(0xff,CONCAT12((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                      (0xff < sVar39),uVar46));
      uVar48 = CONCAT15(0xff,CONCAT14((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 -
                                      (0xff < sVar30),uVar47));
      *(ulong *)(param_6 + lVar5 * 4) =
           CONCAT44(CONCAT22((short)CONCAT51(0xff,(0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 -
                                                  (0xff < sVar26)),
                             CONCAT11((0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                      (0xff < sVar19),
                                      (0 < sVar6) * (sVar6 < 0x100) * (char)sVar6 - (0xff < sVar6)))
                    ,CONCAT22(CONCAT11(0xff,(0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 -
                                            (0xff < sVar22)),
                              CONCAT11((0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 -
                                       (0xff < sVar32),
                                       (0 < sVar20) * (sVar20 < 0x100) * (char)sVar20 -
                                       (0xff < sVar20))));
      *(ulong *)(param_6 + 8 + lVar5 * 4) =
           CONCAT26(uVar14,CONCAT24(uVar2,CONCAT22((short)CONCAT31((int3)(CONCAT26(uVar14,
                                                  0xff0000000000) >> 0x28),
                                                  (0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 -
                                                  (0xff < sVar36)),
                                                  (short)CONCAT31(CONCAT21(uVar2,(0 < sVar38) *
                                                                                 (sVar38 < 0x100) *
                                                                                 (char)sVar38 -
                                                                                 (0xff < sVar38)),
                                                                  (0 < sVar8) * (sVar8 < 0x100) *
                                                                  (char)sVar8 - (0xff < sVar8)))));
      *(ulong *)(param_6 + 0x10 + lVar5 * 4) =
           CONCAT44((int)(CONCAT26((short)((uint)uVar47 >> 0x10),
                                   CONCAT24((short)((uint)uVar16 >> 0x10),uVar16)) >> 0x20),
                    CONCAT22(uVar46,uVar15));
      *(ulong *)(param_6 + 0x18 + lVar5 * 4) =
           CONCAT26((short)(CONCAT17(0xff,CONCAT16((0 < sVar35) * (sVar35 < 0x100) * (char)sVar35 -
                                                   (0xff < sVar35),uVar48)) >> 0x30),
                    CONCAT24((short)(CONCAT17((0 < sVar37) * (sVar37 < 0x100) * (char)sVar37 -
                                              (0xff < sVar37),
                                              CONCAT16((0 < sVar13) * (sVar13 < 0x100) *
                                                       (char)sVar13 - (0xff < sVar13),uVar17)) >>
                                    0x30),
                             CONCAT22((short)((uint6)uVar48 >> 0x20),(short)((uint6)uVar17 >> 0x20))
                            ));
      uVar3 = lVar5 + 8;
    } while (lVar5 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar3) break;
    uVar3 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

