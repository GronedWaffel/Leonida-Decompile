/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv422ptouyvy_mmxext
               (long param_1,long param_2,long param_3,long param_4,uint param_5,int param_6,
               int param_7,int param_8,int param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  bool bVar15;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_38;
  
  if (0 < param_6) {
    lVar10 = (long)param_8;
    lVar11 = (long)param_7;
    lVar9 = (long)param_9;
    if ((int)param_5 >> 1 < 8) {
      if (0 < (int)param_5) {
        iVar13 = 0;
        do {
          uVar14 = 1;
          uVar12 = 0;
          do {
            bVar15 = uVar14 < param_5;
            uVar14 = uVar14 + 2;
            *(undefined1 *)(param_4 + 1 + uVar12 * 4) = *(undefined1 *)(param_1 + uVar12 * 2);
            *(undefined1 *)(param_4 + 3 + uVar12 * 4) =
                 *(undefined1 *)(uVar12 * 2 + param_1 + (ulong)bVar15);
            *(undefined1 *)(param_4 + uVar12 * 4) = *(undefined1 *)(param_2 + uVar12);
            *(undefined1 *)(param_4 + 2 + uVar12 * 4) = *(undefined1 *)(param_3 + uVar12);
            uVar12 = uVar12 + 1;
          } while ((param_5 - 1 >> 1) + 1 != uVar12);
          param_3 = param_3 + lVar10;
          param_2 = param_2 + lVar10;
          param_1 = param_1 + lVar11;
          param_4 = param_4 + lVar9;
          iVar13 = iVar13 + 1;
        } while (iVar13 != param_6);
      }
    }
    else {
      uStack_38 = (ulong)((int)param_5 >> 1 & 0x7ffffff8);
      if ((param_5 & 0xf) == 0) {
        do {
          uVar12 = 0;
          do {
            uVar5 = *(undefined8 *)(param_2 + uVar12);
            uVar6 = *(undefined8 *)(param_3 + uVar12);
            uVar7 = *(undefined8 *)(param_1 + uVar12 * 2);
            uVar8 = *(undefined8 *)(param_1 + 8 + uVar12 * 2);
            *(ulong *)(param_4 + uVar12 * 4) =
                 CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar7 >> 0x18),
                                                                       (char)((ulong)uVar6 >> 8)),
                                                              (char)((ulong)uVar7 >> 0x10)),
                                                     (char)((ulong)uVar5 >> 8)),
                                            (char)((ulong)uVar7 >> 8)),(char)uVar6),
                          CONCAT11((char)uVar7,(char)uVar5));
            *(ulong *)(param_4 + 8 + uVar12 * 4) =
                 CONCAT17((char)((ulong)uVar7 >> 0x38),
                          CONCAT16((char)((ulong)uVar6 >> 0x18),
                                   CONCAT15((char)((ulong)uVar7 >> 0x30),
                                            CONCAT14((char)((ulong)uVar5 >> 0x18),
                                                     CONCAT13((char)((ulong)uVar7 >> 0x28),
                                                              CONCAT12((char)((ulong)uVar6 >> 0x10),
                                                                       CONCAT11((char)((ulong)uVar7
                                                                                      >> 0x20),
                                                                                (char)((ulong)uVar5
                                                                                      >> 0x10)))))))
                         );
            *(ulong *)(param_4 + 0x10 + uVar12 * 4) =
                 CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar8 >> 0x18),
                                                                       (char)((ulong)uVar6 >> 0x28))
                                                              ,(char)((ulong)uVar8 >> 0x10)),
                                                     (char)((ulong)uVar5 >> 0x28)),
                                            (char)((ulong)uVar8 >> 8)),(char)((ulong)uVar6 >> 0x20))
                          ,CONCAT11((char)uVar8,(char)((ulong)uVar5 >> 0x20)));
            *(ulong *)(param_4 + 0x18 + uVar12 * 4) =
                 CONCAT17((char)((ulong)uVar8 >> 0x38),
                          CONCAT16((char)((ulong)uVar6 >> 0x38),
                                   CONCAT15((char)((ulong)uVar8 >> 0x30),
                                            CONCAT14((char)((ulong)uVar5 >> 0x38),
                                                     CONCAT13((char)((ulong)uVar8 >> 0x28),
                                                              CONCAT12((char)((ulong)uVar6 >> 0x30),
                                                                       CONCAT11((char)((ulong)uVar8
                                                                                      >> 0x20),
                                                                                (char)((ulong)uVar5
                                                                                      >> 0x30)))))))
                         );
            uVar12 = uVar12 + 8;
          } while (uVar12 < uStack_38);
          param_3 = param_3 + lVar10;
          param_2 = param_2 + lVar10;
          param_1 = param_1 + lVar11;
          param_4 = param_4 + lVar9;
          param_6 = param_6 + -1;
        } while (param_6 != 0);
      }
      else {
        uVar12 = (ulong)((param_5 + 1 >> 1) - 8);
        if ((param_5 & 1) == 0) {
          do {
            lVar1 = param_1 + uVar12 * 2;
            lVar2 = param_4 + uVar12 * 4;
            lVar3 = param_2 + uVar12;
            lVar4 = param_3 + uVar12;
            uVar14 = 0;
            do {
              uVar5 = *(undefined8 *)(param_2 + uVar14);
              uVar6 = *(undefined8 *)(param_3 + uVar14);
              uVar7 = *(undefined8 *)(param_1 + uVar14 * 2);
              uVar8 = *(undefined8 *)(param_1 + 8 + uVar14 * 2);
              *(ulong *)(param_4 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar7 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 8)),
                                                                (char)((ulong)uVar7 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 8)),
                                              (char)((ulong)uVar7 >> 8)),(char)uVar6),
                            CONCAT11((char)uVar7,(char)uVar5));
              *(ulong *)(param_4 + 8 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar7 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x18),
                                     CONCAT15((char)((ulong)uVar7 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar7 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar7 >> 0x20),(char)((ulong)uVar5 >> 0x10))
                                                  ))))));
              *(ulong *)(param_4 + 0x10 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar8 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar8 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 0x28)),
                                              (char)((ulong)uVar8 >> 8)),
                                     (char)((ulong)uVar6 >> 0x20)),
                            CONCAT11((char)uVar8,(char)((ulong)uVar5 >> 0x20)));
              *(ulong *)(param_4 + 0x18 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar8 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x38),
                                     CONCAT15((char)((ulong)uVar8 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar8 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar8 >> 0x20),(char)((ulong)uVar5 >> 0x30))
                                                  ))))));
              uVar14 = uVar14 + 8;
            } while (uVar14 < uStack_38);
            param_3 = param_3 + lVar10;
            param_2 = param_2 + lVar10;
            param_1 = param_1 + lVar11;
            param_4 = param_4 + lVar9;
            uVar14 = 0;
            do {
              uVar5 = *(undefined8 *)(lVar3 + uVar14);
              uVar6 = *(undefined8 *)(lVar4 + uVar14);
              uVar7 = *(undefined8 *)(lVar1 + uVar14 * 2);
              uVar8 = *(undefined8 *)(lVar1 + 8 + uVar14 * 2);
              *(ulong *)(lVar2 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar7 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 8)),
                                                                (char)((ulong)uVar7 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 8)),
                                              (char)((ulong)uVar7 >> 8)),(char)uVar6),
                            CONCAT11((char)uVar7,(char)uVar5));
              *(ulong *)(lVar2 + 8 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar7 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x18),
                                     CONCAT15((char)((ulong)uVar7 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar7 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar7 >> 0x20),(char)((ulong)uVar5 >> 0x10))
                                                  ))))));
              *(ulong *)(lVar2 + 0x10 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar8 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar8 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 0x28)),
                                              (char)((ulong)uVar8 >> 8)),
                                     (char)((ulong)uVar6 >> 0x20)),
                            CONCAT11((char)uVar8,(char)((ulong)uVar5 >> 0x20)));
              *(ulong *)(lVar2 + 0x18 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar8 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x38),
                                     CONCAT15((char)((ulong)uVar8 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar8 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar8 >> 0x20),(char)((ulong)uVar5 >> 0x30))
                                                  ))))));
              uVar14 = uVar14 + 8;
            } while (uVar14 < 8);
            param_6 = param_6 + -1;
          } while (param_6 != 0);
        }
        else {
          do {
            lVar1 = param_3 + uVar12;
            uVar14 = 0;
            do {
              uVar5 = *(undefined8 *)(param_2 + uVar14);
              uVar6 = *(undefined8 *)(param_3 + uVar14);
              uVar7 = *(undefined8 *)(param_1 + uVar14 * 2);
              uVar8 = *(undefined8 *)(param_1 + 8 + uVar14 * 2);
              *(ulong *)(param_4 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar7 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 8)),
                                                                (char)((ulong)uVar7 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 8)),
                                              (char)((ulong)uVar7 >> 8)),(char)uVar6),
                            CONCAT11((char)uVar7,(char)uVar5));
              *(ulong *)(param_4 + 8 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar7 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x18),
                                     CONCAT15((char)((ulong)uVar7 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar7 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar7 >> 0x20),(char)((ulong)uVar5 >> 0x10))
                                                  ))))));
              *(ulong *)(param_4 + 0x10 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar8 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar8 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 0x28)),
                                              (char)((ulong)uVar8 >> 8)),
                                     (char)((ulong)uVar6 >> 0x20)),
                            CONCAT11((char)uVar8,(char)((ulong)uVar5 >> 0x20)));
              *(ulong *)(param_4 + 0x18 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar8 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x38),
                                     CONCAT15((char)((ulong)uVar8 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar8 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar8 >> 0x20),(char)((ulong)uVar5 >> 0x30))
                                                  ))))));
              uVar14 = uVar14 + 8;
            } while (uVar14 < uStack_38);
            param_3 = param_3 + lVar10;
            uVar5 = *(undefined8 *)(param_1 + uVar12 * 2);
            uVar6 = *(undefined8 *)(param_1 + 7 + uVar12 * 2);
            param_1 = param_1 + lVar11;
            uStack_50._0_6_ = (undefined6)((ulong)uVar6 >> 8);
            uStack_50._6_1_ = (undefined1)((ulong)uVar6 >> 0x38);
            uStack_58._0_7_ = (undefined7)uVar5;
            uStack_58._7_1_ = (undefined1)((ulong)uVar5 >> 0x38);
            lVar2 = param_4 + uVar12 * 4;
            lVar3 = param_2 + uVar12;
            param_2 = param_2 + lVar10;
            param_4 = param_4 + lVar9;
            uStack_50._7_1_ = uStack_50._6_1_;
            uVar14 = 0;
            do {
              uVar5 = *(undefined8 *)(lVar3 + uVar14);
              uVar6 = *(undefined8 *)(lVar1 + uVar14);
              uVar7 = *(undefined8 *)((long)&uStack_58 + uVar14 * 2);
              uVar8 = *(undefined8 *)((long)&uStack_50 + uVar14 * 2);
              *(ulong *)(lVar2 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar7 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 8)),
                                                                (char)((ulong)uVar7 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 8)),
                                              (char)((ulong)uVar7 >> 8)),(char)uVar6),
                            CONCAT11((char)uVar7,(char)uVar5));
              *(ulong *)(lVar2 + 8 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar7 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x18),
                                     CONCAT15((char)((ulong)uVar7 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar7 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar7 >> 0x20),(char)((ulong)uVar5 >> 0x10))
                                                  ))))));
              *(ulong *)(lVar2 + 0x10 + uVar14 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar8 >> 0x18
                                                                               ),(char)((ulong)uVar6
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar8 >> 0x10)),
                                                       (char)((ulong)uVar5 >> 0x28)),
                                              (char)((ulong)uVar8 >> 8)),
                                     (char)((ulong)uVar6 >> 0x20)),
                            CONCAT11((char)uVar8,(char)((ulong)uVar5 >> 0x20)));
              *(ulong *)(lVar2 + 0x18 + uVar14 * 4) =
                   CONCAT17((char)((ulong)uVar8 >> 0x38),
                            CONCAT16((char)((ulong)uVar6 >> 0x38),
                                     CONCAT15((char)((ulong)uVar8 >> 0x30),
                                              CONCAT14((char)((ulong)uVar5 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar8 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar6 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar8 >> 0x20),(char)((ulong)uVar5 >> 0x30))
                                                  ))))));
              uVar14 = uVar14 + 8;
            } while (uVar14 < 8);
            param_6 = param_6 + -1;
          } while (param_6 != 0);
        }
      }
    }
  }
  return;
}

