/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uyvytoyuv420_mmxext(ulong param_1,long param_2,long param_3,long param_4,uint param_5,
                        int param_6,uint param_7,int param_8,uint param_9)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  char cVar18;
  char cVar21;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  uint uVar34;
  undefined1 auVar35 [16];
  uint uVar36;
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  int iVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  ulong uVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  long lVar62;
  long lVar63;
  ulong uVar64;
  long lVar65;
  long lVar66;
  ulong uVar67;
  long lVar68;
  bool bVar69;
  byte bVar70;
  ushort uVar72;
  undefined4 uVar73;
  byte bVar77;
  ushort uVar78;
  byte bVar79;
  ushort uVar80;
  byte bVar81;
  ulong uVar76;
  ushort uVar82;
  byte bVar83;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  ulong uVar85;
  byte bVar89;
  ushort uVar91;
  undefined4 uVar92;
  byte bVar96;
  ushort uVar97;
  byte bVar98;
  ushort uVar99;
  byte bVar100;
  ulong uVar95;
  ushort uVar101;
  byte bVar102;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  ulong uVar104;
  undefined1 auVar108 [16];
  uint uStack_110;
  long lStack_108;
  long lStack_f0;
  long lStack_e8;
  long lStack_b0;
  char cVar19;
  char cVar20;
  char cVar22;
  char cVar23;
  ushort uVar71;
  undefined6 uVar74;
  uint7 uVar75;
  ushort uVar84;
  ushort uVar90;
  undefined6 uVar93;
  uint7 uVar94;
  ushort uVar103;
  
  auVar38 = _UNK_005e20c0;
  auVar37 = _UNK_005e1cc0;
  auVar30 = _UNK_005e1520;
  auVar29 = _UNK_005e1280;
  uVar57 = _UNK_005b17c0;
  uVar36 = _UNK_005b0f60;
  auVar35 = _UNK_005b0d20;
  uVar34 = _UNK_005b0b60;
  auVar108 = _UNK_005b0870;
  if (0 < param_6) {
    lVar45 = (long)param_8;
    lVar59 = (long)(int)param_5;
    iVar39 = (int)(param_5 + 1) >> 1;
    lVar55 = lVar59 * 2;
    lVar42 = -lVar59;
    uVar67 = (ulong)(int)param_9;
    lVar52 = (long)iVar39;
    lVar56 = (long)(int)param_7;
    lVar43 = 0x10 - lVar59;
    if (iVar39 < 8) {
      if (iVar39 < 1) {
        if ((int)param_5 < 0x11) {
          if (0 < (int)param_5) {
            lVar45 = param_1 + lVar59;
            uVar76 = param_4 + 1;
            uVar95 = lVar56 * (ulong)(param_6 - 1) + lVar45;
            lVar43 = param_4 + 1 + lVar55;
            bVar69 = (param_6 - 1) * uVar67 + lVar55 + param_4 <= param_1;
            uVar85 = 8;
            if ((param_5 & 7) != 0) {
              uVar85 = (ulong)(param_5 & 7);
            }
            iVar39 = 0;
            do {
              lVar55 = lVar42;
              if (8 < param_5 && (-1 < (int)(param_7 | param_9) && (uVar95 <= uVar76 || bVar69))) {
                lVar52 = 0;
                do {
                  auVar108._8_8_ = 0;
                  auVar108._0_8_ = uVar57;
                  auVar108 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 1 + lVar52 * 2),auVar108);
                  *(long *)(param_1 + lVar52) = auVar108._0_8_;
                  lVar52 = lVar52 + 8;
                  lVar55 = -uVar85;
                } while (lVar59 - uVar85 != lVar52);
              }
              do {
                *(undefined1 *)(lVar45 + lVar55) = *(undefined1 *)(lVar43 + lVar55 * 2);
                lVar55 = lVar55 + 1;
              } while (lVar55 != 0);
              param_4 = param_4 + uVar67;
              iVar39 = iVar39 + 1;
              lVar43 = lVar43 + uVar67;
              param_1 = param_1 + lVar56;
              lVar45 = lVar45 + lVar56;
            } while (iVar39 != param_6);
          }
        }
        else {
          lVar45 = param_1 - 0x10;
          lVar1 = param_1 + lVar59;
          lVar42 = param_4 + lVar55;
          lVar65 = 0;
          lVar52 = param_4 + -0x1f;
          lVar48 = lVar1;
          lVar47 = lVar42;
          do {
            lVar62 = param_4 + 1 + lVar55;
            lVar41 = lVar43;
            do {
              lVar66 = lVar41;
              uVar57 = *(ulong *)(lVar62 + -0x20 + lVar66 * 2) & 0xff00ff00ff00ff;
              uVar76 = *(ulong *)(lVar62 + -0x18 + lVar66 * 2) & 0xff00ff00ff00ff;
              uVar85 = *(ulong *)(lVar62 + -0x10 + lVar66 * 2) & 0xff00ff00ff00ff;
              uVar95 = *(ulong *)(lVar62 + -8 + lVar66 * 2) & 0xff00ff00ff00ff;
              uVar14 = (ushort)uVar57;
              uVar71 = (ushort)(uVar57 >> 0x10);
              uVar90 = (ushort)(uVar57 >> 0x20);
              uVar16 = (ushort)(uVar57 >> 0x30);
              uVar72 = (ushort)uVar76;
              uVar80 = (ushort)(uVar76 >> 0x10);
              uVar91 = (ushort)(uVar76 >> 0x20);
              uVar99 = (ushort)(uVar76 >> 0x30);
              uVar15 = (ushort)uVar85;
              uVar84 = (ushort)(uVar85 >> 0x10);
              uVar103 = (ushort)(uVar85 >> 0x20);
              uVar17 = (ushort)(uVar85 >> 0x30);
              uVar78 = (ushort)uVar95;
              uVar82 = (ushort)(uVar95 >> 0x10);
              uVar97 = (ushort)(uVar95 >> 0x20);
              uVar101 = (ushort)(uVar95 >> 0x30);
              *(ulong *)(param_1 + lVar59 + -0x10 + lVar66) =
                   CONCAT17((uVar99 != 0) * (uVar99 < 0x100) * (char)(uVar76 >> 0x30) -
                            (0xff < uVar99),
                            CONCAT16((uVar91 != 0) * (uVar91 < 0x100) * (char)(uVar76 >> 0x20) -
                                     (0xff < uVar91),
                                     CONCAT15((uVar80 != 0) * (uVar80 < 0x100) *
                                              (char)(uVar76 >> 0x10) - (0xff < uVar80),
                                              CONCAT14((uVar72 != 0) * (uVar72 < 0x100) *
                                                       (char)uVar76 - (0xff < uVar72),
                                                       CONCAT13((uVar16 != 0) * (uVar16 < 0x100) *
                                                                (char)(uVar57 >> 0x30) -
                                                                (0xff < uVar16),
                                                                CONCAT12((uVar90 != 0) *
                                                                         (uVar90 < 0x100) *
                                                                         (char)(uVar57 >> 0x20) -
                                                                         (0xff < uVar90),
                                                                         CONCAT11((uVar71 != 0) *
                                                                                  (uVar71 < 0x100) *
                                                                                  (char)(uVar57 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar71),
                                                                                  (uVar14 != 0) *
                                                                                  (uVar14 < 0x100) *
                                                                                  (char)uVar57 -
                                                                                  (0xff < uVar14))))
                                                      ))));
              *(ulong *)(param_1 + lVar59 + -8 + lVar66) =
                   CONCAT17((uVar101 != 0) * (uVar101 < 0x100) * (char)(uVar95 >> 0x30) -
                            (0xff < uVar101),
                            CONCAT16((uVar97 != 0) * (uVar97 < 0x100) * (char)(uVar95 >> 0x20) -
                                     (0xff < uVar97),
                                     CONCAT15((uVar82 != 0) * (uVar82 < 0x100) *
                                              (char)(uVar95 >> 0x10) - (0xff < uVar82),
                                              CONCAT14((uVar78 != 0) * (uVar78 < 0x100) *
                                                       (char)uVar95 - (0xff < uVar78),
                                                       CONCAT13((uVar17 != 0) * (uVar17 < 0x100) *
                                                                (char)(uVar85 >> 0x30) -
                                                                (0xff < uVar17),
                                                                CONCAT12((uVar103 != 0) *
                                                                         (uVar103 < 0x100) *
                                                                         (char)(uVar85 >> 0x20) -
                                                                         (0xff < uVar103),
                                                                         CONCAT11((uVar84 != 0) *
                                                                                  (uVar84 < 0x100) *
                                                                                  (char)(uVar85 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar84),
                                                                                  (uVar15 != 0) *
                                                                                  (uVar15 < 0x100) *
                                                                                  (char)uVar85 -
                                                                                  (0xff < uVar15))))
                                                      ))));
              lVar41 = lVar66 + 0x10;
            } while (lVar41 < 0);
            if (lVar41 < 0x10) {
              uVar57 = 0x10 - lVar41;
              if (0x10 < uVar57) {
                if ((lVar42 + lVar65 * uVar67 <= (ulong)(lVar45 + lVar59 + lVar65 * lVar56 + lVar41)
                    ) || ((ulong)(lVar65 * lVar56 + lVar1) <=
                          lVar65 * uVar67 + lVar52 + lVar55 + lVar41 * 2)) {
                  if (uVar57 < 0x81) {
                    lVar62 = 0;
                  }
                  else {
                    uVar76 = (ulong)((uint)uVar57 & 0x7f);
                    if ((uVar57 & 0x7f) == 0) {
                      uVar76 = 0x80;
                    }
                    lVar62 = uVar57 - uVar76;
                    lVar41 = lVar66;
                    do {
                      auVar29 = vpshufb_avx2(*(undefined1 (*) [32])(lVar47 + 0x21 + lVar41 * 2),
                                             auVar38);
                      auVar30 = vpshufb_avx2(*(undefined1 (*) [32])(lVar47 + 1 + lVar41 * 2),auVar37
                                            );
                      auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar47 + 0x41 + lVar41 * 2),
                                             auVar37);
                      auVar13 = vpshufb_avx2(*(undefined1 (*) [32])(lVar47 + 0xa1 + lVar41 * 2),
                                             auVar38);
                      auVar28 = vpshufb_avx2(*(undefined1 (*) [32])(lVar47 + 0xe1 + lVar41 * 2),
                                             auVar38);
                      auVar29 = vpblendd_avx2(auVar30,auVar29,0xcc);
                      auVar26 = vpermq_avx2(auVar29,0xd8);
                      auVar29 = vpshufb_avx2(*(undefined1 (*) [32])(lVar47 + 0x61 + lVar41 * 2),
                                             auVar38);
                      auVar29 = vpblendd_avx2(auVar12,auVar29,0xcc);
                      auVar12 = vpermq_avx2(auVar29,0xd8);
                      auVar29 = vpshufb_avx2(*(undefined1 (*) [32])(lVar47 + 0x81 + lVar41 * 2),
                                             auVar37);
                      auVar30 = vpblendd_avx2(auVar29,auVar13,0xcc);
                      auVar29 = *(undefined1 (*) [32])(lVar47 + 0xc1 + lVar41 * 2);
                      *(undefined1 (*) [32])(lVar48 + lVar41) = auVar26;
                      *(undefined1 (*) [32])(lVar48 + 0x20 + lVar41) = auVar12;
                      auVar30 = vpermq_avx2(auVar30,0xd8);
                      *(undefined1 (*) [32])(lVar48 + 0x40 + lVar41) = auVar30;
                      auVar29 = vpshufb_avx2(auVar29,auVar37);
                      auVar29 = vpblendd_avx2(auVar29,auVar28,0xcc);
                      auVar29 = vpermq_avx2(auVar29,0xd8);
                      *(undefined1 (*) [32])(lVar48 + 0x60 + lVar41) = auVar29;
                      lVar41 = lVar41 + 0x80;
                    } while (uVar76 + lVar41 != 0);
                    if ((uint)uVar76 < 0x11) {
                      lVar66 = lVar66 + lVar62;
                      goto code_r0x00464840;
                    }
                  }
                  lVar62 = lVar66 + lVar62;
                  uVar76 = (ulong)((uint)uVar57 & 0xf);
                  if ((uVar57 & 0xf) == 0) {
                    uVar76 = 0x10;
                  }
                  lVar66 = lVar66 + (uVar57 - uVar76);
                  do {
                    auVar108 = vpand_avx(auVar35,*(undefined1 (*) [16])(lVar47 + 0x11 + lVar62 * 2))
                    ;
                    auVar24 = vpand_avx(auVar35,*(undefined1 (*) [16])(lVar47 + 1 + lVar62 * 2));
                    auVar108 = vpackuswb_avx(auVar24,auVar108);
                    *(undefined1 (*) [16])(lVar48 + lVar62) = auVar108;
                    lVar62 = lVar62 + 0x10;
                  } while (-lVar62 != uVar76);
                }
              }
code_r0x00464840:
              do {
                *(undefined1 *)(lVar48 + lVar66) = *(undefined1 *)(lVar47 + 1 + lVar66 * 2);
                lVar66 = lVar66 + 1;
              } while (lVar66 != 0);
            }
            lVar65 = lVar65 + 1;
            param_4 = param_4 + uVar67;
            param_1 = param_1 + lVar56;
            lVar47 = lVar47 + uVar67;
            lVar48 = lVar48 + lVar56;
          } while ((int)lVar65 != param_6);
        }
      }
      else {
        lVar1 = param_4 + lVar55;
        lVar65 = param_1 + lVar59;
        lVar48 = param_4 + 1 + lVar55;
        lVar62 = param_4 + 0x81 + lVar55;
        lVar47 = param_1 + 0x60 + lVar59;
        uVar57 = 0;
        lVar41 = lVar65;
        lVar66 = lVar48;
        do {
          lVar46 = lVar42;
          if (0x10 < (int)param_5) {
            lVar44 = param_4 + 1 + lVar55;
            lVar61 = lVar43;
            do {
              lVar46 = lVar61;
              uVar76 = *(ulong *)(lVar44 + -0x20 + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar85 = *(ulong *)(lVar44 + -0x18 + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar95 = *(ulong *)(lVar44 + -0x10 + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar104 = *(ulong *)(lVar44 + -8 + lVar46 * 2) & 0xff00ff00ff00ff;
              uVar14 = (ushort)uVar76;
              uVar71 = (ushort)(uVar76 >> 0x10);
              uVar90 = (ushort)(uVar76 >> 0x20);
              uVar16 = (ushort)(uVar76 >> 0x30);
              uVar72 = (ushort)uVar85;
              uVar80 = (ushort)(uVar85 >> 0x10);
              uVar91 = (ushort)(uVar85 >> 0x20);
              uVar99 = (ushort)(uVar85 >> 0x30);
              uVar15 = (ushort)uVar95;
              uVar84 = (ushort)(uVar95 >> 0x10);
              uVar103 = (ushort)(uVar95 >> 0x20);
              uVar17 = (ushort)(uVar95 >> 0x30);
              uVar78 = (ushort)uVar104;
              uVar82 = (ushort)(uVar104 >> 0x10);
              uVar97 = (ushort)(uVar104 >> 0x20);
              uVar101 = (ushort)(uVar104 >> 0x30);
              *(ulong *)(lVar59 + param_1 + -0x10 + lVar46) =
                   CONCAT17((uVar99 != 0) * (uVar99 < 0x100) * (char)(uVar85 >> 0x30) -
                            (0xff < uVar99),
                            CONCAT16((uVar91 != 0) * (uVar91 < 0x100) * (char)(uVar85 >> 0x20) -
                                     (0xff < uVar91),
                                     CONCAT15((uVar80 != 0) * (uVar80 < 0x100) *
                                              (char)(uVar85 >> 0x10) - (0xff < uVar80),
                                              CONCAT14((uVar72 != 0) * (uVar72 < 0x100) *
                                                       (char)uVar85 - (0xff < uVar72),
                                                       CONCAT13((uVar16 != 0) * (uVar16 < 0x100) *
                                                                (char)(uVar76 >> 0x30) -
                                                                (0xff < uVar16),
                                                                CONCAT12((uVar90 != 0) *
                                                                         (uVar90 < 0x100) *
                                                                         (char)(uVar76 >> 0x20) -
                                                                         (0xff < uVar90),
                                                                         CONCAT11((uVar71 != 0) *
                                                                                  (uVar71 < 0x100) *
                                                                                  (char)(uVar76 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar71),
                                                                                  (uVar14 != 0) *
                                                                                  (uVar14 < 0x100) *
                                                                                  (char)uVar76 -
                                                                                  (0xff < uVar14))))
                                                      ))));
              *(ulong *)(lVar59 + param_1 + -8 + lVar46) =
                   CONCAT17((uVar101 != 0) * (uVar101 < 0x100) * (char)(uVar104 >> 0x30) -
                            (0xff < uVar101),
                            CONCAT16((uVar97 != 0) * (uVar97 < 0x100) * (char)(uVar104 >> 0x20) -
                                     (0xff < uVar97),
                                     CONCAT15((uVar82 != 0) * (uVar82 < 0x100) *
                                              (char)(uVar104 >> 0x10) - (0xff < uVar82),
                                              CONCAT14((uVar78 != 0) * (uVar78 < 0x100) *
                                                       (char)uVar104 - (0xff < uVar78),
                                                       CONCAT13((uVar17 != 0) * (uVar17 < 0x100) *
                                                                (char)(uVar95 >> 0x30) -
                                                                (0xff < uVar17),
                                                                CONCAT12((uVar103 != 0) *
                                                                         (uVar103 < 0x100) *
                                                                         (char)(uVar95 >> 0x20) -
                                                                         (0xff < uVar103),
                                                                         CONCAT11((uVar84 != 0) *
                                                                                  (uVar84 < 0x100) *
                                                                                  (char)(uVar95 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar84),
                                                                                  (uVar15 != 0) *
                                                                                  (uVar15 < 0x100) *
                                                                                  (char)uVar95 -
                                                                                  (0xff < uVar15))))
                                                      ))));
              lVar61 = lVar46 + 0x10;
            } while (lVar46 + 0x10 < 0);
          }
          if (lVar46 < 0) {
            uVar76 = -lVar46;
            if (0x10 < uVar76) {
              uVar85 = uVar57 * lVar56 + lVar65;
              if ((lVar1 + uVar57 * uVar67 <= uVar85 + lVar46) ||
                 (uVar85 <= uVar57 * uVar67 + lVar48 + lVar46 * 2)) {
                if (uVar76 < 0x81) {
                  lVar61 = 0;
                }
                else {
                  uVar85 = (ulong)((uint)uVar76 & 0x7f);
                  if ((uVar76 & 0x7f) == 0) {
                    uVar85 = 0x80;
                  }
                  lVar61 = uVar76 - uVar85;
                  lVar44 = lVar46;
                  do {
                    auVar29 = vpshufb_avx2(*(undefined1 (*) [32])(lVar62 + -0x60 + lVar44 * 2),
                                           auVar38);
                    auVar30 = vpshufb_avx2(*(undefined1 (*) [32])(lVar62 + -0x80 + lVar44 * 2),
                                           auVar37);
                    auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar62 + -0x40 + lVar44 * 2),
                                           auVar37);
                    auVar13 = vpshufb_avx2(*(undefined1 (*) [32])(lVar62 + 0x20 + lVar44 * 2),
                                           auVar38);
                    auVar28 = vpshufb_avx2(*(undefined1 (*) [32])(lVar62 + 0x60 + lVar44 * 2),
                                           auVar38);
                    auVar29 = vpblendd_avx2(auVar30,auVar29,0xcc);
                    auVar26 = vpermq_avx2(auVar29,0xd8);
                    auVar29 = vpshufb_avx2(*(undefined1 (*) [32])(lVar62 + -0x20 + lVar44 * 2),
                                           auVar38);
                    auVar29 = vpblendd_avx2(auVar12,auVar29,0xcc);
                    auVar12 = vpermq_avx2(auVar29,0xd8);
                    auVar29 = vpshufb_avx2(*(undefined1 (*) [32])(lVar62 + lVar44 * 2),auVar37);
                    auVar30 = vpblendd_avx2(auVar29,auVar13,0xcc);
                    auVar29 = *(undefined1 (*) [32])(lVar62 + 0x40 + lVar44 * 2);
                    *(undefined1 (*) [32])(lVar47 + -0x60 + lVar44) = auVar26;
                    *(undefined1 (*) [32])(lVar47 + -0x40 + lVar44) = auVar12;
                    auVar30 = vpermq_avx2(auVar30,0xd8);
                    *(undefined1 (*) [32])(lVar47 + -0x20 + lVar44) = auVar30;
                    auVar29 = vpshufb_avx2(auVar29,auVar37);
                    auVar29 = vpblendd_avx2(auVar29,auVar28,0xcc);
                    auVar29 = vpermq_avx2(auVar29,0xd8);
                    *(undefined1 (*) [32])(lVar47 + lVar44) = auVar29;
                    lVar44 = lVar44 + 0x80;
                  } while (uVar85 + lVar44 != 0);
                  if ((uint)uVar85 < 0x11) {
                    lVar46 = lVar46 + lVar61;
                    goto code_r0x00464520;
                  }
                }
                uVar85 = (ulong)((uint)uVar76 & 0xf);
                if ((uVar76 & 0xf) == 0) {
                  uVar85 = 0x10;
                }
                lVar61 = lVar61 + lVar46;
                lVar46 = -uVar85;
                do {
                  auVar108 = vpand_avx(auVar35,*(undefined1 (*) [16])(lVar66 + 0x10 + lVar61 * 2));
                  auVar24 = vpand_avx(auVar35,*(undefined1 (*) [16])(lVar66 + lVar61 * 2));
                  auVar108 = vpackuswb_avx(auVar24,auVar108);
                  *(undefined1 (*) [16])(lVar41 + lVar61) = auVar108;
                  lVar61 = lVar61 + 0x10;
                } while (-lVar61 != uVar85);
              }
            }
code_r0x00464520:
            do {
              *(undefined1 *)(lVar41 + lVar46) = *(undefined1 *)(lVar66 + lVar46 * 2);
              lVar46 = lVar46 + 1;
            } while (lVar46 != 0);
          }
          if ((uVar57 & 1) != 0) {
            lVar44 = 0;
            lVar46 = param_4 + (2 - uVar67);
            do {
              *(char *)(param_2 + lVar44) =
                   (char)(*(byte *)(lVar46 + -2 + lVar44 * 4) + 1 +
                          (uint)*(byte *)(param_4 + lVar44 * 4) >> 1);
              *(char *)(param_3 + lVar44) =
                   (char)(*(byte *)(lVar46 + lVar44 * 4) + 1 +
                          (uint)*(byte *)(param_4 + 2 + lVar44 * 4) >> 1);
              lVar44 = lVar44 + 1;
            } while (lVar52 != lVar44);
            param_2 = param_2 + lVar45;
            param_3 = param_3 + lVar45;
          }
          param_4 = param_4 + uVar67;
          uVar57 = uVar57 + 1;
          lVar62 = lVar62 + uVar67;
          lVar66 = lVar66 + uVar67;
          param_1 = param_1 + lVar56;
          lVar47 = lVar47 + lVar56;
          lVar41 = lVar41 + lVar56;
        } while ((int)uVar57 != param_6);
      }
    }
    else {
      lVar66 = param_1 + lVar59;
      lVar65 = param_1 + 0x60 + lVar59;
      lVar1 = param_4 + lVar55;
      lVar48 = lVar52 * 4;
      lVar62 = param_4 + 1 + lVar55;
      lVar41 = param_4 + -0x1c + lVar48;
      lStack_e8 = param_4 + lVar48;
      lVar47 = param_4 + -1;
      lStack_f0 = (lVar48 - uVar67) + 2 + param_4;
      lVar46 = param_4 + 0x81 + lVar55;
      lVar58 = ((lVar48 + -0x1c) - uVar67) + param_4;
      lVar53 = ~uVar67 + lStack_e8;
      uVar57 = 0;
      lVar44 = lVar62;
      lVar61 = lVar66;
      lStack_108 = lVar58;
      lStack_b0 = lVar41;
      do {
        lVar60 = lVar42;
        if (0x10 < (int)param_5) {
          lVar63 = param_4 + 1 + lVar55;
          lVar40 = lVar43;
          do {
            lVar60 = lVar40;
            uVar76 = *(ulong *)(lVar63 + -0x20 + lVar60 * 2) & 0xff00ff00ff00ff;
            uVar85 = *(ulong *)(lVar63 + -0x18 + lVar60 * 2) & 0xff00ff00ff00ff;
            uVar95 = *(ulong *)(lVar63 + -0x10 + lVar60 * 2) & 0xff00ff00ff00ff;
            uVar104 = *(ulong *)(lVar63 + -8 + lVar60 * 2) & 0xff00ff00ff00ff;
            uVar14 = (ushort)uVar76;
            uVar71 = (ushort)(uVar76 >> 0x10);
            uVar90 = (ushort)(uVar76 >> 0x20);
            uVar16 = (ushort)(uVar76 >> 0x30);
            uVar72 = (ushort)uVar85;
            uVar80 = (ushort)(uVar85 >> 0x10);
            uVar91 = (ushort)(uVar85 >> 0x20);
            uVar99 = (ushort)(uVar85 >> 0x30);
            uVar15 = (ushort)uVar95;
            uVar84 = (ushort)(uVar95 >> 0x10);
            uVar103 = (ushort)(uVar95 >> 0x20);
            uVar17 = (ushort)(uVar95 >> 0x30);
            uVar78 = (ushort)uVar104;
            uVar82 = (ushort)(uVar104 >> 0x10);
            uVar97 = (ushort)(uVar104 >> 0x20);
            uVar101 = (ushort)(uVar104 >> 0x30);
            *(ulong *)(lVar59 + param_1 + -0x10 + lVar60) =
                 CONCAT17((uVar99 != 0) * (uVar99 < 0x100) * (char)(uVar85 >> 0x30) -
                          (0xff < uVar99),
                          CONCAT16((uVar91 != 0) * (uVar91 < 0x100) * (char)(uVar85 >> 0x20) -
                                   (0xff < uVar91),
                                   CONCAT15((uVar80 != 0) * (uVar80 < 0x100) *
                                            (char)(uVar85 >> 0x10) - (0xff < uVar80),
                                            CONCAT14((uVar72 != 0) * (uVar72 < 0x100) * (char)uVar85
                                                     - (0xff < uVar72),
                                                     CONCAT13((uVar16 != 0) * (uVar16 < 0x100) *
                                                              (char)(uVar76 >> 0x30) -
                                                              (0xff < uVar16),
                                                              CONCAT12((uVar90 != 0) *
                                                                       (uVar90 < 0x100) *
                                                                       (char)(uVar76 >> 0x20) -
                                                                       (0xff < uVar90),
                                                                       CONCAT11((uVar71 != 0) *
                                                                                (uVar71 < 0x100) *
                                                                                (char)(uVar76 >>
                                                                                      0x10) -
                                                                                (0xff < uVar71),
                                                                                (uVar14 != 0) *
                                                                                (uVar14 < 0x100) *
                                                                                (char)uVar76 -
                                                                                (0xff < uVar14))))))
                                  ));
            *(ulong *)(lVar59 + param_1 + -8 + lVar60) =
                 CONCAT17((uVar101 != 0) * (uVar101 < 0x100) * (char)(uVar104 >> 0x30) -
                          (0xff < uVar101),
                          CONCAT16((uVar97 != 0) * (uVar97 < 0x100) * (char)(uVar104 >> 0x20) -
                                   (0xff < uVar97),
                                   CONCAT15((uVar82 != 0) * (uVar82 < 0x100) *
                                            (char)(uVar104 >> 0x10) - (0xff < uVar82),
                                            CONCAT14((uVar78 != 0) * (uVar78 < 0x100) *
                                                     (char)uVar104 - (0xff < uVar78),
                                                     CONCAT13((uVar17 != 0) * (uVar17 < 0x100) *
                                                              (char)(uVar95 >> 0x30) -
                                                              (0xff < uVar17),
                                                              CONCAT12((uVar103 != 0) *
                                                                       (uVar103 < 0x100) *
                                                                       (char)(uVar95 >> 0x20) -
                                                                       (0xff < uVar103),
                                                                       CONCAT11((uVar84 != 0) *
                                                                                (uVar84 < 0x100) *
                                                                                (char)(uVar95 >>
                                                                                      0x10) -
                                                                                (0xff < uVar84),
                                                                                (uVar15 != 0) *
                                                                                (uVar15 < 0x100) *
                                                                                (char)uVar95 -
                                                                                (0xff < uVar15))))))
                                  ));
            lVar40 = lVar60 + 0x10;
          } while (lVar60 + 0x10 < 0);
        }
        lVar63 = uVar57 * uVar67;
        if (lVar60 < 0) {
          uVar76 = -lVar60;
          if ((0x10 < uVar76) &&
             ((uVar85 = uVar57 * lVar56 + lVar66, (ulong)(lVar1 + lVar63) <= uVar85 + lVar60 ||
              (uVar85 <= (ulong)(lVar62 + lVar63 + lVar60 * 2))))) {
            if (uVar76 < 0x81) {
              lVar49 = 0;
            }
            else {
              uVar85 = (ulong)((uint)uVar76 & 0x7f);
              if ((uVar76 & 0x7f) == 0) {
                uVar85 = 0x80;
              }
              lVar49 = uVar76 - uVar85;
              lVar40 = lVar60;
              do {
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar46 + -0x60 + lVar40 * 2),auVar38);
                auVar13 = vpshufb_avx2(*(undefined1 (*) [32])(lVar46 + -0x80 + lVar40 * 2),auVar37);
                auVar28 = vpshufb_avx2(*(undefined1 (*) [32])(lVar46 + -0x40 + lVar40 * 2),auVar37);
                auVar26 = vpshufb_avx2(*(undefined1 (*) [32])(lVar46 + 0x20 + lVar40 * 2),auVar38);
                auVar27 = vpshufb_avx2(*(undefined1 (*) [32])(lVar46 + 0x60 + lVar40 * 2),auVar38);
                auVar12 = vpblendd_avx2(auVar13,auVar12,0xcc);
                auVar33 = vpermq_avx2(auVar12,0xd8);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar46 + -0x20 + lVar40 * 2),auVar38);
                auVar12 = vpblendd_avx2(auVar28,auVar12,0xcc);
                auVar28 = vpermq_avx2(auVar12,0xd8);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar46 + lVar40 * 2),auVar37);
                auVar13 = vpblendd_avx2(auVar12,auVar26,0xcc);
                auVar12 = *(undefined1 (*) [32])(lVar46 + 0x40 + lVar40 * 2);
                *(undefined1 (*) [32])(lVar65 + -0x60 + lVar40) = auVar33;
                *(undefined1 (*) [32])(lVar65 + -0x40 + lVar40) = auVar28;
                auVar13 = vpermq_avx2(auVar13,0xd8);
                *(undefined1 (*) [32])(lVar65 + -0x20 + lVar40) = auVar13;
                auVar12 = vpshufb_avx2(auVar12,auVar37);
                auVar12 = vpblendd_avx2(auVar12,auVar27,0xcc);
                auVar12 = vpermq_avx2(auVar12,0xd8);
                *(undefined1 (*) [32])(lVar65 + lVar40) = auVar12;
                lVar40 = lVar40 + 0x80;
              } while (uVar85 + lVar40 != 0);
              if ((uint)uVar85 < 0x11) {
                lVar60 = lVar60 + lVar49;
                goto code_r0x00463e00;
              }
            }
            uVar85 = (ulong)((uint)uVar76 & 0xf);
            if ((uVar76 & 0xf) == 0) {
              uVar85 = 0x10;
            }
            lVar49 = lVar49 + lVar60;
            lVar60 = -uVar85;
            do {
              auVar24 = vpand_avx(auVar35,*(undefined1 (*) [16])(lVar44 + 0x10 + lVar49 * 2));
              auVar25 = vpand_avx(auVar35,*(undefined1 (*) [16])(lVar44 + lVar49 * 2));
              auVar24 = vpackuswb_avx(auVar25,auVar24);
              *(undefined1 (*) [16])(lVar61 + lVar49) = auVar24;
              lVar49 = lVar49 + 0x10;
            } while (-lVar49 != uVar85);
          }
