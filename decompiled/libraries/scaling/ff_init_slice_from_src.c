/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_init_slice_from_src
          (undefined4 *param_1,long *param_2,int *param_3,undefined4 param_4,int param_5,
          uint param_6,int param_7,uint param_8,int param_9)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  long lVar72;
  long lVar73;
  long lVar74;
  long lVar75;
  int iVar76;
  long lVar77;
  ulong uVar78;
  int iVar79;
  long lVar80;
  ulong uVar81;
  long lVar82;
  uint uVar83;
  long lVar84;
  long lVar85;
  long lVar86;
  int iVar87;
  undefined1 auVar88 [32];
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 auVar91 [32];
  undefined1 auVar92 [32];
  undefined1 auVar93 [32];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  undefined1 auVar96 [32];
  undefined1 auVar97 [32];
  undefined1 auVar98 [32];
  undefined1 auVar99 [32];
  undefined1 auVar100 [32];
  undefined1 auVar101 [32];
  undefined1 auVar102 [32];
  undefined1 auVar103 [32];
  undefined1 auVar104 [32];
  undefined1 auVar105 [32];
  undefined1 auVar106 [32];
  undefined1 auVar107 [32];
  undefined1 auVar108 [32];
  long lVar113;
  long lVar114;
  undefined1 auVar109 [32];
  undefined1 auVar110 [32];
  long lVar115;
  undefined1 auVar111 [32];
  undefined1 auVar112 [32];
  long lVar116;
  undefined1 auVar117 [32];
  undefined1 auVar118 [32];
  undefined1 auVar119 [32];
  undefined1 auVar120 [32];
  undefined1 auVar121 [32];
  undefined1 auVar122 [32];
  undefined1 auVar123 [32];
  undefined1 auVar124 [32];
  undefined1 auVar125 [32];
  undefined1 auVar126 [32];
  
  *param_1 = param_4;
  lVar82 = *param_2;
  if (lVar82 == 0) {
    return 0;
  }
  iVar76 = param_1[7];
  iVar87 = 0;
  if (param_9 == 0) {
    iVar87 = param_5;
  }
  iVar79 = (param_6 + param_5) - iVar76;
  lVar84 = (long)(iVar87 * *param_3);
  uVar83 = param_1[6];
  lVar77 = lVar82 + lVar84;
  if ((int)uVar83 < iVar79 || param_5 < iVar76) {
    param_1[7] = param_5;
    if ((int)param_6 < (int)uVar83) {
      uVar83 = param_6;
    }
    param_1[8] = uVar83;
    lVar75 = _UNK_005e4730;
    lVar74 = _UNK_005e46f0;
    lVar73 = _UNK_005e3ff0;
    lVar72 = _UNK_005e3fe8;
    if (0 < (int)uVar83) {
      lVar80 = (long)*param_3;
      lVar2 = *(long *)(param_1 + 10);
      if (uVar83 < 4) {
        uVar78 = 0;
      }
      else {
        if (uVar83 < 0x10) {
          uVar81 = 0;
        }
        else {
          auVar96._8_8_ = lVar80;
          auVar96._0_8_ = lVar80;
          auVar96._16_8_ = lVar80;
          auVar96._24_8_ = lVar80;
          uVar78 = (ulong)(uVar83 & 0x7ffffff0);
          lVar85 = 0;
          auVar118 = vpsrlq_avx2(auVar96,0x20);
          auVar124 = _UNK_005e2b20;
          do {
            auVar119 = vpsrlq_avx2(auVar124,0x20);
            auVar111 = vpmuludq_avx2(auVar124,auVar118);
            lVar86 = auVar124._0_8_;
            auVar3._0_8_ = lVar86 + lVar74;
            lVar113 = auVar124._8_8_;
            auVar3._8_8_ = lVar113 + lVar74;
            lVar114 = auVar124._16_8_;
            auVar3._16_8_ = lVar114 + lVar74;
            lVar115 = auVar124._24_8_;
            auVar3._24_8_ = lVar115 + lVar74;
            auVar4._0_8_ = lVar86 + lVar72;
            auVar4._8_8_ = lVar113 + lVar72;
            auVar4._16_8_ = lVar114 + lVar72;
            auVar4._24_8_ = lVar115 + lVar72;
            auVar5._0_8_ = lVar86 + lVar73;
            auVar5._8_8_ = lVar113 + lVar73;
            auVar5._16_8_ = lVar114 + lVar73;
            auVar5._24_8_ = lVar115 + lVar73;
            auVar119 = vpmuludq_avx2(auVar119,auVar96);
            auVar117 = vpsrlq_avx2(auVar3,0x20);
            auVar126 = vpsrlq_avx2(auVar4,0x20);
            auVar93 = vpsrlq_avx2(auVar5,0x20);
            auVar117 = vpmuludq_avx2(auVar117,auVar96);
            auVar126 = vpmuludq_avx2(auVar126,auVar96);
            auVar93 = vpmuludq_avx2(auVar93,auVar96);
            auVar6._0_8_ = auVar111._0_8_ + auVar119._0_8_;
            auVar6._8_8_ = auVar111._8_8_ + auVar119._8_8_;
            auVar6._16_8_ = auVar111._16_8_ + auVar119._16_8_;
            auVar6._24_8_ = auVar111._24_8_ + auVar119._24_8_;
            auVar111 = vpmuludq_avx2(auVar3,auVar118);
            auVar119 = vpmuludq_avx2(auVar3,auVar96);
            auVar120 = vpsllq_avx2(auVar6,0x20);
            auVar7._0_8_ = auVar111._0_8_ + auVar117._0_8_;
            auVar7._8_8_ = auVar111._8_8_ + auVar117._8_8_;
            auVar7._16_8_ = auVar111._16_8_ + auVar117._16_8_;
            auVar7._24_8_ = auVar111._24_8_ + auVar117._24_8_;
            auVar111 = vpmuludq_avx2(auVar4,auVar118);
            auVar117 = vpmuludq_avx2(auVar4,auVar96);
            auVar122 = vpsllq_avx2(auVar7,0x20);
            auVar8._0_8_ = auVar111._0_8_ + auVar126._0_8_;
            auVar8._8_8_ = auVar111._8_8_ + auVar126._8_8_;
            auVar8._16_8_ = auVar111._16_8_ + auVar126._16_8_;
            auVar8._24_8_ = auVar111._24_8_ + auVar126._24_8_;
            auVar111 = vpmuludq_avx2(auVar5,auVar118);
            auVar126 = vpmuludq_avx2(auVar5,auVar96);
            auVar123 = vpsllq_avx2(auVar8,0x20);
            auVar9._0_8_ = auVar111._0_8_ + auVar93._0_8_;
            auVar9._8_8_ = auVar111._8_8_ + auVar93._8_8_;
            auVar9._16_8_ = auVar111._16_8_ + auVar93._16_8_;
            auVar9._24_8_ = auVar111._24_8_ + auVar93._24_8_;
            auVar111 = vpmuludq_avx2(auVar124,auVar96);
            auVar124._0_8_ = lVar75 + lVar86;
            auVar124._8_8_ = lVar75 + lVar113;
            auVar124._16_8_ = lVar75 + lVar114;
            auVar124._24_8_ = lVar75 + lVar115;
            auVar93 = vpsllq_avx2(auVar9,0x20);
            plVar1 = (long *)(lVar2 + lVar85);
            *plVar1 = auVar111._0_8_ + lVar77 + auVar120._0_8_;
            plVar1[1] = auVar111._8_8_ + lVar77 + auVar120._8_8_;
            plVar1[2] = auVar111._16_8_ + lVar77 + auVar120._16_8_;
            plVar1[3] = auVar111._24_8_ + lVar77 + auVar120._24_8_;
            plVar1 = (long *)(lVar2 + 0x20 + lVar85);
            *plVar1 = auVar119._0_8_ + lVar77 + auVar122._0_8_;
            plVar1[1] = auVar119._8_8_ + lVar77 + auVar122._8_8_;
            plVar1[2] = auVar119._16_8_ + lVar77 + auVar122._16_8_;
            plVar1[3] = auVar119._24_8_ + lVar77 + auVar122._24_8_;
            plVar1 = (long *)(lVar2 + 0x40 + lVar85);
            *plVar1 = auVar117._0_8_ + lVar77 + auVar123._0_8_;
            plVar1[1] = auVar117._8_8_ + lVar77 + auVar123._8_8_;
            plVar1[2] = auVar117._16_8_ + lVar77 + auVar123._16_8_;
            plVar1[3] = auVar117._24_8_ + lVar77 + auVar123._24_8_;
            plVar1 = (long *)(lVar2 + 0x60 + lVar85);
            *plVar1 = auVar126._0_8_ + lVar77 + auVar93._0_8_;
            plVar1[1] = auVar126._8_8_ + lVar77 + auVar93._8_8_;
            plVar1[2] = auVar126._16_8_ + lVar77 + auVar93._16_8_;
            plVar1[3] = auVar126._24_8_ + lVar77 + auVar93._24_8_;
            lVar85 = lVar85 + 0x80;
          } while ((ulong)(uVar83 >> 4 & 0x7ffffff) << 7 != lVar85);
          if ((uVar83 & 0x7ffffff0) == uVar83) goto code_r0x0033d69f;
          uVar81 = uVar78;
          if ((uVar83 & 0xc) == 0) goto code_r0x0033d48e;
        }
        lVar72 = _UNK_005e46f0;
        auVar88._8_8_ = lVar80;
        auVar88._0_8_ = lVar80;
        auVar88._16_8_ = lVar80;
        auVar88._24_8_ = lVar80;
        uVar78 = (ulong)(uVar83 & 0x7ffffffc);
        auVar111 = vpsrlq_avx2(auVar88,0x20);
        auVar97._8_8_ = uVar81;
        auVar97._0_8_ = uVar81;
        auVar97._16_8_ = uVar81;
        auVar97._24_8_ = uVar81;
        auVar118 = vpor_avx2(auVar97,_UNK_005e2b20);
        do {
          auVar117 = vpsrlq_avx2(auVar118,0x20);
          auVar119 = vpmuludq_avx2(auVar118,auVar111);
          auVar117 = vpmuludq_avx2(auVar117,auVar88);
          auVar10._0_8_ = auVar119._0_8_ + auVar117._0_8_;
          auVar10._8_8_ = auVar119._8_8_ + auVar117._8_8_;
          auVar10._16_8_ = auVar119._16_8_ + auVar117._16_8_;
          auVar10._24_8_ = auVar119._24_8_ + auVar117._24_8_;
          auVar119 = vpmuludq_avx2(auVar118,auVar88);
          auVar11._0_8_ = auVar118._0_8_ + lVar72;
          auVar11._8_8_ = auVar118._8_8_ + lVar72;
          auVar11._16_8_ = auVar118._16_8_ + lVar72;
          auVar11._24_8_ = auVar118._24_8_ + lVar72;
          auVar118 = vpsllq_avx2(auVar10,0x20);
          plVar1 = (long *)(lVar2 + uVar81 * 8);
          *plVar1 = lVar77 + auVar119._0_8_ + auVar118._0_8_;
          plVar1[1] = lVar77 + auVar119._8_8_ + auVar118._8_8_;
          plVar1[2] = lVar77 + auVar119._16_8_ + auVar118._16_8_;
          plVar1[3] = lVar77 + auVar119._24_8_ + auVar118._24_8_;
          uVar81 = uVar81 + 4;
          auVar118 = auVar11;
        } while (uVar78 != uVar81);
        if ((uVar83 & 0x7ffffffc) == uVar83) goto code_r0x0033d69f;
      }
code_r0x0033d48e:
      lVar82 = lVar82 + uVar78 * lVar80 + lVar84;
      do {
        *(long *)(lVar2 + uVar78 * 8) = lVar82;
        uVar78 = uVar78 + 1;
        lVar82 = lVar82 + lVar80;
      } while (uVar83 != uVar78);
    }
  }
  else {
    iVar87 = param_1[8];
    if ((int)param_1[8] < iVar79) {
      iVar87 = iVar79;
    }
    param_1[8] = iVar87;
    lVar75 = _UNK_005e4730;
    lVar74 = _UNK_005e46f0;
    lVar73 = _UNK_005e3ff0;
    lVar72 = _UNK_005e3fe8;
    if (0 < (int)param_6) {
      lVar80 = (long)*param_3;
      lVar2 = *(long *)(param_1 + 10) + (long)(param_5 - iVar76) * 8;
      if (param_6 < 4) {
        uVar78 = 0;
      }
      else {
        if (param_6 < 0x10) {
          uVar81 = 0;
        }
        else {
          auVar111._8_8_ = lVar80;
          auVar111._0_8_ = lVar80;
          auVar111._16_8_ = lVar80;
          auVar111._24_8_ = lVar80;
          lVar85 = *(long *)(param_1 + 10) + 0x60 + (long)(param_5 - iVar76) * 8;
          lVar86 = 0;
          uVar78 = (ulong)(param_6 & 0x7ffffff0);
          auVar119 = vpsrlq_avx2(auVar111,0x20);
          auVar118 = _UNK_005e2b20;
          do {
            auVar120 = vpsrlq_avx2(auVar118,0x20);
            auVar122 = vpmuludq_avx2(auVar118,auVar119);
            lVar113 = auVar118._0_8_;
            auVar117._0_8_ = lVar113 + lVar74;
            lVar114 = auVar118._8_8_;
            auVar117._8_8_ = lVar114 + lVar74;
            lVar115 = auVar118._16_8_;
            auVar117._16_8_ = lVar115 + lVar74;
            lVar116 = auVar118._24_8_;
            auVar117._24_8_ = lVar116 + lVar74;
            auVar126._0_8_ = lVar113 + lVar72;
            auVar126._8_8_ = lVar114 + lVar72;
            auVar126._16_8_ = lVar115 + lVar72;
            auVar126._24_8_ = lVar116 + lVar72;
            auVar93._0_8_ = lVar113 + lVar73;
            auVar93._8_8_ = lVar114 + lVar73;
            auVar93._16_8_ = lVar115 + lVar73;
            auVar93._24_8_ = lVar116 + lVar73;
            auVar123 = vpmuludq_avx2(auVar120,auVar111);
            auVar125 = vpsrlq_avx2(auVar117,0x20);
            auVar120 = vpsrlq_avx2(auVar126,0x20);
            auVar98 = vpsrlq_avx2(auVar93,0x20);
            auVar125 = vpmuludq_avx2(auVar125,auVar111);
            auVar99 = vpmuludq_avx2(auVar120,auVar111);
            auVar98 = vpmuludq_avx2(auVar98,auVar111);
            auVar120._0_8_ = auVar122._0_8_ + auVar123._0_8_;
            auVar120._8_8_ = auVar122._8_8_ + auVar123._8_8_;
            auVar120._16_8_ = auVar122._16_8_ + auVar123._16_8_;
            auVar120._24_8_ = auVar122._24_8_ + auVar123._24_8_;
            auVar123 = vpmuludq_avx2(auVar117,auVar119);
            auVar117 = vpmuludq_avx2(auVar117,auVar111);
            auVar121 = vpsllq_avx2(auVar120,0x20);
            auVar122._0_8_ = auVar123._0_8_ + auVar125._0_8_;
            auVar122._8_8_ = auVar123._8_8_ + auVar125._8_8_;
            auVar122._16_8_ = auVar123._16_8_ + auVar125._16_8_;
            auVar122._24_8_ = auVar123._24_8_ + auVar125._24_8_;
            auVar120 = vpmuludq_avx2(auVar126,auVar119);
            auVar126 = vpmuludq_avx2(auVar126,auVar111);
            auVar124 = vpsllq_avx2(auVar122,0x20);
            auVar123._0_8_ = auVar120._0_8_ + auVar99._0_8_;
            auVar123._8_8_ = auVar120._8_8_ + auVar99._8_8_;
            auVar123._16_8_ = auVar120._16_8_ + auVar99._16_8_;
            auVar123._24_8_ = auVar120._24_8_ + auVar99._24_8_;
            auVar120 = vpmuludq_avx2(auVar93,auVar119);
            auVar93 = vpmuludq_avx2(auVar93,auVar111);
            auVar122 = vpsllq_avx2(auVar123,0x20);
            auVar125._0_8_ = auVar120._0_8_ + auVar98._0_8_;
            auVar125._8_8_ = auVar120._8_8_ + auVar98._8_8_;
            auVar125._16_8_ = auVar120._16_8_ + auVar98._16_8_;
            auVar125._24_8_ = auVar120._24_8_ + auVar98._24_8_;
            auVar120 = vpmuludq_avx2(auVar118,auVar111);
            auVar118._0_8_ = lVar75 + lVar113;
            auVar118._8_8_ = lVar75 + lVar114;
            auVar118._16_8_ = lVar75 + lVar115;
            auVar118._24_8_ = lVar75 + lVar116;
            auVar123 = vpsllq_avx2(auVar125,0x20);
            plVar1 = (long *)(lVar85 + -0x60 + lVar86);
            *plVar1 = lVar77 + auVar120._0_8_ + auVar121._0_8_;
            plVar1[1] = lVar77 + auVar120._8_8_ + auVar121._8_8_;
            plVar1[2] = lVar77 + auVar120._16_8_ + auVar121._16_8_;
            plVar1[3] = lVar77 + auVar120._24_8_ + auVar121._24_8_;
            plVar1 = (long *)(lVar85 + -0x40 + lVar86);
            *plVar1 = lVar77 + auVar117._0_8_ + auVar124._0_8_;
            plVar1[1] = lVar77 + auVar117._8_8_ + auVar124._8_8_;
            plVar1[2] = lVar77 + auVar117._16_8_ + auVar124._16_8_;
            plVar1[3] = lVar77 + auVar117._24_8_ + auVar124._24_8_;
            plVar1 = (long *)(lVar85 + -0x20 + lVar86);
            *plVar1 = lVar77 + auVar126._0_8_ + auVar122._0_8_;
            plVar1[1] = lVar77 + auVar126._8_8_ + auVar122._8_8_;
            plVar1[2] = lVar77 + auVar126._16_8_ + auVar122._16_8_;
            plVar1[3] = lVar77 + auVar126._24_8_ + auVar122._24_8_;
            plVar1 = (long *)(lVar85 + lVar86);
            *plVar1 = lVar77 + auVar93._0_8_ + auVar123._0_8_;
            plVar1[1] = lVar77 + auVar93._8_8_ + auVar123._8_8_;
            plVar1[2] = lVar77 + auVar93._16_8_ + auVar123._16_8_;
            plVar1[3] = lVar77 + auVar93._24_8_ + auVar123._24_8_;
            lVar86 = lVar86 + 0x80;
          } while ((ulong)(param_6 >> 4 & 0x7ffffff) << 7 != lVar86);
          if ((param_6 & 0x7ffffff0) == param_6) goto code_r0x0033d69f;
          uVar81 = uVar78;
          if ((param_6 & 0xc) == 0) goto code_r0x0033d67a;
        }
        lVar72 = _UNK_005e46f0;
        auVar99._8_8_ = lVar80;
        auVar99._0_8_ = lVar80;
        auVar99._16_8_ = lVar80;
        auVar99._24_8_ = lVar80;
        uVar78 = (ulong)(param_6 & 0x7ffffffc);
        auVar111 = vpsrlq_avx2(auVar99,0x20);
        auVar119._8_8_ = uVar81;
        auVar119._0_8_ = uVar81;
        auVar119._16_8_ = uVar81;
        auVar119._24_8_ = uVar81;
        auVar118 = vpor_avx2(auVar119,_UNK_005e2b20);
        do {
          auVar117 = vpsrlq_avx2(auVar118,0x20);
          auVar119 = vpmuludq_avx2(auVar118,auVar111);
          auVar117 = vpmuludq_avx2(auVar117,auVar99);
          auVar98._0_8_ = auVar119._0_8_ + auVar117._0_8_;
          auVar98._8_8_ = auVar119._8_8_ + auVar117._8_8_;
          auVar98._16_8_ = auVar119._16_8_ + auVar117._16_8_;
          auVar98._24_8_ = auVar119._24_8_ + auVar117._24_8_;
          auVar119 = vpmuludq_avx2(auVar118,auVar99);
          auVar121._0_8_ = auVar118._0_8_ + lVar72;
          auVar121._8_8_ = auVar118._8_8_ + lVar72;
          auVar121._16_8_ = auVar118._16_8_ + lVar72;
          auVar121._24_8_ = auVar118._24_8_ + lVar72;
          auVar118 = vpsllq_avx2(auVar98,0x20);
          plVar1 = (long *)(lVar2 + uVar81 * 8);
          *plVar1 = lVar77 + auVar119._0_8_ + auVar118._0_8_;
          plVar1[1] = lVar77 + auVar119._8_8_ + auVar118._8_8_;
          plVar1[2] = lVar77 + auVar119._16_8_ + auVar118._16_8_;
          plVar1[3] = lVar77 + auVar119._24_8_ + auVar118._24_8_;
          uVar81 = uVar81 + 4;
          auVar118 = auVar121;
        } while (uVar78 != uVar81);
        if ((param_6 & 0x7ffffffc) == param_6) goto code_r0x0033d69f;
      }
code_r0x0033d67a:
      lVar82 = lVar82 + uVar78 * lVar80 + lVar84;
      do {
        *(long *)(lVar2 + uVar78 * 8) = lVar82;
        uVar78 = uVar78 + 1;
        lVar82 = lVar82 + lVar80;
      } while (param_6 != uVar78);
    }
  }
