/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuyvtoyuv420_mmxext(long param_1,long param_2,long param_3,long param_4,int param_5,int param_6
                        ,int param_7,int param_8,int param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  char cVar12;
  char cVar15;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  uint uVar29;
  undefined1 auVar30 [16];
  uint uVar31;
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  int iVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  ulong uVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  ulong uVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  long lVar65;
  long lVar66;
  byte bVar73;
  ushort uVar72;
  undefined4 uVar67;
  byte bVar71;
  byte bVar75;
  ushort uVar74;
  ulong uVar70;
  byte bVar77;
  ushort uVar76;
  byte bVar79;
  byte bVar81;
  ushort uVar80;
  byte bVar83;
  ushort uVar82;
  ulong uVar78;
  byte bVar85;
  ushort uVar84;
  ushort uVar86;
  byte bVar91;
  byte bVar94;
  ushort uVar92;
  undefined4 uVar87;
  ushort uVar93;
  byte bVar97;
  ushort uVar95;
  ushort uVar96;
  ulong uVar90;
  byte bVar100;
  ushort uVar98;
  ushort uVar99;
  byte bVar102;
  byte bVar104;
  ushort uVar103;
  byte bVar106;
  ushort uVar105;
  ulong uVar101;
  byte bVar108;
  ushort uVar107;
  long lStack_120;
  uint uStack_110;
  long lStack_c8;
  char cVar13;
  char cVar14;
  char cVar16;
  char cVar17;
  undefined6 uVar68;
  uint7 uVar69;
  undefined6 uVar88;
  uint7 uVar89;
  
  auVar33 = _UNK_005e20c0;
  auVar32 = _UNK_005e1cc0;
  auVar25 = _UNK_005e1520;
  auVar24 = _UNK_005e1280;
  uVar31 = _UNK_005b0f60;
  auVar30 = _UNK_005b0d20;
  uVar29 = _UNK_005b0b60;
  auVar18 = _UNK_005b0870;
  if (0 < param_6) {
    lVar37 = (long)param_5;
    lVar58 = (long)param_9;
    lVar40 = (long)param_8;
    lVar57 = (long)param_7;
    lVar39 = lVar37 * 2;
    iVar34 = param_5 + 1 >> 1;
    lVar53 = (long)iVar34;
    lVar49 = 0xf - lVar37;
    lStack_120 = param_3;
    if (iVar34 < 8) {
      if (iVar34 < 1) {
        if (param_5 < 0x10) {
          if (0 < param_5) {
            iVar34 = 0;
            do {
              lVar39 = 0;
              do {
                *(undefined1 *)(param_1 + lVar39) = *(undefined1 *)(param_4 + lVar39 * 2);
                lVar39 = lVar39 + 1;
              } while (lVar37 != lVar39);
              param_1 = param_1 + lVar57;
              param_4 = param_4 + lVar58;
              iVar34 = iVar34 + 1;
            } while (iVar34 != param_6);
          }
        }
        else {
          lVar1 = param_4 + -0x1e;
          lVar40 = param_1 + lVar37;
          lVar2 = param_1 + -0xf;
          lVar53 = param_4 + lVar39;
          lVar36 = 0;
          lVar3 = param_4 + -1;
          lVar45 = lVar40;
          do {
            lVar51 = param_4 + lVar39;
            lVar46 = lVar49;
            do {
              lVar56 = lVar46;
              uVar38 = *(ulong *)(lVar51 + -0x1e + lVar56 * 2) & 0xff00ff00ff00ff;
              uVar70 = *(ulong *)(lVar51 + -0x16 + lVar56 * 2) & 0xff00ff00ff00ff;
              uVar78 = *(ulong *)(lVar51 + -0xe + lVar56 * 2) & 0xff00ff00ff00ff;
              uVar90 = *(ulong *)(lVar51 + -6 + lVar56 * 2) & 0xff00ff00ff00ff;
              uVar72 = (ushort)uVar38;
              uVar76 = (ushort)(uVar38 >> 0x10);
              uVar82 = (ushort)(uVar38 >> 0x20);
              uVar92 = (ushort)(uVar38 >> 0x30);
              uVar98 = (ushort)uVar70;
              uVar105 = (ushort)(uVar70 >> 0x10);
              uVar86 = (ushort)(uVar70 >> 0x20);
              uVar96 = (ushort)(uVar70 >> 0x30);
              uVar74 = (ushort)uVar78;
              uVar80 = (ushort)(uVar78 >> 0x10);
              uVar84 = (ushort)(uVar78 >> 0x20);
              uVar95 = (ushort)(uVar78 >> 0x30);
              uVar103 = (ushort)uVar90;
              uVar107 = (ushort)(uVar90 >> 0x10);
              uVar93 = (ushort)(uVar90 >> 0x20);
              uVar99 = (ushort)(uVar90 >> 0x30);
              *(ulong *)(param_1 + lVar37 + -0xf + lVar56) =
                   CONCAT17((uVar96 != 0) * (uVar96 < 0x100) * (char)(uVar70 >> 0x30) -
                            (0xff < uVar96),
                            CONCAT16((uVar86 != 0) * (uVar86 < 0x100) * (char)(uVar70 >> 0x20) -
                                     (0xff < uVar86),
                                     CONCAT15((uVar105 != 0) * (uVar105 < 0x100) *
                                              (char)(uVar70 >> 0x10) - (0xff < uVar105),
                                              CONCAT14((uVar98 != 0) * (uVar98 < 0x100) *
                                                       (char)uVar70 - (0xff < uVar98),
                                                       CONCAT13((uVar92 != 0) * (uVar92 < 0x100) *
                                                                (char)(uVar38 >> 0x30) -
                                                                (0xff < uVar92),
                                                                CONCAT12((uVar82 != 0) *
                                                                         (uVar82 < 0x100) *
                                                                         (char)(uVar38 >> 0x20) -
                                                                         (0xff < uVar82),
                                                                         CONCAT11((uVar76 != 0) *
                                                                                  (uVar76 < 0x100) *
                                                                                  (char)(uVar38 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar76),
                                                                                  (uVar72 != 0) *
                                                                                  (uVar72 < 0x100) *
                                                                                  (char)uVar38 -
                                                                                  (0xff < uVar72))))
                                                      ))));
              *(ulong *)(param_1 + lVar37 + -7 + lVar56) =
                   CONCAT17((uVar99 != 0) * (uVar99 < 0x100) * (char)(uVar90 >> 0x30) -
                            (0xff < uVar99),
                            CONCAT16((uVar93 != 0) * (uVar93 < 0x100) * (char)(uVar90 >> 0x20) -
                                     (0xff < uVar93),
                                     CONCAT15((uVar107 != 0) * (uVar107 < 0x100) *
                                              (char)(uVar90 >> 0x10) - (0xff < uVar107),
                                              CONCAT14((uVar103 != 0) * (uVar103 < 0x100) *
                                                       (char)uVar90 - (0xff < uVar103),
                                                       CONCAT13((uVar95 != 0) * (uVar95 < 0x100) *
                                                                (char)(uVar78 >> 0x30) -
                                                                (0xff < uVar95),
                                                                CONCAT12((uVar84 != 0) *
                                                                         (uVar84 < 0x100) *
                                                                         (char)(uVar78 >> 0x20) -
                                                                         (0xff < uVar84),
                                                                         CONCAT11((uVar80 != 0) *
                                                                                  (uVar80 < 0x100) *
                                                                                  (char)(uVar78 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar80),
                                                                                  (uVar74 != 0) *
                                                                                  (uVar74 < 0x100) *
                                                                                  (char)uVar78 -
                                                                                  (0xff < uVar74))))
                                                      ))));
              lVar46 = lVar56 + 0x10;
            } while (lVar46 < 0);
            if (lVar46 < 0xf) {
              lVar51 = lVar56 + 1;
              uVar38 = 0xf - lVar46;
              if (0x10 < uVar38) {
                if (((ulong)(lVar3 + lVar39 + lVar36 * lVar58) <=
                     (ulong)(lVar2 + lVar37 + lVar36 * lVar57 + lVar46)) ||
                   ((ulong)(lVar36 * lVar57 + lVar40) <=
                    (ulong)(lVar36 * lVar58 + lVar1 + lVar39 + lVar46 * 2))) {
                  if (uVar38 < 0x81) {
                    lVar63 = 0;
                  }
                  else {
                    lVar46 = lVar56 + 1;
                    uVar70 = (ulong)((uint)uVar38 & 0x7f);
                    if ((uVar38 & 0x7f) == 0) {
                      uVar70 = 0x80;
                    }
                    lVar63 = uVar38 - uVar70;
                    do {
                      auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x20 + lVar46 * 2),
                                             auVar33);
                      auVar25 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + lVar46 * 2),auVar32);
                      auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x40 + lVar46 * 2),
                                             auVar32);
                      auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0xa0 + lVar46 * 2),
                                             auVar33);
                      auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0xe0 + lVar46 * 2),
                                             auVar33);
                      auVar24 = vpblendd_avx2(auVar25,auVar24,0xcc);
                      auVar21 = vpermq_avx2(auVar24,0xd8);
                      auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x60 + lVar46 * 2),
                                             auVar33);
                      auVar24 = vpblendd_avx2(auVar10,auVar24,0xcc);
                      auVar10 = vpermq_avx2(auVar24,0xd8);
                      auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x80 + lVar46 * 2),
                                             auVar32);
                      auVar25 = vpblendd_avx2(auVar24,auVar11,0xcc);
                      auVar24 = *(undefined1 (*) [32])(lVar53 + 0xc0 + lVar46 * 2);
                      *(undefined1 (*) [32])(lVar45 + lVar46) = auVar21;
                      *(undefined1 (*) [32])(lVar45 + 0x20 + lVar46) = auVar10;
                      auVar25 = vpermq_avx2(auVar25,0xd8);
                      *(undefined1 (*) [32])(lVar45 + 0x40 + lVar46) = auVar25;
                      auVar24 = vpshufb_avx2(auVar24,auVar32);
                      auVar24 = vpblendd_avx2(auVar24,auVar23,0xcc);
                      auVar24 = vpermq_avx2(auVar24,0xd8);
                      *(undefined1 (*) [32])(lVar45 + 0x60 + lVar46) = auVar24;
                      lVar46 = lVar46 + 0x80;
                    } while (uVar70 + lVar46 != 0);
                    if ((uint)uVar70 < 0x11) {
                      lVar51 = lVar51 + lVar63;
                      goto code_r0x00463960;
                    }
                  }
                  lVar63 = lVar56 + 1 + lVar63;
                  uVar70 = (ulong)((uint)uVar38 & 0xf);
                  if ((uVar38 & 0xf) == 0) {
                    uVar70 = 0x10;
                  }
                  lVar51 = lVar51 + (uVar38 - uVar70);
                  do {
                    auVar18 = vpand_avx(auVar30,*(undefined1 (*) [16])(lVar53 + 0x10 + lVar63 * 2));
                    auVar19 = vpand_avx(auVar30,*(undefined1 (*) [16])(lVar53 + lVar63 * 2));
                    auVar18 = vpackuswb_avx(auVar19,auVar18);
                    *(undefined1 (*) [16])(lVar45 + lVar63) = auVar18;
                    lVar63 = lVar63 + 0x10;
                  } while (-lVar63 != uVar70);
                }
              }