code_r0x00463e00:
          do {
            *(undefined1 *)(lVar61 + lVar60) = *(undefined1 *)(lVar44 + lVar60 * 2);
            lVar60 = lVar60 + 1;
          } while (lVar60 != 0);
        }
        if ((uVar57 & 1) != 0) {
          uVar76 = param_2 + lVar52;
          uVar85 = param_3 + lVar52;
          lVar40 = lVar48 + param_4;
          lVar49 = lVar40 - uVar67;
          lVar60 = 7 - lVar52;
          do {
            lVar68 = lVar60;
            uVar7 = *(undefined8 *)(lVar49 + -0x1c + lVar68 * 4);
            uVar8 = *(undefined8 *)(lVar49 + -0x14 + lVar68 * 4);
            uVar9 = *(undefined8 *)(lVar49 + -0xc + lVar68 * 4);
            uVar10 = *(undefined8 *)(lVar49 + -4 + lVar68 * 4);
            uVar11 = *(undefined8 *)(lVar40 + -0x1c + lVar68 * 4);
            bVar70 = pavgb((char)uVar7,(char)uVar11);
            pavgb((char)((ulong)uVar7 >> 8),(char)((ulong)uVar11 >> 8));
            uVar71 = (ushort)bVar70;
            bVar77 = pavgb((char)((ulong)uVar7 >> 0x10),(char)((ulong)uVar11 >> 0x10));
            pavgb((char)((ulong)uVar7 >> 0x18),(char)((ulong)uVar11 >> 0x18));
            bVar79 = pavgb((char)((ulong)uVar7 >> 0x20),(char)((ulong)uVar11 >> 0x20));
            pavgb((char)((ulong)uVar7 >> 0x28),(char)((ulong)uVar11 >> 0x28));
            bVar81 = pavgb((char)((ulong)uVar7 >> 0x30),(char)((ulong)uVar11 >> 0x30));
            pavgb((char)((ulong)uVar7 >> 0x38),(char)((ulong)uVar11 >> 0x38));
            uVar7 = *(undefined8 *)(lVar40 + -0x14 + lVar68 * 4);
            bVar83 = pavgb((char)uVar8,(char)uVar7);
            pavgb((char)((ulong)uVar8 >> 8),(char)((ulong)uVar7 >> 8));
            uVar84 = (ushort)bVar83;
            bVar86 = pavgb((char)((ulong)uVar8 >> 0x10),(char)((ulong)uVar7 >> 0x10));
            pavgb((char)((ulong)uVar8 >> 0x18),(char)((ulong)uVar7 >> 0x18));
            bVar87 = pavgb((char)((ulong)uVar8 >> 0x20),(char)((ulong)uVar7 >> 0x20));
            pavgb((char)((ulong)uVar8 >> 0x28),(char)((ulong)uVar7 >> 0x28));
            bVar88 = pavgb((char)((ulong)uVar8 >> 0x30),(char)((ulong)uVar7 >> 0x30));
            pavgb((char)((ulong)uVar8 >> 0x38),(char)((ulong)uVar7 >> 0x38));
            uVar7 = *(undefined8 *)(lVar40 + -0xc + lVar68 * 4);
            bVar89 = pavgb((char)uVar9,(char)uVar7);
            pavgb((char)((ulong)uVar9 >> 8),(char)((ulong)uVar7 >> 8));
            uVar90 = (ushort)bVar89;
            bVar96 = pavgb((char)((ulong)uVar9 >> 0x10),(char)((ulong)uVar7 >> 0x10));
            pavgb((char)((ulong)uVar9 >> 0x18),(char)((ulong)uVar7 >> 0x18));
            bVar98 = pavgb((char)((ulong)uVar9 >> 0x20),(char)((ulong)uVar7 >> 0x20));
            pavgb((char)((ulong)uVar9 >> 0x28),(char)((ulong)uVar7 >> 0x28));
            bVar100 = pavgb((char)((ulong)uVar9 >> 0x30),(char)((ulong)uVar7 >> 0x30));
            pavgb((char)((ulong)uVar9 >> 0x38),(char)((ulong)uVar7 >> 0x38));
            uVar7 = *(undefined8 *)(lVar40 + -4 + lVar68 * 4);
            bVar102 = pavgb((char)uVar10,(char)uVar7);
            pavgb((char)((ulong)uVar10 >> 8),(char)((ulong)uVar7 >> 8));
            uVar103 = (ushort)bVar102;
            bVar105 = pavgb((char)((ulong)uVar10 >> 0x10),(char)((ulong)uVar7 >> 0x10));
            pavgb((char)((ulong)uVar10 >> 0x18),(char)((ulong)uVar7 >> 0x18));
            bVar106 = pavgb((char)((ulong)uVar10 >> 0x20),(char)((ulong)uVar7 >> 0x20));
            pavgb((char)((ulong)uVar10 >> 0x28),(char)((ulong)uVar7 >> 0x28));
            bVar107 = pavgb((char)((ulong)uVar10 >> 0x30),(char)((ulong)uVar7 >> 0x30));
            pavgb((char)((ulong)uVar10 >> 0x38),(char)((ulong)uVar7 >> 0x38));
            uVar14 = (ushort)bVar77;
            bVar77 = (uVar14 != 0) * (uVar14 < 0x100) * bVar77 - (0xff < uVar14);
            uVar14 = (ushort)bVar79;
            uVar15 = (ushort)bVar81;
            cVar18 = (uVar15 != 0) * (uVar15 < 0x100) * bVar81 - (0xff < uVar15);
            uVar73 = CONCAT13(cVar18,CONCAT12((uVar14 != 0) * (uVar14 < 0x100) * bVar79 -
                                              (0xff < uVar14),
                                              CONCAT11(bVar77,(uVar71 != 0) * (uVar71 < 0x100) *
                                                              bVar70 - (0xff < uVar71))));
            uVar14 = (ushort)bVar86;
            cVar19 = (uVar14 != 0) * (uVar14 < 0x100) * bVar86 - (0xff < uVar14);
            uVar74 = CONCAT15(cVar19,CONCAT14((uVar84 != 0) * (uVar84 < 0x100) * bVar83 -
                                              (0xff < uVar84),uVar73));
            uVar14 = (ushort)bVar87;
            uVar75 = CONCAT16((uVar14 != 0) * (uVar14 < 0x100) * bVar87 - (0xff < uVar14),uVar74);
            uVar14 = (ushort)bVar88;
            cVar20 = (uVar14 != 0) * (uVar14 < 0x100) * bVar88 - (0xff < uVar14);
            uVar14 = (ushort)bVar96;
            bVar70 = (uVar14 != 0) * (uVar14 < 0x100) * bVar96 - (0xff < uVar14);
            uVar14 = (ushort)bVar98;
            uVar15 = (ushort)bVar100;
            cVar21 = (uVar15 != 0) * (uVar15 < 0x100) * bVar100 - (0xff < uVar15);
            uVar92 = CONCAT13(cVar21,CONCAT12((uVar14 != 0) * (uVar14 < 0x100) * bVar98 -
                                              (0xff < uVar14),
                                              CONCAT11(bVar70,(uVar90 != 0) * (uVar90 < 0x100) *
                                                              bVar89 - (0xff < uVar90))));
            uVar14 = (ushort)bVar105;
            cVar22 = (uVar14 != 0) * (uVar14 < 0x100) * bVar105 - (0xff < uVar14);
            uVar93 = CONCAT15(cVar22,CONCAT14((uVar103 != 0) * (uVar103 < 0x100) * bVar102 -
                                              (0xff < uVar103),uVar92));
            uVar14 = (ushort)bVar106;
            uVar94 = CONCAT16((uVar14 != 0) * (uVar14 < 0x100) * bVar106 - (0xff < uVar14),uVar93);
            uVar14 = (ushort)bVar107;
            cVar23 = (uVar14 != 0) * (uVar14 < 0x100) * bVar107 - (0xff < uVar14);
            uVar72 = (ushort)bVar77;
            uVar78 = (ushort)((uint)uVar73 >> 0x18);
            uVar80 = (ushort)((uint6)uVar74 >> 0x28);
            uVar82 = (ushort)(CONCAT17(cVar20,uVar75) >> 0x38);
            uVar91 = (ushort)bVar70;
            uVar97 = (ushort)((uint)uVar92 >> 0x18);
            uVar99 = (ushort)((uint6)uVar93 >> 0x28);
            uVar101 = (ushort)(CONCAT17(cVar23,uVar94) >> 0x38);
            uVar95 = (ulong)uVar75 & 0xff00ff00ff00ff;
            uVar104 = (ulong)uVar94 & 0xff00ff00ff00ff;
            uVar14 = (ushort)uVar95;
            uVar15 = (ushort)(uVar95 >> 0x10);
            uVar71 = (ushort)(uVar95 >> 0x20);
            uVar84 = (ushort)(uVar95 >> 0x30);
            uVar90 = (ushort)uVar104;
            uVar103 = (ushort)(uVar104 >> 0x10);
            uVar16 = (ushort)(uVar104 >> 0x20);
            uVar17 = (ushort)(uVar104 >> 0x30);
            *(ulong *)((uVar85 - 7) + lVar68) =
                 CONCAT17((uVar101 != 0) * (uVar101 < 0x100) * cVar23 - (0xff < uVar101),
                          CONCAT16((uVar99 != 0) * (uVar99 < 0x100) * cVar22 - (0xff < uVar99),
                                   CONCAT15((uVar97 != 0) * (uVar97 < 0x100) * cVar21 -
                                            (0xff < uVar97),
                                            CONCAT14((uVar91 != 0) * (uVar91 < 0x100) * bVar70 -
                                                     (0xff < uVar91),
                                                     CONCAT13((uVar82 != 0) * (uVar82 < 0x100) *
                                                              cVar20 - (0xff < uVar82),
                                                              CONCAT12((uVar80 != 0) *
                                                                       (uVar80 < 0x100) * cVar19 -
                                                                       (0xff < uVar80),
                                                                       CONCAT11((uVar78 != 0) *
                                                                                (uVar78 < 0x100) *
                                                                                cVar18 - (0xff < 
                                                  uVar78),(uVar72 != 0) * (uVar72 < 0x100) * bVar77
                                                          - (0xff < uVar72))))))));
            *(ulong *)((uVar76 - 7) + lVar68) =
                 CONCAT17((uVar17 != 0) * (uVar17 < 0x100) * (char)(uVar104 >> 0x30) -
                          (0xff < uVar17),
                          CONCAT16((uVar16 != 0) * (uVar16 < 0x100) * (char)(uVar104 >> 0x20) -
                                   (0xff < uVar16),
                                   CONCAT15((uVar103 != 0) * (uVar103 < 0x100) *
                                            (char)(uVar104 >> 0x10) - (0xff < uVar103),
                                            CONCAT14((uVar90 != 0) * (uVar90 < 0x100) *
                                                     (char)uVar104 - (0xff < uVar90),
                                                     CONCAT13((uVar84 != 0) * (uVar84 < 0x100) *
                                                              (char)(uVar95 >> 0x30) -
                                                              (0xff < uVar84),
                                                              CONCAT12((uVar71 != 0) *
                                                                       (uVar71 < 0x100) *
                                                                       (char)(uVar95 >> 0x20) -
                                                                       (0xff < uVar71),
                                                                       CONCAT11((uVar15 != 0) *
                                                                                (uVar15 < 0x100) *
                                                                                (char)(uVar95 >>
                                                                                      0x10) -
                                                                                (0xff < uVar15),
                                                                                (uVar14 != 0) *
                                                                                (uVar14 < 0x100) *
                                                                                (char)uVar95 -
                                                                                (0xff < uVar14))))))
                                  ));
            lVar60 = lVar68 + 8;
          } while (lVar60 < 0);
          if (lVar60 < 7) {
            lVar40 = lVar68 + 1;
            uVar95 = 7 - lVar60;
            lVar49 = lVar40;
            if (4 < uVar95) {
              uVar104 = lVar47 + lVar48 + lVar63;
              uVar64 = lVar63 + lVar53;
              lVar2 = param_2 + lVar52 + -7;
              uVar3 = lVar58 + lVar63 + lVar60 * 4;
              uVar4 = lVar2 + lVar60;
              lVar50 = param_3 + lVar52 + -7;
              uVar5 = lVar50 + lVar60;
              uVar6 = lVar41 + lVar63 + lVar60 * 4;
              if ((((uVar85 <= uVar4 || uVar76 <= uVar5) && (uVar104 <= uVar4 || uVar76 <= uVar6))
                  && (lVar49 = lVar68 + 1, uVar64 <= uVar4 || uVar76 <= uVar3)) &&
                 ((uVar104 <= uVar5 || uVar85 <= uVar6 && (uVar64 <= uVar5 || uVar85 <= uVar3)))) {
                if (uVar95 < 0x11) {
                  lVar51 = 0;
                }
                else {
                  uVar104 = (ulong)((uint)uVar95 & 0xf);
                  if ((uVar95 & 0xf) == 0) {
                    uVar104 = 0x10;
                  }
                  lVar51 = uVar95 - uVar104;
                  lVar63 = lStack_b0 + lVar60 * 4;
                  lVar49 = lStack_108 + lVar60 * 4;
                  lVar54 = 0;
                  do {
                    auVar12 = *(undefined1 (*) [32])(lVar49 + lVar54 * 4);
                    auVar13 = *(undefined1 (*) [32])(lVar49 + 0x20 + lVar54 * 4);
                    auVar28 = vpshufb_avx2(auVar12,auVar30);
                    auVar12 = vpshufb_avx2(auVar12,auVar29);
                    auVar24 = vpunpckldq_avx(auVar28._0_16_,auVar28._16_16_);
                    auVar28 = vpshufb_avx2(auVar13,auVar30);
                    auVar13 = vpshufb_avx2(auVar13,auVar29);
                    auVar28 = vpermd_avx2(ZEXT1632(auVar108),auVar28);
                    auVar13 = vpermd_avx2(ZEXT1632(auVar108),auVar13);
                    auVar31 = vpblendd_avx2(auVar24,auVar28._0_16_,0xc);
                    auVar24 = vpunpckldq_avx(auVar12._0_16_,auVar12._16_16_);
                    auVar12 = *(undefined1 (*) [32])(lVar63 + 0x20 + lVar54 * 4);
                    auVar32 = vpblendd_avx2(auVar24,auVar13._0_16_,0xc);
                    auVar13 = *(undefined1 (*) [32])(lVar63 + lVar54 * 4);
                    auVar28 = vpshufb_avx2(auVar13,auVar30);
                    auVar13 = vpshufb_avx2(auVar13,auVar29);
                    auVar24 = vpunpckldq_avx(auVar28._0_16_,auVar28._16_16_);
                    auVar28 = vpshufb_avx2(auVar12,auVar30);
                    auVar12 = vpshufb_avx2(auVar12,auVar29);
                    auVar28 = vpermd_avx2(ZEXT1632(auVar108),auVar28);
                    auVar12 = vpermd_avx2(ZEXT1632(auVar108),auVar12);
                    auVar24 = vpblendd_avx2(auVar24,auVar28._0_16_,0xc);
                    auVar25 = vpunpckldq_avx(auVar13._0_16_,auVar13._16_16_);
                    auVar24 = vpavgb_avx(auVar31,auVar24);
                    auVar25 = vpblendd_avx2(auVar25,auVar12._0_16_,0xc);
                    *(undefined1 (*) [16])(uVar4 + lVar54) = auVar24;
                    auVar24 = vpavgb_avx(auVar32,auVar25);
                    *(undefined1 (*) [16])(uVar5 + lVar54) = auVar24;
                    lVar54 = lVar54 + 0x10;
                  } while (lVar51 != lVar54);
                  uStack_110 = (uint)uVar104;
                  if (uStack_110 < 5) {
                    lVar49 = lVar40 + lVar51;
                    goto code_r0x004641dc;
                  }
                }
                uVar104 = (ulong)((uint)uVar95 & 3);
                if ((uVar95 & 3) == 0) {
                  uVar104 = 4;
                }
                do {
                  auVar24 = vpavgb_avx(*(undefined1 (*) [16])(lStack_108 + lVar51 * 4 + lVar60 * 4),
                                       *(undefined1 (*) [16])(lStack_b0 + lVar51 * 4 + lVar60 * 4));
                  auVar25 = vpshufb_avx(auVar24,ZEXT416(uVar36));
                  auVar24 = vpshufb_avx(auVar24,ZEXT416(uVar34));
                  *(int *)(lVar2 + lVar51 + lVar60) = auVar25._0_4_;
                  *(int *)(lVar50 + lVar51 + lVar60) = auVar24._0_4_;
                  lVar60 = lVar60 + 4;
                  lVar49 = lVar68 + 1 + (uVar95 - uVar104);
                } while (7 - (uVar104 + lVar51) != lVar60);
              }
            }
code_r0x004641dc:
            lVar40 = 0;
            lVar60 = lStack_e8 + lVar49 * 4;
            lVar63 = lStack_f0 + lVar49 * 4;
            do {
              *(char *)(uVar76 + lVar49 + lVar40) =
                   (char)(*(byte *)(lVar63 + -2 + lVar40 * 4) + 1 +
                          (uint)*(byte *)(lVar60 + lVar40 * 4) >> 1);
              *(char *)(uVar85 + lVar49 + lVar40) =
                   (char)(*(byte *)(lVar63 + lVar40 * 4) + 1 +
                          (uint)*(byte *)(lVar60 + 2 + lVar40 * 4) >> 1);
              lVar40 = lVar40 + 1;
            } while (-lVar40 != lVar49);
          }
          param_2 = param_2 + lVar45;
          param_3 = param_3 + lVar45;
        }
        lStack_b0 = lStack_b0 + uVar67;
        lStack_108 = lStack_108 + uVar67;
        lStack_e8 = lStack_e8 + uVar67;
        lStack_f0 = lStack_f0 + uVar67;
        param_4 = param_4 + uVar67;
        uVar57 = uVar57 + 1;
        lVar46 = lVar46 + uVar67;
        lVar44 = lVar44 + uVar67;
        param_1 = param_1 + lVar56;
        lVar65 = lVar65 + lVar56;
        lVar61 = lVar61 + lVar56;
      } while ((int)uVar57 != param_6);
    }
  }
  return;
}

