/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2bgr24_1_mmxext(long param_1,long param_2,long *param_3,undefined8 param_4,
                       undefined8 param_5,ulong *param_6,undefined8 param_7,int param_8)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 unaff_RBX;
  ulong uVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined8 uVar11;
  short sVar12;
  short sVar14;
  short sVar15;
  undefined8 uVar13;
  short sVar16;
  short sVar17;
  short sVar21;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  short sVar22;
  short sVar23;
  short sVar27;
  short sVar28;
  undefined8 uVar24;
  undefined8 uVar25;
  short sVar29;
  short sVar30;
  ulong uVar26;
  short sVar31;
  short sVar33;
  short sVar34;
  undefined8 uVar32;
  short sVar35;
  short sVar36;
  short sVar38;
  short sVar39;
  short sVar40;
  ulong uVar37;
  short sVar42;
  undefined8 uVar41;
  short sVar43;
  
  lVar1 = *param_3;
  if (param_8 < 0x800) {
    *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
    uVar4 = 0;
    while( true ) {
      do {
        uVar3 = M24C;
        uVar2 = M24A;
        lVar5 = uVar4 + *(long *)(param_1 + 0xce48);
        lVar6 = lVar5 - *(long *)(param_1 + 0xce48);
        uVar18 = psraw(*(undefined8 *)(lVar1 + uVar4),4);
        uVar24 = psraw(*(undefined8 *)(lVar1 + lVar5),4);
        uVar11 = *(undefined8 *)(param_1 + 0x9e00);
        uVar18 = CONCAT26((short)((ulong)uVar18 >> 0x30) - (short)((ulong)uVar11 >> 0x30),
                          CONCAT24((short)((ulong)uVar18 >> 0x20) - (short)((ulong)uVar11 >> 0x20),
                                   CONCAT22((short)((ulong)uVar18 >> 0x10) -
                                            (short)((ulong)uVar11 >> 0x10),
                                            (short)uVar18 - (short)uVar11)));
        uVar11 = *(undefined8 *)(param_1 + 0x9e08);
        uVar11 = CONCAT26((short)((ulong)uVar24 >> 0x30) - (short)((ulong)uVar11 >> 0x30),
                          CONCAT24((short)((ulong)uVar24 >> 0x20) - (short)((ulong)uVar11 >> 0x20),
                                   CONCAT22((short)((ulong)uVar24 >> 0x10) -
                                            (short)((ulong)uVar11 >> 0x10),
                                            (short)uVar24 - (short)uVar11)));
        uVar19 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9df0));
        uVar25 = pmulhw(uVar11,*(undefined8 *)(param_1 + 0x9de8));
        uVar24 = psraw(*(undefined8 *)(param_2 + lVar6 * 2),4);
        uVar41 = psraw(*(undefined8 *)(param_2 + 8 + lVar6 * 2),4);
        uVar13 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9de0));
        uVar32 = pmulhw(uVar11,*(undefined8 *)(param_1 + 0x9dd8));
        uVar11 = *(undefined8 *)(param_1 + 0x9df8);
        uVar18 = *(undefined8 *)(param_1 + 0x9df8);
        uVar11 = pmulhw(CONCAT26((short)((ulong)uVar24 >> 0x30) - (short)((ulong)uVar11 >> 0x30),
                                 CONCAT24((short)((ulong)uVar24 >> 0x20) -
                                          (short)((ulong)uVar11 >> 0x20),
                                          CONCAT22((short)((ulong)uVar24 >> 0x10) -
                                                   (short)((ulong)uVar11 >> 0x10),
                                                   (short)uVar24 - (short)uVar11))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        uVar18 = pmulhw(CONCAT26((short)((ulong)uVar41 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                                 CONCAT24((short)((ulong)uVar41 >> 0x20) -
                                          (short)((ulong)uVar18 >> 0x20),
                                          CONCAT22((short)((ulong)uVar41 >> 0x10) -
                                                   (short)((ulong)uVar18 >> 0x10),
                                                   (short)uVar41 - (short)uVar18))),
                        *(undefined8 *)(param_1 + 0x9dd0));
        sVar22 = (short)uVar25 + (short)uVar19;
        sVar27 = (short)((ulong)uVar25 >> 0x10) + (short)((ulong)uVar19 >> 0x10);
        sVar28 = (short)((ulong)uVar25 >> 0x20) + (short)((ulong)uVar19 >> 0x20);
        sVar30 = (short)((ulong)uVar25 >> 0x30) + (short)((ulong)uVar19 >> 0x30);
        sVar16 = (short)((ulong)uVar13 >> 0x10);
        sVar35 = (short)((ulong)uVar32 >> 0x10);
        sVar23 = (short)uVar11;
        sVar12 = (short)uVar13 + sVar23;
        sVar7 = (short)((ulong)uVar11 >> 0x10);
        sVar14 = (short)uVar13 + sVar7;
        sVar29 = (short)((ulong)uVar11 >> 0x20);
        sVar15 = sVar16 + sVar29;
        sVar8 = (short)((ulong)uVar11 >> 0x30);
        sVar16 = sVar16 + sVar8;
        sVar31 = (short)uVar32 + sVar23;
        sVar33 = (short)uVar32 + sVar7;
        sVar34 = sVar35 + sVar29;
        sVar35 = sVar35 + sVar8;
        sVar23 = sVar22 + sVar23;
        sVar22 = sVar22 + sVar7;
        sVar29 = sVar27 + sVar29;
        sVar27 = sVar27 + sVar8;
        sVar8 = (short)((ulong)uVar13 >> 0x20);
        sVar10 = (short)((ulong)uVar13 >> 0x30);
        sVar38 = (short)((ulong)uVar32 >> 0x20);
        sVar40 = (short)((ulong)uVar32 >> 0x30);
        sVar17 = (short)uVar18;
        sVar7 = sVar8 + sVar17;
        sVar42 = (short)((ulong)uVar18 >> 0x10);
        sVar8 = sVar8 + sVar42;
        sVar21 = (short)((ulong)uVar18 >> 0x20);
        sVar9 = sVar10 + sVar21;
        sVar43 = (short)((ulong)uVar18 >> 0x30);
        sVar10 = sVar10 + sVar43;
        sVar36 = sVar38 + sVar17;
        sVar38 = sVar38 + sVar42;
        sVar39 = sVar40 + sVar21;
        sVar40 = sVar40 + sVar43;
        sVar17 = sVar28 + sVar17;
        sVar28 = sVar28 + sVar42;
        sVar21 = sVar30 + sVar21;
        sVar30 = sVar30 + sVar43;
        uVar18 = CONCAT17((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10),
                          CONCAT16((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 - (0xff < sVar9),
                                   CONCAT15((0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 -
                                            (0xff < sVar8),
                                            CONCAT14((0 < sVar7) * (sVar7 < 0x100) * (char)sVar7 -
                                                     (0xff < sVar7),
                                                     CONCAT13((0 < sVar16) * (sVar16 < 0x100) *
                                                              (char)sVar16 - (0xff < sVar16),
                                                              CONCAT12((0 < sVar15) *
                                                                       (sVar15 < 0x100) *
                                                                       (char)sVar15 -
                                                                       (0xff < sVar15),
                                                                       CONCAT11((0 < sVar14) *
                                                                                (sVar14 < 0x100) *
                                                                                (char)sVar14 -
                                                                                (0xff < sVar14),
                                                                                (0 < sVar12) *
                                                                                (sVar12 < 0x100) *
                                                                                (char)sVar12 -
                                                                                (0xff < sVar12))))))
                                  ));
        uVar24 = CONCAT17((0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 - (0xff < sVar40),
                          CONCAT16((0 < sVar39) * (sVar39 < 0x100) * (char)sVar39 - (0xff < sVar39),
                                   CONCAT15((0 < sVar38) * (sVar38 < 0x100) * (char)sVar38 -
                                            (0xff < sVar38),
                                            CONCAT14((0 < sVar36) * (sVar36 < 0x100) * (char)sVar36
                                                     - (0xff < sVar36),
                                                     CONCAT13((0 < sVar35) * (sVar35 < 0x100) *
                                                              (char)sVar35 - (0xff < sVar35),
                                                              CONCAT12((0 < sVar34) *
                                                                       (sVar34 < 0x100) *
                                                                       (char)sVar34 -
                                                                       (0xff < sVar34),
                                                                       CONCAT11((0 < sVar33) *
                                                                                (sVar33 < 0x100) *
                                                                                (char)sVar33 -
                                                                                (0xff < sVar33),
                                                                                (0 < sVar31) *
                                                                                (sVar31 < 0x100) *
                                                                                (char)sVar31 -
                                                                                (0xff < sVar31))))))
                                  ));
        uVar26 = CONCAT17((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 - (0xff < sVar30),
                          CONCAT16((0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 - (0xff < sVar21),
                                   CONCAT15((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 -
                                            (0xff < sVar28),
                                            CONCAT14((0 < sVar17) * (sVar17 < 0x100) * (char)sVar17
                                                     - (0xff < sVar17),
                                                     CONCAT13((0 < sVar27) * (sVar27 < 0x100) *
                                                              (char)sVar27 - (0xff < sVar27),
                                                              CONCAT12((0 < sVar29) *
                                                                       (sVar29 < 0x100) *
                                                                       (char)sVar29 -
                                                                       (0xff < sVar29),
                                                                       CONCAT11((0 < sVar22) *
                                                                                (sVar22 < 0x100) *
                                                                                (char)sVar22 -
                                                                                (0xff < sVar22),
                                                                                (0 < sVar23) *
                                                                                (sVar23 < 0x100) *
                                                                                (char)sVar23 -
                                                                                (0xff < sVar23))))))
                                  ));
        uVar4 = pshufw(uVar11,uVar18,0x50);
        uVar20 = pshufw(CONCAT26(sVar30,CONCAT24(sVar21,CONCAT22(sVar28,sVar17))),uVar26,0x50);
        uVar37 = pshufw(CONCAT26(sVar40,CONCAT24(sVar39,CONCAT22(sVar38,sVar36))),uVar24,0);
        uVar4 = uVar4 & M24A;
        uVar20 = (uVar20 & M24A) << 8;
        uVar37 = uVar37 & M24C | uVar4 | uVar20;
        *param_6 = uVar37;
        uVar26 = uVar26 >> 8;
        uVar4 = pshufw(uVar4,uVar18,0xa5);
        uVar20 = pshufw(uVar20,uVar26,0x55);
        uVar37 = pshufw(uVar37,uVar24,0xa5);
        uVar4 = uVar4 & M24B;
        uVar20 = uVar20 & uVar3 | uVar4;
        uVar37 = uVar37 & uVar2 | uVar20;
        param_6[1] = uVar37;
        uVar4 = pshufw(uVar4,uVar18,0xff);
        uVar20 = pshufw(uVar20,uVar26,0xfa);
        uVar26 = pshufw(uVar37,uVar24,0xfa);
        param_6[2] = uVar26 & M24B | uVar20 & uVar2 | uVar4 & uVar3;
        param_6 = param_6 + 3;
        uVar4 = lVar6 + 8;
      } while (lVar6 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
      if (*(ulong *)(param_1 + 0xbe10) <= uVar4) break;
      param_6 = (ulong *)((long)param_6 + ((lVar6 + 0x10) - *(long *)(param_1 + 0xbe10)) * -3);
      uVar4 = *(long *)(param_1 + 0xbe10) - 8;
    }
    return;
  }
  lVar5 = param_3[1];
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar4 = 0;
  while( true ) {
    do {
      uVar3 = M24C;
      uVar2 = M24A;
      uVar11 = *(undefined8 *)(lVar1 + uVar4);
      uVar18 = *(undefined8 *)(lVar5 + uVar4);
      lVar6 = uVar4 + *(long *)(param_1 + 0xce48);
      uVar24 = *(undefined8 *)(lVar1 + lVar6);
      uVar13 = *(undefined8 *)(lVar5 + lVar6);
      lVar6 = lVar6 - *(long *)(param_1 + 0xce48);
      uVar19 = *(undefined8 *)(param_1 + 0x9e00);
      uVar18 = CONCAT26(((ushort)((short)((ulong)uVar18 >> 0x30) + (short)((ulong)uVar11 >> 0x30))
                        >> 5) - (short)((ulong)uVar19 >> 0x30),
                        CONCAT24(((ushort)((short)((ulong)uVar18 >> 0x20) +
                                          (short)((ulong)uVar11 >> 0x20)) >> 5) -
                                 (short)((ulong)uVar19 >> 0x20),
                                 CONCAT22(((ushort)((short)((ulong)uVar18 >> 0x10) +
                                                   (short)((ulong)uVar11 >> 0x10)) >> 5) -
                                          (short)((ulong)uVar19 >> 0x10),
                                          ((ushort)((short)uVar18 + (short)uVar11) >> 5) -
                                          (short)uVar19)));
      uVar11 = *(undefined8 *)(param_1 + 0x9e08);
      uVar11 = CONCAT26(((ushort)((short)((ulong)uVar13 >> 0x30) + (short)((ulong)uVar24 >> 0x30))
                        >> 5) - (short)((ulong)uVar11 >> 0x30),
                        CONCAT24(((ushort)((short)((ulong)uVar13 >> 0x20) +
                                          (short)((ulong)uVar24 >> 0x20)) >> 5) -
                                 (short)((ulong)uVar11 >> 0x20),
                                 CONCAT22(((ushort)((short)((ulong)uVar13 >> 0x10) +
                                                   (short)((ulong)uVar24 >> 0x10)) >> 5) -
                                          (short)((ulong)uVar11 >> 0x10),
                                          ((ushort)((short)uVar13 + (short)uVar24) >> 5) -
                                          (short)uVar11)));
      uVar19 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9df0));
      uVar25 = pmulhw(uVar11,*(undefined8 *)(param_1 + 0x9de8));
      uVar24 = psraw(*(undefined8 *)(param_2 + lVar6 * 2),4);
      uVar41 = psraw(*(undefined8 *)(param_2 + 8 + lVar6 * 2),4);
      uVar13 = pmulhw(uVar18,*(undefined8 *)(param_1 + 0x9de0));
      uVar32 = pmulhw(uVar11,*(undefined8 *)(param_1 + 0x9dd8));
      uVar11 = *(undefined8 *)(param_1 + 0x9df8);
      uVar18 = *(undefined8 *)(param_1 + 0x9df8);
      uVar11 = pmulhw(CONCAT26((short)((ulong)uVar24 >> 0x30) - (short)((ulong)uVar11 >> 0x30),
                               CONCAT24((short)((ulong)uVar24 >> 0x20) -
                                        (short)((ulong)uVar11 >> 0x20),
                                        CONCAT22((short)((ulong)uVar24 >> 0x10) -
                                                 (short)((ulong)uVar11 >> 0x10),
                                                 (short)uVar24 - (short)uVar11))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar18 = pmulhw(CONCAT26((short)((ulong)uVar41 >> 0x30) - (short)((ulong)uVar18 >> 0x30),
                               CONCAT24((short)((ulong)uVar41 >> 0x20) -
                                        (short)((ulong)uVar18 >> 0x20),
                                        CONCAT22((short)((ulong)uVar41 >> 0x10) -
                                                 (short)((ulong)uVar18 >> 0x10),
                                                 (short)uVar41 - (short)uVar18))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar22 = (short)uVar25 + (short)uVar19;
      sVar27 = (short)((ulong)uVar25 >> 0x10) + (short)((ulong)uVar19 >> 0x10);
      sVar28 = (short)((ulong)uVar25 >> 0x20) + (short)((ulong)uVar19 >> 0x20);
      sVar30 = (short)((ulong)uVar25 >> 0x30) + (short)((ulong)uVar19 >> 0x30);
      sVar16 = (short)((ulong)uVar13 >> 0x10);
      sVar35 = (short)((ulong)uVar32 >> 0x10);
      sVar23 = (short)uVar11;
      sVar12 = (short)uVar13 + sVar23;
      sVar7 = (short)((ulong)uVar11 >> 0x10);
      sVar14 = (short)uVar13 + sVar7;
      sVar29 = (short)((ulong)uVar11 >> 0x20);
      sVar15 = sVar16 + sVar29;
      sVar8 = (short)((ulong)uVar11 >> 0x30);
      sVar16 = sVar16 + sVar8;
      sVar31 = (short)uVar32 + sVar23;
      sVar33 = (short)uVar32 + sVar7;
      sVar34 = sVar35 + sVar29;
      sVar35 = sVar35 + sVar8;
      sVar23 = sVar22 + sVar23;
      sVar22 = sVar22 + sVar7;
      sVar29 = sVar27 + sVar29;
      sVar27 = sVar27 + sVar8;
      sVar8 = (short)((ulong)uVar13 >> 0x20);
      sVar10 = (short)((ulong)uVar13 >> 0x30);
      sVar38 = (short)((ulong)uVar32 >> 0x20);
      sVar40 = (short)((ulong)uVar32 >> 0x30);
      sVar17 = (short)uVar18;
      sVar7 = sVar8 + sVar17;
      sVar42 = (short)((ulong)uVar18 >> 0x10);
      sVar8 = sVar8 + sVar42;
      sVar21 = (short)((ulong)uVar18 >> 0x20);
      sVar9 = sVar10 + sVar21;
      sVar43 = (short)((ulong)uVar18 >> 0x30);
      sVar10 = sVar10 + sVar43;
      sVar36 = sVar38 + sVar17;
      sVar38 = sVar38 + sVar42;
      sVar39 = sVar40 + sVar21;
      sVar40 = sVar40 + sVar43;
      sVar17 = sVar28 + sVar17;
      sVar28 = sVar28 + sVar42;
      sVar21 = sVar30 + sVar21;
      sVar30 = sVar30 + sVar43;
      uVar18 = CONCAT17((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10),
                        CONCAT16((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 - (0xff < sVar9),
                                 CONCAT15((0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 -
                                          (0xff < sVar8),
                                          CONCAT14((0 < sVar7) * (sVar7 < 0x100) * (char)sVar7 -
                                                   (0xff < sVar7),
                                                   CONCAT13((0 < sVar16) * (sVar16 < 0x100) *
                                                            (char)sVar16 - (0xff < sVar16),
                                                            CONCAT12((0 < sVar15) * (sVar15 < 0x100)
                                                                     * (char)sVar15 -
                                                                     (0xff < sVar15),
                                                                     CONCAT11((0 < sVar14) *
                                                                              (sVar14 < 0x100) *
                                                                              (char)sVar14 -
                                                                              (0xff < sVar14),
                                                                              (0 < sVar12) *
                                                                              (sVar12 < 0x100) *
                                                                              (char)sVar12 -
                                                                              (0xff < sVar12))))))))
      ;
      uVar24 = CONCAT17((0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 - (0xff < sVar40),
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
                                                                              (0 < sVar31) *
                                                                              (sVar31 < 0x100) *
                                                                              (char)sVar31 -
                                                                              (0xff < sVar31))))))))
      ;
      uVar26 = CONCAT17((0 < sVar30) * (sVar30 < 0x100) * (char)sVar30 - (0xff < sVar30),
                        CONCAT16((0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 - (0xff < sVar21),
                                 CONCAT15((0 < sVar28) * (sVar28 < 0x100) * (char)sVar28 -
                                          (0xff < sVar28),
                                          CONCAT14((0 < sVar17) * (sVar17 < 0x100) * (char)sVar17 -
                                                   (0xff < sVar17),
                                                   CONCAT13((0 < sVar27) * (sVar27 < 0x100) *
                                                            (char)sVar27 - (0xff < sVar27),
                                                            CONCAT12((0 < sVar29) * (sVar29 < 0x100)
                                                                     * (char)sVar29 -
                                                                     (0xff < sVar29),
                                                                     CONCAT11((0 < sVar22) *
                                                                              (sVar22 < 0x100) *
                                                                              (char)sVar22 -
                                                                              (0xff < sVar22),
                                                                              (0 < sVar23) *
                                                                              (sVar23 < 0x100) *
                                                                              (char)sVar23 -
                                                                              (0xff < sVar23))))))))
      ;
      uVar4 = pshufw(uVar11,uVar18,0x50);
      uVar20 = pshufw(CONCAT26(sVar30,CONCAT24(sVar21,CONCAT22(sVar28,sVar17))),uVar26,0x50);
      uVar37 = pshufw(CONCAT26(sVar40,CONCAT24(sVar39,CONCAT22(sVar38,sVar36))),uVar24,0);
      uVar4 = uVar4 & M24A;
      uVar20 = (uVar20 & M24A) << 8;
      uVar37 = uVar37 & M24C | uVar4 | uVar20;
      *param_6 = uVar37;
      uVar26 = uVar26 >> 8;
      uVar4 = pshufw(uVar4,uVar18,0xa5);
      uVar20 = pshufw(uVar20,uVar26,0x55);
      uVar37 = pshufw(uVar37,uVar24,0xa5);
      uVar4 = uVar4 & M24B;
      uVar20 = uVar20 & uVar3 | uVar4;
      uVar37 = uVar37 & uVar2 | uVar20;
      param_6[1] = uVar37;
      uVar4 = pshufw(uVar4,uVar18,0xff);
      uVar20 = pshufw(uVar20,uVar26,0xfa);
      uVar26 = pshufw(uVar37,uVar24,0xfa);
      param_6[2] = uVar26 & M24B | uVar20 & uVar2 | uVar4 & uVar3;
      param_6 = param_6 + 3;
      uVar4 = lVar6 + 8;
    } while (lVar6 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar4) break;
    param_6 = (ulong *)((long)param_6 + ((lVar6 + 0x10) - *(long *)(param_1 + 0xbe10)) * -3);
    uVar4 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

