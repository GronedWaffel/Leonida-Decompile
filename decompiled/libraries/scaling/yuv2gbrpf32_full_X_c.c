/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2gbrpf32_full_X_c
               (long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6,
               long param_7,uint param_8,long param_9,ulong *param_10,uint param_11)

{
  long lVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  code *pcVar17;
  int iVar18;
  int iVar37;
  int iVar39;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int iVar43;
  undefined1 auVar24 [16];
  int iVar40;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  int iVar38;
  int iVar41;
  int iVar42;
  int iVar47;
  int iVar48;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  uint uVar56;
  uint uVar57;
  long lVar58;
  ulong uVar59;
  uint uVar60;
  uint uVar61;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  uint uVar66;
  uint uVar67;
  int iVar68;
  ulong uVar70;
  ulong uVar71;
  int iVar72;
  uint uVar73;
  uint uVar74;
  int iVar75;
  bool bVar76;
  bool bVar77;
  int iVar79;
  int iVar80;
  undefined1 auVar78 [64];
  undefined1 auVar81 [64];
  int iVar82;
  int iVar83;
  int iVar84;
  undefined1 auVar85 [64];
  undefined1 auVar86 [64];
  float fVar87;
  undefined1 auVar88 [16];
  undefined1 auStack_a8 [16];
  ulong uVar62;
  ulong uVar69;
  
  auVar88 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  bVar76 = (*(byte *)(auVar88._0_8_ + 0x10) & 0x80) == 0;
  bVar77 = param_9 == 0;
  if (0 < (int)param_11) {
    auVar86 = ZEXT464(_UNK_005e48a4);
    uVar73 = (uint)param_4;
    uVar59 = CONCAT71(auVar88._9_7_,(int)uVar73 < 1 || (bVar77 || bVar76));
    uVar71 = 0;
    uVar66 = uVar73 & 0x7ffffffc;
    uVar69 = (ulong)uVar66;
    uVar64 = (ulong)(uint)((int)((param_4 & 0xffffffff) >> 4) << 5);
    uVar14 = *param_10;
    uVar15 = param_10[1];
    uVar16 = param_10[2];
    uVar60 = uVar73 & 0x7ffffff0;
    uVar62 = (ulong)uVar60;
    uVar56 = param_8 & 0x7ffffffc;
    uVar61 = param_8 & 0x7ffffff0;
    fVar87 = _UNK_005e4c94;
    do {
      iVar68 = 0;
      auVar88 = auVar86._0_16_;
      if (0 < (int)uVar73) {
        if (uVar73 < 4) {
          uVar67 = 0xc0000000;
          uVar65 = 0;
code_r0x00379740:
          do {
            uVar63 = uVar65 + 1;
            uVar67 = uVar67 + (int)*(short *)(param_2 + uVar65 * 2) *
                              *(int *)(*(long *)(param_3 + uVar65 * 8) + uVar71 * 4);
            uVar65 = uVar63;
          } while ((param_4 & 0xffffffff) != uVar63);
        }
        else if (uVar73 < 0x10) {
          uVar67 = 0xc0000000;
          uVar65 = 0;
code_r0x003796b6:
          auVar78 = ZEXT464(uVar67);
          do {
            lVar58 = uVar65 * 8;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + uVar65 * 2);
            auVar50 = vpmovsxwd_avx(auVar3);
            uVar65 = uVar65 + 4;
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar58) + uVar71 * 4)),
                                  auVar50);
            auVar21._0_4_ = auVar50._0_4_ + auVar78._0_4_;
            auVar21._4_4_ = auVar50._4_4_ + auVar78._4_4_;
            auVar21._8_4_ = auVar50._8_4_ + auVar78._8_4_;
            auVar21._12_4_ = auVar50._12_4_ + auVar78._12_4_;
            auVar78 = ZEXT1664(auVar21);
          } while (uVar69 != uVar65);
          auVar50 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar50._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar50._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar50._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar22,0x55);
          uVar67 = auVar22._0_4_ + auVar50._0_4_;
          uVar65 = uVar69;
          if (uVar66 != uVar73) goto code_r0x00379740;
        }
        else {
          iVar68 = 0;
          iVar75 = 0;
          iVar79 = 0;
          iVar80 = 0;
          uVar65 = 0;
          auVar78 = ZEXT1664((undefined1  [16])0x0);
          iVar72 = 0;
          iVar82 = 0;
          iVar83 = 0;
          iVar84 = 0;
          auVar50 = auVar88;
          do {
            auVar49._8_8_ = 0;
            auVar49._0_8_ = *(ulong *)(param_2 + uVar65);
            auVar49 = vpmovsxwd_avx(auVar49);
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar65 * 4) + uVar71 * 4)),
                                  auVar49);
            auVar53._0_4_ = auVar49._0_4_ + auVar50._0_4_;
            auVar53._4_4_ = auVar49._4_4_ + auVar50._4_4_;
            auVar53._8_4_ = auVar49._8_4_ + auVar50._8_4_;
            auVar53._12_4_ = auVar49._12_4_ + auVar50._12_4_;
            auVar50._8_8_ = 0;
            auVar50._0_8_ = *(ulong *)(param_2 + 8 + uVar65);
            auVar50 = vpmovsxwd_avx(auVar50);
            lVar58 = uVar65 * 4;
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar65 * 4) +
                                                   uVar71 * 4)),auVar50);
            iVar68 = auVar50._0_4_ + iVar68;
            iVar75 = auVar50._4_4_ + iVar75;
            iVar79 = auVar50._8_4_ + iVar79;
            iVar80 = auVar50._12_4_ + iVar80;
            auVar51._8_8_ = 0;
            auVar51._0_8_ = *(ulong *)(param_2 + 0x10 + uVar65);
            auVar50 = vpmovsxwd_avx(auVar51);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar65 * 4) +
                                                   uVar71 * 4)),auVar50);
            iVar18 = auVar50._0_4_ + auVar78._0_4_;
            iVar37 = auVar50._4_4_ + auVar78._4_4_;
            iVar38 = auVar50._8_4_ + auVar78._8_4_;
            iVar41 = auVar50._12_4_ + auVar78._12_4_;
            auVar78 = ZEXT1664(CONCAT412(iVar41,CONCAT48(iVar38,CONCAT44(iVar37,iVar18))));
            auVar52._8_8_ = 0;
            auVar52._0_8_ = *(ulong *)(param_2 + 0x18 + uVar65);
            auVar50 = vpmovsxwd_avx(auVar52);
            uVar65 = uVar65 + 0x20;
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar58) + uVar71 * 4)
                                         ),auVar50);
            iVar72 = auVar50._0_4_ + iVar72;
            iVar82 = auVar50._4_4_ + iVar82;
            iVar83 = auVar50._8_4_ + iVar83;
            iVar84 = auVar50._12_4_ + iVar84;
            auVar50 = auVar53;
          } while (uVar64 != uVar65);
          auVar19._0_4_ = iVar72 + iVar18 + iVar68 + auVar53._0_4_;
          auVar19._4_4_ = iVar82 + iVar37 + iVar75 + auVar53._4_4_;
          auVar19._8_4_ = iVar83 + iVar38 + iVar79 + auVar53._8_4_;
          auVar19._12_4_ = iVar84 + iVar41 + iVar80 + auVar53._12_4_;
          auVar50 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar50._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar50._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar50._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar20,0x55);
          uVar67 = auVar20._0_4_ + auVar50._0_4_;
          if (uVar60 != uVar73) {
            uVar65 = uVar62;
            if ((param_4 & 0xc) == 0) goto code_r0x00379740;
            goto code_r0x003796b6;
          }
        }
        iVar68 = ((int)uVar67 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar75 = -0x10000;
        iVar72 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar67 = 0xc0000000;
          uVar74 = 0xc0000000;
          uVar65 = 0;
code_r0x00379b40:
          do {
            iVar72 = (int)*(short *)(param_5 + uVar65 * 2);
            uVar74 = uVar74 + *(int *)(*(long *)(param_6 + uVar65 * 8) + uVar71 * 4) * iVar72;
            uVar63 = uVar65 + 1;
            uVar67 = uVar67 + iVar72 * *(int *)(*(long *)(param_7 + uVar65 * 8) + uVar71 * 4);
            uVar65 = uVar63;
          } while (param_8 != uVar63);
        }
        else if (param_8 < 0x10) {
          uVar67 = 0xc0000000;
          uVar74 = 0xc0000000;
          uVar65 = 0;
code_r0x00379a6e:
          auVar81 = ZEXT464(uVar67);
          auVar78 = ZEXT464(uVar74);
          do {
            lVar58 = uVar65 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar65 * 2);
            auVar88 = vpmovsxwd_avx(auVar8);
            lVar1 = uVar65 * 8;
            uVar65 = uVar65 + 4;
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar58) + uVar71 * 4)),
                                  auVar88);
            auVar28._0_4_ = auVar50._0_4_ + auVar78._0_4_;
            auVar28._4_4_ = auVar50._4_4_ + auVar78._4_4_;
            auVar28._8_4_ = auVar50._8_4_ + auVar78._8_4_;
            auVar28._12_4_ = auVar50._12_4_ + auVar78._12_4_;
            auVar78 = ZEXT1664(auVar28);
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar1) + uVar71 * 4)),
                                  auVar88);
            auVar29._0_4_ = auVar88._0_4_ + auVar81._0_4_;
            auVar29._4_4_ = auVar88._4_4_ + auVar81._4_4_;
            auVar29._8_4_ = auVar88._8_4_ + auVar81._8_4_;
            auVar29._12_4_ = auVar88._12_4_ + auVar81._12_4_;
            auVar81 = ZEXT1664(auVar29);
          } while (uVar56 != uVar65);
          auVar88 = vpshufd_avx(auVar29,0xee);
          auVar30._0_4_ = auVar29._0_4_ + auVar88._0_4_;
          auVar30._4_4_ = auVar29._4_4_ + auVar88._4_4_;
          auVar30._8_4_ = auVar29._8_4_ + auVar88._8_4_;
          auVar30._12_4_ = auVar29._12_4_ + auVar88._12_4_;
          auVar88 = vpshufd_avx(auVar30,0x55);
          uVar67 = auVar30._0_4_ + auVar88._0_4_;
          auVar88 = vpshufd_avx(auVar28,0xee);
          auVar31._0_4_ = auVar28._0_4_ + auVar88._0_4_;
          auVar31._4_4_ = auVar28._4_4_ + auVar88._4_4_;
          auVar31._8_4_ = auVar28._8_4_ + auVar88._8_4_;
          auVar31._12_4_ = auVar28._12_4_ + auVar88._12_4_;
          auVar88 = vpshufd_avx(auVar31,0x55);
          uVar74 = auVar31._0_4_ + auVar88._0_4_;
          uVar65 = (ulong)uVar56;
          if (uVar56 != param_8) goto code_r0x00379b40;
        }
        else {
          auStack_a8._0_12_ = ZEXT812(0);
          auStack_a8._12_4_ = 0;
          auVar86 = ZEXT1664((undefined1  [16])0x0);
          uVar65 = 0;
          auVar81 = ZEXT1664((undefined1  [16])0x0);
          auVar85 = ZEXT1664((undefined1  [16])0x0);
          iVar72 = 0;
          iVar75 = 0;
          iVar82 = 0;
          iVar79 = 0;
          auVar78 = ZEXT1664((undefined1  [16])0x0);
          auVar50 = auVar88;
          do {
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + uVar65);
            auVar49 = vpmovsxwd_avx(auVar4);
            auVar51 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar65 * 4) + uVar71 * 4)),
                                  auVar49);
            auVar23._0_4_ = auVar51._0_4_ + auVar50._0_4_;
            auVar23._4_4_ = auVar51._4_4_ + auVar50._4_4_;
            auVar23._8_4_ = auVar51._8_4_ + auVar50._8_4_;
            auVar23._12_4_ = auVar51._12_4_ + auVar50._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 8 + uVar65);
            auVar50 = vpmovsxwd_avx(auVar5);
            auVar51 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar65 * 4) +
                                                   uVar71 * 4)),auVar50);
            auStack_a8._0_4_ = auVar51._0_4_ + auStack_a8._0_4_;
            auStack_a8._4_4_ = auVar51._4_4_ + auStack_a8._4_4_;
            auStack_a8._8_4_ = auVar51._8_4_ + auStack_a8._8_4_;
            auStack_a8._12_4_ = auVar51._12_4_ + auStack_a8._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar65);
            auVar51 = vpmovsxwd_avx(auVar6);
            auVar52 = vpmulld_avx(auVar51,ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar65 * 4) +
                                                           uVar71 * 4)));
            iVar72 = auVar52._0_4_ + iVar72;
            iVar75 = auVar52._4_4_ + iVar75;
            iVar82 = auVar52._8_4_ + iVar82;
            iVar79 = auVar52._12_4_ + iVar79;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar65);
            auVar52 = vpmovsxwd_avx(auVar7);
            auVar53 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar65 * 4) +
                                                   uVar71 * 4)),auVar52);
            lVar58 = uVar65 * 4;
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar65 * 4) + uVar71 * 4)),
                                  auVar49);
            iVar83 = auVar53._0_4_ + auVar78._0_4_;
            iVar37 = auVar53._4_4_ + auVar78._4_4_;
            iVar47 = auVar53._8_4_ + auVar78._8_4_;
            iVar43 = auVar53._12_4_ + auVar78._12_4_;
            auVar78 = ZEXT1664(CONCAT412(iVar43,CONCAT48(iVar47,CONCAT44(iVar37,iVar83))));
            auVar24._0_4_ = auVar49._0_4_ + auVar88._0_4_;
            auVar24._4_4_ = auVar49._4_4_ + auVar88._4_4_;
            auVar24._8_4_ = auVar49._8_4_ + auVar88._8_4_;
            auVar24._12_4_ = auVar49._12_4_ + auVar88._12_4_;
            lVar1 = uVar65 * 4;
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar65 * 4) +
                                                   uVar71 * 4)),auVar50);
            iVar80 = auVar88._0_4_ + auVar86._0_4_;
            iVar38 = auVar88._4_4_ + auVar86._4_4_;
            iVar48 = auVar88._8_4_ + auVar86._8_4_;
            iVar44 = auVar88._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(CONCAT412(iVar44,CONCAT48(iVar48,CONCAT44(iVar38,iVar80))));
            uVar65 = uVar65 + 0x20;
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + lVar58) + uVar71 * 4)
                                         ),auVar51);
            iVar84 = auVar81._0_4_ + auVar88._0_4_;
            iVar41 = auVar81._4_4_ + auVar88._4_4_;
            iVar39 = auVar81._8_4_ + auVar88._8_4_;
            iVar45 = auVar81._12_4_ + auVar88._12_4_;
            auVar81 = ZEXT1664(CONCAT412(iVar45,CONCAT48(iVar39,CONCAT44(iVar41,iVar84))));
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar71 * 4))
                                  ,auVar52);
            iVar18 = auVar85._0_4_ + auVar88._0_4_;
            iVar42 = auVar85._4_4_ + auVar88._4_4_;
            iVar40 = auVar85._8_4_ + auVar88._8_4_;
            iVar46 = auVar85._12_4_ + auVar88._12_4_;
            auVar85 = ZEXT1664(CONCAT412(iVar46,CONCAT48(iVar40,CONCAT44(iVar42,iVar18))));
            auVar88 = auVar24;
            auVar50 = auVar23;
          } while ((param_8 >> 4) << 5 != uVar65);
          auVar88._0_4_ = iVar18 + iVar84 + iVar80 + auVar24._0_4_;
          auVar88._4_4_ = iVar42 + iVar41 + iVar38 + auVar24._4_4_;
          auVar88._8_4_ = iVar40 + iVar39 + iVar48 + auVar24._8_4_;
          auVar88._12_4_ = iVar46 + iVar45 + iVar44 + auVar24._12_4_;
          auVar50 = vpshufd_avx(auVar88,0xee);
          auVar25._0_4_ = auVar88._0_4_ + auVar50._0_4_;
          auVar25._4_4_ = auVar88._4_4_ + auVar50._4_4_;
          auVar25._8_4_ = auVar88._8_4_ + auVar50._8_4_;
          auVar25._12_4_ = auVar88._12_4_ + auVar50._12_4_;
          auVar88 = vpshufd_avx(auVar25,0x55);
          uVar67 = auVar25._0_4_ + auVar88._0_4_;
          auVar26._0_4_ = iVar83 + iVar72 + auVar23._0_4_ + auStack_a8._0_4_;
          auVar26._4_4_ = iVar37 + iVar75 + auVar23._4_4_ + auStack_a8._4_4_;
          auVar26._8_4_ = iVar47 + iVar82 + auVar23._8_4_ + auStack_a8._8_4_;
          auVar26._12_4_ = iVar43 + iVar79 + auVar23._12_4_ + auStack_a8._12_4_;
          auVar88 = vpshufd_avx(auVar26,0xee);
          auVar27._0_4_ = auVar26._0_4_ + auVar88._0_4_;
          auVar27._4_4_ = auVar26._4_4_ + auVar88._4_4_;
          auVar27._8_4_ = auVar26._8_4_ + auVar88._8_4_;
          auVar27._12_4_ = auVar26._12_4_ + auVar88._12_4_;
          auVar88 = vpshufd_avx(auVar27,0x55);
          uVar74 = auVar27._0_4_ + auVar88._0_4_;
          fVar87 = _UNK_005e4c94;
          if (uVar61 != param_8) {
            auVar86 = ZEXT464(_UNK_005e48a4);
            uVar65 = (ulong)uVar61;
            if ((param_8 & 0xc) == 0) goto code_r0x00379b40;
            goto code_r0x00379a6e;
          }
          auVar86 = ZEXT464(_UNK_005e48a4);
        }
        iVar75 = (int)uVar74 >> 0xe;
        iVar72 = (int)uVar67 >> 0xe;
      }
      uVar59 = uVar59 & 0xffffffff;
      if (!bVar77 && !bVar76) {
        uVar59 = 0x2000;
      }
      if ((int)uVar73 >= 1 && (!bVar77 && !bVar76)) {
        if (uVar73 < 4) {
          uVar67 = 0xc0000000;
          uVar59 = 0;
code_r0x00379db0:
          do {
            uVar65 = uVar59 + 1;
            uVar67 = uVar67 + (int)*(short *)(param_2 + uVar59 * 2) *
                              *(int *)(*(long *)(param_9 + uVar59 * 8) + uVar71 * 4);
            uVar59 = uVar65;
          } while ((param_4 & 0xffffffff) != uVar65);
        }
        else if (uVar73 < 0x10) {
          uVar67 = 0xc0000000;
          uVar59 = 0;
code_r0x00379d2b:
          auVar78 = ZEXT464(uVar67);
          do {
            lVar58 = uVar59 * 8;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_2 + uVar59 * 2);
            auVar88 = vpmovsxwd_avx(auVar13);
            uVar59 = uVar59 + 4;
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + lVar58) + uVar71 * 4)),
                                  auVar88);
            auVar35._0_4_ = auVar88._0_4_ + auVar78._0_4_;
            auVar35._4_4_ = auVar88._4_4_ + auVar78._4_4_;
            auVar35._8_4_ = auVar88._8_4_ + auVar78._8_4_;
            auVar35._12_4_ = auVar88._12_4_ + auVar78._12_4_;
            auVar78 = ZEXT1664(auVar35);
          } while (uVar69 != uVar59);
          auVar88 = vpshufd_avx(auVar35,0xee);
          auVar36._0_4_ = auVar35._0_4_ + auVar88._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar88._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar88._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar88._12_4_;
          auVar88 = vpshufd_avx(auVar36,0x55);
          uVar67 = auVar36._0_4_ + auVar88._0_4_;
          uVar59 = uVar69;
          if (uVar66 != uVar73) goto code_r0x00379db0;
        }
        else {
          auVar78 = ZEXT1664((undefined1  [16])0x0);
          uVar59 = 0;
          auVar81 = ZEXT1664((undefined1  [16])0x0);
          iVar82 = 0;
          iVar79 = 0;
          iVar83 = 0;
          iVar80 = 0;
          auVar88 = auVar86._0_16_;
          do {
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_2 + uVar59);
            auVar50 = vpmovsxwd_avx(auVar9);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + uVar59 * 4) + uVar71 * 4)),
                                  auVar50);
            auVar32._0_4_ = auVar50._0_4_ + auVar88._0_4_;
            auVar32._4_4_ = auVar50._4_4_ + auVar88._4_4_;
            auVar32._8_4_ = auVar50._8_4_ + auVar88._8_4_;
            auVar32._12_4_ = auVar50._12_4_ + auVar88._12_4_;
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_2 + 8 + uVar59);
            auVar88 = vpmovsxwd_avx(auVar10);
            lVar58 = uVar59 * 4;
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x20 + uVar59 * 4) +
                                                   uVar71 * 4)),auVar88);
            iVar84 = auVar88._0_4_ + auVar78._0_4_;
            iVar37 = auVar88._4_4_ + auVar78._4_4_;
            iVar41 = auVar88._8_4_ + auVar78._8_4_;
            iVar47 = auVar88._12_4_ + auVar78._12_4_;
            auVar78 = ZEXT1664(CONCAT412(iVar47,CONCAT48(iVar41,CONCAT44(iVar37,iVar84))));
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_2 + 0x10 + uVar59);
            auVar88 = vpmovsxwd_avx(auVar11);
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x40 + uVar59 * 4) +
                                                   uVar71 * 4)),auVar88);
            iVar18 = auVar88._0_4_ + auVar81._0_4_;
            iVar38 = auVar88._4_4_ + auVar81._4_4_;
            iVar42 = auVar88._8_4_ + auVar81._8_4_;
            iVar48 = auVar88._12_4_ + auVar81._12_4_;
            auVar81 = ZEXT1664(CONCAT412(iVar48,CONCAT48(iVar42,CONCAT44(iVar38,iVar18))));
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_2 + 0x18 + uVar59);
            auVar88 = vpmovsxwd_avx(auVar12);
            uVar59 = uVar59 + 0x20;
            auVar88 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x60 + lVar58) + uVar71 * 4)
                                         ),auVar88);
            iVar82 = auVar88._0_4_ + iVar82;
            iVar79 = auVar88._4_4_ + iVar79;
            iVar83 = auVar88._8_4_ + iVar83;
            iVar80 = auVar88._12_4_ + iVar80;
            auVar88 = auVar32;
          } while (uVar64 != uVar59);
          auVar33._0_4_ = iVar82 + iVar18 + iVar84 + auVar32._0_4_;
          auVar33._4_4_ = iVar79 + iVar38 + iVar37 + auVar32._4_4_;
          auVar33._8_4_ = iVar83 + iVar42 + iVar41 + auVar32._8_4_;
          auVar33._12_4_ = iVar80 + iVar48 + iVar47 + auVar32._12_4_;
          auVar88 = vpshufd_avx(auVar33,0xee);
          auVar34._0_4_ = auVar33._0_4_ + auVar88._0_4_;
          auVar34._4_4_ = auVar33._4_4_ + auVar88._4_4_;
          auVar34._8_4_ = auVar33._8_4_ + auVar88._8_4_;
          auVar34._12_4_ = auVar33._12_4_ + auVar88._12_4_;
          auVar88 = vpshufd_avx(auVar34,0x55);
          uVar67 = auVar34._0_4_ + auVar88._0_4_;
          if (uVar60 != uVar73) {
            uVar59 = uVar62;
            if ((param_4 & 0xc) == 0) goto code_r0x00379db0;
            goto code_r0x00379d2b;
          }
        }
        uVar59 = (ulong)(((int)uVar67 >> 1) + 0x20002000);
      }
      lVar58 = (long)(iVar68 - *(int *)(param_1 + 0x9d9c)) * (long)*(int *)(param_1 + 0x9da0);
      uVar67 = (int)((ulong)(lVar58 + -0x1fffe000 + (long)(*(int *)(param_1 + 0x9da4) * iVar72)) >>
                    0xe) + 0x8000;
      uVar67 = ~((int)uVar67 >> 0x1f) & uVar67;
      if (0xfffe < (int)uVar67) {
        uVar67 = 0xffff;
      }
      uVar74 = (int)((ulong)((long)(*(int *)(param_1 + 0x9dac) * iVar75 +
                                   iVar72 * *(int *)(param_1 + 0x9da8)) + -0x1fffe000 + lVar58) >>
                    0xe) + 0x8000;
      uVar74 = ~((int)uVar74 >> 0x1f) & uVar74;
      if (0xfffe < (int)uVar74) {
        uVar74 = 0xffff;
      }
      uVar57 = (int)((ulong)((long)(iVar75 * *(int *)(param_1 + 0x9db0)) + -0x1fffe000 + lVar58) >>
                    0xe) + 0x8000;
      uVar57 = ~((int)uVar57 >> 0x1f) & uVar57;
      if (0xfffe < (int)uVar57) {
        uVar57 = 0xffff;
      }
      *(float *)(uVar14 + uVar71 * 4) = fVar87 * (float)(int)uVar74;
      *(float *)(uVar15 + uVar71 * 4) = fVar87 * (float)(int)uVar57;
      *(float *)(uVar16 + uVar71 * 4) = fVar87 * (float)(int)uVar67;
      if (!bVar77 && !bVar76) {
        uVar67 = ~((int)(uint)uVar59 >> 0x1f) & (uint)uVar59;
        if (0x3ffffffe < (int)uVar67) {
          uVar67 = 0x3fffffff;
        }
        *(float *)(param_10[3] + uVar71 * 4) = fVar87 * (float)(uVar67 >> 0xe);
      }
      uVar71 = uVar71 + 1;
    } while (uVar71 != param_11);
  }
  lVar58 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  auVar55 = _UNK_005e3560;
  if (lVar58 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x302);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar17 = (code *)invalidInstructionException();
    (*pcVar17)();
  }
  if ((*(byte *)(lVar58 + 0x10) & 1) != 0 && 0 < (int)param_11) {
    uVar14 = *param_10;
    uVar15 = param_10[1];
    uVar16 = param_10[2];
    if (bVar77 || bVar76) {
      uVar59 = (ulong)param_11;
      if (param_11 < 0x10) {
        uVar71 = 0;
      }
      else {
        uVar62 = uVar15 + uVar59 * 4;
        uVar64 = uVar14 + uVar59 * 4;
        uVar69 = uVar16 + uVar59 * 4;
        uVar71 = 0;
        if (((uVar62 <= uVar14 || uVar64 <= uVar15) && (uVar69 <= uVar14 || uVar64 <= uVar16)) &&
           (uVar69 <= uVar15 || uVar62 <= uVar16)) {
          lVar58 = 0;
          uVar71 = (ulong)(param_11 & 0x7ffffff8);
          do {
            auVar54 = vpshufb_avx2(*(undefined1 (*) [32])(uVar14 + lVar58),auVar55);
            *(undefined1 (*) [32])(uVar14 + lVar58) = auVar54;
            auVar54 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + lVar58),auVar55);
            *(undefined1 (*) [32])(uVar15 + lVar58) = auVar54;
            auVar54 = vpshufb_avx2(*(undefined1 (*) [32])(uVar16 + lVar58),auVar55);
            *(undefined1 (*) [32])(uVar16 + lVar58) = auVar54;
            lVar58 = lVar58 + 0x20;
          } while ((ulong)(param_11 >> 3 & 0xfffffff) << 5 != lVar58);
          if ((param_11 & 0x7ffffff8) == param_11) {
            return;
          }
        }
      }
      do {
        uVar2 = swap_bytes(*(undefined4 *)(uVar14 + uVar71 * 4));
        *(undefined4 *)(uVar14 + uVar71 * 4) = uVar2;
        uVar2 = swap_bytes(*(undefined4 *)(uVar15 + uVar71 * 4));
        *(undefined4 *)(uVar15 + uVar71 * 4) = uVar2;
        uVar2 = swap_bytes(*(undefined4 *)(uVar16 + uVar71 * 4));
        *(undefined4 *)(uVar16 + uVar71 * 4) = uVar2;
        uVar71 = uVar71 + 1;
      } while (uVar59 != uVar71);
    }
    else {
      uVar59 = param_10[3];
      uVar62 = (ulong)param_11;
      if (param_11 < 0x18) {
        uVar63 = 0;
      }
      else {
        uVar64 = uVar15 + uVar62 * 4;
        uVar69 = uVar14 + uVar62 * 4;
        uVar71 = uVar16 + uVar62 * 4;
        uVar65 = uVar59 + uVar62 * 4;
        uVar63 = 0;
        uVar70 = 0;
        if (((((uVar64 <= uVar14 || uVar69 <= uVar15) && (uVar71 <= uVar14 || uVar69 <= uVar16)) &&
             (uVar65 <= uVar14 || uVar69 <= uVar59)) &&
            ((uVar63 = uVar70, uVar71 <= uVar15 || uVar64 <= uVar16 &&
             (uVar65 <= uVar15 || uVar64 <= uVar59)))) && (uVar65 <= uVar16 || uVar71 <= uVar59)) {
          lVar58 = 0;
          uVar63 = (ulong)(param_11 & 0x7ffffff8);
          do {
            auVar54 = vpshufb_avx2(*(undefined1 (*) [32])(uVar14 + lVar58),auVar55);
            *(undefined1 (*) [32])(uVar14 + lVar58) = auVar54;
            auVar54 = vpshufb_avx2(*(undefined1 (*) [32])(uVar15 + lVar58),auVar55);
            *(undefined1 (*) [32])(uVar15 + lVar58) = auVar54;
            auVar54 = vpshufb_avx2(*(undefined1 (*) [32])(uVar16 + lVar58),auVar55);
            *(undefined1 (*) [32])(uVar16 + lVar58) = auVar54;
            auVar54 = vpshufb_avx2(*(undefined1 (*) [32])(uVar59 + lVar58),auVar55);
            *(undefined1 (*) [32])(uVar59 + lVar58) = auVar54;
            lVar58 = lVar58 + 0x20;
          } while ((ulong)(param_11 >> 3 & 0xfffffff) << 5 != lVar58);
          if ((param_11 & 0x7ffffff8) == param_11) {
            return;
          }
        }
      }
      do {
        uVar2 = swap_bytes(*(undefined4 *)(uVar14 + uVar63 * 4));
        *(undefined4 *)(uVar14 + uVar63 * 4) = uVar2;
        uVar2 = swap_bytes(*(undefined4 *)(uVar15 + uVar63 * 4));
        *(undefined4 *)(uVar15 + uVar63 * 4) = uVar2;
        uVar2 = swap_bytes(*(undefined4 *)(uVar16 + uVar63 * 4));
        *(undefined4 *)(uVar16 + uVar63 * 4) = uVar2;
        uVar2 = swap_bytes(*(undefined4 *)(uVar59 + uVar63 * 4));
        *(undefined4 *)(uVar59 + uVar63 * 4) = uVar2;
        uVar63 = uVar63 + 1;
      } while (uVar62 != uVar63);
    }
  }
  return;
}

