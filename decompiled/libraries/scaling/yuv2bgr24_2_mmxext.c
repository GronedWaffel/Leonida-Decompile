/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2bgr24_2_mmxext(long param_1,long *param_2,long *param_3,undefined8 param_4,
                       undefined8 param_5,ulong *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 unaff_RBX;
  ulong uVar7;
  long lVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  undefined8 uVar13;
  short sVar14;
  short sVar17;
  short sVar18;
  undefined8 uVar15;
  undefined8 uVar16;
  short sVar19;
  short sVar20;
  short sVar23;
  undefined8 uVar21;
  ulong uVar22;
  short sVar24;
  short sVar25;
  short sVar30;
  short sVar31;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  short sVar32;
  short sVar33;
  ulong uVar29;
  short sVar34;
  short sVar37;
  short sVar38;
  undefined8 uVar35;
  undefined8 uVar36;
  short sVar39;
  short sVar40;
  short sVar43;
  short sVar44;
  undefined8 uVar41;
  short sVar45;
  ulong uVar42;
  short sVar47;
  undefined8 uVar46;
  short sVar48;
  
  lVar1 = param_3[1];
  lVar2 = param_2[1];
  lVar3 = *param_2;
  lVar4 = *param_3;
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar7 = 0;
  while( true ) {
    do {
      uVar6 = M24C;
      uVar5 = M24A;
      uVar13 = *(undefined8 *)(lVar4 + uVar7);
      uVar21 = *(undefined8 *)(lVar1 + uVar7);
      lVar8 = uVar7 + *(long *)(param_1 + 0xce48);
      uVar26 = *(undefined8 *)(lVar4 + lVar8);
      uVar16 = *(undefined8 *)(lVar1 + lVar8);
      lVar8 = lVar8 - *(long *)(param_1 + 0xce48);
      uVar15 = pmulhw(CONCAT26((short)((ulong)uVar13 >> 0x30) - (short)((ulong)uVar21 >> 0x30),
                               CONCAT24((short)((ulong)uVar13 >> 0x20) -
                                        (short)((ulong)uVar21 >> 0x20),
                                        CONCAT22((short)((ulong)uVar13 >> 0x10) -
                                                 (short)((ulong)uVar21 >> 0x10),
                                                 (short)uVar13 - (short)uVar21))),
                      *(undefined8 *)(param_1 + 0xae18));
      uVar35 = pmulhw(CONCAT26((short)((ulong)uVar26 >> 0x30) - (short)((ulong)uVar16 >> 0x30),
                               CONCAT24((short)((ulong)uVar26 >> 0x20) -
                                        (short)((ulong)uVar16 >> 0x20),
                                        CONCAT22((short)((ulong)uVar26 >> 0x10) -
                                                 (short)((ulong)uVar16 >> 0x10),
                                                 (short)uVar26 - (short)uVar16))),
                      *(undefined8 *)(param_1 + 0xae18));
      uVar21 = psraw(uVar21,4);
      uVar26 = psraw(uVar16,4);
      uVar13 = *(undefined8 *)(param_1 + 0x9e00);
      uVar36 = CONCAT26(((short)((ulong)uVar21 >> 0x30) + (short)((ulong)uVar15 >> 0x30)) -
                        (short)((ulong)uVar13 >> 0x30),
                        CONCAT24(((short)((ulong)uVar21 >> 0x20) + (short)((ulong)uVar15 >> 0x20)) -
                                 (short)((ulong)uVar13 >> 0x20),
                                 CONCAT22(((short)((ulong)uVar21 >> 0x10) +
                                          (short)((ulong)uVar15 >> 0x10)) -
                                          (short)((ulong)uVar13 >> 0x10),
                                          ((short)uVar21 + (short)uVar15) - (short)uVar13)));
      uVar13 = *(undefined8 *)(param_1 + 0x9e08);
      uVar27 = CONCAT26(((short)((ulong)uVar26 >> 0x30) + (short)((ulong)uVar35 >> 0x30)) -
                        (short)((ulong)uVar13 >> 0x30),
                        CONCAT24(((short)((ulong)uVar26 >> 0x20) + (short)((ulong)uVar35 >> 0x20)) -
                                 (short)((ulong)uVar13 >> 0x20),
                                 CONCAT22(((short)((ulong)uVar26 >> 0x10) +
                                          (short)((ulong)uVar35 >> 0x10)) -
                                          (short)((ulong)uVar13 >> 0x10),
                                          ((short)uVar26 + (short)uVar35) - (short)uVar13)));
      uVar35 = pmulhw(uVar36,*(undefined8 *)(param_1 + 0x9df0));
      uVar28 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9de8));
      uVar13 = *(undefined8 *)(lVar3 + lVar8 * 2);
      uVar21 = *(undefined8 *)(lVar2 + lVar8 * 2);
      uVar26 = *(undefined8 *)(lVar3 + 8 + lVar8 * 2);
      uVar16 = *(undefined8 *)(lVar2 + 8 + lVar8 * 2);
      uVar15 = pmulhw(CONCAT26((short)((ulong)uVar13 >> 0x30) - (short)((ulong)uVar21 >> 0x30),
                               CONCAT24((short)((ulong)uVar13 >> 0x20) -
                                        (short)((ulong)uVar21 >> 0x20),
                                        CONCAT22((short)((ulong)uVar13 >> 0x10) -
                                                 (short)((ulong)uVar21 >> 0x10),
                                                 (short)uVar13 - (short)uVar21))),
                      *(undefined8 *)(param_1 + 0x9e18));
      uVar41 = pmulhw(CONCAT26((short)((ulong)uVar26 >> 0x30) - (short)((ulong)uVar16 >> 0x30),
                               CONCAT24((short)((ulong)uVar26 >> 0x20) -
                                        (short)((ulong)uVar16 >> 0x20),
                                        CONCAT22((short)((ulong)uVar26 >> 0x10) -
                                                 (short)((ulong)uVar16 >> 0x10),
                                                 (short)uVar26 - (short)uVar16))),
                      *(undefined8 *)(param_1 + 0x9e18));
      uVar26 = psraw(uVar21,4);
      uVar46 = psraw(uVar16,4);
      uVar16 = pmulhw(uVar36,*(undefined8 *)(param_1 + 0x9de0));
      uVar36 = pmulhw(uVar27,*(undefined8 *)(param_1 + 0x9dd8));
      uVar13 = *(undefined8 *)(param_1 + 0x9df8);
      uVar21 = *(undefined8 *)(param_1 + 0x9df8);
      uVar13 = pmulhw(CONCAT26(((short)((ulong)uVar26 >> 0x30) + (short)((ulong)uVar15 >> 0x30)) -
                               (short)((ulong)uVar13 >> 0x30),
                               CONCAT24(((short)((ulong)uVar26 >> 0x20) +
                                        (short)((ulong)uVar15 >> 0x20)) -
                                        (short)((ulong)uVar13 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar26 >> 0x10) +
                                                 (short)((ulong)uVar15 >> 0x10)) -
                                                 (short)((ulong)uVar13 >> 0x10),
                                                 ((short)uVar26 + (short)uVar15) - (short)uVar13))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar21 = pmulhw(CONCAT26(((short)((ulong)uVar46 >> 0x30) + (short)((ulong)uVar41 >> 0x30)) -
                               (short)((ulong)uVar21 >> 0x30),
                               CONCAT24(((short)((ulong)uVar46 >> 0x20) +
                                        (short)((ulong)uVar41 >> 0x20)) -
                                        (short)((ulong)uVar21 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar46 >> 0x10) +
                                                 (short)((ulong)uVar41 >> 0x10)) -
                                                 (short)((ulong)uVar21 >> 0x10),
                                                 ((short)uVar46 + (short)uVar41) - (short)uVar21))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar24 = (short)uVar28 + (short)uVar35;
      sVar30 = (short)((ulong)uVar28 >> 0x10) + (short)((ulong)uVar35 >> 0x10);
      sVar31 = (short)((ulong)uVar28 >> 0x20) + (short)((ulong)uVar35 >> 0x20);
      sVar33 = (short)((ulong)uVar28 >> 0x30) + (short)((ulong)uVar35 >> 0x30);
      sVar19 = (short)((ulong)uVar16 >> 0x10);
      sVar39 = (short)((ulong)uVar36 >> 0x10);
      sVar25 = (short)uVar13;
      sVar14 = (short)uVar16 + sVar25;
      sVar9 = (short)((ulong)uVar13 >> 0x10);
      sVar17 = (short)uVar16 + sVar9;
      sVar32 = (short)((ulong)uVar13 >> 0x20);
      sVar18 = sVar19 + sVar32;
      sVar10 = (short)((ulong)uVar13 >> 0x30);
      sVar19 = sVar19 + sVar10;
      sVar34 = (short)uVar36 + sVar25;
      sVar37 = (short)uVar36 + sVar9;
      sVar38 = sVar39 + sVar32;
      sVar39 = sVar39 + sVar10;
      sVar25 = sVar24 + sVar25;
      sVar24 = sVar24 + sVar9;
      sVar32 = sVar30 + sVar32;
      sVar30 = sVar30 + sVar10;
      sVar10 = (short)((ulong)uVar16 >> 0x20);
      sVar12 = (short)((ulong)uVar16 >> 0x30);
      sVar43 = (short)((ulong)uVar36 >> 0x20);
      sVar45 = (short)((ulong)uVar36 >> 0x30);
      sVar20 = (short)uVar21;
      sVar9 = sVar10 + sVar20;
      sVar47 = (short)((ulong)uVar21 >> 0x10);
      sVar10 = sVar10 + sVar47;
      sVar23 = (short)((ulong)uVar21 >> 0x20);
      sVar11 = sVar12 + sVar23;
      sVar48 = (short)((ulong)uVar21 >> 0x30);
      sVar12 = sVar12 + sVar48;
      sVar40 = sVar43 + sVar20;
      sVar43 = sVar43 + sVar47;
      sVar44 = sVar45 + sVar23;
      sVar45 = sVar45 + sVar48;
      sVar20 = sVar31 + sVar20;
      sVar31 = sVar31 + sVar47;
      sVar23 = sVar33 + sVar23;
      sVar33 = sVar33 + sVar48;
      uVar21 = CONCAT17((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 - (0xff < sVar12),
                        CONCAT16((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 - (0xff < sVar11),
                                 CONCAT15((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                          (0xff < sVar10),
                                          CONCAT14((0 < sVar9) * (sVar9 < 0x100) * (char)sVar9 -
                                                   (0xff < sVar9),
                                                   CONCAT13((0 < sVar19) * (sVar19 < 0x100) *
                                                            (char)sVar19 - (0xff < sVar19),
                                                            CONCAT12((0 < sVar18) * (sVar18 < 0x100)
                                                                     * (char)sVar18 -
                                                                     (0xff < sVar18),
                                                                     CONCAT11((0 < sVar17) *
                                                                              (sVar17 < 0x100) *
                                                                              (char)sVar17 -
                                                                              (0xff < sVar17),
                                                                              (0 < sVar14) *
                                                                              (sVar14 < 0x100) *
                                                                              (char)sVar14 -
                                                                              (0xff < sVar14))))))))
      ;
      uVar26 = CONCAT17((0 < sVar45) * (sVar45 < 0x100) * (char)sVar45 - (0xff < sVar45),
                        CONCAT16((0 < sVar44) * (sVar44 < 0x100) * (char)sVar44 - (0xff < sVar44),
                                 CONCAT15((0 < sVar43) * (sVar43 < 0x100) * (char)sVar43 -
                                          (0xff < sVar43),
                                          CONCAT14((0 < sVar40) * (sVar40 < 0x100) * (char)sVar40 -
                                                   (0xff < sVar40),
                                                   CONCAT13((0 < sVar39) * (sVar39 < 0x100) *
                                                            (char)sVar39 - (0xff < sVar39),
                                                            CONCAT12((0 < sVar38) * (sVar38 < 0x100)
                                                                     * (char)sVar38 -
                                                                     (0xff < sVar38),
                                                                     CONCAT11((0 < sVar37) *
                                                                              (sVar37 < 0x100) *
                                                                              (char)sVar37 -
                                                                              (0xff < sVar37),
                                                                              (0 < sVar34) *
                                                                              (sVar34 < 0x100) *
                                                                              (char)sVar34 -
                                                                              (0xff < sVar34))))))))
      ;
      uVar29 = CONCAT17((0 < sVar33) * (sVar33 < 0x100) * (char)sVar33 - (0xff < sVar33),
                        CONCAT16((0 < sVar23) * (sVar23 < 0x100) * (char)sVar23 - (0xff < sVar23),
                                 CONCAT15((0 < sVar31) * (sVar31 < 0x100) * (char)sVar31 -
                                          (0xff < sVar31),
                                          CONCAT14((0 < sVar20) * (sVar20 < 0x100) * (char)sVar20 -
                                                   (0xff < sVar20),
                                                   CONCAT13((0 < sVar30) * (sVar30 < 0x100) *
                                                            (char)sVar30 - (0xff < sVar30),
                                                            CONCAT12((0 < sVar32) * (sVar32 < 0x100)
                                                                     * (char)sVar32 -
                                                                     (0xff < sVar32),
                                                                     CONCAT11((0 < sVar24) *
                                                                              (sVar24 < 0x100) *
                                                                              (char)sVar24 -
                                                                              (0xff < sVar24),
                                                                              (0 < sVar25) *
                                                                              (sVar25 < 0x100) *
                                                                              (char)sVar25 -
                                                                              (0xff < sVar25))))))))
      ;
      uVar7 = pshufw(uVar13,uVar21,0x50);
      uVar22 = pshufw(CONCAT26(sVar33,CONCAT24(sVar23,CONCAT22(sVar31,sVar20))),uVar29,0x50);
      uVar42 = pshufw(CONCAT26(sVar45,CONCAT24(sVar44,CONCAT22(sVar43,sVar40))),uVar26,0);
      uVar7 = uVar7 & M24A;
      uVar22 = (uVar22 & M24A) << 8;
      uVar42 = uVar42 & M24C | uVar7 | uVar22;
      *param_6 = uVar42;
      uVar29 = uVar29 >> 8;
      uVar7 = pshufw(uVar7,uVar21,0xa5);
      uVar22 = pshufw(uVar22,uVar29,0x55);
      uVar42 = pshufw(uVar42,uVar26,0xa5);
      uVar7 = uVar7 & M24B;
      uVar22 = uVar22 & uVar6 | uVar7;
      uVar42 = uVar42 & uVar5 | uVar22;
      param_6[1] = uVar42;
      uVar7 = pshufw(uVar7,uVar21,0xff);
      uVar22 = pshufw(uVar22,uVar29,0xfa);
      uVar29 = pshufw(uVar42,uVar26,0xfa);
      param_6[2] = uVar29 & M24B | uVar22 & uVar5 | uVar7 & uVar6;
      param_6 = param_6 + 3;
      uVar7 = lVar8 + 8;
    } while (lVar8 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar7) break;
    param_6 = (ulong *)((long)param_6 + ((lVar8 + 0x10) - *(long *)(param_1 + 0xbe10)) * -3);
    uVar7 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

