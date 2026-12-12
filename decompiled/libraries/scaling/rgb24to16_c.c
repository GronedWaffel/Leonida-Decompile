/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24to16_c(undefined1 (*param_1) [16],ushort *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  undefined1 (*pauVar14) [16];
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
  
  auVar4 = _UNK_005b22a0;
  auVar3 = _UNK_005b2160;
  auVar10 = _UNK_005b2030;
  auVar22 = _UNK_005b0de0;
  auVar21 = _UNK_005b0790;
  if (param_3 < 1) {
    return;
  }
  pauVar12 = (undefined1 (*) [16])(*param_1 + 3);
  pauVar14 = (undefined1 (*) [16])(*param_1 + param_3);
  pauVar15 = pauVar12;
  if (pauVar12 < pauVar14) {
    pauVar15 = pauVar14;
  }
  uVar18 = (ulong)((undefined1 (*) [16])(pauVar15[-1] + 0xd) != param_1);
  uVar19 = ((long)(pauVar15[-1] + 0xd) + (-uVar18 - (long)param_1)) / 3;
  uVar16 = uVar19 + uVar18;
  uVar6 = _UNK_005b04c0;
  if (2 < uVar16) {
    if (pauVar12 < pauVar14) {
      pauVar12 = pauVar14;
    }
    uVar17 = (ulong)((undefined1 (*) [16])(pauVar12[-1] + 0xd) != param_1);
    lVar13 = ((long)(pauVar12[-1] + 0xd) + (-uVar17 - (long)param_1)) / 3 + uVar17;
    if (*param_1 + lVar13 * 3 + 3 <= param_2 ||
        (undefined1 (*) [16])(param_2 + lVar13 + 1) <= param_1) {
      uVar18 = uVar19 + 1 + uVar18;
      if (uVar16 < 0xf) {
        uVar16 = 0;
      }
      else {
        uVar19 = 0;
        uVar16 = uVar18 & 0xfffffffffffffff0;
        pauVar12 = param_1;
        do {
          auVar27 = *pauVar12;
          pauVar15 = pauVar12 + 1;
          pauVar1 = pauVar12 + 2;
          pauVar12 = pauVar12 + 3;
          auVar26 = vpshufb_avx(auVar27,auVar10);
          auVar25 = vpshufb_avx(*pauVar1,auVar10);
          auVar2 = vpshufb_avx(*pauVar15,auVar10);
          auVar27 = vpalignr_avx(auVar26,auVar25,0xb);
          auVar26 = vpalignr_avx(auVar2,auVar26,0xb);
          auVar25 = vpalignr_avx(auVar25,auVar2,0xb);
          auVar2 = vpalignr_avx(auVar25,auVar27,0xb);
          auVar25 = vpblendvb_avx(auVar25,auVar26,auVar22);
          auVar27 = vpalignr_avx(auVar27,auVar26,0xb);
          auVar26 = vpand_avx(auVar25,auVar21);
          auVar27 = vpalignr_avx(auVar27,auVar27,10);
          auVar25 = vpsrlw_avx(auVar2,3);
          auVar27 = vpand_avx(auVar27,auVar3);
          auVar25 = vpand_avx(auVar25,auVar4);
          auVar24 = vpmovzxbw_avx2(auVar26);
          auVar23 = vpmovzxbw_avx2(auVar27);
          auVar5 = vpmovzxbw_avx2(auVar25);
          auVar24 = vpsllw_avx2(auVar24,3);
          auVar24 = vpor_avx2(auVar24,auVar5);
          auVar23 = vpsllw_avx2(auVar23,8);
          auVar24 = vpor_avx2(auVar24,auVar23);
          *(undefined1 (*) [32])(param_2 + uVar19) = auVar24;
          uVar19 = uVar19 + 0x10;
        } while (uVar16 != uVar19);
        if (uVar18 == uVar16) {
          return;
        }
        if ((uVar18 & 0xc) == 0) {
          param_2 = param_2 + uVar16;
          param_1 = (undefined1 (*) [16])(*param_1 + uVar16 * 3);
          uVar6 = _UNK_005b04c0;
          goto code_r0x0044d070;
        }
      }
      auVar10 = _UNK_005b24f0;
      auVar22 = _UNK_005b22a0;
      uVar11 = _UNK_005b2180;
      uVar9 = _UNK_005b1860;
      uVar6 = _UNK_005b07f0;
      auVar21 = _UNK_005b04b0;
      uVar19 = uVar18 & 0xfffffffffffffffc;
      puVar20 = (ulong *)(*param_1 + uVar16 * 3);
      param_1 = (undefined1 (*) [16])(*param_1 + uVar19 * 3);
      do {
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *puVar20;
        puVar20 = (ulong *)((long)puVar20 + 0xc);
        auVar3 = vpshufb_avx(auVar27,ZEXT416(uVar6));
        auVar4 = vpshufb_avx(auVar27,ZEXT416(uVar9));
        auVar27 = vpshufb_avx(auVar27,ZEXT416(uVar11));
        auVar3 = vpand_avx(auVar3,auVar10);
        auVar4 = vpand_avx(auVar4,auVar21);
        auVar26 = vpsrlw_avx(auVar27,3);
        auVar27 = vpmovzxbw_avx(auVar3);
        auVar3 = vpand_avx(auVar26,auVar22);
        auVar4 = vpunpcklbw_avx((undefined1  [16])0x0,auVar4);
        auVar27 = vpsllw_avx(auVar27,3);
        auVar3 = vpmovzxbw_avx(auVar3);
        auVar4 = vpor_avx(auVar27,auVar4);
        auVar3 = vpor_avx(auVar4,auVar3);
        *(long *)(param_2 + uVar16) = auVar3._0_8_;
        uVar16 = uVar16 + 4;
      } while (uVar19 != uVar16);
      param_2 = param_2 + uVar19;
      uVar6 = _UNK_005b04c0;
      if (uVar18 == uVar19) {
        return;
      }
    }
  }
code_r0x0044d070:
  do {
    puVar7 = *param_1;
    puVar8 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + 3);
    auVar21 = vpand_avx(ZEXT216(*(ushort *)puVar7),ZEXT416(uVar6));
    auVar22 = vpmovzxbw_avx(auVar21);
    auVar21 = vpsllw_avx(auVar21,8);
    auVar22 = vpsllw_avx(auVar22,3);
    *param_2 = auVar21._0_2_ | auVar22._2_2_ | (ushort)((byte)puVar8[2] >> 3);
    param_2 = param_2 + 1;
  } while (param_1 < pauVar14);
  return;
}

