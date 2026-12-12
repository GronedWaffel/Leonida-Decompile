/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuyvtoyuv422_mmxext(long param_1,long param_2,long param_3,long param_4,int param_5,int param_6
                        ,int param_7,int param_8,int param_9)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  byte bVar11;
  byte bVar15;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  uint uVar27;
  undefined1 auVar28 [16];
  uint uVar29;
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  int iVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  ulong uVar43;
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
  ulong uVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  ushort uVar59;
  ushort uVar64;
  undefined4 uVar60;
  ushort uVar65;
  ulong uVar63;
  ushort uVar66;
  ushort uVar67;
  ushort uVar69;
  ushort uVar70;
  ulong uVar68;
  ushort uVar71;
  ushort uVar72;
  ushort uVar77;
  undefined4 uVar73;
  ushort uVar78;
  ulong uVar76;
  ushort uVar79;
  ushort uVar80;
  ushort uVar82;
  ushort uVar83;
  ulong uVar81;
  ushort uVar84;
  undefined1 auVar85 [32];
  long lStack_110;
  long lStack_f8;
  uint uStack_d8;
  long lStack_b8;
  long lStack_a0;
  long lStack_90;
  long lStack_88;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar16;
  char cVar17;
  char cVar18;
  undefined6 uVar61;
  uint7 uVar62;
  undefined6 uVar74;
  uint7 uVar75;
  
  auVar31 = _UNK_005e20c0;
  auVar30 = _UNK_005e1cc0;
  auVar24 = _UNK_005e1520;
  auVar23 = _UNK_005e1280;
  uVar29 = _UNK_005b0f60;
  auVar28 = _UNK_005b0d20;
  uVar27 = _UNK_005b0b60;
  if (0 < param_6) {
    lVar47 = (long)param_9;
    lVar44 = (long)param_5;
    lVar56 = (long)param_7;
    lVar34 = lVar44 * 2;
    iVar32 = param_5 + 1 >> 1;
    lVar35 = (long)iVar32;
    lVar48 = (long)param_8;
    lVar42 = 0xf - lVar44;
    if (iVar32 < 8) {
      if (iVar32 < 1) {
        if (param_5 < 0x10) {
          if (0 < param_5) {
            iVar32 = 0;
            do {
              lVar34 = 0;
              do {
                *(undefined1 *)(param_1 + lVar34) = *(undefined1 *)(param_4 + lVar34 * 2);
                lVar34 = lVar34 + 1;
              } while (lVar44 != lVar34);
              param_4 = param_4 + lVar47;
              param_1 = param_1 + lVar56;
              iVar32 = iVar32 + 1;
            } while (iVar32 != param_6);
          }
        }
        else {
          lVar1 = param_1 + -0xf;
          lVar35 = param_1 + lVar44;
          lVar48 = param_4 + lVar34;
          lVar57 = param_4 + -1;
          lVar2 = param_4 + -0x1e;
          lVar49 = 0;
          lVar46 = lVar35;
          do {
            lVar58 = param_4 + lVar34;
            lVar50 = lVar42;
            do {
              lVar52 = lVar50;
              uVar63 = *(ulong *)(lVar58 + -0x1e + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar68 = *(ulong *)(lVar58 + -0x16 + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar76 = *(ulong *)(lVar58 + -0xe + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar81 = *(ulong *)(lVar58 + -6 + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar59 = (ushort)uVar63;
              uVar65 = (ushort)(uVar63 >> 0x10);
              uVar67 = (ushort)(uVar63 >> 0x20);
              uVar70 = (ushort)(uVar63 >> 0x30);
              uVar72 = (ushort)uVar68;
              uVar78 = (ushort)(uVar68 >> 0x10);
              uVar80 = (ushort)(uVar68 >> 0x20);
              uVar83 = (ushort)(uVar68 >> 0x30);
              uVar64 = (ushort)uVar76;
              uVar66 = (ushort)(uVar76 >> 0x10);
              uVar69 = (ushort)(uVar76 >> 0x20);
              uVar71 = (ushort)(uVar76 >> 0x30);
              uVar77 = (ushort)uVar81;
              uVar79 = (ushort)(uVar81 >> 0x10);
              uVar82 = (ushort)(uVar81 >> 0x20);
              uVar84 = (ushort)(uVar81 >> 0x30);
              *(ulong *)(param_1 + lVar44 + -0xf + lVar52) =
                   CONCAT17((uVar83 != 0) * (uVar83 < 0x100) * (char)(uVar68 >> 0x30) -
                            (0xff < uVar83),
                            CONCAT16((uVar80 != 0) * (uVar80 < 0x100) * (char)(uVar68 >> 0x20) -
                                     (0xff < uVar80),
                                     CONCAT15((uVar78 != 0) * (uVar78 < 0x100) *
                                              (char)(uVar68 >> 0x10) - (0xff < uVar78),
                                              CONCAT14((uVar72 != 0) * (uVar72 < 0x100) *
                                                       (char)uVar68 - (0xff < uVar72),
                                                       CONCAT13((uVar70 != 0) * (uVar70 < 0x100) *
                                                                (char)(uVar63 >> 0x30) -
                                                                (0xff < uVar70),
                                                                CONCAT12((uVar67 != 0) *
                                                                         (uVar67 < 0x100) *
                                                                         (char)(uVar63 >> 0x20) -
                                                                         (0xff < uVar67),
                                                                         CONCAT11((uVar65 != 0) *
                                                                                  (uVar65 < 0x100) *
                                                                                  (char)(uVar63 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar65),
                                                                                  (uVar59 != 0) *
                                                                                  (uVar59 < 0x100) *
                                                                                  (char)uVar63 -
                                                                                  (0xff < uVar59))))
                                                      ))));
              *(ulong *)(param_1 + lVar44 + -7 + lVar52) =
                   CONCAT17((uVar84 != 0) * (uVar84 < 0x100) * (char)(uVar81 >> 0x30) -
                            (0xff < uVar84),
                            CONCAT16((uVar82 != 0) * (uVar82 < 0x100) * (char)(uVar81 >> 0x20) -
                                     (0xff < uVar82),
                                     CONCAT15((uVar79 != 0) * (uVar79 < 0x100) *
                                              (char)(uVar81 >> 0x10) - (0xff < uVar79),
                                              CONCAT14((uVar77 != 0) * (uVar77 < 0x100) *
                                                       (char)uVar81 - (0xff < uVar77),
                                                       CONCAT13((uVar71 != 0) * (uVar71 < 0x100) *
                                                                (char)(uVar76 >> 0x30) -
                                                                (0xff < uVar71),
                                                                CONCAT12((uVar69 != 0) *
                                                                         (uVar69 < 0x100) *
                                                                         (char)(uVar76 >> 0x20) -
                                                                         (0xff < uVar69),
                                                                         CONCAT11((uVar66 != 0) *
                                                                                  (uVar66 < 0x100) *
                                                                                  (char)(uVar76 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar66),
                                                                                  (uVar64 != 0) *
                                                                                  (uVar64 < 0x100) *
                                                                                  (char)uVar76 -
                                                                                  (0xff < uVar64))))
                                                      ))));
              lVar50 = lVar52 + 0x10;
            } while (lVar50 < 0);
            if (lVar50 < 0xf) {
              lVar58 = lVar52 + 1;
              uVar63 = 0xf - lVar50;
              if (0x10 < uVar63) {
                if (((ulong)(lVar57 + lVar34 + lVar49 * lVar47) <=
                     (ulong)(lVar1 + lVar44 + lVar49 * lVar56 + lVar50)) ||
                   ((ulong)(lVar49 * lVar56 + lVar35) <=
                    (ulong)(lVar49 * lVar47 + lVar2 + lVar34 + lVar50 * 2))) {
                  if (uVar63 < 0x81) {
                    lVar36 = 0;
                  }
                  else {
                    lVar50 = lVar52 + 1;
                    uVar68 = (ulong)((uint)uVar63 & 0x7f);
                    if ((uVar63 & 0x7f) == 0) {
                      uVar68 = 0x80;
                    }
                    lVar36 = uVar63 - uVar68;
                    do {
                      auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar48 + 0x20 + lVar50 * 2),
                                             auVar31);
                      auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar48 + lVar50 * 2),auVar30);
                      auVar85 = vpshufb_avx2(*(undefined1 (*) [32])(lVar48 + 0x40 + lVar50 * 2),
                                             auVar30);
                      auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar48 + 0xa0 + lVar50 * 2),
                                            auVar31);
                      auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(lVar48 + 0xe0 + lVar50 * 2),
                                            auVar31);
                      auVar23 = vpblendd_avx2(auVar24,auVar23,0xcc);
                      auVar9 = vpermq_avx2(auVar23,0xd8);
                      auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar48 + 0x60 + lVar50 * 2),
                                             auVar31);
                      auVar23 = vpblendd_avx2(auVar85,auVar23,0xcc);
                      auVar85 = vpermq_avx2(auVar23,0xd8);
                      auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar48 + 0x80 + lVar50 * 2),
                                             auVar30);
                      auVar24 = vpblendd_avx2(auVar23,auVar7,0xcc);
                      auVar23 = *(undefined1 (*) [32])(lVar48 + 0xc0 + lVar50 * 2);
                      *(undefined1 (*) [32])(lVar46 + lVar50) = auVar9;
                      *(undefined1 (*) [32])(lVar46 + 0x20 + lVar50) = auVar85;
                      auVar24 = vpermq_avx2(auVar24,0xd8);
                      *(undefined1 (*) [32])(lVar46 + 0x40 + lVar50) = auVar24;
                      auVar23 = vpshufb_avx2(auVar23,auVar30);
                      auVar23 = vpblendd_avx2(auVar23,auVar8,0xcc);
                      auVar23 = vpermq_avx2(auVar23,0xd8);
                      *(undefined1 (*) [32])(lVar46 + 0x60 + lVar50) = auVar23;
                      lVar50 = lVar50 + 0x80;
                    } while (uVar68 + lVar50 != 0);
                    if ((uint)uVar68 < 0x11) {
                      lVar58 = lVar58 + lVar36;
                      goto code_r0x00461c00;
                    }
                  }
                  lVar36 = lVar52 + 1 + lVar36;
                  uVar68 = (ulong)((uint)uVar63 & 0xf);
                  if ((uVar63 & 0xf) == 0) {
                    uVar68 = 0x10;
                  }
                  lVar58 = lVar58 + (uVar63 - uVar68);
                  do {
                    auVar19 = vpand_avx(auVar28,*(undefined1 (*) [16])(lVar48 + 0x10 + lVar36 * 2));
                    auVar20 = vpand_avx(auVar28,*(undefined1 (*) [16])(lVar48 + lVar36 * 2));
                    auVar19 = vpackuswb_avx(auVar20,auVar19);
                    *(undefined1 (*) [16])(lVar46 + lVar36) = auVar19;
                    lVar36 = lVar36 + 0x10;
                  } while (-lVar36 != uVar68);
                }
              }
