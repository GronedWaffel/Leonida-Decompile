/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15tobgr24_mmxext(ulong *param_1,undefined1 (*param_2) [32],int param_3)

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
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  uint uVar16;
  long lVar17;
  ulong *puVar18;
  undefined1 (*pauVar19) [32];
  undefined8 *puVar20;
  undefined8 uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 auVar29 [32];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  
  lVar17 = (long)(param_3 / 2);
  puVar1 = (ulong *)((long)param_1 + lVar17 * 2);
  puVar18 = param_1;
  auVar12 = _UNK_005e3040;
  auVar13 = _UNK_005e2a20;
  auVar14 = _UNK_005e2640;
  auVar15 = _UNK_005e24e0;
  if (0xf < param_3) {
    do {
      uVar21 = pmulhw((*puVar18 & mask15b) << 5,mul15_mid);
      uVar24 = pmulhw(*puVar18 & mask15g,mul15_mid);
      uVar25 = pmulhw(*puVar18 & mask15r,mul15_hi);
      uVar6 = (undefined2)((uint)(undefined4)mmx_null >> 0x10);
      uVar5 = (undefined2)(undefined4)mmx_null;
      uVar3 = (undefined2)mmx_null._4_4_;
      uVar4 = (undefined2)((uint)mmx_null._4_4_ >> 0x10);
      uVar22 = CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar21 >> 0x10)),CONCAT22(uVar5,(short)uVar21)
                       ) |
               CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar24 >> 0x10)),CONCAT22(uVar5,(short)uVar24)
                       ) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar25 >> 0x10),CONCAT22(uVar5,(short)uVar25)) << 0x10
      ;
      uVar26 = CONCAT26(uVar4,CONCAT24((short)((ulong)uVar21 >> 0x30),
                                       CONCAT22(uVar3,(short)((ulong)uVar21 >> 0x20)))) |
               CONCAT26(uVar4,CONCAT24((short)((ulong)uVar24 >> 0x30),
                                       CONCAT22(uVar3,(short)((ulong)uVar24 >> 0x20)))) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar25 >> 0x30),
                               CONCAT22(uVar3,(short)((ulong)uVar25 >> 0x20))) << 0x10;
      uVar21 = pmulhw((puVar18[1] & mask15b) << 5,mul15_mid);
      uVar24 = pmulhw(puVar18[1] & mask15g,mul15_mid);
      uVar25 = pmulhw(puVar18[1] & mask15r,mul15_hi);
      uVar23 = CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar21 >> 0x10)),CONCAT22(uVar5,(short)uVar21)
                       ) |
               CONCAT44(CONCAT22(uVar6,(short)((ulong)uVar24 >> 0x10)),CONCAT22(uVar5,(short)uVar24)
                       ) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar25 >> 0x10),CONCAT22(uVar5,(short)uVar25)) << 0x10
      ;
      uVar27 = CONCAT26(uVar4,CONCAT24((short)((ulong)uVar21 >> 0x30),
                                       CONCAT22(uVar3,(short)((ulong)uVar21 >> 0x20)))) |
               (ulong)CONCAT24((short)((ulong)uVar24 >> 0x30),
                               CONCAT22(uVar3,(short)((ulong)uVar24 >> 0x20))) << 8 |
               (ulong)CONCAT24((short)((ulong)uVar25 >> 0x30),
                               CONCAT22(uVar3,(short)((ulong)uVar25 >> 0x20))) << 0x10;
      uVar28 = uVar27 & mask24l;
      uVar27 = uVar27 >> 8 & mask24h;
      uVar26 = uVar26 & mask24l | uVar26 >> 8 & mask24h;
      uVar23 = uVar23 & mask24l | uVar23 >> 8 & mask24h;
      *(ulong *)*param_2 = uVar22 & mask24l | uVar22 >> 8 & mask24h | uVar26 << 0x30;
      *(ulong *)(*param_2 + 8) = uVar26 >> 0x10 | uVar23 << 0x20;
      *(ulong *)(*param_2 + 0x10) = uVar23 >> 0x20 | (uVar28 | uVar27) << 0x10;
      param_2 = (undefined1 (*) [32])(*param_2 + 0x18);
      puVar18 = puVar18 + 2;
      auVar12 = _UNK_005e3040;
      auVar13 = _UNK_005e2a20;
      auVar14 = _UNK_005e2640;
      auVar15 = _UNK_005e24e0;
    } while (puVar18 < (ulong *)((long)param_1 + lVar17 * 2 + -0xe));
  }
  if (puVar1 <= puVar18) {
    _UNK_005e24e0 = auVar15;
    _UNK_005e2640 = auVar14;
    _UNK_005e2a20 = auVar13;
    _UNK_005e3040 = auVar12;
    return;
  }
  uVar22 = (long)puVar18 + 2;
  uVar26 = lVar17 * 2 + (long)param_1;
  uVar23 = uVar22;
  if (uVar22 < uVar26) {
    uVar23 = uVar26;
  }
  uVar23 = uVar23 + ~(ulong)puVar18;
  _UNK_005e24e0 = auVar15;
  _UNK_005e2640 = auVar14;
  _UNK_005e2a20 = auVar13;
  _UNK_005e3040 = auVar12;
  if (5 < uVar23) {
    if (uVar22 < uVar26) {
      uVar22 = uVar26;
    }
    if (((undefined1 (*) [32])((long)puVar18 + (~((long)puVar18 - uVar22) & 0xfffffffffffffffe) + 2)
         <= param_2) || (*param_2 + (uVar22 + ~(ulong)puVar18 >> 1) * 3 + 3 <= puVar18)) {
      uVar22 = (uVar23 >> 1) + 1;
      if (uVar23 < 0x1e) {
        uVar23 = 0;
      }
      else {
        auVar29._2_2_ = _UNK_00f1cc74;
        auVar29._0_2_ = _UNK_00f1cc74;
        auVar29._4_2_ = _UNK_00f1cc74;
        auVar29._6_2_ = _UNK_00f1cc74;
        auVar29._8_2_ = _UNK_00f1cc74;
        auVar29._10_2_ = _UNK_00f1cc74;
        auVar29._12_2_ = _UNK_00f1cc74;
        auVar29._14_2_ = _UNK_00f1cc74;
        auVar29._16_2_ = _UNK_00f1cc74;
        auVar29._18_2_ = _UNK_00f1cc74;
        auVar29._20_2_ = _UNK_00f1cc74;
        auVar29._22_2_ = _UNK_00f1cc74;
        auVar29._24_2_ = _UNK_00f1cc74;
        auVar29._26_2_ = _UNK_00f1cc74;
        auVar29._28_2_ = _UNK_00f1cc74;
        auVar29._30_2_ = _UNK_00f1cc74;
        uVar26 = 0;
        uVar23 = uVar22 & 0xfffffffffffffff0;
        pauVar19 = param_2;
        do {
          auVar32 = *(undefined1 (*) [32])((long)puVar18 + uVar26 * 2);
          uVar26 = uVar26 + 0x10;
          auVar11 = vpand_avx2(auVar32,auVar14);
          auVar36 = vpand_avx2(auVar32,auVar12);
          auVar35 = vpsllw_avx2(auVar32,3);
          auVar32 = vpsrlw_avx2(auVar32,2);
          auVar32 = vpand_avx2(auVar32,auVar13);
          auVar39 = vpsrlw_avx2(auVar11,2);
          auVar41 = vpsrlw_avx2(auVar36,7);
          auVar40 = vpsrlw_avx2(auVar36,0xc);
          auVar32 = vpor_avx2(auVar35,auVar32);
          auVar36 = vpsrlw_avx2(auVar11,7);
          auVar11 = vpor_avx2(auVar41,auVar40);
          auVar32 = vpand_avx2(auVar32,auVar29);
          auVar36 = vpor_avx2(auVar39,auVar36);
          auVar32 = vpackuswb_avx2(auVar32,auVar36);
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
          auVar7 = vpshufb_avx(auVar7,auVar15._0_16_);
          *(undefined1 (*) [16])pauVar19[1] = auVar7;
          auVar32 = vpshufb_avx2(auVar32,auVar15);
          *pauVar19 = auVar32;
          pauVar19 = (undefined1 (*) [32])(pauVar19[1] + 0x10);
        } while (uVar23 != uVar26);
        if (uVar22 == uVar23) {
          return;
        }
        if ((uVar22 & 0xc) == 0) {
          puVar18 = (ulong *)((long)puVar18 + uVar23 * 2);
          param_2 = (undefined1 (*) [32])(*param_2 + uVar23 * 3);
          goto code_r0x0045cf70;
        }
      }
      auVar33 = _UNK_005b0ce0;
      auVar10 = _UNK_005b0b40;
      auVar9 = _UNK_005b0890;
      auVar8 = _UNK_005b07e0;
      auVar7 = _UNK_005b0200;
      uVar26 = uVar22 & 0xfffffffffffffffc;
      puVar20 = (undefined8 *)(*param_2 + uVar23 * 3);
      param_2 = (undefined1 (*) [32])(*param_2 + uVar26 * 3);
      do {
        uVar27 = *(ulong *)((long)puVar18 + uVar23 * 2);
        uVar23 = uVar23 + 4;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = uVar27;
        auVar34 = vpand_avx(auVar30,auVar10);
        auVar37 = vpsllw_avx(auVar34,3);
        auVar34 = vpsrlw_avx(auVar34,2);
        auVar37 = vpor_avx(auVar37,auVar34);
        auVar34 = vpand_avx(auVar30,auVar7);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = uVar27;
        auVar30 = vpand_avx(auVar38,auVar8);
        auVar38 = vpsrlw_avx(auVar34,2);
        auVar34 = vpsrlw_avx(auVar34,7);
        auVar34 = vpor_avx(auVar38,auVar34);
        auVar37 = vpunpcklqdq_avx(auVar37,auVar34);
        auVar38 = vpsrlw_avx(auVar30,7);
        auVar34 = vpsrlw_avx(auVar30,0xc);
        auVar34 = vpor_avx(auVar38,auVar34);
        auVar30 = vpshufb_avx(auVar37,auVar33);
        auVar37 = vpshufb_avx(auVar37,auVar9);
        auVar38 = vpshufd_avx(auVar34,0x55);
        auVar31._0_4_ = auVar34._0_4_;
        auVar31._4_4_ = auVar31._0_4_;
        auVar31._8_4_ = auVar31._0_4_;
        auVar31._12_4_ = auVar31._0_4_;
        auVar34 = vpblendw_avx(auVar30,auVar38,9);
        auVar30 = vpblendw_avx(auVar37,auVar31,0x24);
        auVar34 = vpackuswb_avx(auVar30,auVar34);
        *(int *)(puVar20 + 1) = auVar34._8_4_;
        *puVar20 = auVar34._0_8_;
        puVar20 = (undefined8 *)((long)puVar20 + 0xc);
      } while (uVar26 != uVar23);
      puVar18 = (ulong *)((long)puVar18 + uVar26 * 2);
      if (uVar22 == uVar26) {
        return;
      }
    }
  }
code_r0x0045cf70:
  do {
    uVar2 = (ushort)*puVar18;
    puVar18 = (ulong *)((long)puVar18 + 2);
    (*param_2)[0] = (char)((uVar2 & 0x1c) >> 2) + (char)uVar2 * '\b';
    uVar16 = uVar2 & 0x3e0;
    (*param_2)[1] = (byte)(uVar16 >> 7) | (byte)(uVar16 >> 2);
    (*param_2)[2] = (byte)((uVar2 & 0x7c00) >> 0xc) | (byte)((uVar2 & 0x7c00) >> 7);
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar18 < puVar1);
  return;
}

