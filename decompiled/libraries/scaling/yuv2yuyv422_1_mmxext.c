/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2yuyv422_1_mmxext
               (long param_1,long param_2,long *param_3,undefined8 param_4,undefined8 param_5,
               long param_6,undefined8 param_7,int param_8)

{
  long lVar1;
  short sVar2;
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
  short sVar16;
  short sVar17;
  undefined8 unaff_RBX;
  ulong uVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  undefined8 uVar24;
  ushort uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  undefined8 uVar33;
  ushort uVar38;
  ushort uVar39;
  undefined8 uVar40;
  
  lVar1 = *param_3;
  if (param_8 < 0x800) {
    *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
    uVar18 = 0;
    while( true ) {
      do {
        lVar19 = uVar18 + *(long *)(param_1 + 0xce48);
        lVar20 = lVar19 - *(long *)(param_1 + 0xce48);
        uVar24 = psraw(*(undefined8 *)(lVar1 + uVar18),7);
        uVar33 = psraw(*(undefined8 *)(lVar1 + lVar19),7);
        uVar21 = psraw(*(undefined8 *)(param_2 + lVar20 * 2),7);
        uVar40 = psraw(*(undefined8 *)(param_2 + 8 + lVar20 * 2),7);
        sVar2 = (short)uVar24;
        sVar5 = (short)((ulong)uVar24 >> 0x10);
        sVar8 = (short)((ulong)uVar24 >> 0x20);
        sVar11 = (short)((ulong)uVar24 >> 0x30);
        sVar3 = (short)uVar33;
        sVar6 = (short)((ulong)uVar33 >> 0x10);
        sVar9 = (short)((ulong)uVar33 >> 0x20);
        sVar12 = (short)((ulong)uVar33 >> 0x30);
        sVar4 = (short)uVar21;
        sVar7 = (short)((ulong)uVar21 >> 0x10);
        sVar10 = (short)((ulong)uVar21 >> 0x20);
        sVar13 = (short)((ulong)uVar21 >> 0x30);
        sVar14 = (short)uVar40;
        sVar15 = (short)((ulong)uVar40 >> 0x10);
        sVar16 = (short)((ulong)uVar40 >> 0x20);
        sVar17 = (short)((ulong)uVar40 >> 0x30);
        *(ulong *)(param_6 + lVar20 * 2) =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((0 < sVar6) * (sVar6 < 0x100) *
                                                                   (char)((ulong)uVar33 >> 0x10) -
                                                                   (0xff < sVar6),
                                                                   (0 < sVar13) * (sVar13 < 0x100) *
                                                                   (char)((ulong)uVar21 >> 0x30) -
                                                                   (0xff < sVar13)),
                                                          (0 < sVar5) * (sVar5 < 0x100) *
                                                          (char)((ulong)uVar24 >> 0x10) -
                                                          (0xff < sVar5)),
                                                 (0 < sVar10) * (sVar10 < 0x100) *
                                                 (char)((ulong)uVar21 >> 0x20) - (0xff < sVar10)),
                                        (0 < sVar3) * (sVar3 < 0x100) * (char)uVar33 -
                                        (0xff < sVar3)),
                               (0 < sVar7) * (sVar7 < 0x100) * (char)((ulong)uVar21 >> 0x10) -
                               (0xff < sVar7)),
                      CONCAT11((0 < sVar2) * (sVar2 < 0x100) * (char)uVar24 - (0xff < sVar2),
                               (0 < sVar4) * (sVar4 < 0x100) * (char)uVar21 - (0xff < sVar4)));
        *(ulong *)(param_6 + 8 + lVar20 * 2) =
             CONCAT17((0 < sVar12) * (sVar12 < 0x100) * (char)((ulong)uVar33 >> 0x30) -
                      (0xff < sVar12),
                      CONCAT16((0 < sVar17) * (sVar17 < 0x100) * (char)((ulong)uVar40 >> 0x30) -
                               (0xff < sVar17),
                               CONCAT15((0 < sVar11) * (sVar11 < 0x100) *
                                        (char)((ulong)uVar24 >> 0x30) - (0xff < sVar11),
                                        CONCAT14((0 < sVar16) * (sVar16 < 0x100) *
                                                 (char)((ulong)uVar40 >> 0x20) - (0xff < sVar16),
                                                 CONCAT13((0 < sVar9) * (sVar9 < 0x100) *
                                                          (char)((ulong)uVar33 >> 0x20) -
                                                          (0xff < sVar9),
                                                          CONCAT12((0 < sVar15) * (sVar15 < 0x100) *
                                                                   (char)((ulong)uVar40 >> 0x10) -
                                                                   (0xff < sVar15),
                                                                   CONCAT11((0 < sVar8) *
                                                                            (sVar8 < 0x100) *
                                                                            (char)((ulong)uVar24 >>
                                                                                  0x20) -
                                                                            (0xff < sVar8),
                                                                            (0 < sVar14) *
                                                                            (sVar14 < 0x100) *
                                                                            (char)uVar40 -
                                                                            (0xff < sVar14))))))));
        uVar18 = lVar20 + 8;
      } while (lVar20 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
      if (*(ulong *)(param_1 + 0xbe10) <= uVar18) break;
      uVar18 = *(long *)(param_1 + 0xbe10) - 8;
    }
    return;
  }
  lVar19 = param_3[1];
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar18 = 0;
  while( true ) {
    do {
      uVar21 = *(undefined8 *)(lVar1 + uVar18);
      uVar24 = *(undefined8 *)(lVar19 + uVar18);
      lVar20 = uVar18 + *(long *)(param_1 + 0xce48);
      uVar33 = *(undefined8 *)(lVar1 + lVar20);
      uVar40 = *(undefined8 *)(lVar19 + lVar20);
      lVar20 = lVar20 - *(long *)(param_1 + 0xce48);
      uVar22 = (short)uVar24 + (short)uVar21;
      uVar25 = (short)((ulong)uVar24 >> 0x10) + (short)((ulong)uVar21 >> 0x10);
      uVar27 = (short)((ulong)uVar24 >> 0x20) + (short)((ulong)uVar21 >> 0x20);
      uVar29 = (short)((ulong)uVar24 >> 0x30) + (short)((ulong)uVar21 >> 0x30);
      uVar31 = (short)uVar40 + (short)uVar33;
      uVar34 = (short)((ulong)uVar40 >> 0x10) + (short)((ulong)uVar33 >> 0x10);
      uVar36 = (short)((ulong)uVar40 >> 0x20) + (short)((ulong)uVar33 >> 0x20);
      uVar38 = (short)((ulong)uVar40 >> 0x30) + (short)((ulong)uVar33 >> 0x30);
      uVar23 = uVar22 >> 8;
      uVar26 = uVar25 >> 8;
      uVar28 = uVar27 >> 8;
      uVar30 = uVar29 >> 8;
      uVar32 = uVar31 >> 8;
      uVar35 = uVar34 >> 8;
      uVar37 = uVar36 >> 8;
      uVar39 = uVar38 >> 8;
      uVar21 = psraw(*(undefined8 *)(param_2 + lVar20 * 2),7);
      uVar24 = psraw(*(undefined8 *)(param_2 + 8 + lVar20 * 2),7);
      sVar2 = (short)uVar21;
      sVar3 = (short)((ulong)uVar21 >> 0x10);
      sVar4 = (short)((ulong)uVar21 >> 0x20);
      sVar5 = (short)((ulong)uVar21 >> 0x30);
      sVar6 = (short)uVar24;
      sVar7 = (short)((ulong)uVar24 >> 0x10);
      sVar8 = (short)((ulong)uVar24 >> 0x20);
      sVar9 = (short)((ulong)uVar24 >> 0x30);
      *(ulong *)(param_6 + lVar20 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((uVar35 != 0) * (uVar35 < 0x100) *
                                                                 (char)(uVar34 >> 8) -
                                                                 (0xff < uVar35),
                                                                 (0 < sVar5) * (sVar5 < 0x100) *
                                                                 (char)((ulong)uVar21 >> 0x30) -
                                                                 (0xff < sVar5)),
                                                        (uVar26 != 0) * (uVar26 < 0x100) *
                                                        (char)(uVar25 >> 8) - (0xff < uVar26)),
                                               (0 < sVar4) * (sVar4 < 0x100) *
                                               (char)((ulong)uVar21 >> 0x20) - (0xff < sVar4)),
                                      (uVar32 != 0) * (uVar32 < 0x100) * (char)(uVar31 >> 8) -
                                      (0xff < uVar32)),
                             (0 < sVar3) * (sVar3 < 0x100) * (char)((ulong)uVar21 >> 0x10) -
                             (0xff < sVar3)),
                    CONCAT11((uVar23 != 0) * (uVar23 < 0x100) * (char)(uVar22 >> 8) -
                             (0xff < uVar23),
                             (0 < sVar2) * (sVar2 < 0x100) * (char)uVar21 - (0xff < sVar2)));
      *(ulong *)(param_6 + 8 + lVar20 * 2) =
           CONCAT17((uVar39 != 0) * (uVar39 < 0x100) * (char)(uVar38 >> 8) - (0xff < uVar39),
                    CONCAT16((0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar24 >> 0x30) -
                             (0xff < sVar9),
                             CONCAT15((uVar30 != 0) * (uVar30 < 0x100) * (char)(uVar29 >> 8) -
                                      (0xff < uVar30),
                                      CONCAT14((0 < sVar8) * (sVar8 < 0x100) *
                                               (char)((ulong)uVar24 >> 0x20) - (0xff < sVar8),
                                               CONCAT13((uVar37 != 0) * (uVar37 < 0x100) *
                                                        (char)(uVar36 >> 8) - (0xff < uVar37),
                                                        CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                                                 (char)((ulong)uVar24 >> 0x10) -
                                                                 (0xff < sVar7),
                                                                 CONCAT11((uVar28 != 0) *
                                                                          (uVar28 < 0x100) *
                                                                          (char)(uVar27 >> 8) -
                                                                          (0xff < uVar28),
                                                                          (0 < sVar6) *
                                                                          (sVar6 < 0x100) *
                                                                          (char)uVar24 -
                                                                          (0xff < sVar6))))))));
      uVar18 = lVar20 + 8;
    } while (lVar20 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar18) break;
    uVar18 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

