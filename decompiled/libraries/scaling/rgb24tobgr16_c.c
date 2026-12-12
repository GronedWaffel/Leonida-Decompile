/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24tobgr16_c(undefined1 (*param_1) [16],ushort *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  undefined1 (*pauVar13) [16];
  long lVar14;
  undefined1 (*pauVar15) [16];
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
  
  auVar24 = _UNK_005b22a0;
  auVar5 = _UNK_005b2160;
  auVar11 = _UNK_005b2030;
  auVar22 = _UNK_005b0de0;
  auVar2 = _UNK_005b0790;
  if (param_3 < 1) {
    return;
  }
  pauVar13 = (undefined1 (*) [16])(*param_1 + 3);
  pauVar15 = (undefined1 (*) [16])(*param_1 + param_3);
  pauVar16 = pauVar13;
  if (pauVar13 < pauVar15) {
    pauVar16 = pauVar15;
  }
  uVar19 = (ulong)((undefined1 (*) [16])(pauVar16[-1] + 0xd) != param_1);
  uVar20 = ((long)(pauVar16[-1] + 0xd) + (-uVar19 - (long)param_1)) / 3;
  uVar17 = uVar20 + uVar19;
  uVar7 = _UNK_005b1d20;
  if (2 < uVar17) {
    if (pauVar13 < pauVar15) {
      pauVar13 = pauVar15;
    }
    uVar18 = (ulong)((undefined1 (*) [16])(pauVar13[-1] + 0xd) != param_1);
    lVar14 = ((long)(pauVar13[-1] + 0xd) + (-uVar18 - (long)param_1)) / 3 + uVar18;
    if (*param_1 + lVar14 * 3 + 3 <= param_2 ||
        (undefined1 (*) [16])(param_2 + lVar14 + 1) <= param_1) {
      uVar19 = uVar20 + 1 + uVar19;
      if (uVar17 < 0xf) {
        uVar17 = 0;
      }
      else {
        uVar20 = 0;
        uVar17 = uVar19 & 0xfffffffffffffff0;
        pauVar13 = param_1;
        do {
          auVar27 = *pauVar13;
          pauVar16 = pauVar13 + 1;
          pauVar1 = pauVar13 + 2;
          pauVar13 = pauVar13 + 3;
          auVar26 = vpshufb_avx(auVar27,auVar11);
          auVar3 = vpshufb_avx(*pauVar1,auVar11);
          auVar4 = vpshufb_avx(*pauVar16,auVar11);
          auVar27 = vpalignr_avx(auVar26,auVar3,0xb);
          auVar26 = vpalignr_avx(auVar4,auVar26,0xb);
          auVar3 = vpalignr_avx(auVar3,auVar4,0xb);
          auVar4 = vpalignr_avx(auVar3,auVar27,0xb);
          auVar3 = vpblendvb_avx(auVar3,auVar26,auVar22);
          auVar27 = vpalignr_avx(auVar27,auVar26,0xb);
          auVar26 = vpand_avx(auVar4,auVar5);
          auVar3 = vpand_avx(auVar3,auVar2);
          auVar27 = vpalignr_avx(auVar27,auVar27,10);
          auVar27 = vpsrlw_avx(auVar27,3);
          auVar23 = vpmovzxbw_avx2(auVar3);
          auVar25 = vpmovzxbw_avx2(auVar26);
          auVar27 = vpand_avx(auVar27,auVar24);
          auVar6 = vpmovzxbw_avx2(auVar27);
          auVar23 = vpsllw_avx2(auVar23,3);
          auVar25 = vpsllw_avx2(auVar25,8);
          auVar23 = vpor_avx2(auVar23,auVar25);
          auVar23 = vpor_avx2(auVar23,auVar6);
          *(undefined1 (*) [32])(param_2 + uVar20) = auVar23;
          uVar20 = uVar20 + 0x10;
        } while (uVar17 != uVar20);
        if (uVar19 == uVar17) {
          return;
        }
        if ((uVar19 & 0xc) == 0) {
          param_2 = param_2 + uVar17;
          param_1 = (undefined1 (*) [16])(*param_1 + uVar17 * 3);
          uVar7 = _UNK_005b1d20;
          goto code_r0x0044be80;
        }
      }
      auVar11 = _UNK_005b24f0;
      auVar22 = _UNK_005b22a0;
      uVar12 = _UNK_005b2180;
      uVar10 = _UNK_005b1860;
      uVar7 = _UNK_005b07f0;
      auVar2 = _UNK_005b04b0;
      uVar20 = uVar19 & 0xfffffffffffffffc;
      puVar21 = (ulong *)(*param_1 + uVar17 * 3);
      param_1 = (undefined1 (*) [16])(*param_1 + uVar20 * 3);
      do {
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *puVar21;
        puVar21 = (ulong *)((long)puVar21 + 0xc);
        auVar5 = vpshufb_avx(auVar24,ZEXT416(uVar7));
        auVar27 = vpshufb_avx(auVar24,ZEXT416(uVar10));
        auVar24 = vpshufb_avx(auVar24,ZEXT416(uVar12));
        auVar5 = vpand_avx(auVar5,auVar11);
        auVar24 = vpand_avx(auVar24,auVar2);
        auVar26 = vpsrlw_avx(auVar27,3);
        auVar27 = vpmovzxbw_avx(auVar5);
        auVar5 = vpand_avx(auVar26,auVar22);
        auVar24 = vpunpcklbw_avx((undefined1  [16])0x0,auVar24);
        auVar27 = vpsllw_avx(auVar27,3);
        auVar5 = vpmovzxbw_avx(auVar5);
        auVar24 = vpor_avx(auVar27,auVar24);
        auVar5 = vpor_avx(auVar5,auVar24);
        *(long *)(param_2 + uVar17) = auVar5._0_8_;
        uVar17 = uVar17 + 4;
      } while (uVar20 != uVar17);
      param_2 = param_2 + uVar20;
      uVar7 = _UNK_005b1d20;
      if (uVar19 == uVar20) {
        return;
      }
    }
  }
code_r0x0044be80:
  do {
    puVar8 = *param_1;
    puVar9 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + 3);
    auVar2 = vpand_avx(ZEXT216(*(ushort *)(puVar8 + 1)),ZEXT416(uVar7));
    auVar22 = vpmovzxbw_avx(auVar2);
    auVar2 = vpunpcklbw_avx((undefined1  [16])0x0,auVar2);
    auVar22 = vpsllw_avx(auVar22,3);
    *param_2 = auVar2._2_2_ | auVar22._0_2_ | (ushort)((byte)*puVar9 >> 3);
    param_2 = param_2 + 1;
  } while (param_1 < pauVar15);
  return;
}