code_r0x0033d69f:
  lVar82 = param_2[1];
  if (lVar82 == 0) {
    return 0;
  }
  iVar76 = param_1[0xf];
  iVar87 = 0;
  if (param_9 == 0) {
    iVar87 = param_7;
  }
  iVar79 = (param_8 + param_7) - iVar76;
  lVar77 = (long)(iVar87 * param_3[1]);
  lVar84 = lVar77 + lVar82;
  uVar83 = param_1[0xe];
  if ((int)uVar83 < iVar79 || param_7 < iVar76) {
    param_1[0xf] = param_7;
    if ((int)param_8 < (int)uVar83) {
      uVar83 = param_8;
    }
    param_1[0x10] = uVar83;
    lVar75 = _UNK_005e4730;
    lVar74 = _UNK_005e46f0;
    lVar73 = _UNK_005e3ff0;
    lVar72 = _UNK_005e3fe8;
    if (0 < (int)uVar83) {
      lVar80 = (long)param_3[1];
      lVar2 = *(long *)(param_1 + 0x12);
      if (uVar83 < 4) {
        uVar78 = 0;
      }
      else {
        if (uVar83 < 0x10) {
          uVar81 = 0;
        }
        else {
          auVar100._8_8_ = lVar80;
          auVar100._0_8_ = lVar80;
          auVar100._16_8_ = lVar80;
          auVar100._24_8_ = lVar80;
          lVar85 = 0;
          uVar78 = (ulong)(uVar83 & 0x7ffffff0);
          auVar118 = vpsrlq_avx2(auVar100,0x20);
          auVar19 = _UNK_005e2b20;
          do {
            auVar119 = vpsrlq_avx2(auVar19,0x20);
            auVar111 = vpmuludq_avx2(auVar19,auVar118);
            lVar86 = auVar19._0_8_;
            auVar12._0_8_ = lVar86 + lVar74;
            lVar113 = auVar19._8_8_;
            auVar12._8_8_ = lVar113 + lVar74;
            lVar114 = auVar19._16_8_;
            auVar12._16_8_ = lVar114 + lVar74;
            lVar115 = auVar19._24_8_;
            auVar12._24_8_ = lVar115 + lVar74;
            auVar13._0_8_ = lVar86 + lVar72;
            auVar13._8_8_ = lVar113 + lVar72;
            auVar13._16_8_ = lVar114 + lVar72;
            auVar13._24_8_ = lVar115 + lVar72;
            auVar14._0_8_ = lVar86 + lVar73;
            auVar14._8_8_ = lVar113 + lVar73;
            auVar14._16_8_ = lVar114 + lVar73;
            auVar14._24_8_ = lVar115 + lVar73;
            auVar119 = vpmuludq_avx2(auVar119,auVar100);
            auVar117 = vpsrlq_avx2(auVar12,0x20);
            auVar126 = vpsrlq_avx2(auVar13,0x20);
            auVar93 = vpsrlq_avx2(auVar14,0x20);
            auVar117 = vpmuludq_avx2(auVar117,auVar100);
            auVar126 = vpmuludq_avx2(auVar126,auVar100);
            auVar93 = vpmuludq_avx2(auVar93,auVar100);
            auVar15._0_8_ = auVar111._0_8_ + auVar119._0_8_;
            auVar15._8_8_ = auVar111._8_8_ + auVar119._8_8_;
            auVar15._16_8_ = auVar111._16_8_ + auVar119._16_8_;
            auVar15._24_8_ = auVar111._24_8_ + auVar119._24_8_;
            auVar111 = vpmuludq_avx2(auVar12,auVar118);
            auVar119 = vpmuludq_avx2(auVar12,auVar100);
            auVar120 = vpsllq_avx2(auVar15,0x20);
            auVar16._0_8_ = auVar111._0_8_ + auVar117._0_8_;
            auVar16._8_8_ = auVar111._8_8_ + auVar117._8_8_;
            auVar16._16_8_ = auVar111._16_8_ + auVar117._16_8_;
            auVar16._24_8_ = auVar111._24_8_ + auVar117._24_8_;
            auVar111 = vpmuludq_avx2(auVar13,auVar118);
            auVar117 = vpmuludq_avx2(auVar13,auVar100);
            auVar122 = vpsllq_avx2(auVar16,0x20);
            auVar17._0_8_ = auVar111._0_8_ + auVar126._0_8_;
            auVar17._8_8_ = auVar111._8_8_ + auVar126._8_8_;
            auVar17._16_8_ = auVar111._16_8_ + auVar126._16_8_;
            auVar17._24_8_ = auVar111._24_8_ + auVar126._24_8_;
            auVar111 = vpmuludq_avx2(auVar14,auVar118);
            auVar126 = vpmuludq_avx2(auVar14,auVar100);
            auVar123 = vpsllq_avx2(auVar17,0x20);
            auVar18._0_8_ = auVar111._0_8_ + auVar93._0_8_;
            auVar18._8_8_ = auVar111._8_8_ + auVar93._8_8_;
            auVar18._16_8_ = auVar111._16_8_ + auVar93._16_8_;
            auVar18._24_8_ = auVar111._24_8_ + auVar93._24_8_;
            auVar111 = vpmuludq_avx2(auVar19,auVar100);
            auVar19._0_8_ = lVar75 + lVar86;
            auVar19._8_8_ = lVar75 + lVar113;
            auVar19._16_8_ = lVar75 + lVar114;
            auVar19._24_8_ = lVar75 + lVar115;
            auVar93 = vpsllq_avx2(auVar18,0x20);
            plVar1 = (long *)(lVar2 + lVar85);
            *plVar1 = auVar111._0_8_ + lVar84 + auVar120._0_8_;
            plVar1[1] = auVar111._8_8_ + lVar84 + auVar120._8_8_;
            plVar1[2] = auVar111._16_8_ + lVar84 + auVar120._16_8_;
            plVar1[3] = auVar111._24_8_ + lVar84 + auVar120._24_8_;
            plVar1 = (long *)(lVar2 + 0x20 + lVar85);
            *plVar1 = auVar119._0_8_ + lVar84 + auVar122._0_8_;
            plVar1[1] = auVar119._8_8_ + lVar84 + auVar122._8_8_;
            plVar1[2] = auVar119._16_8_ + lVar84 + auVar122._16_8_;
            plVar1[3] = auVar119._24_8_ + lVar84 + auVar122._24_8_;
            plVar1 = (long *)(lVar2 + 0x40 + lVar85);
            *plVar1 = auVar117._0_8_ + lVar84 + auVar123._0_8_;
            plVar1[1] = auVar117._8_8_ + lVar84 + auVar123._8_8_;
            plVar1[2] = auVar117._16_8_ + lVar84 + auVar123._16_8_;
            plVar1[3] = auVar117._24_8_ + lVar84 + auVar123._24_8_;
            plVar1 = (long *)(lVar2 + 0x60 + lVar85);
            *plVar1 = auVar126._0_8_ + lVar84 + auVar93._0_8_;
            plVar1[1] = auVar126._8_8_ + lVar84 + auVar93._8_8_;
            plVar1[2] = auVar126._16_8_ + lVar84 + auVar93._16_8_;
            plVar1[3] = auVar126._24_8_ + lVar84 + auVar93._24_8_;
            lVar85 = lVar85 + 0x80;
          } while ((ulong)(uVar83 >> 4 & 0x7ffffff) << 7 != lVar85);
          if ((uVar83 & 0x7ffffff0) == uVar83) goto code_r0x0033db60;
          uVar81 = uVar78;
          if ((uVar83 & 0xc) == 0) goto code_r0x0033d94e;
        }
        lVar72 = _UNK_005e46f0;
        auVar89._8_8_ = lVar80;
        auVar89._0_8_ = lVar80;
        auVar89._16_8_ = lVar80;
        auVar89._24_8_ = lVar80;
        uVar78 = (ulong)(uVar83 & 0x7ffffffc);
        auVar111 = vpsrlq_avx2(auVar89,0x20);
        auVar101._8_8_ = uVar81;
        auVar101._0_8_ = uVar81;
        auVar101._16_8_ = uVar81;
        auVar101._24_8_ = uVar81;
        auVar118 = vpor_avx2(auVar101,_UNK_005e2b20);
        do {
          auVar117 = vpsrlq_avx2(auVar118,0x20);
          auVar119 = vpmuludq_avx2(auVar118,auVar111);
          auVar117 = vpmuludq_avx2(auVar117,auVar89);
          auVar20._0_8_ = auVar119._0_8_ + auVar117._0_8_;
          auVar20._8_8_ = auVar119._8_8_ + auVar117._8_8_;
          auVar20._16_8_ = auVar119._16_8_ + auVar117._16_8_;
          auVar20._24_8_ = auVar119._24_8_ + auVar117._24_8_;
          auVar119 = vpmuludq_avx2(auVar118,auVar89);
          auVar21._0_8_ = auVar118._0_8_ + lVar72;
          auVar21._8_8_ = auVar118._8_8_ + lVar72;
          auVar21._16_8_ = auVar118._16_8_ + lVar72;
          auVar21._24_8_ = auVar118._24_8_ + lVar72;
          auVar118 = vpsllq_avx2(auVar20,0x20);
          plVar1 = (long *)(lVar2 + uVar81 * 8);
          *plVar1 = lVar84 + auVar119._0_8_ + auVar118._0_8_;
          plVar1[1] = lVar84 + auVar119._8_8_ + auVar118._8_8_;
          plVar1[2] = lVar84 + auVar119._16_8_ + auVar118._16_8_;
          plVar1[3] = lVar84 + auVar119._24_8_ + auVar118._24_8_;
          uVar81 = uVar81 + 4;
          auVar118 = auVar21;
        } while (uVar78 != uVar81);
        if ((uVar83 & 0x7ffffffc) == uVar83) goto code_r0x0033db60;
      }
code_r0x0033d94e:
      lVar82 = lVar82 + uVar78 * lVar80 + lVar77;
      do {
        *(long *)(lVar2 + uVar78 * 8) = lVar82;
        uVar78 = uVar78 + 1;
        lVar82 = lVar82 + lVar80;
      } while (uVar83 != uVar78);
    }
  }
  else {
    iVar87 = param_1[0x10];
    if ((int)param_1[0x10] < iVar79) {
      iVar87 = iVar79;
    }
    param_1[0x10] = iVar87;
    lVar75 = _UNK_005e4730;
    lVar74 = _UNK_005e46f0;
    lVar73 = _UNK_005e3ff0;
    lVar72 = _UNK_005e3fe8;
    if (0 < (int)param_8) {
      lVar80 = (long)param_3[1];
      lVar2 = *(long *)(param_1 + 0x12) + (long)(param_7 - iVar76) * 8;
      if (param_8 < 4) {
        uVar78 = 0;
      }
      else {
        if (param_8 < 0x10) {
          uVar81 = 0;
        }
        else {
          auVar109._8_8_ = lVar80;
          auVar109._0_8_ = lVar80;
          auVar109._16_8_ = lVar80;
          auVar109._24_8_ = lVar80;
          lVar85 = *(long *)(param_1 + 0x12) + 0x60 + (long)(param_7 - iVar76) * 8;
          lVar86 = 0;
          uVar78 = (ulong)(param_8 & 0x7ffffff0);
          auVar118 = vpsrlq_avx2(auVar109,0x20);
          auVar29 = _UNK_005e2b20;
          do {
            auVar119 = vpsrlq_avx2(auVar29,0x20);
            auVar111 = vpmuludq_avx2(auVar29,auVar118);
            lVar113 = auVar29._0_8_;
            auVar22._0_8_ = lVar113 + lVar74;
            lVar114 = auVar29._8_8_;
            auVar22._8_8_ = lVar114 + lVar74;
            lVar115 = auVar29._16_8_;
            auVar22._16_8_ = lVar115 + lVar74;
            lVar116 = auVar29._24_8_;
            auVar22._24_8_ = lVar116 + lVar74;
            auVar23._0_8_ = lVar113 + lVar72;
            auVar23._8_8_ = lVar114 + lVar72;
            auVar23._16_8_ = lVar115 + lVar72;
            auVar23._24_8_ = lVar116 + lVar72;
            auVar24._0_8_ = lVar113 + lVar73;
            auVar24._8_8_ = lVar114 + lVar73;
            auVar24._16_8_ = lVar115 + lVar73;
            auVar24._24_8_ = lVar116 + lVar73;
            auVar119 = vpmuludq_avx2(auVar119,auVar109);
            auVar117 = vpsrlq_avx2(auVar22,0x20);
            auVar126 = vpsrlq_avx2(auVar23,0x20);
            auVar93 = vpsrlq_avx2(auVar24,0x20);
            auVar117 = vpmuludq_avx2(auVar117,auVar109);
            auVar126 = vpmuludq_avx2(auVar126,auVar109);
            auVar93 = vpmuludq_avx2(auVar93,auVar109);
            auVar25._0_8_ = auVar111._0_8_ + auVar119._0_8_;
            auVar25._8_8_ = auVar111._8_8_ + auVar119._8_8_;
            auVar25._16_8_ = auVar111._16_8_ + auVar119._16_8_;
            auVar25._24_8_ = auVar111._24_8_ + auVar119._24_8_;
            auVar111 = vpmuludq_avx2(auVar22,auVar118);
            auVar119 = vpmuludq_avx2(auVar22,auVar109);
            auVar122 = vpsllq_avx2(auVar25,0x20);
            auVar26._0_8_ = auVar111._0_8_ + auVar117._0_8_;
            auVar26._8_8_ = auVar111._8_8_ + auVar117._8_8_;
            auVar26._16_8_ = auVar111._16_8_ + auVar117._16_8_;
            auVar26._24_8_ = auVar111._24_8_ + auVar117._24_8_;
            auVar111 = vpmuludq_avx2(auVar23,auVar118);
            auVar117 = vpmuludq_avx2(auVar23,auVar109);
            auVar123 = vpsllq_avx2(auVar26,0x20);
            auVar27._0_8_ = auVar111._0_8_ + auVar126._0_8_;
            auVar27._8_8_ = auVar111._8_8_ + auVar126._8_8_;
            auVar27._16_8_ = auVar111._16_8_ + auVar126._16_8_;
            auVar27._24_8_ = auVar111._24_8_ + auVar126._24_8_;
            auVar111 = vpmuludq_avx2(auVar24,auVar118);
            auVar126 = vpmuludq_avx2(auVar24,auVar109);
            auVar120 = vpsllq_avx2(auVar27,0x20);
            auVar28._0_8_ = auVar111._0_8_ + auVar93._0_8_;
            auVar28._8_8_ = auVar111._8_8_ + auVar93._8_8_;
            auVar28._16_8_ = auVar111._16_8_ + auVar93._16_8_;
            auVar28._24_8_ = auVar111._24_8_ + auVar93._24_8_;
            auVar111 = vpmuludq_avx2(auVar29,auVar109);
            auVar29._0_8_ = lVar75 + lVar113;
            auVar29._8_8_ = lVar75 + lVar114;
            auVar29._16_8_ = lVar75 + lVar115;
            auVar29._24_8_ = lVar75 + lVar116;
            auVar93 = vpsllq_avx2(auVar28,0x20);
            plVar1 = (long *)(lVar85 + -0x60 + lVar86);
            *plVar1 = lVar84 + auVar111._0_8_ + auVar122._0_8_;
            plVar1[1] = lVar84 + auVar111._8_8_ + auVar122._8_8_;
            plVar1[2] = lVar84 + auVar111._16_8_ + auVar122._16_8_;
            plVar1[3] = lVar84 + auVar111._24_8_ + auVar122._24_8_;
            plVar1 = (long *)(lVar85 + -0x40 + lVar86);
            *plVar1 = lVar84 + auVar119._0_8_ + auVar123._0_8_;
            plVar1[1] = lVar84 + auVar119._8_8_ + auVar123._8_8_;
            plVar1[2] = lVar84 + auVar119._16_8_ + auVar123._16_8_;
            plVar1[3] = lVar84 + auVar119._24_8_ + auVar123._24_8_;
            plVar1 = (long *)(lVar85 + -0x20 + lVar86);
            *plVar1 = lVar84 + auVar117._0_8_ + auVar120._0_8_;
            plVar1[1] = lVar84 + auVar117._8_8_ + auVar120._8_8_;
            plVar1[2] = lVar84 + auVar117._16_8_ + auVar120._16_8_;
            plVar1[3] = lVar84 + auVar117._24_8_ + auVar120._24_8_;
            plVar1 = (long *)(lVar85 + lVar86);
            *plVar1 = lVar84 + auVar126._0_8_ + auVar93._0_8_;
            plVar1[1] = lVar84 + auVar126._8_8_ + auVar93._8_8_;
            plVar1[2] = lVar84 + auVar126._16_8_ + auVar93._16_8_;
            plVar1[3] = lVar84 + auVar126._24_8_ + auVar93._24_8_;
            lVar86 = lVar86 + 0x80;
          } while ((ulong)(param_8 >> 4 & 0x7ffffff) << 7 != lVar86);
          if ((param_8 & 0x7ffffff0) == param_8) goto code_r0x0033db60;
          uVar81 = uVar78;
          if ((param_8 & 0xc) == 0) goto code_r0x0033db3a;
        }
        lVar72 = _UNK_005e46f0;
        auVar102._8_8_ = lVar80;
        auVar102._0_8_ = lVar80;
        auVar102._16_8_ = lVar80;
        auVar102._24_8_ = lVar80;
        uVar78 = (ulong)(param_8 & 0x7ffffffc);
        auVar111 = vpsrlq_avx2(auVar102,0x20);
        auVar90._8_8_ = uVar81;
        auVar90._0_8_ = uVar81;
        auVar90._16_8_ = uVar81;
        auVar90._24_8_ = uVar81;
        auVar118 = vpor_avx2(auVar90,_UNK_005e2b20);
        do {
          auVar117 = vpsrlq_avx2(auVar118,0x20);
          auVar119 = vpmuludq_avx2(auVar118,auVar111);
          auVar117 = vpmuludq_avx2(auVar117,auVar102);
          auVar30._0_8_ = auVar119._0_8_ + auVar117._0_8_;
          auVar30._8_8_ = auVar119._8_8_ + auVar117._8_8_;
          auVar30._16_8_ = auVar119._16_8_ + auVar117._16_8_;
          auVar30._24_8_ = auVar119._24_8_ + auVar117._24_8_;
          auVar119 = vpmuludq_avx2(auVar118,auVar102);
          auVar31._0_8_ = auVar118._0_8_ + lVar72;
          auVar31._8_8_ = auVar118._8_8_ + lVar72;
          auVar31._16_8_ = auVar118._16_8_ + lVar72;
          auVar31._24_8_ = auVar118._24_8_ + lVar72;
          auVar118 = vpsllq_avx2(auVar30,0x20);
          plVar1 = (long *)(lVar2 + uVar81 * 8);
          *plVar1 = lVar84 + auVar119._0_8_ + auVar118._0_8_;
          plVar1[1] = lVar84 + auVar119._8_8_ + auVar118._8_8_;
          plVar1[2] = lVar84 + auVar119._16_8_ + auVar118._16_8_;
          plVar1[3] = lVar84 + auVar119._24_8_ + auVar118._24_8_;
          uVar81 = uVar81 + 4;
          auVar118 = auVar31;
        } while (uVar78 != uVar81);
        if ((param_8 & 0x7ffffffc) == param_8) goto code_r0x0033db60;
      }
code_r0x0033db3a:
      lVar82 = lVar82 + uVar78 * lVar80 + lVar77;
      do {
        *(long *)(lVar2 + uVar78 * 8) = lVar82;
        uVar78 = uVar78 + 1;
        lVar82 = lVar82 + lVar80;
      } while (param_8 != uVar78);
    }
  }
