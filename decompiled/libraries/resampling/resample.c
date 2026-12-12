/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int resample(long param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5)

{
  long *plVar1;
  undefined1 (*pauVar2) [24];
  undefined1 (*pauVar3) [24];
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
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [32];
  undefined1 auVar88 [32];
  undefined1 auVar89 [32];
  undefined1 auVar90 [24];
  uint uVar91;
  undefined *puVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  ulong uVar96;
  long lVar97;
  ulong uVar98;
  long lVar99;
  int iVar100;
  uint uVar101;
  uint uVar102;
  ulong uVar103;
  long lVar104;
  long lVar105;
  long lVar106;
  ulong uVar107;
  uint uVar108;
  long lVar109;
  ulong uVar110;
  bool bVar111;
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [32];
  undefined1 auVar116 [32];
  undefined1 auVar117 [32];
  undefined1 auVar120 [16];
  long lVar118;
  undefined1 auVar121 [16];
  long lVar119;
  undefined1 auVar122 [32];
  undefined1 auVar123 [32];
  undefined1 auVar124 [32];
  undefined1 auVar125 [16];
  undefined1 auVar126 [32];
  undefined1 auVar127 [32];
  undefined1 auVar128 [32];
  undefined1 auVar129 [32];
  undefined8 uStack_6a0;
  int iStack_698;
  int iStack_694;
  long alStack_690 [4];
  undefined1 auStack_670 [8];
  long alStack_668 [3];
  undefined1 auStack_650 [8];
  long alStack_648 [3];
  undefined1 auStack_630 [8];
  long alStack_628 [39];
  undefined1 auStack_4f0 [32];
  long alStack_4d0 [4];
  long alStack_4b0 [4];
  long lStack_490;
  uint auStack_488 [2];
  undefined8 uStack_480;
  long lStack_478;
  long alStack_470 [4];
  undefined1 auStack_450 [32];
  undefined1 auStack_430 [32];
  undefined1 auStack_410 [424];
  uint uStack_268;
  int iStack_264;
  long alStack_260 [2];
  long alStack_250 [4];
  undefined1 auStack_230 [8];
  long alStack_228 [3];
  undefined1 auStack_210 [8];
  long alStack_208 [3];
  undefined1 auStack_1f0 [8];
  long alStack_1e8 [52];
  uint uStack_48;
  int iStack_44;
  int iStack_3c;
  
  puVar92 = PTR_memcpy_0058b460;
  iStack_698 = 7;
  if (*(int *)(param_1 + 0xa0) != 0) {
    iStack_698 = 0;
  }
  uStack_6a0._4_4_ = param_3;
  (*(code *)PTR_memcpy_0058b460)(alStack_250,param_2,0x220);
  (*(code *)puVar92)(alStack_470,param_2,0x220);
  (*(code *)puVar92)(alStack_690,param_4,0x220);
  plVar1 = (long *)(param_1 + 0x38b0);
  iVar93 = (**(code **)(*(long *)(param_1 + 0x3f60) + 0x30))
                     (*(undefined8 *)(param_1 + 0x3f58),plVar1,alStack_690,param_5,param_1 + 0x3f10,
                      param_1 + 0x3f14);
  uVar91 = auStack_488[0];
  iVar100 = uStack_6a0._4_4_;
  if (iVar93 == 0x7fffffff) {
    return 0;
  }
  if (iVar93 < 0) {
    return iVar93;
  }
  if (iVar93 == 0) {
    bVar111 = *(int *)(param_1 + 0x3f18) == 0;
    goto code_r0x004a22cc;
  }
  uVar96 = (ulong)auStack_488[0];
  if (uStack_480._4_4_ == 0) {
    if (0 < (int)auStack_488[0]) {
      lVar97 = (long)(int)auStack_488[1];
      uVar98 = uVar96 + 1;
      lVar104 = ((uVar96 - 1) + (ulong)(auStack_488[0] * iVar93)) * lVar97;
      do {
        lVar105 = alStack_690[0] + lVar104;
        lVar104 = lVar104 - lVar97;
        (&uStack_6a0)[uVar98] = lVar105;
        uVar98 = uVar98 - 1;
      } while (1 < uVar98);
    }
  }
  else if (0 < (int)auStack_488[0]) {
    lVar97 = (long)iVar93 * (long)(int)auStack_488[1];
    if (auStack_488[0] < 4) {
      uVar98 = 0;
    }
    else {
      if (auStack_488[0] < 0x10) {
        uVar107 = 0;
      }
      else {
        lVar104 = 0;
        uVar108 = auStack_488[0] >> 4;
        uVar101 = auStack_488[0] & 0x7ffffff0;
        uVar98 = (ulong)uVar101;
        do {
          auVar90 = *(undefined1 (*) [24])((long)alStack_690 + lVar104);
          auVar126._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(auStack_670 + lVar104);
          auVar126._8_8_ = lVar97 + *(long *)((long)alStack_668 + lVar104);
          auVar126._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(auStack_670 + lVar104),0x10);
          auVar126._24_8_ = lVar97 + *(long *)((long)alStack_668 + lVar104 + 0x10);
          auVar129._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(auStack_650 + lVar104);
          auVar129._8_8_ = lVar97 + *(long *)((long)alStack_648 + lVar104);
          auVar129._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(auStack_650 + lVar104),0x10);
          auVar129._24_8_ = lVar97 + *(long *)((long)alStack_648 + lVar104 + 0x10);
          auVar127._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(auStack_630 + lVar104);
          auVar127._8_8_ = lVar97 + *(long *)((long)alStack_628 + lVar104);
          auVar127._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(auStack_630 + lVar104),0x10);
          auVar127._24_8_ = lVar97 + *(long *)((long)alStack_628 + lVar104 + 0x10);
          *(long *)((long)alStack_690 + lVar104) =
               lVar97 + *(long *)*(undefined1 (*) [24])((long)alStack_690 + lVar104);
          *(long *)((long)alStack_690 + lVar104 + 8) =
               lVar97 + *(long *)((long)alStack_690 + lVar104 + 8);
          *(long *)((long)alStack_690 + lVar104 + 0x10) = lVar97 + auVar90._16_8_;
          *(long *)((long)alStack_690 + lVar104 + 0x18) =
               lVar97 + *(long *)((long)alStack_690 + lVar104 + 0x18);
          *(undefined1 (*) [32])(auStack_670 + lVar104) = auVar126;
          *(undefined1 (*) [32])(auStack_650 + lVar104) = auVar129;
          *(undefined1 (*) [32])(auStack_630 + lVar104) = auVar127;
          lVar104 = lVar104 + 0x80;
        } while ((ulong)(uVar108 & 0x7ffffff) << 7 != lVar104);
        if (uVar101 == uVar91) goto code_r0x004a22bd;
        uVar107 = uVar98;
        if ((uVar91 & 0xc) == 0) goto code_r0x004a22b0;
      }
      uVar98 = (ulong)(uVar91 & 0x7ffffffc);
      do {
        auVar128._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(alStack_690 + uVar107);
        auVar128._8_8_ = lVar97 + alStack_690[uVar107 + 1];
        auVar128._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(alStack_690 + uVar107),0x10);
        auVar128._24_8_ = lVar97 + alStack_690[uVar107 + 3];
        *(undefined1 (*) [32])(alStack_690 + uVar107) = auVar128;
        uVar107 = uVar107 + 4;
      } while (uVar98 != uVar107);
      if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a22bd;
    }
code_r0x004a22b0:
    do {
      alStack_690[uVar98] = alStack_690[uVar98] + lVar97;
      uVar98 = uVar98 + 1;
    } while (uVar96 != uVar98);
  }
code_r0x004a22bd:
  param_5 = param_5 - iVar93;
  bVar111 = true;
  *(undefined4 *)(param_1 + 0x3f18) = 0;