code_r0x00461c00:
              do {
                *(undefined1 *)(lVar46 + lVar58) = *(undefined1 *)(lVar48 + lVar58 * 2);
                lVar58 = lVar58 + 1;
              } while (lVar58 != 0);
            }
            lVar49 = lVar49 + 1;
            param_4 = param_4 + lVar47;
            param_1 = param_1 + lVar56;
            lVar48 = lVar48 + lVar47;
            lVar46 = lVar46 + lVar56;
          } while ((int)lVar49 != param_6);
        }
      }
      else {
        lVar1 = param_1 + lVar44;
        lVar57 = param_4 + lVar34;
        lVar2 = param_4 + -1;
        lVar46 = param_1 + 0x60 + lVar44;
        lVar50 = 0;
        lVar49 = lVar57;
        lVar58 = lVar1;
        do {
          lVar52 = -lVar44;
          if (0xf < param_5) {
            lVar36 = param_4 + lVar34;
            lVar40 = lVar42;
            do {
              lVar52 = lVar40;
              uVar63 = *(ulong *)(lVar36 + -0x1e + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar68 = *(ulong *)(lVar36 + -0x16 + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar76 = *(ulong *)(lVar36 + -0xe + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar81 = *(ulong *)(lVar36 + -6 + lVar52 * 2) & 0xff00ff00ff00ff;
              uVar59 = (ushort)uVar63;
              uVar65 = (ushort)(uVar63 >> 0x10);
              uVar67 = (ushort)(uVar63 >> 0x20);
              uVar70 = (ushort)(uVar63 >> 0x30);
              uVar72 = (ushort)uVar68;
              uVar78 = (ushort)(uVar68 >> 0x10);
              uVar80 = (ushort)(uVar68 >> 0x20);
              uVar83 = (ushort)(uVar68 >> 0x30);
              uVar64 = (ushort)uVar76;
              uVar66 = (ushort)(uVar76 >> 0x10);
              uVar69 = (ushort)(uVar76 >> 0x20);
              uVar71 = (ushort)(uVar76 >> 0x30);
              uVar77 = (ushort)uVar81;
              uVar79 = (ushort)(uVar81 >> 0x10);
              uVar82 = (ushort)(uVar81 >> 0x20);
              uVar84 = (ushort)(uVar81 >> 0x30);
              *(ulong *)(param_1 + lVar44 + -0xf + lVar52) =
                   CONCAT17((uVar83 != 0) * (uVar83 < 0x100) * (char)(uVar68 >> 0x30) -
                            (0xff < uVar83),
                            CONCAT16((uVar80 != 0) * (uVar80 < 0x100) * (char)(uVar68 >> 0x20) -
                                     (0xff < uVar80),
                                     CONCAT15((uVar78 != 0) * (uVar78 < 0x100) *
                                              (char)(uVar68 >> 0x10) - (0xff < uVar78),
                                              CONCAT14((uVar72 != 0) * (uVar72 < 0x100) *
                                                       (char)uVar68 - (0xff < uVar72),
                                                       CONCAT13((uVar70 != 0) * (uVar70 < 0x100) *
                                                                (char)(uVar63 >> 0x30) -
                                                                (0xff < uVar70),
                                                                CONCAT12((uVar67 != 0) *
                                                                         (uVar67 < 0x100) *
                                                                         (char)(uVar63 >> 0x20) -
                                                                         (0xff < uVar67),
                                                                         CONCAT11((uVar65 != 0) *
                                                                                  (uVar65 < 0x100) *
                                                                                  (char)(uVar63 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar65),
                                                                                  (uVar59 != 0) *
                                                                                  (uVar59 < 0x100) *
                                                                                  (char)uVar63 -
                                                                                  (0xff < uVar59))))
                                                      ))));
              *(ulong *)(param_1 + lVar44 + -7 + lVar52) =
                   CONCAT17((uVar84 != 0) * (uVar84 < 0x100) * (char)(uVar81 >> 0x30) -
                            (0xff < uVar84),
                            CONCAT16((uVar82 != 0) * (uVar82 < 0x100) * (char)(uVar81 >> 0x20) -
                                     (0xff < uVar82),
                                     CONCAT15((uVar79 != 0) * (uVar79 < 0x100) *
                                              (char)(uVar81 >> 0x10) - (0xff < uVar79),
                                              CONCAT14((uVar77 != 0) * (uVar77 < 0x100) *
                                                       (char)uVar81 - (0xff < uVar77),
                                                       CONCAT13((uVar71 != 0) * (uVar71 < 0x100) *
                                                                (char)(uVar76 >> 0x30) -
                                                                (0xff < uVar71),
                                                                CONCAT12((uVar69 != 0) *
                                                                         (uVar69 < 0x100) *
                                                                         (char)(uVar76 >> 0x20) -
                                                                         (0xff < uVar69),
                                                                         CONCAT11((uVar66 != 0) *
                                                                                  (uVar66 < 0x100) *
                                                                                  (char)(uVar76 >>
                                                                                        0x10) -
                                                                                  (0xff < uVar66),
                                                                                  (uVar64 != 0) *
                                                                                  (uVar64 < 0x100) *
                                                                                  (char)uVar76 -
                                                                                  (0xff < uVar64))))
                                                      ))));
              lVar40 = lVar52 + 0x10;
            } while (lVar52 + 0x10 < 0);
            lVar52 = lVar52 + 1;
          }
          if (lVar52 < 0) {
            uVar63 = -lVar52;
            if (0x10 < uVar63) {
              uVar68 = lVar50 * lVar56 + lVar1;
              if (((ulong)(lVar2 + lVar34 + lVar50 * lVar47) <= uVar68 + lVar52) ||
                 (uVar68 <= (ulong)(lVar50 * lVar47 + lVar57 + lVar52 * 2))) {
                if (uVar63 < 0x81) {
                  lVar40 = 0;
                }
                else {
                  uVar68 = (ulong)((uint)uVar63 & 0x7f);
                  if ((uVar63 & 0x7f) == 0) {
                    uVar68 = 0x80;
                  }
                  lVar40 = uVar63 - uVar68;
                  lVar36 = lVar52;
                  do {
                    auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar49 + 0x20 + lVar36 * 2),
                                           auVar31);
                    auVar24 = vpshufb_avx2(*(undefined1 (*) [32])(lVar49 + lVar36 * 2),auVar30);
                    auVar85 = vpshufb_avx2(*(undefined1 (*) [32])(lVar49 + 0x40 + lVar36 * 2),
                                           auVar30);
                    auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar49 + 0xa0 + lVar36 * 2),auVar31
                                         );
                    auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(lVar49 + 0xe0 + lVar36 * 2),auVar31
                                         );
                    auVar23 = vpblendd_avx2(auVar24,auVar23,0xcc);
                    auVar9 = vpermq_avx2(auVar23,0xd8);
                    auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar49 + 0x60 + lVar36 * 2),
                                           auVar31);
                    auVar23 = vpblendd_avx2(auVar85,auVar23,0xcc);
                    auVar85 = vpermq_avx2(auVar23,0xd8);
                    auVar23 = vpshufb_avx2(*(undefined1 (*) [32])(lVar49 + 0x80 + lVar36 * 2),
                                           auVar30);
                    auVar24 = vpblendd_avx2(auVar23,auVar7,0xcc);
                    auVar23 = *(undefined1 (*) [32])(lVar49 + 0xc0 + lVar36 * 2);
                    *(undefined1 (*) [32])(lVar46 + -0x60 + lVar36) = auVar9;
                    *(undefined1 (*) [32])(lVar46 + -0x40 + lVar36) = auVar85;
                    auVar24 = vpermq_avx2(auVar24,0xd8);
                    *(undefined1 (*) [32])(lVar46 + -0x20 + lVar36) = auVar24;
                    auVar23 = vpshufb_avx2(auVar23,auVar30);
                    auVar23 = vpblendd_avx2(auVar23,auVar8,0xcc);
                    auVar23 = vpermq_avx2(auVar23,0xd8);
                    *(undefined1 (*) [32])(lVar46 + lVar36) = auVar23;
                    lVar36 = lVar36 + 0x80;
                  } while (uVar68 + lVar36 != 0);
                  if ((uint)uVar68 < 0x11) {
                    lVar52 = lVar52 + lVar40;
                    goto code_r0x00461920;
                  }
                }
                uVar68 = (ulong)((uint)uVar63 & 0xf);
                if ((uVar63 & 0xf) == 0) {
                  uVar68 = 0x10;
                }
                lVar40 = lVar40 + lVar52;
                lVar52 = -uVar68;
                do {
                  auVar19 = vpand_avx(auVar28,*(undefined1 (*) [16])(lVar49 + 0x10 + lVar40 * 2));
                  auVar20 = vpand_avx(auVar28,*(undefined1 (*) [16])(lVar49 + lVar40 * 2));
                  auVar19 = vpackuswb_avx(auVar20,auVar19);
                  *(undefined1 (*) [16])(lVar58 + lVar40) = auVar19;
                  lVar40 = lVar40 + 0x10;
                } while (-lVar40 != uVar68);
              }
            }