code_r0x0033db60:
  lVar82 = param_2[2];
  if (lVar82 == 0) {
    return 0;
  }
  iVar76 = param_1[0x17];
  iVar87 = 0;
  if (param_9 == 0) {
    iVar87 = param_7;
  }
  iVar79 = (param_8 + param_7) - iVar76;
  lVar84 = (long)(iVar87 * param_3[2]);
  uVar83 = param_1[0x16];
  lVar77 = lVar82 + lVar84;
  if ((int)uVar83 < iVar79 || param_7 < iVar76) {
    param_1[0x17] = param_7;
    if ((int)param_8 < (int)uVar83) {
      uVar83 = param_8;
    }
    param_1[0x18] = uVar83;
    lVar75 = _UNK_005e4730;
    lVar74 = _UNK_005e46f0;
    lVar73 = _UNK_005e3ff0;
    lVar72 = _UNK_005e3fe8;
    if (0 < (int)uVar83) {
      lVar80 = (long)param_3[2];
      lVar2 = *(long *)(param_1 + 0x1a);
      if (uVar83 < 4) {
        uVar78 = 0;
      }
      else {
        if (uVar83 < 0x10) {
          uVar81 = 0;
        }
        else {
          auVar103._8_8_ = lVar80;
          auVar103._0_8_ = lVar80;
          auVar103._16_8_ = lVar80;
          auVar103._24_8_ = lVar80;
          lVar85 = 0;
          uVar78 = (ulong)(uVar83 & 0x7ffffff0);
          auVar118 = vpsrlq_avx2(auVar103,0x20);
          auVar39 = _UNK_005e2b20;
          do {
            auVar119 = vpsrlq_avx2(auVar39,0x20);
            auVar111 = vpmuludq_avx2(auVar39,auVar118);
            lVar86 = auVar39._0_8_;
            auVar32._0_8_ = lVar86 + lVar74;
            lVar113 = auVar39._8_8_;
            auVar32._8_8_ = lVar113 + lVar74;
            lVar114 = auVar39._16_8_;
            auVar32._16_8_ = lVar114 + lVar74;
            lVar115 = auVar39._24_8_;
            auVar32._24_8_ = lVar115 + lVar74;
            auVar33._0_8_ = lVar86 + lVar72;
            auVar33._8_8_ = lVar113 + lVar72;
            auVar33._16_8_ = lVar114 + lVar72;
            auVar33._24_8_ = lVar115 + lVar72;
            auVar34._0_8_ = lVar86 + lVar73;
            auVar34._8_8_ = lVar113 + lVar73;
            auVar34._16_8_ = lVar114 + lVar73;
            auVar34._24_8_ = lVar115 + lVar73;
            auVar119 = vpmuludq_avx2(auVar119,auVar103);
            auVar117 = vpsrlq_avx2(auVar32,0x20);
            auVar126 = vpsrlq_avx2(auVar33,0x20);
            auVar93 = vpsrlq_avx2(auVar34,0x20);
            auVar117 = vpmuludq_avx2(auVar117,auVar103);
            auVar126 = vpmuludq_avx2(auVar126,auVar103);
            auVar93 = vpmuludq_avx2(auVar93,auVar103);
            auVar35._0_8_ = auVar111._0_8_ + auVar119._0_8_;
            auVar35._8_8_ = auVar111._8_8_ + auVar119._8_8_;
            auVar35._16_8_ = auVar111._16_8_ + auVar119._16_8_;
            auVar35._24_8_ = auVar111._24_8_ + auVar119._24_8_;
            auVar111 = vpmuludq_avx2(auVar32,auVar118);
            auVar119 = vpmuludq_avx2(auVar32,auVar103);
            auVar120 = vpsllq_avx2(auVar35,0x20);
            auVar36._0_8_ = auVar111._0_8_ + auVar117._0_8_;
            auVar36._8_8_ = auVar111._8_8_ + auVar117._8_8_;
            auVar36._16_8_ = auVar111._16_8_ + auVar117._16_8_;
            auVar36._24_8_ = auVar111._24_8_ + auVar117._24_8_;
            auVar111 = vpmuludq_avx2(auVar33,auVar118);
            auVar117 = vpmuludq_avx2(auVar33,auVar103);
            auVar122 = vpsllq_avx2(auVar36,0x20);
            auVar37._0_8_ = auVar111._0_8_ + auVar126._0_8_;
            auVar37._8_8_ = auVar111._8_8_ + auVar126._8_8_;
            auVar37._16_8_ = auVar111._16_8_ + auVar126._16_8_;
            auVar37._24_8_ = auVar111._24_8_ + auVar126._24_8_;
            auVar111 = vpmuludq_avx2(auVar34,auVar118);
            auVar126 = vpmuludq_avx2(auVar34,auVar103);
            auVar123 = vpsllq_avx2(auVar37,0x20);
            auVar38._0_8_ = auVar111._0_8_ + auVar93._0_8_;
            auVar38._8_8_ = auVar111._8_8_ + auVar93._8_8_;
            auVar38._16_8_ = auVar111._16_8_ + auVar93._16_8_;
            auVar38._24_8_ = auVar111._24_8_ + auVar93._24_8_;
            auVar111 = vpmuludq_avx2(auVar39,auVar103);
            auVar39._0_8_ = lVar75 + lVar86;
            auVar39._8_8_ = lVar75 + lVar113;
            auVar39._16_8_ = lVar75 + lVar114;
            auVar39._24_8_ = lVar75 + lVar115;
            auVar93 = vpsllq_avx2(auVar38,0x20);
            plVar1 = (long *)(lVar2 + lVar85);
            *plVar1 = auVar111._0_8_ + lVar77 + auVar120._0_8_;
            plVar1[1] = auVar111._8_8_ + lVar77 + auVar120._8_8_;
            plVar1[2] = auVar111._16_8_ + lVar77 + auVar120._16_8_;
            plVar1[3] = auVar111._24_8_ + lVar77 + auVar120._24_8_;
            plVar1 = (long *)(lVar2 + 0x20 + lVar85);
            *plVar1 = auVar119._0_8_ + lVar77 + auVar122._0_8_;
            plVar1[1] = auVar119._8_8_ + lVar77 + auVar122._8_8_;
            plVar1[2] = auVar119._16_8_ + lVar77 + auVar122._16_8_;
            plVar1[3] = auVar119._24_8_ + lVar77 + auVar122._24_8_;
            plVar1 = (long *)(lVar2 + 0x40 + lVar85);
            *plVar1 = auVar117._0_8_ + lVar77 + auVar123._0_8_;
            plVar1[1] = auVar117._8_8_ + lVar77 + auVar123._8_8_;
            plVar1[2] = auVar117._16_8_ + lVar77 + auVar123._16_8_;
            plVar1[3] = auVar117._24_8_ + lVar77 + auVar123._24_8_;
            plVar1 = (long *)(lVar2 + 0x60 + lVar85);
            *plVar1 = auVar126._0_8_ + lVar77 + auVar93._0_8_;
            plVar1[1] = auVar126._8_8_ + lVar77 + auVar93._8_8_;
            plVar1[2] = auVar126._16_8_ + lVar77 + auVar93._16_8_;
            plVar1[3] = auVar126._24_8_ + lVar77 + auVar93._24_8_;
            lVar85 = lVar85 + 0x80;
          } while ((ulong)(uVar83 >> 4 & 0x7ffffff) << 7 != lVar85);
          if ((uVar83 & 0x7ffffff0) == uVar83) goto code_r0x0033e00f;
          uVar81 = uVar78;
          if ((uVar83 & 0xc) == 0) goto code_r0x0033ddfe;
        }
        lVar72 = _UNK_005e46f0;
        auVar91._8_8_ = lVar80;
        auVar91._0_8_ = lVar80;
        auVar91._16_8_ = lVar80;
        auVar91._24_8_ = lVar80;
        uVar78 = (ulong)(uVar83 & 0x7ffffffc);
        auVar111 = vpsrlq_avx2(auVar91,0x20);
        auVar104._8_8_ = uVar81;
        auVar104._0_8_ = uVar81;
        auVar104._16_8_ = uVar81;
        auVar104._24_8_ = uVar81;
        auVar118 = vpor_avx2(auVar104,_UNK_005e2b20);
        do {
          auVar117 = vpsrlq_avx2(auVar118,0x20);
          auVar119 = vpmuludq_avx2(auVar118,auVar111);
          auVar117 = vpmuludq_avx2(auVar117,auVar91);
          auVar40._0_8_ = auVar119._0_8_ + auVar117._0_8_;
          auVar40._8_8_ = auVar119._8_8_ + auVar117._8_8_;
          auVar40._16_8_ = auVar119._16_8_ + auVar117._16_8_;
          auVar40._24_8_ = auVar119._24_8_ + auVar117._24_8_;
          auVar119 = vpmuludq_avx2(auVar118,auVar91);
          auVar41._0_8_ = auVar118._0_8_ + lVar72;
          auVar41._8_8_ = auVar118._8_8_ + lVar72;
          auVar41._16_8_ = auVar118._16_8_ + lVar72;
          auVar41._24_8_ = auVar118._24_8_ + lVar72;
          auVar118 = vpsllq_avx2(auVar40,0x20);
          plVar1 = (long *)(lVar2 + uVar81 * 8);
          *plVar1 = lVar77 + auVar119._0_8_ + auVar118._0_8_;
          plVar1[1] = lVar77 + auVar119._8_8_ + auVar118._8_8_;
          plVar1[2] = lVar77 + auVar119._16_8_ + auVar118._16_8_;
          plVar1[3] = lVar77 + auVar119._24_8_ + auVar118._24_8_;
          uVar81 = uVar81 + 4;
          auVar118 = auVar41;
        } while (uVar78 != uVar81);
        if ((uVar83 & 0x7ffffffc) == uVar83) goto code_r0x0033e00f;
      }
code_r0x0033ddfe:
      lVar82 = lVar82 + uVar78 * lVar80 + lVar84;
      do {
        *(long *)(lVar2 + uVar78 * 8) = lVar82;
        uVar78 = uVar78 + 1;
        lVar82 = lVar82 + lVar80;
      } while (uVar83 != uVar78);
    }
  }
  else {
    iVar87 = param_1[0x18];
    if ((int)param_1[0x18] < iVar79) {
      iVar87 = iVar79;
    }
    param_1[0x18] = iVar87;
    lVar75 = _UNK_005e4730;
    lVar74 = _UNK_005e46f0;
    lVar73 = _UNK_005e3ff0;
    lVar72 = _UNK_005e3fe8;
    if (0 < (int)param_8) {
      lVar80 = (long)param_3[2];
      lVar2 = *(long *)(param_1 + 0x1a) + (long)(param_7 - iVar76) * 8;
      if (param_8 < 4) {
        uVar78 = 0;
      }
      else {
        if (param_8 < 0x10) {
          uVar81 = 0;
        }
        else {
          auVar110._8_8_ = lVar80;
          auVar110._0_8_ = lVar80;
          auVar110._16_8_ = lVar80;
          auVar110._24_8_ = lVar80;
          lVar85 = *(long *)(param_1 + 0x1a) + 0x60 + (long)(param_7 - iVar76) * 8;
          lVar86 = 0;
          uVar78 = (ulong)(param_8 & 0x7ffffff0);
          auVar118 = vpsrlq_avx2(auVar110,0x20);
          auVar49 = _UNK_005e2b20;
          do {
            auVar119 = vpsrlq_avx2(auVar49,0x20);
            auVar111 = vpmuludq_avx2(auVar49,auVar118);
            lVar113 = auVar49._0_8_;
            auVar42._0_8_ = lVar113 + lVar74;
            lVar114 = auVar49._8_8_;
            auVar42._8_8_ = lVar114 + lVar74;
            lVar115 = auVar49._16_8_;
            auVar42._16_8_ = lVar115 + lVar74;
            lVar116 = auVar49._24_8_;
            auVar42._24_8_ = lVar116 + lVar74;
            auVar43._0_8_ = lVar113 + lVar72;
            auVar43._8_8_ = lVar114 + lVar72;
            auVar43._16_8_ = lVar115 + lVar72;
            auVar43._24_8_ = lVar116 + lVar72;
            auVar44._0_8_ = lVar113 + lVar73;
            auVar44._8_8_ = lVar114 + lVar73;
            auVar44._16_8_ = lVar115 + lVar73;
            auVar44._24_8_ = lVar116 + lVar73;
            auVar119 = vpmuludq_avx2(auVar119,auVar110);
            auVar117 = vpsrlq_avx2(auVar42,0x20);
            auVar126 = vpsrlq_avx2(auVar43,0x20);
            auVar93 = vpsrlq_avx2(auVar44,0x20);
            auVar117 = vpmuludq_avx2(auVar117,auVar110);
            auVar126 = vpmuludq_avx2(auVar126,auVar110);
            auVar93 = vpmuludq_avx2(auVar93,auVar110);
            auVar45._0_8_ = auVar111._0_8_ + auVar119._0_8_;
            auVar45._8_8_ = auVar111._8_8_ + auVar119._8_8_;
            auVar45._16_8_ = auVar111._16_8_ + auVar119._16_8_;
            auVar45._24_8_ = auVar111._24_8_ + auVar119._24_8_;
            auVar111 = vpmuludq_avx2(auVar42,auVar118);
            auVar119 = vpmuludq_avx2(auVar42,auVar110);
            auVar122 = vpsllq_avx2(auVar45,0x20);
            auVar46._0_8_ = auVar111._0_8_ + auVar117._0_8_;
            auVar46._8_8_ = auVar111._8_8_ + auVar117._8_8_;
            auVar46._16_8_ = auVar111._16_8_ + auVar117._16_8_;
            auVar46._24_8_ = auVar111._24_8_ + auVar117._24_8_;
            auVar111 = vpmuludq_avx2(auVar43,auVar118);
            auVar117 = vpmuludq_avx2(auVar43,auVar110);
            auVar123 = vpsllq_avx2(auVar46,0x20);
            auVar47._0_8_ = auVar111._0_8_ + auVar126._0_8_;
            auVar47._8_8_ = auVar111._8_8_ + auVar126._8_8_;
            auVar47._16_8_ = auVar111._16_8_ + auVar126._16_8_;
            auVar47._24_8_ = auVar111._24_8_ + auVar126._24_8_;
            auVar111 = vpmuludq_avx2(auVar44,auVar118);
            auVar126 = vpmuludq_avx2(auVar44,auVar110);
            auVar120 = vpsllq_avx2(auVar47,0x20);
            auVar48._0_8_ = auVar111._0_8_ + auVar93._0_8_;
            auVar48._8_8_ = auVar111._8_8_ + auVar93._8_8_;
            auVar48._16_8_ = auVar111._16_8_ + auVar93._16_8_;
            auVar48._24_8_ = auVar111._24_8_ + auVar93._24_8_;
            auVar111 = vpmuludq_avx2(auVar49,auVar110);
            auVar49._0_8_ = lVar75 + lVar113;
            auVar49._8_8_ = lVar75 + lVar114;
            auVar49._16_8_ = lVar75 + lVar115;
            auVar49._24_8_ = lVar75 + lVar116;
            auVar93 = vpsllq_avx2(auVar48,0x20);
            plVar1 = (long *)(lVar85 + -0x60 + lVar86);
            *plVar1 = lVar77 + auVar111._0_8_ + auVar122._0_8_;
            plVar1[1] = lVar77 + auVar111._8_8_ + auVar122._8_8_;
            plVar1[2] = lVar77 + auVar111._16_8_ + auVar122._16_8_;
            plVar1[3] = lVar77 + auVar111._24_8_ + auVar122._24_8_;
            plVar1 = (long *)(lVar85 + -0x40 + lVar86);
            *plVar1 = lVar77 + auVar119._0_8_ + auVar123._0_8_;
            plVar1[1] = lVar77 + auVar119._8_8_ + auVar123._8_8_;
            plVar1[2] = lVar77 + auVar119._16_8_ + auVar123._16_8_;
            plVar1[3] = lVar77 + auVar119._24_8_ + auVar123._24_8_;
            plVar1 = (long *)(lVar85 + -0x20 + lVar86);
            *plVar1 = lVar77 + auVar117._0_8_ + auVar120._0_8_;
            plVar1[1] = lVar77 + auVar117._8_8_ + auVar120._8_8_;
            plVar1[2] = lVar77 + auVar117._16_8_ + auVar120._16_8_;
            plVar1[3] = lVar77 + auVar117._24_8_ + auVar120._24_8_;
            plVar1 = (long *)(lVar85 + lVar86);
            *plVar1 = lVar77 + auVar126._0_8_ + auVar93._0_8_;
            plVar1[1] = lVar77 + auVar126._8_8_ + auVar93._8_8_;
            plVar1[2] = lVar77 + auVar126._16_8_ + auVar93._16_8_;
            plVar1[3] = lVar77 + auVar126._24_8_ + auVar93._24_8_;
            lVar86 = lVar86 + 0x80;
          } while ((ulong)(param_8 >> 4 & 0x7ffffff) << 7 != lVar86);
          if ((param_8 & 0x7ffffff0) == param_8) goto code_r0x0033e00f;
          uVar81 = uVar78;
          if ((param_8 & 0xc) == 0) goto code_r0x0033dfe9;
        }
        lVar72 = _UNK_005e46f0;
        auVar105._8_8_ = lVar80;
        auVar105._0_8_ = lVar80;
        auVar105._16_8_ = lVar80;
        auVar105._24_8_ = lVar80;
        uVar78 = (ulong)(param_8 & 0x7ffffffc);
        auVar111 = vpsrlq_avx2(auVar105,0x20);
        auVar92._8_8_ = uVar81;
        auVar92._0_8_ = uVar81;
        auVar92._16_8_ = uVar81;
        auVar92._24_8_ = uVar81;
        auVar118 = vpor_avx2(auVar92,_UNK_005e2b20);
        do {
          auVar117 = vpsrlq_avx2(auVar118,0x20);
          auVar119 = vpmuludq_avx2(auVar118,auVar111);
          auVar117 = vpmuludq_avx2(auVar117,auVar105);
          auVar50._0_8_ = auVar119._0_8_ + auVar117._0_8_;
          auVar50._8_8_ = auVar119._8_8_ + auVar117._8_8_;
          auVar50._16_8_ = auVar119._16_8_ + auVar117._16_8_;
          auVar50._24_8_ = auVar119._24_8_ + auVar117._24_8_;
          auVar119 = vpmuludq_avx2(auVar118,auVar105);
          auVar51._0_8_ = auVar118._0_8_ + lVar72;
          auVar51._8_8_ = auVar118._8_8_ + lVar72;
          auVar51._16_8_ = auVar118._16_8_ + lVar72;
          auVar51._24_8_ = auVar118._24_8_ + lVar72;
          auVar118 = vpsllq_avx2(auVar50,0x20);
          plVar1 = (long *)(lVar2 + uVar81 * 8);
          *plVar1 = lVar77 + auVar119._0_8_ + auVar118._0_8_;
          plVar1[1] = lVar77 + auVar119._8_8_ + auVar118._8_8_;
          plVar1[2] = lVar77 + auVar119._16_8_ + auVar118._16_8_;
          plVar1[3] = lVar77 + auVar119._24_8_ + auVar118._24_8_;
          uVar81 = uVar81 + 4;
          auVar118 = auVar51;
        } while (uVar78 != uVar81);
        if ((param_8 & 0x7ffffffc) == param_8) goto code_r0x0033e00f;
      }
code_r0x0033dfe9:
      lVar82 = lVar82 + uVar78 * lVar80 + lVar84;
      do {
        *(long *)(lVar2 + uVar78 * 8) = lVar82;
        uVar78 = uVar78 + 1;
        lVar82 = lVar82 + lVar80;
      } while (param_8 != uVar78);
    }
  }