code_r0x004a22cc:
  uStack_6a0._4_4_ = 0;
  lVar97 = _UNK_005e3300;
  lVar104 = _UNK_005e3308;
  lVar105 = _UNK_005e3310;
  lVar119 = _UNK_005e3318;
  do {
    uVar91 = uStack_268;
    if ((bVar111) && (iVar94 = *(int *)(param_1 + 0x3f14), iVar94 != 0)) {
      uVar96 = (ulong)uStack_268;
      if (*(int *)(param_1 + 0x3ac4) == 0) {
        if (0 < (int)uStack_268) {
          lVar109 = (long)iStack_264;
          uVar98 = (ulong)(int)(*(int *)(param_1 + 0x3f10) * uStack_268);
          lVar99 = *plVar1;
          if (3 < uStack_268) {
            if (uStack_268 < 0x10) {
              uVar103 = 0;
            }
            else {
              auVar122._8_8_ = lVar109;
              auVar122._0_8_ = lVar109;
              auVar122._16_8_ = lVar109;
              auVar122._24_8_ = lVar109;
              uVar108 = uStack_268 & 0x7ffffff0;
              uVar103 = (ulong)uVar108;
              auVar126 = vpsrlq_avx2(auVar122,0x20);
              uVar107 = uVar96;
              uVar110 = uVar103;
              do {
                auVar89._0_8_ = uVar107 + lVar97 + uVar98;
                auVar89._8_8_ = uVar107 + lVar104 + uVar98;
                auVar89._16_8_ = uVar107 + lVar105 + uVar98;
                auVar89._24_8_ = uVar107 + lVar119 + uVar98;
                auVar8._0_8_ = uVar107 + uVar98 + _UNK_005e1da0;
                auVar8._8_8_ = uVar107 + uVar98 + _UNK_005e1da8;
                auVar8._16_8_ = uVar107 + uVar98 + _UNK_005e1db0;
                auVar8._24_8_ = uVar107 + uVar98 + _UNK_005e1db8;
                auVar9._0_8_ = uVar107 + uVar98 + _UNK_005e1420;
                auVar9._8_8_ = uVar107 + uVar98 + _UNK_005e1428;
                auVar9._16_8_ = uVar107 + uVar98 + _UNK_005e1430;
                auVar9._24_8_ = uVar107 + uVar98 + _UNK_005e1438;
                auVar10._0_8_ = uVar107 + uVar98 + _UNK_005e2ca0;
                auVar10._8_8_ = uVar107 + uVar98 + _UNK_005e2ca8;
                auVar10._16_8_ = uVar107 + uVar98 + _UNK_005e2cb0;
                auVar10._24_8_ = uVar107 + uVar98 + _UNK_005e2cb8;
                auVar128 = vpsrlq_avx2(auVar89,0x20);
                auVar129 = vpmuludq_avx2(auVar89,auVar126);
                auVar127 = vpmuludq_avx2(auVar89,auVar122);
                auVar128 = vpmuludq_avx2(auVar128,auVar122);
                auVar11._0_8_ = auVar129._0_8_ + auVar128._0_8_;
                auVar11._8_8_ = auVar129._8_8_ + auVar128._8_8_;
                auVar11._16_8_ = auVar129._16_8_ + auVar128._16_8_;
                auVar11._24_8_ = auVar129._24_8_ + auVar128._24_8_;
                auVar129 = vpsrlq_avx2(auVar8,0x20);
                auVar128 = vpsllq_avx2(auVar11,0x20);
                auVar129 = vpmuludq_avx2(auVar129,auVar122);
                auVar12._0_8_ = auVar127._0_8_ + auVar128._0_8_;
                auVar12._8_8_ = auVar127._8_8_ + auVar128._8_8_;
                auVar12._16_8_ = auVar127._16_8_ + auVar128._16_8_;
                auVar12._24_8_ = auVar127._24_8_ + auVar128._24_8_;
                auVar127 = vpmuludq_avx2(auVar8,auVar126);
                auVar128 = vpmuludq_avx2(auVar8,auVar122);
                auVar89 = vpermq_avx2(auVar12,0x1b);
                auVar13._0_8_ = auVar127._0_8_ + auVar129._0_8_;
                auVar13._8_8_ = auVar127._8_8_ + auVar129._8_8_;
                auVar13._16_8_ = auVar127._16_8_ + auVar129._16_8_;
                auVar13._24_8_ = auVar127._24_8_ + auVar129._24_8_;
                auVar129 = vpsrlq_avx2(auVar9,0x20);
                (&lStack_490)[uVar107] = lVar99 + auVar89._0_8_;
                *(long *)(auStack_488 + uVar107 * 2) = lVar99 + auVar89._8_8_;
                (&uStack_480)[uVar107] = lVar99 + auVar89._16_8_;
                (&lStack_478)[uVar107] = lVar99 + auVar89._24_8_;
                auVar127 = vpsllq_avx2(auVar13,0x20);
                auVar129 = vpmuludq_avx2(auVar129,auVar122);
                auVar14._0_8_ = auVar128._0_8_ + auVar127._0_8_;
                auVar14._8_8_ = auVar128._8_8_ + auVar127._8_8_;
                auVar14._16_8_ = auVar128._16_8_ + auVar127._16_8_;
                auVar14._24_8_ = auVar128._24_8_ + auVar127._24_8_;
                auVar127 = vpmuludq_avx2(auVar9,auVar126);
                auVar128 = vpmuludq_avx2(auVar9,auVar122);
                auVar89 = vpermq_avx2(auVar14,0x1b);
                auVar15._0_8_ = lVar99 + auVar89._0_8_;
                auVar15._8_8_ = lVar99 + auVar89._8_8_;
                auVar15._16_8_ = lVar99 + auVar89._16_8_;
                auVar15._24_8_ = lVar99 + auVar89._24_8_;
                auVar16._0_8_ = auVar127._0_8_ + auVar129._0_8_;
                auVar16._8_8_ = auVar127._8_8_ + auVar129._8_8_;
                auVar16._16_8_ = auVar127._16_8_ + auVar129._16_8_;
                auVar16._24_8_ = auVar127._24_8_ + auVar129._24_8_;
                auVar129 = vpsrlq_avx2(auVar10,0x20);
                *(undefined1 (*) [32])(alStack_4b0 + uVar107) = auVar15;
                auVar127 = vpsllq_avx2(auVar16,0x20);
                auVar129 = vpmuludq_avx2(auVar129,auVar122);
                auVar17._0_8_ = auVar128._0_8_ + auVar127._0_8_;
                auVar17._8_8_ = auVar128._8_8_ + auVar127._8_8_;
                auVar17._16_8_ = auVar128._16_8_ + auVar127._16_8_;
                auVar17._24_8_ = auVar128._24_8_ + auVar127._24_8_;
                auVar127 = vpmuludq_avx2(auVar10,auVar126);
                auVar128 = vpmuludq_avx2(auVar10,auVar122);
                auVar89 = vpermq_avx2(auVar17,0x1b);
                auVar18._0_8_ = auVar127._0_8_ + auVar129._0_8_;
                auVar18._8_8_ = auVar127._8_8_ + auVar129._8_8_;
                auVar18._16_8_ = auVar127._16_8_ + auVar129._16_8_;
                auVar18._24_8_ = auVar127._24_8_ + auVar129._24_8_;
                alStack_4d0[uVar107] = lVar99 + auVar89._0_8_;
                alStack_4d0[uVar107 + 1] = lVar99 + auVar89._8_8_;
                alStack_4d0[uVar107 + 2] = lVar99 + auVar89._16_8_;
                alStack_4d0[uVar107 + 3] = lVar99 + auVar89._24_8_;
                auVar129 = vpsllq_avx2(auVar18,0x20);
                auVar19._0_8_ = auVar128._0_8_ + auVar129._0_8_;
                auVar19._8_8_ = auVar128._8_8_ + auVar129._8_8_;
                auVar19._16_8_ = auVar128._16_8_ + auVar129._16_8_;
                auVar19._24_8_ = auVar128._24_8_ + auVar129._24_8_;
                auVar129 = vpermq_avx2(auVar19,0x1b);
                auVar20._0_8_ = lVar99 + auVar129._0_8_;
                auVar20._8_8_ = lVar99 + auVar129._8_8_;
                auVar20._16_8_ = lVar99 + auVar129._16_8_;
                auVar20._24_8_ = lVar99 + auVar129._24_8_;
                *(undefined1 (*) [32])(auStack_4f0 + uVar107 * 8) = auVar20;
                uVar107 = uVar107 - 0x10;
                uVar110 = uVar110 - 0x10;
              } while (uVar110 != 0);
              if (uVar108 == uVar91) goto code_r0x004a26a0;
              lVar97 = _UNK_005e3300;
              lVar104 = _UNK_005e3308;
              lVar105 = _UNK_005e3310;
              lVar119 = _UNK_005e3318;
              if ((uVar91 & 0xc) == 0) {
                uVar96 = (ulong)(uVar91 & 0xf);
                goto code_r0x004a2663;
              }
            }
            auVar115._8_8_ = lVar109;
            auVar115._0_8_ = lVar109;
            auVar115._16_8_ = lVar109;
            auVar115._24_8_ = lVar109;
            uVar107 = uVar96 - uVar103;
            uVar96 = (ulong)(uVar91 & 3);
            lVar106 = uVar103 - (uVar91 & 0x7ffffffc);
            auVar126 = vpsrlq_avx2(auVar115,0x20);
            do {
              auVar112._8_8_ = 0;
              auVar112._0_8_ = uVar98;
              auVar125._8_8_ = 0;
              auVar125._0_8_ = uVar107;
              auVar112 = vpaddq_avx(auVar112,auVar125);
              lVar118 = auVar112._0_8_;
              auVar21._0_8_ = lVar97 + lVar118;
              auVar21._8_8_ = lVar104 + lVar118;
              auVar21._16_8_ = lVar105 + lVar118;
              auVar21._24_8_ = lVar119 + lVar118;
              auVar128 = vpsrlq_avx2(auVar21,0x20);
              auVar129 = vpmuludq_avx2(auVar21,auVar126);
              auVar127 = vpmuludq_avx2(auVar21,auVar115);
              auVar128 = vpmuludq_avx2(auVar128,auVar115);
              auVar22._0_8_ = auVar129._0_8_ + auVar128._0_8_;
              auVar22._8_8_ = auVar129._8_8_ + auVar128._8_8_;
              auVar22._16_8_ = auVar129._16_8_ + auVar128._16_8_;
              auVar22._24_8_ = auVar129._24_8_ + auVar128._24_8_;
              auVar129 = vpsllq_avx2(auVar22,0x20);
              auVar23._0_8_ = auVar127._0_8_ + auVar129._0_8_;
              auVar23._8_8_ = auVar127._8_8_ + auVar129._8_8_;
              auVar23._16_8_ = auVar127._16_8_ + auVar129._16_8_;
              auVar23._24_8_ = auVar127._24_8_ + auVar129._24_8_;
              auVar129 = vpermq_avx2(auVar23,0x1b);
              auVar24._0_8_ = lVar99 + auVar129._0_8_;
              auVar24._8_8_ = lVar99 + auVar129._8_8_;
              auVar24._16_8_ = lVar99 + auVar129._16_8_;
              auVar24._24_8_ = lVar99 + auVar129._24_8_;
              *(undefined1 (*) [32])(&lStack_490 + uVar107) = auVar24;
              uVar107 = uVar107 - 4;
              lVar106 = lVar106 + 4;
            } while (lVar106 != 0);
            if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a26a0;
          }
code_r0x004a2663:
          uVar107 = uVar96 + 1;
          lVar99 = lVar99 + ((uVar96 - 1) + uVar98) * lVar109;
          do {
            (&uStack_480)[uVar107] = lVar99;
            uVar107 = uVar107 - 1;
            lVar99 = lVar99 - lVar109;
          } while (1 < uVar107);
        }
      }
      else if (0 < (int)uStack_268) {
        lVar97 = (long)iStack_264 * (long)*(int *)(param_1 + 0x3f10);
        if (uStack_268 < 4) {
          uVar98 = 0;
        }
        else {
          if (uStack_268 < 0x10) {
            uVar107 = 0;
          }
          else {
            lVar104 = 0;
            uVar108 = uStack_268 >> 4;
            uVar101 = uStack_268 & 0x7ffffff0;
            uVar98 = (ulong)uVar101;
            do {
              pauVar2 = (undefined1 (*) [24])(param_1 + 0x38b0 + lVar104);
              lVar119 = *(long *)(*pauVar2 + 8);
              auVar90 = *pauVar2;
              lVar105 = *(long *)pauVar2[1];
              pauVar3 = (undefined1 (*) [24])(param_1 + 0x38d0 + lVar104);
              auVar4._0_8_ = lVar97 + *(long *)*pauVar3;
              auVar4._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
              auVar4._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
              auVar4._24_8_ = lVar97 + *(long *)pauVar3[1];
              pauVar3 = (undefined1 (*) [24])(param_1 + 0x38f0 + lVar104);
              auVar5._0_8_ = lVar97 + *(long *)*pauVar3;
              auVar5._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
              auVar5._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
              auVar5._24_8_ = lVar97 + *(long *)pauVar3[1];
              pauVar3 = (undefined1 (*) [24])(param_1 + 0x3910 + lVar104);
              auVar6._0_8_ = lVar97 + *(long *)*pauVar3;
              auVar6._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
              auVar6._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
              auVar6._24_8_ = lVar97 + *(long *)pauVar3[1];
              *(long *)((long)alStack_470 + lVar104) = lVar97 + *(long *)*pauVar2;
              *(long *)((long)alStack_470 + lVar104 + 8) = lVar97 + lVar119;
              *(long *)((long)alStack_470 + lVar104 + 0x10) = lVar97 + auVar90._16_8_;
              *(long *)((long)alStack_470 + lVar104 + 0x18) = lVar97 + lVar105;
              *(undefined1 (*) [32])(auStack_450 + lVar104) = auVar4;
              *(undefined1 (*) [32])(auStack_430 + lVar104) = auVar5;
              *(undefined1 (*) [32])(auStack_410 + lVar104) = auVar6;
              lVar104 = lVar104 + 0x80;
            } while ((ulong)(uVar108 & 0x7ffffff) << 7 != lVar104);
            if (uVar101 == uVar91) goto code_r0x004a26a0;
            uVar107 = uVar98;
            if ((uVar91 & 0xc) == 0) goto code_r0x004a2460;
          }
          uVar98 = (ulong)(uVar91 & 0x7ffffffc);
          do {
            pauVar2 = (undefined1 (*) [24])(plVar1 + uVar107);
            auVar7._0_8_ = lVar97 + *(long *)*pauVar2;
            auVar7._8_8_ = lVar97 + *(long *)((long)*pauVar2 + 8);
            auVar7._16_8_ = lVar97 + SUB248(*pauVar2,0x10);
            auVar7._24_8_ = lVar97 + *(long *)pauVar2[1];
            *(undefined1 (*) [32])(alStack_470 + uVar107) = auVar7;
            uVar107 = uVar107 + 4;
          } while (uVar98 != uVar107);
          if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a26a0;
        }
code_r0x004a2460:
        do {
          alStack_470[uVar98] = plVar1[uVar98] + lVar97;
          uVar98 = uVar98 + 1;
        } while (uVar96 != uVar98);
      }
code_r0x004a26a0:
      iVar94 = (**(code **)(*(long *)(param_1 + 0x3f60) + 0x10))
                         (*(undefined8 *)(param_1 + 0x3f58),alStack_250,iVar100,alStack_470,iVar94,
                          &iStack_694);
      uVar108 = uStack_48;
      uVar91 = auStack_488[0];
      lVar119 = _UNK_005e3318;
      lVar105 = _UNK_005e3310;
      lVar104 = _UNK_005e3308;
      lVar97 = _UNK_005e3300;
      uVar96 = (ulong)uStack_48;
      if (iStack_3c == 0) {
        if (0 < (int)uStack_48) {
          lVar99 = (long)iStack_44;
          uVar98 = uVar96 + 1;
          lVar109 = ((long)(int)(uStack_48 * iVar94) + -1 + uVar96) * lVar99;
          do {
            lVar106 = alStack_250[0] + lVar109;
            lVar109 = lVar109 - lVar99;
            alStack_260[uVar98] = lVar106;
            uVar98 = uVar98 - 1;
          } while (1 < uVar98);
        }
      }
      else if (0 < (int)uStack_48) {
        lVar99 = (long)iVar94 * (long)iStack_44;
        if (uStack_48 < 4) {
          uVar98 = 0;
        }
        else {
          if (uStack_48 < 0x10) {
            uVar107 = 0;
          }
          else {
            lVar109 = 0;
            uVar101 = uStack_48 >> 4;
            uVar102 = uStack_48 & 0x7ffffff0;
            uVar98 = (ulong)uVar102;
            do {
              auVar90 = *(undefined1 (*) [24])((long)alStack_250 + lVar109);
              auVar25._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_230 + lVar109);
              auVar25._8_8_ = lVar99 + *(long *)((long)alStack_228 + lVar109);
              auVar25._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_230 + lVar109),0x10);
              auVar25._24_8_ = lVar99 + *(long *)((long)alStack_228 + lVar109 + 0x10);
              auVar26._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_210 + lVar109);
              auVar26._8_8_ = lVar99 + *(long *)((long)alStack_208 + lVar109);
              auVar26._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_210 + lVar109),0x10);
              auVar26._24_8_ = lVar99 + *(long *)((long)alStack_208 + lVar109 + 0x10);
              auVar27._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_1f0 + lVar109);
              auVar27._8_8_ = lVar99 + *(long *)((long)alStack_1e8 + lVar109);
              auVar27._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_1f0 + lVar109),0x10);
              auVar27._24_8_ = lVar99 + *(long *)((long)alStack_1e8 + lVar109 + 0x10);
              *(long *)((long)alStack_250 + lVar109) =
                   lVar99 + *(long *)*(undefined1 (*) [24])((long)alStack_250 + lVar109);
              *(long *)((long)alStack_250 + lVar109 + 8) =
                   lVar99 + *(long *)((long)alStack_250 + lVar109 + 8);
              *(long *)((long)alStack_250 + lVar109 + 0x10) = lVar99 + auVar90._16_8_;
              *(long *)((long)alStack_250 + lVar109 + 0x18) =
                   lVar99 + *(long *)((long)alStack_250 + lVar109 + 0x18);
              *(undefined1 (*) [32])(auStack_230 + lVar109) = auVar25;
              *(undefined1 (*) [32])(auStack_210 + lVar109) = auVar26;
              *(undefined1 (*) [32])(auStack_1f0 + lVar109) = auVar27;
              lVar109 = lVar109 + 0x80;
            } while ((ulong)(uVar101 & 0x7ffffff) << 7 != lVar109);
            if (uVar102 == uVar108) goto code_r0x004a2850;
            uVar107 = uVar98;
            if ((uVar108 & 0xc) == 0) goto code_r0x004a2840;
          }
          uVar98 = (ulong)(uVar108 & 0x7ffffffc);
          do {
            auVar28._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(alStack_250 + uVar107);
            auVar28._8_8_ = lVar99 + alStack_250[uVar107 + 1];
            auVar28._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(alStack_250 + uVar107),0x10);
            auVar28._24_8_ = lVar99 + alStack_250[uVar107 + 3];
            *(undefined1 (*) [32])(alStack_250 + uVar107) = auVar28;
            uVar107 = uVar107 + 4;
          } while (uVar98 != uVar107);
          if ((uVar108 & 0x7ffffffc) == uVar108) goto code_r0x004a2850;
        }