code_r0x00461920:
            do {
              *(undefined1 *)(lVar58 + lVar52) = *(undefined1 *)(lVar49 + lVar52 * 2);
              lVar52 = lVar52 + 1;
            } while (lVar52 != 0);
          }
          lVar52 = 0;
          do {
            *(undefined1 *)(param_2 + lVar52) = *(undefined1 *)(param_4 + 1 + lVar52 * 4);
            *(undefined1 *)(param_3 + lVar52) = *(undefined1 *)(param_4 + 3 + lVar52 * 4);
            lVar52 = lVar52 + 1;
          } while (lVar35 != lVar52);
          lVar50 = lVar50 + 1;
          param_4 = param_4 + lVar47;
          param_1 = param_1 + lVar56;
          param_2 = param_2 + lVar48;
          param_3 = param_3 + lVar48;
          lVar49 = lVar49 + lVar47;
          lVar46 = lVar46 + lVar56;
          lVar58 = lVar58 + lVar56;
        } while ((int)lVar50 != param_6);
      }
    }
    else {
      auVar85._8_8_ = _UNK_005e4128;
      auVar85._0_8_ = _UNK_005e4128;
      auVar85._16_8_ = _UNK_005e4128;
      auVar85._24_8_ = _UNK_005e4128;
      lVar58 = lVar35 * 4;
      lVar1 = param_4 + lVar34;
      lVar50 = param_4 + -1;
      lVar36 = param_3 + -7 + lVar35;
      lVar57 = param_2 + lVar35;
      lStack_110 = 0;
      lVar52 = param_4 + -0x19;
      lVar2 = param_4 + lVar58;
      lStack_a0 = param_1 + 0x60 + lVar44;
      lVar40 = param_4 + -0x1b + lVar58;
      lVar33 = param_4 + 1 + lVar58;
      lVar46 = param_1 + lVar44;
      lStack_f8 = param_2 + -7 + lVar35;
      lVar49 = param_3 + lVar35;
      lVar45 = lVar46;
      lVar53 = lVar1;
      lStack_b8 = lVar40;
      lStack_90 = param_3;
      lStack_88 = param_2;
      do {
        lVar51 = -lVar44;
        if (0xf < param_5) {
          lVar37 = lVar34 + param_4;
          lVar38 = lVar42;
          do {
            lVar51 = lVar38;
            uVar63 = *(ulong *)(lVar37 + -0x1e + lVar51 * 2) & 0xff00ff00ff00ff;
            uVar68 = *(ulong *)(lVar37 + -0x16 + lVar51 * 2) & 0xff00ff00ff00ff;
            uVar76 = *(ulong *)(lVar37 + -0xe + lVar51 * 2) & 0xff00ff00ff00ff;
            uVar81 = *(ulong *)(lVar37 + -6 + lVar51 * 2) & 0xff00ff00ff00ff;
            uVar59 = (ushort)uVar63;
            uVar65 = (ushort)(uVar63 >> 0x10);
            uVar67 = (ushort)(uVar63 >> 0x20);
            uVar70 = (ushort)(uVar63 >> 0x30);
            uVar72 = (ushort)uVar68;
            uVar78 = (ushort)(uVar68 >> 0x10);
            uVar80 = (ushort)(uVar68 >> 0x20);
            uVar83 = (ushort)(uVar68 >> 0x30);
            uVar64 = (ushort)uVar76;
            uVar66 = (ushort)(uVar76 >> 0x10);
            uVar69 = (ushort)(uVar76 >> 0x20);
            uVar71 = (ushort)(uVar76 >> 0x30);
            uVar77 = (ushort)uVar81;
            uVar79 = (ushort)(uVar81 >> 0x10);
            uVar82 = (ushort)(uVar81 >> 0x20);
            uVar84 = (ushort)(uVar81 >> 0x30);
            *(ulong *)(param_1 + lVar44 + -0xf + lVar51) =
                 CONCAT17((uVar83 != 0) * (uVar83 < 0x100) * (char)(uVar68 >> 0x30) -
                          (0xff < uVar83),
                          CONCAT16((uVar80 != 0) * (uVar80 < 0x100) * (char)(uVar68 >> 0x20) -
                                   (0xff < uVar80),
                                   CONCAT15((uVar78 != 0) * (uVar78 < 0x100) *
                                            (char)(uVar68 >> 0x10) - (0xff < uVar78),
                                            CONCAT14((uVar72 != 0) * (uVar72 < 0x100) * (char)uVar68
                                                     - (0xff < uVar72),
                                                     CONCAT13((uVar70 != 0) * (uVar70 < 0x100) *
                                                              (char)(uVar63 >> 0x30) -
                                                              (0xff < uVar70),
                                                              CONCAT12((uVar67 != 0) *
                                                                       (uVar67 < 0x100) *
                                                                       (char)(uVar63 >> 0x20) -
                                                                       (0xff < uVar67),
                                                                       CONCAT11((uVar65 != 0) *
                                                                                (uVar65 < 0x100) *
                                                                                (char)(uVar63 >>
                                                                                      0x10) -
                                                                                (0xff < uVar65),
                                                                                (uVar59 != 0) *
                                                                                (uVar59 < 0x100) *
                                                                                (char)uVar63 -
                                                                                (0xff < uVar59))))))
                                  ));
            *(ulong *)(param_1 + lVar44 + -7 + lVar51) =
                 CONCAT17((uVar84 != 0) * (uVar84 < 0x100) * (char)(uVar81 >> 0x30) -
                          (0xff < uVar84),
                          CONCAT16((uVar82 != 0) * (uVar82 < 0x100) * (char)(uVar81 >> 0x20) -
                                   (0xff < uVar82),
                                   CONCAT15((uVar79 != 0) * (uVar79 < 0x100) *
                                            (char)(uVar81 >> 0x10) - (0xff < uVar79),
                                            CONCAT14((uVar77 != 0) * (uVar77 < 0x100) * (char)uVar81
                                                     - (0xff < uVar77),
                                                     CONCAT13((uVar71 != 0) * (uVar71 < 0x100) *
                                                              (char)(uVar76 >> 0x30) -
                                                              (0xff < uVar71),
                                                              CONCAT12((uVar69 != 0) *
                                                                       (uVar69 < 0x100) *
                                                                       (char)(uVar76 >> 0x20) -
                                                                       (0xff < uVar69),
                                                                       CONCAT11((uVar66 != 0) *
                                                                                (uVar66 < 0x100) *
                                                                                (char)(uVar76 >>
                                                                                      0x10) -
                                                                                (0xff < uVar66),
                                                                                (uVar64 != 0) *
                                                                                (uVar64 < 0x100) *
                                                                                (char)uVar76 -
                                                                                (0xff < uVar64))))))
                                  ));
            lVar38 = lVar51 + 0x10;
          } while (lVar51 + 0x10 < 0);
          lVar51 = lVar51 + 1;
        }
        lVar38 = lStack_110 * lVar47;
        if (lVar51 < 0) {
          uVar63 = -lVar51;
          if ((0x10 < uVar63) &&
             ((uVar68 = lStack_110 * lVar56 + lVar46,
              (ulong)(lVar50 + lVar34 + lVar38) <= uVar68 + lVar51 ||
              (uVar68 <= (ulong)(lVar1 + lVar38 + lVar51 * 2))))) {
            if (uVar63 < 0x81) {
              lVar54 = 0;
            }
            else {
              uVar68 = (ulong)((uint)uVar63 & 0x7f);
              if ((uVar63 & 0x7f) == 0) {
                uVar68 = 0x80;
              }
              lVar54 = uVar63 - uVar68;
              lVar37 = lVar51;
              do {
                auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x20 + lVar37 * 2),auVar31);
                auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + lVar37 * 2),auVar30);
                auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x40 + lVar37 * 2),auVar30);
                auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0xa0 + lVar37 * 2),auVar31);
                auVar21 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0xe0 + lVar37 * 2),auVar31);
                auVar7 = vpblendd_avx2(auVar8,auVar7,0xcc);
                auVar22 = vpermq_avx2(auVar7,0xd8);
                auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x60 + lVar37 * 2),auVar31);
                auVar7 = vpblendd_avx2(auVar9,auVar7,0xcc);
                auVar9 = vpermq_avx2(auVar7,0xd8);
                auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar53 + 0x80 + lVar37 * 2),auVar30);
                auVar8 = vpblendd_avx2(auVar7,auVar10,0xcc);
                auVar7 = *(undefined1 (*) [32])(lVar53 + 0xc0 + lVar37 * 2);
                *(undefined1 (*) [32])(lStack_a0 + -0x60 + lVar37) = auVar22;
                *(undefined1 (*) [32])(lStack_a0 + -0x40 + lVar37) = auVar9;
                auVar8 = vpermq_avx2(auVar8,0xd8);
                *(undefined1 (*) [32])(lStack_a0 + -0x20 + lVar37) = auVar8;
                auVar7 = vpshufb_avx2(auVar7,auVar30);
                auVar7 = vpblendd_avx2(auVar7,auVar21,0xcc);
                auVar7 = vpermq_avx2(auVar7,0xd8);
                *(undefined1 (*) [32])(lStack_a0 + lVar37) = auVar7;
                lVar37 = lVar37 + 0x80;
              } while (uVar68 + lVar37 != 0);
              if ((uint)uVar68 < 0x11) {
                lVar51 = lVar51 + lVar54;
                goto code_r0x00461340;
              }
            }
            uVar68 = (ulong)((uint)uVar63 & 0xf);
            if ((uVar63 & 0xf) == 0) {
              uVar68 = 0x10;
            }
            lVar54 = lVar54 + lVar51;
            lVar51 = -uVar68;
            do {
              auVar19 = vpand_avx(auVar28,*(undefined1 (*) [16])(lVar53 + 0x10 + lVar54 * 2));
              auVar20 = vpand_avx(auVar28,*(undefined1 (*) [16])(lVar53 + lVar54 * 2));
              auVar19 = vpackuswb_avx(auVar20,auVar19);
              *(undefined1 (*) [16])(lVar45 + lVar54) = auVar19;
              lVar54 = lVar54 + 0x10;
            } while (-lVar54 != uVar68);
          }