code_r0x0033e00f:
  lVar82 = param_2[3];
  if (lVar82 == 0) {
    return 0;
  }
  uVar83 = param_1[0x1e];
  iVar76 = 0;
  if (param_9 == 0) {
    iVar76 = param_5;
  }
  lVar84 = (long)(iVar76 * param_3[3]);
  iVar76 = param_1[0x1f];
  lVar77 = lVar82 + lVar84;
  iVar87 = (param_6 + param_5) - iVar76;
  if (iVar87 <= (int)uVar83 && iVar76 <= param_5) {
    iVar79 = param_1[0x20];
    if ((int)param_1[0x20] < iVar87) {
      iVar79 = iVar87;
    }
    param_1[0x20] = iVar79;
    lVar75 = _UNK_005e4730;
    lVar74 = _UNK_005e46f0;
    lVar73 = _UNK_005e3ff0;
    lVar72 = _UNK_005e3fe8;
    if ((int)param_6 < 1) {
      return 0;
    }
    lVar80 = (long)param_3[3];
    lVar2 = *(long *)(param_1 + 0x22) + (long)(param_5 - iVar76) * 8;
    if (param_6 < 4) {
      uVar78 = 0;
    }
    else {
      if (param_6 < 0x10) {
        uVar81 = 0;
      }
      else {
        auVar112._8_8_ = lVar80;
        auVar112._0_8_ = lVar80;
        auVar112._16_8_ = lVar80;
        auVar112._24_8_ = lVar80;
        lVar85 = *(long *)(param_1 + 0x22) + 0x60 + (long)(param_5 - iVar76) * 8;
        lVar86 = 0;
        uVar78 = (ulong)(param_6 & 0x7ffffff0);
        auVar118 = vpsrlq_avx2(auVar112,0x20);
        auVar69 = _UNK_005e2b20;
        do {
          auVar119 = vpsrlq_avx2(auVar69,0x20);
          auVar111 = vpmuludq_avx2(auVar69,auVar118);
          lVar113 = auVar69._0_8_;
          auVar62._0_8_ = lVar113 + lVar74;
          lVar114 = auVar69._8_8_;
          auVar62._8_8_ = lVar114 + lVar74;
          lVar115 = auVar69._16_8_;
          auVar62._16_8_ = lVar115 + lVar74;
          lVar116 = auVar69._24_8_;
          auVar62._24_8_ = lVar116 + lVar74;
          auVar63._0_8_ = lVar113 + lVar72;
          auVar63._8_8_ = lVar114 + lVar72;
          auVar63._16_8_ = lVar115 + lVar72;
          auVar63._24_8_ = lVar116 + lVar72;
          auVar64._0_8_ = lVar113 + lVar73;
          auVar64._8_8_ = lVar114 + lVar73;
          auVar64._16_8_ = lVar115 + lVar73;
          auVar64._24_8_ = lVar116 + lVar73;
          auVar119 = vpmuludq_avx2(auVar119,auVar112);
          auVar117 = vpsrlq_avx2(auVar62,0x20);
          auVar126 = vpsrlq_avx2(auVar63,0x20);
          auVar93 = vpsrlq_avx2(auVar64,0x20);
          auVar117 = vpmuludq_avx2(auVar117,auVar112);
          auVar126 = vpmuludq_avx2(auVar126,auVar112);
          auVar93 = vpmuludq_avx2(auVar93,auVar112);
          auVar65._0_8_ = auVar111._0_8_ + auVar119._0_8_;
          auVar65._8_8_ = auVar111._8_8_ + auVar119._8_8_;
          auVar65._16_8_ = auVar111._16_8_ + auVar119._16_8_;
          auVar65._24_8_ = auVar111._24_8_ + auVar119._24_8_;
          auVar111 = vpmuludq_avx2(auVar62,auVar118);
          auVar119 = vpmuludq_avx2(auVar62,auVar112);
          auVar122 = vpsllq_avx2(auVar65,0x20);
          auVar66._0_8_ = auVar111._0_8_ + auVar117._0_8_;
          auVar66._8_8_ = auVar111._8_8_ + auVar117._8_8_;
          auVar66._16_8_ = auVar111._16_8_ + auVar117._16_8_;
          auVar66._24_8_ = auVar111._24_8_ + auVar117._24_8_;
          auVar111 = vpmuludq_avx2(auVar63,auVar118);
          auVar117 = vpmuludq_avx2(auVar63,auVar112);
          auVar123 = vpsllq_avx2(auVar66,0x20);
          auVar67._0_8_ = auVar111._0_8_ + auVar126._0_8_;
          auVar67._8_8_ = auVar111._8_8_ + auVar126._8_8_;
          auVar67._16_8_ = auVar111._16_8_ + auVar126._16_8_;
          auVar67._24_8_ = auVar111._24_8_ + auVar126._24_8_;
          auVar111 = vpmuludq_avx2(auVar64,auVar118);
          auVar126 = vpmuludq_avx2(auVar64,auVar112);
          auVar120 = vpsllq_avx2(auVar67,0x20);
          auVar68._0_8_ = auVar111._0_8_ + auVar93._0_8_;
          auVar68._8_8_ = auVar111._8_8_ + auVar93._8_8_;
          auVar68._16_8_ = auVar111._16_8_ + auVar93._16_8_;
          auVar68._24_8_ = auVar111._24_8_ + auVar93._24_8_;
          auVar111 = vpmuludq_avx2(auVar69,auVar112);
          auVar69._0_8_ = lVar75 + lVar113;
          auVar69._8_8_ = lVar75 + lVar114;
          auVar69._16_8_ = lVar75 + lVar115;
          auVar69._24_8_ = lVar75 + lVar116;
          auVar93 = vpsllq_avx2(auVar68,0x20);
          plVar1 = (long *)(lVar85 + -0x60 + lVar86);
          *plVar1 = lVar77 + auVar111._0_8_ + auVar122._0_8_;
          plVar1[1] = lVar77 + auVar111._8_8_ + auVar122._8_8_;
          plVar1[2] = lVar77 + auVar111._16_8_ + auVar122._16_8_;
          plVar1[3] = lVar77 + auVar111._24_8_ + auVar122._24_8_;
          plVar1 = (long *)(lVar85 + -0x40 + lVar86);
          *plVar1 = lVar77 + auVar119._0_8_ + auVar123._0_8_;
          plVar1[1] = lVar77 + auVar119._8_8_ + auVar123._8_8_;
          plVar1[2] = lVar77 + auVar119._16_8_ + auVar123._16_8_;
          plVar1[3] = lVar77 + auVar119._24_8_ + auVar123._24_8_;
          plVar1 = (long *)(lVar85 + -0x20 + lVar86);
          *plVar1 = lVar77 + auVar117._0_8_ + auVar120._0_8_;
          plVar1[1] = lVar77 + auVar117._8_8_ + auVar120._8_8_;
          plVar1[2] = lVar77 + auVar117._16_8_ + auVar120._16_8_;
          plVar1[3] = lVar77 + auVar117._24_8_ + auVar120._24_8_;
          plVar1 = (long *)(lVar85 + lVar86);
          *plVar1 = lVar77 + auVar126._0_8_ + auVar93._0_8_;
          plVar1[1] = lVar77 + auVar126._8_8_ + auVar93._8_8_;
          plVar1[2] = lVar77 + auVar126._16_8_ + auVar93._16_8_;
          plVar1[3] = lVar77 + auVar126._24_8_ + auVar93._24_8_;
          lVar86 = lVar86 + 0x80;
        } while ((ulong)(param_6 >> 4 & 0x7ffffff) << 7 != lVar86);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return 0;
        }
        uVar81 = uVar78;
        if ((param_6 & 0xc) == 0) goto code_r0x0033e4ba;
      }
      lVar72 = _UNK_005e46f0;
      auVar108._8_8_ = lVar80;
      auVar108._0_8_ = lVar80;
      auVar108._16_8_ = lVar80;
      auVar108._24_8_ = lVar80;
      uVar78 = (ulong)(param_6 & 0x7ffffffc);
      auVar111 = vpsrlq_avx2(auVar108,0x20);
      auVar95._8_8_ = uVar81;
      auVar95._0_8_ = uVar81;
      auVar95._16_8_ = uVar81;
      auVar95._24_8_ = uVar81;
      auVar118 = vpor_avx2(auVar95,_UNK_005e2b20);
      do {
        auVar117 = vpsrlq_avx2(auVar118,0x20);
        auVar119 = vpmuludq_avx2(auVar118,auVar111);
        auVar117 = vpmuludq_avx2(auVar117,auVar108);
        auVar70._0_8_ = auVar119._0_8_ + auVar117._0_8_;
        auVar70._8_8_ = auVar119._8_8_ + auVar117._8_8_;
        auVar70._16_8_ = auVar119._16_8_ + auVar117._16_8_;
        auVar70._24_8_ = auVar119._24_8_ + auVar117._24_8_;
        auVar119 = vpmuludq_avx2(auVar118,auVar108);
        auVar71._0_8_ = auVar118._0_8_ + lVar72;
        auVar71._8_8_ = auVar118._8_8_ + lVar72;
        auVar71._16_8_ = auVar118._16_8_ + lVar72;
        auVar71._24_8_ = auVar118._24_8_ + lVar72;
        auVar118 = vpsllq_avx2(auVar70,0x20);
        plVar1 = (long *)(lVar2 + uVar81 * 8);
        *plVar1 = lVar77 + auVar119._0_8_ + auVar118._0_8_;
        plVar1[1] = lVar77 + auVar119._8_8_ + auVar118._8_8_;
        plVar1[2] = lVar77 + auVar119._16_8_ + auVar118._16_8_;
        plVar1[3] = lVar77 + auVar119._24_8_ + auVar118._24_8_;
        uVar81 = uVar81 + 4;
        auVar118 = auVar71;
      } while (uVar78 != uVar81);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return 0;
      }
    }
