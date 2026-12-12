/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yv12touyvy_mmxext(long param_1,long param_2,long param_3,long param_4,uint param_5,uint param_6
                      ,int param_7,int param_8,int param_9)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  bool bVar13;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_38;
  
  if (0 < (int)param_6) {
    lVar8 = (long)param_8;
    lVar9 = (long)param_7;
    lVar6 = (long)param_9;
    if ((int)param_5 >> 1 < 8) {
      if (0 < (int)param_5) {
        uVar7 = 0;
        do {
          uVar12 = 1;
          uVar10 = 0;
          do {
            bVar13 = uVar12 < param_5;
            uVar12 = uVar12 + 2;
            *(undefined1 *)(param_4 + 1 + uVar10 * 4) = *(undefined1 *)(param_1 + uVar10 * 2);
            *(undefined1 *)(param_4 + 3 + uVar10 * 4) =
                 *(undefined1 *)(uVar10 * 2 + param_1 + (ulong)bVar13);
            *(undefined1 *)(param_4 + uVar10 * 4) = *(undefined1 *)(param_2 + uVar10);
            *(undefined1 *)(param_4 + 2 + uVar10 * 4) = *(undefined1 *)(param_3 + uVar10);
            uVar10 = uVar10 + 1;
          } while ((param_5 - 1 >> 1) + 1 != uVar10);
          lVar11 = lVar8;
          if ((uVar7 & 1) == 0) {
            lVar11 = 0;
          }
          param_1 = param_1 + lVar9;
          param_4 = param_4 + lVar6;
          uVar7 = uVar7 + 1;
          param_3 = param_3 + lVar11;
          param_2 = param_2 + lVar11;
        } while (uVar7 != param_6);
      }
    }
    else {
      uStack_38 = (ulong)((int)param_5 >> 1 & 0x7ffffff8);
      if ((param_5 & 0xf) == 0) {
        uVar7 = 0;
        do {
          uVar10 = 0;
          do {
            uVar2 = *(undefined8 *)(param_2 + uVar10);
            uVar3 = *(undefined8 *)(param_3 + uVar10);
            uVar4 = *(undefined8 *)(param_1 + uVar10 * 2);
            uVar5 = *(undefined8 *)(param_1 + 8 + uVar10 * 2);
            *(ulong *)(param_4 + uVar10 * 4) =
                 CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar4 >> 0x18),
                                                                       (char)((ulong)uVar3 >> 8)),
                                                              (char)((ulong)uVar4 >> 0x10)),
                                                     (char)((ulong)uVar2 >> 8)),
                                            (char)((ulong)uVar4 >> 8)),(char)uVar3),
                          CONCAT11((char)uVar4,(char)uVar2));
            *(ulong *)(param_4 + 8 + uVar10 * 4) =
                 CONCAT17((char)((ulong)uVar4 >> 0x38),
                          CONCAT16((char)((ulong)uVar3 >> 0x18),
                                   CONCAT15((char)((ulong)uVar4 >> 0x30),
                                            CONCAT14((char)((ulong)uVar2 >> 0x18),
                                                     CONCAT13((char)((ulong)uVar4 >> 0x28),
                                                              CONCAT12((char)((ulong)uVar3 >> 0x10),
                                                                       CONCAT11((char)((ulong)uVar4
                                                                                      >> 0x20),
                                                                                (char)((ulong)uVar2
                                                                                      >> 0x10)))))))
                         );
            *(ulong *)(param_4 + 0x10 + uVar10 * 4) =
                 CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar5 >> 0x18),
                                                                       (char)((ulong)uVar3 >> 0x28))
                                                              ,(char)((ulong)uVar5 >> 0x10)),
                                                     (char)((ulong)uVar2 >> 0x28)),
                                            (char)((ulong)uVar5 >> 8)),(char)((ulong)uVar3 >> 0x20))
                          ,CONCAT11((char)uVar5,(char)((ulong)uVar2 >> 0x20)));
            *(ulong *)(param_4 + 0x18 + uVar10 * 4) =
                 CONCAT17((char)((ulong)uVar5 >> 0x38),
                          CONCAT16((char)((ulong)uVar3 >> 0x38),
                                   CONCAT15((char)((ulong)uVar5 >> 0x30),
                                            CONCAT14((char)((ulong)uVar2 >> 0x38),
                                                     CONCAT13((char)((ulong)uVar5 >> 0x28),
                                                              CONCAT12((char)((ulong)uVar3 >> 0x30),
                                                                       CONCAT11((char)((ulong)uVar5
                                                                                      >> 0x20),
                                                                                (char)((ulong)uVar2
                                                                                      >> 0x30)))))))
                         );
            uVar10 = uVar10 + 8;
          } while (uVar10 < uStack_38);
          lVar11 = lVar8;
          if ((uVar7 & 1) == 0) {
            lVar11 = 0;
          }
          param_1 = param_1 + lVar9;
          param_4 = param_4 + lVar6;
          uVar7 = uVar7 + 1;
          param_3 = param_3 + lVar11;
          param_2 = param_2 + lVar11;
        } while (param_6 != uVar7);
      }
      else {
        uVar10 = (ulong)((param_5 + 1 >> 1) - 8);
        if ((param_5 & 1) == 0) {
          uVar7 = 0;
          do {
            lVar11 = param_1 + uVar10 * 2;
            uVar12 = 0;
            do {
              uVar2 = *(undefined8 *)(param_2 + uVar12);
              uVar3 = *(undefined8 *)(param_3 + uVar12);
              uVar4 = *(undefined8 *)(param_1 + uVar12 * 2);
              uVar5 = *(undefined8 *)(param_1 + 8 + uVar12 * 2);
              *(ulong *)(param_4 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar4 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 8)),
                                                                (char)((ulong)uVar4 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 8)),
                                              (char)((ulong)uVar4 >> 8)),(char)uVar3),
                            CONCAT11((char)uVar4,(char)uVar2));
              *(ulong *)(param_4 + 8 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar4 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x18),
                                     CONCAT15((char)((ulong)uVar4 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar4 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar4 >> 0x20),(char)((ulong)uVar2 >> 0x10))
                                                  ))))));
              *(ulong *)(param_4 + 0x10 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar5 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar5 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 0x28)),
                                              (char)((ulong)uVar5 >> 8)),
                                     (char)((ulong)uVar3 >> 0x20)),
                            CONCAT11((char)uVar5,(char)((ulong)uVar2 >> 0x20)));
              *(ulong *)(param_4 + 0x18 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x38),
                                     CONCAT15((char)((ulong)uVar5 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar5 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar5 >> 0x20),(char)((ulong)uVar2 >> 0x30))
                                                  ))))));
              uVar12 = uVar12 + 8;
            } while (uVar12 < uStack_38);
            lVar1 = param_4 + uVar10 * 4;
            uVar12 = 0;
            do {
              uVar2 = *(undefined8 *)(param_2 + uVar10 + uVar12);
              uVar3 = *(undefined8 *)(param_3 + uVar10 + uVar12);
              uVar4 = *(undefined8 *)(lVar11 + uVar12 * 2);
              uVar5 = *(undefined8 *)(lVar11 + 8 + uVar12 * 2);
              *(ulong *)(lVar1 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar4 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 8)),
                                                                (char)((ulong)uVar4 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 8)),
                                              (char)((ulong)uVar4 >> 8)),(char)uVar3),
                            CONCAT11((char)uVar4,(char)uVar2));
              *(ulong *)(lVar1 + 8 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar4 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x18),
                                     CONCAT15((char)((ulong)uVar4 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar4 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar4 >> 0x20),(char)((ulong)uVar2 >> 0x10))
                                                  ))))));
              *(ulong *)(lVar1 + 0x10 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar5 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar5 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 0x28)),
                                              (char)((ulong)uVar5 >> 8)),
                                     (char)((ulong)uVar3 >> 0x20)),
                            CONCAT11((char)uVar5,(char)((ulong)uVar2 >> 0x20)));
              *(ulong *)(lVar1 + 0x18 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x38),
                                     CONCAT15((char)((ulong)uVar5 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar5 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar5 >> 0x20),(char)((ulong)uVar2 >> 0x30))
                                                  ))))));
              uVar12 = uVar12 + 8;
            } while (uVar12 < 8);
            lVar11 = lVar8;
            if ((uVar7 & 1) == 0) {
              lVar11 = 0;
            }
            param_1 = param_1 + lVar9;
            param_4 = param_4 + lVar6;
            uVar7 = uVar7 + 1;
            param_3 = param_3 + lVar11;
            param_2 = param_2 + lVar11;
          } while (param_6 != uVar7);
        }
        else {
          uVar7 = 0;
          do {
            uVar12 = 0;
            do {
              uVar2 = *(undefined8 *)(param_2 + uVar12);
              uVar3 = *(undefined8 *)(param_3 + uVar12);
              uVar4 = *(undefined8 *)(param_1 + uVar12 * 2);
              uVar5 = *(undefined8 *)(param_1 + 8 + uVar12 * 2);
              *(ulong *)(param_4 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar4 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 8)),
                                                                (char)((ulong)uVar4 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 8)),
                                              (char)((ulong)uVar4 >> 8)),(char)uVar3),
                            CONCAT11((char)uVar4,(char)uVar2));
              *(ulong *)(param_4 + 8 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar4 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x18),
                                     CONCAT15((char)((ulong)uVar4 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar4 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar4 >> 0x20),(char)((ulong)uVar2 >> 0x10))
                                                  ))))));
              *(ulong *)(param_4 + 0x10 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar5 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar5 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 0x28)),
                                              (char)((ulong)uVar5 >> 8)),
                                     (char)((ulong)uVar3 >> 0x20)),
                            CONCAT11((char)uVar5,(char)((ulong)uVar2 >> 0x20)));
              *(ulong *)(param_4 + 0x18 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x38),
                                     CONCAT15((char)((ulong)uVar5 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar5 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar5 >> 0x20),(char)((ulong)uVar2 >> 0x30))
                                                  ))))));
              uVar12 = uVar12 + 8;
            } while (uVar12 < uStack_38);
            uVar2 = *(undefined8 *)(param_1 + uVar10 * 2);
            uVar3 = *(undefined8 *)(param_1 + 7 + uVar10 * 2);
            uStack_50._0_6_ = (undefined6)((ulong)uVar3 >> 8);
            uStack_50._6_1_ = (undefined1)((ulong)uVar3 >> 0x38);
            uStack_58._0_7_ = (undefined7)uVar2;
            uStack_58._7_1_ = (undefined1)((ulong)uVar2 >> 0x38);
            lVar11 = param_4 + uVar10 * 4;
            uStack_50._7_1_ = uStack_50._6_1_;
            uVar12 = 0;
            do {
              uVar2 = *(undefined8 *)(param_2 + uVar10 + uVar12);
              uVar3 = *(undefined8 *)(param_3 + uVar10 + uVar12);
              uVar4 = *(undefined8 *)((long)&uStack_58 + uVar12 * 2);
              uVar5 = *(undefined8 *)((long)&uStack_50 + uVar12 * 2);
              *(ulong *)(lVar11 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar4 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 8)),
                                                                (char)((ulong)uVar4 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 8)),
                                              (char)((ulong)uVar4 >> 8)),(char)uVar3),
                            CONCAT11((char)uVar4,(char)uVar2));
              *(ulong *)(lVar11 + 8 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar4 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x18),
                                     CONCAT15((char)((ulong)uVar4 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar4 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar4 >> 0x20),(char)((ulong)uVar2 >> 0x10))
                                                  ))))));
              *(ulong *)(lVar11 + 0x10 + uVar12 * 4) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar5 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 0x28)),
                                                                (char)((ulong)uVar5 >> 0x10)),
                                                       (char)((ulong)uVar2 >> 0x28)),
                                              (char)((ulong)uVar5 >> 8)),
                                     (char)((ulong)uVar3 >> 0x20)),
                            CONCAT11((char)uVar5,(char)((ulong)uVar2 >> 0x20)));
              *(ulong *)(lVar11 + 0x18 + uVar12 * 4) =
                   CONCAT17((char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x38),
                                     CONCAT15((char)((ulong)uVar5 >> 0x30),
                                              CONCAT14((char)((ulong)uVar2 >> 0x38),
                                                       CONCAT13((char)((ulong)uVar5 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x30
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar5 >> 0x20),(char)((ulong)uVar2 >> 0x30))
                                                  ))))));
              uVar12 = uVar12 + 8;
            } while (uVar12 < 8);
            lVar11 = lVar8;
            if ((uVar7 & 1) == 0) {
              lVar11 = 0;
            }
            param_1 = param_1 + lVar9;
            param_4 = param_4 + lVar6;
            uVar7 = uVar7 + 1;
            param_3 = param_3 + lVar11;
            param_2 = param_2 + lVar11;
          } while (param_6 != uVar7);
        }
      }
    }
  }
  return;
}