code_r0x004a2840:
        do {
          alStack_250[uVar98] = alStack_250[uVar98] + lVar99;
          uVar98 = uVar98 + 1;
        } while (uVar96 != uVar98);
      }
code_r0x004a2850:
      iVar100 = iVar100 - iVar94;
      uStack_6a0._4_4_ = uStack_6a0._4_4_ + iVar94;
      iVar94 = *(int *)(param_1 + 0x3f14) - iStack_694;
      *(int *)(param_1 + 0x3f14) = iVar94;
      *(int *)(param_1 + 0x3f10) = *(int *)(param_1 + 0x3f10) + iStack_694;
      if (param_5 == 0) {
code_r0x004a368a:
        *(uint *)(param_1 + 0x3f18) = (uint)(iVar100 != 0);
        return uStack_6a0._4_4_;
      }
      if (iVar94 <= iVar93) {
        uVar96 = (ulong)auStack_488[0];
        if (uStack_480._4_4_ == 0) {
          if (0 < (int)auStack_488[0]) {
            lVar109 = (long)(int)auStack_488[1];
            uVar98 = uVar96 + 1;
            lVar99 = ((long)(int)(-iVar94 * auStack_488[0]) + -1 + uVar96) * lVar109;
            do {
              lVar106 = alStack_690[0] + lVar99;
              lVar99 = lVar99 - lVar109;
              (&uStack_6a0)[uVar98] = lVar106;
              uVar98 = uVar98 - 1;
            } while (1 < uVar98);
          }
        }
        else if (0 < (int)auStack_488[0]) {
          lVar99 = (long)-iVar94 * (long)(int)auStack_488[1];
          if (auStack_488[0] < 4) {
            uVar98 = 0;
          }
          else {
            if (auStack_488[0] < 0x10) {
              uVar107 = 0;
            }
            else {
              lVar109 = 0;
              uVar108 = auStack_488[0] >> 4;
              uVar101 = auStack_488[0] & 0x7ffffff0;
              uVar98 = (ulong)uVar101;
              do {
                auVar90 = *(undefined1 (*) [24])((long)alStack_690 + lVar109);
                auVar29._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_670 + lVar109);
                auVar29._8_8_ = lVar99 + *(long *)((long)alStack_668 + lVar109);
                auVar29._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_670 + lVar109),0x10)
                ;
                auVar29._24_8_ = lVar99 + *(long *)((long)alStack_668 + lVar109 + 0x10);
                auVar30._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_650 + lVar109);
                auVar30._8_8_ = lVar99 + *(long *)((long)alStack_648 + lVar109);
                auVar30._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_650 + lVar109),0x10)
                ;
                auVar30._24_8_ = lVar99 + *(long *)((long)alStack_648 + lVar109 + 0x10);
                auVar31._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_630 + lVar109);
                auVar31._8_8_ = lVar99 + *(long *)((long)alStack_628 + lVar109);
                auVar31._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_630 + lVar109),0x10)
                ;
                auVar31._24_8_ = lVar99 + *(long *)((long)alStack_628 + lVar109 + 0x10);
                *(long *)((long)alStack_690 + lVar109) =
                     lVar99 + *(long *)*(undefined1 (*) [24])((long)alStack_690 + lVar109);
                *(long *)((long)alStack_690 + lVar109 + 8) =
                     lVar99 + *(long *)((long)alStack_690 + lVar109 + 8);
                *(long *)((long)alStack_690 + lVar109 + 0x10) = lVar99 + auVar90._16_8_;
                *(long *)((long)alStack_690 + lVar109 + 0x18) =
                     lVar99 + *(long *)((long)alStack_690 + lVar109 + 0x18);
                *(undefined1 (*) [32])(auStack_670 + lVar109) = auVar29;
                *(undefined1 (*) [32])(auStack_650 + lVar109) = auVar30;
                *(undefined1 (*) [32])(auStack_630 + lVar109) = auVar31;
                lVar109 = lVar109 + 0x80;
              } while ((ulong)(uVar108 & 0x7ffffff) << 7 != lVar109);
              if (uVar101 == uVar91) goto code_r0x004a29bd;
              uVar107 = uVar98;
              if ((uVar91 & 0xc) == 0) goto code_r0x004a29b0;
            }
            uVar98 = (ulong)(uVar91 & 0x7ffffffc);
            do {
              auVar32._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(alStack_690 + uVar107);
              auVar32._8_8_ = lVar99 + alStack_690[uVar107 + 1];
              auVar32._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(alStack_690 + uVar107),0x10);
              auVar32._24_8_ = lVar99 + alStack_690[uVar107 + 3];
              *(undefined1 (*) [32])(alStack_690 + uVar107) = auVar32;
              uVar107 = uVar107 + 4;
            } while (uVar98 != uVar107);
            if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a29bd;
          }