code_r0x0033e4ba:
    lVar82 = lVar82 + uVar78 * lVar80 + lVar84;
    do {
      *(long *)(lVar2 + uVar78 * 8) = lVar82;
      uVar78 = uVar78 + 1;
      lVar82 = lVar82 + lVar80;
    } while (param_6 != uVar78);
    return 0;
  }
  param_1[0x1f] = param_5;
  if ((int)param_6 < (int)uVar83) {
    uVar83 = param_6;
  }
  param_1[0x20] = uVar83;
  lVar75 = _UNK_005e4730;
  lVar74 = _UNK_005e46f0;
  lVar73 = _UNK_005e3ff0;
  lVar72 = _UNK_005e3fe8;
  if ((int)uVar83 < 1) {
    return 0;
  }
  lVar80 = (long)param_3[3];
  lVar2 = *(long *)(param_1 + 0x22);
  if (uVar83 < 4) {
    uVar78 = 0;
  }
  else {
    if (uVar83 < 0x10) {
      uVar81 = 0;
    }
    else {
      auVar106._8_8_ = lVar80;
      auVar106._0_8_ = lVar80;
      auVar106._16_8_ = lVar80;
      auVar106._24_8_ = lVar80;
      lVar85 = 0;
      uVar78 = (ulong)(uVar83 & 0x7ffffff0);
      auVar118 = vpsrlq_avx2(auVar106,0x20);
      auVar59 = _UNK_005e2b20;
      do {
        auVar119 = vpsrlq_avx2(auVar59,0x20);
        auVar111 = vpmuludq_avx2(auVar59,auVar118);
        lVar86 = auVar59._0_8_;
        auVar52._0_8_ = lVar86 + lVar74;
        lVar113 = auVar59._8_8_;
        auVar52._8_8_ = lVar113 + lVar74;
        lVar114 = auVar59._16_8_;
        auVar52._16_8_ = lVar114 + lVar74;
        lVar115 = auVar59._24_8_;
        auVar52._24_8_ = lVar115 + lVar74;
        auVar53._0_8_ = lVar86 + lVar72;
        auVar53._8_8_ = lVar113 + lVar72;
        auVar53._16_8_ = lVar114 + lVar72;
        auVar53._24_8_ = lVar115 + lVar72;
        auVar54._0_8_ = lVar86 + lVar73;
        auVar54._8_8_ = lVar113 + lVar73;
        auVar54._16_8_ = lVar114 + lVar73;
        auVar54._24_8_ = lVar115 + lVar73;
        auVar119 = vpmuludq_avx2(auVar119,auVar106);
        auVar117 = vpsrlq_avx2(auVar52,0x20);
        auVar126 = vpsrlq_avx2(auVar53,0x20);
        auVar93 = vpsrlq_avx2(auVar54,0x20);
        auVar117 = vpmuludq_avx2(auVar117,auVar106);
        auVar126 = vpmuludq_avx2(auVar126,auVar106);
        auVar93 = vpmuludq_avx2(auVar93,auVar106);
        auVar55._0_8_ = auVar111._0_8_ + auVar119._0_8_;
        auVar55._8_8_ = auVar111._8_8_ + auVar119._8_8_;
        auVar55._16_8_ = auVar111._16_8_ + auVar119._16_8_;
        auVar55._24_8_ = auVar111._24_8_ + auVar119._24_8_;
        auVar111 = vpmuludq_avx2(auVar52,auVar118);
        auVar119 = vpmuludq_avx2(auVar52,auVar106);
        auVar120 = vpsllq_avx2(auVar55,0x20);
        auVar56._0_8_ = auVar111._0_8_ + auVar117._0_8_;
        auVar56._8_8_ = auVar111._8_8_ + auVar117._8_8_;
        auVar56._16_8_ = auVar111._16_8_ + auVar117._16_8_;
        auVar56._24_8_ = auVar111._24_8_ + auVar117._24_8_;
        auVar111 = vpmuludq_avx2(auVar53,auVar118);
        auVar117 = vpmuludq_avx2(auVar53,auVar106);
        auVar122 = vpsllq_avx2(auVar56,0x20);
        auVar57._0_8_ = auVar111._0_8_ + auVar126._0_8_;
        auVar57._8_8_ = auVar111._8_8_ + auVar126._8_8_;
        auVar57._16_8_ = auVar111._16_8_ + auVar126._16_8_;
        auVar57._24_8_ = auVar111._24_8_ + auVar126._24_8_;
        auVar111 = vpmuludq_avx2(auVar54,auVar118);
        auVar126 = vpmuludq_avx2(auVar54,auVar106);
        auVar123 = vpsllq_avx2(auVar57,0x20);
        auVar58._0_8_ = auVar111._0_8_ + auVar93._0_8_;
        auVar58._8_8_ = auVar111._8_8_ + auVar93._8_8_;
        auVar58._16_8_ = auVar111._16_8_ + auVar93._16_8_;
        auVar58._24_8_ = auVar111._24_8_ + auVar93._24_8_;
        auVar111 = vpmuludq_avx2(auVar59,auVar106);
        auVar59._0_8_ = lVar75 + lVar86;
        auVar59._8_8_ = lVar75 + lVar113;
        auVar59._16_8_ = lVar75 + lVar114;
        auVar59._24_8_ = lVar75 + lVar115;
        auVar93 = vpsllq_avx2(auVar58,0x20);
        plVar1 = (long *)(lVar2 + lVar85);
        *plVar1 = auVar111._0_8_ + lVar77 + auVar120._0_8_;
        plVar1[1] = auVar111._8_8_ + lVar77 + auVar120._8_8_;
        plVar1[2] = auVar111._16_8_ + lVar77 + auVar120._16_8_;
        plVar1[3] = auVar111._24_8_ + lVar77 + auVar120._24_8_;
        plVar1 = (long *)(lVar2 + 0x20 + lVar85);
        *plVar1 = auVar119._0_8_ + lVar77 + auVar122._0_8_;
        plVar1[1] = auVar119._8_8_ + lVar77 + auVar122._8_8_;
        plVar1[2] = auVar119._16_8_ + lVar77 + auVar122._16_8_;
        plVar1[3] = auVar119._24_8_ + lVar77 + auVar122._24_8_;
        plVar1 = (long *)(lVar2 + 0x40 + lVar85);
        *plVar1 = auVar117._0_8_ + lVar77 + auVar123._0_8_;
        plVar1[1] = auVar117._8_8_ + lVar77 + auVar123._8_8_;
        plVar1[2] = auVar117._16_8_ + lVar77 + auVar123._16_8_;
        plVar1[3] = auVar117._24_8_ + lVar77 + auVar123._24_8_;
        plVar1 = (long *)(lVar2 + 0x60 + lVar85);
        *plVar1 = auVar126._0_8_ + lVar77 + auVar93._0_8_;
        plVar1[1] = auVar126._8_8_ + lVar77 + auVar93._8_8_;
        plVar1[2] = auVar126._16_8_ + lVar77 + auVar93._16_8_;
        plVar1[3] = auVar126._24_8_ + lVar77 + auVar93._24_8_;
        lVar85 = lVar85 + 0x80;
      } while ((ulong)(uVar83 >> 4 & 0x7ffffff) << 7 != lVar85);
      if ((uVar83 & 0x7ffffff0) == uVar83) {
        return 0;
      }
      uVar81 = uVar78;
      if ((uVar83 & 0xc) == 0) goto code_r0x0033e2ce;
    }
    lVar72 = _UNK_005e46f0;
    auVar94._8_8_ = lVar80;
    auVar94._0_8_ = lVar80;
    auVar94._16_8_ = lVar80;
    auVar94._24_8_ = lVar80;
    uVar78 = (ulong)(uVar83 & 0x7ffffffc);
    auVar111 = vpsrlq_avx2(auVar94,0x20);
    auVar107._8_8_ = uVar81;
    auVar107._0_8_ = uVar81;
    auVar107._16_8_ = uVar81;
    auVar107._24_8_ = uVar81;
    auVar118 = vpor_avx2(auVar107,_UNK_005e2b20);
    do {
      auVar117 = vpsrlq_avx2(auVar118,0x20);
      auVar119 = vpmuludq_avx2(auVar118,auVar111);
      auVar117 = vpmuludq_avx2(auVar117,auVar94);
      auVar60._0_8_ = auVar119._0_8_ + auVar117._0_8_;
      auVar60._8_8_ = auVar119._8_8_ + auVar117._8_8_;
      auVar60._16_8_ = auVar119._16_8_ + auVar117._16_8_;
      auVar60._24_8_ = auVar119._24_8_ + auVar117._24_8_;
      auVar119 = vpmuludq_avx2(auVar118,auVar94);
      auVar61._0_8_ = auVar118._0_8_ + lVar72;
      auVar61._8_8_ = auVar118._8_8_ + lVar72;
      auVar61._16_8_ = auVar118._16_8_ + lVar72;
      auVar61._24_8_ = auVar118._24_8_ + lVar72;
      auVar118 = vpsllq_avx2(auVar60,0x20);
      plVar1 = (long *)(lVar2 + uVar81 * 8);
      *plVar1 = lVar77 + auVar119._0_8_ + auVar118._0_8_;
      plVar1[1] = lVar77 + auVar119._8_8_ + auVar118._8_8_;
      plVar1[2] = lVar77 + auVar119._16_8_ + auVar118._16_8_;
      plVar1[3] = lVar77 + auVar119._24_8_ + auVar118._24_8_;
      uVar81 = uVar81 + 4;
      auVar118 = auVar61;
    } while (uVar78 != uVar81);
    if ((uVar83 & 0x7ffffffc) == uVar83) {
      return 0;
    }
  }
code_r0x0033e2ce:
  lVar82 = lVar82 + uVar78 * lVar80 + lVar84;
  do {
    *(long *)(lVar2 + uVar78 * 8) = lVar82;
    uVar78 = uVar78 + 1;
    lVar82 = lVar82 + lVar80;
  } while (uVar83 != uVar78);
  return 0;
}

