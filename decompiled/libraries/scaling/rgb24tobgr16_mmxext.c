/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24tobgr16_mmxext(undefined1 (*param_1) [16],ulong *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  uint uVar13;
  undefined1 (*pauVar14) [16];
  long lVar15;
  undefined1 (*pauVar16) [16];
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  uVar19 = green_16mask;
  uVar17 = mask3215g;
  pauVar2 = (undefined1 (*) [16])(*param_1 + param_3);
  if (0xb < param_3) {
    pauVar14 = param_1 + -1;
    do {
      uVar20 = CONCAT44(*(undefined4 *)(*param_1 + 6),*(undefined4 *)*param_1);
      uVar18 = CONCAT44(*(undefined4 *)(*param_1 + 9),*(undefined4 *)(*param_1 + 3));
      *param_2 = uVar20 >> 3 & blue_16mask | uVar20 >> 5 & uVar19 | uVar20 >> 8 & uVar17 |
                 (uVar18 >> 3 & blue_16mask | uVar18 >> 5 & uVar19 | uVar18 >> 8 & uVar17) << 0x10;
      param_2 = param_2 + 1;
      param_1 = (undefined1 (*) [16])(*param_1 + 0xc);
    } while (param_1 < (undefined1 (*) [16])(*pauVar14 + (long)param_3 + 5));
  }
  auVar24 = _UNK_005b22a0;
  auVar6 = _UNK_005b2160;
  auVar12 = _UNK_005b2030;
  auVar22 = _UNK_005b0de0;
  auVar3 = _UNK_005b0790;
  if (pauVar2 <= param_1) {
    return;
  }
  pauVar14 = (undefined1 (*) [16])(*param_1 + 3);
  pauVar16 = pauVar14;
  if (pauVar14 < pauVar2) {
    pauVar16 = pauVar2;
  }
  uVar19 = (ulong)((undefined1 (*) [16])(pauVar16[-1] + 0xd) != param_1);
  uVar20 = (ulong)((long)(pauVar16[-1] + 0xd) + (-uVar19 - (long)param_1)) / 3;
  uVar17 = uVar20 + uVar19;
  uVar8 = _UNK_005b1d20;
  if (2 < uVar17) {
    if (pauVar14 < pauVar2) {
      pauVar14 = pauVar2;
    }
    uVar18 = (ulong)((undefined1 (*) [16])(pauVar14[-1] + 0xd) != param_1);
    lVar15 = (ulong)((long)(pauVar14[-1] + 0xd) + (-uVar18 - (long)param_1)) / 3 + uVar18;
    if ((*param_1 + lVar15 * 3 + 3 <= param_2) ||
       ((undefined1 (*) [16])((long)param_2 + lVar15 * 2 + 2) <= param_1)) {
      uVar19 = uVar20 + 1 + uVar19;
      if (uVar17 < 0xf) {
        uVar17 = 0;
      }
      else {
        uVar20 = 0;
        uVar17 = uVar19 & 0xfffffffffffffff0;
        pauVar14 = param_1;
        do {
          auVar27 = *pauVar14;
          pauVar16 = pauVar14 + 1;
          pauVar1 = pauVar14 + 2;
          pauVar14 = pauVar14 + 3;
          auVar26 = vpshufb_avx(auVar27,auVar12);
          auVar4 = vpshufb_avx(*pauVar1,auVar12);
          auVar5 = vpshufb_avx(*pauVar16,auVar12);
          auVar27 = vpalignr_avx(auVar26,auVar4,0xb);
          auVar26 = vpalignr_avx(auVar5,auVar26,0xb);
          auVar4 = vpalignr_avx(auVar4,auVar5,0xb);
          auVar5 = vpalignr_avx(auVar4,auVar27,0xb);
          auVar4 = vpblendvb_avx(auVar4,auVar26,auVar22);
          auVar27 = vpalignr_avx(auVar27,auVar26,0xb);
          auVar26 = vpand_avx(auVar5,auVar6);
          auVar4 = vpand_avx(auVar4,auVar3);
          auVar27 = vpalignr_avx(auVar27,auVar27,10);
          auVar27 = vpsrlw_avx(auVar27,3);
          auVar23 = vpmovzxbw_avx2(auVar4);
          auVar25 = vpmovzxbw_avx2(auVar26);
          auVar27 = vpand_avx(auVar27,auVar24);
          auVar7 = vpmovzxbw_avx2(auVar27);
          auVar23 = vpsllw_avx2(auVar23,3);
          auVar25 = vpsllw_avx2(auVar25,8);
          auVar23 = vpor_avx2(auVar23,auVar25);
          auVar23 = vpor_avx2(auVar23,auVar7);
          *(undefined1 (*) [32])((long)param_2 + uVar20 * 2) = auVar23;
          uVar20 = uVar20 + 0x10;
        } while (uVar17 != uVar20);
        if (uVar19 == uVar17) {
          return;
        }
        if ((uVar19 & 0xc) == 0) {
          param_2 = (ulong *)((long)param_2 + uVar17 * 2);
          param_1 = (undefined1 (*) [16])(*param_1 + uVar17 * 3);
          uVar8 = _UNK_005b1d20;
          goto code_r0x0045e070;
        }
      }
      auVar12 = _UNK_005b24f0;
      auVar22 = _UNK_005b22a0;
      uVar13 = _UNK_005b2180;
      uVar11 = _UNK_005b1860;
      uVar8 = _UNK_005b07f0;
      auVar3 = _UNK_005b04b0;
      uVar20 = uVar19 & 0xfffffffffffffffc;
      puVar21 = (ulong *)(*param_1 + uVar17 * 3);
      param_1 = (undefined1 (*) [16])(*param_1 + uVar20 * 3);
      do {
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *puVar21;
        puVar21 = (ulong *)((long)puVar21 + 0xc);
        auVar6 = vpshufb_avx(auVar24,ZEXT416(uVar8));
        auVar27 = vpshufb_avx(auVar24,ZEXT416(uVar11));
        auVar24 = vpshufb_avx(auVar24,ZEXT416(uVar13));
        auVar6 = vpand_avx(auVar6,auVar12);
        auVar24 = vpand_avx(auVar24,auVar3);
        auVar26 = vpsrlw_avx(auVar27,3);
        auVar27 = vpmovzxbw_avx(auVar6);
        auVar6 = vpand_avx(auVar26,auVar22);
        auVar24 = vpunpcklbw_avx((undefined1  [16])0x0,auVar24);
        auVar27 = vpsllw_avx(auVar27,3);
        auVar6 = vpmovzxbw_avx(auVar6);
        auVar24 = vpor_avx(auVar27,auVar24);
        auVar6 = vpor_avx(auVar6,auVar24);
        *(long *)((long)param_2 + uVar17 * 2) = auVar6._0_8_;
        uVar17 = uVar17 + 4;
      } while (uVar20 != uVar17);
      param_2 = (ulong *)((long)param_2 + uVar20 * 2);
      uVar8 = _UNK_005b1d20;
      if (uVar19 == uVar20) {
        return;
      }
    }
  }
code_r0x0045e070:
  do {
    puVar9 = *param_1;
    puVar10 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + 3);
    auVar3 = vpand_avx(ZEXT216(*(ushort *)(puVar9 + 1)),ZEXT416(uVar8));
    auVar22 = vpmovzxbw_avx(auVar3);
    auVar3 = vpunpcklbw_avx((undefined1  [16])0x0,auVar3);
    auVar22 = vpsllw_avx(auVar22,3);
    *(ushort *)param_2 = auVar3._2_2_ | auVar22._0_2_ | (ushort)((byte)*puVar10 >> 3);
    param_2 = (ulong *)((long)param_2 + 2);
  } while (param_1 < pauVar2);
  return;
}

