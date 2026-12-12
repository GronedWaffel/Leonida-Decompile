/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24to15_c(undefined1 (*param_1) [16],ushort *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  auVar26 = _UNK_005b22a0;
  auVar3 = _UNK_005b2160;
  auVar21 = _UNK_005b2030;
  auVar20 = _UNK_005b0de0;
  if (param_3 < 1) {
    return;
  }
  pauVar11 = (undefined1 (*) [16])(*param_1 + 3);
  pauVar13 = (undefined1 (*) [16])(*param_1 + param_3);
  pauVar14 = pauVar11;
  if (pauVar11 < pauVar13) {
    pauVar14 = pauVar13;
  }
  uVar17 = (ulong)((undefined1 (*) [16])(pauVar14[-1] + 0xd) != param_1);
  uVar18 = ((long)(pauVar14[-1] + 0xd) + (-uVar17 - (long)param_1)) / 3;
  uVar15 = uVar18 + uVar17;
  auVar27 = _UNK_005b1e50;
  if (2 < uVar15) {
    if (pauVar11 < pauVar13) {
      pauVar11 = pauVar13;
    }
    uVar16 = (ulong)((undefined1 (*) [16])(pauVar11[-1] + 0xd) != param_1);
    lVar12 = ((long)(pauVar11[-1] + 0xd) + (-uVar16 - (long)param_1)) / 3 + uVar16;
    if (*param_1 + lVar12 * 3 + 3 <= param_2 ||
        (undefined1 (*) [16])(param_2 + lVar12 + 1) <= param_1) {
      uVar17 = uVar18 + 1 + uVar17;
      if (uVar15 < 0xf) {
        uVar15 = 0;
      }
      else {
        uVar18 = 0;
        uVar15 = uVar17 & 0xfffffffffffffff0;
        pauVar11 = param_1;
        do {
          auVar27 = *pauVar11;
          pauVar14 = pauVar11 + 1;
          pauVar1 = pauVar11 + 2;
          pauVar11 = pauVar11 + 3;
          auVar23 = vpshufb_avx(auVar27,auVar21);
          auVar25 = vpshufb_avx(*pauVar1,auVar21);
          auVar2 = vpshufb_avx(*pauVar14,auVar21);
          auVar27 = vpalignr_avx(auVar23,auVar25,0xb);
          auVar23 = vpalignr_avx(auVar2,auVar23,0xb);
          auVar25 = vpalignr_avx(auVar25,auVar2,0xb);
          auVar2 = vpalignr_avx(auVar25,auVar27,0xb);
          auVar25 = vpblendvb_avx(auVar25,auVar23,auVar20);
          auVar27 = vpalignr_avx(auVar27,auVar23,0xb);
          auVar27 = vpalignr_avx(auVar27,auVar27,10);
          auVar23 = vpand_avx(auVar25,auVar3);
          auVar25 = vpsrlw_avx(auVar2,3);
          auVar27 = vpand_avx(auVar27,auVar3);
          auVar22 = vpmovzxbw_avx2(auVar23);
          auVar23 = vpand_avx(auVar25,auVar26);
          auVar4 = vpmovzxbw_avx2(auVar27);
          auVar5 = vpmovzxbw_avx2(auVar23);
          auVar24 = vpsllw_avx2(auVar22,2);
          auVar22 = vpsllw_avx2(auVar4,7);
          auVar22 = vpor_avx2(auVar24,auVar22);
          auVar22 = vpor_avx2(auVar22,auVar5);
          *(undefined1 (*) [32])(param_2 + uVar18) = auVar22;
          uVar18 = uVar18 + 0x10;
        } while (uVar15 != uVar18);
        if (uVar17 == uVar15) {
          return;
        }
        if ((uVar17 & 0xc) == 0) {
          param_2 = param_2 + uVar15;
          param_1 = (undefined1 (*) [16])(*param_1 + uVar15 * 3);
          auVar27 = _UNK_005b1e50;
          goto code_r0x0044cdd0;
        }
      }
      auVar21 = _UNK_005b22a0;
      uVar10 = _UNK_005b2180;
      uVar9 = _UNK_005b1860;
      uVar8 = _UNK_005b07f0;
      auVar20 = _UNK_005b04b0;
      uVar18 = uVar17 & 0xfffffffffffffffc;
      puVar19 = (ulong *)(*param_1 + uVar15 * 3);
      param_1 = (undefined1 (*) [16])(*param_1 + uVar18 * 3);
      do {
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *puVar19;
        puVar19 = (ulong *)((long)puVar19 + 0xc);
        auVar26 = vpshufb_avx(auVar27,ZEXT416(uVar9));
        auVar3 = vpshufb_avx(auVar27,ZEXT416(uVar8));
        auVar27 = vpshufb_avx(auVar27,ZEXT416(uVar10));
        auVar3 = vpand_avx(auVar3,auVar20);
        auVar26 = vpand_avx(auVar26,auVar20);
        auVar23 = vpsrlw_avx(auVar27,3);
        auVar27 = vpmovzxbw_avx(auVar3);
        auVar26 = vpmovzxbw_avx(auVar26);
        auVar3 = vpand_avx(auVar23,auVar21);
        auVar27 = vpsllw_avx(auVar27,2);
        auVar26 = vpsllw_avx(auVar26,7);
        auVar3 = vpmovzxbw_avx(auVar3);
        auVar26 = vpor_avx(auVar27,auVar26);
        auVar3 = vpor_avx(auVar26,auVar3);
        *(long *)(param_2 + uVar15) = auVar3._0_8_;
        uVar15 = uVar15 + 4;
      } while (uVar18 != uVar15);
      param_2 = param_2 + uVar18;
      auVar27 = _UNK_005b1e50;
      if (uVar17 == uVar18) {
        return;
      }
    }
  }
code_r0x0044cdd0:
  do {
    puVar6 = *param_1;
    puVar7 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + 3);
    auVar20 = vpand_avx(ZEXT216(*(ushort *)puVar6),auVar27);
    auVar20 = vpmovzxbw_avx(auVar20);
    auVar21 = vpsllw_avx(auVar20,7);
    auVar20 = vpsllw_avx(auVar20,2);
    *param_2 = auVar21._0_2_ | auVar20._2_2_ | (ushort)((byte)puVar7[2] >> 3);
    param_2 = param_2 + 1;
  } while (param_1 < pauVar13);
  return;
}

