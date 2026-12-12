/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2yuyv422_X_ar_mmxext(long param_1)

{
  long lVar1;
  long lVar2;
  short sVar3;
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
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  short sVar22;
  short sVar23;
  undefined8 uVar21;
  short sVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iVar27;
  int iVar29;
  undefined8 uVar28;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar36;
  undefined8 uVar35;
  long in_stack_00000020;
  int in_stack_00000028;
  
  uVar16 = (ulong)in_stack_00000028;
  lVar2 = *(long *)(param_1 + 0xce48);
  uVar17 = 0;
  while( true ) {
    do {
      plVar19 = (long *)(param_1 + 0xae10);
      lVar20 = *plVar19;
      iVar27 = 0;
      iVar29 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      iVar34 = 0;
      iVar36 = 0;
      do {
        uVar26 = *(undefined8 *)(lVar20 + uVar17);
        uVar28 = *(undefined8 *)(lVar20 + lVar2 + uVar17);
        uVar25 = *(undefined8 *)(plVar19[1] + uVar17);
        lVar1 = plVar19[2];
        uVar21 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar25 >> 0x10),
                                           (short)((ulong)uVar26 >> 0x10)),
                                  CONCAT22((short)uVar25,(short)uVar26)),lVar1);
        uVar26 = pmaddwd(CONCAT26((short)((ulong)uVar25 >> 0x30),
                                  CONCAT24((short)((ulong)uVar26 >> 0x30),
                                           CONCAT22((short)((ulong)uVar25 >> 0x20),
                                                    (short)((ulong)uVar26 >> 0x20)))),lVar1);
        iVar27 = iVar27 + (int)uVar21;
        iVar29 = iVar29 + (int)((ulong)uVar21 >> 0x20);
        iVar30 = iVar30 + (int)uVar26;
        iVar31 = iVar31 + (int)((ulong)uVar26 >> 0x20);
        uVar26 = *(undefined8 *)(plVar19[1] + lVar2 + uVar17);
        lVar20 = plVar19[3];
        plVar19 = plVar19 + 3;
        uVar25 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar26 >> 0x10),
                                           (short)((ulong)uVar28 >> 0x10)),
                                  CONCAT22((short)uVar26,(short)uVar28)),lVar1);
        uVar26 = pmaddwd(CONCAT26((short)((ulong)uVar26 >> 0x30),
                                  CONCAT24((short)((ulong)uVar28 >> 0x30),
                                           CONCAT22((short)((ulong)uVar26 >> 0x20),
                                                    (short)((ulong)uVar28 >> 0x20)))),lVar1);
        iVar32 = iVar32 + (int)uVar25;
        iVar33 = iVar33 + (int)((ulong)uVar25 >> 0x20);
        iVar34 = iVar34 + (int)uVar26;
        iVar36 = iVar36 + (int)((ulong)uVar26 >> 0x20);
      } while (lVar20 != 0);
      uVar26 = *(undefined8 *)(param_1 + 0xbe20);
      uVar28 = packssdw(CONCAT44(iVar29 >> 0x10,iVar27 >> 0x10),
                        CONCAT44(iVar31 >> 0x10,iVar30 >> 0x10));
      uVar25 = packssdw(CONCAT44(iVar33 >> 0x10,iVar32 >> 0x10),
                        CONCAT44(iVar36 >> 0x10,iVar34 >> 0x10));
      sVar22 = (short)((ulong)uVar26 >> 0x10);
      sVar23 = (short)((ulong)uVar26 >> 0x20);
      sVar24 = (short)((ulong)uVar26 >> 0x30);
      *(ulong *)(param_1 + 0xbe28) =
           CONCAT26((short)((ulong)uVar28 >> 0x30) + sVar24,
                    CONCAT24((short)((ulong)uVar28 >> 0x20) + sVar23,
                             CONCAT22((short)((ulong)uVar28 >> 0x10) + sVar22,
                                      (short)uVar28 + (short)uVar26)));
      *(ulong *)(param_1 + 0xbe30) =
           CONCAT26((short)((ulong)uVar25 >> 0x30) + sVar24,
                    CONCAT24((short)((ulong)uVar25 >> 0x20) + sVar23,
                             CONCAT22((short)((ulong)uVar25 >> 0x10) + sVar22,
                                      (short)uVar25 + (short)uVar26)));
      plVar19 = (long *)(param_1 + 0x9e10);
      lVar20 = *plVar19;
      iVar27 = 0;
      iVar29 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar34 = 0;
      iVar36 = 0;
      iVar32 = 0;
      iVar33 = 0;
      do {
        uVar26 = *(undefined8 *)(lVar20 + uVar17 * 2);
        uVar28 = *(undefined8 *)(lVar20 + 8 + uVar17 * 2);
        uVar25 = *(undefined8 *)(plVar19[1] + uVar17 * 2);
        lVar1 = plVar19[2];
        uVar21 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar25 >> 0x10),
                                           (short)((ulong)uVar26 >> 0x10)),
                                  CONCAT22((short)uVar25,(short)uVar26)),lVar1);
        uVar26 = pmaddwd(CONCAT26((short)((ulong)uVar25 >> 0x30),
                                  CONCAT24((short)((ulong)uVar26 >> 0x30),
                                           CONCAT22((short)((ulong)uVar25 >> 0x20),
                                                    (short)((ulong)uVar26 >> 0x20)))),lVar1);
        iVar27 = iVar27 + (int)uVar21;
        iVar29 = iVar29 + (int)((ulong)uVar21 >> 0x20);
        iVar30 = iVar30 + (int)uVar26;
        iVar31 = iVar31 + (int)((ulong)uVar26 >> 0x20);
        uVar26 = *(undefined8 *)(plVar19[1] + 8 + uVar17 * 2);
        lVar20 = plVar19[3];
        plVar19 = plVar19 + 3;
        uVar25 = pmaddwd(CONCAT44(CONCAT22((short)((ulong)uVar26 >> 0x10),
                                           (short)((ulong)uVar28 >> 0x10)),
                                  CONCAT22((short)uVar26,(short)uVar28)),lVar1);
        uVar26 = pmaddwd(CONCAT26((short)((ulong)uVar26 >> 0x30),
                                  CONCAT24((short)((ulong)uVar28 >> 0x30),
                                           CONCAT22((short)((ulong)uVar26 >> 0x20),
                                                    (short)((ulong)uVar28 >> 0x20)))),lVar1);
        iVar34 = iVar34 + (int)uVar25;
        iVar36 = iVar36 + (int)((ulong)uVar25 >> 0x20);
        iVar32 = iVar32 + (int)uVar26;
        iVar33 = iVar33 + (int)((ulong)uVar26 >> 0x20);
      } while (lVar20 != 0);
      uVar26 = *(undefined8 *)(param_1 + 0xbe20);
      uVar28 = packssdw(CONCAT44(iVar29 >> 0x10,iVar27 >> 0x10),
                        CONCAT44(iVar31 >> 0x10,iVar30 >> 0x10));
      uVar35 = packssdw(CONCAT44(iVar36 >> 0x10,iVar34 >> 0x10),
                        CONCAT44(iVar33 >> 0x10,iVar32 >> 0x10));
      sVar22 = (short)((ulong)uVar26 >> 0x10);
      sVar23 = (short)((ulong)uVar26 >> 0x20);
      sVar24 = (short)((ulong)uVar26 >> 0x30);
      uVar25 = psraw(*(undefined8 *)(param_1 + 0xbe28),3);
      uVar21 = psraw(*(undefined8 *)(param_1 + 0xbe30),3);
      uVar28 = psraw(CONCAT26((short)((ulong)uVar28 >> 0x30) + sVar24,
                              CONCAT24((short)((ulong)uVar28 >> 0x20) + sVar23,
                                       CONCAT22((short)((ulong)uVar28 >> 0x10) + sVar22,
                                                (short)uVar28 + (short)uVar26))),3);
      uVar26 = psraw(CONCAT26((short)((ulong)uVar35 >> 0x30) + sVar24,
                              CONCAT24((short)((ulong)uVar35 >> 0x20) + sVar23,
                                       CONCAT22((short)((ulong)uVar35 >> 0x10) + sVar22,
                                                (short)uVar35 + (short)uVar26))),3);
      sVar22 = (short)uVar25;
      sVar3 = (short)((ulong)uVar25 >> 0x10);
      sVar6 = (short)((ulong)uVar25 >> 0x20);
      sVar9 = (short)((ulong)uVar25 >> 0x30);
      sVar23 = (short)uVar21;
      sVar4 = (short)((ulong)uVar21 >> 0x10);
      sVar7 = (short)((ulong)uVar21 >> 0x20);
      sVar10 = (short)((ulong)uVar21 >> 0x30);
      sVar24 = (short)uVar28;
      sVar5 = (short)((ulong)uVar28 >> 0x10);
      sVar8 = (short)((ulong)uVar28 >> 0x20);
      sVar11 = (short)((ulong)uVar28 >> 0x30);
      sVar12 = (short)uVar26;
      sVar13 = (short)((ulong)uVar26 >> 0x10);
      sVar14 = (short)((ulong)uVar26 >> 0x20);
      sVar15 = (short)((ulong)uVar26 >> 0x30);
      *(ulong *)(in_stack_00000020 + uVar17 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                                                 (char)((ulong)uVar21 >> 0x10) -
                                                                 (0xff < sVar4),
                                                                 (0 < sVar11) * (sVar11 < 0x100) *
                                                                 (char)((ulong)uVar28 >> 0x30) -
                                                                 (0xff < sVar11)),
                                                        (0 < sVar3) * (sVar3 < 0x100) *
                                                        (char)((ulong)uVar25 >> 0x10) -
                                                        (0xff < sVar3)),
                                               (0 < sVar8) * (sVar8 < 0x100) *
                                               (char)((ulong)uVar28 >> 0x20) - (0xff < sVar8)),
                                      (0 < sVar23) * (sVar23 < 0x100) * (char)uVar21 -
                                      (0xff < sVar23)),
                             (0 < sVar5) * (sVar5 < 0x100) * (char)((ulong)uVar28 >> 0x10) -
                             (0xff < sVar5)),
                    CONCAT11((0 < sVar22) * (sVar22 < 0x100) * (char)uVar25 - (0xff < sVar22),
                             (0 < sVar24) * (sVar24 < 0x100) * (char)uVar28 - (0xff < sVar24)));
      *(ulong *)(in_stack_00000020 + 8 + uVar17 * 2) =
           CONCAT17((0 < sVar10) * (sVar10 < 0x100) * (char)((ulong)uVar21 >> 0x30) -
                    (0xff < sVar10),
                    CONCAT16((0 < sVar15) * (sVar15 < 0x100) * (char)((ulong)uVar26 >> 0x30) -
                             (0xff < sVar15),
                             CONCAT15((0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar25 >> 0x30)
                                      - (0xff < sVar9),
                                      CONCAT14((0 < sVar14) * (sVar14 < 0x100) *
                                               (char)((ulong)uVar26 >> 0x20) - (0xff < sVar14),
                                               CONCAT13((0 < sVar7) * (sVar7 < 0x100) *
                                                        (char)((ulong)uVar21 >> 0x20) -
                                                        (0xff < sVar7),
                                                        CONCAT12((0 < sVar13) * (sVar13 < 0x100) *
                                                                 (char)((ulong)uVar26 >> 0x10) -
                                                                 (0xff < sVar13),
                                                                 CONCAT11((0 < sVar6) *
                                                                          (sVar6 < 0x100) *
                                                                          (char)((ulong)uVar25 >>
                                                                                0x20) -
                                                                          (0xff < sVar6),
                                                                          (0 < sVar12) *
                                                                          (sVar12 < 0x100) *
                                                                          (char)uVar26 -
                                                                          (0xff < sVar12))))))));
      uVar18 = uVar17 + 0x10;
      uVar17 = uVar17 + 8;
    } while (uVar18 <= uVar16);
    if (uVar16 <= uVar17) break;
    uVar17 = uVar16 - 8;
  }
  return;
}

