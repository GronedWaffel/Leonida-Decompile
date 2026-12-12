/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void buf_set(long *param_1,long *param_2,int param_3)

{
  undefined1 (*pauVar1) [24];
  long *plVar2;
  undefined1 (*pauVar3) [24];
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [24];
  undefined1 auVar28 [24];
  undefined1 auVar29 [24];
  undefined1 auVar30 [24];
  ulong uVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  ulong uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  long lVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  
  uVar8 = *(uint *)(param_1 + 0x41);
  uVar31 = (ulong)uVar8;
  if (*(int *)((long)param_2 + 0x214) == 0) {
    if ((int)uVar8 < 1) {
      return;
    }
    lVar32 = (long)*(int *)((long)param_1 + 0x20c);
    uVar34 = (ulong)(int)(param_3 * uVar8);
    if ((3 < uVar8) && ((param_2 + 1 <= param_1 || (param_1 + uVar31 <= param_2)))) {
      if (uVar8 < 0x10) {
        uVar36 = 0;
      }
      else {
        lVar38 = *param_2;
        lVar33 = uVar34 + _UNK_005e3300;
        lVar37 = uVar34 + _UNK_005e3308;
        lVar18 = uVar34 + _UNK_005e3310;
        lVar22 = uVar34 + _UNK_005e3318;
        lVar4 = uVar34 + _UNK_005e1da0;
        lVar42 = uVar34 + _UNK_005e1da8;
        lVar19 = uVar34 + _UNK_005e1db0;
        lVar23 = uVar34 + _UNK_005e1db8;
        lVar5 = uVar34 + _UNK_005e1420;
        lVar7 = uVar34 + _UNK_005e1428;
        lVar20 = uVar34 + _UNK_005e1430;
        lVar24 = uVar34 + _UNK_005e1438;
        lVar6 = uVar34 + _UNK_005e2ca0;
        lVar17 = uVar34 + _UNK_005e2ca8;
        lVar21 = uVar34 + _UNK_005e2cb0;
        lVar25 = uVar34 + _UNK_005e2cb8;
        auVar41._8_8_ = lVar32;
        auVar41._0_8_ = lVar32;
        auVar41._16_8_ = lVar32;
        auVar41._24_8_ = lVar32;
        uVar36 = (ulong)(uVar8 & 0x7ffffff0);
        auVar45 = vpsrlq_avx2(auVar41,0x20);
        uVar35 = uVar31;
        uVar39 = uVar36;
        do {
          auVar44._0_8_ = uVar35 + lVar33;
          auVar44._8_8_ = uVar35 + lVar37;
          auVar44._16_8_ = uVar35 + lVar18;
          auVar44._24_8_ = uVar35 + lVar22;
          auVar48._0_8_ = uVar35 + lVar4;
          auVar48._8_8_ = uVar35 + lVar42;
          auVar48._16_8_ = uVar35 + lVar19;
          auVar48._24_8_ = uVar35 + lVar23;
          auVar46._0_8_ = uVar35 + lVar5;
          auVar46._8_8_ = uVar35 + lVar7;
          auVar46._16_8_ = uVar35 + lVar20;
          auVar46._24_8_ = uVar35 + lVar24;
          auVar26._0_8_ = uVar35 + lVar6;
          auVar26._8_8_ = uVar35 + lVar17;
          auVar26._16_8_ = uVar35 + lVar21;
          auVar26._24_8_ = uVar35 + lVar25;
          auVar49 = vpsrlq_avx2(auVar44,0x20);
          auVar50 = vpmuludq_avx2(auVar44,auVar45);
          auVar44 = vpmuludq_avx2(auVar44,auVar41);
          auVar47 = vpmuludq_avx2(auVar49,auVar41);
          auVar49._0_8_ = auVar50._0_8_ + auVar47._0_8_;
          auVar49._8_8_ = auVar50._8_8_ + auVar47._8_8_;
          auVar49._16_8_ = auVar50._16_8_ + auVar47._16_8_;
          auVar49._24_8_ = auVar50._24_8_ + auVar47._24_8_;
          auVar50 = vpsrlq_avx2(auVar48,0x20);
          auVar47 = vpsllq_avx2(auVar49,0x20);
          auVar49 = vpmuludq_avx2(auVar50,auVar41);
          auVar50._0_8_ = auVar44._0_8_ + auVar47._0_8_;
          auVar50._8_8_ = auVar44._8_8_ + auVar47._8_8_;
          auVar50._16_8_ = auVar44._16_8_ + auVar47._16_8_;
          auVar50._24_8_ = auVar44._24_8_ + auVar47._24_8_;
          auVar44 = vpmuludq_avx2(auVar48,auVar45);
          auVar48 = vpmuludq_avx2(auVar48,auVar41);
          auVar50 = vpermq_avx2(auVar50,0x1b);
          auVar47._0_8_ = auVar44._0_8_ + auVar49._0_8_;
          auVar47._8_8_ = auVar44._8_8_ + auVar49._8_8_;
          auVar47._16_8_ = auVar44._16_8_ + auVar49._16_8_;
          auVar47._24_8_ = auVar44._24_8_ + auVar49._24_8_;
          auVar44 = vpsrlq_avx2(auVar46,0x20);
          plVar2 = param_1 + (uVar35 - 4);
          *plVar2 = lVar38 + auVar50._0_8_;
          plVar2[1] = lVar38 + auVar50._8_8_;
          plVar2[2] = lVar38 + auVar50._16_8_;
          plVar2[3] = lVar38 + auVar50._24_8_;
          auVar49 = vpsllq_avx2(auVar47,0x20);
          auVar44 = vpmuludq_avx2(auVar44,auVar41);
          auVar9._0_8_ = auVar48._0_8_ + auVar49._0_8_;
          auVar9._8_8_ = auVar48._8_8_ + auVar49._8_8_;
          auVar9._16_8_ = auVar48._16_8_ + auVar49._16_8_;
          auVar9._24_8_ = auVar48._24_8_ + auVar49._24_8_;
          auVar48 = vpmuludq_avx2(auVar46,auVar45);
          auVar46 = vpmuludq_avx2(auVar46,auVar41);
          auVar49 = vpermq_avx2(auVar9,0x1b);
          auVar10._0_8_ = auVar48._0_8_ + auVar44._0_8_;
          auVar10._8_8_ = auVar48._8_8_ + auVar44._8_8_;
          auVar10._16_8_ = auVar48._16_8_ + auVar44._16_8_;
          auVar10._24_8_ = auVar48._24_8_ + auVar44._24_8_;
          auVar44 = vpsrlq_avx2(auVar26,0x20);
          plVar2 = param_1 + (uVar35 - 8);
          *plVar2 = lVar38 + auVar49._0_8_;
          plVar2[1] = lVar38 + auVar49._8_8_;
          plVar2[2] = lVar38 + auVar49._16_8_;
          plVar2[3] = lVar38 + auVar49._24_8_;
          auVar48 = vpsllq_avx2(auVar10,0x20);
          auVar44 = vpmuludq_avx2(auVar44,auVar41);
          auVar11._0_8_ = auVar46._0_8_ + auVar48._0_8_;
          auVar11._8_8_ = auVar46._8_8_ + auVar48._8_8_;
          auVar11._16_8_ = auVar46._16_8_ + auVar48._16_8_;
          auVar11._24_8_ = auVar46._24_8_ + auVar48._24_8_;
          auVar48 = vpmuludq_avx2(auVar26,auVar45);
          auVar46 = vpmuludq_avx2(auVar26,auVar41);
          auVar26 = vpermq_avx2(auVar11,0x1b);
          auVar12._0_8_ = auVar48._0_8_ + auVar44._0_8_;
          auVar12._8_8_ = auVar48._8_8_ + auVar44._8_8_;
          auVar12._16_8_ = auVar48._16_8_ + auVar44._16_8_;
          auVar12._24_8_ = auVar48._24_8_ + auVar44._24_8_;
          plVar2 = param_1 + (uVar35 - 0xc);
          *plVar2 = lVar38 + auVar26._0_8_;
          plVar2[1] = lVar38 + auVar26._8_8_;
          plVar2[2] = lVar38 + auVar26._16_8_;
          plVar2[3] = lVar38 + auVar26._24_8_;
          auVar44 = vpsllq_avx2(auVar12,0x20);
          auVar13._0_8_ = auVar46._0_8_ + auVar44._0_8_;
          auVar13._8_8_ = auVar46._8_8_ + auVar44._8_8_;
          auVar13._16_8_ = auVar46._16_8_ + auVar44._16_8_;
          auVar13._24_8_ = auVar46._24_8_ + auVar44._24_8_;
          auVar44 = vpermq_avx2(auVar13,0x1b);
          plVar2 = param_1 + (uVar35 - 0x10);
          *plVar2 = lVar38 + auVar44._0_8_;
          plVar2[1] = lVar38 + auVar44._8_8_;
          plVar2[2] = lVar38 + auVar44._16_8_;
          plVar2[3] = lVar38 + auVar44._24_8_;
          uVar35 = uVar35 - 0x10;
          uVar39 = uVar39 - 0x10;
        } while (uVar39 != 0);
        if ((uVar8 & 0x7ffffff0) == uVar8) {
          return;
        }
        if ((uVar8 & 0xc) == 0) {
          uVar31 = (ulong)(uVar8 & 0xf);
          goto code_r0x004a1bcf;
        }
      }
      lVar6 = _UNK_005e3318;
      lVar5 = _UNK_005e3310;
      lVar4 = _UNK_005e3308;
      lVar33 = _UNK_005e3300;
      lVar38 = *param_2;
      auVar45._8_8_ = lVar32;
      auVar45._0_8_ = lVar32;
      auVar45._16_8_ = lVar32;
      auVar45._24_8_ = lVar32;
      uVar35 = uVar31 - uVar36;
      uVar31 = (ulong)(uVar8 & 3);
      lVar37 = uVar36 - (uVar8 & 0x7ffffffc);
      auVar41 = vpsrlq_avx2(auVar45,0x20);
      do {
        auVar40._8_8_ = 0;
        auVar40._0_8_ = uVar34;
        auVar43._8_8_ = 0;
        auVar43._0_8_ = uVar35;
        auVar40 = vpaddq_avx(auVar40,auVar43);
        lVar42 = auVar40._0_8_;
        auVar14._0_8_ = lVar42 + lVar33;
        auVar14._8_8_ = lVar42 + lVar4;
        auVar14._16_8_ = lVar42 + lVar5;
        auVar14._24_8_ = lVar42 + lVar6;
        auVar46 = vpsrlq_avx2(auVar14,0x20);
        auVar44 = vpmuludq_avx2(auVar14,auVar41);
        auVar48 = vpmuludq_avx2(auVar14,auVar45);
        auVar46 = vpmuludq_avx2(auVar46,auVar45);
        auVar15._0_8_ = auVar44._0_8_ + auVar46._0_8_;
        auVar15._8_8_ = auVar44._8_8_ + auVar46._8_8_;
        auVar15._16_8_ = auVar44._16_8_ + auVar46._16_8_;
        auVar15._24_8_ = auVar44._24_8_ + auVar46._24_8_;
        auVar44 = vpsllq_avx2(auVar15,0x20);
        auVar16._0_8_ = auVar48._0_8_ + auVar44._0_8_;
        auVar16._8_8_ = auVar48._8_8_ + auVar44._8_8_;
        auVar16._16_8_ = auVar48._16_8_ + auVar44._16_8_;
        auVar16._24_8_ = auVar48._24_8_ + auVar44._24_8_;
        auVar44 = vpermq_avx2(auVar16,0x1b);
        plVar2 = param_1 + (uVar35 - 4);
        *plVar2 = lVar38 + auVar44._0_8_;
        plVar2[1] = lVar38 + auVar44._8_8_;
        plVar2[2] = lVar38 + auVar44._16_8_;
        plVar2[3] = lVar38 + auVar44._24_8_;
        uVar35 = uVar35 - 4;
        lVar37 = lVar37 + 4;
      } while (lVar37 != 0);
      if ((uVar8 & 0x7ffffffc) == uVar8) {
        return;
      }
    }
code_r0x004a1bcf:
    uVar35 = uVar31 + 1;
    lVar38 = ((uVar31 - 1) + uVar34) * lVar32;
    do {
      lVar33 = *param_2 + lVar38;
      lVar38 = lVar38 - lVar32;
      param_1[uVar35 - 2] = lVar33;
      uVar35 = uVar35 - 1;
    } while (1 < uVar35);
    return;
  }
  if ((int)uVar8 < 1) {
    return;
  }
  lVar32 = (long)param_3 * (long)*(int *)((long)param_1 + 0x20c);
  if ((ulong)((long)param_1 - (long)param_2) < 0x80 || uVar8 < 4) {
    uVar34 = 0;
  }
  else {
    if (uVar8 < 0x10) {
      uVar35 = 0;
    }
    else {
      lVar38 = 0;
      uVar34 = (ulong)(uVar8 & 0x7ffffff0);
      do {
        pauVar1 = (undefined1 (*) [24])((long)param_2 + lVar38);
        lVar17 = *(long *)(*pauVar1 + 8);
        auVar27 = *pauVar1;
        lVar6 = *(long *)pauVar1[1];
        pauVar3 = (undefined1 (*) [24])((long)param_2 + lVar38 + 0x20);
        lVar33 = *(long *)*pauVar3;
        lVar18 = *(long *)(*pauVar3 + 8);
        auVar28 = *pauVar3;
        lVar37 = *(long *)pauVar3[1];
        pauVar3 = (undefined1 (*) [24])((long)param_2 + lVar38 + 0x40);
        lVar4 = *(long *)*pauVar3;
        lVar19 = *(long *)(*pauVar3 + 8);
        auVar29 = *pauVar3;
        lVar42 = *(long *)pauVar3[1];
        pauVar3 = (undefined1 (*) [24])((long)param_2 + lVar38 + 0x60);
        lVar5 = *(long *)*pauVar3;
        lVar20 = *(long *)(*pauVar3 + 8);
        auVar30 = *pauVar3;
        lVar7 = *(long *)pauVar3[1];
        plVar2 = (long *)((long)param_1 + lVar38);
        *plVar2 = lVar32 + *(long *)*pauVar1;
        plVar2[1] = lVar32 + lVar17;
        plVar2[2] = lVar32 + auVar27._16_8_;
        plVar2[3] = lVar32 + lVar6;
        plVar2 = (long *)((long)param_1 + lVar38 + 0x20);
        *plVar2 = lVar32 + lVar33;
        plVar2[1] = lVar32 + lVar18;
        plVar2[2] = lVar32 + auVar28._16_8_;
        plVar2[3] = lVar32 + lVar37;
        plVar2 = (long *)((long)param_1 + lVar38 + 0x40);
        *plVar2 = lVar32 + lVar4;
        plVar2[1] = lVar32 + lVar19;
        plVar2[2] = lVar32 + auVar29._16_8_;
        plVar2[3] = lVar32 + lVar42;
        plVar2 = (long *)((long)param_1 + lVar38 + 0x60);
        *plVar2 = lVar32 + lVar5;
        plVar2[1] = lVar32 + lVar20;
        plVar2[2] = lVar32 + auVar30._16_8_;
        plVar2[3] = lVar32 + lVar7;
        lVar38 = lVar38 + 0x80;
      } while ((ulong)(uVar8 >> 4 & 0x7ffffff) << 7 != lVar38);
      if ((uVar8 & 0x7ffffff0) == uVar8) {
        return;
      }
      uVar35 = uVar34;
      if ((uVar8 & 0xc) == 0) goto code_r0x004a1cb0;
    }
    uVar34 = (ulong)(uVar8 & 0x7ffffffc);
    do {
      pauVar1 = (undefined1 (*) [24])(param_2 + uVar35);
      lVar33 = *(long *)((long)*pauVar1 + 8);
      auVar27 = *pauVar1;
      lVar38 = *(long *)pauVar1[1];
      plVar2 = param_1 + uVar35;
      *plVar2 = lVar32 + *(long *)*pauVar1;
      plVar2[1] = lVar32 + lVar33;
      plVar2[2] = lVar32 + auVar27._16_8_;
      plVar2[3] = lVar32 + lVar38;
      uVar35 = uVar35 + 4;
    } while (uVar34 != uVar35);
    if ((uVar8 & 0x7ffffffc) == uVar8) {
      return;
    }
  }
code_r0x004a1cb0:
  do {
    param_1[uVar34] = param_2[uVar34] + lVar32;
    uVar34 = uVar34 + 1;
  } while (uVar31 != uVar34);
  return;
}