code_r0x00463960:
              do {
                *(undefined1 *)(lVar45 + lVar51) = *(undefined1 *)(lVar53 + lVar51 * 2);
                lVar51 = lVar51 + 1;
              } while (lVar51 != 0);
            }
            lVar36 = lVar36 + 1;
            param_4 = param_4 + lVar58;
            param_1 = param_1 + lVar57;
            lVar53 = lVar53 + lVar58;
            lVar45 = lVar45 + lVar57;
          } while ((int)lVar36 != param_6);
        }
      }
      else {
        lVar1 = param_1 + lVar37;
        lVar45 = param_1 + 0x60 + lVar37;
        lVar2 = param_4 + lVar39;
        lVar3 = param_4 + -1;
        uVar38 = 0;
        lVar36 = lVar1;
        lVar51 = lVar2;
        do {
          lVar46 = -lVar37;
          if (0xf < param_5) {
            lVar63 = lVar39 + param_4;
            lVar56 = lVar49;
            do {
              lVar46 = lVar56;
              uVar70 = *(ulong *)(lVar63 + -0x1e + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar78 = *(ulong *)(lVar63 + -0x16 + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar90 = *(ulong *)(lVar63 + -0xe + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar101 = *(ulong *)(lVar63 + -6 + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar72 = (ushort)uVar70;
              uVar76 = (ushort)(uVar70 >> 0x10);
              uVar82 = (ushort)(uVar70 >> 0x20);
              uVar92 = (ushort)(uVar70 >> 0x30);
              uVar98 = (ushort)uVar78;
              uVar105 = (ushort)(uVar78 >> 0x10);
              uVar86 = (ushort)(uVar78 >> 0x20);
              uVar96 = (ushort)(uVar78 >> 0x30);
              uVar74 = (ushort)uVar90;
              uVar80 = (ushort)(uVar90 >> 0x10);
              uVar84 = (ushort)(uVar90 >> 0x20);
              uVar95 = (ushort)(uVar90 >> 0x30);
              uVar103 = (ushort)uVar101;
              uVar107 = (ushort)(uVar101 >> 0x10);
              uVar93 = (ushort)(uVar101 >> 0x20);
              uVar99 = (ushort)(uVar101 >> 0x30);
              *(ulong *)(lVar37 + param_1 + -0xf + lVar46) =
                   CONCAT17((uVar96 != 0) * (uVar96 < 0x100) * (char)(uVar78 >> 0x30) -
                            (0xff < uVar96),
                            CONCAT16((uVar86 != 0) * (uVar86 < 0x100) * (char)(uVar78 >> 0x20) -
                                     (0xff < uVar86),
                                     CONCAT15((uVar105 != 0) * (uVar105 < 0x100) *
                                              (char)(uVar78 >> 0x10) - (0xff < uVar105),
                                              CONCAT14((uVar98 != 0) * (uVar98 < 0x100) *
                                                       (char)uVar78 - (0xff < uVar98),
                                                       CONCAT13((uVar92 != 0) * (uVar92 < 0x100) *
                                                                (char)(uVar70 >> 0x30) -
                                                                (0xff < uVar92),
                                                                CONCAT12((uVar82 != 0) *
                                                                         (uVar82 < 0x100) *
                                                                         (char)(uVar70 >> 0x20) -
                                                                         (0xff < uVar82),
                                                                         CONCAT11((uVar76 != 0) *
                                                                                  (uVar76 < 0x100) *
                                                                                  (char)(uVar70 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar76),
                                                                                  (uVar72 != 0) *
                                                                                  (uVar72 < 0x100) *
                                                                                  (char)uVar70 -
                                                                                  (0xff < uVar72))))
                                                      ))));
              *(ulong *)(lVar37 + param_1 + -7 + lVar46) =
                   CONCAT17((uVar99 != 0) * (uVar99 < 0x100) * (char)(uVar101 >> 0x30) -
                            (0xff < uVar99),
                            CONCAT16((uVar93 != 0) * (uVar93 < 0x100) * (char)(uVar101 >> 0x20) -
                                     (0xff < uVar93),
                                     CONCAT15((uVar107 != 0) * (uVar107 < 0x100) *
                                              (char)(uVar101 >> 0x10) - (0xff < uVar107),
                                              CONCAT14((uVar103 != 0) * (uVar103 < 0x100) *
                                                       (char)uVar101 - (0xff < uVar103),
                                                       CONCAT13((uVar95 != 0) * (uVar95 < 0x100) *
                                                                (char)(uVar90 >> 0x30) -
                                                                (0xff < uVar95),
                                                                CONCAT12((uVar84 != 0) *
                                                                         (uVar84 < 0x100) *
                                                                         (char)(uVar90 >> 0x20) -
                                                                         (0xff < uVar84),
                                                                         CONCAT11((uVar80 != 0) *
                                                                                  (uVar80 < 0x100) *
                                                                                  (char)(uVar90 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar80),
                                                                                  (uVar74 != 0) *
                                                                                  (uVar74 < 0x100) *
                                                                                  (char)uVar90 -
                                                                                  (0xff < uVar74))))
                                                      ))));
              lVar56 = lVar46 + 0x10;
            } while (lVar46 + 0x10 < 0);
            lVar46 = lVar46 + 1;
          }
          if (lVar46 < 0) {
            uVar70 = -lVar46;
            if (0x10 < uVar70) {
              uVar78 = uVar38 * lVar57 + lVar1;
              if ((lVar3 + lVar39 + uVar38 * lVar58 <= uVar78 + lVar46) ||
                 (uVar78 <= uVar38 * lVar58 + lVar2 + lVar46 * 2)) {
                if (uVar70 < 0x81) {
                  lVar63 = 0;
                }
                else {
                  uVar78 = (ulong)((uint)uVar70 & 0x7f);
                  if ((uVar70 & 0x7f) == 0) {
                    uVar78 = 0x80;
                  }
                  lVar63 = uVar70 - uVar78;
                  lVar56 = lVar46;
                  do {
                    auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar51 + 0x20 + lVar56 * 2),
                                           auVar33);
                    auVar25 = vpshufb_avx2(*(undefined1 (*) [32])(lVar51 + lVar56 * 2),auVar32);
                    auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar51 + 0x40 + lVar56 * 2),
                                           auVar32);
                    auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar51 + 0xa0 + lVar56 * 2),
                                           auVar33);
                    auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar51 + 0xe0 + lVar56 * 2),
                                           auVar33);
                    auVar24 = vpblendd_avx2(auVar25,auVar24,0xcc);
                    auVar21 = vpermq_avx2(auVar24,0xd8);
                    auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar51 + 0x60 + lVar56 * 2),
                                           auVar33);
                    auVar24 = vpblendd_avx2(auVar10,auVar24,0xcc);
                    auVar10 = vpermq_avx2(auVar24,0xd8);
                    auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar51 + 0x80 + lVar56 * 2),
                                           auVar32);
                    auVar25 = vpblendd_avx2(auVar24,auVar11,0xcc);
                    auVar24 = *(undefined1 (*) [32])(lVar51 + 0xc0 + lVar56 * 2);
                    *(undefined1 (*) [32])(lVar45 + -0x60 + lVar56) = auVar21;
                    *(undefined1 (*) [32])(lVar45 + -0x40 + lVar56) = auVar10;
                    auVar25 = vpermq_avx2(auVar25,0xd8);
                    *(undefined1 (*) [32])(lVar45 + -0x20 + lVar56) = auVar25;
                    auVar24 = vpshufb_avx2(auVar24,auVar32);
                    auVar24 = vpblendd_avx2(auVar24,auVar23,0xcc);
                    auVar24 = vpermq_avx2(auVar24,0xd8);
                    *(undefined1 (*) [32])(lVar45 + lVar56) = auVar24;
                    lVar56 = lVar56 + 0x80;
                  } while (uVar78 + lVar56 != 0);
                  if ((uint)uVar78 < 0x11) {
                    lVar46 = lVar46 + lVar63;
                    goto code_r0x00463680;
                  }
                }
                uVar78 = (ulong)((uint)uVar70 & 0xf);
                if ((uVar70 & 0xf) == 0) {
                  uVar78 = 0x10;
                }
                lVar63 = lVar63 + lVar46;
                lVar46 = -uVar78;
                do {
                  auVar18 = vpand_avx(auVar30,*(undefined1 (*) [16])(lVar51 + 0x10 + lVar63 * 2));
                  auVar19 = vpand_avx(auVar30,*(undefined1 (*) [16])(lVar51 + lVar63 * 2));
                  auVar18 = vpackuswb_avx(auVar19,auVar18);
                  *(undefined1 (*) [16])(lVar36 + lVar63) = auVar18;
                  lVar63 = lVar63 + 0x10;
                } while (-lVar63 != uVar78);
              }
            }