code_r0x004a29b0:
          do {
            alStack_690[uVar98] = alStack_690[uVar98] + lVar99;
            uVar98 = uVar98 + 1;
          } while (uVar96 != uVar98);
        }
code_r0x004a29bd:
        param_5 = iVar94 + param_5;
        iVar93 = 0;
        *(undefined4 *)(param_1 + 0x3f14) = 0;
        *(undefined4 *)(param_1 + 0x3f10) = 0;
      }
    }
    if (((*(int *)(param_1 + 0x3f1c) != 0) || (iStack_698 < param_5)) &&
       (*(int *)(param_1 + 0x3f14) == 0)) {
      *(undefined4 *)(param_1 + 0x3f10) = 0;
      iVar94 = (**(code **)(*(long *)(param_1 + 0x3f60) + 0x10))
                         (*(undefined8 *)(param_1 + 0x3f58),alStack_250,iVar100,alStack_690,
                          ~(param_5 - iStack_698 >> 0x1f) & param_5 - iStack_698,&iStack_694);
      uVar108 = uStack_48;
      uVar91 = auStack_488[0];
      uVar96 = (ulong)uStack_48;
      if (iStack_3c == 0) {
        if (0 < (int)uStack_48) {
          lVar97 = (long)iStack_44;
          uVar98 = uVar96 + 1;
          lVar104 = ((long)(int)(uStack_48 * iVar94) + -1 + uVar96) * lVar97;
          do {
            lVar105 = alStack_250[0] + lVar104;
            lVar104 = lVar104 - lVar97;
            alStack_260[uVar98] = lVar105;
            uVar98 = uVar98 - 1;
          } while (1 < uVar98);
        }
      }
      else if (0 < (int)uStack_48) {
        lVar97 = (long)iVar94 * (long)iStack_44;
        if (uStack_48 < 4) {
          uVar98 = 0;
        }
        else {
          if (uStack_48 < 0x10) {
            uVar107 = 0;
          }
          else {
            lVar104 = 0;
            uVar101 = uStack_48 >> 4;
            uVar102 = uStack_48 & 0x7ffffff0;
            uVar98 = (ulong)uVar102;
            do {
              auVar90 = *(undefined1 (*) [24])((long)alStack_250 + lVar104);
              auVar81._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(auStack_230 + lVar104);
              auVar81._8_8_ = lVar97 + *(long *)((long)alStack_228 + lVar104);
              auVar81._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(auStack_230 + lVar104),0x10);
              auVar81._24_8_ = lVar97 + *(long *)((long)alStack_228 + lVar104 + 0x10);
              auVar82._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(auStack_210 + lVar104);
              auVar82._8_8_ = lVar97 + *(long *)((long)alStack_208 + lVar104);
              auVar82._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(auStack_210 + lVar104),0x10);
              auVar82._24_8_ = lVar97 + *(long *)((long)alStack_208 + lVar104 + 0x10);
              auVar83._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(auStack_1f0 + lVar104);
              auVar83._8_8_ = lVar97 + *(long *)((long)alStack_1e8 + lVar104);
              auVar83._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(auStack_1f0 + lVar104),0x10);
              auVar83._24_8_ = lVar97 + *(long *)((long)alStack_1e8 + lVar104 + 0x10);
              *(long *)((long)alStack_250 + lVar104) =
                   lVar97 + *(long *)*(undefined1 (*) [24])((long)alStack_250 + lVar104);
              *(long *)((long)alStack_250 + lVar104 + 8) =
                   lVar97 + *(long *)((long)alStack_250 + lVar104 + 8);
              *(long *)((long)alStack_250 + lVar104 + 0x10) = lVar97 + auVar90._16_8_;
              *(long *)((long)alStack_250 + lVar104 + 0x18) =
                   lVar97 + *(long *)((long)alStack_250 + lVar104 + 0x18);
              *(undefined1 (*) [32])(auStack_230 + lVar104) = auVar81;
              *(undefined1 (*) [32])(auStack_210 + lVar104) = auVar82;
              *(undefined1 (*) [32])(auStack_1f0 + lVar104) = auVar83;
              lVar104 = lVar104 + 0x80;
            } while ((ulong)(uVar101 & 0x7ffffff) << 7 != lVar104);
            if (uVar102 == uVar108) goto code_r0x004a3520;
            uVar107 = uVar98;
            if ((uVar108 & 0xc) == 0) goto code_r0x004a3510;
          }
          uVar98 = (ulong)(uVar108 & 0x7ffffffc);
          do {
            auVar84._0_8_ = lVar97 + *(long *)*(undefined1 (*) [24])(alStack_250 + uVar107);
            auVar84._8_8_ = lVar97 + alStack_250[uVar107 + 1];
            auVar84._16_8_ = lVar97 + SUB248(*(undefined1 (*) [24])(alStack_250 + uVar107),0x10);
            auVar84._24_8_ = lVar97 + alStack_250[uVar107 + 3];
            *(undefined1 (*) [32])(alStack_250 + uVar107) = auVar84;
            uVar107 = uVar107 + 4;
          } while (uVar98 != uVar107);
          if ((uVar108 & 0x7ffffffc) == uVar108) goto code_r0x004a3520;
        }
code_r0x004a3510:
        do {
          alStack_250[uVar98] = alStack_250[uVar98] + lVar97;
          uVar98 = uVar98 + 1;
        } while (uVar96 != uVar98);
      }
