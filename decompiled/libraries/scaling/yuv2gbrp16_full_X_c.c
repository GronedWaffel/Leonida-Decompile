/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2gbrp16_full_X_c(long param_1,long param_2,long param_3,ulong param_4,long param_5,
                        long param_6,long param_7,uint param_8,long param_9,ulong *param_10,
                        uint param_11)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  code *pcVar21;
  int iVar22;
  int iVar42;
  int iVar43;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar46;
  int iVar47;
  undefined1 auVar28 [16];
  int iVar44;
  int iVar48;
  int iVar49;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  int iVar45;
  int iVar50;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  long lVar58;
  ulong uVar59;
  ulong uVar60;
  uint uVar61;
  uint uVar62;
  int iVar63;
  undefined2 uVar64;
  int iVar65;
  ulong uVar66;
  uint uVar67;
  ulong uVar69;
  uint uVar70;
  uint uVar71;
  ulong uVar73;
  uint uVar74;
  ulong uVar75;
  int iVar76;
  bool bVar77;
  bool bVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  undefined1 auVar86 [64];
  undefined1 auVar91 [64];
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  undefined1 auVar96 [64];
  undefined1 auVar97 [64];
  undefined1 auVar98 [16];
  undefined1 auVar99 [64];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  ulong uVar68;
  ulong uVar72;
  
  lVar58 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  bVar77 = (*(byte *)(lVar58 + 0x10) & 0x80) != 0;
  bVar78 = param_9 != 0;
  if (0 < (int)param_11) {
    uVar61 = (uint)param_4;
    auVar99 = ZEXT464(_UNK_005e48a4);
    iVar12 = *(int *)(param_1 + 0x9d9c);
    uVar75 = (ulong)(uint)((int)(param_4 >> 4) << 5);
    iVar13 = *(int *)(param_1 + 0x9dac);
    iVar14 = *(int *)(param_1 + 0x9da4);
    uVar18 = param_10[2];
    iVar15 = *(int *)(param_1 + 0x9da0);
    uVar19 = *param_10;
    iVar16 = *(int *)(param_1 + 0x9da8);
    iVar17 = *(int *)(param_1 + 0x9db0);
    uVar60 = 0;
    uVar20 = param_10[1];
    uVar67 = uVar61 & 0x7ffffffc;
    uVar68 = (ulong)uVar67;
    uVar70 = uVar61 & 0x7ffffff0;
    uVar72 = (ulong)uVar70;
    uVar69 = (ulong)(param_8 & 0x7ffffff0);
    uVar71 = param_8 & 0x7ffffffc;
    uVar59 = uVar69;
    do {
      iVar76 = -0x10000;
      iVar63 = -0x10000;
      auVar98 = auVar99._0_16_;
      if (0 < (int)uVar61) {
        if (uVar61 < 4) {
          uVar62 = 0xc0000000;
          uVar73 = 0;
code_r0x003787f0:
          do {
            uVar66 = uVar73 + 1;
            uVar62 = uVar62 + (int)*(short *)(param_2 + uVar73 * 2) *
                              *(int *)(*(long *)(param_3 + uVar73 * 8) + uVar60 * 4);
            uVar73 = uVar66;
          } while ((param_4 & 0xffffffff) != uVar66);
        }
        else if (uVar61 < 0x10) {
          uVar62 = 0xc0000000;
          uVar73 = 0;
code_r0x00378769:
          auVar86 = ZEXT464(uVar62);
          do {
            lVar58 = uVar73 * 8;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_2 + uVar73 * 2);
            auVar55 = vpmovsxwd_avx(auVar2);
            uVar73 = uVar73 + 4;
            auVar55 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar58) + uVar60 * 4)),
                                  auVar55);
            auVar25._0_4_ = auVar55._0_4_ + auVar86._0_4_;
            auVar25._4_4_ = auVar55._4_4_ + auVar86._4_4_;
            auVar25._8_4_ = auVar55._8_4_ + auVar86._8_4_;
            auVar25._12_4_ = auVar55._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(auVar25);
          } while (uVar68 != uVar73);
          auVar55 = vpshufd_avx(auVar25,0xee);
          auVar26._0_4_ = auVar25._0_4_ + auVar55._0_4_;
          auVar26._4_4_ = auVar25._4_4_ + auVar55._4_4_;
          auVar26._8_4_ = auVar25._8_4_ + auVar55._8_4_;
          auVar26._12_4_ = auVar25._12_4_ + auVar55._12_4_;
          auVar55 = vpshufd_avx(auVar26,0x55);
          uVar62 = auVar26._0_4_ + auVar55._0_4_;
          uVar73 = uVar68;
          if (uVar67 != uVar61) goto code_r0x003787f0;
        }
        else {
          iVar63 = 0;
          iVar87 = 0;
          iVar88 = 0;
          iVar89 = 0;
          uVar73 = 0;
          auVar86 = ZEXT1664((undefined1  [16])0x0);
          iVar65 = 0;
          iVar92 = 0;
          iVar93 = 0;
          iVar94 = 0;
          auVar55 = auVar98;
          do {
            auVar51._8_8_ = 0;
            auVar51._0_8_ = *(ulong *)(param_2 + uVar73);
            auVar51 = vpmovsxwd_avx(auVar51);
            auVar51 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar73 * 4) + uVar60 * 4)),
                                  auVar51);
            auVar54._0_4_ = auVar51._0_4_ + auVar55._0_4_;
            auVar54._4_4_ = auVar51._4_4_ + auVar55._4_4_;
            auVar54._8_4_ = auVar51._8_4_ + auVar55._8_4_;
            auVar54._12_4_ = auVar51._12_4_ + auVar55._12_4_;
            auVar55._8_8_ = 0;
            auVar55._0_8_ = *(ulong *)(param_2 + 8 + uVar73);
            auVar55 = vpmovsxwd_avx(auVar55);
            lVar58 = uVar73 * 4;
            auVar55 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar73 * 4) +
                                                   uVar60 * 4)),auVar55);
            iVar63 = auVar55._0_4_ + iVar63;
            iVar87 = auVar55._4_4_ + iVar87;
            iVar88 = auVar55._8_4_ + iVar88;
            iVar89 = auVar55._12_4_ + iVar89;
            auVar52._8_8_ = 0;
            auVar52._0_8_ = *(ulong *)(param_2 + 0x10 + uVar73);
            auVar55 = vpmovsxwd_avx(auVar52);
            auVar55 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar73 * 4) +
                                                   uVar60 * 4)),auVar55);
            iVar90 = auVar55._0_4_ + auVar86._0_4_;
            iVar95 = auVar55._4_4_ + auVar86._4_4_;
            iVar22 = auVar55._8_4_ + auVar86._8_4_;
            iVar42 = auVar55._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(CONCAT412(iVar42,CONCAT48(iVar22,CONCAT44(iVar95,iVar90))));
            auVar53._8_8_ = 0;
            auVar53._0_8_ = *(ulong *)(param_2 + 0x18 + uVar73);
            auVar55 = vpmovsxwd_avx(auVar53);
            uVar73 = uVar73 + 0x20;
            auVar55 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar58) + uVar60 * 4)
                                         ),auVar55);
            iVar65 = auVar55._0_4_ + iVar65;
            iVar92 = auVar55._4_4_ + iVar92;
            iVar93 = auVar55._8_4_ + iVar93;
            iVar94 = auVar55._12_4_ + iVar94;
            auVar55 = auVar54;
          } while (uVar75 != uVar73);
          auVar23._0_4_ = iVar65 + iVar90 + iVar63 + auVar54._0_4_;
          auVar23._4_4_ = iVar92 + iVar95 + iVar87 + auVar54._4_4_;
          auVar23._8_4_ = iVar93 + iVar22 + iVar88 + auVar54._8_4_;
          auVar23._12_4_ = iVar94 + iVar42 + iVar89 + auVar54._12_4_;
          auVar55 = vpshufd_avx(auVar23,0xee);
          auVar24._0_4_ = auVar23._0_4_ + auVar55._0_4_;
          auVar24._4_4_ = auVar23._4_4_ + auVar55._4_4_;
          auVar24._8_4_ = auVar23._8_4_ + auVar55._8_4_;
          auVar24._12_4_ = auVar23._12_4_ + auVar55._12_4_;
          auVar55 = vpshufd_avx(auVar24,0x55);
          uVar62 = auVar24._0_4_ + auVar55._0_4_;
          if (uVar70 != uVar61) {
            uVar73 = uVar72;
            if ((param_4 & 0xc) == 0) goto code_r0x003787f0;
            goto code_r0x00378769;
          }
        }
        iVar63 = (int)uVar62 >> 0xe;
      }
      iVar65 = -0x10000;
      if (0 < (int)param_8) {
        if (param_8 < 4) {
          uVar62 = 0xc0000000;
          uVar74 = 0xc0000000;
          uVar73 = 0;
code_r0x00378be0:
          do {
            iVar76 = (int)*(short *)(param_5 + uVar73 * 2);
            uVar74 = uVar74 + *(int *)(*(long *)(param_6 + uVar73 * 8) + uVar60 * 4) * iVar76;
            uVar66 = uVar73 + 1;
            uVar62 = uVar62 + iVar76 * *(int *)(*(long *)(param_7 + uVar73 * 8) + uVar60 * 4);
            uVar73 = uVar66;
          } while (param_8 != uVar66);
        }
        else if (param_8 < 0x10) {
          uVar62 = 0xc0000000;
          uVar74 = 0xc0000000;
          uVar73 = 0;
code_r0x00378b0a:
          auVar91 = ZEXT464(uVar62);
          auVar86 = ZEXT464(uVar74);
          do {
            lVar58 = uVar73 * 8;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar73 * 2);
            auVar98 = vpmovsxwd_avx(auVar6);
            lVar1 = uVar73 * 8;
            uVar73 = uVar73 + 4;
            auVar55 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar58) + uVar60 * 4)),
                                  auVar98);
            auVar33._0_4_ = auVar55._0_4_ + auVar86._0_4_;
            auVar33._4_4_ = auVar55._4_4_ + auVar86._4_4_;
            auVar33._8_4_ = auVar55._8_4_ + auVar86._8_4_;
            auVar33._12_4_ = auVar55._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(auVar33);
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar1) + uVar60 * 4)),
                                  auVar98);
            auVar34._0_4_ = auVar98._0_4_ + auVar91._0_4_;
            auVar34._4_4_ = auVar98._4_4_ + auVar91._4_4_;
            auVar34._8_4_ = auVar98._8_4_ + auVar91._8_4_;
            auVar34._12_4_ = auVar98._12_4_ + auVar91._12_4_;
            auVar91 = ZEXT1664(auVar34);
          } while (uVar71 != uVar73);
          auVar98 = vpshufd_avx(auVar34,0xee);
          auVar35._0_4_ = auVar34._0_4_ + auVar98._0_4_;
          auVar35._4_4_ = auVar34._4_4_ + auVar98._4_4_;
          auVar35._8_4_ = auVar34._8_4_ + auVar98._8_4_;
          auVar35._12_4_ = auVar34._12_4_ + auVar98._12_4_;
          auVar98 = vpshufd_avx(auVar35,0x55);
          uVar62 = auVar35._0_4_ + auVar98._0_4_;
          auVar98 = vpshufd_avx(auVar33,0xee);
          auVar36._0_4_ = auVar33._0_4_ + auVar98._0_4_;
          auVar36._4_4_ = auVar33._4_4_ + auVar98._4_4_;
          auVar36._8_4_ = auVar33._8_4_ + auVar98._8_4_;
          auVar36._12_4_ = auVar33._12_4_ + auVar98._12_4_;
          auVar98 = vpshufd_avx(auVar36,0x55);
          uVar74 = auVar36._0_4_ + auVar98._0_4_;
          uVar73 = (ulong)uVar71;
          if (uVar71 != param_8) goto code_r0x00378be0;
        }
        else {
          auVar97 = ZEXT1664((undefined1  [16])0x0);
          uVar73 = 0;
          auVar91 = ZEXT1664((undefined1  [16])0x0);
          auVar96 = ZEXT1664((undefined1  [16])0x0);
          auVar99 = ZEXT1664((undefined1  [16])0x0);
          iVar76 = 0;
          iVar65 = 0;
          iVar87 = 0;
          iVar92 = 0;
          auVar86 = ZEXT1664((undefined1  [16])0x0);
          auVar55 = auVar98;
          do {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + uVar73);
            auVar51 = vpmovsxwd_avx(auVar3);
            auVar52 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar73 * 4) + uVar60 * 4)),
                                  auVar51);
            auVar27._0_4_ = auVar52._0_4_ + auVar98._0_4_;
            auVar27._4_4_ = auVar52._4_4_ + auVar98._4_4_;
            auVar27._8_4_ = auVar52._8_4_ + auVar98._8_4_;
            auVar27._12_4_ = auVar52._12_4_ + auVar98._12_4_;
            auVar98._8_8_ = 0;
            auVar98._0_8_ = *(ulong *)(param_5 + 8 + uVar73);
            auVar98 = vpmovsxwd_avx(auVar98);
            auVar52 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar73 * 4) +
                                                   uVar60 * 4)),auVar98);
            iVar88 = auVar52._0_4_ + auVar99._0_4_;
            iVar90 = auVar52._4_4_ + auVar99._4_4_;
            iVar45 = auVar52._8_4_ + auVar99._8_4_;
            iVar46 = auVar52._12_4_ + auVar99._12_4_;
            auVar99 = ZEXT1664(CONCAT412(iVar46,CONCAT48(iVar45,CONCAT44(iVar90,iVar88))));
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar73);
            auVar52 = vpmovsxwd_avx(auVar4);
            auVar53 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar73 * 4) +
                                                   uVar60 * 4)),auVar52);
            iVar76 = auVar53._0_4_ + iVar76;
            iVar65 = auVar53._4_4_ + iVar65;
            iVar87 = auVar53._8_4_ + iVar87;
            iVar92 = auVar53._12_4_ + iVar92;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar73);
            auVar53 = vpmovsxwd_avx(auVar5);
            auVar54 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar73 * 4) +
                                                   uVar60 * 4)),auVar53);
            iVar93 = auVar54._0_4_ + auVar86._0_4_;
            iVar95 = auVar54._4_4_ + auVar86._4_4_;
            iVar50 = auVar54._8_4_ + auVar86._8_4_;
            iVar47 = auVar54._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(CONCAT412(iVar47,CONCAT48(iVar50,CONCAT44(iVar95,iVar93))));
            lVar58 = uVar73 * 4;
            auVar51 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar73 * 4) + uVar60 * 4)),
                                  auVar51);
            auVar28._0_4_ = auVar51._0_4_ + auVar55._0_4_;
            auVar28._4_4_ = auVar51._4_4_ + auVar55._4_4_;
            auVar28._8_4_ = auVar51._8_4_ + auVar55._8_4_;
            auVar28._12_4_ = auVar51._12_4_ + auVar55._12_4_;
            lVar1 = uVar73 * 4;
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar73 * 4) +
                                                   uVar60 * 4)),auVar98);
            iStack_88 = auVar97._0_4_;
            iStack_84 = auVar97._4_4_;
            iStack_80 = auVar97._8_4_;
            iStack_7c = auVar97._12_4_;
            iStack_88 = iStack_88 + auVar98._0_4_;
            iStack_84 = iStack_84 + auVar98._4_4_;
            iStack_80 = iStack_80 + auVar98._8_4_;
            iStack_7c = iStack_7c + auVar98._12_4_;
            auVar97 = ZEXT1664(CONCAT412(iStack_7c,CONCAT48(iStack_80,CONCAT44(iStack_84,iStack_88))
                                        ));
            uVar73 = uVar73 + 0x20;
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + lVar58) + uVar60 * 4)
                                         ),auVar52);
            iVar89 = auVar98._0_4_ + auVar91._0_4_;
            iVar22 = auVar98._4_4_ + auVar91._4_4_;
            iVar43 = auVar98._8_4_ + auVar91._8_4_;
            iVar48 = auVar98._12_4_ + auVar91._12_4_;
            auVar91 = ZEXT1664(CONCAT412(iVar48,CONCAT48(iVar43,CONCAT44(iVar22,iVar89))));
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar60 * 4))
                                  ,auVar53);
            iVar94 = auVar96._0_4_ + auVar98._0_4_;
            iVar42 = auVar96._4_4_ + auVar98._4_4_;
            iVar44 = auVar96._8_4_ + auVar98._8_4_;
            iVar49 = auVar96._12_4_ + auVar98._12_4_;
            auVar96 = ZEXT1664(CONCAT412(iVar49,CONCAT48(iVar44,CONCAT44(iVar42,iVar94))));
            auVar98 = auVar27;
            auVar55 = auVar28;
          } while ((param_8 >> 4) << 5 != uVar73);
          auVar29._0_4_ = iVar94 + iVar89 + iStack_88 + auVar28._0_4_;
          auVar29._4_4_ = iVar42 + iVar22 + iStack_84 + auVar28._4_4_;
          auVar29._8_4_ = iVar44 + iVar43 + iStack_80 + auVar28._8_4_;
          auVar29._12_4_ = iVar49 + iVar48 + iStack_7c + auVar28._12_4_;
          auVar98 = vpshufd_avx(auVar29,0xee);
          auVar30._0_4_ = auVar29._0_4_ + auVar98._0_4_;
          auVar30._4_4_ = auVar29._4_4_ + auVar98._4_4_;
          auVar30._8_4_ = auVar29._8_4_ + auVar98._8_4_;
          auVar30._12_4_ = auVar29._12_4_ + auVar98._12_4_;
          auVar98 = vpshufd_avx(auVar30,0x55);
          uVar62 = auVar30._0_4_ + auVar98._0_4_;
          auVar31._0_4_ = iVar93 + iVar76 + iVar88 + auVar27._0_4_;
          auVar31._4_4_ = iVar95 + iVar65 + iVar90 + auVar27._4_4_;
          auVar31._8_4_ = iVar50 + iVar87 + iVar45 + auVar27._8_4_;
          auVar31._12_4_ = iVar47 + iVar92 + iVar46 + auVar27._12_4_;
          auVar98 = vpshufd_avx(auVar31,0xee);
          auVar32._0_4_ = auVar31._0_4_ + auVar98._0_4_;
          auVar32._4_4_ = auVar31._4_4_ + auVar98._4_4_;
          auVar32._8_4_ = auVar31._8_4_ + auVar98._8_4_;
          auVar32._12_4_ = auVar31._12_4_ + auVar98._12_4_;
          auVar98 = vpshufd_avx(auVar32,0x55);
          uVar74 = auVar32._0_4_ + auVar98._0_4_;
          if ((param_8 & 0x7ffffff0) != param_8) {
            auVar99 = ZEXT464(_UNK_005e48a4);
            uVar73 = uVar69;
            if ((param_8 & 0xc) == 0) goto code_r0x00378be0;
            goto code_r0x00378b0a;
          }
          auVar99 = ZEXT464(_UNK_005e48a4);
        }
        iVar76 = (int)uVar74 >> 0xe;
        iVar65 = (int)uVar62 >> 0xe;
      }
      if (bVar78 && bVar77) {
        uVar59 = 0x2000;
      }
      if (0 < (int)uVar61 && (bVar78 && bVar77)) {
        if (uVar61 < 4) {
          uVar62 = 0xc0000000;
          uVar59 = 0;
code_r0x00378e40:
          do {
            uVar73 = uVar59 + 1;
            uVar62 = uVar62 + (int)*(short *)(param_2 + uVar59 * 2) *
                              *(int *)(*(long *)(param_9 + uVar59 * 8) + uVar60 * 4);
            uVar59 = uVar73;
          } while ((param_4 & 0xffffffff) != uVar73);
        }
        else if (uVar61 < 0x10) {
          uVar62 = 0xc0000000;
          uVar59 = 0;
code_r0x00378dc1:
          auVar86 = ZEXT464(uVar62);
          do {
            lVar58 = uVar59 * 8;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_2 + uVar59 * 2);
            auVar98 = vpmovsxwd_avx(auVar11);
            uVar59 = uVar59 + 4;
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + lVar58) + uVar60 * 4)),
                                  auVar98);
            auVar40._0_4_ = auVar98._0_4_ + auVar86._0_4_;
            auVar40._4_4_ = auVar98._4_4_ + auVar86._4_4_;
            auVar40._8_4_ = auVar98._8_4_ + auVar86._8_4_;
            auVar40._12_4_ = auVar98._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(auVar40);
          } while (uVar68 != uVar59);
          auVar98 = vpshufd_avx(auVar40,0xee);
          auVar41._0_4_ = auVar40._0_4_ + auVar98._0_4_;
          auVar41._4_4_ = auVar40._4_4_ + auVar98._4_4_;
          auVar41._8_4_ = auVar40._8_4_ + auVar98._8_4_;
          auVar41._12_4_ = auVar40._12_4_ + auVar98._12_4_;
          auVar98 = vpshufd_avx(auVar41,0x55);
          uVar62 = auVar41._0_4_ + auVar98._0_4_;
          uVar59 = uVar68;
          if (uVar67 != uVar61) goto code_r0x00378e40;
        }
        else {
          iVar87 = 0;
          iVar88 = 0;
          iVar89 = 0;
          iVar90 = 0;
          uVar59 = 0;
          auVar86 = ZEXT1664((undefined1  [16])0x0);
          iVar92 = 0;
          iVar93 = 0;
          iVar94 = 0;
          iVar95 = 0;
          auVar98 = auVar99._0_16_;
          do {
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_2 + uVar59);
            auVar55 = vpmovsxwd_avx(auVar7);
            auVar55 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + uVar59 * 4) + uVar60 * 4)),
                                  auVar55);
            auVar37._0_4_ = auVar55._0_4_ + auVar98._0_4_;
            auVar37._4_4_ = auVar55._4_4_ + auVar98._4_4_;
            auVar37._8_4_ = auVar55._8_4_ + auVar98._8_4_;
            auVar37._12_4_ = auVar55._12_4_ + auVar98._12_4_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_2 + 8 + uVar59);
            auVar98 = vpmovsxwd_avx(auVar8);
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x20 + uVar59 * 4) +
                                                   uVar60 * 4)),auVar98);
            iVar87 = auVar98._0_4_ + iVar87;
            iVar88 = auVar98._4_4_ + iVar88;
            iVar89 = auVar98._8_4_ + iVar89;
            iVar90 = auVar98._12_4_ + iVar90;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_2 + 0x10 + uVar59);
            auVar98 = vpmovsxwd_avx(auVar9);
            lVar58 = uVar59 * 4;
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x40 + uVar59 * 4) +
                                                   uVar60 * 4)),auVar98);
            iVar22 = auVar98._0_4_ + auVar86._0_4_;
            iVar42 = auVar98._4_4_ + auVar86._4_4_;
            iVar45 = auVar98._8_4_ + auVar86._8_4_;
            iVar50 = auVar98._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(CONCAT412(iVar50,CONCAT48(iVar45,CONCAT44(iVar42,iVar22))));
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_2 + 0x18 + uVar59);
            auVar98 = vpmovsxwd_avx(auVar10);
            uVar59 = uVar59 + 0x20;
            auVar98 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x60 + lVar58) + uVar60 * 4)
                                         ),auVar98);
            iVar92 = auVar98._0_4_ + iVar92;
            iVar93 = auVar98._4_4_ + iVar93;
            iVar94 = auVar98._8_4_ + iVar94;
            iVar95 = auVar98._12_4_ + iVar95;
            auVar98 = auVar37;
          } while (uVar75 != uVar59);
          auVar38._0_4_ = iVar92 + iVar22 + iVar87 + auVar37._0_4_;
          auVar38._4_4_ = iVar93 + iVar42 + iVar88 + auVar37._4_4_;
          auVar38._8_4_ = iVar94 + iVar45 + iVar89 + auVar37._8_4_;
          auVar38._12_4_ = iVar95 + iVar50 + iVar90 + auVar37._12_4_;
          auVar98 = vpshufd_avx(auVar38,0xee);
          auVar39._0_4_ = auVar38._0_4_ + auVar98._0_4_;
          auVar39._4_4_ = auVar38._4_4_ + auVar98._4_4_;
          auVar39._8_4_ = auVar38._8_4_ + auVar98._8_4_;
          auVar39._12_4_ = auVar38._12_4_ + auVar98._12_4_;
          auVar98 = vpshufd_avx(auVar39,0x55);
          uVar62 = auVar39._0_4_ + auVar98._0_4_;
          if (uVar70 != uVar61) {
            uVar59 = uVar72;
            if ((param_4 & 0xc) == 0) goto code_r0x00378e40;
            goto code_r0x00378dc1;
          }
        }
        uVar59 = (ulong)(((int)uVar62 >> 1) + 0x20002000);
      }
      lVar58 = (long)((iVar63 - iVar12) + 0x10000) * (long)iVar15;
      uVar62 = (int)((ulong)(lVar58 + -0x1fffe000 + (long)(iVar14 * iVar65)) >> 0xe) + 0x8000;
      uVar62 = ~((int)uVar62 >> 0x1f) & uVar62;
      uVar64 = (undefined2)uVar62;
      if (0xfffe < (int)uVar62) {
        uVar64 = 0xffff;
      }
      *(undefined2 *)(uVar18 + uVar60 * 2) = uVar64;
      uVar62 = (int)((ulong)((long)(iVar13 * iVar76 + iVar65 * iVar16) + -0x1fffe000 + lVar58) >>
                    0xe) + 0x8000;
      uVar62 = ~((int)uVar62 >> 0x1f) & uVar62;
      uVar64 = (undefined2)uVar62;
      if (0xfffe < (int)uVar62) {
        uVar64 = 0xffff;
      }
      *(undefined2 *)(uVar19 + uVar60 * 2) = uVar64;
      uVar62 = (int)((ulong)((long)(iVar76 * iVar17) + -0x1fffe000 + lVar58) >> 0xe) + 0x8000;
      uVar62 = ~((int)uVar62 >> 0x1f) & uVar62;
      uVar64 = (undefined2)uVar62;
      if (0xfffe < (int)uVar62) {
        uVar64 = 0xffff;
      }
      *(undefined2 *)(uVar20 + uVar60 * 2) = uVar64;
      if (bVar78 && bVar77) {
        uVar62 = ~((int)(uint)uVar59 >> 0x1f) & (uint)uVar59;
        if (0x3ffffffe < (int)uVar62) {
          uVar62 = 0x3fffffff;
        }
        *(short *)(param_10[3] + uVar60 * 2) = (short)(uVar62 >> 0xe);
      }
      uVar60 = uVar60 + 1;
    } while (uVar60 != param_11);
  }
  lVar58 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  auVar57 = _UNK_005e2040;
  if (lVar58 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x302);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar21 = (code *)invalidInstructionException();
    (*pcVar21)();
  }
  if ((*(byte *)(lVar58 + 0x10) & 1) == 0 || (int)param_11 < 1) {
    return;
  }
  uVar18 = *param_10;
  uVar19 = param_10[1];
  uVar20 = param_10[2];
  if (bVar78 && bVar77) {
    uVar59 = param_10[3];
    uVar60 = (ulong)param_11;
    if (param_11 < 4) {
      uVar73 = 0;
    }
    else {
      uVar75 = uVar19 + uVar60 * 2;
      uVar68 = uVar18 + uVar60 * 2;
      uVar69 = uVar20 + uVar60 * 2;
      uVar72 = uVar59 + uVar60 * 2;
      uVar73 = 0;
      uVar66 = 0;
      if (((((uVar75 <= uVar18 || uVar68 <= uVar19) && (uVar69 <= uVar18 || uVar68 <= uVar20)) &&
           (uVar72 <= uVar18 || uVar68 <= uVar59)) &&
          ((uVar73 = uVar66, uVar69 <= uVar19 || uVar75 <= uVar20 &&
           (uVar72 <= uVar19 || uVar75 <= uVar59)))) && (uVar72 <= uVar20 || uVar69 <= uVar59)) {
        if (param_11 < 0x10) {
          uVar75 = 0;
        }
        else {
          uVar75 = 0;
          uVar73 = (ulong)(param_11 & 0x7ffffff0);
          do {
            auVar56 = vpshufb_avx2(*(undefined1 (*) [32])(uVar18 + uVar75),auVar57);
            *(undefined1 (*) [32])(uVar18 + uVar75) = auVar56;
            auVar56 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar75),auVar57);
            *(undefined1 (*) [32])(uVar19 + uVar75) = auVar56;
            auVar56 = vpshufb_avx2(*(undefined1 (*) [32])(uVar20 + uVar75),auVar57);
            *(undefined1 (*) [32])(uVar20 + uVar75) = auVar56;
            auVar56 = vpshufb_avx2(*(undefined1 (*) [32])(uVar59 + uVar75),auVar57);
            *(undefined1 (*) [32])(uVar59 + uVar75) = auVar56;
            uVar75 = uVar75 + 0x20;
          } while ((param_11 >> 4) << 5 != uVar75);
          if ((param_11 & 0x7ffffff0) == param_11) {
            return;
          }
          uVar75 = uVar73;
          if ((param_11 & 0xc) == 0) goto code_r0x00379040;
        }
        auVar98 = _UNK_005b09f0;
        uVar73 = (ulong)(param_11 & 0x7ffffffc);
        do {
          auVar82._8_8_ = 0;
          auVar82._0_8_ = *(ulong *)(uVar18 + uVar75 * 2);
          auVar55 = vpshufb_avx(auVar82,auVar98);
          *(long *)(uVar18 + uVar75 * 2) = auVar55._0_8_;
          auVar83._8_8_ = 0;
          auVar83._0_8_ = *(ulong *)(uVar19 + uVar75 * 2);
          auVar55 = vpshufb_avx(auVar83,auVar98);
          *(long *)(uVar19 + uVar75 * 2) = auVar55._0_8_;
          auVar84._8_8_ = 0;
          auVar84._0_8_ = *(ulong *)(uVar20 + uVar75 * 2);
          auVar55 = vpshufb_avx(auVar84,auVar98);
          *(long *)(uVar20 + uVar75 * 2) = auVar55._0_8_;
          auVar85._8_8_ = 0;
          auVar85._0_8_ = *(ulong *)(uVar59 + uVar75 * 2);
          auVar55 = vpshufb_avx(auVar85,auVar98);
          *(long *)(uVar59 + uVar75 * 2) = auVar55._0_8_;
          uVar75 = uVar75 + 4;
        } while (uVar73 != uVar75);
        if ((param_11 & 0x7ffffffc) == param_11) {
          return;
        }
      }
    }
