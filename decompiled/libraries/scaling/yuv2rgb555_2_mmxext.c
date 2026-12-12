/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb555_2_mmxext(long param_1,long *param_2,long *param_3,undefined8 param_4,
                        undefined8 param_5,long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 unaff_RBX;
  ulong uVar5;
  long lVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined8 uVar11;
  short sVar12;
  short sVar16;
  short sVar17;
  undefined8 uVar13;
  undefined8 uVar14;
  short sVar18;
  ulong uVar15;
  short sVar19;
  short sVar21;
  undefined8 uVar20;
  short sVar22;
  short sVar23;
  short sVar28;
  short sVar29;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  short sVar30;
  short sVar31;
  ulong uVar27;
  short sVar32;
  short sVar37;
  short sVar38;
  undefined8 uVar33;
  undefined8 uVar34;
  short sVar39;
  ulong uVar35;
  ulong uVar36;
  short sVar40;
  short sVar42;
  short sVar43;
  undefined8 uVar41;
  short sVar44;
  short sVar46;
  undefined8 uVar45;
  short sVar47;
  
  lVar1 = param_3[1];
  lVar2 = param_2[1];
  lVar3 = *param_2;
  lVar4 = *param_3;
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar5 = 0;
  while( true ) {
    do {
      uVar11 = *(undefined8 *)(lVar4 + uVar5);
      uVar20 = *(undefined8 *)(lVar1 + uVar5);
      lVar6 = uVar5 + *(long *)(param_1 + 0xce48);
      uVar24 = *(undefined8 *)(lVar4 + lVar6);
      uVar14 = *(undefined8 *)(lVar1 + lVar6);
      lVar6 = lVar6 - *(long *)(param_1 + 0xce48);
      uVar13 = pmulhw(CONCAT26((short)((ulong)uVar11 >> 0x30) - (short)((ulong)uVar20 >> 0x30),
                               CONCAT24((short)((ulong)uVar11 >> 0x20) -
                                        (short)((ulong)uVar20 >> 0x20),
                                        CONCAT22((short)((ulong)uVar11 >> 0x10) -
                                                 (short)((ulong)uVar20 >> 0x10),
                                                 (short)uVar11 - (short)uVar20))),
                      *(undefined8 *)(param_1 + 0xae18));
      uVar33 = pmulhw(CONCAT26((short)((ulong)uVar24 >> 0x30) - (short)((ulong)uVar14 >> 0x30),
                               CONCAT24((short)((ulong)uVar24 >> 0x20) -
                                        (short)((ulong)uVar14 >> 0x20),
                                        CONCAT22((short)((ulong)uVar24 >> 0x10) -
                                                 (short)((ulong)uVar14 >> 0x10),
                                                 (short)uVar24 - (short)uVar14))),
                      *(undefined8 *)(param_1 + 0xae18));
      uVar20 = psraw(uVar20,4);
      uVar24 = psraw(uVar14,4);
      uVar11 = *(undefined8 *)(param_1 + 0x9e00);
      uVar34 = CONCAT26(((short)((ulong)uVar20 >> 0x30) + (short)((ulong)uVar13 >> 0x30)) -
                        (short)((ulong)uVar11 >> 0x30),
                        CONCAT24(((short)((ulong)uVar20 >> 0x20) + (short)((ulong)uVar13 >> 0x20)) -
                                 (short)((ulong)uVar11 >> 0x20),
                                 CONCAT22(((short)((ulong)uVar20 >> 0x10) +
                                          (short)((ulong)uVar13 >> 0x10)) -
                                          (short)((ulong)uVar11 >> 0x10),
                                          ((short)uVar20 + (short)uVar13) - (short)uVar11)));
      uVar11 = *(undefined8 *)(param_1 + 0x9e08);
      uVar25 = CONCAT26(((short)((ulong)uVar24 >> 0x30) + (short)((ulong)uVar33 >> 0x30)) -
                        (short)((ulong)uVar11 >> 0x30),
                        CONCAT24(((short)((ulong)uVar24 >> 0x20) + (short)((ulong)uVar33 >> 0x20)) -
                                 (short)((ulong)uVar11 >> 0x20),
                                 CONCAT22(((short)((ulong)uVar24 >> 0x10) +
                                          (short)((ulong)uVar33 >> 0x10)) -
                                          (short)((ulong)uVar11 >> 0x10),
                                          ((short)uVar24 + (short)uVar33) - (short)uVar11)));
      uVar33 = pmulhw(uVar34,*(undefined8 *)(param_1 + 0x9df0));
      uVar26 = pmulhw(uVar25,*(undefined8 *)(param_1 + 0x9de8));
      uVar11 = *(undefined8 *)(lVar3 + lVar6 * 2);
      uVar20 = *(undefined8 *)(lVar2 + lVar6 * 2);
      uVar24 = *(undefined8 *)(lVar3 + 8 + lVar6 * 2);
      uVar14 = *(undefined8 *)(lVar2 + 8 + lVar6 * 2);
      uVar13 = pmulhw(CONCAT26((short)((ulong)uVar11 >> 0x30) - (short)((ulong)uVar20 >> 0x30),
                               CONCAT24((short)((ulong)uVar11 >> 0x20) -
                                        (short)((ulong)uVar20 >> 0x20),
                                        CONCAT22((short)((ulong)uVar11 >> 0x10) -
                                                 (short)((ulong)uVar20 >> 0x10),
                                                 (short)uVar11 - (short)uVar20))),
                      *(undefined8 *)(param_1 + 0x9e18));
      uVar41 = pmulhw(CONCAT26((short)((ulong)uVar24 >> 0x30) - (short)((ulong)uVar14 >> 0x30),
                               CONCAT24((short)((ulong)uVar24 >> 0x20) -
                                        (short)((ulong)uVar14 >> 0x20),
                                        CONCAT22((short)((ulong)uVar24 >> 0x10) -
                                                 (short)((ulong)uVar14 >> 0x10),
                                                 (short)uVar24 - (short)uVar14))),
                      *(undefined8 *)(param_1 + 0x9e18));
      uVar24 = psraw(uVar20,4);
      uVar45 = psraw(uVar14,4);
      uVar14 = pmulhw(uVar34,*(undefined8 *)(param_1 + 0x9de0));
      uVar34 = pmulhw(uVar25,*(undefined8 *)(param_1 + 0x9dd8));
      uVar11 = *(undefined8 *)(param_1 + 0x9df8);
      uVar20 = *(undefined8 *)(param_1 + 0x9df8);
      uVar11 = pmulhw(CONCAT26(((short)((ulong)uVar24 >> 0x30) + (short)((ulong)uVar13 >> 0x30)) -
                               (short)((ulong)uVar11 >> 0x30),
                               CONCAT24(((short)((ulong)uVar24 >> 0x20) +
                                        (short)((ulong)uVar13 >> 0x20)) -
                                        (short)((ulong)uVar11 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar24 >> 0x10) +
                                                 (short)((ulong)uVar13 >> 0x10)) -
                                                 (short)((ulong)uVar11 >> 0x10),
                                                 ((short)uVar24 + (short)uVar13) - (short)uVar11))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar20 = pmulhw(CONCAT26(((short)((ulong)uVar45 >> 0x30) + (short)((ulong)uVar41 >> 0x30)) -
                               (short)((ulong)uVar20 >> 0x30),
                               CONCAT24(((short)((ulong)uVar45 >> 0x20) +
                                        (short)((ulong)uVar41 >> 0x20)) -
                                        (short)((ulong)uVar20 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar45 >> 0x10) +
                                                 (short)((ulong)uVar41 >> 0x10)) -
                                                 (short)((ulong)uVar20 >> 0x10),
                                                 ((short)uVar45 + (short)uVar41) - (short)uVar20))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar22 = (short)uVar26 + (short)uVar33;
      sVar28 = (short)((ulong)uVar26 >> 0x10) + (short)((ulong)uVar33 >> 0x10);
      sVar29 = (short)((ulong)uVar26 >> 0x20) + (short)((ulong)uVar33 >> 0x20);
      sVar31 = (short)((ulong)uVar26 >> 0x30) + (short)((ulong)uVar33 >> 0x30);
      sVar18 = (short)((ulong)uVar14 >> 0x10);
      sVar39 = (short)((ulong)uVar34 >> 0x10);
      sVar23 = (short)uVar11;
      sVar12 = (short)uVar14 + sVar23;
      sVar7 = (short)((ulong)uVar11 >> 0x10);
      sVar16 = (short)uVar14 + sVar7;
      sVar30 = (short)((ulong)uVar11 >> 0x20);
      sVar17 = sVar18 + sVar30;
      sVar8 = (short)((ulong)uVar11 >> 0x30);
      sVar18 = sVar18 + sVar8;
      sVar32 = (short)uVar34 + sVar23;
      sVar37 = (short)uVar34 + sVar7;
      sVar38 = sVar39 + sVar30;
      sVar39 = sVar39 + sVar8;
      sVar23 = sVar22 + sVar23;
      sVar22 = sVar22 + sVar7;
      sVar30 = sVar28 + sVar30;
      sVar28 = sVar28 + sVar8;
      sVar8 = (short)((ulong)uVar14 >> 0x20);
      sVar10 = (short)((ulong)uVar14 >> 0x30);
      sVar42 = (short)((ulong)uVar34 >> 0x20);
      sVar44 = (short)((ulong)uVar34 >> 0x30);
      sVar19 = (short)uVar20;
      sVar7 = sVar8 + sVar19;
      sVar46 = (short)((ulong)uVar20 >> 0x10);
      sVar8 = sVar8 + sVar46;
      sVar21 = (short)((ulong)uVar20 >> 0x20);
      sVar9 = sVar10 + sVar21;
      sVar47 = (short)((ulong)uVar20 >> 0x30);
      sVar10 = sVar10 + sVar47;
      sVar40 = sVar42 + sVar19;
      sVar42 = sVar42 + sVar46;
      sVar43 = sVar44 + sVar21;
      sVar44 = sVar44 + sVar47;
      sVar19 = sVar29 + sVar19;
      sVar29 = sVar29 + sVar46;
      sVar21 = sVar31 + sVar21;
      sVar31 = sVar31 + sVar47;
      uVar5 = paddusb(CONCAT17((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10),
                               CONCAT16((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 - (0xff < sVar9)
                                        ,CONCAT15((0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 -
                                                  (0xff < sVar8),
                                                  CONCAT14((0 < sVar7) * (sVar7 < 0x100) *
                                                           (char)sVar7 - (0xff < sVar7),
                                                           CONCAT13((0 < sVar18) * (sVar18 < 0x100)
                                                                    * (char)sVar18 - (0xff < sVar18)
                                                                    ,CONCAT12((0 < sVar17) *
                                                                              (sVar17 < 0x100) *
                                                                              (char)sVar17 -
                                                                              (0xff < sVar17),
                                                                              CONCAT11((0 < sVar16)
                                                                                       * (sVar16 < 
                                                  0x100) * (char)sVar16 - (0xff < sVar16),
                                                  (0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 -
                                                  (0xff < sVar12)))))))),
                      *(undefined8 *)(param_1 + 0x9dc8));
      uVar27 = paddusb(CONCAT17((0 < sVar31) * (sVar31 < 0x100) * (char)sVar31 - (0xff < sVar31),
                                CONCAT16((0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 -
                                         (0xff < sVar21),
                                         CONCAT15((0 < sVar29) * (sVar29 < 0x100) * (char)sVar29 -
                                                  (0xff < sVar29),
                                                  CONCAT14((0 < sVar19) * (sVar19 < 0x100) *
                                                           (char)sVar19 - (0xff < sVar19),
                                                           CONCAT13((0 < sVar28) * (sVar28 < 0x100)
                                                                    * (char)sVar28 - (0xff < sVar28)
                                                                    ,CONCAT12((0 < sVar30) *
                                                                              (sVar30 < 0x100) *
                                                                              (char)sVar30 -
                                                                              (0xff < sVar30),
                                                                              CONCAT11((0 < sVar22)
                                                                                       * (sVar22 < 
                                                  0x100) * (char)sVar22 - (0xff < sVar22),
                                                  (0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 -
                                                  (0xff < sVar23)))))))),
                       *(undefined8 *)(param_1 + 0x9dc0));
      uVar35 = paddusb(CONCAT17((0 < sVar44) * (sVar44 < 0x100) * (char)sVar44 - (0xff < sVar44),
                                CONCAT16((0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 -
                                         (0xff < sVar43),
                                         CONCAT15((0 < sVar42) * (sVar42 < 0x100) * (char)sVar42 -
                                                  (0xff < sVar42),
                                                  CONCAT14((0 < sVar40) * (sVar40 < 0x100) *
                                                           (char)sVar40 - (0xff < sVar40),
                                                           CONCAT13((0 < sVar39) * (sVar39 < 0x100)
                                                                    * (char)sVar39 - (0xff < sVar39)
                                                                    ,CONCAT12((0 < sVar38) *
                                                                              (sVar38 < 0x100) *
                                                                              (char)sVar38 -
                                                                              (0xff < sVar38),
                                                                              CONCAT11((0 < sVar37)
                                                                                       * (sVar37 < 
                                                  0x100) * (char)sVar37 - (0xff < sVar37),
                                                  (0 < sVar32) * (sVar32 < 0x100) * (char)sVar32 -
                                                  (0xff < sVar32)))))))),
                       *(undefined8 *)(param_1 + 0x9db8));
      uVar5 = uVar5 & bF8;
      uVar27 = uVar27 & bF8;
      uVar35 = uVar35 & bF8;
      uVar15 = uVar5 >> 3;
      uVar36 = uVar35 >> 1;
      *(ulong *)(param_6 + lVar6 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)(uVar36 >> 0x18),
                                                                 (char)(uVar15 >> 0x18)),
                                                        (char)(uVar36 >> 0x10)),
                                               (char)(uVar15 >> 0x10)),(char)(uVar36 >> 8)),
                             (char)(uVar15 >> 8)),CONCAT11((char)uVar36,(char)uVar15)) |
           (ulong)CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar27 >> 0x18) <<
                                                                   0x30) >> 0x28),
                                                           (char)(uVar27 >> 0x10)) << 0x20) >> 0x18)
                                    ,(char)(uVar27 >> 8)),(ushort)(byte)uVar27) << 2;
      *(ulong *)(param_6 + 8 + lVar6 * 2) =
           CONCAT17((byte)(uVar35 >> 0x39),
                    CONCAT16((byte)(uVar5 >> 0x3b),
                             CONCAT15((char)(uVar36 >> 0x30),
                                      CONCAT14((char)((uint)(uVar5 >> 0x23) >> 0x10),
                                               CONCAT13((char)(uVar36 >> 0x28),
                                                        CONCAT12((char)((uint6)(uVar5 >> 0x13) >>
                                                                       0x18),
                                                                 CONCAT11((char)(uVar36 >> 0x20),
                                                                          (char)(uVar15 >> 0x20)))))
                                     ))) |
           (ulong)CONCAT16((char)(uVar27 >> 0x38),
                           (uint6)CONCAT14((char)(uVar27 >> 0x30),
                                           (uint)CONCAT12((char)(uVar27 >> 0x28),
                                                          (ushort)(byte)(uVar27 >> 0x20)))) << 2;
      uVar5 = lVar6 + 8;
    } while (lVar6 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar5) break;
    uVar5 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

