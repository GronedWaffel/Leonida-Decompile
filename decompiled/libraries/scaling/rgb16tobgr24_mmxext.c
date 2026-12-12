/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16tobgr24_mmxext(ulong *param_1,undefined1 (*param_2) [32],int param_3)

{
  ulong *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  byte bVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  uint uVar17;
  long lVar18;
  ulong *puVar19;
  undefined1 (*pauVar20) [32];
  undefined8 *puVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  
  lVar18 = (long)(param_3 / 2);
  puVar1 = (ulong *)((long)param_1 + lVar18 * 2);
  puVar19 = param_1;
  auVar13 = _UNK_005e2e20;
  auVar14 = _UNK_005e2a20;
  auVar15 = _UNK_005e27c0;
  auVar16 = _UNK_005e24e0;
  if (0xf < param_3) {
    do {
      uVar22 = pmulhw((*puVar19 & mask15b) << 5,mul15_mid);
      uVar25 = pmulhw(*puVar19 & mask16g,mul16_mid);
      uVar26 = pmulhw((*puVar19 & mask16r) >> 1,mul15_hi);
      uVar6 = (undefined2)((uint)(undefined4)mmx_null >> 0x10);
      uVar5 = (undefined2)(undefined4)mmx_null;
      uVar3 = (undefined2)mmx_null._4_4_;
      uVar4 = (undefined2)((uint)mmx_null._4_4_ >> 0x10);
      uVar23 = CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar22 >> 0x10)),CONCAT22(uVar5,(short)uVar22)
                       ) |
               CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar25 >> 0x10)),CONCAT22(uVar5,(short)uVar25)
                       ) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar26 >> 0x10),CONCAT22(uVar5,(short)uVar26)) << 0x10
      ;
      uVar27 = CONCAT26(uVar4,CONCAT24((short)((ulong)uVar22 >> 0x30),
                                       CONCAT22(uVar3,(short)((ulong)uVar22 >> 0x20)))) |
               CONCAT26(uVar4,CONCAT24((short)((ulong)uVar25 >> 0x30),
                                       CONCAT22(uVar3,(short)((ulong)uVar25 >> 0x20)))) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar26 >> 0x30),
                               CONCAT22(uVar3,(short)((ulong)uVar26 >> 0x20))) << 0x10;
      uVar22 = pmulhw((puVar19[1] & mask15b) << 5,mul15_mid);
      uVar25 = pmulhw(puVar19[1] & mask16g,mul16_mid);
      uVar26 = pmulhw((puVar19[1] & mask16r) >> 1,mul15_hi);
      uVar24 = CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar22 >> 0x10)),CONCAT22(uVar5,(short)uVar22)
                       ) |
               CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar25 >> 0x10)),CONCAT22(uVar5,(short)uVar25)
                       ) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar26 >> 0x10),CONCAT22(uVar5,(short)uVar26)) << 0x10
      ;
      uVar28 = CONCAT26(uVar4,CONCAT24((short)((ulong)uVar22 >> 0x30),
                                       CONCAT22(uVar3,(short)((ulong)uVar22 >> 0x20)))) |
               (ulong)CONCAT24((short)((ulong)uVar25 >> 0x30),
                               CONCAT22(uVar3,(short)((ulong)uVar25 >> 0x20))) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar26 >> 0x30),
                               CONCAT22(uVar3,(short)((ulong)uVar26 >> 0x20))) << 0x10;
      uVar29 = uVar28 & mask24l;
      uVar28 = uVar28 >> 8 & mask24h;
      uVar27 = uVar27 & mask24l | uVar27 >> 8 & mask24h;
      uVar24 = uVar24 & mask24l | uVar24 >> 8 & mask24h;
      *(ulong *)*param_2 = uVar23 & mask24l | uVar23 >> 8 & mask24h | uVar27 << 0x30;
      *(ulong *)(*param_2 + 8) = uVar27 >> 0x10 | uVar24 << 0x20;
      *(ulong *)(*param_2 + 0x10) = uVar24 >> 0x20 | (uVar29 | uVar28) << 0x10;
      param_2 = (undefined1 (*) [32])(*param_2 + 0x18);
      puVar19 = puVar19 + 2;
      auVar13 = _UNK_005e2e20;
      auVar14 = _UNK_005e2a20;
      auVar15 = _UNK_005e27c0;
      auVar16 = _UNK_005e24e0;
    } while (puVar19 < (ulong *)((long)param_1 + lVar18 * 2 + -0xe));
  }
  if (puVar1 <= puVar19) {
    _UNK_005e24e0 = auVar16;
    _UNK_005e27c0 = auVar15;
    _UNK_005e2a20 = auVar14;
    _UNK_005e2e20 = auVar13;
    return;
  }
  uVar23 = (long)puVar19 + 2;
  uVar27 = lVar18 * 2 + (long)param_1;
  uVar24 = uVar23;
  if (uVar23 < uVar27) {
    uVar24 = uVar27;
  }
  uVar24 = uVar24 + ~(ulong)puVar19;
  _UNK_005e24e0 = auVar16;
  _UNK_005e27c0 = auVar15;
  _UNK_005e2a20 = auVar14;
  _UNK_005e2e20 = auVar13;
  if (5 < uVar24) {
    if (uVar23 < uVar27) {
      uVar23 = uVar27;
    }
    if (((undefined1 (*) [32])((long)puVar19 + (~((long)puVar19 - uVar23) & 0xfffffffffffffffe) + 2)
         <= param_2) || (*param_2 + (uVar23 + ~(ulong)puVar19 >> 1) * 3 + 3 <= puVar19)) {
      uVar23 = (uVar24 >> 1) + 1;
      if (uVar24 < 0x1e) {
        uVar24 = 0;
      }
      else {
        auVar30._2_2_ = _UNK_00f1cc78;
        auVar30._0_2_ = _UNK_00f1cc78;
        auVar30._4_2_ = _UNK_00f1cc78;
        auVar30._6_2_ = _UNK_00f1cc78;
        auVar30._8_2_ = _UNK_00f1cc78;
        auVar30._10_2_ = _UNK_00f1cc78;
        auVar30._12_2_ = _UNK_00f1cc78;
        auVar30._14_2_ = _UNK_00f1cc78;
        auVar30._16_2_ = _UNK_00f1cc78;
        auVar30._18_2_ = _UNK_00f1cc78;
        auVar30._20_2_ = _UNK_00f1cc78;
        auVar30._22_2_ = _UNK_00f1cc78;
        auVar30._24_2_ = _UNK_00f1cc78;
        auVar30._26_2_ = _UNK_00f1cc78;
        auVar30._28_2_ = _UNK_00f1cc78;
        auVar30._30_2_ = _UNK_00f1cc78;
        uVar27 = 0;
        uVar24 = uVar23 & 0xfffffffffffffff0;
        pauVar20 = param_2;
        do {
          auVar32 = *(undefined1 (*) [32])((long)puVar19 + uVar27 * 2);
          uVar27 = uVar27 + 0x10;
          auVar40 = vpsrlw_avx2(auVar32,8);
          auVar11 = vpand_avx2(auVar32,auVar15);
          auVar35 = vpsllw_avx2(auVar32,3);
          auVar41 = vpsrlw_avx2(auVar32,0xd);
          auVar32 = vpsrlw_avx2(auVar32,2);
          auVar32 = vpand_avx2(auVar32,auVar14);
          auVar39 = vpsrlw_avx2(auVar11,3);
          auVar40 = vpand_avx2(auVar40,auVar13);
          auVar32 = vpor_avx2(auVar35,auVar32);
          auVar35 = vpsrlw_avx2(auVar11,9);
          auVar11 = vpor_avx2(auVar40,auVar41);
          auVar32 = vpand_avx2(auVar32,auVar30);
          auVar40 = vpor_avx2(auVar39,auVar35);
          auVar32 = vpackuswb_avx2(auVar32,auVar40);
          auVar7 = vpackuswb_avx(auVar11._0_16_,auVar11._16_16_);
          auVar32 = vpermq_avx2(auVar32,0xd8);
          auVar33 = auVar32._16_16_;
          auVar8 = vpalignr_avx(auVar32._0_16_,auVar32._0_16_,6);
          auVar9 = vpalignr_avx(auVar33,auVar33,0xb);
          auVar10 = vpalignr_avx(auVar7,auVar8,5);
          auVar8 = vpalignr_avx(auVar8,auVar9,5);
          auVar7 = vpalignr_avx(auVar9,auVar7,5);
          auVar9 = vpalignr_avx(auVar33,auVar10,5);
          auVar8 = vpalignr_avx(auVar7,auVar8,5);
          auVar7 = vpalignr_avx(auVar10,auVar7,5);
          auVar32._16_16_ = ZEXT116(1) * auVar8;
          auVar32._0_16_ = ZEXT116(0) * auVar8 | ZEXT116(1) * auVar9;
          auVar7 = vpshufb_avx(auVar7,auVar16._0_16_);
          *(undefined1 (*) [16])pauVar20[1] = auVar7;
          auVar32 = vpshufb_avx2(auVar32,auVar16);
          *pauVar20 = auVar32;
          pauVar20 = (undefined1 (*) [32])(pauVar20[1] + 0x10);
        } while (uVar24 != uVar27);
        if (uVar23 == uVar24) {
          return;
        }
        if ((uVar23 & 0xc) == 0) {
          puVar19 = (ulong *)((long)puVar19 + uVar24 * 2);
          param_2 = (undefined1 (*) [32])(*param_2 + uVar24 * 3);
          goto code_r0x0045d790;
        }
      }
      auVar33 = _UNK_005b2050;
      auVar10 = _UNK_005b1000;
      auVar9 = _UNK_005b0ce0;
      auVar8 = _UNK_005b0b40;
      auVar7 = _UNK_005b0890;
      uVar27 = uVar23 & 0xfffffffffffffffc;
      puVar21 = (undefined8 *)(*param_2 + uVar24 * 3);
      param_2 = (undefined1 (*) [32])(*param_2 + uVar27 * 3);
      do {
        uVar28 = *(ulong *)((long)puVar19 + uVar24 * 2);
        uVar24 = uVar24 + 4;
        auVar38._8_8_ = 0;
        auVar38._0_8_ = uVar28;
        auVar34 = vpand_avx(auVar38,auVar8);
        auVar36 = vpsllw_avx(auVar34,3);
        auVar34 = vpsrlw_avx(auVar34,2);
        auVar36 = vpor_avx(auVar36,auVar34);
        auVar34 = vpand_avx(auVar38,auVar10);
        auVar38 = vpsrlw_avx(auVar34,3);
        auVar34 = vpsrlw_avx(auVar34,9);
        auVar34 = vpor_avx(auVar38,auVar34);
        auVar38 = vpunpcklqdq_avx(auVar36,auVar34);
        auVar34._8_8_ = 0;
        auVar34._0_8_ = uVar28;
        auVar37 = vpsrlw_avx(auVar34,8);
        auVar36 = vpsrlw_avx(auVar34,0xd);
        auVar34 = vpand_avx(auVar37,auVar33);
        auVar34 = vpor_avx(auVar34,auVar36);
        auVar36 = vpshufb_avx(auVar38,auVar9);
        auVar38 = vpshufb_avx(auVar38,auVar7);
        auVar37 = vpshufd_avx(auVar34,0x55);
        auVar31._0_4_ = auVar34._0_4_;
        auVar31._4_4_ = auVar31._0_4_;
        auVar31._8_4_ = auVar31._0_4_;
        auVar31._12_4_ = auVar31._0_4_;
        auVar34 = vpblendw_avx(auVar36,auVar37,9);
        auVar36 = vpblendw_avx(auVar38,auVar31,0x24);
        auVar34 = vpackuswb_avx(auVar36,auVar34);
        *(int *)(puVar21 + 1) = auVar34._8_4_;
        *puVar21 = auVar34._0_8_;
        puVar21 = (undefined8 *)((long)puVar21 + 0xc);
      } while (uVar27 != uVar24);
      puVar19 = (ulong *)((long)puVar19 + uVar27 * 2);
      if (uVar23 == uVar27) {
        return;
      }
    }
  }
code_r0x0045d790:
  do {
    uVar2 = (ushort)*puVar19;
    puVar19 = (ulong *)((long)puVar19 + 2);
    (*param_2)[0] = (char)((uVar2 & 0x1c) >> 2) + (char)uVar2 * '\b';
    uVar17 = uVar2 & 0x7e0;
    (*param_2)[1] = (byte)(uVar17 >> 9) | (byte)(uVar17 >> 3);
    bVar12 = (byte)(uVar2 >> 8);
    (*param_2)[2] = (bVar12 >> 5) + (bVar12 & 0xf8);
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar19 < puVar1);
  return;
}

