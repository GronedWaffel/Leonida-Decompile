/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24to16_mmxext(undefined1 (*param_1) [16],ulong *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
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
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  uVar18 = green_16mask;
  uVar16 = mask3215g;
  pauVar2 = (undefined1 (*) [16])(*param_1 + param_3);
  if (0xf < param_3) {
    pauVar13 = param_1 + -1;
    do {
      uVar19 = CONCAT44(*(undefined4 *)(*param_1 + 6),*(undefined4 *)*param_1);
      uVar17 = CONCAT44(*(undefined4 *)(*param_1 + 9),*(undefined4 *)(*param_1 + 3));
      *param_2 = uVar19 << 8 & uVar16 | uVar19 >> 5 & uVar18 | uVar19 >> 0x13 & blue_16mask |
                 (uVar17 << 8 & uVar16 | uVar17 >> 5 & uVar18 | uVar17 >> 0x13 & blue_16mask) <<
                 0x10;
      param_2 = param_2 + 1;
      param_1 = (undefined1 (*) [16])(*param_1 + 0xc);
    } while (param_1 < (undefined1 (*) [16])(*pauVar13 + (long)param_3 + 1));
  }
  auVar5 = _UNK_005b22a0;
  auVar4 = _UNK_005b2160;
  auVar11 = _UNK_005b2030;
  auVar22 = _UNK_005b0de0;
  auVar21 = _UNK_005b0790;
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
  uVar7 = _UNK_005b04c0;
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
          auVar26 = vpshufb_avx(auVar27,auVar11);
          auVar25 = vpshufb_avx(*pauVar1,auVar11);
          auVar3 = vpshufb_avx(*pauVar15,auVar11);
          auVar27 = vpalignr_avx(auVar26,auVar25,0xb);
          auVar26 = vpalignr_avx(auVar3,auVar26,0xb);
          auVar25 = vpalignr_avx(auVar25,auVar3,0xb);
          auVar3 = vpalignr_avx(auVar25,auVar27,0xb);
          auVar25 = vpblendvb_avx(auVar25,auVar26,auVar22);
          auVar27 = vpalignr_avx(auVar27,auVar26,0xb);
          auVar26 = vpand_avx(auVar25,auVar21);
          auVar27 = vpalignr_avx(auVar27,auVar27,10);
          auVar25 = vpsrlw_avx(auVar3,3);
          auVar27 = vpand_avx(auVar27,auVar4);
          auVar25 = vpand_avx(auVar25,auVar5);
          auVar24 = vpmovzxbw_avx2(auVar26);
          auVar23 = vpmovzxbw_avx2(auVar27);
          auVar6 = vpmovzxbw_avx2(auVar25);
          auVar24 = vpsllw_avx2(auVar24,3);
          auVar24 = vpor_avx2(auVar24,auVar6);
          auVar23 = vpsllw_avx2(auVar23,8);
          auVar24 = vpor_avx2(auVar24,auVar23);
          *(undefined1 (*) [32])((long)param_2 + uVar19 * 2) = auVar24;
          uVar19 = uVar19 + 0x10;
        } while (uVar16 != uVar19);
        if (uVar18 == uVar16) {
          return;
        }
        if ((uVar18 & 0xc) == 0) {
          param_2 = (ulong *)((long)param_2 + uVar16 * 2);
          param_1 = (undefined1 (*) [16])(*param_1 + uVar16 * 3);
          uVar7 = _UNK_005b04c0;
          goto code_r0x0045f670;
        }
      }
      auVar11 = _UNK_005b24f0;
      auVar22 = _UNK_005b22a0;
      uVar12 = _UNK_005b2180;
      uVar10 = _UNK_005b1860;
      uVar7 = _UNK_005b07f0;
      auVar21 = _UNK_005b04b0;
      uVar19 = uVar18 & 0xfffffffffffffffc;
      puVar20 = (ulong *)(*param_1 + uVar16 * 3);
      param_1 = (undefined1 (*) [16])(*param_1 + uVar19 * 3);
      do {
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *puVar20;
        puVar20 = (ulong *)((long)puVar20 + 0xc);
        auVar4 = vpshufb_avx(auVar27,ZEXT416(uVar7));
        auVar5 = vpshufb_avx(auVar27,ZEXT416(uVar10));
        auVar27 = vpshufb_avx(auVar27,ZEXT416(uVar12));
        auVar4 = vpand_avx(auVar4,auVar11);
        auVar5 = vpand_avx(auVar5,auVar21);
        auVar26 = vpsrlw_avx(auVar27,3);
        auVar27 = vpmovzxbw_avx(auVar4);
        auVar4 = vpand_avx(auVar26,auVar22);
        auVar5 = vpunpcklbw_avx((undefined1  [16])0x0,auVar5);
        auVar27 = vpsllw_avx(auVar27,3);
        auVar4 = vpmovzxbw_avx(auVar4);
        auVar5 = vpor_avx(auVar27,auVar5);
        auVar4 = vpor_avx(auVar5,auVar4);
        *(long *)((long)param_2 + uVar16 * 2) = auVar4._0_8_;
        uVar16 = uVar16 + 4;
      } while (uVar19 != uVar16);
      param_2 = (ulong *)((long)param_2 + uVar19 * 2);
      uVar7 = _UNK_005b04c0;
      if (uVar18 == uVar19) {
        return;
      }
    }
  }
code_r0x0045f670:
  do {
    puVar8 = *param_1;
    puVar9 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + 3);
    auVar21 = vpand_avx(ZEXT216(*(ushort *)puVar8),ZEXT416(uVar7));
    auVar22 = vpmovzxbw_avx(auVar21);
    auVar21 = vpsllw_avx(auVar21,8);
    auVar22 = vpsllw_avx(auVar22,3);
    *(ushort *)param_2 = auVar21._0_2_ | auVar22._2_2_ | (ushort)((byte)puVar9[2] >> 3);
    param_2 = (ulong *)((long)param_2 + 2);
  } while (param_1 < pauVar2);
  return;
}

