/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb555_1_mmxext(long param_1,long param_2,long *param_3,undefined8 param_4,
                        undefined8 param_5,long param_6,undefined8 param_7,int param_8)

{
  long lVar1;
  undefined8 unaff_RBX;
  ulong uVar2;
  long lVar3;
  long lVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined8 uVar9;
  short sVar10;
  short sVar13;
  short sVar14;
  undefined8 uVar11;
  short sVar15;
  ulong uVar12;
  short sVar16;
  short sVar19;
  undefined8 uVar17;
  undefined8 uVar18;
  short sVar20;
  short sVar21;
  short sVar25;
  short sVar26;
  undefined8 uVar22;
  undefined8 uVar23;
  short sVar27;
  short sVar28;
  ulong uVar24;
  short sVar29;
  short sVar33;
  short sVar34;
  undefined8 uVar30;
  short sVar35;
  ulong uVar31;
  ulong uVar32;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar41;
  undefined8 uVar40;
  short sVar42;
  
  lVar1 = *param_3;
  if (param_8 < 0x800) {
    *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
    uVar2 = 0;
    while( true ) {
      do {
        lVar3 = uVar2 + *(long *)(param_1 + 0xce48);
        lVar4 = lVar3 - *(long *)(param_1 + 0xce48);
        uVar17 = psraw(*(undefined8 *)(lVar1 + uVar2),4);
        uVar22 = psraw(*(undefined8 *)(lVar1 + lVar3),4);
        uVar9 = *(undefined8 *)(param_1 + 0x9e00);
        uVar17 = CONCAT26((short)((ulong)uVar17 >> 0x30) - (short)((ulong)uVar9 >> 0x30),
                          CONCAT24((short)((ulong)uVar17 >> 0x20) - (short)((ulong)uVar9 >> 0x20),
                                   CONCAT22((short)((ulong)uVar17 >> 0x10) -
                                            (short)((ulong)uVar9 >> 0x10),
                                            (short)uVar17 - (short)uVar9)));
        uVar9 = *(undefined8 *)(param_1 + 0x9e08);
        uVar9 = CONCAT26((short)((ulong)uVar22 >> 0x30) - (short)((ulong)uVar9 >> 0x30),
                         CONCAT24((short)((ulong)uVar22 >> 0x20) - (short)((ulong)uVar9 >> 0x20),
                                  CONCAT22((short)((ulong)uVar22 >> 0x10) -
                                           (short)((ulong)uVar9 >> 0x10),
                                           (short)uVar22 - (short)uVar9)));
        uVar18 = pmulhw(uVar17,*(undefined8 *)(param_1 + 0x9df0));
        uVar23 = pmulhw(uVar9,*(undefined8 *)(param_1 + 0x9de8));
        uVar22 = psraw(*(undefined8 *)(param_2 + lVar4 * 2),4);
        uVar40 = psraw(*(undefined8 *)(param_2 + 8 + lVar4 * 2),4);
        uVar11 = pmulhw(uVar17,*(undefined8 *)(param_1 + 0x9de0));
        uVar30 = pmulhw(uVar9,*(undefined8 *)(param_1 + 0x9dd8));
        uVar9 = *(undefined8 *)(param_1 + 0x9df8);
        uVar17 = *(undefined8 *)(param_1 + 0x9df8);
        uVar9 = pmulhw(CONCAT26((short)((ulong)uVar22 >> 0x30) - (short)((ulong)uVar9 >> 0x30),
                                CONCAT24((short)((ulong)uVar22 >> 0x20) -
                                         (short)((ulong)uVar9 >> 0x20),
                                         CONCAT22((short)((ulong)uVar22 >> 0x10) -
                                                  (short)((ulong)uVar9 >> 0x10),
                                                  (short)uVar22 - (short)uVar9))),
                       *(undefined8 *)(param_1 + 0x9dd0));
        uVar17 = pmulhw(CONCAT26((short)((ulong)uVar40 >> 0x30) - (short)((ulong)uVar17 >> 0x30),
                                 CONCAT24((short)((ulong)uVar40 >> 0x20) -
                                          (short)((ulong)uVar17 >> 0x20),
                                          CONCAT22((short)((ulong)uVar40 >> 0x10) -
                                                   (short)((ulong)uVar17 >> 0x10),
                                                   (short)uVar40 - (short)uVar17))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        sVar20 = (short)uVar23 + (short)uVar18;
        sVar25 = (short)((ulong)uVar23 >> 0x10) + (short)((ulong)uVar18 >> 0x10);
        sVar26 = (short)((ulong)uVar23 >> 0x20) + (short)((ulong)uVar18 >> 0x20);
        sVar28 = (short)((ulong)uVar23 >> 0x30) + (short)((ulong)uVar18 >> 0x30);
        sVar15 = (short)((ulong)uVar11 >> 0x10);
        sVar35 = (short)((ulong)uVar30 >> 0x10);
        sVar21 = (short)uVar9;
        sVar10 = (short)uVar11 + sVar21;
        sVar5 = (short)((ulong)uVar9 >> 0x10);
        sVar13 = (short)uVar11 + sVar5;
        sVar27 = (short)((ulong)uVar9 >> 0x20);
        sVar14 = sVar15 + sVar27;
        sVar6 = (short)((ulong)uVar9 >> 0x30);
        sVar15 = sVar15 + sVar6;
        sVar29 = (short)uVar30 + sVar21;
        sVar33 = (short)uVar30 + sVar5;
        sVar34 = sVar35 + sVar27;
        sVar35 = sVar35 + sVar6;
        sVar21 = sVar20 + sVar21;
        sVar20 = sVar20 + sVar5;
        sVar27 = sVar25 + sVar27;
        sVar25 = sVar25 + sVar6;
        sVar6 = (short)((ulong)uVar11 >> 0x20);
        sVar8 = (short)((ulong)uVar11 >> 0x30);
        sVar37 = (short)((ulong)uVar30 >> 0x20);
        sVar39 = (short)((ulong)uVar30 >> 0x30);
        sVar16 = (short)uVar17;
        sVar5 = sVar6 + sVar16;
        sVar41 = (short)((ulong)uVar17 >> 0x10);
        sVar6 = sVar6 + sVar41;
        sVar19 = (short)((ulong)uVar17 >> 0x20);
        sVar7 = sVar8 + sVar19;
        sVar42 = (short)((ulong)uVar17 >> 0x30);
        sVar8 = sVar8 + sVar42;
        sVar36 = sVar37 + sVar16;
        sVar37 = sVar37 + sVar41;
        sVar38 = sVar39 + sVar19;
        sVar39 = sVar39 + sVar42;
        sVar16 = sVar26 + sVar16;
        sVar26 = sVar26 + sVar41;
        sVar19 = sVar28 + sVar19;
        sVar28 = sVar28 + sVar42;
        uVar2 = paddusb(CONCAT17((0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 - (0xff < sVar8),
                                 CONCAT16((0 < sVar7) * (sVar7 < 0x100) * (char)sVar7 -
                                          (0xff < sVar7),
                                          CONCAT15((0 < sVar6) * (sVar6 < 0x100) * (char)sVar6 -
                                                   (0xff < sVar6),
                                                   CONCAT14((0 < sVar5) * (sVar5 < 0x100) *
                                                            (char)sVar5 - (0xff < sVar5),
                                                            CONCAT13((0 < sVar15) * (sVar15 < 0x100)
                                                                     * (char)sVar15 -
                                                                     (0xff < sVar15),
                                                                     CONCAT12((0 < sVar14) *
                                                                              (sVar14 < 0x100) *
                                                                              (char)sVar14 -
                                                                              (0xff < sVar14),
                                                                              CONCAT11((0 < sVar13)
                                                                                       * (sVar13 < 
                                                  0x100) * (char)sVar13 - (0xff < sVar13),
                                                  (0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                                  (0xff < sVar10)))))))),
                        *(undefined8 *)(param_1 + 0x9dc8));
        uVar24 = paddusb(CONCAT17((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 - (0xff < sVar28),
                                  CONCAT16((0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                           (0xff < sVar19),
                                           CONCAT15((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 -
                                                    (0xff < sVar26),
                                                    CONCAT14((0 < sVar16) * (sVar16 < 0x100) *
                                                             (char)sVar16 - (0xff < sVar16),
                                                             CONCAT13((0 < sVar25) *
                                                                      (sVar25 < 0x100) *
                                                                      (char)sVar25 - (0xff < sVar25)
                                                                      ,CONCAT12((0 < sVar27) *
                                                                                (sVar27 < 0x100) *
                                                                                (char)sVar27 -
                                                                                (0xff < sVar27),
                                                                                CONCAT11((0 < sVar20
                                                                                         ) * (sVar20
                                                                                             < 0x100
                                                  ) * (char)sVar20 - (0xff < sVar20),
                                                  (0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 -
                                                  (0xff < sVar21)))))))),
                         *(undefined8 *)(param_1 + 0x9dc0));
        uVar31 = paddusb(CONCAT17((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 - (0xff < sVar39),
                                  CONCAT16((0 < sVar38) * (sVar38 < 0x100) * (char)sVar38 -
                                           (0xff < sVar38),
                                           CONCAT15((0 < sVar37) * (sVar37 < 0x100) * (char)sVar37 -
                                                    (0xff < sVar37),
                                                    CONCAT14((0 < sVar36) * (sVar36 < 0x100) *
                                                             (char)sVar36 - (0xff < sVar36),
                                                             CONCAT13((0 < sVar35) *
                                                                      (sVar35 < 0x100) *
                                                                      (char)sVar35 - (0xff < sVar35)
                                                                      ,CONCAT12((0 < sVar34) *
                                                                                (sVar34 < 0x100) *
                                                                                (char)sVar34 -
                                                                                (0xff < sVar34),
                                                                                CONCAT11((0 < sVar33
                                                                                         ) * (sVar33
                                                                                             < 0x100
                                                  ) * (char)sVar33 - (0xff < sVar33),
                                                  (0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 -
                                                  (0xff < sVar29)))))))),
                         *(undefined8 *)(param_1 + 0x9db8));
        uVar2 = uVar2 & bF8;
        uVar24 = uVar24 & bF8;
        uVar31 = uVar31 & bF8;
        uVar12 = uVar2 >> 3;
        uVar32 = uVar31 >> 1;
        *(ulong *)(param_6 + lVar4 * 2) =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)(uVar32 >> 0x18),
                                                                   (char)(uVar12 >> 0x18)),
                                                          (char)(uVar32 >> 0x10)),
                                                 (char)(uVar12 >> 0x10)),(char)(uVar32 >> 8)),
                               (char)(uVar12 >> 8)),CONCAT11((char)uVar32,(char)uVar12)) |
             (ulong)CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar24 >> 0x18)
                                                                     << 0x30) >> 0x28),
                                                             (char)(uVar24 >> 0x10)) << 0x20) >>
                                           0x18),(char)(uVar24 >> 8)),(ushort)(byte)uVar24) << 2;
        *(ulong *)(param_6 + 8 + lVar4 * 2) =
             CONCAT17((byte)(uVar31 >> 0x39),
                      CONCAT16((byte)(uVar2 >> 0x3b),
                               CONCAT15((char)(uVar32 >> 0x30),
                                        CONCAT14((char)((uint)(uVar2 >> 0x23) >> 0x10),
                                                 CONCAT13((char)(uVar32 >> 0x28),
                                                          CONCAT12((char)((uint6)(uVar2 >> 0x13) >>
                                                                         0x18),
                                                                   CONCAT11((char)(uVar32 >> 0x20),
                                                                            (char)(uVar12 >> 0x20)))
                                                         ))))) |
             (ulong)CONCAT16((char)(uVar24 >> 0x38),
                             (uint6)CONCAT14((char)(uVar24 >> 0x30),
                                             (uint)CONCAT12((char)(uVar24 >> 0x28),
                                                            (ushort)(byte)(uVar24 >> 0x20)))) << 2;
        uVar2 = lVar4 + 8;
      } while (lVar4 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
      if (*(ulong *)(param_1 + 0xbe10) <= uVar2) break;
      uVar2 = *(long *)(param_1 + 0xbe10) - 8;
    }
    return;
  }
  lVar3 = param_3[1];
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar2 = 0;
  while( true ) {
    do {
      uVar9 = *(undefined8 *)(lVar1 + uVar2);
      uVar17 = *(undefined8 *)(lVar3 + uVar2);
      lVar4 = uVar2 + *(long *)(param_1 + 0xce48);
      uVar22 = *(undefined8 *)(lVar1 + lVar4);
      uVar11 = *(undefined8 *)(lVar3 + lVar4);
      lVar4 = lVar4 - *(long *)(param_1 + 0xce48);
      uVar18 = *(undefined8 *)(param_1 + 0x9e00);
      uVar17 = CONCAT26(((ushort)((short)((ulong)uVar17 >> 0x30) + (short)((ulong)uVar9 >> 0x30)) >>
                        5) - (short)((ulong)uVar18 >> 0x30),
                        CONCAT24(((ushort)((short)((ulong)uVar17 >> 0x20) +
                                          (short)((ulong)uVar9 >> 0x20)) >> 5) -
                                 (short)((ulong)uVar18 >> 0x20),
                                 CONCAT22(((ushort)((short)((ulong)uVar17 >> 0x10) +
                                                   (short)((ulong)uVar9 >> 0x10)) >> 5) -
                                          (short)((ulong)uVar18 >> 0x10),
                                          ((ushort)((short)uVar17 + (short)uVar9) >> 5) -
                                          (short)uVar18)));
      uVar9 = *(undefined8 *)(param_1 + 0x9e08);
      uVar9 = CONCAT26(((ushort)((short)((ulong)uVar11 >> 0x30) + (short)((ulong)uVar22 >> 0x30)) >>
                       5) - (short)((ulong)uVar9 >> 0x30),
                       CONCAT24(((ushort)((short)((ulong)uVar11 >> 0x20) +
                                         (short)((ulong)uVar22 >> 0x20)) >> 5) -
                                (short)((ulong)uVar9 >> 0x20),
                                CONCAT22(((ushort)((short)((ulong)uVar11 >> 0x10) +
                                                  (short)((ulong)uVar22 >> 0x10)) >> 5) -
                                         (short)((ulong)uVar9 >> 0x10),
                                         ((ushort)((short)uVar11 + (short)uVar22) >> 5) -
                                         (short)uVar9)));
      uVar18 = pmulhw(uVar17,*(undefined8 *)(param_1 + 0x9df0));
      uVar23 = pmulhw(uVar9,*(undefined8 *)(param_1 + 0x9de8));
      uVar22 = psraw(*(undefined8 *)(param_2 + lVar4 * 2),4);
      uVar40 = psraw(*(undefined8 *)(param_2 + 8 + lVar4 * 2),4);
      uVar11 = pmulhw(uVar17,*(undefined8 *)(param_1 + 0x9de0));
      uVar30 = pmulhw(uVar9,*(undefined8 *)(param_1 + 0x9dd8));
      uVar9 = *(undefined8 *)(param_1 + 0x9df8);
      uVar17 = *(undefined8 *)(param_1 + 0x9df8);
      uVar9 = pmulhw(CONCAT26((short)((ulong)uVar22 >> 0x30) - (short)((ulong)uVar9 >> 0x30),
                              CONCAT24((short)((ulong)uVar22 >> 0x20) -
                                       (short)((ulong)uVar9 >> 0x20),
                                       CONCAT22((short)((ulong)uVar22 >> 0x10) -
                                                (short)((ulong)uVar9 >> 0x10),
                                                (short)uVar22 - (short)uVar9))),
                     *(undefined8 *)(param_1 + 0x9dd0));
      uVar17 = pmulhw(CONCAT26((short)((ulong)uVar40 >> 0x30) - (short)((ulong)uVar17 >> 0x30),
                               CONCAT24((short)((ulong)uVar40 >> 0x20) -
                                        (short)((ulong)uVar17 >> 0x20),
                                        CONCAT22((short)((ulong)uVar40 >> 0x10) -
                                                 (short)((ulong)uVar17 >> 0x10),
                                                 (short)uVar40 - (short)uVar17))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar20 = (short)uVar23 + (short)uVar18;
      sVar25 = (short)((ulong)uVar23 >> 0x10) + (short)((ulong)uVar18 >> 0x10);
      sVar26 = (short)((ulong)uVar23 >> 0x20) + (short)((ulong)uVar18 >> 0x20);
      sVar28 = (short)((ulong)uVar23 >> 0x30) + (short)((ulong)uVar18 >> 0x30);
      sVar15 = (short)((ulong)uVar11 >> 0x10);
      sVar35 = (short)((ulong)uVar30 >> 0x10);
      sVar21 = (short)uVar9;
      sVar10 = (short)uVar11 + sVar21;
      sVar5 = (short)((ulong)uVar9 >> 0x10);
      sVar13 = (short)uVar11 + sVar5;
      sVar27 = (short)((ulong)uVar9 >> 0x20);
      sVar14 = sVar15 + sVar27;
      sVar6 = (short)((ulong)uVar9 >> 0x30);
      sVar15 = sVar15 + sVar6;
      sVar29 = (short)uVar30 + sVar21;
      sVar33 = (short)uVar30 + sVar5;
      sVar34 = sVar35 + sVar27;
      sVar35 = sVar35 + sVar6;
      sVar21 = sVar20 + sVar21;
      sVar20 = sVar20 + sVar5;
      sVar27 = sVar25 + sVar27;
      sVar25 = sVar25 + sVar6;
      sVar6 = (short)((ulong)uVar11 >> 0x20);
      sVar8 = (short)((ulong)uVar11 >> 0x30);
      sVar37 = (short)((ulong)uVar30 >> 0x20);
      sVar39 = (short)((ulong)uVar30 >> 0x30);
      sVar16 = (short)uVar17;
      sVar5 = sVar6 + sVar16;
      sVar41 = (short)((ulong)uVar17 >> 0x10);
      sVar6 = sVar6 + sVar41;
      sVar19 = (short)((ulong)uVar17 >> 0x20);
      sVar7 = sVar8 + sVar19;
      sVar42 = (short)((ulong)uVar17 >> 0x30);
      sVar8 = sVar8 + sVar42;
      sVar36 = sVar37 + sVar16;
      sVar37 = sVar37 + sVar41;
      sVar38 = sVar39 + sVar19;
      sVar39 = sVar39 + sVar42;
      sVar16 = sVar26 + sVar16;
      sVar26 = sVar26 + sVar41;
      sVar19 = sVar28 + sVar19;
      sVar28 = sVar28 + sVar42;
      uVar2 = paddusb(CONCAT17((0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 - (0xff < sVar8),
                               CONCAT16((0 < sVar7) * (sVar7 < 0x100) * (char)sVar7 - (0xff < sVar7)
                                        ,CONCAT15((0 < sVar6) * (sVar6 < 0x100) * (char)sVar6 -
                                                  (0xff < sVar6),
                                                  CONCAT14((0 < sVar5) * (sVar5 < 0x100) *
                                                           (char)sVar5 - (0xff < sVar5),
                                                           CONCAT13((0 < sVar15) * (sVar15 < 0x100)
                                                                    * (char)sVar15 - (0xff < sVar15)
                                                                    ,CONCAT12((0 < sVar14) *
                                                                              (sVar14 < 0x100) *
                                                                              (char)sVar14 -
                                                                              (0xff < sVar14),
                                                                              CONCAT11((0 < sVar13)
                                                                                       * (sVar13 < 
                                                  0x100) * (char)sVar13 - (0xff < sVar13),
                                                  (0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                                  (0xff < sVar10)))))))),
                      *(undefined8 *)(param_1 + 0x9dc8));
      uVar24 = paddusb(CONCAT17((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 - (0xff < sVar28),
                                CONCAT16((0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                         (0xff < sVar19),
                                         CONCAT15((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 -
                                                  (0xff < sVar26),
                                                  CONCAT14((0 < sVar16) * (sVar16 < 0x100) *
                                                           (char)sVar16 - (0xff < sVar16),
                                                           CONCAT13((0 < sVar25) * (sVar25 < 0x100)
                                                                    * (char)sVar25 - (0xff < sVar25)
                                                                    ,CONCAT12((0 < sVar27) *
                                                                              (sVar27 < 0x100) *
                                                                              (char)sVar27 -
                                                                              (0xff < sVar27),
                                                                              CONCAT11((0 < sVar20)
                                                                                       * (sVar20 < 
                                                  0x100) * (char)sVar20 - (0xff < sVar20),
                                                  (0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 -
                                                  (0xff < sVar21)))))))),
                       *(undefined8 *)(param_1 + 0x9dc0));
      uVar31 = paddusb(CONCAT17((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 - (0xff < sVar39),
                                CONCAT16((0 < sVar38) * (sVar38 < 0x100) * (char)sVar38 -
                                         (0xff < sVar38),
                                         CONCAT15((0 < sVar37) * (sVar37 < 0x100) * (char)sVar37 -
                                                  (0xff < sVar37),
                                                  CONCAT14((0 < sVar36) * (sVar36 < 0x100) *
                                                           (char)sVar36 - (0xff < sVar36),
                                                           CONCAT13((0 < sVar35) * (sVar35 < 0x100)
                                                                    * (char)sVar35 - (0xff < sVar35)
                                                                    ,CONCAT12((0 < sVar34) *
                                                                              (sVar34 < 0x100) *
                                                                              (char)sVar34 -
                                                                              (0xff < sVar34),
                                                                              CONCAT11((0 < sVar33)
                                                                                       * (sVar33 < 
                                                  0x100) * (char)sVar33 - (0xff < sVar33),
                                                  (0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 -
                                                  (0xff < sVar29)))))))),
                       *(undefined8 *)(param_1 + 0x9db8));
      uVar2 = uVar2 & bF8;
      uVar24 = uVar24 & bF8;
      uVar31 = uVar31 & bF8;
      uVar12 = uVar2 >> 3;
      uVar32 = uVar31 >> 1;
      *(ulong *)(param_6 + lVar4 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)(uVar32 >> 0x18),
                                                                 (char)(uVar12 >> 0x18)),
                                                        (char)(uVar32 >> 0x10)),
                                               (char)(uVar12 >> 0x10)),(char)(uVar32 >> 8)),
                             (char)(uVar12 >> 8)),CONCAT11((char)uVar32,(char)uVar12)) |
           (ulong)CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar24 >> 0x18) <<
                                                                   0x30) >> 0x28),
                                                           (char)(uVar24 >> 0x10)) << 0x20) >> 0x18)
                                    ,(char)(uVar24 >> 8)),(ushort)(byte)uVar24) << 2;
      *(ulong *)(param_6 + 8 + lVar4 * 2) =
           CONCAT17((byte)(uVar31 >> 0x39),
                    CONCAT16((byte)(uVar2 >> 0x3b),
                             CONCAT15((char)(uVar32 >> 0x30),
                                      CONCAT14((char)((uint)(uVar2 >> 0x23) >> 0x10),
                                               CONCAT13((char)(uVar32 >> 0x28),
                                                        CONCAT12((char)((uint6)(uVar2 >> 0x13) >>
                                                                       0x18),
                                                                 CONCAT11((char)(uVar32 >> 0x20),
                                                                          (char)(uVar12 >> 0x20)))))
                                     ))) |
           (ulong)CONCAT16((char)(uVar24 >> 0x38),
                           (uint6)CONCAT14((char)(uVar24 >> 0x30),
                                           (uint)CONCAT12((char)(uVar24 >> 0x28),
                                                          (ushort)(byte)(uVar24 >> 0x20)))) << 2;
      uVar2 = lVar4 + 8;
    } while (lVar4 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar2) break;
    uVar2 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

