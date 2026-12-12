/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong swr_convert(long param_1,long *param_2,uint param_3,long *param_4,ulong param_5)

{
  long *plVar1;
  undefined1 (*pauVar2) [32];
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined1 (*pauVar6) [24];
  undefined1 (*pauVar7) [24];
  long lVar8;
  code *pcVar9;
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
  undefined1 auVar63 [24];
  undefined1 auVar64 [24];
  undefined1 auVar65 [24];
  undefined1 auVar66 [24];
  long lVar67;
  long lVar68;
  long lVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  uint uVar81;
  int iVar82;
  uint uVar83;
  ulong uVar84;
  long lVar85;
  int iVar86;
  uint uVar87;
  int iVar88;
  ulong uVar89;
  uint uVar90;
  ulong uVar91;
  ulong uVar92;
  long lVar93;
  ulong uVar94;
  long lVar95;
  long lVar96;
  ulong uVar97;
  bool bVar98;
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [32];
  undefined1 auVar102 [32];
  undefined1 auVar103 [32];
  undefined1 auVar104 [32];
  undefined1 auVar105 [32];
  long lVar106;
  long lVar109;
  long lVar110;
  long lVar111;
  undefined1 auVar107 [32];
  undefined1 auVar108 [32];
  undefined1 auVar112 [32];
  undefined1 auVar113 [32];
  undefined1 auVar114 [32];
  long lVar115;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [32];
  undefined1 auVar119 [32];
  undefined1 auVar120 [32];
  undefined1 auVar121 [32];
  undefined1 auVar122 [32];
  undefined1 auVar123 [32];
  undefined1 auVar124 [32];
  undefined1 auVar125 [32];
  undefined1 auVar126 [32];
  undefined1 auVar127 [32];
  undefined1 auVar128 [32];
  long alStack_2d8 [12];
  long lStack_278;
  undefined *puStack_270;
  ulong auStack_268 [2];
  long alStack_258 [4];
  long alStack_238 [4];
  long alStack_218 [4];
  long alStack_1f8 [53];
  uint uStack_50;
  int iStack_4c;
  
  if (*(int *)(param_1 + 0x3ab8) == 0) {
    puStack_270 = &UNK_004a00df;
    av_log(param_1,0x10,&UNK_005a8b5f);
    return 0xffffffea;
  }
  uVar81 = *(uint *)(param_1 + 0x3f30);
  if ((int)uVar81 < 1) {
code_r0x004a0230:
    lVar115 = _UNK_005e4730;
    lVar96 = _UNK_005e46f0;
    lVar95 = _UNK_005e3ff0;
    lVar85 = _UNK_005e3fe8;
    plVar1 = (long *)(param_1 + 0x2e10);
    if (param_4 == (long *)0x0) {
      if (*(long *)(param_1 + 0x3f58) == 0) {
        if (*(int *)(param_1 + 0x3f14) == 0) goto code_r0x004a137c;
      }
      else {
        if (*(int *)(param_1 + 0x3f1c) == 0) {
          puStack_270 = &UNK_004a02ca;
          (**(code **)(*(long *)(param_1 + 0x3f60) + 0x18))();
        }
        *(undefined8 *)(param_1 + 0x3f18) = 0x100000000;
      }
    }
    else {
      uVar81 = *(uint *)(param_1 + 0x3018);
      uVar89 = (ulong)uVar81;
      if (*(int *)(param_1 + 0x3024) == 0) {
        if (0 < (int)uVar81) {
          uVar84 = (ulong)*(int *)(param_1 + 0x301c);
          if ((uVar81 < 4) ||
             ((plVar1 < param_4 + 1 && (param_4 < (long *)(param_1 + 0x2e10 + uVar89 * 8))))) {
            uVar91 = 0;
          }
          else {
            if (uVar81 < 0x10) {
              uVar92 = 0;
            }
            else {
              lVar8 = *param_4;
              auVar118._8_8_ = uVar84;
              auVar118._0_8_ = uVar84;
              auVar118._16_8_ = uVar84;
              auVar118._24_8_ = uVar84;
              lVar93 = 0;
              auStack_268[1] = 0;
              uVar91 = (ulong)(uVar81 & 0x7ffffff0);
              auVar126 = vpsrlq_avx2(auVar118,0x20);
              auVar114 = _UNK_005e2b20;
              do {
                auVar121 = vpsrlq_avx2(auVar114,0x20);
                auVar123 = vpmuludq_avx2(auVar114,auVar126);
                lVar106 = auVar114._0_8_;
                auVar119._0_8_ = lVar106 + lVar96;
                lVar109 = auVar114._8_8_;
                auVar119._8_8_ = lVar109 + lVar96;
                lVar110 = auVar114._16_8_;
                auVar119._16_8_ = lVar110 + lVar96;
                lVar111 = auVar114._24_8_;
                auVar119._24_8_ = lVar111 + lVar96;
                auVar128._0_8_ = lVar106 + lVar85;
                auVar128._8_8_ = lVar109 + lVar85;
                auVar128._16_8_ = lVar110 + lVar85;
                auVar128._24_8_ = lVar111 + lVar85;
                auVar101._0_8_ = lVar106 + lVar95;
                auVar101._8_8_ = lVar109 + lVar95;
                auVar101._16_8_ = lVar110 + lVar95;
                auVar101._24_8_ = lVar111 + lVar95;
                auVar124 = vpmuludq_avx2(auVar121,auVar118);
                auVar125 = vpsrlq_avx2(auVar119,0x20);
                auVar127 = vpsrlq_avx2(auVar128,0x20);
                auVar121 = vpsrlq_avx2(auVar101,0x20);
                auVar125 = vpmuludq_avx2(auVar125,auVar118);
                auVar127 = vpmuludq_avx2(auVar127,auVar118);
                auVar103 = vpmuludq_avx2(auVar121,auVar118);
                auVar121._0_8_ = auVar123._0_8_ + auVar124._0_8_;
                auVar121._8_8_ = auVar123._8_8_ + auVar124._8_8_;
                auVar121._16_8_ = auVar123._16_8_ + auVar124._16_8_;
                auVar121._24_8_ = auVar123._24_8_ + auVar124._24_8_;
                auVar124 = vpmuludq_avx2(auVar119,auVar126);
                auVar119 = vpmuludq_avx2(auVar119,auVar118);
                auVar120 = vpsllq_avx2(auVar121,0x20);
                auVar123._0_8_ = auVar124._0_8_ + auVar125._0_8_;
                auVar123._8_8_ = auVar124._8_8_ + auVar125._8_8_;
                auVar123._16_8_ = auVar124._16_8_ + auVar125._16_8_;
                auVar123._24_8_ = auVar124._24_8_ + auVar125._24_8_;
                auVar121 = vpmuludq_avx2(auVar128,auVar126);
                auVar128 = vpmuludq_avx2(auVar128,auVar118);
                auVar122 = vpsllq_avx2(auVar123,0x20);
                auVar124._0_8_ = auVar121._0_8_ + auVar127._0_8_;
                auVar124._8_8_ = auVar121._8_8_ + auVar127._8_8_;
                auVar124._16_8_ = auVar121._16_8_ + auVar127._16_8_;
                auVar124._24_8_ = auVar121._24_8_ + auVar127._24_8_;
                auVar121 = vpmuludq_avx2(auVar101,auVar126);
                auVar101 = vpmuludq_avx2(auVar101,auVar118);
                auVar124 = vpsllq_avx2(auVar124,0x20);
                auVar125._0_8_ = auVar121._0_8_ + auVar103._0_8_;
                auVar125._8_8_ = auVar121._8_8_ + auVar103._8_8_;
                auVar125._16_8_ = auVar121._16_8_ + auVar103._16_8_;
                auVar125._24_8_ = auVar121._24_8_ + auVar103._24_8_;
                auVar121 = vpmuludq_avx2(auVar114,auVar118);
                auVar114._0_8_ = lVar115 + lVar106;
                auVar114._8_8_ = lVar115 + lVar109;
                auVar114._16_8_ = lVar115 + lVar110;
                auVar114._24_8_ = lVar115 + lVar111;
                auVar123 = vpsllq_avx2(auVar125,0x20);
                auVar127._0_8_ = auVar101._0_8_ + lVar8 + auVar123._0_8_;
                auVar127._8_8_ = auVar101._8_8_ + lVar8 + auVar123._8_8_;
                auVar127._16_8_ = auVar101._16_8_ + lVar8 + auVar123._16_8_;
                auVar127._24_8_ = auVar101._24_8_ + lVar8 + auVar123._24_8_;
                plVar5 = (long *)(param_1 + 0x2e10 + lVar93);
                *plVar5 = auVar121._0_8_ + lVar8 + auVar120._0_8_;
                plVar5[1] = auVar121._8_8_ + lVar8 + auVar120._8_8_;
                plVar5[2] = auVar121._16_8_ + lVar8 + auVar120._16_8_;
                plVar5[3] = auVar121._24_8_ + lVar8 + auVar120._24_8_;
                plVar5 = (long *)(param_1 + 0x2e30 + lVar93);
                *plVar5 = auVar119._0_8_ + lVar8 + auVar122._0_8_;
                plVar5[1] = auVar119._8_8_ + lVar8 + auVar122._8_8_;
                plVar5[2] = auVar119._16_8_ + lVar8 + auVar122._16_8_;
                plVar5[3] = auVar119._24_8_ + lVar8 + auVar122._24_8_;
                plVar5 = (long *)(param_1 + 0x2e50 + lVar93);
                *plVar5 = auVar128._0_8_ + lVar8 + auVar124._0_8_;
                plVar5[1] = auVar128._8_8_ + lVar8 + auVar124._8_8_;
                plVar5[2] = auVar128._16_8_ + lVar8 + auVar124._16_8_;
                plVar5[3] = auVar128._24_8_ + lVar8 + auVar124._24_8_;
                *(undefined1 (*) [32])(param_1 + 0x2e70 + lVar93) = auVar127;
                lVar93 = lVar93 + 0x80;
              } while ((ulong)(uVar81 >> 4 & 0x7ffffff) << 7 != lVar93);
              auStack_268[0] = uVar84;
              if ((uVar81 & 0x7ffffff0) == uVar81) goto code_r0x004a0430;
              uVar92 = uVar91;
              if ((uVar81 & 0xc) == 0) goto code_r0x004a0313;
            }
            lVar95 = _UNK_005e46f0;
            lVar85 = *param_4;
            auVar126._8_8_ = uVar84;
            auVar126._0_8_ = uVar84;
            auVar126._16_8_ = uVar84;
            auVar126._24_8_ = uVar84;
            uVar91 = (ulong)(uVar81 & 0x7ffffffc);
            auVar118 = vpsrlq_avx2(auVar126,0x20);
            auVar103._8_8_ = uVar92;
            auVar103._0_8_ = uVar92;
            auVar103._16_8_ = uVar92;
            auVar103._24_8_ = uVar92;
            auVar114 = vpor_avx2(auVar103,_UNK_005e2b20);
            do {
              auVar128 = vpsrlq_avx2(auVar114,0x20);
              auVar119 = vpmuludq_avx2(auVar114,auVar118);
              auVar128 = vpmuludq_avx2(auVar128,auVar126);
              auVar120._0_8_ = auVar119._0_8_ + auVar128._0_8_;
              auVar120._8_8_ = auVar119._8_8_ + auVar128._8_8_;
              auVar120._16_8_ = auVar119._16_8_ + auVar128._16_8_;
              auVar120._24_8_ = auVar119._24_8_ + auVar128._24_8_;
              auVar119 = vpmuludq_avx2(auVar114,auVar126);
              auVar122._0_8_ = auVar114._0_8_ + lVar95;
              auVar122._8_8_ = auVar114._8_8_ + lVar95;
              auVar122._16_8_ = auVar114._16_8_ + lVar95;
              auVar122._24_8_ = auVar114._24_8_ + lVar95;
              auVar114 = vpsllq_avx2(auVar120,0x20);
              auVar14._0_8_ = lVar85 + auVar119._0_8_ + auVar114._0_8_;
              auVar14._8_8_ = lVar85 + auVar119._8_8_ + auVar114._8_8_;
              auVar14._16_8_ = lVar85 + auVar119._16_8_ + auVar114._16_8_;
              auVar14._24_8_ = lVar85 + auVar119._24_8_ + auVar114._24_8_;
              *(undefined1 (*) [32])(plVar1 + uVar92) = auVar14;
              uVar92 = uVar92 + 4;
              auVar114 = auVar122;
            } while (uVar91 != uVar92);
            if ((uVar81 & 0x7ffffffc) == uVar81) goto code_r0x004a0430;
          }
code_r0x004a0313:
          lVar85 = uVar91 * uVar84;
          do {
            lVar95 = *param_4 + lVar85;
            lVar85 = lVar85 + uVar84;
            plVar1[uVar91] = lVar95;
            uVar91 = uVar91 + 1;
          } while (uVar89 != uVar91);
        }
      }
      else if (0 < (int)uVar81) {
        if (uVar81 < 4) {
          uVar84 = 0;
        }
        else if ((param_1 - (long)param_4) + 0x2e10U < 0x80) {
          uVar84 = 0;
        }
        else {
          if (uVar81 < 0x10) {
            uVar91 = 0;
          }
          else {
            lVar85 = 0;
            uVar84 = (ulong)(uVar81 & 0x7ffffff0);
            do {
              puVar3 = (undefined8 *)((long)param_4 + lVar85 + 0x20);
              uVar70 = *puVar3;
              uVar71 = puVar3[1];
              uVar72 = puVar3[2];
              uVar73 = puVar3[3];
              puVar3 = (undefined8 *)((long)param_4 + lVar85 + 0x40);
              uVar74 = *puVar3;
              uVar75 = puVar3[1];
              uVar76 = puVar3[2];
              uVar77 = puVar3[3];
              auVar114 = *(undefined1 (*) [32])((long)param_4 + lVar85 + 0x60);
              *(undefined1 (*) [32])(param_1 + 0x2e10 + lVar85) =
                   *(undefined1 (*) [32])((long)param_4 + lVar85);
              puVar3 = (undefined8 *)(param_1 + 0x2e30 + lVar85);
              *puVar3 = uVar70;
              puVar3[1] = uVar71;
              puVar3[2] = uVar72;
              puVar3[3] = uVar73;
              puVar3 = (undefined8 *)(param_1 + 0x2e50 + lVar85);
              *puVar3 = uVar74;
              puVar3[1] = uVar75;
              puVar3[2] = uVar76;
              puVar3[3] = uVar77;
              *(undefined1 (*) [32])(param_1 + 0x2e70 + lVar85) = auVar114;
              lVar85 = lVar85 + 0x80;
            } while ((ulong)(uVar81 >> 4 & 0x7ffffff) << 7 != lVar85);
            if ((uVar81 & 0x7ffffff0) == uVar81) goto code_r0x004a0430;
            uVar91 = uVar84;
            if ((uVar81 & 0xc) == 0) goto code_r0x004a0420;
          }
          uVar84 = (ulong)(uVar81 & 0x7ffffffc);
          do {
            *(undefined1 (*) [32])(plVar1 + uVar91) = *(undefined1 (*) [32])(param_4 + uVar91);
            uVar91 = uVar91 + 4;
          } while (uVar84 != uVar91);
          if ((uVar81 & 0x7ffffffc) == uVar81) goto code_r0x004a0430;
        }
code_r0x004a0420:
        do {
          plVar1[uVar84] = param_4[uVar84];
          uVar84 = uVar84 + 1;
        } while (uVar89 != uVar84);
      }
    }
code_r0x004a0430:
    lVar115 = _UNK_005e4730;
    lVar96 = _UNK_005e46f0;
    lVar95 = _UNK_005e3ff0;
    lVar85 = _UNK_005e3fe8;
    pauVar2 = (undefined1 (*) [32])(param_1 + 0x3690);
    if (param_2 == (long *)0x0) {
      auVar114 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
      *(undefined1 (*) [32])(param_1 + 0x3870) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3850) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3830) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3810) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x37f0) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x37d0) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x37b0) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3790) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3770) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3750) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3730) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x3710) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x36f0) = auVar114;
      *(undefined1 (*) [32])(param_1 + 0x36d0) = auVar114;
      *(undefined1 (*) [32])(param_1 + 14000) = auVar114;
      *pauVar2 = auVar114;
    }
    else {
      uVar81 = *(uint *)(param_1 + 0x3898);
      uVar89 = (ulong)uVar81;
      if (*(int *)(param_1 + 0x38a4) == 0) {
        if (0 < (int)uVar81) {
          uVar84 = (ulong)*(int *)(param_1 + 0x389c);
          if ((uVar81 < 4) ||
             ((pauVar2 < (undefined1 (*) [32])(param_2 + 1) &&
              (param_2 < (long *)(param_1 + 0x3690 + uVar89 * 8))))) {
            uVar91 = 0;
          }
          else {
            if (uVar81 < 0x10) {
              uVar92 = 0;
            }
            else {
              lVar8 = *param_2;
              auVar104._8_8_ = uVar84;
              auVar104._0_8_ = uVar84;
              auVar104._16_8_ = uVar84;
              auVar104._24_8_ = uVar84;
              lVar93 = 0;
              auStack_268[1] = 0;
              uVar91 = (ulong)(uVar81 & 0x7ffffff0);
              auVar114 = vpsrlq_avx2(auVar104,0x20);
              auVar22 = _UNK_005e2b20;
              do {
                auVar126 = vpsrlq_avx2(auVar22,0x20);
                auVar118 = vpmuludq_avx2(auVar22,auVar114);
                lVar106 = auVar22._0_8_;
                auVar15._0_8_ = lVar106 + lVar96;
                lVar109 = auVar22._8_8_;
                auVar15._8_8_ = lVar109 + lVar96;
                lVar110 = auVar22._16_8_;
                auVar15._16_8_ = lVar110 + lVar96;
                lVar111 = auVar22._24_8_;
                auVar15._24_8_ = lVar111 + lVar96;
                auVar16._0_8_ = lVar106 + lVar85;
                auVar16._8_8_ = lVar109 + lVar85;
                auVar16._16_8_ = lVar110 + lVar85;
                auVar16._24_8_ = lVar111 + lVar85;
                auVar17._0_8_ = lVar106 + lVar95;
                auVar17._8_8_ = lVar109 + lVar95;
                auVar17._16_8_ = lVar110 + lVar95;
                auVar17._24_8_ = lVar111 + lVar95;
                auVar126 = vpmuludq_avx2(auVar126,auVar104);
                auVar119 = vpsrlq_avx2(auVar15,0x20);
                auVar128 = vpsrlq_avx2(auVar16,0x20);
                auVar101 = vpsrlq_avx2(auVar17,0x20);
                auVar119 = vpmuludq_avx2(auVar119,auVar104);
                auVar128 = vpmuludq_avx2(auVar128,auVar104);
                auVar101 = vpmuludq_avx2(auVar101,auVar104);
                auVar18._0_8_ = auVar118._0_8_ + auVar126._0_8_;
                auVar18._8_8_ = auVar118._8_8_ + auVar126._8_8_;
                auVar18._16_8_ = auVar118._16_8_ + auVar126._16_8_;
                auVar18._24_8_ = auVar118._24_8_ + auVar126._24_8_;
                auVar118 = vpmuludq_avx2(auVar15,auVar114);
                auVar126 = vpmuludq_avx2(auVar15,auVar104);
                auVar121 = vpsllq_avx2(auVar18,0x20);
                auVar19._0_8_ = auVar118._0_8_ + auVar119._0_8_;
                auVar19._8_8_ = auVar118._8_8_ + auVar119._8_8_;
                auVar19._16_8_ = auVar118._16_8_ + auVar119._16_8_;
                auVar19._24_8_ = auVar118._24_8_ + auVar119._24_8_;
                auVar118 = vpmuludq_avx2(auVar16,auVar114);
                auVar119 = vpmuludq_avx2(auVar16,auVar104);
                auVar123 = vpsllq_avx2(auVar19,0x20);
                auVar20._0_8_ = auVar118._0_8_ + auVar128._0_8_;
                auVar20._8_8_ = auVar118._8_8_ + auVar128._8_8_;
                auVar20._16_8_ = auVar118._16_8_ + auVar128._16_8_;
                auVar20._24_8_ = auVar118._24_8_ + auVar128._24_8_;
                auVar118 = vpmuludq_avx2(auVar17,auVar114);
                auVar128 = vpmuludq_avx2(auVar17,auVar104);
                auVar124 = vpsllq_avx2(auVar20,0x20);
                auVar21._0_8_ = auVar118._0_8_ + auVar101._0_8_;
                auVar21._8_8_ = auVar118._8_8_ + auVar101._8_8_;
                auVar21._16_8_ = auVar118._16_8_ + auVar101._16_8_;
                auVar21._24_8_ = auVar118._24_8_ + auVar101._24_8_;
                auVar118 = vpmuludq_avx2(auVar22,auVar104);
                auVar22._0_8_ = lVar115 + lVar106;
                auVar22._8_8_ = lVar115 + lVar109;
                auVar22._16_8_ = lVar115 + lVar110;
                auVar22._24_8_ = lVar115 + lVar111;
                auVar101 = vpsllq_avx2(auVar21,0x20);
                auVar23._0_8_ = auVar128._0_8_ + lVar8 + auVar101._0_8_;
                auVar23._8_8_ = auVar128._8_8_ + lVar8 + auVar101._8_8_;
                auVar23._16_8_ = auVar128._16_8_ + lVar8 + auVar101._16_8_;
                auVar23._24_8_ = auVar128._24_8_ + lVar8 + auVar101._24_8_;
                plVar5 = (long *)(param_1 + 0x3690 + lVar93);
                *plVar5 = auVar118._0_8_ + lVar8 + auVar121._0_8_;
                plVar5[1] = auVar118._8_8_ + lVar8 + auVar121._8_8_;
                plVar5[2] = auVar118._16_8_ + lVar8 + auVar121._16_8_;
                plVar5[3] = auVar118._24_8_ + lVar8 + auVar121._24_8_;
                plVar5 = (long *)(param_1 + 14000 + lVar93);
                *plVar5 = auVar126._0_8_ + lVar8 + auVar123._0_8_;
                plVar5[1] = auVar126._8_8_ + lVar8 + auVar123._8_8_;
                plVar5[2] = auVar126._16_8_ + lVar8 + auVar123._16_8_;
                plVar5[3] = auVar126._24_8_ + lVar8 + auVar123._24_8_;
                plVar5 = (long *)(param_1 + 0x36d0 + lVar93);
                *plVar5 = auVar119._0_8_ + lVar8 + auVar124._0_8_;
                plVar5[1] = auVar119._8_8_ + lVar8 + auVar124._8_8_;
                plVar5[2] = auVar119._16_8_ + lVar8 + auVar124._16_8_;
                plVar5[3] = auVar119._24_8_ + lVar8 + auVar124._24_8_;
                *(undefined1 (*) [32])(param_1 + 0x36f0 + lVar93) = auVar23;
                lVar93 = lVar93 + 0x80;
              } while ((ulong)(uVar81 >> 4 & 0x7ffffff) << 7 != lVar93);
              auStack_268[0] = uVar84;
              if ((uVar81 & 0x7ffffff0) == uVar81) goto code_r0x004a0651;
              uVar92 = uVar91;
              if ((uVar81 & 0xc) == 0) goto code_r0x004a052f;
            }
            lVar95 = _UNK_005e46f0;
            lVar85 = *param_2;
            auVar102._8_8_ = uVar84;
            auVar102._0_8_ = uVar84;
            auVar102._16_8_ = uVar84;
            auVar102._24_8_ = uVar84;
            uVar91 = (ulong)(uVar81 & 0x7ffffffc);
            auVar118 = vpsrlq_avx2(auVar102,0x20);
            auVar105._8_8_ = uVar92;
            auVar105._0_8_ = uVar92;
            auVar105._16_8_ = uVar92;
            auVar105._24_8_ = uVar92;
            auVar114 = vpor_avx2(auVar105,_UNK_005e2b20);
            do {
              auVar119 = vpsrlq_avx2(auVar114,0x20);
              auVar126 = vpmuludq_avx2(auVar114,auVar118);
              auVar119 = vpmuludq_avx2(auVar119,auVar102);
              auVar24._0_8_ = auVar126._0_8_ + auVar119._0_8_;
              auVar24._8_8_ = auVar126._8_8_ + auVar119._8_8_;
              auVar24._16_8_ = auVar126._16_8_ + auVar119._16_8_;
              auVar24._24_8_ = auVar126._24_8_ + auVar119._24_8_;
              auVar126 = vpmuludq_avx2(auVar114,auVar102);
              auVar25._0_8_ = auVar114._0_8_ + lVar95;
              auVar25._8_8_ = auVar114._8_8_ + lVar95;
              auVar25._16_8_ = auVar114._16_8_ + lVar95;
              auVar25._24_8_ = auVar114._24_8_ + lVar95;
              auVar114 = vpsllq_avx2(auVar24,0x20);
              auVar26._0_8_ = lVar85 + auVar126._0_8_ + auVar114._0_8_;
              auVar26._8_8_ = lVar85 + auVar126._8_8_ + auVar114._8_8_;
              auVar26._16_8_ = lVar85 + auVar126._16_8_ + auVar114._16_8_;
              auVar26._24_8_ = lVar85 + auVar126._24_8_ + auVar114._24_8_;
              *(undefined1 (*) [32])((long)*pauVar2 + uVar92 * 8) = auVar26;
              uVar92 = uVar92 + 4;
              auVar114 = auVar25;
            } while (uVar91 != uVar92);
            if ((uVar81 & 0x7ffffffc) == uVar81) goto code_r0x004a0651;
          }
code_r0x004a052f:
          lVar85 = uVar91 * uVar84;
          do {
            lVar95 = *param_2 + lVar85;
            lVar85 = lVar85 + uVar84;
            *(long *)((long)*pauVar2 + uVar91 * 8) = lVar95;
            uVar91 = uVar91 + 1;
          } while (uVar89 != uVar91);
        }
      }
      else if (0 < (int)uVar81) {
        if (uVar81 < 4) {
          uVar84 = 0;
        }
        else if ((param_1 - (long)param_2) + 0x3690U < 0x80) {
          uVar84 = 0;
        }
        else {
          if (uVar81 < 0x10) {
            uVar91 = 0;
          }
          else {
            lVar85 = 0;
            uVar84 = (ulong)(uVar81 & 0x7ffffff0);
            do {
              puVar4 = (undefined8 *)((long)param_2 + lVar85);
              uVar70 = puVar4[1];
              uVar71 = puVar4[2];
              uVar72 = puVar4[3];
              puVar3 = (undefined8 *)((long)param_2 + lVar85 + 0x20);
              uVar73 = *puVar3;
              uVar74 = puVar3[1];
              uVar75 = puVar3[2];
              uVar76 = puVar3[3];
              puVar3 = (undefined8 *)((long)param_2 + lVar85 + 0x40);
              uVar77 = *puVar3;
              uVar78 = puVar3[1];
              uVar79 = puVar3[2];
              uVar80 = puVar3[3];
              auVar114 = *(undefined1 (*) [32])((long)param_2 + lVar85 + 0x60);
              puVar3 = (undefined8 *)(param_1 + 0x3690 + lVar85);
              *puVar3 = *puVar4;
              puVar3[1] = uVar70;
              puVar3[2] = uVar71;
              puVar3[3] = uVar72;
              puVar3 = (undefined8 *)(param_1 + 14000 + lVar85);
              *puVar3 = uVar73;
              puVar3[1] = uVar74;
              puVar3[2] = uVar75;
              puVar3[3] = uVar76;
              puVar3 = (undefined8 *)(param_1 + 0x36d0 + lVar85);
              *puVar3 = uVar77;
              puVar3[1] = uVar78;
              puVar3[2] = uVar79;
              puVar3[3] = uVar80;
              *(undefined1 (*) [32])(param_1 + 0x36f0 + lVar85) = auVar114;
              lVar85 = lVar85 + 0x80;
            } while ((ulong)(uVar81 >> 4 & 0x7ffffff) << 7 != lVar85);
            if ((uVar81 & 0x7ffffff0) == uVar81) goto code_r0x004a0651;
            uVar91 = uVar84;
            if ((uVar81 & 0xc) == 0) goto code_r0x004a0640;
          }
          uVar84 = (ulong)(uVar81 & 0x7ffffffc);
          do {
            *(undefined1 (*) [32])((long)*pauVar2 + uVar91 * 8) =
                 *(undefined1 (*) [32])(param_2 + uVar91);
            uVar91 = uVar91 + 4;
          } while (uVar84 != uVar91);
          if ((uVar81 & 0x7ffffffc) == uVar81) goto code_r0x004a0651;
        }
code_r0x004a0640:
        do {
          *(long *)((long)*pauVar2 + uVar84 * 8) = param_2[uVar84];
          uVar84 = uVar84 + 1;
        } while (uVar89 != uVar84);
      }
    }