code_r0x004a3520:
      iVar100 = iVar100 - iVar94;
      uStack_6a0._4_4_ = uStack_6a0._4_4_ + iVar94;
      uVar96 = (ulong)auStack_488[0];
      param_5 = param_5 - iStack_694;
      lVar97 = _UNK_005e3300;
      lVar104 = _UNK_005e3308;
      lVar105 = _UNK_005e3310;
      lVar119 = _UNK_005e3318;
      if (uStack_480._4_4_ == 0) {
        if (0 < (int)auStack_488[0]) {
          lVar99 = (long)(int)auStack_488[1];
          uVar98 = uVar96 + 1;
          lVar109 = ((long)(int)(iStack_694 * auStack_488[0]) + -1 + uVar96) * lVar99;
          do {
            lVar106 = alStack_690[0] + lVar109;
            lVar109 = lVar109 - lVar99;
            (&uStack_6a0)[uVar98] = lVar106;
            uVar98 = uVar98 - 1;
          } while (1 < uVar98);
        }
      }
      else if (0 < (int)auStack_488[0]) {
        lVar99 = (long)(int)auStack_488[1] * (long)iStack_694;
        if (auStack_488[0] < 4) {
          uVar98 = 0;
        }
        else {
          if (auStack_488[0] < 0x10) {
            uVar107 = 0;
          }
          else {
            lVar109 = 0;
            uVar108 = auStack_488[0] >> 4;
            uVar101 = auStack_488[0] & 0x7ffffff0;
            uVar98 = (ulong)uVar101;
            do {
              auVar90 = *(undefined1 (*) [24])((long)alStack_690 + lVar109);
              auVar85._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_670 + lVar109);
              auVar85._8_8_ = lVar99 + *(long *)((long)alStack_668 + lVar109);
              auVar85._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_670 + lVar109),0x10);
              auVar85._24_8_ = lVar99 + *(long *)((long)alStack_668 + lVar109 + 0x10);
              auVar86._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_650 + lVar109);
              auVar86._8_8_ = lVar99 + *(long *)((long)alStack_648 + lVar109);
              auVar86._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_650 + lVar109),0x10);
              auVar86._24_8_ = lVar99 + *(long *)((long)alStack_648 + lVar109 + 0x10);
              auVar87._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_630 + lVar109);
              auVar87._8_8_ = lVar99 + *(long *)((long)alStack_628 + lVar109);
              auVar87._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_630 + lVar109),0x10);
              auVar87._24_8_ = lVar99 + *(long *)((long)alStack_628 + lVar109 + 0x10);
              *(long *)((long)alStack_690 + lVar109) =
                   lVar99 + *(long *)*(undefined1 (*) [24])((long)alStack_690 + lVar109);
              *(long *)((long)alStack_690 + lVar109 + 8) =
                   lVar99 + *(long *)((long)alStack_690 + lVar109 + 8);
              *(long *)((long)alStack_690 + lVar109 + 0x10) = lVar99 + auVar90._16_8_;
              *(long *)((long)alStack_690 + lVar109 + 0x18) =
                   lVar99 + *(long *)((long)alStack_690 + lVar109 + 0x18);
              *(undefined1 (*) [32])(auStack_670 + lVar109) = auVar85;
              *(undefined1 (*) [32])(auStack_650 + lVar109) = auVar86;
              *(undefined1 (*) [32])(auStack_630 + lVar109) = auVar87;
              lVar109 = lVar109 + 0x80;
            } while ((ulong)(uVar108 & 0x7ffffff) << 7 != lVar109);
            if (uVar101 == uVar91) goto code_r0x004a2a02;
            uVar107 = uVar98;
            if ((uVar91 & 0xc) == 0) goto code_r0x004a3660;
          }
          uVar98 = (ulong)(uVar91 & 0x7ffffffc);
          do {
            auVar88._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(alStack_690 + uVar107);
            auVar88._8_8_ = lVar99 + alStack_690[uVar107 + 1];
            auVar88._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(alStack_690 + uVar107),0x10);
            auVar88._24_8_ = lVar99 + alStack_690[uVar107 + 3];
            *(undefined1 (*) [32])(alStack_690 + uVar107) = auVar88;
            uVar107 = uVar107 + 4;
          } while (uVar98 != uVar107);
          if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a2a02;
        }
code_r0x004a3660:
        do {
          alStack_690[uVar98] = alStack_690[uVar98] + lVar99;
          uVar98 = uVar98 + 1;
        } while (uVar96 != uVar98);
      }
    }