code_r0x00463680:
            do {
              *(undefined1 *)(lVar36 + lVar46) = *(undefined1 *)(lVar51 + lVar46 * 2);
              lVar46 = lVar46 + 1;
            } while (lVar46 != 0);
          }
          if ((uVar38 & 1) != 0) {
            lVar56 = 0;
            lVar46 = param_4 + (3 - lVar58);
            do {
              *(char *)(param_2 + lVar56) =
                   (char)(*(byte *)(lVar46 + -2 + lVar56 * 4) + 1 +
                          (uint)*(byte *)(param_4 + 1 + lVar56 * 4) >> 1);
              *(char *)(lStack_120 + lVar56) =
                   (char)(*(byte *)(lVar46 + lVar56 * 4) + 1 +
                          (uint)*(byte *)(param_4 + 3 + lVar56 * 4) >> 1);
              lVar56 = lVar56 + 1;
            } while (lVar53 != lVar56);
            param_2 = param_2 + lVar40;
            lStack_120 = lStack_120 + lVar40;
          }
          param_4 = param_4 + lVar58;
          uVar38 = uVar38 + 1;
          lVar51 = lVar51 + lVar58;
          param_1 = param_1 + lVar57;
          lVar45 = lVar45 + lVar57;
          lVar36 = lVar36 + lVar57;
        } while ((int)uVar38 != param_6);
      }
    }
    else {
      lVar36 = lVar53 * 4;
      lVar1 = param_4 + lVar39;
      lVar51 = param_4 + -1;
      lVar2 = param_1 + lVar37;
      lVar46 = param_1 + 0x60 + lVar37;
      uVar38 = 0;
      lVar3 = param_4 + lVar36;
      lVar56 = param_4 + -0x1b + lVar36;
      lVar54 = ((lVar36 + -0x1b) - lVar58) + param_4;
      lVar45 = param_4 + (lVar36 - lVar58);
      lVar63 = param_4 + 3 + (lVar36 - lVar58);
      lVar41 = param_4 + 1 + lVar36;
      lVar35 = lVar2;
      lVar50 = lVar1;
      lVar66 = lVar54;
      lStack_c8 = lVar56;
      do {
        lVar55 = -lVar37;
        if (0xf < param_5) {
          lVar60 = param_4 + lVar39;
          lVar65 = lVar49;
          do {
            lVar55 = lVar65;
            uVar70 = *(ulong *)(lVar60 + -0x1e + lVar55 * 2) & 0xff00ff00ff00ff;
            uVar78 = *(ulong *)(lVar60 + -0x16 + lVar55 * 2) & 0xff00ff00ff00ff;
            uVar90 = *(ulong *)(lVar60 + -0xe + lVar55 * 2) & 0xff00ff00ff00ff;
            uVar101 = *(ulong *)(lVar60 + -6 + lVar55 * 2) & 0xff00ff00ff00ff;
            uVar72 = (ushort)uVar70;
            uVar76 = (ushort)(uVar70 >> 0x10);
            uVar82 = (ushort)(uVar70 >> 0x20);
            uVar92 = (ushort)(uVar70 >> 0x30);
            uVar98 = (ushort)uVar78;
            uVar105 = (ushort)(uVar78 >> 0x10);
            uVar86 = (ushort)(uVar78 >> 0x20);
            uVar96 = (ushort)(uVar78 >> 0x30);
            uVar74 = (ushort)uVar90;
            uVar80 = (ushort)(uVar90 >> 0x10);
            uVar84 = (ushort)(uVar90 >> 0x20);
            uVar95 = (ushort)(uVar90 >> 0x30);
            uVar103 = (ushort)uVar101;
            uVar107 = (ushort)(uVar101 >> 0x10);
            uVar93 = (ushort)(uVar101 >> 0x20);
            uVar99 = (ushort)(uVar101 >> 0x30);
            *(ulong *)(lVar37 + param_1 + -0xf + lVar55) =
                 CONCAT17((uVar96 != 0) * (uVar96 < 0x100) * (char)(uVar78 >> 0x30) -
                          (0xff < uVar96),
                          CONCAT16((uVar86 != 0) * (uVar86 < 0x100) * (char)(uVar78 >> 0x20) -
                                   (0xff < uVar86),
                                   CONCAT15((uVar105 != 0) * (uVar105 < 0x100) *
                                            (char)(uVar78 >> 0x10) - (0xff < uVar105),
                                            CONCAT14((uVar98 != 0) * (uVar98 < 0x100) * (char)uVar78
                                                     - (0xff < uVar98),
                                                     CONCAT13((uVar92 != 0) * (uVar92 < 0x100) *
                                                              (char)(uVar70 >> 0x30) -
                                                              (0xff < uVar92),
                                                              CONCAT12((uVar82 != 0) *
                                                                       (uVar82 < 0x100) *
                                                                       (char)(uVar70 >> 0x20) -
                                                                       (0xff < uVar82),
                                                                       CONCAT11((uVar76 != 0) *
                                                                                (uVar76 < 0x100) *
                                                                                (char)(uVar70 >>
                                                                                      0x10) -
                                                                                (0xff < uVar76),
                                                                                (uVar72 != 0) *
                                                                                (uVar72 < 0x100) *
                                                                                (char)uVar70 -
                                                                                (0xff < uVar72))))))
                                  ));
            *(ulong *)(lVar37 + param_1 + -7 + lVar55) =
                 CONCAT17((uVar99 != 0) * (uVar99 < 0x100) * (char)(uVar101 >> 0x30) -
                          (0xff < uVar99),
                          CONCAT16((uVar93 != 0) * (uVar93 < 0x100) * (char)(uVar101 >> 0x20) -
                                   (0xff < uVar93),
                                   CONCAT15((uVar107 != 0) * (uVar107 < 0x100) *
                                            (char)(uVar101 >> 0x10) - (0xff < uVar107),
                                            CONCAT14((uVar103 != 0) * (uVar103 < 0x100) *
                                                     (char)uVar101 - (0xff < uVar103),
                                                     CONCAT13((uVar95 != 0) * (uVar95 < 0x100) *
                                                              (char)(uVar90 >> 0x30) -
                                                              (0xff < uVar95),
                                                              CONCAT12((uVar84 != 0) *
                                                                       (uVar84 < 0x100) *
                                                                       (char)(uVar90 >> 0x20) -
                                                                       (0xff < uVar84),
                                                                       CONCAT11((uVar80 != 0) *
                                                                                (uVar80 < 0x100) *
                                                                                (char)(uVar90 >>
                                                                                      0x10) -
                                                                                (0xff < uVar80),
                                                                                (uVar74 != 0) *
                                                                                (uVar74 < 0x100) *
                                                                                (char)uVar90 -
                                                                                (0xff < uVar74))))))
                                  ));
            lVar65 = lVar55 + 0x10;
          } while (lVar55 + 0x10 < 0);
          lVar55 = lVar55 + 1;
        }
        lVar60 = uVar38 * lVar58;
        if (lVar55 < 0) {
          uVar70 = -lVar55;
          if ((0x10 < uVar70) &&
             ((uVar78 = uVar38 * lVar57 + lVar2,
              (ulong)(lVar51 + lVar39 + lVar60) <= uVar78 + lVar55 ||
              (uVar78 <= (ulong)(lVar1 + lVar60 + lVar55 * 2))))) {
            if (uVar70 < 0x81) {
              lVar52 = 0;
            }
            else {
              uVar78 = (ulong)((uint)uVar70 & 0x7f);
              if ((uVar70 & 0x7f) == 0) {
                uVar78 = 0x80;
              }
              lVar52 = uVar70 - uVar78;
              lVar65 = lVar55;
              do {
                auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar50 + 0x20 + lVar65 * 2),auVar33);
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar50 + lVar65 * 2),auVar32);
                auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar50 + 0x40 + lVar65 * 2),auVar32);
                auVar21 = vpshufb_avx2(*(undefined1 (*) [32])(lVar50 + 0xa0 + lVar65 * 2),auVar33);
                auVar22 = vpshufb_avx2(*(undefined1 (*) [32])(lVar50 + 0xe0 + lVar65 * 2),auVar33);
                auVar10 = vpblendd_avx2(auVar11,auVar10,0xcc);
                auVar28 = vpermq_avx2(auVar10,0xd8);
                auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar50 + 0x60 + lVar65 * 2),auVar33);
                auVar10 = vpblendd_avx2(auVar23,auVar10,0xcc);
                auVar23 = vpermq_avx2(auVar10,0xd8);
                auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar50 + 0x80 + lVar65 * 2),auVar32);
                auVar11 = vpblendd_avx2(auVar10,auVar21,0xcc);
                auVar10 = *(undefined1 (*) [32])(lVar50 + 0xc0 + lVar65 * 2);
                *(undefined1 (*) [32])(lVar46 + -0x60 + lVar65) = auVar28;
                *(undefined1 (*) [32])(lVar46 + -0x40 + lVar65) = auVar23;
                auVar11 = vpermq_avx2(auVar11,0xd8);
                *(undefined1 (*) [32])(lVar46 + -0x20 + lVar65) = auVar11;
                auVar10 = vpshufb_avx2(auVar10,auVar32);
                auVar10 = vpblendd_avx2(auVar10,auVar22,0xcc);
                auVar10 = vpermq_avx2(auVar10,0xd8);
                *(undefined1 (*) [32])(lVar46 + lVar65) = auVar10;
                lVar65 = lVar65 + 0x80;
              } while (uVar78 + lVar65 != 0);
              if ((uint)uVar78 < 0x11) {
                lVar55 = lVar55 + lVar52;
                goto code_r0x00462f90;
              }
            }
            uVar78 = (ulong)((uint)uVar70 & 0xf);
            if ((uVar70 & 0xf) == 0) {
              uVar78 = 0x10;
            }
            lVar52 = lVar52 + lVar55;
            lVar55 = -uVar78;
            do {
              auVar19 = vpand_avx(auVar30,*(undefined1 (*) [16])(lVar50 + 0x10 + lVar52 * 2));
              auVar20 = vpand_avx(auVar30,*(undefined1 (*) [16])(lVar50 + lVar52 * 2));
              auVar19 = vpackuswb_avx(auVar20,auVar19);
              *(undefined1 (*) [16])(lVar35 + lVar52) = auVar19;
              lVar52 = lVar52 + 0x10;
            } while (-lVar52 != uVar78);
          }