code_r0x004a0651:
    if (*(long *)(param_1 + 0x3f58) == 0) {
      puStack_270 = &UNK_004a0698;
      auStack_268[0] = param_5;
      (*(code *)PTR_memcpy_0058b460)(alStack_258,plVar1,0x220);
      uVar83 = uStack_50;
      uVar81 = *(uint *)(param_1 + 0x3f14);
      uVar87 = uVar81;
      if ((int)param_3 < (int)uVar81) {
        uVar87 = param_3;
      }
      if (uVar87 == 0) {
        uVar89 = 0;
      }
      else {
        uVar89 = (ulong)uStack_50;
        if (*(int *)(param_1 + 0x3ac4) == 0) {
          if (0 < (int)uStack_50) {
            lVar95 = (long)iStack_4c;
            uVar84 = (ulong)(int)(*(int *)(param_1 + 0x3f10) * uStack_50);
            lVar85 = *(long *)(param_1 + 0x38b0);
            if (3 < uStack_50) {
              if (uStack_50 < 0x10) {
                uVar97 = 0;
              }
              else {
                auVar112._8_8_ = lVar95;
                auVar112._0_8_ = lVar95;
                auVar112._16_8_ = lVar95;
                auVar112._24_8_ = lVar95;
                uVar81 = uStack_50 & 0x7ffffff0;
                uVar97 = (ulong)uVar81;
                auVar114 = vpsrlq_avx2(auVar112,0x20);
                uVar91 = uVar89;
                uVar92 = uVar97;
                do {
                  auVar27._0_8_ = uVar91 + uVar84 + _UNK_005e3300;
                  auVar27._8_8_ = uVar91 + uVar84 + _UNK_005e3308;
                  auVar27._16_8_ = uVar91 + uVar84 + _UNK_005e3310;
                  auVar27._24_8_ = uVar91 + uVar84 + _UNK_005e3318;
                  auVar28._0_8_ = uVar91 + uVar84 + _UNK_005e1da0;
                  auVar28._8_8_ = uVar91 + uVar84 + _UNK_005e1da8;
                  auVar28._16_8_ = uVar91 + uVar84 + _UNK_005e1db0;
                  auVar28._24_8_ = uVar91 + uVar84 + _UNK_005e1db8;
                  auVar29._0_8_ = uVar91 + uVar84 + _UNK_005e1420;
                  auVar29._8_8_ = uVar91 + uVar84 + _UNK_005e1428;
                  auVar29._16_8_ = uVar91 + uVar84 + _UNK_005e1430;
                  auVar29._24_8_ = uVar91 + uVar84 + _UNK_005e1438;
                  auVar30._0_8_ = uVar91 + uVar84 + _UNK_005e2ca0;
                  auVar30._8_8_ = uVar91 + uVar84 + _UNK_005e2ca8;
                  auVar30._16_8_ = uVar91 + uVar84 + _UNK_005e2cb0;
                  auVar30._24_8_ = uVar91 + uVar84 + _UNK_005e2cb8;
                  auVar119 = vpsrlq_avx2(auVar27,0x20);
                  auVar118 = vpmuludq_avx2(auVar27,auVar114);
                  auVar126 = vpmuludq_avx2(auVar27,auVar112);
                  auVar119 = vpmuludq_avx2(auVar119,auVar112);
                  auVar31._0_8_ = auVar118._0_8_ + auVar119._0_8_;
                  auVar31._8_8_ = auVar118._8_8_ + auVar119._8_8_;
                  auVar31._16_8_ = auVar118._16_8_ + auVar119._16_8_;
                  auVar31._24_8_ = auVar118._24_8_ + auVar119._24_8_;
                  auVar118 = vpsrlq_avx2(auVar28,0x20);
                  auVar119 = vpsllq_avx2(auVar31,0x20);
                  auVar118 = vpmuludq_avx2(auVar118,auVar112);
                  auVar32._0_8_ = auVar126._0_8_ + auVar119._0_8_;
                  auVar32._8_8_ = auVar126._8_8_ + auVar119._8_8_;
                  auVar32._16_8_ = auVar126._16_8_ + auVar119._16_8_;
                  auVar32._24_8_ = auVar126._24_8_ + auVar119._24_8_;
                  auVar126 = vpmuludq_avx2(auVar28,auVar114);
                  auVar119 = vpmuludq_avx2(auVar28,auVar112);
                  auVar128 = vpermq_avx2(auVar32,0x1b);
                  auVar33._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                  auVar33._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                  auVar33._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                  auVar33._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                  auVar118 = vpsrlq_avx2(auVar29,0x20);
                  (&lStack_278)[uVar91] = lVar85 + auVar128._0_8_;
                  (&puStack_270)[uVar91] = (undefined *)(lVar85 + auVar128._8_8_);
                  auStack_268[uVar91] = lVar85 + auVar128._16_8_;
                  auStack_268[uVar91 + 1] = lVar85 + auVar128._24_8_;
                  auVar126 = vpsllq_avx2(auVar33,0x20);
                  auVar118 = vpmuludq_avx2(auVar118,auVar112);
                  auVar34._0_8_ = auVar119._0_8_ + auVar126._0_8_;
                  auVar34._8_8_ = auVar119._8_8_ + auVar126._8_8_;
                  auVar34._16_8_ = auVar119._16_8_ + auVar126._16_8_;
                  auVar34._24_8_ = auVar119._24_8_ + auVar126._24_8_;
                  auVar126 = vpmuludq_avx2(auVar29,auVar114);
                  auVar119 = vpmuludq_avx2(auVar29,auVar112);
                  auVar128 = vpermq_avx2(auVar34,0x1b);
                  auVar35._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                  auVar35._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                  auVar35._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                  auVar35._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                  auVar118 = vpsrlq_avx2(auVar30,0x20);
                  alStack_2d8[uVar91 + 8] = lVar85 + auVar128._0_8_;
                  alStack_2d8[uVar91 + 9] = lVar85 + auVar128._8_8_;
                  alStack_2d8[uVar91 + 10] = lVar85 + auVar128._16_8_;
                  alStack_2d8[uVar91 + 0xb] = lVar85 + auVar128._24_8_;
                  auVar126 = vpsllq_avx2(auVar35,0x20);
                  auVar118 = vpmuludq_avx2(auVar118,auVar112);
                  auVar36._0_8_ = auVar119._0_8_ + auVar126._0_8_;
                  auVar36._8_8_ = auVar119._8_8_ + auVar126._8_8_;
                  auVar36._16_8_ = auVar119._16_8_ + auVar126._16_8_;
                  auVar36._24_8_ = auVar119._24_8_ + auVar126._24_8_;
                  auVar126 = vpmuludq_avx2(auVar30,auVar114);
                  auVar119 = vpmuludq_avx2(auVar30,auVar112);
                  auVar128 = vpermq_avx2(auVar36,0x1b);
                  auVar37._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                  auVar37._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                  auVar37._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                  auVar37._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                  alStack_2d8[uVar91 + 4] = lVar85 + auVar128._0_8_;
                  alStack_2d8[uVar91 + 5] = lVar85 + auVar128._8_8_;
                  alStack_2d8[uVar91 + 6] = lVar85 + auVar128._16_8_;
                  alStack_2d8[uVar91 + 7] = lVar85 + auVar128._24_8_;
                  auVar118 = vpsllq_avx2(auVar37,0x20);
                  auVar38._0_8_ = auVar119._0_8_ + auVar118._0_8_;
                  auVar38._8_8_ = auVar119._8_8_ + auVar118._8_8_;
                  auVar38._16_8_ = auVar119._16_8_ + auVar118._16_8_;
                  auVar38._24_8_ = auVar119._24_8_ + auVar118._24_8_;
                  auVar118 = vpermq_avx2(auVar38,0x1b);
                  auVar39._0_8_ = lVar85 + auVar118._0_8_;
                  auVar39._8_8_ = lVar85 + auVar118._8_8_;
                  auVar39._16_8_ = lVar85 + auVar118._16_8_;
                  auVar39._24_8_ = lVar85 + auVar118._24_8_;
                  *(undefined1 (*) [32])(alStack_2d8 + uVar91) = auVar39;
                  uVar91 = uVar91 - 0x10;
                  uVar92 = uVar92 - 0x10;
                } while (uVar92 != 0);
                if (uVar81 == uVar83) goto code_r0x004a0d90;
                if ((uVar83 & 0xc) == 0) {
                  uVar89 = (ulong)(uVar83 & 0xf);
                  goto code_r0x004a0d69;
                }
              }
              auVar107._8_8_ = lVar95;
              auVar107._0_8_ = lVar95;
              auVar107._16_8_ = lVar95;
              auVar107._24_8_ = lVar95;
              uVar91 = uVar89 - uVar97;
              uVar89 = (ulong)(uVar83 & 3);
              lVar96 = uVar97 - (uVar83 & 0x7ffffffc);
              auVar114 = vpsrlq_avx2(auVar107,0x20);
              do {
                auVar99._8_8_ = 0;
                auVar99._0_8_ = uVar84;
                auVar116._8_8_ = 0;
                auVar116._0_8_ = uVar91;
                auVar99 = vpaddq_avx(auVar99,auVar116);
                lVar115 = auVar99._0_8_;
                auVar40._0_8_ = lVar115 + _UNK_005e3300;
                auVar40._8_8_ = lVar115 + _UNK_005e3308;
                auVar40._16_8_ = lVar115 + _UNK_005e3310;
                auVar40._24_8_ = lVar115 + _UNK_005e3318;
                auVar119 = vpsrlq_avx2(auVar40,0x20);
                auVar118 = vpmuludq_avx2(auVar40,auVar114);
                auVar126 = vpmuludq_avx2(auVar40,auVar107);
                auVar119 = vpmuludq_avx2(auVar119,auVar107);
                auVar41._0_8_ = auVar118._0_8_ + auVar119._0_8_;
                auVar41._8_8_ = auVar118._8_8_ + auVar119._8_8_;
                auVar41._16_8_ = auVar118._16_8_ + auVar119._16_8_;
                auVar41._24_8_ = auVar118._24_8_ + auVar119._24_8_;
                auVar118 = vpsllq_avx2(auVar41,0x20);
                auVar42._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                auVar42._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                auVar42._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                auVar42._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                auVar118 = vpermq_avx2(auVar42,0x1b);
                auVar43._0_8_ = lVar85 + auVar118._0_8_;
                auVar43._8_8_ = lVar85 + auVar118._8_8_;
                auVar43._16_8_ = lVar85 + auVar118._16_8_;
                auVar43._24_8_ = lVar85 + auVar118._24_8_;
                *(undefined1 (*) [32])(&lStack_278 + uVar91) = auVar43;
                uVar91 = uVar91 - 4;
                lVar96 = lVar96 + 4;
              } while (lVar96 != 0);
              if ((uVar83 & 0x7ffffffc) == uVar83) goto code_r0x004a0d90;
            }
code_r0x004a0d69:
            uVar91 = uVar89 + 1;
            uVar89 = lVar85 + ((uVar89 - 1) + uVar84) * lVar95;
            do {
              auStack_268[uVar91] = uVar89;
              uVar91 = uVar91 - 1;
              uVar89 = uVar89 - lVar95;
            } while (1 < uVar91);
          }
        }
        else if (0 < (int)uStack_50) {
          lVar85 = (long)iStack_4c * (long)*(int *)(param_1 + 0x3f10);
          if (uStack_50 < 4) {
            uVar84 = 0;
          }
          else {
            if (uStack_50 < 0x10) {
              uVar91 = 0;
            }
            else {
              lVar95 = 0;
              uVar81 = uStack_50 >> 4;
              uVar90 = uStack_50 & 0x7ffffff0;
              uVar84 = (ulong)uVar90;
              do {
                pauVar7 = (undefined1 (*) [24])(param_1 + 0x38b0 + lVar95);
                lVar115 = *(long *)(*pauVar7 + 8);
                auVar63 = *pauVar7;
                lVar96 = *(long *)pauVar7[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x38d0 + lVar95);
                auVar10._0_8_ = lVar85 + *(long *)*pauVar6;
                auVar10._8_8_ = lVar85 + *(long *)(*pauVar6 + 8);
                auVar10._16_8_ = lVar85 + SUB248(*pauVar6,0x10);
                auVar10._24_8_ = lVar85 + *(long *)pauVar6[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x38f0 + lVar95);
                auVar11._0_8_ = lVar85 + *(long *)*pauVar6;
                auVar11._8_8_ = lVar85 + *(long *)(*pauVar6 + 8);
                auVar11._16_8_ = lVar85 + SUB248(*pauVar6,0x10);
                auVar11._24_8_ = lVar85 + *(long *)pauVar6[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x3910 + lVar95);
                auVar12._0_8_ = lVar85 + *(long *)*pauVar6;
                auVar12._8_8_ = lVar85 + *(long *)(*pauVar6 + 8);
                auVar12._16_8_ = lVar85 + SUB248(*pauVar6,0x10);
                auVar12._24_8_ = lVar85 + *(long *)pauVar6[1];
                *(long *)((long)alStack_258 + lVar95) = lVar85 + *(long *)*pauVar7;
                *(long *)((long)alStack_258 + lVar95 + 8) = lVar85 + lVar115;
                *(long *)((long)alStack_258 + lVar95 + 0x10) = lVar85 + auVar63._16_8_;
                *(long *)((long)alStack_258 + lVar95 + 0x18) = lVar85 + lVar96;
                *(undefined1 (*) [32])((long)alStack_238 + lVar95) = auVar10;
                *(undefined1 (*) [32])((long)alStack_218 + lVar95) = auVar11;
                *(undefined1 (*) [32])((long)alStack_1f8 + lVar95) = auVar12;
                lVar95 = lVar95 + 0x80;
              } while ((ulong)(uVar81 & 0x7ffffff) << 7 != lVar95);
              if (uVar90 == uVar83) goto code_r0x004a0d90;
              uVar91 = uVar84;
              if ((uVar83 & 0xc) == 0) goto code_r0x004a07f0;
            }
            uVar84 = (ulong)(uVar83 & 0x7ffffffc);
            do {
              pauVar7 = (undefined1 (*) [24])(param_1 + 0x38b0 + uVar91 * 8);
              auVar13._0_8_ = lVar85 + *(long *)*pauVar7;
              auVar13._8_8_ = lVar85 + *(long *)(*pauVar7 + 8);
              auVar13._16_8_ = lVar85 + SUB248(*pauVar7,0x10);
              auVar13._24_8_ = lVar85 + *(long *)pauVar7[1];
              *(undefined1 (*) [32])(alStack_258 + uVar91) = auVar13;
              uVar91 = uVar91 + 4;
            } while (uVar84 != uVar91);
            if ((uVar83 & 0x7ffffffc) == uVar83) goto code_r0x004a0d90;
          }
code_r0x004a07f0:
          do {
            alStack_258[uVar84] = *(long *)(param_1 + 0x38b0 + uVar84 * 8) + lVar85;
            uVar84 = uVar84 + 1;
          } while (uVar89 != uVar84);
        }
code_r0x004a0d90:
        puStack_270 = &UNK_004a0da6;
        uVar83 = swr_convert_internal(param_1,pauVar2,uVar87,alStack_258);
        uVar89 = (ulong)uVar83;
        if ((int)uVar83 < 0) {
          return uVar89;
        }
        uVar87 = *(uint *)(param_1 + 0x3f14);
        uVar81 = uVar87 - uVar83;
        *(uint *)(param_1 + 0x3f14) = uVar81;
        *(int *)(param_1 + 0x3f10) = *(int *)(param_1 + 0x3f10) + uVar83;
        uVar90 = *(uint *)(param_1 + 0x3898);
        uVar84 = (ulong)uVar90;
        if (*(int *)(param_1 + 0x38a4) == 0) {
          if (0 < (int)uVar90) {
            iVar88 = *(int *)(param_1 + 0x389c);
            lVar85 = ((uVar84 - 1) + (ulong)(uVar90 * uVar83)) * (long)iVar88;
            do {
              lVar95 = *(long *)(param_1 + 0x3690) + lVar85;
              lVar85 = lVar85 - iVar88;
              *(long *)(param_1 + 0x3688 + uVar84 * 8) = lVar95;
              bVar98 = uVar84 != 0;
              uVar84 = uVar84 - 1;
            } while (bVar98 && uVar84 != 0);
          }
        }
        else if (0 < (int)uVar90) {
          lVar85 = (long)(int)uVar83 * (long)*(int *)(param_1 + 0x389c);
          if (uVar90 < 4) {
            uVar91 = 0;
          }
          else {
            if (uVar90 < 0x10) {
              uVar92 = 0;
            }
            else {
              lVar95 = 0;
              uVar91 = (ulong)(uVar90 & 0x7ffffff0);
              do {
                pauVar7 = (undefined1 (*) [24])(param_1 + 0x3690 + lVar95);
                lVar115 = *(long *)(*pauVar7 + 8);
                auVar63 = *pauVar7;
                lVar96 = *(long *)pauVar7[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 14000 + lVar95);
                auVar44._0_8_ = lVar85 + *(long *)*pauVar6;
                auVar44._8_8_ = lVar85 + *(long *)(*pauVar6 + 8);
                auVar44._16_8_ = lVar85 + SUB248(*pauVar6,0x10);
                auVar44._24_8_ = lVar85 + *(long *)pauVar6[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x36d0 + lVar95);
                auVar45._0_8_ = lVar85 + *(long *)*pauVar6;
                auVar45._8_8_ = lVar85 + *(long *)(*pauVar6 + 8);
                auVar45._16_8_ = lVar85 + SUB248(*pauVar6,0x10);
                auVar45._24_8_ = lVar85 + *(long *)pauVar6[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x36f0 + lVar95);
                auVar46._0_8_ = lVar85 + *(long *)*pauVar6;
                auVar46._8_8_ = lVar85 + *(long *)(*pauVar6 + 8);
                auVar46._16_8_ = lVar85 + SUB248(*pauVar6,0x10);
                auVar46._24_8_ = lVar85 + *(long *)pauVar6[1];
                plVar5 = (long *)(param_1 + 0x3690 + lVar95);
                *plVar5 = lVar85 + *(long *)*pauVar7;
                plVar5[1] = lVar85 + lVar115;
                plVar5[2] = lVar85 + auVar63._16_8_;
                plVar5[3] = lVar85 + lVar96;
                *(undefined1 (*) [32])(param_1 + 14000 + lVar95) = auVar44;
                *(undefined1 (*) [32])(param_1 + 0x36d0 + lVar95) = auVar45;
                *(undefined1 (*) [32])(param_1 + 0x36f0 + lVar95) = auVar46;
                lVar95 = lVar95 + 0x80;
              } while ((ulong)(uVar90 >> 4 & 0x7ffffff) << 7 != lVar95);
              if ((uVar90 & 0x7ffffff0) == uVar90) goto code_r0x004a0f0c;
              uVar92 = uVar91;
              if ((uVar90 & 0xc) == 0) goto code_r0x004a0f00;
            }
            uVar91 = (ulong)(uVar90 & 0x7ffffffc);
            do {
              pauVar7 = (undefined1 (*) [24])((long)*pauVar2 + uVar92 * 8);
              auVar47._0_8_ = lVar85 + *(long *)*pauVar7;
              auVar47._8_8_ = lVar85 + *(long *)((long)*pauVar7 + 8);
              auVar47._16_8_ = lVar85 + SUB248(*pauVar7,0x10);
              auVar47._24_8_ = lVar85 + *(long *)pauVar7[1];
              *(undefined1 (*) [32])((long)*pauVar2 + uVar92 * 8) = auVar47;
              uVar92 = uVar92 + 4;
            } while (uVar91 != uVar92);
            if ((uVar90 & 0x7ffffffc) == uVar90) goto code_r0x004a0f0c;
          }
code_r0x004a0f00:
          do {
            *(long *)((long)*pauVar2 + uVar91 * 8) = *(long *)((long)*pauVar2 + uVar91 * 8) + lVar85
            ;
            uVar91 = uVar91 + 1;
          } while (uVar84 != uVar91);
        }
code_r0x004a0f0c:
        param_3 = param_3 - uVar83;
        if (uVar87 == uVar83) {
          uVar81 = 0;
          *(undefined4 *)(param_1 + 0x3f10) = 0;
        }
      }
      iVar88 = (int)auStack_268[0];
      if (iVar88 != 0) {
        if (iVar88 - param_3 != 0 && (int)param_3 <= iVar88) {
          if ((*(int *)(param_1 + 0x3ac0) <
               (int)(((uVar81 + iVar88) - param_3) + *(int *)(param_1 + 0x3f10))) &&
             ((int)((iVar88 - param_3) + uVar81) <= *(int *)(param_1 + 0x3f10))) {
            puStack_270 = &UNK_004a0f7f;
            buf_set(alStack_258,param_1 + 0x38b0);
            puStack_270 = &UNK_004a0f93;
            copy(param_1 + 0x38b0,alStack_258,uVar81);
            *(undefined4 *)(param_1 + 0x3f10) = 0;
          }
          else {
            puStack_270 = &UNK_004a0f66;
            uVar81 = swri_realloc_audio();
            if ((int)uVar81 < 0) goto code_r0x004a1027;
          }
        }
        if (param_3 != 0) {
          iVar88 = (int)auStack_268[0];
          uVar84 = (ulong)param_3;
          if (iVar88 < (int)param_3) {
            uVar84 = auStack_268[0] & 0xffffffff;
          }
          puStack_270 = &UNK_004a0fc4;
          uVar81 = swr_convert_internal(param_1,pauVar2,uVar84,plVar1,uVar84);
          if ((int)uVar81 < 0) {
code_r0x004a1027:
            return (ulong)uVar81;
          }
          puStack_270 = &UNK_004a0fd8;
          buf_set(plVar1,plVar1,uVar81);
          uVar89 = (ulong)((int)uVar89 + uVar81);
          uVar81 = iVar88 - uVar81;
          auStack_268[0] = (ulong)uVar81;
          if (uVar81 == 0) goto code_r0x004a135c;
        }
        iVar88 = *(int *)(param_1 + 0x3f14) + *(int *)(param_1 + 0x3f10);
        uVar84 = (ulong)uStack_50;
        if (*(int *)(param_1 + 0x3ac4) == 0) {
          if (0 < (int)uStack_50) {
            lVar95 = (long)iStack_4c;
            uVar91 = (ulong)(int)(iVar88 * uStack_50);
            lVar85 = *(long *)(param_1 + 0x38b0);
            if (3 < uStack_50) {
              if (uStack_50 < 0x10) {
                uVar94 = 0;
              }
              else {
                auVar113._8_8_ = lVar95;
                auVar113._0_8_ = lVar95;
                auVar113._16_8_ = lVar95;
                auVar113._24_8_ = lVar95;
                uVar94 = (ulong)(uStack_50 & 0x7ffffff0);
                auVar114 = vpsrlq_avx2(auVar113,0x20);
                uVar92 = uVar84;
                uVar97 = uVar94;
                do {
                  auVar48._0_8_ = uVar92 + uVar91 + _UNK_005e3300;
                  auVar48._8_8_ = uVar92 + uVar91 + _UNK_005e3308;
                  auVar48._16_8_ = uVar92 + uVar91 + _UNK_005e3310;
                  auVar48._24_8_ = uVar92 + uVar91 + _UNK_005e3318;
                  auVar49._0_8_ = uVar92 + uVar91 + _UNK_005e1da0;
                  auVar49._8_8_ = uVar92 + uVar91 + _UNK_005e1da8;
                  auVar49._16_8_ = uVar92 + uVar91 + _UNK_005e1db0;
                  auVar49._24_8_ = uVar92 + uVar91 + _UNK_005e1db8;
                  auVar50._0_8_ = uVar92 + uVar91 + _UNK_005e1420;
                  auVar50._8_8_ = uVar92 + uVar91 + _UNK_005e1428;
                  auVar50._16_8_ = uVar92 + uVar91 + _UNK_005e1430;
                  auVar50._24_8_ = uVar92 + uVar91 + _UNK_005e1438;
                  auVar51._0_8_ = uVar92 + uVar91 + _UNK_005e2ca0;
                  auVar51._8_8_ = uVar92 + uVar91 + _UNK_005e2ca8;
                  auVar51._16_8_ = uVar92 + uVar91 + _UNK_005e2cb0;
                  auVar51._24_8_ = uVar92 + uVar91 + _UNK_005e2cb8;
                  auVar119 = vpsrlq_avx2(auVar48,0x20);
                  auVar118 = vpmuludq_avx2(auVar48,auVar114);
                  auVar126 = vpmuludq_avx2(auVar48,auVar113);
                  auVar119 = vpmuludq_avx2(auVar119,auVar113);
                  auVar52._0_8_ = auVar118._0_8_ + auVar119._0_8_;
                  auVar52._8_8_ = auVar118._8_8_ + auVar119._8_8_;
                  auVar52._16_8_ = auVar118._16_8_ + auVar119._16_8_;
                  auVar52._24_8_ = auVar118._24_8_ + auVar119._24_8_;
                  auVar118 = vpsrlq_avx2(auVar49,0x20);
                  auVar119 = vpsllq_avx2(auVar52,0x20);
                  auVar118 = vpmuludq_avx2(auVar118,auVar113);
                  auVar53._0_8_ = auVar126._0_8_ + auVar119._0_8_;
                  auVar53._8_8_ = auVar126._8_8_ + auVar119._8_8_;
                  auVar53._16_8_ = auVar126._16_8_ + auVar119._16_8_;
                  auVar53._24_8_ = auVar126._24_8_ + auVar119._24_8_;
                  auVar126 = vpmuludq_avx2(auVar49,auVar114);
                  auVar119 = vpmuludq_avx2(auVar49,auVar113);
                  auVar128 = vpermq_avx2(auVar53,0x1b);
                  auVar54._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                  auVar54._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                  auVar54._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                  auVar54._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                  auVar118 = vpsrlq_avx2(auVar50,0x20);
                  (&lStack_278)[uVar92] = lVar85 + auVar128._0_8_;
                  (&puStack_270)[uVar92] = (undefined *)(lVar85 + auVar128._8_8_);
                  auStack_268[uVar92] = lVar85 + auVar128._16_8_;
                  auStack_268[uVar92 + 1] = lVar85 + auVar128._24_8_;
                  auVar126 = vpsllq_avx2(auVar54,0x20);
                  auVar118 = vpmuludq_avx2(auVar118,auVar113);
                  auVar55._0_8_ = auVar119._0_8_ + auVar126._0_8_;
                  auVar55._8_8_ = auVar119._8_8_ + auVar126._8_8_;
                  auVar55._16_8_ = auVar119._16_8_ + auVar126._16_8_;
                  auVar55._24_8_ = auVar119._24_8_ + auVar126._24_8_;
                  auVar126 = vpmuludq_avx2(auVar50,auVar114);
                  auVar119 = vpmuludq_avx2(auVar50,auVar113);
                  auVar128 = vpermq_avx2(auVar55,0x1b);
                  auVar56._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                  auVar56._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                  auVar56._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                  auVar56._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                  auVar118 = vpsrlq_avx2(auVar51,0x20);
                  alStack_2d8[uVar92 + 8] = lVar85 + auVar128._0_8_;
                  alStack_2d8[uVar92 + 9] = lVar85 + auVar128._8_8_;
                  alStack_2d8[uVar92 + 10] = lVar85 + auVar128._16_8_;
                  alStack_2d8[uVar92 + 0xb] = lVar85 + auVar128._24_8_;
                  auVar126 = vpsllq_avx2(auVar56,0x20);
                  auVar118 = vpmuludq_avx2(auVar118,auVar113);
                  auVar57._0_8_ = auVar119._0_8_ + auVar126._0_8_;
                  auVar57._8_8_ = auVar119._8_8_ + auVar126._8_8_;
                  auVar57._16_8_ = auVar119._16_8_ + auVar126._16_8_;
                  auVar57._24_8_ = auVar119._24_8_ + auVar126._24_8_;
                  auVar126 = vpmuludq_avx2(auVar51,auVar114);
                  auVar119 = vpmuludq_avx2(auVar51,auVar113);
                  auVar128 = vpermq_avx2(auVar57,0x1b);
                  auVar58._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                  auVar58._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                  auVar58._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                  auVar58._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                  alStack_2d8[uVar92 + 4] = lVar85 + auVar128._0_8_;
                  alStack_2d8[uVar92 + 5] = lVar85 + auVar128._8_8_;
                  alStack_2d8[uVar92 + 6] = lVar85 + auVar128._16_8_;
                  alStack_2d8[uVar92 + 7] = lVar85 + auVar128._24_8_;
                  auVar118 = vpsllq_avx2(auVar58,0x20);
                  auVar59._0_8_ = auVar119._0_8_ + auVar118._0_8_;
                  auVar59._8_8_ = auVar119._8_8_ + auVar118._8_8_;
                  auVar59._16_8_ = auVar119._16_8_ + auVar118._16_8_;
                  auVar59._24_8_ = auVar119._24_8_ + auVar118._24_8_;
                  auVar118 = vpermq_avx2(auVar59,0x1b);
                  alStack_2d8[uVar92] = lVar85 + auVar118._0_8_;
                  alStack_2d8[uVar92 + 1] = lVar85 + auVar118._8_8_;
                  alStack_2d8[uVar92 + 2] = lVar85 + auVar118._16_8_;
                  alStack_2d8[uVar92 + 3] = lVar85 + auVar118._24_8_;
                  uVar92 = uVar92 - 0x10;
                  uVar97 = uVar97 - 0x10;
                } while (uVar97 != 0);
                if ((uStack_50 & 0x7ffffff0) == uStack_50) goto code_r0x004a133e;
                if ((uStack_50 & 0xc) == 0) {
                  uVar84 = (ulong)(uStack_50 & 0xf);
                  goto code_r0x004a131c;
                }
              }
              auVar108._8_8_ = lVar95;
              auVar108._0_8_ = lVar95;
              auVar108._16_8_ = lVar95;
              auVar108._24_8_ = lVar95;
              uVar92 = uVar84 - uVar94;
              uVar84 = (ulong)(uStack_50 & 3);
              lVar96 = uVar94 - (uStack_50 & 0x7ffffffc);
              auVar114 = vpsrlq_avx2(auVar108,0x20);
              do {
                auVar100._8_8_ = 0;
                auVar100._0_8_ = uVar91;
                auVar117._8_8_ = 0;
                auVar117._0_8_ = uVar92;
                auVar99 = vpaddq_avx(auVar100,auVar117);
                lVar115 = auVar99._0_8_;
                auVar60._0_8_ = lVar115 + _UNK_005e3300;
                auVar60._8_8_ = lVar115 + _UNK_005e3308;
                auVar60._16_8_ = lVar115 + _UNK_005e3310;
                auVar60._24_8_ = lVar115 + _UNK_005e3318;
                auVar119 = vpsrlq_avx2(auVar60,0x20);
                auVar118 = vpmuludq_avx2(auVar60,auVar114);
                auVar126 = vpmuludq_avx2(auVar60,auVar108);
                auVar119 = vpmuludq_avx2(auVar119,auVar108);
                auVar61._0_8_ = auVar118._0_8_ + auVar119._0_8_;
                auVar61._8_8_ = auVar118._8_8_ + auVar119._8_8_;
                auVar61._16_8_ = auVar118._16_8_ + auVar119._16_8_;
                auVar61._24_8_ = auVar118._24_8_ + auVar119._24_8_;
                auVar118 = vpsllq_avx2(auVar61,0x20);
                auVar62._0_8_ = auVar126._0_8_ + auVar118._0_8_;
                auVar62._8_8_ = auVar126._8_8_ + auVar118._8_8_;
                auVar62._16_8_ = auVar126._16_8_ + auVar118._16_8_;
                auVar62._24_8_ = auVar126._24_8_ + auVar118._24_8_;
                auVar118 = vpermq_avx2(auVar62,0x1b);
                (&lStack_278)[uVar92] = lVar85 + auVar118._0_8_;
                (&puStack_270)[uVar92] = (undefined *)(lVar85 + auVar118._8_8_);
                auStack_268[uVar92] = lVar85 + auVar118._16_8_;
                auStack_268[uVar92 + 1] = lVar85 + auVar118._24_8_;
                uVar92 = uVar92 - 4;
                lVar96 = lVar96 + 4;
              } while (lVar96 != 0);
              if ((uStack_50 & 0x7ffffffc) == uStack_50) goto code_r0x004a133e;
            }
code_r0x004a131c:
            uVar92 = uVar84 + 1;
            uVar84 = lVar85 + ((uVar84 - 1) + uVar91) * lVar95;
            do {
              auStack_268[uVar92] = uVar84;
              uVar92 = uVar92 - 1;
              uVar84 = uVar84 - lVar95;
            } while (1 < uVar92);
          }
        }
        else if (0 < (int)uStack_50) {
          lVar85 = (long)iVar88 * (long)iStack_4c;
          if (uStack_50 < 4) {
            uVar91 = 0;
          }
          else {
            if (uStack_50 < 0x10) {
              uVar92 = 0;
            }
            else {
              lVar95 = 0;
              uVar91 = (ulong)(uStack_50 & 0x7ffffff0);
              do {
                pauVar7 = (undefined1 (*) [24])(param_1 + 0x38b0 + lVar95);
                lVar111 = *(long *)(*pauVar7 + 8);
                auVar63 = *pauVar7;
                lVar93 = *(long *)pauVar7[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x38d0 + lVar95);
                lVar96 = *(long *)*pauVar6;
                lVar67 = *(long *)(*pauVar6 + 8);
                auVar64 = *pauVar6;
                lVar106 = *(long *)pauVar6[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x38f0 + lVar95);
                lVar115 = *(long *)*pauVar6;
                lVar68 = *(long *)(*pauVar6 + 8);
                auVar65 = *pauVar6;
                lVar109 = *(long *)pauVar6[1];
                pauVar6 = (undefined1 (*) [24])(param_1 + 0x3910 + lVar95);
                lVar8 = *(long *)*pauVar6;
                lVar69 = *(long *)(*pauVar6 + 8);
                auVar66 = *pauVar6;
                lVar110 = *(long *)pauVar6[1];
                *(long *)((long)alStack_258 + lVar95) = lVar85 + *(long *)*pauVar7;
                *(long *)((long)alStack_258 + lVar95 + 8) = lVar85 + lVar111;
                *(long *)((long)alStack_258 + lVar95 + 0x10) = lVar85 + auVar63._16_8_;
                *(long *)((long)alStack_258 + lVar95 + 0x18) = lVar85 + lVar93;
                *(long *)((long)alStack_238 + lVar95) = lVar85 + lVar96;
                *(long *)((long)alStack_238 + lVar95 + 8) = lVar85 + lVar67;
                *(long *)((long)alStack_238 + lVar95 + 0x10) = lVar85 + auVar64._16_8_;
                *(long *)((long)alStack_238 + lVar95 + 0x18) = lVar85 + lVar106;
                *(long *)((long)alStack_218 + lVar95) = lVar85 + lVar115;
                *(long *)((long)alStack_218 + lVar95 + 8) = lVar85 + lVar68;
                *(long *)((long)alStack_218 + lVar95 + 0x10) = lVar85 + auVar65._16_8_;
                *(long *)((long)alStack_218 + lVar95 + 0x18) = lVar85 + lVar109;
                *(long *)((long)alStack_1f8 + lVar95) = lVar85 + lVar8;
                *(long *)((long)alStack_1f8 + lVar95 + 8) = lVar85 + lVar69;
                *(long *)((long)alStack_1f8 + lVar95 + 0x10) = lVar85 + auVar66._16_8_;
                *(long *)((long)alStack_1f8 + lVar95 + 0x18) = lVar85 + lVar110;
                lVar95 = lVar95 + 0x80;
              } while ((ulong)(uStack_50 >> 4 & 0x7ffffff) << 7 != lVar95);
              if ((uStack_50 & 0x7ffffff0) == uStack_50) goto code_r0x004a133e;
              uVar92 = uVar91;
              if ((uStack_50 & 0xc) == 0) goto code_r0x004a1130;
            }
            uVar91 = (ulong)(uStack_50 & 0x7ffffffc);
            do {
              pauVar7 = (undefined1 (*) [24])(param_1 + 0x38b0 + uVar92 * 8);
              lVar96 = *(long *)(*pauVar7 + 8);
              auVar63 = *pauVar7;
              lVar95 = *(long *)pauVar7[1];
              alStack_258[uVar92] = lVar85 + *(long *)*pauVar7;
              alStack_258[uVar92 + 1] = lVar85 + lVar96;
              alStack_258[uVar92 + 2] = lVar85 + auVar63._16_8_;
              alStack_258[uVar92 + 3] = lVar85 + lVar95;
              uVar92 = uVar92 + 4;
            } while (uVar91 != uVar92);
            if ((uStack_50 & 0x7ffffffc) == uStack_50) goto code_r0x004a133e;
          }
code_r0x004a1130:
          do {
            alStack_258[uVar91] = *(long *)(param_1 + 0x38b0 + uVar91 * 8) + lVar85;
            uVar91 = uVar91 + 1;
          } while (uVar84 != uVar91);
        }
code_r0x004a133e:
        iVar88 = (int)auStack_268[0];
        puStack_270 = &UNK_004a1355;
        copy(alStack_258,plVar1,auStack_268[0] & 0xffffffff);
        *(int *)(param_1 + 0x3f14) = *(int *)(param_1 + 0x3f14) + iVar88;
      }
code_r0x004a135c:
      if ((int)uVar89 == 0) goto code_r0x004a137c;
    }
    else {
      puStack_270 = &UNK_004a066f;
      uVar81 = swr_convert_internal(param_1,pauVar2,param_3,plVar1);
      uVar89 = (ulong)uVar81;
      if ((int)uVar81 < 1) {
        return uVar89;
      }
    }
    if (*(int *)(param_1 + 0x3f30) == 0) {
      *(long *)(param_1 + 0x3f20) =
           *(long *)(param_1 + 0x3f20) + (long)*(int *)(param_1 + 0x70) * uVar89;
    }
  }
  else {
    uVar83 = 0x4000;
    if (uVar81 < 0x4000) {
      uVar83 = uVar81;
    }
    puStack_270 = &UNK_004a0093;
    uVar81 = swri_realloc_audio(param_1 + 0x3cf0,uVar83);
    if ((int)uVar81 < 0) goto code_r0x004a1027;
    if (*(int *)(param_1 + 0x3f04) == 0) {
      alStack_258[0] = *(long *)(param_1 + 0x3cf0);
    }
    else if (0 < (long)*(int *)(param_1 + 0x3ef8)) {
      puStack_270 = &UNK_004a00c6;
      (*(code *)PTR_memcpy_0058b460)
                (alStack_258,param_1 + 0x3cf0,(long)*(int *)(param_1 + 0x3ef8) << 3);
    }
    iVar88 = *(int *)(param_1 + 0x3f30);
    *(int *)(param_1 + 0x3f30) = -iVar88;
    iVar82 = 0x4000;
    if (iVar88 < 0x4000) {
      iVar82 = iVar88;
    }
    puStack_270 = &UNK_004a0128;
    iVar82 = swr_convert(param_1,alStack_258,iVar82,param_4);
    iVar88 = *(int *)(param_1 + 0x3f30);
    plVar1 = (long *)(param_1 + 0x3cf0);
    iVar86 = -iVar88;
    *(int *)(param_1 + 0x3f30) = iVar86;
    if (iVar82 < 1) {
code_r0x004a0267:
      if (iVar88 != 0) {
        return 0;
      }
      puStack_270 = &UNK_004a0298;
      av_log(0,0,&UNK_0058c017,&UNK_00599c7f,&UNK_005a6bb6,0x311);
      puStack_270 = &UNK_004a029e;
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    uVar81 = iVar86 - iVar82;
    *(uint *)(param_1 + 0x3f30) = uVar81;
    if ((param_2 != (long *)0x0) || (iVar86 != iVar82)) {
      while (0 < (int)uVar81) {
        uVar83 = 0x4000;
        if (uVar81 < 0x4000) {
          uVar83 = uVar81;
        }
        puStack_270 = &UNK_004a0186;
        uVar81 = swri_realloc_audio(plVar1,uVar83);
        if ((int)uVar81 < 0) goto code_r0x004a1027;
        if (*(int *)(param_1 + 0x3f04) == 0) {
          alStack_258[0] = *plVar1;
        }
        else if (0 < (long)*(int *)(param_1 + 0x3ef8)) {
          puStack_270 = &UNK_004a01b5;
          (*(code *)PTR_memcpy_0058b460)(alStack_258,plVar1,(long)*(int *)(param_1 + 0x3ef8) << 3);
        }
        iVar88 = *(int *)(param_1 + 0x3f30);
        iVar82 = 0x4000;
        if (iVar88 < 0x4000) {
          iVar82 = iVar88;
        }
        *(int *)(param_1 + 0x3f30) = -iVar88;
        puStack_270 = &UNK_004a01fa;
        iVar82 = swr_convert(param_1,alStack_258,iVar82,param_4);
        iVar88 = *(int *)(param_1 + 0x3f30);
        iVar86 = -iVar88;
        *(int *)(param_1 + 0x3f30) = iVar86;
        if (iVar82 < 1) goto code_r0x004a0267;
        uVar81 = iVar86 - iVar82;
        *(uint *)(param_1 + 0x3f30) = uVar81;
        if ((param_2 == (long *)0x0) && (iVar86 == iVar82)) {
          return 0;
        }
      }
      param_5 = 0;
      goto code_r0x004a0230;
    }
code_r0x004a137c:
    uVar89 = 0;
  }
  return uVar89;
}

