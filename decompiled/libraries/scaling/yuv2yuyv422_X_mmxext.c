/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2yuyv422_X_mmxext(long param_1)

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
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  long in_stack_00000020;
  int in_stack_00000028;
  
  uVar20 = (ulong)in_stack_00000028;
  lVar3 = *(long *)(param_1 + 0xce48);
  uVar21 = 0;
  while( true ) {
    do {
      plVar23 = (long *)(param_1 + 0xae10);
      lVar25 = *plVar23;
      uVar26 = *(undefined8 *)(param_1 + 0xbe20);
      uVar29 = uVar26;
      do {
        plVar1 = plVar23 + 1;
        puVar2 = (undefined8 *)(lVar25 + uVar21);
        lVar24 = lVar25 + lVar3;
        plVar23 = plVar23 + 2;
        lVar25 = *plVar23;
        uVar27 = pmulhw(*puVar2,*plVar1);
        uVar30 = pmulhw(*(undefined8 *)(lVar24 + uVar21),*plVar1);
        uVar26 = CONCAT26((short)((ulong)uVar26 >> 0x30) + (short)((ulong)uVar27 >> 0x30),
                          CONCAT24((short)((ulong)uVar26 >> 0x20) + (short)((ulong)uVar27 >> 0x20),
                                   CONCAT22((short)((ulong)uVar26 >> 0x10) +
                                            (short)((ulong)uVar27 >> 0x10),
                                            (short)uVar26 + (short)uVar27)));
        uVar29 = CONCAT26((short)((ulong)uVar29 >> 0x30) + (short)((ulong)uVar30 >> 0x30),
                          CONCAT24((short)((ulong)uVar29 >> 0x20) + (short)((ulong)uVar30 >> 0x20),
                                   CONCAT22((short)((ulong)uVar29 >> 0x10) +
                                            (short)((ulong)uVar30 >> 0x10),
                                            (short)uVar29 + (short)uVar30)));
      } while (lVar25 != 0);
      plVar23 = (long *)(param_1 + 0x9e10);
      lVar25 = *plVar23;
      uVar27 = *(undefined8 *)(param_1 + 0xbe20);
      uVar30 = uVar27;
      do {
        plVar1 = plVar23 + 1;
        puVar2 = (undefined8 *)(lVar25 + uVar21 * 2);
        lVar24 = lVar25 + 8;
        plVar23 = plVar23 + 2;
        lVar25 = *plVar23;
        uVar28 = pmulhw(*puVar2,*plVar1);
        uVar31 = pmulhw(*(undefined8 *)(lVar24 + uVar21 * 2),*plVar1);
        uVar27 = CONCAT26((short)((ulong)uVar27 >> 0x30) + (short)((ulong)uVar28 >> 0x30),
                          CONCAT24((short)((ulong)uVar27 >> 0x20) + (short)((ulong)uVar28 >> 0x20),
                                   CONCAT22((short)((ulong)uVar27 >> 0x10) +
                                            (short)((ulong)uVar28 >> 0x10),
                                            (short)uVar27 + (short)uVar28)));
        uVar30 = CONCAT26((short)((ulong)uVar30 >> 0x30) + (short)((ulong)uVar31 >> 0x30),
                          CONCAT24((short)((ulong)uVar30 >> 0x20) + (short)((ulong)uVar31 >> 0x20),
                                   CONCAT22((short)((ulong)uVar30 >> 0x10) +
                                            (short)((ulong)uVar31 >> 0x10),
                                            (short)uVar30 + (short)uVar31)));
      } while (lVar25 != 0);
      uVar28 = psraw(uVar26,3);
      uVar29 = psraw(uVar29,3);
      uVar26 = psraw(uVar27,3);
      uVar27 = psraw(uVar30,3);
      sVar4 = (short)uVar28;
      sVar7 = (short)((ulong)uVar28 >> 0x10);
      sVar10 = (short)((ulong)uVar28 >> 0x20);
      sVar13 = (short)((ulong)uVar28 >> 0x30);
      sVar5 = (short)uVar29;
      sVar8 = (short)((ulong)uVar29 >> 0x10);
      sVar11 = (short)((ulong)uVar29 >> 0x20);
      sVar14 = (short)((ulong)uVar29 >> 0x30);
      sVar6 = (short)uVar26;
      sVar9 = (short)((ulong)uVar26 >> 0x10);
      sVar12 = (short)((ulong)uVar26 >> 0x20);
      sVar15 = (short)((ulong)uVar26 >> 0x30);
      sVar16 = (short)uVar27;
      sVar17 = (short)((ulong)uVar27 >> 0x10);
      sVar18 = (short)((ulong)uVar27 >> 0x20);
      sVar19 = (short)((ulong)uVar27 >> 0x30);
      *(ulong *)(in_stack_00000020 + uVar21 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((0 < sVar8) * (sVar8 < 0x100) *
                                                                 (char)((ulong)uVar29 >> 0x10) -
                                                                 (0xff < sVar8),
                                                                 (0 < sVar15) * (sVar15 < 0x100) *
                                                                 (char)((ulong)uVar26 >> 0x30) -
                                                                 (0xff < sVar15)),
                                                        (0 < sVar7) * (sVar7 < 0x100) *
                                                        (char)((ulong)uVar28 >> 0x10) -
                                                        (0xff < sVar7)),
                                               (0 < sVar12) * (sVar12 < 0x100) *
                                               (char)((ulong)uVar26 >> 0x20) - (0xff < sVar12)),
                                      (0 < sVar5) * (sVar5 < 0x100) * (char)uVar29 - (0xff < sVar5))
                             ,(0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar26 >> 0x10) -
                              (0xff < sVar9)),
                    CONCAT11((0 < sVar4) * (sVar4 < 0x100) * (char)uVar28 - (0xff < sVar4),
                             (0 < sVar6) * (sVar6 < 0x100) * (char)uVar26 - (0xff < sVar6)));
      *(ulong *)(in_stack_00000020 + 8 + uVar21 * 2) =
           CONCAT17((0 < sVar14) * (sVar14 < 0x100) * (char)((ulong)uVar29 >> 0x30) -
                    (0xff < sVar14),
                    CONCAT16((0 < sVar19) * (sVar19 < 0x100) * (char)((ulong)uVar27 >> 0x30) -
                             (0xff < sVar19),
                             CONCAT15((0 < sVar13) * (sVar13 < 0x100) *
                                      (char)((ulong)uVar28 >> 0x30) - (0xff < sVar13),
                                      CONCAT14((0 < sVar18) * (sVar18 < 0x100) *
                                               (char)((ulong)uVar27 >> 0x20) - (0xff < sVar18),
                                               CONCAT13((0 < sVar11) * (sVar11 < 0x100) *
                                                        (char)((ulong)uVar29 >> 0x20) -
                                                        (0xff < sVar11),
                                                        CONCAT12((0 < sVar17) * (sVar17 < 0x100) *
                                                                 (char)((ulong)uVar27 >> 0x10) -
                                                                 (0xff < sVar17),
                                                                 CONCAT11((0 < sVar10) *
                                                                          (sVar10 < 0x100) *
                                                                          (char)((ulong)uVar28 >>
                                                                                0x20) -
                                                                          (0xff < sVar10),
                                                                          (0 < sVar16) *
                                                                          (sVar16 < 0x100) *
                                                                          (char)uVar27 -
                                                                          (0xff < sVar16))))))));
      uVar22 = uVar21 + 0x10;
      uVar21 = uVar21 + 8;
    } while (uVar22 <= uVar20);
    if (uVar20 <= uVar21) break;
    uVar21 = uVar20 - 8;
  }
  return;
}

