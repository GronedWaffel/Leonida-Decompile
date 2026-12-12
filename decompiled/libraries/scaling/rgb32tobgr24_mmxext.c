/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb32tobgr24_mmxext(ulong *param_1,undefined1 (*param_2) [32],int param_3)

{
  undefined1 *puVar1;
  long lVar2;
  ulong *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  ulong *puVar15;
  long lVar16;
  long lVar17;
  ulong *puVar18;
  undefined1 (*pauVar19) [32];
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  
  puVar3 = (ulong *)((long)param_1 + (long)param_3);
  if (0x1f < param_3) {
    puVar15 = (ulong *)((long)param_1 + (long)param_3 + -0x1f);
    do {
      uVar23 = param_1[3] & mask24l;
      uVar24 = param_1[3] >> 8 & mask24h;
      uVar21 = param_1[1] & mask24l | param_1[1] >> 8 & mask24h;
      uVar22 = param_1[2] & mask24l | param_1[2] >> 8 & mask24h;
      *(ulong *)*param_2 = *param_1 & mask24l | *param_1 >> 8 & mask24h | uVar21 << 0x30;
      *(ulong *)(*param_2 + 8) = uVar21 >> 0x10 | uVar22 << 0x20;
      *(ulong *)(*param_2 + 0x10) = uVar22 >> 0x20 | (uVar23 | uVar24) << 0x10;
      param_2 = (undefined1 (*) [32])(*param_2 + 0x18);
      param_1 = param_1 + 4;
    } while (param_1 < puVar15);
  }
  auVar14 = _UNK_005e31c0;
  auVar13 = _UNK_005e2de0;
  auVar12 = _UNK_005e2680;
  auVar11 = _UNK_005e2120;
  auVar10 = _UNK_005e19a0;
  auVar5 = _UNK_005b1f80;
  auVar9 = _UNK_005b1a90;
  uVar21 = _UNK_005b0800;
  if (puVar3 <= param_1) {
    return;
  }
  puVar15 = (ulong *)((long)param_1 + 4);
  puVar18 = puVar15;
  if (puVar15 < puVar3) {
    puVar18 = puVar3;
  }
  uVar22 = (long)puVar18 + ~(ulong)param_1;
  puVar18 = param_1;
  if (0xf < uVar22) {
    if (puVar15 < puVar3) {
      puVar15 = puVar3;
    }
    uVar23 = (long)puVar15 + ~(ulong)param_1;
    if (((undefined1 (*) [32])((uVar23 | 3) + (long)param_1) <= param_2) ||
       (*param_2 + (uVar23 >> 2) * 3 + 3 <= param_1)) {
      uVar23 = (uVar22 >> 2) + 1;
      if (uVar22 < 0x80) {
        lVar17 = 0;
      }
      else {
        auVar26._16_16_ = _UNK_005b1850;
        auVar26._0_16_ = _UNK_005b1850;
        uVar22 = 0x20;
        if ((uVar23 & 0x1f) != 0) {
          uVar22 = (ulong)((uint)uVar23 & 0x1f);
        }
        lVar16 = 0;
        lVar17 = uVar23 - uVar22;
        pauVar19 = param_2;
        do {
          auVar6 = vpshufb_avx2(*(undefined1 (*) [32])((long)param_1 + lVar16 * 4 + 0x20),auVar14);
          auVar7 = vpshufb_avx2(*(undefined1 (*) [32])((long)param_1 + lVar16 * 4 + 0x40),auVar12);
          auVar4 = vpshufb_avx(*(undefined1 (*) [16])((long)param_1 + lVar16 * 4 + 0x20),auVar5);
          auVar8 = vpshufb_avx2(*(undefined1 (*) [32])((long)param_1 + lVar16 * 4 + 0x60),auVar10);
          auVar6 = vpermd_avx2(ZEXT1632(auVar9),auVar6);
          auVar7 = vpermd_avx2(auVar26,auVar7);
          auVar27._16_16_ = ZEXT116(1) * auVar4;
          auVar27._0_16_ = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar5;
          auVar8 = vpermd_avx2(auVar13,auVar8);
          auVar7 = vpblendd_avx2(auVar6,auVar7,0xf0);
          auVar6 = vpshufb_avx2(*(undefined1 (*) [32])((long)param_1 + lVar16 * 4),auVar10);
          auVar6 = vpermd_avx2(auVar11,auVar6);
          auVar6 = vpblendd_avx2(auVar6,auVar27,0xc0);
          auVar4 = *(undefined1 (*) [16])((long)param_1 + lVar16 * 4 + 0x50);
          pauVar19[1] = auVar7;
          lVar16 = lVar16 + 0x20;
          *pauVar19 = auVar6;
          auVar25._8_8_ = 0;
          auVar25._0_8_ = uVar21;
          auVar4 = vpshufb_avx(auVar4,auVar25);
          auVar6 = vpblendd_avx2(auVar8,ZEXT1632(auVar4),3);
          pauVar19[2] = auVar6;
          pauVar19 = pauVar19 + 3;
        } while (lVar17 != lVar16);
        if ((uint)uVar22 < 5) {
          puVar18 = (ulong *)((long)param_1 + lVar17 * 4);
          param_2 = (undefined1 (*) [32])((long)param_2 + lVar17 * 3);
          goto code_r0x0045f1b0;
        }
      }
      auVar9 = _UNK_005b1880;
      uVar21 = 4;
      if ((uVar23 & 3) != 0) {
        uVar21 = (ulong)((uint)uVar23 & 3);
      }
      puVar20 = (undefined8 *)(*param_2 + lVar17 * 3);
      lVar16 = uVar23 - uVar21;
      puVar18 = (ulong *)((long)param_1 + lVar16 * 4);
      param_2 = (undefined1 (*) [32])(lVar16 * 3 + (long)param_2);
      do {
        lVar2 = lVar17 * 4;
        lVar17 = lVar17 + 4;
        auVar5 = vpshufb_avx(*(undefined1 (*) [16])((long)param_1 + lVar2),auVar9);
        *(int *)(puVar20 + 1) = auVar5._8_4_;
        *puVar20 = auVar5._0_8_;
        puVar20 = (undefined8 *)((long)puVar20 + 0xc);
      } while (lVar16 != lVar17);
    }
  }
code_r0x0045f1b0:
  do {
    (*param_2)[0] = (char)*puVar18;
    (*param_2)[1] = *(undefined1 *)((long)puVar18 + 1);
    puVar1 = (undefined1 *)((long)puVar18 + 2);
    puVar18 = (ulong *)((long)puVar18 + 4);
    (*param_2)[2] = *puVar1;
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar18 < puVar3);
  return;
}