code_r0x004a2a02:
    uVar91 = uStack_268;
    iVar94 = *(int *)(param_1 + 0x3f10);
    iVar95 = *(int *)(param_1 + 0x3f14) + param_5;
    if (iVar94 < iVar95 || iVar95 + iVar94 <= *(int *)(param_1 + 0x3ac0)) {
      iVar94 = swri_realloc_audio();
      uVar91 = uStack_268;
      if (iVar94 < 0) {
        return iVar94;
      }
    }
    else {
      uVar96 = (ulong)uStack_268;
      if (*(int *)(param_1 + 0x3ac4) == 0) {
        if (0 < (int)uStack_268) {
          lVar109 = (long)iStack_264;
          lVar99 = *plVar1;
          uVar98 = (ulong)(int)(iVar94 * uStack_268);
          if (3 < uStack_268) {
            if (uStack_268 < 0x10) {
              uVar103 = 0;
            }
            else {
              auVar123._8_8_ = lVar109;
              auVar123._0_8_ = lVar109;
              auVar123._16_8_ = lVar109;
              auVar123._24_8_ = lVar109;
              uVar108 = uStack_268 & 0x7ffffff0;
              uVar103 = (ulong)uVar108;
              uVar107 = uVar96;
              uVar110 = uVar103;
              do {
                auVar128 = vpsrlq_avx2(auVar123,0x20);
                auVar37._0_8_ = uVar107 + lVar97 + uVar98;
                auVar37._8_8_ = uVar107 + lVar104 + uVar98;
                auVar37._16_8_ = uVar107 + lVar105 + uVar98;
                auVar37._24_8_ = uVar107 + lVar119 + uVar98;
                auVar38._0_8_ = uVar107 + uVar98 + _UNK_005e1da0;
                auVar38._8_8_ = uVar107 + uVar98 + _UNK_005e1da8;
                auVar38._16_8_ = uVar107 + uVar98 + _UNK_005e1db0;
                auVar38._24_8_ = uVar107 + uVar98 + _UNK_005e1db8;
                auVar39._0_8_ = uVar107 + uVar98 + _UNK_005e1420;
                auVar39._8_8_ = uVar107 + uVar98 + _UNK_005e1428;
                auVar39._16_8_ = uVar107 + uVar98 + _UNK_005e1430;
                auVar39._24_8_ = uVar107 + uVar98 + _UNK_005e1438;
                auVar40._0_8_ = uVar107 + uVar98 + _UNK_005e2ca0;
                auVar40._8_8_ = uVar107 + uVar98 + _UNK_005e2ca8;
                auVar40._16_8_ = uVar107 + uVar98 + _UNK_005e2cb0;
                auVar40._24_8_ = uVar107 + uVar98 + _UNK_005e2cb8;
                auVar127 = vpsrlq_avx2(auVar37,0x20);
                auVar126 = vpmuludq_avx2(auVar37,auVar128);
                auVar129 = vpmuludq_avx2(auVar37,auVar123);
                auVar127 = vpmuludq_avx2(auVar127,auVar123);
                auVar41._0_8_ = auVar126._0_8_ + auVar127._0_8_;
                auVar41._8_8_ = auVar126._8_8_ + auVar127._8_8_;
                auVar41._16_8_ = auVar126._16_8_ + auVar127._16_8_;
                auVar41._24_8_ = auVar126._24_8_ + auVar127._24_8_;
                auVar126 = vpsrlq_avx2(auVar38,0x20);
                auVar127 = vpsllq_avx2(auVar41,0x20);
                auVar126 = vpmuludq_avx2(auVar126,auVar123);
                auVar42._0_8_ = auVar129._0_8_ + auVar127._0_8_;
                auVar42._8_8_ = auVar129._8_8_ + auVar127._8_8_;
                auVar42._16_8_ = auVar129._16_8_ + auVar127._16_8_;
                auVar42._24_8_ = auVar129._24_8_ + auVar127._24_8_;
                auVar129 = vpmuludq_avx2(auVar38,auVar128);
                auVar127 = vpmuludq_avx2(auVar38,auVar123);
                auVar122 = vpermq_avx2(auVar42,0x1b);
                auVar43._0_8_ = auVar129._0_8_ + auVar126._0_8_;
                auVar43._8_8_ = auVar129._8_8_ + auVar126._8_8_;
                auVar43._16_8_ = auVar129._16_8_ + auVar126._16_8_;
                auVar43._24_8_ = auVar129._24_8_ + auVar126._24_8_;
                auVar126 = vpsrlq_avx2(auVar39,0x20);
                auVar129 = vpsllq_avx2(auVar43,0x20);
                auVar126 = vpmuludq_avx2(auVar126,auVar123);
                auVar44._0_8_ = auVar127._0_8_ + auVar129._0_8_;
                auVar44._8_8_ = auVar127._8_8_ + auVar129._8_8_;
                auVar44._16_8_ = auVar127._16_8_ + auVar129._16_8_;
                auVar44._24_8_ = auVar127._24_8_ + auVar129._24_8_;
                auVar129 = vpmuludq_avx2(auVar39,auVar128);
                auVar127 = vpmuludq_avx2(auVar39,auVar123);
                auVar128 = vpmuludq_avx2(auVar40,auVar128);
                auVar89 = vpermq_avx2(auVar44,0x1b);
                auVar45._0_8_ = auVar129._0_8_ + auVar126._0_8_;
                auVar45._8_8_ = auVar129._8_8_ + auVar126._8_8_;
                auVar45._16_8_ = auVar129._16_8_ + auVar126._16_8_;
                auVar45._24_8_ = auVar129._24_8_ + auVar126._24_8_;
                auVar126 = vpsllq_avx2(auVar45,0x20);
                auVar46._0_8_ = auVar127._0_8_ + auVar126._0_8_;
                auVar46._8_8_ = auVar127._8_8_ + auVar126._8_8_;
                auVar46._16_8_ = auVar127._16_8_ + auVar126._16_8_;
                auVar46._24_8_ = auVar127._24_8_ + auVar126._24_8_;
                auVar129 = vpsrlq_avx2(auVar40,0x20);
                auVar126 = vpmuludq_avx2(auVar40,auVar123);
                auVar129 = vpmuludq_avx2(auVar129,auVar123);
                auVar127 = vpermq_avx2(auVar46,0x1b);
                auVar47._0_8_ = auVar128._0_8_ + auVar129._0_8_;
                auVar47._8_8_ = auVar128._8_8_ + auVar129._8_8_;
                auVar47._16_8_ = auVar128._16_8_ + auVar129._16_8_;
                auVar47._24_8_ = auVar128._24_8_ + auVar129._24_8_;
                auVar129 = vpsllq_avx2(auVar47,0x20);
                auVar48._0_8_ = auVar126._0_8_ + auVar129._0_8_;
                auVar48._8_8_ = auVar126._8_8_ + auVar129._8_8_;
                auVar48._16_8_ = auVar126._16_8_ + auVar129._16_8_;
                auVar48._24_8_ = auVar126._24_8_ + auVar129._24_8_;
                auVar126 = vpermq_avx2(auVar48,0x1b);
                auVar49._0_8_ = lVar99 + auVar122._0_8_;
                auVar49._8_8_ = lVar99 + auVar122._8_8_;
                auVar49._16_8_ = lVar99 + auVar122._16_8_;
                auVar49._24_8_ = lVar99 + auVar122._24_8_;
                auVar50._0_8_ = lVar99 + auVar126._0_8_;
                auVar50._8_8_ = lVar99 + auVar126._8_8_;
                auVar50._16_8_ = lVar99 + auVar126._16_8_;
                auVar50._24_8_ = lVar99 + auVar126._24_8_;
                *(undefined1 (*) [32])(&lStack_490 + uVar107) = auVar49;
                alStack_4b0[uVar107] = lVar99 + auVar89._0_8_;
                alStack_4b0[uVar107 + 1] = lVar99 + auVar89._8_8_;
                alStack_4b0[uVar107 + 2] = lVar99 + auVar89._16_8_;
                alStack_4b0[uVar107 + 3] = lVar99 + auVar89._24_8_;
                alStack_4d0[uVar107] = lVar99 + auVar127._0_8_;
                alStack_4d0[uVar107 + 1] = lVar99 + auVar127._8_8_;
                alStack_4d0[uVar107 + 2] = lVar99 + auVar127._16_8_;
                alStack_4d0[uVar107 + 3] = lVar99 + auVar127._24_8_;
                *(undefined1 (*) [32])(auStack_4f0 + uVar107 * 8) = auVar50;
                uVar107 = uVar107 - 0x10;
                uVar110 = uVar110 - 0x10;
              } while (uVar110 != 0);
              if (uVar108 == uVar91) goto code_r0x004a2ed0;
              if ((uVar91 & 0xc) == 0) {
                uVar96 = (ulong)(uVar91 & 0xf);
                goto code_r0x004a2e9d;
              }
            }
            auVar116._8_8_ = lVar109;
            auVar116._0_8_ = lVar109;
            auVar116._16_8_ = lVar109;
            auVar116._24_8_ = lVar109;
            uVar107 = uVar96 - uVar103;
            uVar96 = (ulong)(uVar91 & 3);
            lVar106 = uVar103 - (uVar91 & 0x7ffffffc);
            do {
              auVar126 = vpsrlq_avx2(auVar116,0x20);
              auVar113._8_8_ = 0;
              auVar113._0_8_ = uVar98;
              auVar120._8_8_ = 0;
              auVar120._0_8_ = uVar107;
              auVar112 = vpaddq_avx(auVar113,auVar120);
              lVar118 = auVar112._0_8_;
              auVar51._0_8_ = lVar97 + lVar118;
              auVar51._8_8_ = lVar104 + lVar118;
              auVar51._16_8_ = lVar105 + lVar118;
              auVar51._24_8_ = lVar119 + lVar118;
              auVar127 = vpsrlq_avx2(auVar51,0x20);
              auVar126 = vpmuludq_avx2(auVar51,auVar126);
              auVar129 = vpmuludq_avx2(auVar51,auVar116);
              auVar127 = vpmuludq_avx2(auVar127,auVar116);
              auVar52._0_8_ = auVar126._0_8_ + auVar127._0_8_;
              auVar52._8_8_ = auVar126._8_8_ + auVar127._8_8_;
              auVar52._16_8_ = auVar126._16_8_ + auVar127._16_8_;
              auVar52._24_8_ = auVar126._24_8_ + auVar127._24_8_;
              auVar126 = vpsllq_avx2(auVar52,0x20);
              auVar53._0_8_ = auVar129._0_8_ + auVar126._0_8_;
              auVar53._8_8_ = auVar129._8_8_ + auVar126._8_8_;
              auVar53._16_8_ = auVar129._16_8_ + auVar126._16_8_;
              auVar53._24_8_ = auVar129._24_8_ + auVar126._24_8_;
              auVar126 = vpermq_avx2(auVar53,0x1b);
              auVar54._0_8_ = lVar99 + auVar126._0_8_;
              auVar54._8_8_ = lVar99 + auVar126._8_8_;
              auVar54._16_8_ = lVar99 + auVar126._16_8_;
              auVar54._24_8_ = lVar99 + auVar126._24_8_;
              *(undefined1 (*) [32])(&lStack_490 + uVar107) = auVar54;
              uVar107 = uVar107 - 4;
              lVar106 = lVar106 + 4;
            } while (lVar106 != 0);
            if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a2ed0;
          }
code_r0x004a2e9d:
          uVar107 = uVar96 + 1;
          lVar99 = lVar99 + ((uVar96 - 1) + uVar98) * lVar109;
          do {
            (&uStack_480)[uVar107] = lVar99;
            uVar107 = uVar107 - 1;
            lVar99 = lVar99 - lVar109;
          } while (1 < uVar107);
        }
      }
      else if (0 < (int)uStack_268) {
        lVar97 = (long)iStack_264 * (long)iVar94;
        if (uStack_268 < 4) {
          uVar98 = 0;
        }
        else {
          if (uStack_268 < 0x10) {
            uVar107 = 0;
          }
          else {
            lVar104 = 0;
            uVar108 = uStack_268 >> 4;
            uVar101 = uStack_268 & 0x7ffffff0;
            uVar98 = (ulong)uVar101;
            do {
              pauVar2 = (undefined1 (*) [24])(param_1 + 0x38b0 + lVar104);
              lVar119 = *(long *)(*pauVar2 + 8);
              auVar90 = *pauVar2;
              lVar105 = *(long *)pauVar2[1];
              pauVar3 = (undefined1 (*) [24])(param_1 + 0x38d0 + lVar104);
              auVar33._0_8_ = lVar97 + *(long *)*pauVar3;
              auVar33._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
              auVar33._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
              auVar33._24_8_ = lVar97 + *(long *)pauVar3[1];
              pauVar3 = (undefined1 (*) [24])(param_1 + 0x38f0 + lVar104);
              auVar34._0_8_ = lVar97 + *(long *)*pauVar3;
              auVar34._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
              auVar34._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
              auVar34._24_8_ = lVar97 + *(long *)pauVar3[1];
              pauVar3 = (undefined1 (*) [24])(param_1 + 0x3910 + lVar104);
              auVar35._0_8_ = lVar97 + *(long *)*pauVar3;
              auVar35._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
              auVar35._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
              auVar35._24_8_ = lVar97 + *(long *)pauVar3[1];
              *(long *)((long)alStack_470 + lVar104) = lVar97 + *(long *)*pauVar2;
              *(long *)((long)alStack_470 + lVar104 + 8) = lVar97 + lVar119;
              *(long *)((long)alStack_470 + lVar104 + 0x10) = lVar97 + auVar90._16_8_;
              *(long *)((long)alStack_470 + lVar104 + 0x18) = lVar97 + lVar105;
              *(undefined1 (*) [32])(auStack_450 + lVar104) = auVar33;
              *(undefined1 (*) [32])(auStack_430 + lVar104) = auVar34;
              *(undefined1 (*) [32])(auStack_410 + lVar104) = auVar35;
              lVar104 = lVar104 + 0x80;
            } while ((ulong)(uVar108 & 0x7ffffff) << 7 != lVar104);
            if (uVar101 == uVar91) goto code_r0x004a2ed0;
            uVar107 = uVar98;
            if ((uVar91 & 0xc) == 0) goto code_r0x004a2c80;
          }
          uVar98 = (ulong)(uVar91 & 0x7ffffffc);
          do {
            pauVar2 = (undefined1 (*) [24])(plVar1 + uVar107);
            auVar36._0_8_ = lVar97 + *(long *)*pauVar2;
            auVar36._8_8_ = lVar97 + *(long *)((long)*pauVar2 + 8);
            auVar36._16_8_ = lVar97 + SUB248(*pauVar2,0x10);
            auVar36._24_8_ = lVar97 + *(long *)pauVar2[1];
            *(undefined1 (*) [32])(alStack_470 + uVar107) = auVar36;
            uVar107 = uVar107 + 4;
          } while (uVar98 != uVar107);
          if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a2ed0;
        }
code_r0x004a2c80:
        do {
          alStack_470[uVar98] = plVar1[uVar98] + lVar97;
          uVar98 = uVar98 + 1;
        } while (uVar96 != uVar98);
      }
code_r0x004a2ed0:
      copy(plVar1,alStack_470);
      *(undefined4 *)(param_1 + 0x3f10) = 0;
      uVar91 = uStack_268;
    }
    if (param_5 == 0) goto code_r0x004a368a;
    iVar94 = *(int *)(param_1 + 0x3f14);
    iVar95 = param_5;
    if (iVar94 != 0) {
      if (iVar100 != 0) {
        iVar95 = iVar94 + 2;
      }
      if (param_5 <= iVar94 + 2) {
        iVar95 = param_5;
      }
    }
    iVar94 = iVar94 + *(int *)(param_1 + 0x3f10);
    uVar96 = (ulong)uVar91;
    uStack_268 = uVar91;
    if (*(int *)(param_1 + 0x3ac4) == 0) {
      if (0 < (int)uVar91) {
        lVar104 = (long)iStack_264;
        uVar98 = (ulong)(int)(iVar94 * uVar91);
        lVar97 = *plVar1;
        if (3 < uVar91) {
          if (uVar91 < 0x10) {
            uVar103 = 0;
          }
          else {
            auVar124._8_8_ = lVar104;
            auVar124._0_8_ = lVar104;
            auVar124._16_8_ = lVar104;
            auVar124._24_8_ = lVar104;
            uVar103 = (ulong)(uVar91 & 0x7ffffff0);
            uVar107 = uVar96;
            uVar110 = uVar103;
            do {
              auVar128 = vpsrlq_avx2(auVar124,0x20);
              auVar59._0_8_ = uVar107 + _UNK_005e3300 + uVar98;
              auVar59._8_8_ = uVar107 + _UNK_005e3308 + uVar98;
              auVar59._16_8_ = uVar107 + _UNK_005e3310 + uVar98;
              auVar59._24_8_ = uVar107 + _UNK_005e3318 + uVar98;
              auVar60._0_8_ = uVar107 + uVar98 + _UNK_005e1da0;
              auVar60._8_8_ = uVar107 + uVar98 + _UNK_005e1da8;
              auVar60._16_8_ = uVar107 + uVar98 + _UNK_005e1db0;
              auVar60._24_8_ = uVar107 + uVar98 + _UNK_005e1db8;
              auVar61._0_8_ = uVar107 + uVar98 + _UNK_005e1420;
              auVar61._8_8_ = uVar107 + uVar98 + _UNK_005e1428;
              auVar61._16_8_ = uVar107 + uVar98 + _UNK_005e1430;
              auVar61._24_8_ = uVar107 + uVar98 + _UNK_005e1438;
              auVar62._0_8_ = uVar107 + uVar98 + _UNK_005e2ca0;
              auVar62._8_8_ = uVar107 + uVar98 + _UNK_005e2ca8;
              auVar62._16_8_ = uVar107 + uVar98 + _UNK_005e2cb0;
              auVar62._24_8_ = uVar107 + uVar98 + _UNK_005e2cb8;
              auVar127 = vpsrlq_avx2(auVar59,0x20);
              auVar126 = vpmuludq_avx2(auVar59,auVar128);
              auVar129 = vpmuludq_avx2(auVar59,auVar124);
              auVar127 = vpmuludq_avx2(auVar127,auVar124);
              auVar63._0_8_ = auVar126._0_8_ + auVar127._0_8_;
              auVar63._8_8_ = auVar126._8_8_ + auVar127._8_8_;
              auVar63._16_8_ = auVar126._16_8_ + auVar127._16_8_;
              auVar63._24_8_ = auVar126._24_8_ + auVar127._24_8_;
              auVar126 = vpsrlq_avx2(auVar60,0x20);
              auVar127 = vpsllq_avx2(auVar63,0x20);
              auVar126 = vpmuludq_avx2(auVar126,auVar124);
              auVar64._0_8_ = auVar129._0_8_ + auVar127._0_8_;
              auVar64._8_8_ = auVar129._8_8_ + auVar127._8_8_;
              auVar64._16_8_ = auVar129._16_8_ + auVar127._16_8_;
              auVar64._24_8_ = auVar129._24_8_ + auVar127._24_8_;
              auVar129 = vpmuludq_avx2(auVar60,auVar128);
              auVar127 = vpmuludq_avx2(auVar60,auVar124);
              auVar122 = vpermq_avx2(auVar64,0x1b);
              auVar65._0_8_ = auVar129._0_8_ + auVar126._0_8_;
              auVar65._8_8_ = auVar129._8_8_ + auVar126._8_8_;
              auVar65._16_8_ = auVar129._16_8_ + auVar126._16_8_;
              auVar65._24_8_ = auVar129._24_8_ + auVar126._24_8_;
              auVar126 = vpsrlq_avx2(auVar61,0x20);
              auVar129 = vpsllq_avx2(auVar65,0x20);
              auVar126 = vpmuludq_avx2(auVar126,auVar124);
              auVar66._0_8_ = auVar127._0_8_ + auVar129._0_8_;
              auVar66._8_8_ = auVar127._8_8_ + auVar129._8_8_;
              auVar66._16_8_ = auVar127._16_8_ + auVar129._16_8_;
              auVar66._24_8_ = auVar127._24_8_ + auVar129._24_8_;
              auVar129 = vpmuludq_avx2(auVar61,auVar128);
              auVar127 = vpmuludq_avx2(auVar61,auVar124);
              auVar128 = vpmuludq_avx2(auVar62,auVar128);
              auVar89 = vpermq_avx2(auVar66,0x1b);
              auVar67._0_8_ = auVar129._0_8_ + auVar126._0_8_;
              auVar67._8_8_ = auVar129._8_8_ + auVar126._8_8_;
              auVar67._16_8_ = auVar129._16_8_ + auVar126._16_8_;
              auVar67._24_8_ = auVar129._24_8_ + auVar126._24_8_;
              auVar126 = vpsllq_avx2(auVar67,0x20);
              auVar68._0_8_ = auVar127._0_8_ + auVar126._0_8_;
              auVar68._8_8_ = auVar127._8_8_ + auVar126._8_8_;
              auVar68._16_8_ = auVar127._16_8_ + auVar126._16_8_;
              auVar68._24_8_ = auVar127._24_8_ + auVar126._24_8_;
              auVar129 = vpsrlq_avx2(auVar62,0x20);
              auVar126 = vpmuludq_avx2(auVar62,auVar124);
              auVar129 = vpmuludq_avx2(auVar129,auVar124);
              auVar127 = vpermq_avx2(auVar68,0x1b);
              auVar69._0_8_ = auVar128._0_8_ + auVar129._0_8_;
              auVar69._8_8_ = auVar128._8_8_ + auVar129._8_8_;
              auVar69._16_8_ = auVar128._16_8_ + auVar129._16_8_;
              auVar69._24_8_ = auVar128._24_8_ + auVar129._24_8_;
              auVar129 = vpsllq_avx2(auVar69,0x20);
              auVar70._0_8_ = auVar126._0_8_ + auVar129._0_8_;
              auVar70._8_8_ = auVar126._8_8_ + auVar129._8_8_;
              auVar70._16_8_ = auVar126._16_8_ + auVar129._16_8_;
              auVar70._24_8_ = auVar126._24_8_ + auVar129._24_8_;
              auVar126 = vpermq_avx2(auVar70,0x1b);
              auVar71._0_8_ = lVar97 + auVar122._0_8_;
              auVar71._8_8_ = lVar97 + auVar122._8_8_;
              auVar71._16_8_ = lVar97 + auVar122._16_8_;
              auVar71._24_8_ = lVar97 + auVar122._24_8_;
              auVar72._0_8_ = lVar97 + auVar126._0_8_;
              auVar72._8_8_ = lVar97 + auVar126._8_8_;
              auVar72._16_8_ = lVar97 + auVar126._16_8_;
              auVar72._24_8_ = lVar97 + auVar126._24_8_;
              *(undefined1 (*) [32])(&lStack_490 + uVar107) = auVar71;
              alStack_4b0[uVar107] = lVar97 + auVar89._0_8_;
              alStack_4b0[uVar107 + 1] = lVar97 + auVar89._8_8_;
              alStack_4b0[uVar107 + 2] = lVar97 + auVar89._16_8_;
              alStack_4b0[uVar107 + 3] = lVar97 + auVar89._24_8_;
              alStack_4d0[uVar107] = lVar97 + auVar127._0_8_;
              alStack_4d0[uVar107 + 1] = lVar97 + auVar127._8_8_;
              alStack_4d0[uVar107 + 2] = lVar97 + auVar127._16_8_;
              alStack_4d0[uVar107 + 3] = lVar97 + auVar127._24_8_;
              *(undefined1 (*) [32])(auStack_4f0 + uVar107 * 8) = auVar72;
              uVar107 = uVar107 - 0x10;
              uVar110 = uVar110 - 0x10;
            } while (uVar110 != 0);
            if ((uVar91 & 0x7ffffff0) == uVar91) goto code_r0x004a32a0;
            if ((uVar91 & 0xc) == 0) {
              uVar96 = (ulong)(uVar91 & 0xf);
              goto code_r0x004a326d;
            }
          }
          auVar117._8_8_ = lVar104;
          auVar117._0_8_ = lVar104;
          auVar117._16_8_ = lVar104;
          auVar117._24_8_ = lVar104;
          uVar107 = uVar96 - uVar103;
          uVar96 = (ulong)(uVar91 & 3);
          lVar105 = uVar103 - (uVar91 & 0x7ffffffc);
          do {
            auVar126 = vpsrlq_avx2(auVar117,0x20);
            auVar114._8_8_ = 0;
            auVar114._0_8_ = uVar98;
            auVar121._8_8_ = 0;
            auVar121._0_8_ = uVar107;
            auVar112 = vpaddq_avx(auVar114,auVar121);
            lVar119 = auVar112._0_8_;
            auVar73._0_8_ = _UNK_005e3300 + lVar119;
            auVar73._8_8_ = _UNK_005e3308 + lVar119;
            auVar73._16_8_ = _UNK_005e3310 + lVar119;
            auVar73._24_8_ = _UNK_005e3318 + lVar119;
            auVar127 = vpsrlq_avx2(auVar73,0x20);
            auVar126 = vpmuludq_avx2(auVar73,auVar126);
            auVar129 = vpmuludq_avx2(auVar73,auVar117);
            auVar127 = vpmuludq_avx2(auVar127,auVar117);
            auVar74._0_8_ = auVar126._0_8_ + auVar127._0_8_;
            auVar74._8_8_ = auVar126._8_8_ + auVar127._8_8_;
            auVar74._16_8_ = auVar126._16_8_ + auVar127._16_8_;
            auVar74._24_8_ = auVar126._24_8_ + auVar127._24_8_;
            auVar126 = vpsllq_avx2(auVar74,0x20);
            auVar75._0_8_ = auVar129._0_8_ + auVar126._0_8_;
            auVar75._8_8_ = auVar129._8_8_ + auVar126._8_8_;
            auVar75._16_8_ = auVar129._16_8_ + auVar126._16_8_;
            auVar75._24_8_ = auVar129._24_8_ + auVar126._24_8_;
            auVar126 = vpermq_avx2(auVar75,0x1b);
            auVar76._0_8_ = lVar97 + auVar126._0_8_;
            auVar76._8_8_ = lVar97 + auVar126._8_8_;
            auVar76._16_8_ = lVar97 + auVar126._16_8_;
            auVar76._24_8_ = lVar97 + auVar126._24_8_;
            *(undefined1 (*) [32])(&lStack_490 + uVar107) = auVar76;
            uVar107 = uVar107 - 4;
            lVar105 = lVar105 + 4;
          } while (lVar105 != 0);
          if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a32a0;
        }
code_r0x004a326d:
        uVar107 = uVar96 + 1;
        lVar97 = lVar97 + ((uVar96 - 1) + uVar98) * lVar104;
        do {
          (&uStack_480)[uVar107] = lVar97;
          uVar107 = uVar107 - 1;
          lVar97 = lVar97 - lVar104;
        } while (1 < uVar107);
      }
    }
    else if (0 < (int)uVar91) {
      lVar97 = (long)iVar94 * (long)iStack_264;
      if (uVar91 < 4) {
        uVar98 = 0;
      }
      else {
        if (uVar91 < 0x10) {
          uVar107 = 0;
        }
        else {
          lVar104 = 0;
          uVar98 = (ulong)(uVar91 & 0x7ffffff0);
          do {
            pauVar2 = (undefined1 (*) [24])(param_1 + 0x38b0 + lVar104);
            lVar119 = *(long *)(*pauVar2 + 8);
            auVar90 = *pauVar2;
            lVar105 = *(long *)pauVar2[1];
            pauVar3 = (undefined1 (*) [24])(param_1 + 0x38d0 + lVar104);
            auVar55._0_8_ = lVar97 + *(long *)*pauVar3;
            auVar55._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
            auVar55._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
            auVar55._24_8_ = lVar97 + *(long *)pauVar3[1];
            pauVar3 = (undefined1 (*) [24])(param_1 + 0x38f0 + lVar104);
            auVar56._0_8_ = lVar97 + *(long *)*pauVar3;
            auVar56._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
            auVar56._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
            auVar56._24_8_ = lVar97 + *(long *)pauVar3[1];
            pauVar3 = (undefined1 (*) [24])(param_1 + 0x3910 + lVar104);
            auVar57._0_8_ = lVar97 + *(long *)*pauVar3;
            auVar57._8_8_ = lVar97 + *(long *)(*pauVar3 + 8);
            auVar57._16_8_ = lVar97 + SUB248(*pauVar3,0x10);
            auVar57._24_8_ = lVar97 + *(long *)pauVar3[1];
            *(long *)((long)alStack_470 + lVar104) = lVar97 + *(long *)*pauVar2;
            *(long *)((long)alStack_470 + lVar104 + 8) = lVar97 + lVar119;
            *(long *)((long)alStack_470 + lVar104 + 0x10) = lVar97 + auVar90._16_8_;
            *(long *)((long)alStack_470 + lVar104 + 0x18) = lVar97 + lVar105;
            *(undefined1 (*) [32])(auStack_450 + lVar104) = auVar55;
            *(undefined1 (*) [32])(auStack_430 + lVar104) = auVar56;
            *(undefined1 (*) [32])(auStack_410 + lVar104) = auVar57;
            lVar104 = lVar104 + 0x80;
          } while ((ulong)(uVar91 >> 4 & 0x7ffffff) << 7 != lVar104);
          if ((uVar91 & 0x7ffffff0) == uVar91) goto code_r0x004a32a0;
          uVar107 = uVar98;
          if ((uVar91 & 0xc) == 0) goto code_r0x004a3070;
        }
        uVar98 = (ulong)(uVar91 & 0x7ffffffc);
        do {
          pauVar2 = (undefined1 (*) [24])(plVar1 + uVar107);
          auVar58._0_8_ = lVar97 + *(long *)*pauVar2;
          auVar58._8_8_ = lVar97 + *(long *)((long)*pauVar2 + 8);
          auVar58._16_8_ = lVar97 + SUB248(*pauVar2,0x10);
          auVar58._24_8_ = lVar97 + *(long *)pauVar2[1];
          *(undefined1 (*) [32])(alStack_470 + uVar107) = auVar58;
          uVar107 = uVar107 + 4;
        } while (uVar98 != uVar107);
        if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a32a0;
      }
code_r0x004a3070:
      do {
        alStack_470[uVar98] = plVar1[uVar98] + lVar97;
        uVar98 = uVar98 + 1;
      } while (uVar96 != uVar98);
    }