code_r0x00462f90:
          do {
            *(undefined1 *)(lVar35 + lVar55) = *(undefined1 *)(lVar50 + lVar55 * 2);
            lVar55 = lVar55 + 1;
          } while (lVar55 != 0);
        }
        if ((uVar38 & 1) != 0) {
          uVar70 = param_2 + lVar53;
          uVar78 = lVar53 + lStack_120;
          lVar52 = lVar36 + param_4;
          lVar55 = lVar52 - lVar58;
          lVar65 = 7 - lVar53;
          do {
            lVar64 = lVar65;
            uVar5 = *(undefined8 *)(lVar55 + -0x1c + lVar64 * 4);
            uVar6 = *(undefined8 *)(lVar55 + -0x14 + lVar64 * 4);
            uVar7 = *(undefined8 *)(lVar55 + -0xc + lVar64 * 4);
            uVar8 = *(undefined8 *)(lVar55 + -4 + lVar64 * 4);
            uVar9 = *(undefined8 *)(lVar52 + -0x1c + lVar64 * 4);
            pavgb((char)uVar5,(char)uVar9);
            bVar71 = pavgb((char)((ulong)uVar5 >> 8),(char)((ulong)uVar9 >> 8));
            pavgb((char)((ulong)uVar5 >> 0x10),(char)((ulong)uVar9 >> 0x10));
            bVar73 = pavgb((char)((ulong)uVar5 >> 0x18),(char)((ulong)uVar9 >> 0x18));
            pavgb((char)((ulong)uVar5 >> 0x20),(char)((ulong)uVar9 >> 0x20));
            bVar75 = pavgb((char)((ulong)uVar5 >> 0x28),(char)((ulong)uVar9 >> 0x28));
            pavgb((char)((ulong)uVar5 >> 0x30),(char)((ulong)uVar9 >> 0x30));
            bVar77 = pavgb((char)((ulong)uVar5 >> 0x38),(char)((ulong)uVar9 >> 0x38));
            uVar5 = *(undefined8 *)(lVar52 + -0x14 + lVar64 * 4);
            pavgb((char)uVar6,(char)uVar5);
            bVar79 = pavgb((char)((ulong)uVar6 >> 8),(char)((ulong)uVar5 >> 8));
            pavgb((char)((ulong)uVar6 >> 0x10),(char)((ulong)uVar5 >> 0x10));
            bVar81 = pavgb((char)((ulong)uVar6 >> 0x18),(char)((ulong)uVar5 >> 0x18));
            pavgb((char)((ulong)uVar6 >> 0x20),(char)((ulong)uVar5 >> 0x20));
            bVar83 = pavgb((char)((ulong)uVar6 >> 0x28),(char)((ulong)uVar5 >> 0x28));
            pavgb((char)((ulong)uVar6 >> 0x30),(char)((ulong)uVar5 >> 0x30));
            bVar85 = pavgb((char)((ulong)uVar6 >> 0x38),(char)((ulong)uVar5 >> 0x38));
            uVar5 = *(undefined8 *)(lVar52 + -0xc + lVar64 * 4);
            pavgb((char)uVar7,(char)uVar5);
            bVar91 = pavgb((char)((ulong)uVar7 >> 8),(char)((ulong)uVar5 >> 8));
            pavgb((char)((ulong)uVar7 >> 0x10),(char)((ulong)uVar5 >> 0x10));
            bVar94 = pavgb((char)((ulong)uVar7 >> 0x18),(char)((ulong)uVar5 >> 0x18));
            pavgb((char)((ulong)uVar7 >> 0x20),(char)((ulong)uVar5 >> 0x20));
            bVar97 = pavgb((char)((ulong)uVar7 >> 0x28),(char)((ulong)uVar5 >> 0x28));
            pavgb((char)((ulong)uVar7 >> 0x30),(char)((ulong)uVar5 >> 0x30));
            bVar100 = pavgb((char)((ulong)uVar7 >> 0x38),(char)((ulong)uVar5 >> 0x38));
            uVar5 = *(undefined8 *)(lVar52 + -4 + lVar64 * 4);
            pavgb((char)uVar8,(char)uVar5);
            bVar102 = pavgb((char)((ulong)uVar8 >> 8),(char)((ulong)uVar5 >> 8));
            pavgb((char)((ulong)uVar8 >> 0x10),(char)((ulong)uVar5 >> 0x10));
            bVar104 = pavgb((char)((ulong)uVar8 >> 0x18),(char)((ulong)uVar5 >> 0x18));
            pavgb((char)((ulong)uVar8 >> 0x20),(char)((ulong)uVar5 >> 0x20));
            bVar106 = pavgb((char)((ulong)uVar8 >> 0x28),(char)((ulong)uVar5 >> 0x28));
            pavgb((char)((ulong)uVar8 >> 0x30),(char)((ulong)uVar5 >> 0x30));
            bVar108 = pavgb((char)((ulong)uVar8 >> 0x38),(char)((ulong)uVar5 >> 0x38));
            uVar72 = (ushort)(((uint)bVar73 << 0x18) >> 0x18);
            uVar74 = (ushort)(((uint6)bVar75 << 0x28) >> 0x28);
            uVar76 = (ushort)(((ulong)bVar77 << 0x38) >> 0x38);
            uVar80 = (ushort)(((uint)bVar81 << 0x18) >> 0x18);
            uVar82 = (ushort)(((uint6)bVar83 << 0x28) >> 0x28);
            uVar84 = (ushort)(((ulong)bVar85 << 0x38) >> 0x38);
            uVar92 = (ushort)(((uint)bVar94 << 0x18) >> 0x18);
            uVar95 = (ushort)(((uint6)bVar97 << 0x28) >> 0x28);
            uVar98 = (ushort)(((ulong)bVar100 << 0x38) >> 0x38);
            uVar103 = (ushort)(((uint)bVar104 << 0x18) >> 0x18);
            uVar105 = (ushort)(((uint6)bVar106 << 0x28) >> 0x28);
            uVar107 = (ushort)(((ulong)bVar108 << 0x38) >> 0x38);
            bVar73 = (uVar72 != 0) * (uVar72 < 0x100) * bVar73 - (0xff < uVar72);
            cVar12 = (uVar76 != 0) * (uVar76 < 0x100) * bVar77 - (0xff < uVar76);
            uVar67 = CONCAT13(cVar12,CONCAT12((uVar74 != 0) * (uVar74 < 0x100) * bVar75 -
                                              (0xff < uVar74),
                                              CONCAT11(bVar73,(bVar71 != 0) * (bVar71 < 0x100) *
                                                              bVar71 - (0xff < bVar71))));
            cVar13 = (uVar80 != 0) * (uVar80 < 0x100) * bVar81 - (0xff < uVar80);
            uVar68 = CONCAT15(cVar13,CONCAT14((bVar79 != 0) * (bVar79 < 0x100) * bVar79 -
                                              (0xff < bVar79),uVar67));
            uVar69 = CONCAT16((uVar82 != 0) * (uVar82 < 0x100) * bVar83 - (0xff < uVar82),uVar68);
            cVar14 = (uVar84 != 0) * (uVar84 < 0x100) * bVar85 - (0xff < uVar84);
            bVar71 = (uVar92 != 0) * (uVar92 < 0x100) * bVar94 - (0xff < uVar92);
            cVar15 = (uVar98 != 0) * (uVar98 < 0x100) * bVar100 - (0xff < uVar98);
            uVar87 = CONCAT13(cVar15,CONCAT12((uVar95 != 0) * (uVar95 < 0x100) * bVar97 -
                                              (0xff < uVar95),
                                              CONCAT11(bVar71,(bVar91 != 0) * (bVar91 < 0x100) *
                                                              bVar91 - (0xff < bVar91))));
            cVar16 = (uVar103 != 0) * (uVar103 < 0x100) * bVar104 - (0xff < uVar103);
            uVar88 = CONCAT15(cVar16,CONCAT14((bVar102 != 0) * (bVar102 < 0x100) * bVar102 -
                                              (0xff < bVar102),uVar87));
            uVar89 = CONCAT16((uVar105 != 0) * (uVar105 < 0x100) * bVar106 - (0xff < uVar105),uVar88
                             );
            cVar17 = (uVar107 != 0) * (uVar107 < 0x100) * bVar108 - (0xff < uVar107);
            uVar98 = (ushort)bVar73;
            uVar103 = (ushort)((uint)uVar67 >> 0x18);
            uVar105 = (ushort)((uint6)uVar68 >> 0x28);
            uVar107 = (ushort)(CONCAT17(cVar14,uVar69) >> 0x38);
            uVar86 = (ushort)bVar71;
            uVar93 = (ushort)((uint)uVar87 >> 0x18);
            uVar96 = (ushort)((uint6)uVar88 >> 0x28);
            uVar99 = (ushort)(CONCAT17(cVar17,uVar89) >> 0x38);
            uVar90 = (ulong)uVar69 & 0xff00ff00ff00ff;
            uVar101 = (ulong)uVar89 & 0xff00ff00ff00ff;
            uVar72 = (ushort)uVar90;
            uVar74 = (ushort)(uVar90 >> 0x10);
            uVar76 = (ushort)(uVar90 >> 0x20);
            uVar80 = (ushort)(uVar90 >> 0x30);
            uVar82 = (ushort)uVar101;
            uVar84 = (ushort)(uVar101 >> 0x10);
            uVar92 = (ushort)(uVar101 >> 0x20);
            uVar95 = (ushort)(uVar101 >> 0x30);
            *(ulong *)((uVar78 - 7) + lVar64) =
                 CONCAT17((uVar99 != 0) * (uVar99 < 0x100) * cVar17 - (0xff < uVar99),
                          CONCAT16((uVar96 != 0) * (uVar96 < 0x100) * cVar16 - (0xff < uVar96),
                                   CONCAT15((uVar93 != 0) * (uVar93 < 0x100) * cVar15 -
                                            (0xff < uVar93),
                                            CONCAT14((uVar86 != 0) * (uVar86 < 0x100) * bVar71 -
                                                     (0xff < uVar86),
                                                     CONCAT13((uVar107 != 0) * (uVar107 < 0x100) *
                                                              cVar14 - (0xff < uVar107),
                                                              CONCAT12((uVar105 != 0) *
                                                                       (uVar105 < 0x100) * cVar13 -
                                                                       (0xff < uVar105),
                                                                       CONCAT11((uVar103 != 0) *
                                                                                (uVar103 < 0x100) *
                                                                                cVar12 - (0xff < 
                                                  uVar103),(uVar98 != 0) * (uVar98 < 0x100) * bVar73
                                                           - (0xff < uVar98))))))));
            *(ulong *)((uVar70 - 7) + lVar64) =
                 CONCAT17((uVar95 != 0) * (uVar95 < 0x100) * (char)(uVar101 >> 0x30) -
                          (0xff < uVar95),
                          CONCAT16((uVar92 != 0) * (uVar92 < 0x100) * (char)(uVar101 >> 0x20) -
                                   (0xff < uVar92),
                                   CONCAT15((uVar84 != 0) * (uVar84 < 0x100) *
                                            (char)(uVar101 >> 0x10) - (0xff < uVar84),
                                            CONCAT14((uVar82 != 0) * (uVar82 < 0x100) *
                                                     (char)uVar101 - (0xff < uVar82),
                                                     CONCAT13((uVar80 != 0) * (uVar80 < 0x100) *
                                                              (char)(uVar90 >> 0x30) -
                                                              (0xff < uVar80),
                                                              CONCAT12((uVar76 != 0) *
                                                                       (uVar76 < 0x100) *
                                                                       (char)(uVar90 >> 0x20) -
                                                                       (0xff < uVar76),
                                                                       CONCAT11((uVar74 != 0) *
                                                                                (uVar74 < 0x100) *
                                                                                (char)(uVar90 >>
                                                                                      0x10) -
                                                                                (0xff < uVar74),
                                                                                (uVar72 != 0) *
                                                                                (uVar72 < 0x100) *
                                                                                (char)uVar90 -
                                                                                (0xff < uVar72))))))
                                  ));
            lVar65 = lVar64 + 8;
          } while (lVar65 < 0);
          if (lVar65 < 7) {
            lVar55 = lVar64 + 1;
            uVar90 = 7 - lVar65;
            lVar52 = lVar55;
            if (4 < uVar90) {
              uVar42 = lVar3 + lVar60;
              lVar47 = param_2 + lVar53 + -7;
              uVar61 = lVar60 + lVar45;
              uVar48 = lVar47 + lVar65;
              uVar101 = lVar54 + lVar60 + lVar65 * 4;
              lVar43 = lStack_120 + lVar53 + -7;
              uVar4 = lVar56 + lVar60 + lVar65 * 4;
              uVar44 = lVar43 + lVar65;
              if ((((uVar78 <= uVar48 || uVar70 <= uVar44) && (uVar42 <= uVar48 || uVar70 <= uVar4))
                  && (lVar52 = lVar64 + 1, uVar61 <= uVar48 || uVar70 <= uVar101)) &&
                 ((uVar42 <= uVar44 || uVar78 <= uVar4 && (uVar61 <= uVar44 || uVar78 <= uVar101))))
              {
                if (uVar90 < 0x11) {
                  lVar59 = 0;
                }
                else {
                  uVar101 = (ulong)((uint)uVar90 & 0xf);
                  if ((uVar90 & 0xf) == 0) {
                    uVar101 = 0x10;
                  }
                  lVar62 = 0;
                  lVar59 = uVar90 - uVar101;
                  lVar60 = lVar66 + lVar65 * 4;
                  lVar52 = lStack_c8 + lVar65 * 4;
                  do {
                    auVar10 = *(undefined1 (*) [32])(lVar60 + lVar62 * 4);
                    auVar11 = *(undefined1 (*) [32])(lVar60 + 0x20 + lVar62 * 4);
                    auVar23 = vpshufb_avx2(auVar10,auVar25);
                    auVar10 = vpshufb_avx2(auVar10,auVar24);
                    auVar19 = vpunpckldq_avx(auVar23._0_16_,auVar23._16_16_);
                    auVar23 = vpshufb_avx2(auVar11,auVar25);
                    auVar11 = vpshufb_avx2(auVar11,auVar24);
                    auVar23 = vpermd_avx2(ZEXT1632(auVar18),auVar23);
                    auVar11 = vpermd_avx2(ZEXT1632(auVar18),auVar11);
                    auVar26 = vpblendd_avx2(auVar19,auVar23._0_16_,0xc);
                    auVar19 = vpunpckldq_avx(auVar10._0_16_,auVar10._16_16_);
                    auVar10 = *(undefined1 (*) [32])(lVar52 + 0x20 + lVar62 * 4);
                    auVar27 = vpblendd_avx2(auVar19,auVar11._0_16_,0xc);
                    auVar11 = *(undefined1 (*) [32])(lVar52 + lVar62 * 4);
                    auVar23 = vpshufb_avx2(auVar11,auVar25);
                    auVar11 = vpshufb_avx2(auVar11,auVar24);
                    auVar19 = vpunpckldq_avx(auVar23._0_16_,auVar23._16_16_);
                    auVar23 = vpshufb_avx2(auVar10,auVar25);
                    auVar10 = vpshufb_avx2(auVar10,auVar24);
                    auVar23 = vpermd_avx2(ZEXT1632(auVar18),auVar23);
                    auVar10 = vpermd_avx2(ZEXT1632(auVar18),auVar10);
                    auVar19 = vpblendd_avx2(auVar19,auVar23._0_16_,0xc);
                    auVar20 = vpunpckldq_avx(auVar11._0_16_,auVar11._16_16_);
                    auVar19 = vpavgb_avx(auVar26,auVar19);
                    auVar20 = vpblendd_avx2(auVar20,auVar10._0_16_,0xc);
                    *(undefined1 (*) [16])(uVar48 + lVar62) = auVar19;
                    auVar19 = vpavgb_avx(auVar27,auVar20);
                    *(undefined1 (*) [16])(uVar44 + lVar62) = auVar19;
                    lVar62 = lVar62 + 0x10;
                  } while (lVar59 != lVar62);
                  uStack_110 = (uint)uVar101;
                  if (uStack_110 < 5) {
                    lVar52 = lVar55 + lVar59;
                    goto code_r0x00463346;
                  }
                }
                uVar101 = (ulong)((uint)uVar90 & 3);
                if ((uVar90 & 3) == 0) {
                  uVar101 = 4;
                }
                lVar52 = lVar64 + 1 + (uVar90 - uVar101);
                do {
                  auVar19 = vpavgb_avx(*(undefined1 (*) [16])(lVar66 + lVar59 * 4 + lVar65 * 4),
                                       *(undefined1 (*) [16])(lStack_c8 + lVar59 * 4 + lVar65 * 4));
                  auVar20 = vpshufb_avx(auVar19,ZEXT416(uVar31));
                  auVar19 = vpshufb_avx(auVar19,ZEXT416(uVar29));
                  *(int *)(lVar47 + lVar59 + lVar65) = auVar20._0_4_;
                  *(int *)(lVar43 + lVar59 + lVar65) = auVar19._0_4_;
                  lVar65 = lVar65 + 4;
                } while (7 - (uVar101 + lVar59) != lVar65);
              }
            }
code_r0x00463346:
            lVar55 = lVar41 + lVar52 * 4;
            lVar65 = 0;
            lVar60 = lVar63 + lVar52 * 4;
            do {
              *(char *)(uVar70 + lVar52 + lVar65) =
                   (char)(*(byte *)(lVar60 + -2 + lVar65 * 4) + 1 +
                          (uint)*(byte *)(lVar55 + lVar65 * 4) >> 1);
              *(char *)(uVar78 + lVar52 + lVar65) =
                   (char)(*(byte *)(lVar60 + lVar65 * 4) + 1 +
                          (uint)*(byte *)(lVar55 + 2 + lVar65 * 4) >> 1);
              lVar65 = lVar65 + 1;
            } while (-lVar65 != lVar52);
          }
          lStack_120 = lStack_120 + lVar40;
          param_2 = param_2 + lVar40;
        }
        lStack_c8 = lStack_c8 + lVar58;
        param_4 = param_4 + lVar58;
        uVar38 = uVar38 + 1;
        lVar50 = lVar50 + lVar58;
        lVar66 = lVar66 + lVar58;
        lVar41 = lVar41 + lVar58;
        lVar63 = lVar63 + lVar58;
        param_1 = param_1 + lVar57;
        lVar46 = lVar46 + lVar57;
        lVar35 = lVar35 + lVar57;
      } while ((int)uVar38 != param_6);
    }
  }
  return;
}

