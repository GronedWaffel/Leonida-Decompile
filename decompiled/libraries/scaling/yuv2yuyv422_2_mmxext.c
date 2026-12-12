/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2yuyv422_2_mmxext
               (long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,
               long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 unaff_RBX;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  short sVar8;
  short sVar10;
  short sVar11;
  undefined8 uVar9;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar19;
  short sVar20;
  undefined8 uVar18;
  short sVar21;
  undefined8 uVar22;
  short sVar23;
  short sVar25;
  short sVar26;
  undefined8 uVar24;
  short sVar27;
  
  lVar1 = param_3[1];
  lVar2 = param_2[1];
  lVar3 = *param_2;
  lVar4 = *param_3;
  *(undefined8 *)(param_1 + 0xbe18) = unaff_RBX;
  uVar7 = psraw(*(undefined8 *)(param_1 + 0xae18),3);
  uVar9 = psraw(*(undefined8 *)(param_1 + 0x9e18),3);
  *(undefined8 *)(param_1 + 0xae18) = uVar7;
  *(undefined8 *)(param_1 + 0x9e18) = uVar9;
  uVar5 = 0;
  while( true ) {
    do {
      uVar7 = *(undefined8 *)(lVar4 + uVar5);
      uVar9 = *(undefined8 *)(lVar1 + uVar5);
      lVar6 = uVar5 + *(long *)(param_1 + 0xce48);
      uVar18 = *(undefined8 *)(lVar4 + lVar6);
      uVar24 = *(undefined8 *)(lVar1 + lVar6);
      lVar6 = lVar6 - *(long *)(param_1 + 0xce48);
      uVar7 = pmulhw(CONCAT26((short)((ulong)uVar7 >> 0x30) - (short)((ulong)uVar9 >> 0x30),
                              CONCAT24((short)((ulong)uVar7 >> 0x20) - (short)((ulong)uVar9 >> 0x20)
                                       ,CONCAT22((short)((ulong)uVar7 >> 0x10) -
                                                 (short)((ulong)uVar9 >> 0x10),
                                                 (short)uVar7 - (short)uVar9))),
                     *(undefined8 *)(param_1 + 0xae18));
      uVar22 = pmulhw(CONCAT26((short)((ulong)uVar18 >> 0x30) - (short)((ulong)uVar24 >> 0x30),
                               CONCAT24((short)((ulong)uVar18 >> 0x20) -
                                        (short)((ulong)uVar24 >> 0x20),
                                        CONCAT22((short)((ulong)uVar18 >> 0x10) -
                                                 (short)((ulong)uVar24 >> 0x10),
                                                 (short)uVar18 - (short)uVar24))),
                      *(undefined8 *)(param_1 + 0xae18));
      uVar9 = psraw(uVar9,7);
      uVar18 = psraw(uVar24,7);
      sVar13 = (short)uVar9 + (short)uVar7;
      sVar14 = (short)((ulong)uVar9 >> 0x10) + (short)((ulong)uVar7 >> 0x10);
      sVar15 = (short)((ulong)uVar9 >> 0x20) + (short)((ulong)uVar7 >> 0x20);
      sVar16 = (short)((ulong)uVar9 >> 0x30) + (short)((ulong)uVar7 >> 0x30);
      sVar17 = (short)uVar18 + (short)uVar22;
      sVar19 = (short)((ulong)uVar18 >> 0x10) + (short)((ulong)uVar22 >> 0x10);
      sVar20 = (short)((ulong)uVar18 >> 0x20) + (short)((ulong)uVar22 >> 0x20);
      sVar21 = (short)((ulong)uVar18 >> 0x30) + (short)((ulong)uVar22 >> 0x30);
      uVar7 = *(undefined8 *)(lVar3 + lVar6 * 2);
      uVar9 = *(undefined8 *)(lVar2 + lVar6 * 2);
      uVar18 = *(undefined8 *)(lVar3 + 8 + lVar6 * 2);
      uVar24 = *(undefined8 *)(lVar2 + 8 + lVar6 * 2);
      uVar7 = pmulhw(CONCAT26((short)((ulong)uVar7 >> 0x30) - (short)((ulong)uVar9 >> 0x30),
                              CONCAT24((short)((ulong)uVar7 >> 0x20) - (short)((ulong)uVar9 >> 0x20)
                                       ,CONCAT22((short)((ulong)uVar7 >> 0x10) -
                                                 (short)((ulong)uVar9 >> 0x10),
                                                 (short)uVar7 - (short)uVar9))),
                     *(undefined8 *)(param_1 + 0x9e18));
      uVar18 = pmulhw(CONCAT26((short)((ulong)uVar18 >> 0x30) - (short)((ulong)uVar24 >> 0x30),
                               CONCAT24((short)((ulong)uVar18 >> 0x20) -
                                        (short)((ulong)uVar24 >> 0x20),
                                        CONCAT22((short)((ulong)uVar18 >> 0x10) -
                                                 (short)((ulong)uVar24 >> 0x10),
                                                 (short)uVar18 - (short)uVar24))),
                      *(undefined8 *)(param_1 + 0x9e18));
      uVar9 = psraw(uVar9,7);
      uVar24 = psraw(uVar24,7);
      sVar8 = (short)uVar9 + (short)uVar7;
      sVar10 = (short)((ulong)uVar9 >> 0x10) + (short)((ulong)uVar7 >> 0x10);
      sVar11 = (short)((ulong)uVar9 >> 0x20) + (short)((ulong)uVar7 >> 0x20);
      sVar12 = (short)((ulong)uVar9 >> 0x30) + (short)((ulong)uVar7 >> 0x30);
      sVar23 = (short)uVar24 + (short)uVar18;
      sVar25 = (short)((ulong)uVar24 >> 0x10) + (short)((ulong)uVar18 >> 0x10);
      sVar26 = (short)((ulong)uVar24 >> 0x20) + (short)((ulong)uVar18 >> 0x20);
      sVar27 = (short)((ulong)uVar24 >> 0x30) + (short)((ulong)uVar18 >> 0x30);
      *(ulong *)(param_6 + lVar6 * 2) =
           CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((0 < sVar19) * (sVar19 < 0x100) *
                                                                 (char)sVar19 - (0xff < sVar19),
                                                                 (0 < sVar12) * (sVar12 < 0x100) *
                                                                 (char)sVar12 - (0xff < sVar12)),
                                                        (0 < sVar14) * (sVar14 < 0x100) *
                                                        (char)sVar14 - (0xff < sVar14)),
                                               (0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 -
                                               (0xff < sVar11)),
                                      (0 < sVar17) * (sVar17 < 0x100) * (char)sVar17 -
                                      (0xff < sVar17)),
                             (0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 - (0xff < sVar10)),
                    CONCAT11((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13),
                             (0 < sVar8) * (sVar8 < 0x100) * (char)sVar8 - (0xff < sVar8)));
      *(ulong *)(param_6 + 8 + lVar6 * 2) =
           CONCAT17((0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 - (0xff < sVar21),
                    CONCAT16((0 < sVar27) * (sVar27 < 0x100) * (char)sVar27 - (0xff < sVar27),
                             CONCAT15((0 < sVar16) * (sVar16 < 0x100) * (char)sVar16 -
                                      (0xff < sVar16),
                                      CONCAT14((0 < sVar26) * (sVar26 < 0x100) * (char)sVar26 -
                                               (0xff < sVar26),
                                               CONCAT13((0 < sVar20) * (sVar20 < 0x100) *
                                                        (char)sVar20 - (0xff < sVar20),
                                                        CONCAT12((0 < sVar25) * (sVar25 < 0x100) *
                                                                 (char)sVar25 - (0xff < sVar25),
                                                                 CONCAT11((0 < sVar15) *
                                                                          (sVar15 < 0x100) *
                                                                          (char)sVar15 -
                                                                          (0xff < sVar15),
                                                                          (0 < sVar23) *
                                                                          (sVar23 < 0x100) *
                                                                          (char)sVar23 -
                                                                          (0xff < sVar23))))))));
      uVar5 = lVar6 + 8;
    } while (lVar6 + 0x10U <= *(ulong *)(param_1 + 0xbe10));
    if (*(ulong *)(param_1 + 0xbe10) <= uVar5) break;
    uVar5 = *(long *)(param_1 + 0xbe10) - 8;
  }
  return;
}

