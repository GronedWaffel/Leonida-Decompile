/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb555_X_ar_mmxext(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  short sVar7;
  short sVar9;
  short sVar10;
  undefined8 uVar8;
  short sVar11;
  undefined8 uVar12;
  short sVar13;
  short sVar17;
  short sVar18;
  undefined8 uVar14;
  short sVar19;
  ulong uVar15;
  ulong uVar16;
  short sVar20;
  short sVar23;
  undefined8 uVar21;
  undefined8 uVar22;
  short sVar24;
  short sVar25;
  int iVar26;
  short sVar31;
  int iVar33;
  undefined8 uVar27;
  undefined8 uVar28;
  short sVar30;
  short sVar32;
  short sVar34;
  ulong uVar29;
  short sVar35;
  int iVar36;
  short sVar41;
  int iVar42;
  undefined8 uVar37;
  short sVar40;
  short sVar43;
  ulong uVar38;
  ulong uVar39;
  short sVar44;
  int iVar45;
  short sVar46;
  short sVar47;
  int iVar48;
  short sVar49;
  int iVar50;
  short sVar52;
  int iVar53;
  undefined8 uVar51;
  short sVar54;
  long in_stack_00000020;
  int in_stack_00000028;
  
  uVar3 = (ulong)in_stack_00000028;
  lVar2 = *(long *)(param_1 + 0xce48);
  uVar4 = 0;
  while( true ) {
    do {
      plVar5 = (long *)(param_1 + 0xae10);
      lVar6 = *plVar5;
      iVar26 = 0;
      iVar33 = 0;
      iVar36 = 0;
      iVar42 = 0;
      iVar45 = 0;
      iVar48 = 0;
      iVar50 = 0;
      iVar53 = 0;
      do {
        uVar21 = *(undefined8 *)(lVar6 + uVar4);
        uVar27 = *(undefined8 *)(lVar6 + lVar2 + uVar4);
        uVar14 = *(undefined8 *)(plVar5[1] + uVar4);
        lVar1 = plVar5[2];
        uVar8 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar14 >> 0x10),
                                          (short)((ulong)uVar21 >> 0x10)),
                                 CONCAT22((short)uVar14,(short)uVar21)),lVar1);
        uVar21 = pmaddwd(CONCAT26((short)((ulong)uVar14 >> 0x30),
                                  CONCAT24((short)((ulong)uVar21 >> 0x30),
                                           CONCAT22((short)((ulong)uVar14 >> 0x20),
                                                    (short)((ulong)uVar21 >> 0x20)))),lVar1);
        iVar26 = iVar26 + (int)uVar8;
        iVar33 = iVar33 + (int)((ulong)uVar8 >> 0x20);
        iVar36 = iVar36 + (int)uVar21;
        iVar42 = iVar42 + (int)((ulong)uVar21 >> 0x20);
        uVar21 = *(undefined8 *)(plVar5[1] + lVar2 + uVar4);
        lVar6 = plVar5[3];
        plVar5 = plVar5 + 3;
        uVar14 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar21 >> 0x10),
                                           (short)((ulong)uVar27 >> 0x10)),
                                  CONCAT22((short)uVar21,(short)uVar27)),lVar1);
        uVar21 = pmaddwd(CONCAT26((short)((ulong)uVar21 >> 0x30),
                                  CONCAT24((short)((ulong)uVar27 >> 0x30),
                                           CONCAT22((short)((ulong)uVar21 >> 0x20),
                                                    (short)((ulong)uVar27 >> 0x20)))),lVar1);
        iVar45 = iVar45 + (int)uVar14;
        iVar48 = iVar48 + (int)((ulong)uVar14 >> 0x20);
        iVar50 = iVar50 + (int)uVar21;
        iVar53 = iVar53 + (int)((ulong)uVar21 >> 0x20);
      } while (lVar6 != 0);
      uVar21 = *(undefined8 *)(param_1 + 0xbe20);
      uVar27 = packssdw(CONCAT44(iVar33 >> 0x10,iVar26 >> 0x10),
                        CONCAT44(iVar42 >> 0x10,iVar36 >> 0x10));
      uVar14 = packssdw(CONCAT44(iVar48 >> 0x10,iVar45 >> 0x10),
                        CONCAT44(iVar53 >> 0x10,iVar50 >> 0x10));
      sVar7 = (short)((ulong)uVar21 >> 0x10);
      sVar9 = (short)((ulong)uVar21 >> 0x20);
      sVar10 = (short)((ulong)uVar21 >> 0x30);
      *(ulong *)(param_1 + 0xbe28) =
           CONCAT26((short)((ulong)uVar27 >> 0x30) + sVar10,
                    CONCAT24((short)((ulong)uVar27 >> 0x20) + sVar9,
                             CONCAT22((short)((ulong)uVar27 >> 0x10) + sVar7,
                                      (short)uVar27 + (short)uVar21)));
      *(ulong *)(param_1 + 0xbe30) =
           CONCAT26((short)((ulong)uVar14 >> 0x30) + sVar10,
                    CONCAT24((short)((ulong)uVar14 >> 0x20) + sVar9,
                             CONCAT22((short)((ulong)uVar14 >> 0x10) + sVar7,
                                      (short)uVar14 + (short)uVar21)));
      plVar5 = (long *)(param_1 + 0x9e10);
      lVar6 = *plVar5;
      iVar26 = 0;
      iVar33 = 0;
      iVar36 = 0;
      iVar42 = 0;
      iVar50 = 0;
      iVar53 = 0;
      iVar45 = 0;
      iVar48 = 0;
      do {
        uVar21 = *(undefined8 *)(lVar6 + uVar4 * 2);
        uVar27 = *(undefined8 *)(lVar6 + 8 + uVar4 * 2);
        uVar14 = *(undefined8 *)(plVar5[1] + uVar4 * 2);
        lVar1 = plVar5[2];
        uVar8 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar14 >> 0x10),
                                          (short)((ulong)uVar21 >> 0x10)),
                                 CONCAT22((short)uVar14,(short)uVar21)),lVar1);
        uVar21 = pmaddwd(CONCAT26((short)((ulong)uVar14 >> 0x30),
                                  CONCAT24((short)((ulong)uVar21 >> 0x30),
                                           CONCAT22((short)((ulong)uVar14 >> 0x20),
                                                    (short)((ulong)uVar21 >> 0x20)))),lVar1);
        iVar26 = iVar26 + (int)uVar8;
        iVar33 = iVar33 + (int)((ulong)uVar8 >> 0x20);
        iVar36 = iVar36 + (int)uVar21;
        iVar42 = iVar42 + (int)((ulong)uVar21 >> 0x20);
        uVar21 = *(undefined8 *)(plVar5[1] + 8 + uVar4 * 2);
        lVar6 = plVar5[3];
        plVar5 = plVar5 + 3;
        uVar14 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar21 >> 0x10),
                                           (short)((ulong)uVar27 >> 0x10)),
                                  CONCAT22((short)uVar21,(short)uVar27)),lVar1);
        uVar21 = pmaddwd(CONCAT26((short)((ulong)uVar21 >> 0x30),
                                  CONCAT24((short)((ulong)uVar27 >> 0x30),
                                           CONCAT22((short)((ulong)uVar21 >> 0x20),
                                                    (short)((ulong)uVar27 >> 0x20)))),lVar1);
        iVar50 = iVar50 + (int)uVar14;
        iVar53 = iVar53 + (int)((ulong)uVar14 >> 0x20);
        iVar45 = iVar45 + (int)uVar21;
        iVar48 = iVar48 + (int)((ulong)uVar21 >> 0x20);
      } while (lVar6 != 0);
      uVar21 = *(undefined8 *)(param_1 + 0xbe20);
      uVar12 = packssdw(CONCAT44(iVar33 >> 0x10,iVar26 >> 0x10),
                        CONCAT44(iVar42 >> 0x10,iVar36 >> 0x10));
      uVar51 = packssdw(CONCAT44(iVar53 >> 0x10,iVar50 >> 0x10),
                        CONCAT44(iVar48 >> 0x10,iVar45 >> 0x10));
      sVar7 = (short)((ulong)uVar21 >> 0x10);
      sVar9 = (short)((ulong)uVar21 >> 0x20);
      sVar10 = (short)((ulong)uVar21 >> 0x30);
      uVar27 = *(undefined8 *)(param_1 + 0xbe28);
      uVar14 = *(undefined8 *)(param_1 + 0xbe30);
      uVar8 = *(undefined8 *)(param_1 + 0x9e00);
      uVar8 = CONCAT26((short)((ulong)uVar27 >> 0x30) - (short)((ulong)uVar8 >> 0x30),
                       CONCAT24((short)((ulong)uVar27 >> 0x20) - (short)((ulong)uVar8 >> 0x20),
                                CONCAT22((short)((ulong)uVar27 >> 0x10) -
                                         (short)((ulong)uVar8 >> 0x10),(short)uVar27 - (short)uVar8)
                               ));
      uVar27 = *(undefined8 *)(param_1 + 0x9e08);
      uVar27 = CONCAT26((short)((ulong)uVar14 >> 0x30) - (short)((ulong)uVar27 >> 0x30),
                        CONCAT24((short)((ulong)uVar14 >> 0x20) - (short)((ulong)uVar27 >> 0x20),
                                 CONCAT22((short)((ulong)uVar14 >> 0x10) -
                                          (short)((ulong)uVar27 >> 0x10),
                                          (short)uVar14 - (short)uVar27)));
      uVar22 = pmulhw(uVar8,*(undefined8 *)(param_1 + 0x9df0));
      uVar28 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9de8));
      uVar8 = pmulhw(uVar8,*(undefined8 *)(param_1 + 0x9de0));
      uVar37 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9dd8));
      uVar27 = *(undefined8 *)(param_1 + 0x9df8);
      uVar14 = *(undefined8 *)(param_1 + 0x9df8);
      uVar27 = pmulhw(CONCAT26(((short)((ulong)uVar12 >> 0x30) + sVar10) -
                               (short)((ulong)uVar27 >> 0x30),
                               CONCAT24(((short)((ulong)uVar12 >> 0x20) + sVar9) -
                                        (short)((ulong)uVar27 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar12 >> 0x10) + sVar7) -
                                                 (short)((ulong)uVar27 >> 0x10),
                                                 ((short)uVar12 + (short)uVar21) - (short)uVar27))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar21 = pmulhw(CONCAT26(((short)((ulong)uVar51 >> 0x30) + sVar10) -
                               (short)((ulong)uVar14 >> 0x30),
                               CONCAT24(((short)((ulong)uVar51 >> 0x20) + sVar9) -
                                        (short)((ulong)uVar14 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar51 >> 0x10) + sVar7) -
                                                 (short)((ulong)uVar14 >> 0x10),
                                                 ((short)uVar51 + (short)uVar21) - (short)uVar14))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar24 = (short)uVar28 + (short)uVar22;
      sVar30 = (short)((ulong)uVar28 >> 0x10) + (short)((ulong)uVar22 >> 0x10);
      sVar31 = (short)((ulong)uVar28 >> 0x20) + (short)((ulong)uVar22 >> 0x20);
      sVar34 = (short)((ulong)uVar28 >> 0x30) + (short)((ulong)uVar22 >> 0x30);
      sVar19 = (short)((ulong)uVar8 >> 0x10);
      sVar43 = (short)((ulong)uVar37 >> 0x10);
      sVar25 = (short)uVar27;
      sVar13 = (short)uVar8 + sVar25;
      sVar7 = (short)((ulong)uVar27 >> 0x10);
      sVar17 = (short)uVar8 + sVar7;
      sVar32 = (short)((ulong)uVar27 >> 0x20);
      sVar18 = sVar19 + sVar32;
      sVar9 = (short)((ulong)uVar27 >> 0x30);
      sVar19 = sVar19 + sVar9;
      sVar35 = (short)uVar37 + sVar25;
      sVar40 = (short)uVar37 + sVar7;
      sVar41 = sVar43 + sVar32;
      sVar43 = sVar43 + sVar9;
      sVar25 = sVar24 + sVar25;
      sVar24 = sVar24 + sVar7;
      sVar32 = sVar30 + sVar32;
      sVar30 = sVar30 + sVar9;
      sVar9 = (short)((ulong)uVar8 >> 0x20);
      sVar11 = (short)((ulong)uVar8 >> 0x30);
      sVar46 = (short)((ulong)uVar37 >> 0x20);
      sVar49 = (short)((ulong)uVar37 >> 0x30);
      sVar20 = (short)uVar21;
      sVar7 = sVar9 + sVar20;
      sVar52 = (short)((ulong)uVar21 >> 0x10);
      sVar9 = sVar9 + sVar52;
      sVar23 = (short)((ulong)uVar21 >> 0x20);
      sVar10 = sVar11 + sVar23;
      sVar54 = (short)((ulong)uVar21 >> 0x30);
      sVar11 = sVar11 + sVar54;
      sVar44 = sVar46 + sVar20;
      sVar46 = sVar46 + sVar52;
      sVar47 = sVar49 + sVar23;
      sVar49 = sVar49 + sVar54;
      sVar20 = sVar31 + sVar20;
      sVar31 = sVar31 + sVar52;
      sVar23 = sVar34 + sVar23;
      sVar34 = sVar34 + sVar54;
      uVar15 = paddusb(CONCAT17((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 - (0xff < sVar11),
                                CONCAT16((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                         (0xff < sVar10),
                                         CONCAT15((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 -
                                                  (0xff < sVar9),
                                                  CONCAT14((0 < sVar7) * (sVar7 < 0x100) *
                                                           (char)sVar7 - (0xff < sVar7),
                                                           CONCAT13((0 < sVar19) * (sVar19 < 0x100)
                                                                    * (char)sVar19 - (0xff < sVar19)
                                                                    ,CONCAT12((0 < sVar18) *
                                                                              (sVar18 < 0x100) *
                                                                              (char)sVar18 -
                                                                              (0xff < sVar18),
                                                                              CONCAT11((0 < sVar17)
                                                                                       * (sVar17 < 
                                                  0x100) * (char)sVar17 - (0xff < sVar17),
                                                  (0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 -
                                                  (0xff < sVar13)))))))),
                       *(undefined8 *)(param_1 + 0x9dc8));
      uVar29 = paddusb(CONCAT17((0 < sVar34) * (sVar34 < 0x100) * (char)sVar34 - (0xff < sVar34),
                                CONCAT16((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 -
                                         (0xff < sVar23),
                                         CONCAT15((0 < sVar31) * (sVar31 < 0x100) * (char)sVar31 -
                                                  (0xff < sVar31),
                                                  CONCAT14((0 < sVar20) * (sVar20 < 0x100) *
                                                           (char)sVar20 - (0xff < sVar20),
                                                           CONCAT13((0 < sVar30) * (sVar30 < 0x100)
                                                                    * (char)sVar30 - (0xff < sVar30)
                                                                    ,CONCAT12((0 < sVar32) *
                                                                              (sVar32 < 0x100) *
                                                                              (char)sVar32 -
                                                                              (0xff < sVar32),
                                                                              CONCAT11((0 < sVar24)
                                                                                       * (sVar24 < 
                                                  0x100) * (char)sVar24 - (0xff < sVar24),
                                                  (0 < sVar25) * (sVar25 < 0x100) * (char)sVar25 -
                                                  (0xff < sVar25)))))))),
                       *(undefined8 *)(param_1 + 0x9dc0));
      uVar38 = paddusb(CONCAT17((0 < sVar49) * (sVar49 < 0x100) * (char)sVar49 - (0xff < sVar49),
                                CONCAT16((0 < sVar47) * (sVar47 < 0x100) * (char)sVar47 -
                                         (0xff < sVar47),
                                         CONCAT15((0 < sVar46) * (sVar46 < 0x100) * (char)sVar46 -
                                                  (0xff < sVar46),
                                                  CONCAT14((0 < sVar44) * (sVar44 < 0x100) *
                                                           (char)sVar44 - (0xff < sVar44),
                                                           CONCAT13((0 < sVar43) * (sVar43 < 0x100)
                                                                    * (char)sVar43 - (0xff < sVar43)
                                                                    ,CONCAT12((0 < sVar41) *
                                                                              (sVar41 < 0x100) *
                                                                              (char)sVar41 -
                                                                              (0xff < sVar41),
                                                                              CONCAT11((0 < sVar40)
                                                                                       * (sVar40 < 
                                                  0x100) * (char)sVar40 - (0xff < sVar40),
                                                  (0 < sVar35) * (sVar35 < 0x100) * (char)sVar35 -
                                                  (0xff < sVar35)))))))),
                       *(undefined8 *)(param_1 + 0x9db8));
      uVar15 = uVar15 & bF8;
      uVar29 = uVar29 & bF8;
      uVar38 = uVar38 & bF8;
      uVar16 = uVar15 >> 3;
      uVar39 = uVar38 >> 1;
      *(ulong *)(in_stack_00000020 + uVar4 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)(uVar39 >> 0x18),
                                                                 (char)(uVar16 >> 0x18)),
                                                        (char)(uVar39 >> 0x10)),
                                               (char)(uVar16 >> 0x10)),(char)(uVar39 >> 8)),
                             (char)(uVar16 >> 8)),CONCAT11((char)uVar39,(char)uVar16)) |
           (ulong)CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar29 >> 0x18) <<
                                                                   0x30) >> 0x28),
                                                           (char)(uVar29 >> 0x10)) << 0x20) >> 0x18)
                                    ,(char)(uVar29 >> 8)),(ushort)(byte)uVar29) << 2;
      *(ulong *)(in_stack_00000020 + 8 + uVar4 * 2) =
           CONCAT17((byte)(uVar38 >> 0x39),
                    CONCAT16((byte)(uVar15 >> 0x3b),
                             CONCAT15((char)(uVar39 >> 0x30),
                                      CONCAT14((char)((uint)(uVar15 >> 0x23) >> 0x10),
                                               CONCAT13((char)(uVar39 >> 0x28),
                                                        CONCAT12((char)((uint6)(uVar15 >> 0x13) >>
                                                                       0x18),
                                                                 CONCAT11((char)(uVar39 >> 0x20),
                                                                          (char)(uVar16 >> 0x20)))))
                                     ))) |
           (ulong)CONCAT16((char)(uVar29 >> 0x38),
                           (uint6)CONCAT14((char)(uVar29 >> 0x30),
                                           (uint)CONCAT12((char)(uVar29 >> 0x28),
                                                          (ushort)(byte)(uVar29 >> 0x20)))) << 2;
      uVar15 = uVar4 + 0x10;
      uVar4 = uVar4 + 8;
    } while (uVar15 <= uVar3);
    if (uVar3 <= uVar4) break;
    uVar4 = uVar3 - 8;
  }
  return;
}

