/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb555_X_mmxext(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  short sVar9;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined8 uVar10;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar24;
  short sVar25;
  short sVar26;
  undefined8 uVar22;
  ulong uVar23;
  short sVar27;
  short sVar32;
  short sVar33;
  undefined8 uVar28;
  undefined8 uVar29;
  short sVar34;
  ulong uVar30;
  ulong uVar31;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  undefined8 uVar40;
  short sVar45;
  long in_stack_00000020;
  int in_stack_00000028;
  
  uVar4 = (ulong)in_stack_00000028;
  lVar3 = *(long *)(param_1 + 0xce48);
  uVar5 = 0;
  while( true ) {
    do {
      plVar6 = (long *)(param_1 + 0xae10);
      lVar8 = *plVar6;
      uVar10 = *(undefined8 *)(param_1 + 0xbe20);
      uVar40 = uVar10;
      do {
        plVar1 = plVar6 + 1;
        puVar2 = (undefined8 *)(lVar8 + uVar5);
        lVar7 = lVar8 + lVar3;
        plVar6 = plVar6 + 2;
        lVar8 = *plVar6;
        uVar14 = pmulhw(*puVar2,*plVar1);
        uVar28 = pmulhw(*(undefined8 *)(lVar7 + uVar5),*plVar1);
        sVar17 = (short)uVar10 + (short)uVar14;
        sVar18 = (short)((ulong)uVar10 >> 0x10) + (short)((ulong)uVar14 >> 0x10);
        sVar19 = (short)((ulong)uVar10 >> 0x20) + (short)((ulong)uVar14 >> 0x20);
        sVar20 = (short)((ulong)uVar10 >> 0x30) + (short)((ulong)uVar14 >> 0x30);
        uVar10 = CONCAT26(sVar20,CONCAT24(sVar19,CONCAT22(sVar18,sVar17)));
        sVar21 = (short)uVar40 + (short)uVar28;
        sVar24 = (short)((ulong)uVar40 >> 0x10) + (short)((ulong)uVar28 >> 0x10);
        sVar25 = (short)((ulong)uVar40 >> 0x20) + (short)((ulong)uVar28 >> 0x20);
        sVar26 = (short)((ulong)uVar40 >> 0x30) + (short)((ulong)uVar28 >> 0x30);
        uVar40 = CONCAT26(sVar26,CONCAT24(sVar25,CONCAT22(sVar24,sVar21)));
      } while (lVar8 != 0);
      plVar6 = (long *)(param_1 + 0x9e10);
      lVar8 = *plVar6;
      uVar10 = *(undefined8 *)(param_1 + 0xbe20);
      uVar40 = uVar10;
      do {
        plVar1 = plVar6 + 1;
        puVar2 = (undefined8 *)(lVar8 + uVar5 * 2);
        lVar7 = lVar8 + 8;
        plVar6 = plVar6 + 2;
        lVar8 = *plVar6;
        uVar14 = pmulhw(*puVar2,*plVar1);
        uVar28 = pmulhw(*(undefined8 *)(lVar7 + uVar5 * 2),*plVar1);
        sVar9 = (short)uVar10 + (short)uVar14;
        sVar11 = (short)((ulong)uVar10 >> 0x10) + (short)((ulong)uVar14 >> 0x10);
        sVar12 = (short)((ulong)uVar10 >> 0x20) + (short)((ulong)uVar14 >> 0x20);
        sVar13 = (short)((ulong)uVar10 >> 0x30) + (short)((ulong)uVar14 >> 0x30);
        uVar10 = CONCAT26(sVar13,CONCAT24(sVar12,CONCAT22(sVar11,sVar9)));
        sVar39 = (short)uVar40 + (short)uVar28;
        sVar41 = (short)((ulong)uVar40 >> 0x10) + (short)((ulong)uVar28 >> 0x10);
        sVar43 = (short)((ulong)uVar40 >> 0x20) + (short)((ulong)uVar28 >> 0x20);
        sVar44 = (short)((ulong)uVar40 >> 0x30) + (short)((ulong)uVar28 >> 0x30);
        uVar40 = CONCAT26(sVar44,CONCAT24(sVar43,CONCAT22(sVar41,sVar39)));
      } while (lVar8 != 0);
      uVar10 = *(undefined8 *)(param_1 + 0x9e00);
      uVar40 = CONCAT26(sVar20 - (short)((ulong)uVar10 >> 0x30),
                        CONCAT24(sVar19 - (short)((ulong)uVar10 >> 0x20),
                                 CONCAT22(sVar18 - (short)((ulong)uVar10 >> 0x10),
                                          sVar17 - (short)uVar10)));
      uVar10 = *(undefined8 *)(param_1 + 0x9e08);
      uVar10 = CONCAT26(sVar26 - (short)((ulong)uVar10 >> 0x30),
                        CONCAT24(sVar25 - (short)((ulong)uVar10 >> 0x20),
                                 CONCAT22(sVar24 - (short)((ulong)uVar10 >> 0x10),
                                          sVar21 - (short)uVar10)));
      uVar28 = pmulhw(uVar40,*(undefined8 *)(param_1 + 0x9df0));
      uVar22 = pmulhw(uVar10,*(undefined8 *)(param_1 + 0x9de8));
      uVar14 = pmulhw(uVar40,*(undefined8 *)(param_1 + 0x9de0));
      uVar29 = pmulhw(uVar10,*(undefined8 *)(param_1 + 0x9dd8));
      uVar10 = *(undefined8 *)(param_1 + 0x9df8);
      uVar40 = *(undefined8 *)(param_1 + 0x9df8);
      uVar10 = pmulhw(CONCAT26(sVar13 - (short)((ulong)uVar10 >> 0x30),
                               CONCAT24(sVar12 - (short)((ulong)uVar10 >> 0x20),
                                        CONCAT22(sVar11 - (short)((ulong)uVar10 >> 0x10),
                                                 sVar9 - (short)uVar10))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar40 = pmulhw(CONCAT26(sVar44 - (short)((ulong)uVar40 >> 0x30),
                               CONCAT24(sVar43 - (short)((ulong)uVar40 >> 0x20),
                                        CONCAT22(sVar41 - (short)((ulong)uVar40 >> 0x10),
                                                 sVar39 - (short)uVar40))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar43 = (short)uVar22 + (short)uVar28;
      sVar44 = (short)((ulong)uVar22 >> 0x10) + (short)((ulong)uVar28 >> 0x10);
      sVar13 = (short)((ulong)uVar22 >> 0x20) + (short)((ulong)uVar28 >> 0x20);
      sVar41 = (short)((ulong)uVar22 >> 0x30) + (short)((ulong)uVar28 >> 0x30);
      sVar26 = (short)((ulong)uVar14 >> 0x10);
      sVar34 = (short)((ulong)uVar29 >> 0x10);
      sVar21 = (short)uVar10;
      sVar25 = (short)uVar14 + sVar21;
      sVar17 = (short)((ulong)uVar10 >> 0x10);
      sVar9 = (short)uVar14 + sVar17;
      sVar24 = (short)((ulong)uVar10 >> 0x20);
      sVar11 = sVar26 + sVar24;
      sVar18 = (short)((ulong)uVar10 >> 0x30);
      sVar26 = sVar26 + sVar18;
      sVar27 = (short)uVar29 + sVar21;
      sVar32 = (short)uVar29 + sVar17;
      sVar33 = sVar34 + sVar24;
      sVar34 = sVar34 + sVar18;
      sVar21 = sVar43 + sVar21;
      sVar43 = sVar43 + sVar17;
      sVar24 = sVar44 + sVar24;
      sVar44 = sVar44 + sVar18;
      sVar18 = (short)((ulong)uVar14 >> 0x20);
      sVar20 = (short)((ulong)uVar14 >> 0x30);
      sVar36 = (short)((ulong)uVar29 >> 0x20);
      sVar38 = (short)((ulong)uVar29 >> 0x30);
      sVar12 = (short)uVar40;
      sVar17 = sVar18 + sVar12;
      sVar42 = (short)((ulong)uVar40 >> 0x10);
      sVar18 = sVar18 + sVar42;
      sVar39 = (short)((ulong)uVar40 >> 0x20);
      sVar19 = sVar20 + sVar39;
      sVar45 = (short)((ulong)uVar40 >> 0x30);
      sVar20 = sVar20 + sVar45;
      sVar35 = sVar36 + sVar12;
      sVar36 = sVar36 + sVar42;
      sVar37 = sVar38 + sVar39;
      sVar38 = sVar38 + sVar45;
      sVar12 = sVar13 + sVar12;
      sVar13 = sVar13 + sVar42;
      sVar39 = sVar41 + sVar39;
      sVar41 = sVar41 + sVar45;
      uVar15 = paddusb(CONCAT17((0 < sVar20) * (sVar20 < 0x100) * (char)sVar20 - (0xff < sVar20),
                                CONCAT16((0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                         (0xff < sVar19),
                                         CONCAT15((0 < sVar18) * (sVar18 < 0x100) * (char)sVar18 -
                                                  (0xff < sVar18),
                                                  CONCAT14((0 < sVar17) * (sVar17 < 0x100) *
                                                           (char)sVar17 - (0xff < sVar17),
                                                           CONCAT13((0 < sVar26) * (sVar26 < 0x100)
                                                                    * (char)sVar26 - (0xff < sVar26)
                                                                    ,CONCAT12((0 < sVar11) *
                                                                              (sVar11 < 0x100) *
                                                                              (char)sVar11 -
                                                                              (0xff < sVar11),
                                                                              CONCAT11((0 < sVar9) *
                                                                                       (sVar9 < 
                                                  0x100) * (char)sVar9 - (0xff < sVar9),
                                                  (0 < sVar25) * (sVar25 < 0x100) * (char)sVar25 -
                                                  (0xff < sVar25)))))))),
                       *(undefined8 *)(param_1 + 0x9dc8));
      uVar23 = paddusb(CONCAT17((0 < sVar41) * (sVar41 < 0x100) * (char)sVar41 - (0xff < sVar41),
                                CONCAT16((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 -
                                         (0xff < sVar39),
                                         CONCAT15((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 -
                                                  (0xff < sVar13),
                                                  CONCAT14((0 < sVar12) * (sVar12 < 0x100) *
                                                           (char)sVar12 - (0xff < sVar12),
                                                           CONCAT13((0 < sVar44) * (sVar44 < 0x100)
                                                                    * (char)sVar44 - (0xff < sVar44)
                                                                    ,CONCAT12((0 < sVar24) *
                                                                              (sVar24 < 0x100) *
                                                                              (char)sVar24 -
                                                                              (0xff < sVar24),
                                                                              CONCAT11((0 < sVar43)
                                                                                       * (sVar43 < 
                                                  0x100) * (char)sVar43 - (0xff < sVar43),
                                                  (0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 -
                                                  (0xff < sVar21)))))))),
                       *(undefined8 *)(param_1 + 0x9dc0));
      uVar30 = paddusb(CONCAT17((0 < sVar38) * (sVar38 < 0x100) * (char)sVar38 - (0xff < sVar38),
                                CONCAT16((0 < sVar37) * (sVar37 < 0x100) * (char)sVar37 -
                                         (0xff < sVar37),
                                         CONCAT15((0 < sVar36) * (sVar36 < 0x100) * (char)sVar36 -
                                                  (0xff < sVar36),
                                                  CONCAT14((0 < sVar35) * (sVar35 < 0x100) *
                                                           (char)sVar35 - (0xff < sVar35),
                                                           CONCAT13((0 < sVar34) * (sVar34 < 0x100)
                                                                    * (char)sVar34 - (0xff < sVar34)
                                                                    ,CONCAT12((0 < sVar33) *
                                                                              (sVar33 < 0x100) *
                                                                              (char)sVar33 -
                                                                              (0xff < sVar33),
                                                                              CONCAT11((0 < sVar32)
                                                                                       * (sVar32 < 
                                                  0x100) * (char)sVar32 - (0xff < sVar32),
                                                  (0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 -
                                                  (0xff < sVar27)))))))),
                       *(undefined8 *)(param_1 + 0x9db8));
      uVar15 = uVar15 & bF8;
      uVar23 = uVar23 & bF8;
      uVar30 = uVar30 & bF8;
      uVar16 = uVar15 >> 3;
      uVar31 = uVar30 >> 1;
      *(ulong *)(in_stack_00000020 + uVar5 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)(uVar31 >> 0x18),
                                                                 (char)(uVar16 >> 0x18)),
                                                        (char)(uVar31 >> 0x10)),
                                               (char)(uVar16 >> 0x10)),(char)(uVar31 >> 8)),
                             (char)(uVar16 >> 8)),CONCAT11((char)uVar31,(char)uVar16)) |
           (ulong)CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)(uVar23 >> 0x18) <<
                                                                   0x30) >> 0x28),
                                                           (char)(uVar23 >> 0x10)) << 0x20) >> 0x18)
                                    ,(char)(uVar23 >> 8)),(ushort)(byte)uVar23) << 2;
      *(ulong *)(in_stack_00000020 + 8 + uVar5 * 2) =
           CONCAT17((byte)(uVar30 >> 0x39),
                    CONCAT16((byte)(uVar15 >> 0x3b),
                             CONCAT15((char)(uVar31 >> 0x30),
                                      CONCAT14((char)((uint)(uVar15 >> 0x23) >> 0x10),
                                               CONCAT13((char)(uVar31 >> 0x28),
                                                        CONCAT12((char)((uint6)(uVar15 >> 0x13) >>
                                                                       0x18),
                                                                 CONCAT11((char)(uVar31 >> 0x20),
                                                                          (char)(uVar16 >> 0x20)))))
                                     ))) |
           (ulong)CONCAT16((char)(uVar23 >> 0x38),
                           (uint6)CONCAT14((char)(uVar23 >> 0x30),
                                           (uint)CONCAT12((char)(uVar23 >> 0x28),
                                                          (ushort)(byte)(uVar23 >> 0x20)))) << 2;
      uVar15 = uVar5 + 0x10;
      uVar5 = uVar5 + 8;
    } while (uVar15 <= uVar4);
    if (uVar4 <= uVar5) break;
    uVar5 = uVar4 - 8;
  }
  return;
}

