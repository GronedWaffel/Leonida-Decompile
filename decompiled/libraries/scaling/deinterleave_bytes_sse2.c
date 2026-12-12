/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deinterleave_bytes_sse2
               (long param_1,long param_2,long param_3,uint param_4,int param_5,uint param_6,
               uint param_7,uint param_8)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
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
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  uint uVar39;
  long lVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined8 uStack_a8;
  ulong uVar40;
  
  auVar16 = _UNK_005e37c0;
  auVar15 = _UNK_005e20c0;
  auVar14 = _UNK_005e1cc0;
  auVar13 = _UNK_005e12c0;
  uVar29 = _UNK_005b2400;
  uVar2 = _UNK_005b17c0;
  if (0 < param_5) {
    lVar27 = (long)(int)param_6;
    lVar22 = (long)(int)param_7;
    lVar19 = (long)(int)param_8;
    if ((param_4 & 0xfffffff0) == param_4) {
      if (0xf < (int)param_4) {
        do {
          ff_nv12ToUV_sse2(param_2,param_3,0,param_1,0,param_4 - 0xf,(undefined1  [16])0x0);
          param_1 = param_1 + lVar27;
          param_2 = param_2 + lVar22;
          param_3 = param_3 + lVar19;
          param_5 = param_5 + -1;
        } while (param_5 != 0);
      }
    }
    else if ((int)param_4 < 0x10) {
      uVar21 = (ulong)(int)param_4;
      uVar18 = (ulong)(int)(param_4 & 0xfffffff0);
      uVar40 = param_2 + uVar18;
      uVar1 = param_3 + uVar18;
      uVar23 = (ulong)(param_5 - 1);
      uVar30 = uVar18 | 1;
      if ((long)(uVar18 | 1) <= (long)uVar21) {
        uVar30 = uVar21;
      }
      uVar38 = lVar22 * uVar23 + param_2 + uVar30;
      uVar34 = lVar19 * uVar23 + param_3 + uVar30;
      uVar23 = uVar23 * lVar27 + param_1 + uVar30 * 2;
      uVar20 = uVar30 - uVar18;
      uVar32 = param_2 + uVar18;
      uVar3 = param_1 + uVar18 * 2;
      uVar17 = param_3 + uVar18;
      lVar26 = param_3 + 0x20 + uVar18;
      lVar41 = param_1 + 0x40 + uVar18 * 2;
      uVar31 = (ulong)((uint)uVar30 & 7);
      uVar36 = uVar20 & 0xffffffffffffffc0;
      uVar30 = uVar18 + 1;
      if ((long)(uVar18 + 1) <= (long)uVar21) {
        uVar30 = uVar21;
      }
      lVar25 = param_2 + 0x20 + uVar18;
      iVar35 = 0;
      do {
        uVar37 = uVar18;
        if (uVar20 < 8 ||
            (((int)(param_6 | param_8) < 0 || uVar3 < uVar34 && uVar17 < uVar23) ||
            (((int)(param_6 | param_7) < 0 || uVar3 < uVar38 && uVar32 < uVar23) ||
            ((int)(param_8 | param_7) < 0 || uVar1 < uVar38 && uVar40 < uVar34)))) {
code_r0x0045c3f0:
          do {
            *(undefined1 *)(param_2 + uVar37) = *(undefined1 *)(param_1 + uVar37 * 2);
            *(undefined1 *)(param_3 + uVar37) = *(undefined1 *)(param_1 + 1 + uVar37 * 2);
            uVar37 = uVar37 + 1;
          } while ((long)uVar37 < (long)uVar21);
        }
        else if (uVar20 < 0x40) {
          uVar24 = 0;
code_r0x0045c3a7:
          uVar24 = uVar24 + uVar18;
          do {
            auVar4 = *(undefined1 (*) [16])(param_1 + uVar24 * 2);
            auVar45._8_8_ = 0;
            auVar45._0_8_ = uVar2;
            auVar45 = vpshufb_avx(auVar4,auVar45);
            auVar46._8_8_ = 0;
            auVar46._0_8_ = uVar29;
            auVar4 = vpshufb_avx(auVar4,auVar46);
            *(long *)(param_2 + uVar24) = auVar45._0_8_;
            *(long *)(param_3 + uVar24) = auVar4._0_8_;
            uVar24 = uVar24 + 8;
          } while ((uVar30 & 0xfffffffffffffff8) != uVar24);
          uVar37 = (uVar20 - uVar31) + uVar18;
          if (uVar31 != 0) goto code_r0x0045c3f0;
        }
        else {
          uVar37 = 0;
          do {
            auVar5 = *(undefined1 (*) [32])(lVar41 + -0x40 + uVar37 * 2);
            auVar6 = *(undefined1 (*) [32])(lVar41 + -0x20 + uVar37 * 2);
            auVar7 = *(undefined1 (*) [32])(lVar41 + uVar37 * 2);
            auVar8 = *(undefined1 (*) [32])(lVar41 + 0x20 + uVar37 * 2);
            auVar9 = vpshufb_avx2(auVar6,auVar15);
            auVar10 = vpshufb_avx2(auVar5,auVar14);
            auVar6 = vpshufb_avx2(auVar6,auVar16);
            auVar5 = vpshufb_avx2(auVar5,auVar13);
            auVar11 = vpshufb_avx2(auVar7,auVar14);
            auVar7 = vpshufb_avx2(auVar7,auVar13);
            auVar12 = vpblendd_avx2(auVar5,auVar6,0xcc);
            auVar5 = vpshufb_avx2(auVar8,auVar15);
            auVar6 = vpshufb_avx2(auVar8,auVar16);
            auVar8 = vpblendd_avx2(auVar10,auVar9,0xcc);
            auVar5 = vpblendd_avx2(auVar11,auVar5,0xcc);
            auVar6 = vpblendd_avx2(auVar7,auVar6,0xcc);
            auVar7 = vpermq_avx2(auVar8,0xd8);
            auVar8 = vpermq_avx2(auVar12,0xd8);
            auVar5 = vpermq_avx2(auVar5,0xd8);
            auVar6 = vpermq_avx2(auVar6,0xd8);
            *(undefined1 (*) [32])(lVar25 + -0x20 + uVar37) = auVar7;
            *(undefined1 (*) [32])(lVar25 + uVar37) = auVar5;
            *(undefined1 (*) [32])(lVar26 + -0x20 + uVar37) = auVar8;
            *(undefined1 (*) [32])(lVar26 + uVar37) = auVar6;
            uVar37 = uVar37 + 0x40;
          } while ((uVar30 - uVar18 & 0xffffffffffffffc0) != uVar37);
          if (uVar20 != uVar36) {
            uVar24 = uVar36;
            uVar37 = uVar36 + uVar18;
            if ((uVar20 & 0x38) == 0) goto code_r0x0045c3f0;
            goto code_r0x0045c3a7;
          }
        }
        param_3 = param_3 + lVar19;
        iVar35 = iVar35 + 1;
        lVar26 = lVar26 + lVar19;
        param_1 = param_1 + lVar27;
        param_2 = param_2 + lVar22;
        lVar41 = lVar41 + lVar27;
        lVar25 = lVar25 + lVar22;
      } while (iVar35 != param_5);
    }
    else {
      uVar39 = param_4 & 0x7ffffff0;
      uVar40 = (ulong)uVar39;
      uStack_a8 = param_2 + uVar40;
      uVar2 = param_3 + uVar40;
      uVar29 = (ulong)(param_5 - 1);
      uVar28 = uVar39 + 1;
      if ((int)(uVar39 + 1) < (int)param_4) {
        uVar28 = param_4;
      }
      uVar28 = ~uVar39 + uVar28;
      uVar23 = (ulong)uVar28;
      uVar30 = param_1 + uVar40 * 2;
      uVar18 = uVar23 + 1 + lVar22 * uVar29 + uStack_a8;
      uVar1 = uVar23 + 1;
      uVar21 = uVar23 + 1 + lVar19 * uVar29 + uVar2;
      uVar23 = uVar29 * lVar27 + uVar30 + 2 + uVar23 * 2;
      bVar42 = uStack_a8 < uVar21;
      bVar43 = uStack_a8 < uVar23;
      lVar26 = param_3 + 0x20 + uVar40;
      uVar29 = param_3 + uVar40;
      bVar44 = uVar29 < uVar23;
      uVar23 = uVar1 & 0xffffffffffffffc0;
      lVar41 = param_2 + 0x20 + uVar40;
      iVar35 = 0;
      uVar32 = (ulong)((param_4 >> 4) << 5);
      lVar25 = param_1 + 0x40 + uVar32;
      lVar33 = uVar32 + param_1;
      do {
        ff_nv12ToUV_sse2(param_2,param_3,0,param_1,0,param_4 - 0xf,(undefined1  [16])0x0);
        auVar16 = _UNK_005e37c0;
        auVar15 = _UNK_005e20c0;
        auVar14 = _UNK_005e1cc0;
        auVar13 = _UNK_005e12c0;
        uVar3 = _UNK_005b2400;
        uVar32 = _UNK_005b17c0;
        uVar17 = uVar40;
        if (uVar28 < 7 ||
            (((int)(param_6 | param_8) < 0 || uVar30 < uVar21 && bVar44) ||
            (((int)(param_6 | param_7) < 0 || uVar30 < uVar18 && bVar43) ||
            ((int)(param_8 | param_7) < 0 || uVar2 < uVar18 && bVar42)))) {
code_r0x0045c110:
          do {
            *(undefined1 *)(param_2 + uVar17) = *(undefined1 *)(param_1 + uVar17 * 2);
            *(undefined1 *)(param_3 + uVar17) = *(undefined1 *)(param_1 + 1 + uVar17 * 2);
            uVar17 = uVar17 + 1;
          } while ((int)uVar17 < (int)param_4);
        }
        else if (uVar28 < 0x3f) {
          uVar20 = 0;
code_r0x0045c0d0:
          do {
            auVar4 = *(undefined1 (*) [16])(lVar33 + uVar20 * 2);
            auVar47._8_8_ = 0;
            auVar47._0_8_ = uVar32;
            auVar45 = vpshufb_avx(auVar4,auVar47);
            auVar48._8_8_ = 0;
            auVar48._0_8_ = uVar3;
            auVar4 = vpshufb_avx(auVar4,auVar48);
            *(long *)(uStack_a8 + uVar20) = auVar45._0_8_;
            *(long *)(uVar29 + uVar20) = auVar4._0_8_;
            uVar20 = uVar20 + 8;
          } while ((uVar1 & 0xfffffffffffffff8) != uVar20);
          uVar17 = (uVar1 & 0x1fffffff8) + uVar40;
          if (uVar1 != (uVar1 & 0x1fffffff8)) goto code_r0x0045c110;
        }
        else {
          uVar17 = 0;
          do {
            auVar5 = *(undefined1 (*) [32])(lVar25 + -0x40 + uVar17 * 2);
            auVar6 = *(undefined1 (*) [32])(lVar25 + -0x20 + uVar17 * 2);
            auVar7 = *(undefined1 (*) [32])(lVar25 + uVar17 * 2);
            auVar8 = *(undefined1 (*) [32])(lVar25 + 0x20 + uVar17 * 2);
            auVar9 = vpshufb_avx2(auVar6,auVar15);
            auVar10 = vpshufb_avx2(auVar5,auVar14);
            auVar6 = vpshufb_avx2(auVar6,auVar16);
            auVar5 = vpshufb_avx2(auVar5,auVar13);
            auVar11 = vpshufb_avx2(auVar7,auVar14);
            auVar7 = vpshufb_avx2(auVar7,auVar13);
            auVar12 = vpblendd_avx2(auVar5,auVar6,0xcc);
            auVar5 = vpshufb_avx2(auVar8,auVar15);
            auVar6 = vpshufb_avx2(auVar8,auVar16);
            auVar8 = vpblendd_avx2(auVar10,auVar9,0xcc);
            auVar5 = vpblendd_avx2(auVar11,auVar5,0xcc);
            auVar6 = vpblendd_avx2(auVar7,auVar6,0xcc);
            auVar7 = vpermq_avx2(auVar8,0xd8);
            auVar8 = vpermq_avx2(auVar12,0xd8);
            auVar5 = vpermq_avx2(auVar5,0xd8);
            auVar6 = vpermq_avx2(auVar6,0xd8);
            *(undefined1 (*) [32])(lVar41 + -0x20 + uVar17) = auVar7;
            *(undefined1 (*) [32])(lVar41 + uVar17) = auVar5;
            *(undefined1 (*) [32])(lVar26 + -0x20 + uVar17) = auVar8;
            *(undefined1 (*) [32])(lVar26 + uVar17) = auVar6;
            uVar17 = uVar17 + 0x40;
          } while (uVar23 != uVar17);
          if (uVar1 != uVar23) {
            uVar17 = uVar23 + uVar40;
            uVar20 = uVar23;
            if ((uVar1 & 0x38) == 0) goto code_r0x0045c110;
            goto code_r0x0045c0d0;
          }
        }
        iVar35 = iVar35 + 1;
        uStack_a8 = uStack_a8 + lVar22;
        param_1 = param_1 + lVar27;
        param_2 = param_2 + lVar22;
        param_3 = param_3 + lVar19;
        lVar25 = lVar25 + lVar27;
        lVar26 = lVar26 + lVar19;
        lVar41 = lVar41 + lVar22;
        uVar29 = uVar29 + lVar19;
        lVar33 = lVar33 + lVar27;
      } while (iVar35 != param_5);
    }
  }
  return;
}