code_r0x004a32a0:
    copy(alStack_470,alStack_690,iVar95);
    uVar91 = auStack_488[0];
    iVar94 = *(int *)(param_1 + 0x3f14);
    *(int *)(param_1 + 0x3f14) = iVar94 + iVar95;
    lVar119 = _UNK_005e3318;
    lVar105 = _UNK_005e3310;
    lVar104 = _UNK_005e3308;
    lVar97 = _UNK_005e3300;
    uVar96 = (ulong)auStack_488[0];
    if (uStack_480._4_4_ == 0) {
      if (0 < (int)auStack_488[0]) {
        lVar99 = (long)(int)auStack_488[1];
        uVar98 = uVar96 + 1;
        lVar109 = ((long)(int)(auStack_488[0] * iVar95) + -1 + uVar96) * lVar99;
        do {
          lVar106 = alStack_690[0] + lVar109;
          lVar109 = lVar109 - lVar99;
          (&uStack_6a0)[uVar98] = lVar106;
          uVar98 = uVar98 - 1;
        } while (1 < uVar98);
      }
    }
    else if (0 < (int)auStack_488[0]) {
      lVar99 = (long)iVar95 * (long)(int)auStack_488[1];
      if (auStack_488[0] < 4) {
        uVar98 = 0;
      }
      else {
        if (auStack_488[0] < 0x10) {
          uVar107 = 0;
        }
        else {
          lVar109 = 0;
          uVar108 = auStack_488[0] >> 4;
          uVar101 = auStack_488[0] & 0x7ffffff0;
          uVar98 = (ulong)uVar101;
          do {
            auVar90 = *(undefined1 (*) [24])((long)alStack_690 + lVar109);
            auVar77._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_670 + lVar109);
            auVar77._8_8_ = lVar99 + *(long *)((long)alStack_668 + lVar109);
            auVar77._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_670 + lVar109),0x10);
            auVar77._24_8_ = lVar99 + *(long *)((long)alStack_668 + lVar109 + 0x10);
            auVar78._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_650 + lVar109);
            auVar78._8_8_ = lVar99 + *(long *)((long)alStack_648 + lVar109);
            auVar78._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_650 + lVar109),0x10);
            auVar78._24_8_ = lVar99 + *(long *)((long)alStack_648 + lVar109 + 0x10);
            auVar79._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(auStack_630 + lVar109);
            auVar79._8_8_ = lVar99 + *(long *)((long)alStack_628 + lVar109);
            auVar79._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(auStack_630 + lVar109),0x10);
            auVar79._24_8_ = lVar99 + *(long *)((long)alStack_628 + lVar109 + 0x10);
            *(long *)((long)alStack_690 + lVar109) =
                 lVar99 + *(long *)*(undefined1 (*) [24])((long)alStack_690 + lVar109);
            *(long *)((long)alStack_690 + lVar109 + 8) =
                 lVar99 + *(long *)((long)alStack_690 + lVar109 + 8);
            *(long *)((long)alStack_690 + lVar109 + 0x10) = lVar99 + auVar90._16_8_;
            *(long *)((long)alStack_690 + lVar109 + 0x18) =
                 lVar99 + *(long *)((long)alStack_690 + lVar109 + 0x18);
            *(undefined1 (*) [32])(auStack_670 + lVar109) = auVar77;
            *(undefined1 (*) [32])(auStack_650 + lVar109) = auVar78;
            *(undefined1 (*) [32])(auStack_630 + lVar109) = auVar79;
            lVar109 = lVar109 + 0x80;
          } while ((ulong)(uVar108 & 0x7ffffff) << 7 != lVar109);
          if (uVar101 == uVar91) goto code_r0x004a341d;
          uVar107 = uVar98;
          if ((uVar91 & 0xc) == 0) goto code_r0x004a3410;
        }
        uVar98 = (ulong)(uVar91 & 0x7ffffffc);
        do {
          auVar80._0_8_ = lVar99 + *(long *)*(undefined1 (*) [24])(alStack_690 + uVar107);
          auVar80._8_8_ = lVar99 + alStack_690[uVar107 + 1];
          auVar80._16_8_ = lVar99 + SUB248(*(undefined1 (*) [24])(alStack_690 + uVar107),0x10);
          auVar80._24_8_ = lVar99 + alStack_690[uVar107 + 3];
          *(undefined1 (*) [32])(alStack_690 + uVar107) = auVar80;
          uVar107 = uVar107 + 4;
        } while (uVar98 != uVar107);
        if ((uVar91 & 0x7ffffffc) == uVar91) goto code_r0x004a341d;
      }
code_r0x004a3410:
      do {
        alStack_690[uVar98] = alStack_690[uVar98] + lVar99;
        uVar98 = uVar98 + 1;
      } while (uVar96 != uVar98);
    }
code_r0x004a341d:
    param_5 = param_5 - iVar95;
    *(undefined4 *)(param_1 + 0x3f18) = 0;
    if ((iVar94 == 0 && param_5 == 0) && (iStack_698 == 0)) goto code_r0x004a368a;
    iVar93 = iVar95 + iVar93;
    if (iVar94 == 0 && param_5 == 0) {
      iStack_698 = 0;
    }
    bVar111 = true;
  } while( true );
}