code_r0x00461340:
          do {
            *(undefined1 *)(lVar45 + lVar51) = *(undefined1 *)(lVar53 + lVar51 * 2);
            lVar51 = lVar51 + 1;
          } while (lVar51 != 0);
        }
        lVar51 = param_4 + lVar58;
        lVar37 = 7 - lVar35;
        do {
          lVar54 = lVar37;
          uVar3 = *(undefined8 *)(lVar51 + -0x1c + lVar54 * 4);
          uVar4 = *(undefined8 *)(lVar51 + -0x14 + lVar54 * 4);
          uVar5 = *(undefined8 *)(lVar51 + -0xc + lVar54 * 4);
          uVar6 = *(undefined8 *)(lVar51 + -4 + lVar54 * 4);
          uVar59 = (ushort)uVar3 >> 8;
          uVar64 = (ushort)((ulong)uVar3 >> 0x10) >> 8;
          uVar65 = (ushort)((ulong)uVar3 >> 0x20) >> 8;
          uVar66 = (ushort)((ulong)uVar3 >> 0x38);
          uVar67 = (ushort)uVar4 >> 8;
          uVar69 = (ushort)((ulong)uVar4 >> 0x10) >> 8;
          uVar70 = (ushort)((ulong)uVar4 >> 0x20) >> 8;
          uVar71 = (ushort)((ulong)uVar4 >> 0x38);
          uVar72 = (ushort)uVar5 >> 8;
          uVar77 = (ushort)((ulong)uVar5 >> 0x10) >> 8;
          uVar78 = (ushort)((ulong)uVar5 >> 0x20) >> 8;
          uVar79 = (ushort)((ulong)uVar5 >> 0x38);
          uVar80 = (ushort)uVar6 >> 8;
          uVar82 = (ushort)((ulong)uVar6 >> 0x10) >> 8;
          uVar83 = (ushort)((ulong)uVar6 >> 0x20) >> 8;
          uVar84 = (ushort)((ulong)uVar6 >> 0x38);
          bVar11 = (uVar64 != 0) * (uVar64 < 0x100) * (char)((ulong)uVar3 >> 0x18) - (0xff < uVar64)
          ;
          cVar12 = (uVar66 != 0) * (uVar66 < 0x100) * (char)((ulong)uVar3 >> 0x38) - (0xff < uVar66)
          ;
          uVar60 = CONCAT13(cVar12,CONCAT12((uVar65 != 0) * (uVar65 < 0x100) *
                                            (char)((ulong)uVar3 >> 0x28) - (0xff < uVar65),
                                            CONCAT11(bVar11,(uVar59 != 0) * (uVar59 < 0x100) *
                                                            (char)((ulong)uVar3 >> 8) -
                                                            (0xff < uVar59))));
          cVar13 = (uVar69 != 0) * (uVar69 < 0x100) * (char)((ulong)uVar4 >> 0x18) - (0xff < uVar69)
          ;
          uVar61 = CONCAT15(cVar13,CONCAT14((uVar67 != 0) * (uVar67 < 0x100) *
                                            (char)((ulong)uVar4 >> 8) - (0xff < uVar67),uVar60));
          uVar62 = CONCAT16((uVar70 != 0) * (uVar70 < 0x100) * (char)((ulong)uVar4 >> 0x28) -
                            (0xff < uVar70),uVar61);
          cVar14 = (uVar71 != 0) * (uVar71 < 0x100) * (char)((ulong)uVar4 >> 0x38) - (0xff < uVar71)
          ;
          bVar15 = (uVar77 != 0) * (uVar77 < 0x100) * (char)((ulong)uVar5 >> 0x18) - (0xff < uVar77)
          ;
          cVar16 = (uVar79 != 0) * (uVar79 < 0x100) * (char)((ulong)uVar5 >> 0x38) - (0xff < uVar79)
          ;
          uVar73 = CONCAT13(cVar16,CONCAT12((uVar78 != 0) * (uVar78 < 0x100) *
                                            (char)((ulong)uVar5 >> 0x28) - (0xff < uVar78),
                                            CONCAT11(bVar15,(uVar72 != 0) * (uVar72 < 0x100) *
                                                            (char)((ulong)uVar5 >> 8) -
                                                            (0xff < uVar72))));
          cVar17 = (uVar82 != 0) * (uVar82 < 0x100) * (char)((ulong)uVar6 >> 0x18) - (0xff < uVar82)
          ;
          uVar74 = CONCAT15(cVar17,CONCAT14((uVar80 != 0) * (uVar80 < 0x100) *
                                            (char)((ulong)uVar6 >> 8) - (0xff < uVar80),uVar73));
          uVar75 = CONCAT16((uVar83 != 0) * (uVar83 < 0x100) * (char)((ulong)uVar6 >> 0x28) -
                            (0xff < uVar83),uVar74);
          cVar18 = (uVar84 != 0) * (uVar84 < 0x100) * (char)((ulong)uVar6 >> 0x38) - (0xff < uVar84)
          ;
          uVar72 = (ushort)bVar11;
          uVar77 = (ushort)((uint)uVar60 >> 0x18);
          uVar78 = (ushort)((uint6)uVar61 >> 0x28);
          uVar79 = (ushort)(CONCAT17(cVar14,uVar62) >> 0x38);
          uVar80 = (ushort)bVar15;
          uVar82 = (ushort)((uint)uVar73 >> 0x18);
          uVar83 = (ushort)((uint6)uVar74 >> 0x28);
          uVar84 = (ushort)(CONCAT17(cVar18,uVar75) >> 0x38);
          uVar63 = (ulong)uVar62 & 0xff00ff00ff00ff;
          uVar68 = (ulong)uVar75 & 0xff00ff00ff00ff;
          uVar59 = (ushort)uVar63;
          uVar64 = (ushort)(uVar63 >> 0x10);
          uVar65 = (ushort)(uVar63 >> 0x20);
          uVar66 = (ushort)(uVar63 >> 0x30);
          uVar67 = (ushort)uVar68;
          uVar69 = (ushort)(uVar68 >> 0x10);
          uVar70 = (ushort)(uVar68 >> 0x20);
          uVar71 = (ushort)(uVar68 >> 0x30);
          *(ulong *)(lVar35 + lStack_90 + -7 + lVar54) =
               CONCAT17((uVar84 != 0) * (uVar84 < 0x100) * cVar18 - (0xff < uVar84),
                        CONCAT16((uVar83 != 0) * (uVar83 < 0x100) * cVar17 - (0xff < uVar83),
                                 CONCAT15((uVar82 != 0) * (uVar82 < 0x100) * cVar16 -
                                          (0xff < uVar82),
                                          CONCAT14((uVar80 != 0) * (uVar80 < 0x100) * bVar15 -
                                                   (0xff < uVar80),
                                                   CONCAT13((uVar79 != 0) * (uVar79 < 0x100) *
                                                            cVar14 - (0xff < uVar79),
                                                            CONCAT12((uVar78 != 0) *
                                                                     (uVar78 < 0x100) * cVar13 -
                                                                     (0xff < uVar78),
                                                                     CONCAT11((uVar77 != 0) *
                                                                              (uVar77 < 0x100) *
                                                                              cVar12 - (0xff < 
                                                  uVar77),(uVar72 != 0) * (uVar72 < 0x100) * bVar11
                                                          - (0xff < uVar72))))))));
          *(ulong *)(lStack_88 + lVar35 + -7 + lVar54) =
               CONCAT17((uVar71 != 0) * (uVar71 < 0x100) * (char)(uVar68 >> 0x30) - (0xff < uVar71),
                        CONCAT16((uVar70 != 0) * (uVar70 < 0x100) * (char)(uVar68 >> 0x20) -
                                 (0xff < uVar70),
                                 CONCAT15((uVar69 != 0) * (uVar69 < 0x100) * (char)(uVar68 >> 0x10)
                                          - (0xff < uVar69),
                                          CONCAT14((uVar67 != 0) * (uVar67 < 0x100) * (char)uVar68 -
                                                   (0xff < uVar67),
                                                   CONCAT13((uVar66 != 0) * (uVar66 < 0x100) *
                                                            (char)(uVar63 >> 0x30) - (0xff < uVar66)
                                                            ,CONCAT12((uVar65 != 0) *
                                                                      (uVar65 < 0x100) *
                                                                      (char)(uVar63 >> 0x20) -
                                                                      (0xff < uVar65),
                                                                      CONCAT11((uVar64 != 0) *
                                                                               (uVar64 < 0x100) *
                                                                               (char)(uVar63 >> 0x10
                                                                                     ) - (0xff < 
                                                  uVar64),(uVar59 != 0) * (uVar59 < 0x100) *
                                                          (char)uVar63 - (0xff < uVar59))))))));
          lVar37 = lVar54 + 8;
        } while (lVar37 < 0);
        if (lVar37 < 7) {
          lVar54 = lVar54 + 1;
          uVar63 = 7 - lVar37;
          if (((4 < uVar63) &&
              (uVar68 = lVar52 + lVar58 + lVar38 + lVar37 * 4, uVar68 <= uVar68 + (6U - lVar37) * 4)
              ) && (6U - lVar37 >> 0x3e == 0)) {
            lVar51 = lVar35 + -7 + lStack_110 * lVar48;
            lVar39 = lStack_110 * lVar48 + lVar35;
            uVar43 = param_2 + lVar51 + lVar37;
            uVar55 = lVar51 + param_3 + lVar37;
            uVar68 = param_2 + lVar39;
            uVar81 = lVar39 + param_3;
            uVar41 = lVar38 + lVar2;
            uVar76 = lVar40 + lVar38 + lVar37 * 4;
            if (((uVar81 <= uVar43 || uVar68 <= uVar55) && (uVar41 <= uVar43 || uVar68 <= uVar76))
               && (uVar41 <= uVar55 || uVar81 <= uVar76)) {
              if (uVar63 < 0x21) {
                lVar38 = 0;
              }
              else {
                uVar68 = (ulong)((uint)uVar63 & 0x1f);
                if ((uVar63 & 0x1f) == 0) {
                  uVar68 = 0x20;
                }
                lVar38 = uVar63 - uVar68;
                lVar51 = lVar37;
                do {
                  auVar7 = *(undefined1 (*) [32])(lStack_b8 + 0x40 + lVar51 * 4);
                  auVar8 = *(undefined1 (*) [32])(lStack_b8 + 0x60 + lVar51 * 4);
                  auVar9 = *(undefined1 (*) [32])(lStack_b8 + lVar51 * 4);
                  auVar10 = *(undefined1 (*) [32])(lStack_b8 + 0x20 + lVar51 * 4);
                  auVar21 = vpshufb_avx2(auVar8,auVar24);
                  auVar22 = vpshufb_avx2(auVar7,auVar24);
                  auVar8 = vpshufb_avx2(auVar8,auVar23);
                  auVar7 = vpshufb_avx2(auVar7,auVar23);
                  auVar21 = vpermd_avx2(auVar85,auVar21);
                  auVar22 = vpermd_avx2(auVar85,auVar22);
                  auVar25 = vpermd_avx2(auVar85,auVar8);
                  auVar26 = vpermd_avx2(auVar85,auVar7);
                  auVar21 = vpblendd_avx2(auVar22,auVar21,0xc0);
                  auVar7 = vpshufb_avx2(auVar9,auVar24);
                  auVar8 = vpshufb_avx2(auVar9,auVar23);
                  auVar22 = vpblendd_avx2(auVar26,auVar25,0xc0);
                  auVar19 = vpunpckldq_avx(auVar7._0_16_,auVar7._16_16_);
                  auVar7 = vpshufb_avx2(auVar10,auVar24);
                  auVar9 = vpshufb_avx2(auVar10,auVar23);
                  auVar20 = vpunpckldq_avx(auVar8._0_16_,auVar8._16_16_);
                  auVar7 = vpermd_avx2(auVar85,auVar7);
                  auVar8 = vpermd_avx2(auVar85,auVar9);
                  auVar19 = vpblendd_avx2(auVar19,auVar7._0_16_,0xc);
                  auVar20 = vpblendd_avx2(auVar20,auVar8._0_16_,0xc);
                  auVar7 = vpblendd_avx2(ZEXT1632(auVar19),auVar21,0xf0);
                  auVar8 = vpblendd_avx2(ZEXT1632(auVar20),auVar22,0xf0);
                  *(undefined1 (*) [32])(lStack_f8 + lVar51) = auVar7;
                  *(undefined1 (*) [32])(lVar36 + lVar51) = auVar8;
                  lVar51 = lVar51 + 0x20;
                } while (7 - uVar68 != lVar51);
                uStack_d8 = (uint)uVar68;
                if (uStack_d8 < 5) {
                  lVar54 = lVar54 + lVar38;
                  goto code_r0x00461670;
                }
              }
              uVar68 = (ulong)((uint)uVar63 & 3);
              if ((uVar63 & 3) == 0) {
                uVar68 = 4;
              }
              uVar76 = lVar37 + lVar38;
              lVar54 = lVar54 + (uVar63 - uVar68);
              do {
                auVar19 = *(undefined1 (*) [16])(lStack_b8 + uVar76 * 4);
                auVar20 = vpshufb_avx(auVar19,ZEXT416(uVar29));
                auVar19 = vpshufb_avx(auVar19,ZEXT416(uVar27));
                *(int *)(lStack_f8 + uVar76) = auVar20._0_4_;
                *(int *)(lVar36 + uVar76) = auVar19._0_4_;
                uVar76 = uVar76 + 4;
              } while ((uVar68 ^ 7) != uVar76);
            }
          }
code_r0x00461670:
          do {
            *(undefined1 *)(lVar57 + lVar54) = *(undefined1 *)(lVar33 + lVar54 * 4);
            *(undefined1 *)(lVar49 + lVar54) = *(undefined1 *)(lVar33 + 2 + lVar54 * 4);
            lVar54 = lVar54 + 1;
          } while (lVar54 != 0);
        }
        param_1 = param_1 + lVar56;
        lStack_a0 = lStack_a0 + lVar56;
        lVar45 = lVar45 + lVar56;
        lStack_88 = lStack_88 + lVar48;
        lStack_90 = lStack_90 + lVar48;
        lStack_f8 = lStack_f8 + lVar48;
        lStack_b8 = lStack_b8 + lVar47;
        lStack_110 = lStack_110 + 1;
        param_4 = param_4 + lVar47;
        lVar53 = lVar53 + lVar47;
        lVar49 = lVar49 + lVar48;
        lVar57 = lVar57 + lVar48;
        lVar33 = lVar33 + lVar47;
        lVar36 = lVar36 + lVar48;
      } while ((int)lStack_110 != param_6);
    }
  }
  return;
}