code_r0x00379040:
    do {
      uVar64 = swap_bytes(*(undefined2 *)(uVar18 + uVar73 * 2));
      *(undefined2 *)(uVar18 + uVar73 * 2) = uVar64;
      uVar64 = swap_bytes(*(undefined2 *)(uVar19 + uVar73 * 2));
      *(undefined2 *)(uVar19 + uVar73 * 2) = uVar64;
      uVar64 = swap_bytes(*(undefined2 *)(uVar20 + uVar73 * 2));
      *(undefined2 *)(uVar20 + uVar73 * 2) = uVar64;
      uVar64 = swap_bytes(*(undefined2 *)(uVar59 + uVar73 * 2));
      *(undefined2 *)(uVar59 + uVar73 * 2) = uVar64;
      uVar73 = uVar73 + 1;
    } while (uVar60 != uVar73);
    return;
  }
  uVar59 = (ulong)param_11;
  if (param_11 < 4) {
    uVar69 = 0;
  }
  else {
    uVar60 = uVar19 + uVar59 * 2;
    uVar75 = uVar18 + uVar59 * 2;
    uVar68 = uVar20 + uVar59 * 2;
    uVar69 = 0;
    if (((uVar60 <= uVar18 || uVar75 <= uVar19) && (uVar68 <= uVar18 || uVar75 <= uVar20)) &&
       (uVar68 <= uVar19 || uVar60 <= uVar20)) {
      if (param_11 < 0x10) {
        uVar60 = 0;
      }
      else {
        uVar60 = 0;
        uVar69 = (ulong)(param_11 & 0x7ffffff0);
        do {
          auVar56 = vpshufb_avx2(*(undefined1 (*) [32])(uVar18 + uVar60),auVar57);
          *(undefined1 (*) [32])(uVar18 + uVar60) = auVar56;
          auVar56 = vpshufb_avx2(*(undefined1 (*) [32])(uVar19 + uVar60),auVar57);
          *(undefined1 (*) [32])(uVar19 + uVar60) = auVar56;
          auVar56 = vpshufb_avx2(*(undefined1 (*) [32])(uVar20 + uVar60),auVar57);
          *(undefined1 (*) [32])(uVar20 + uVar60) = auVar56;
          uVar60 = uVar60 + 0x20;
        } while ((param_11 >> 4) << 5 != uVar60);
        if ((param_11 & 0x7ffffff0) == param_11) {
          return;
        }
        uVar60 = uVar69;
        if ((param_11 & 0xc) == 0) goto code_r0x00378ff0;
      }
      auVar98 = _UNK_005b09f0;
      uVar69 = (ulong)(param_11 & 0x7ffffffc);
      do {
        auVar79._8_8_ = 0;
        auVar79._0_8_ = *(ulong *)(uVar18 + uVar60 * 2);
        auVar55 = vpshufb_avx(auVar79,auVar98);
        *(long *)(uVar18 + uVar60 * 2) = auVar55._0_8_;
        auVar80._8_8_ = 0;
        auVar80._0_8_ = *(ulong *)(uVar19 + uVar60 * 2);
        auVar55 = vpshufb_avx(auVar80,auVar98);
        *(long *)(uVar19 + uVar60 * 2) = auVar55._0_8_;
        auVar81._8_8_ = 0;
        auVar81._0_8_ = *(ulong *)(uVar20 + uVar60 * 2);
        auVar55 = vpshufb_avx(auVar81,auVar98);
        *(long *)(uVar20 + uVar60 * 2) = auVar55._0_8_;
        uVar60 = uVar60 + 4;
      } while (uVar69 != uVar60);
      if ((param_11 & 0x7ffffffc) == param_11) {
        return;
      }
    }
  }
code_r0x00378ff0:
  do {
    uVar64 = swap_bytes(*(undefined2 *)(uVar18 + uVar69 * 2));
    *(undefined2 *)(uVar18 + uVar69 * 2) = uVar64;
    uVar64 = swap_bytes(*(undefined2 *)(uVar19 + uVar69 * 2));
    *(undefined2 *)(uVar19 + uVar69 * 2) = uVar64;
    uVar64 = swap_bytes(*(undefined2 *)(uVar20 + uVar69 * 2));
    *(undefined2 *)(uVar20 + uVar69 * 2) = uVar64;
    uVar69 = uVar69 + 1;
  } while (uVar59 != uVar69);
  return;
}

