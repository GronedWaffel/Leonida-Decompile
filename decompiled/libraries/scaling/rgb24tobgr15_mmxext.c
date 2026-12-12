/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24tobgr15_mmxext(undefined1 (*param_1) [16],ulong *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  long lVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  uVar18 = green_15mask;
  uVar16 = red_15mask;
  pauVar2 = (undefined1 (*) [16])(*param_1 + param_3);
  if (0xb < param_3) {
    pauVar13 = param_1 + -1;
    do {
      uVar19 = CONCAT44(*(undefined4 *)(*param_1 + 6),*(undefined4 *)*param_1);
      uVar17 = CONCAT44(*(undefined4 *)(*param_1 + 9),*(undefined4 *)(*param_1 + 3));
      *param_2 = uVar19 >> 3 & blue_16mask | uVar19 >> 6 & uVar18 | uVar19 >> 9 & uVar16 |
                 (uVar17 >> 3 & blue_16mask | uVar17 >> 6 & uVar18 | uVar17 >> 9 & uVar16) << 0x10;
      param_2 = param_2 + 1;
      param_1 = (undefined1 (*) [16])(*param_1 + 0xc);
    } while (param_1 < (undefined1 (*) [16])(*pauVar13 + (long)param_3 + 5));
  }
  auVar24 = _UNK_005b22a0;
  auVar6 = _UNK_005b2160;
  auVar22 = _UNK_005b2030;
  auVar21 = _UNK_005b0de0;
  if (pauVar2 <= param_1) {
    return;
  }
  pauVar13 = (undefined1 (*) [16])(*param_1 + 3);
  pauVar15 = pauVar13;
  if (pauVar13 < pauVar2) {
    pauVar15 = pauVar2;
  }
  uVar18 = (ulong)((undefined1 (*) [16])(pauVar15[-1] + 0xd) != param_1);
  uVar19 = (ulong)((long)(pauVar15[-1] + 0xd) + (-uVar18 - (long)param_1)) / 3;
  uVar16 = uVar19 + uVar18;
  auVar27 = _UNK_005b1e50;
  if (2 < uVar16) {
    if (pauVar13 < pauVar2) {
      pauVar13 = pauVar2;
    }
    uVar17 = (ulong)((undefined1 (*) [16])(pauVar13[-1] + 0xd) != param_1);
    lVar14 = (ulong)((long)(pauVar13[-1] + 0xd) + (-uVar17 - (long)param_1)) / 3 + uVar17;
    if ((*param_1 + lVar14 * 3 + 3 <= param_2) ||
       ((undefined1 (*) [16])((long)param_2 + lVar14 * 2 + 2) <= param_1)) {
      uVar18 = uVar19 + 1 + uVar18;
      if (uVar16 < 0xf) {
        uVar16 = 0;
      }
      else {
        uVar19 = 0;
        uVar16 = uVar18 & 0xfffffffffffffff0;
        pauVar13 = param_1;
        do {
          auVar27 = *pauVar13;
          pauVar15 = pauVar13 + 1;
          pauVar1 = pauVar13 + 2;
          pauVar13 = pauVar13 + 3;
          auVar26 = vpshufb_avx(auVar27,auVar22);
          auVar4 = vpshufb_avx(*pauVar1,auVar22);
          auVar5 = vpshufb_avx(*pauVar15,auVar22);
          auVar27 = vpalignr_avx(auVar26,auVar4,0xb);
          auVar26 = vpalignr_avx(auVar5,auVar26,0xb);
          auVar4 = vpalignr_avx(auVar4,auVar5,0xb);
          auVar5 = vpalignr_avx(auVar27,auVar26,0xb);
          auVar3 = vpblendvb_avx(auVar4,auVar26,auVar21);
          auVar27 = vpalignr_avx(auVar4,auVar27,0xb);
          auVar26 = vpalignr_avx(auVar5,auVar5,10);
          auVar4 = vpand_avx(auVar3,auVar6);
          auVar27 = vpand_avx(auVar27,auVar6);
          auVar26 = vpsrlw_avx(auVar26,3);
          auVar23 = vpmovzxbw_avx2(auVar4);
          auVar25 = vpmovzxbw_avx2(auVar27);
          auVar27 = vpand_avx(auVar26,auVar24);
          auVar7 = vpmovzxbw_avx2(auVar27);
          auVar23 = vpsllw_avx2(auVar23,2);
          auVar25 = vpsllw_avx2(auVar25,7);
          auVar23 = vpor_avx2(auVar23,auVar25);
          auVar23 = vpor_avx2(auVar23,auVar7);
          *(undefined1 (*) [32])((long)param_2 + uVar19 * 2) = auVar23;
          uVar19 = uVar19 + 0x10;
        } while (uVar16 != uVar19);
        if (uVar18 == uVar16) {
          return;
        }
        if ((uVar18 & 0xc) == 0) {
          param_2 = (ulong *)((long)param_2 + uVar16 * 2);
          param_1 = (undefined1 (*) [16])(*param_1 + uVar16 * 3);
          auVar27 = _UNK_005b1e50;
          goto code_r0x0045e3c0;
        }
      }
      auVar22 = _UNK_005b22a0;
      uVar12 = _UNK_005b2180;
      uVar11 = _UNK_005b1860;
      uVar10 = _UNK_005b07f0;
      auVar21 = _UNK_005b04b0;
      uVar19 = uVar18 & 0xfffffffffffffffc;
      puVar20 = (ulong *)(*param_1 + uVar16 * 3);
      param_1 = (undefined1 (*) [16])(*param_1 + uVar19 * 3);
      do {
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *puVar20;
        puVar20 = (ulong *)((long)puVar20 + 0xc);
        auVar27 = vpshufb_avx(auVar24,ZEXT416(uVar11));
        auVar6 = vpshufb_avx(auVar24,ZEXT416(uVar10));
        auVar24 = vpshufb_avx(auVar24,ZEXT416(uVar12));
        auVar6 = vpand_avx(auVar6,auVar21);
        auVar24 = vpand_avx(auVar24,auVar21);
        auVar26 = vpsrlw_avx(auVar27,3);
        auVar27 = vpmovzxbw_avx(auVar6);
        auVar24 = vpmovzxbw_avx(auVar24);
        auVar6 = vpand_avx(auVar26,auVar22);
        auVar27 = vpsllw_avx(auVar27,2);
        auVar24 = vpsllw_avx(auVar24,7);
        auVar6 = vpmovzxbw_avx(auVar6);
        auVar24 = vpor_avx(auVar27,auVar24);
        auVar6 = vpor_avx(auVar24,auVar6);
        *(long *)((long)param_2 + uVar16 * 2) = auVar6._0_8_;
        uVar16 = uVar16 + 4;
      } while (uVar19 != uVar16);
      param_2 = (ulong *)((long)param_2 + uVar19 * 2);
      auVar27 = _UNK_005b1e50;
      if (uVar18 == uVar19) {
        return;
      }
    }
  }
code_r0x0045e3c0:
  do {
    puVar8 = *param_1;
    puVar9 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + 3);
    auVar21 = vpand_avx(ZEXT216(*(ushort *)(puVar8 + 1)),auVar27);
    auVar21 = vpmovzxbw_avx(auVar21);
    auVar22 = vpsllw_avx(auVar21,7);
    auVar21 = vpsllw_avx(auVar21,2);
    *(ushort *)param_2 = auVar22._2_2_ | auVar21._0_2_ | (ushort)((byte)*puVar9 >> 3);
    param_2 = (ulong *)((long)param_2 + 2);
  } while (param_1 < pauVar2);
  return;
}

