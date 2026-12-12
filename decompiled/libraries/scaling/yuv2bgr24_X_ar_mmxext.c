/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2bgr24_X_ar_mmxext(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  long *plVar8;
  long lVar9;
  short sVar10;
  short sVar12;
  short sVar13;
  undefined8 uVar11;
  short sVar14;
  undefined8 uVar15;
  ulong uVar16;
  short sVar17;
  short sVar19;
  short sVar20;
  undefined8 uVar18;
  short sVar21;
  short sVar22;
  short sVar26;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong uVar25;
  short sVar27;
  short sVar28;
  int iVar29;
  short sVar34;
  int iVar36;
  undefined8 uVar30;
  undefined8 uVar31;
  short sVar33;
  short sVar35;
  short sVar37;
  ulong uVar32;
  short sVar38;
  int iVar39;
  short sVar41;
  short sVar42;
  int iVar43;
  undefined8 uVar40;
  short sVar44;
  short sVar45;
  int iVar46;
  short sVar48;
  short sVar49;
  int iVar50;
  short sVar51;
  ulong uVar47;
  int iVar52;
  short sVar54;
  int iVar55;
  undefined8 uVar53;
  short sVar56;
  long in_stack_00000020;
  int in_stack_00000028;
  
  uVar4 = (ulong)in_stack_00000028;
  lVar2 = *(long *)(param_1 + 0xce48);
  uVar5 = 0;
  while( true ) {
    do {
      plVar8 = (long *)(param_1 + 0xae10);
      lVar9 = *plVar8;
      iVar29 = 0;
      iVar36 = 0;
      iVar39 = 0;
      iVar43 = 0;
      iVar46 = 0;
      iVar50 = 0;
      iVar52 = 0;
      iVar55 = 0;
      do {
        uVar23 = *(undefined8 *)(lVar9 + uVar5);
        uVar30 = *(undefined8 *)(lVar9 + lVar2 + uVar5);
        uVar18 = *(undefined8 *)(plVar8[1] + uVar5);
        lVar1 = plVar8[2];
        uVar11 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar18 >> 0x10),
                                           (short)((ulong)uVar23 >> 0x10)),
                                  CONCAT22((short)uVar18,(short)uVar23)),lVar1);
        uVar23 = pmaddwd(CONCAT26((short)((ulong)uVar18 >> 0x30),
                                  CONCAT24((short)((ulong)uVar23 >> 0x30),
                                           CONCAT22((short)((ulong)uVar18 >> 0x20),
                                                    (short)((ulong)uVar23 >> 0x20)))),lVar1);
        iVar29 = iVar29 + (int)uVar11;
        iVar36 = iVar36 + (int)((ulong)uVar11 >> 0x20);
        iVar39 = iVar39 + (int)uVar23;
        iVar43 = iVar43 + (int)((ulong)uVar23 >> 0x20);
        uVar23 = *(undefined8 *)(plVar8[1] + lVar2 + uVar5);
        lVar9 = plVar8[3];
        plVar8 = plVar8 + 3;
        uVar18 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar23 >> 0x10),
                                           (short)((ulong)uVar30 >> 0x10)),
                                  CONCAT22((short)uVar23,(short)uVar30)),lVar1);
        uVar23 = pmaddwd(CONCAT26((short)((ulong)uVar23 >> 0x30),
                                  CONCAT24((short)((ulong)uVar30 >> 0x30),
                                           CONCAT22((short)((ulong)uVar23 >> 0x20),
                                                    (short)((ulong)uVar30 >> 0x20)))),lVar1);
        iVar46 = iVar46 + (int)uVar18;
        iVar50 = iVar50 + (int)((ulong)uVar18 >> 0x20);
        iVar52 = iVar52 + (int)uVar23;
        iVar55 = iVar55 + (int)((ulong)uVar23 >> 0x20);
      } while (lVar9 != 0);
      uVar23 = *(undefined8 *)(param_1 + 0xbe20);
      uVar30 = packssdw(CONCAT44(iVar36 >> 0x10,iVar29 >> 0x10),
                        CONCAT44(iVar43 >> 0x10,iVar39 >> 0x10));
      uVar18 = packssdw(CONCAT44(iVar50 >> 0x10,iVar46 >> 0x10),
                        CONCAT44(iVar55 >> 0x10,iVar52 >> 0x10));
      sVar10 = (short)((ulong)uVar23 >> 0x10);
      sVar12 = (short)((ulong)uVar23 >> 0x20);
      sVar13 = (short)((ulong)uVar23 >> 0x30);
      *(ulong *)(param_1 + 0xbe28) =
           CONCAT26((short)((ulong)uVar30 >> 0x30) + sVar13,
                    CONCAT24((short)((ulong)uVar30 >> 0x20) + sVar12,
                             CONCAT22((short)((ulong)uVar30 >> 0x10) + sVar10,
                                      (short)uVar30 + (short)uVar23)));
      *(ulong *)(param_1 + 0xbe30) =
           CONCAT26((short)((ulong)uVar18 >> 0x30) + sVar13,
                    CONCAT24((short)((ulong)uVar18 >> 0x20) + sVar12,
                             CONCAT22((short)((ulong)uVar18 >> 0x10) + sVar10,
                                      (short)uVar18 + (short)uVar23)));
      uVar3 = M24C;
      uVar6 = M24A;
      plVar8 = (long *)(param_1 + 0x9e10);
      lVar9 = *plVar8;
      iVar29 = 0;
      iVar36 = 0;
      iVar39 = 0;
      iVar43 = 0;
      iVar52 = 0;
      iVar55 = 0;
      iVar46 = 0;
      iVar50 = 0;
      do {
        uVar23 = *(undefined8 *)(lVar9 + uVar5 * 2);
        uVar30 = *(undefined8 *)(lVar9 + 8 + uVar5 * 2);
        uVar18 = *(undefined8 *)(plVar8[1] + uVar5 * 2);
        lVar1 = plVar8[2];
        uVar11 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar18 >> 0x10),
                                           (short)((ulong)uVar23 >> 0x10)),
                                  CONCAT22((short)uVar18,(short)uVar23)),lVar1);
        uVar23 = pmaddwd(CONCAT26((short)((ulong)uVar18 >> 0x30),
                                  CONCAT24((short)((ulong)uVar23 >> 0x30),
                                           CONCAT22((short)((ulong)uVar18 >> 0x20),
                                                    (short)((ulong)uVar23 >> 0x20)))),lVar1);
        iVar29 = iVar29 + (int)uVar11;
        iVar36 = iVar36 + (int)((ulong)uVar11 >> 0x20);
        iVar39 = iVar39 + (int)uVar23;
        iVar43 = iVar43 + (int)((ulong)uVar23 >> 0x20);
        uVar23 = *(undefined8 *)(plVar8[1] + 8 + uVar5 * 2);
        lVar9 = plVar8[3];
        plVar8 = plVar8 + 3;
        uVar18 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar23 >> 0x10),
                                           (short)((ulong)uVar30 >> 0x10)),
                                  CONCAT22((short)uVar23,(short)uVar30)),lVar1);
        uVar23 = pmaddwd(CONCAT26((short)((ulong)uVar23 >> 0x30),
                                  CONCAT24((short)((ulong)uVar30 >> 0x30),
                                           CONCAT22((short)((ulong)uVar23 >> 0x20),
                                                    (short)((ulong)uVar30 >> 0x20)))),lVar1);
        iVar52 = iVar52 + (int)uVar18;
        iVar55 = iVar55 + (int)((ulong)uVar18 >> 0x20);
        iVar46 = iVar46 + (int)uVar23;
        iVar50 = iVar50 + (int)((ulong)uVar23 >> 0x20);
      } while (lVar9 != 0);
      uVar23 = *(undefined8 *)(param_1 + 0xbe20);
      uVar15 = packssdw(CONCAT44(iVar36 >> 0x10,iVar29 >> 0x10),
                        CONCAT44(iVar43 >> 0x10,iVar39 >> 0x10));
      uVar53 = packssdw(CONCAT44(iVar55 >> 0x10,iVar52 >> 0x10),
                        CONCAT44(iVar50 >> 0x10,iVar46 >> 0x10));
      sVar10 = (short)((ulong)uVar23 >> 0x10);
      sVar12 = (short)((ulong)uVar23 >> 0x20);
      sVar13 = (short)((ulong)uVar23 >> 0x30);
      uVar30 = *(undefined8 *)(param_1 + 0xbe28);
      uVar18 = *(undefined8 *)(param_1 + 0xbe30);
      uVar11 = *(undefined8 *)(param_1 + 0x9e00);
      uVar11 = CONCAT26((short)((ulong)uVar30 >> 0x30) - (short)((ulong)uVar11 >> 0x30),
                        CONCAT24((short)((ulong)uVar30 >> 0x20) - (short)((ulong)uVar11 >> 0x20),
                                 CONCAT22((short)((ulong)uVar30 >> 0x10) -
                                          (short)((ulong)uVar11 >> 0x10),
                                          (short)uVar30 - (short)uVar11)));
      uVar30 = *(undefined8 *)(param_1 + 0x9e08);
      uVar30 = CONCAT26((short)((ulong)uVar18 >> 0x30) - (short)((ulong)uVar30 >> 0x30),
                        CONCAT24((short)((ulong)uVar18 >> 0x20) - (short)((ulong)uVar30 >> 0x20),
                                 CONCAT22((short)((ulong)uVar18 >> 0x10) -
                                          (short)((ulong)uVar30 >> 0x10),
                                          (short)uVar18 - (short)uVar30)));
      uVar24 = pmulhw(uVar11,*(undefined8 *)(param_1 + 0x9df0));
      uVar31 = pmulhw(uVar30,*(undefined8 *)(param_1 + 0x9de8));
      uVar11 = pmulhw(uVar11,*(undefined8 *)(param_1 + 0x9de0));
      uVar40 = pmulhw(uVar30,*(undefined8 *)(param_1 + 0x9dd8));
      uVar30 = *(undefined8 *)(param_1 + 0x9df8);
      uVar18 = *(undefined8 *)(param_1 + 0x9df8);
      uVar30 = pmulhw(CONCAT26(((short)((ulong)uVar15 >> 0x30) + sVar13) -
                               (short)((ulong)uVar30 >> 0x30),
                               CONCAT24(((short)((ulong)uVar15 >> 0x20) + sVar12) -
                                        (short)((ulong)uVar30 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar15 >> 0x10) + sVar10) -
                                                 (short)((ulong)uVar30 >> 0x10),
                                                 ((short)uVar15 + (short)uVar23) - (short)uVar30))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      uVar23 = pmulhw(CONCAT26(((short)((ulong)uVar53 >> 0x30) + sVar13) -
                               (short)((ulong)uVar18 >> 0x30),
                               CONCAT24(((short)((ulong)uVar53 >> 0x20) + sVar12) -
                                        (short)((ulong)uVar18 >> 0x20),
                                        CONCAT22(((short)((ulong)uVar53 >> 0x10) + sVar10) -
                                                 (short)((ulong)uVar18 >> 0x10),
                                                 ((short)uVar53 + (short)uVar23) - (short)uVar18))),
                      *(undefined8 *)(param_1 + 0x9dd0));
      sVar27 = (short)uVar31 + (short)uVar24;
      sVar33 = (short)((ulong)uVar31 >> 0x10) + (short)((ulong)uVar24 >> 0x10);
      sVar34 = (short)((ulong)uVar31 >> 0x20) + (short)((ulong)uVar24 >> 0x20);
      sVar37 = (short)((ulong)uVar31 >> 0x30) + (short)((ulong)uVar24 >> 0x30);
      sVar21 = (short)((ulong)uVar11 >> 0x10);
      sVar44 = (short)((ulong)uVar40 >> 0x10);
      sVar28 = (short)uVar30;
      sVar17 = (short)uVar11 + sVar28;
      sVar10 = (short)((ulong)uVar30 >> 0x10);
      sVar19 = (short)uVar11 + sVar10;
      sVar35 = (short)((ulong)uVar30 >> 0x20);
      sVar20 = sVar21 + sVar35;
      sVar12 = (short)((ulong)uVar30 >> 0x30);
      sVar21 = sVar21 + sVar12;
      sVar38 = (short)uVar40 + sVar28;
      sVar41 = (short)uVar40 + sVar10;
      sVar42 = sVar44 + sVar35;
      sVar44 = sVar44 + sVar12;
      sVar28 = sVar27 + sVar28;
      sVar27 = sVar27 + sVar10;
      sVar35 = sVar33 + sVar35;
      sVar33 = sVar33 + sVar12;
      sVar12 = (short)((ulong)uVar11 >> 0x20);
      sVar14 = (short)((ulong)uVar11 >> 0x30);
      sVar48 = (short)((ulong)uVar40 >> 0x20);
      sVar51 = (short)((ulong)uVar40 >> 0x30);
      sVar22 = (short)uVar23;
      sVar10 = sVar12 + sVar22;
      sVar54 = (short)((ulong)uVar23 >> 0x10);
      sVar12 = sVar12 + sVar54;
      sVar26 = (short)((ulong)uVar23 >> 0x20);
      sVar13 = sVar14 + sVar26;
      sVar56 = (short)((ulong)uVar23 >> 0x30);
      sVar14 = sVar14 + sVar56;
      sVar45 = sVar48 + sVar22;
      sVar48 = sVar48 + sVar54;
      sVar49 = sVar51 + sVar26;
      sVar51 = sVar51 + sVar56;
      sVar22 = sVar34 + sVar22;
      sVar34 = sVar34 + sVar54;
      sVar26 = sVar37 + sVar26;
      sVar37 = sVar37 + sVar56;
      uVar23 = CONCAT17((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 - (0xff < sVar14),
                        CONCAT16((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13),
                                 CONCAT15((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 -
                                          (0xff < sVar12),
                                          CONCAT14((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                                   (0xff < sVar10),
                                                   CONCAT13((0 < sVar21) * (sVar21 < 0x100) *
                                                            (char)sVar21 - (0xff < sVar21),
                                                            CONCAT12((0 < sVar20) * (sVar20 < 0x100)
                                                                     * (char)sVar20 -
                                                                     (0xff < sVar20),
                                                                     CONCAT11((0 < sVar19) *
                                                                              (sVar19 < 0x100) *
                                                                              (char)sVar19 -
                                                                              (0xff < sVar19),
                                                                              (0 < sVar17) *
                                                                              (sVar17 < 0x100) *
                                                                              (char)sVar17 -
                                                                              (0xff < sVar17))))))))
      ;
      uVar18 = CONCAT17((0 < sVar51) * (sVar51 < 0x100) * (char)sVar51 - (0xff < sVar51),
                        CONCAT16((0 < sVar49) * (sVar49 < 0x100) * (char)sVar49 - (0xff < sVar49),
                                 CONCAT15((0 < sVar48) * (sVar48 < 0x100) * (char)sVar48 -
                                          (0xff < sVar48),
                                          CONCAT14((0 < sVar45) * (sVar45 < 0x100) * (char)sVar45 -
                                                   (0xff < sVar45),
                                                   CONCAT13((0 < sVar44) * (sVar44 < 0x100) *
                                                            (char)sVar44 - (0xff < sVar44),
                                                            CONCAT12((0 < sVar42) * (sVar42 < 0x100)
                                                                     * (char)sVar42 -
                                                                     (0xff < sVar42),
                                                                     CONCAT11((0 < sVar41) *
                                                                              (sVar41 < 0x100) *
                                                                              (char)sVar41 -
                                                                              (0xff < sVar41),
                                                                              (0 < sVar38) *
                                                                              (sVar38 < 0x100) *
                                                                              (char)sVar38 -
                                                                              (0xff < sVar38))))))))
      ;
      uVar32 = CONCAT17((0 < sVar37) * (sVar37 < 0x100) * (char)sVar37 - (0xff < sVar37),
                        CONCAT16((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 - (0xff < sVar26),
                                 CONCAT15((0 < sVar34) * (sVar34 < 0x100) * (char)sVar34 -
                                          (0xff < sVar34),
                                          CONCAT14((0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 -
                                                   (0xff < sVar22),
                                                   CONCAT13((0 < sVar33) * (sVar33 < 0x100) *
                                                            (char)sVar33 - (0xff < sVar33),
                                                            CONCAT12((0 < sVar35) * (sVar35 < 0x100)
                                                                     * (char)sVar35 -
                                                                     (0xff < sVar35),
                                                                     CONCAT11((0 < sVar27) *
                                                                              (sVar27 < 0x100) *
                                                                              (char)sVar27 -
                                                                              (0xff < sVar27),
                                                                              (0 < sVar28) *
                                                                              (sVar28 < 0x100) *
                                                                              (char)sVar28 -
                                                                              (0xff < sVar28))))))))
      ;
      puVar7 = (ulong *)(uVar5 * 3 + in_stack_00000020);
      uVar16 = pshufw(uVar30,uVar23,0x50);
      uVar25 = pshufw(CONCAT26(sVar37,CONCAT24(sVar26,CONCAT22(sVar34,sVar22))),uVar32,0x50);
      uVar47 = pshufw(CONCAT26(sVar51,CONCAT24(sVar49,CONCAT22(sVar48,sVar45))),uVar18,0);
      uVar16 = uVar16 & M24A;
      uVar25 = (uVar25 & M24A) << 8;
      uVar47 = uVar47 & M24C | uVar16 | uVar25;
      *puVar7 = uVar47;
      uVar32 = uVar32 >> 8;
      uVar16 = pshufw(uVar16,uVar23,0xa5);
      uVar25 = pshufw(uVar25,uVar32,0x55);
      uVar47 = pshufw(uVar47,uVar18,0xa5);
      uVar16 = uVar16 & M24B;
      uVar25 = uVar25 & uVar3 | uVar16;
      uVar47 = uVar47 & uVar6 | uVar25;
      puVar7[1] = uVar47;
      uVar16 = pshufw(uVar16,uVar23,0xff);
      uVar25 = pshufw(uVar25,uVar32,0xfa);
      uVar32 = pshufw(uVar47,uVar18,0xfa);
      puVar7[2] = uVar32 & M24B | uVar25 & uVar6 | uVar16 & uVar3;
      uVar6 = uVar5 + 0x10;
      uVar5 = uVar5 + 8;
    } while (uVar6 <= uVar4);
    if (uVar4 <= uVar5) break;
    uVar5 = uVar4 - 8;
  }
  return;
}

