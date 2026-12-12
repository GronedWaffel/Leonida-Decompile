/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb32tobgr24_c(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined1 *puVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 (*pauVar22) [32];
  undefined8 *puVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  
  auVar12 = _UNK_005e31c0;
  auVar11 = _UNK_005e2de0;
  auVar10 = _UNK_005e2680;
  auVar9 = _UNK_005e2120;
  auVar8 = _UNK_005e19a0;
  auVar3 = _UNK_005b1f80;
  auVar7 = _UNK_005b1a90;
  uVar21 = _UNK_005b0800;
  if (param_3 < 1) {
    return;
  }
  puVar14 = param_1 + 4;
  puVar13 = param_1 + param_3;
  puVar17 = puVar14;
  if (puVar14 < puVar13) {
    puVar17 = puVar13;
  }
  puVar17 = puVar17 + ~(ulong)param_1;
  puVar19 = param_1;
  if ((undefined1 *)0xf < puVar17) {
    if (puVar14 < puVar13) {
      puVar14 = puVar13;
    }
    if (((undefined1 (*) [32])(param_1 + ((ulong)(puVar14 + ~(ulong)param_1) | 3)) <= param_2) ||
       (*param_2 + ((ulong)(puVar14 + ~(ulong)param_1) >> 2) * 3 + 3 <= param_1)) {
      uVar15 = ((ulong)puVar17 >> 2) + 1;
      if (puVar17 < (undefined1 *)0x80) {
        lVar18 = 0;
      }
      else {
        auVar25._16_16_ = _UNK_005b1850;
        auVar25._0_16_ = _UNK_005b1850;
        uVar20 = 0x20;
        if ((uVar15 & 0x1f) != 0) {
          uVar20 = (ulong)((uint)uVar15 & 0x1f);
        }
        lVar16 = 0;
        lVar18 = uVar15 - uVar20;
        pauVar22 = param_2;
        do {
          auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar16 * 4 + 0x20),auVar12);
          auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar16 * 4 + 0x40),auVar10);
          auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + lVar16 * 4 + 0x20),auVar3);
          auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar16 * 4 + 0x60),auVar8);
          auVar4 = vpermd_avx2(ZEXT1632(auVar7),auVar4);
          auVar5 = vpermd_avx2(auVar25,auVar5);
          auVar26._16_16_ = ZEXT116(1) * auVar2;
          auVar26._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar3;
          auVar6 = vpermd_avx2(auVar11,auVar6);
          auVar5 = vpblendd_avx2(auVar4,auVar5,0xf0);
          auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar16 * 4),auVar8);
          auVar4 = vpermd_avx2(auVar9,auVar4);
          auVar4 = vpblendd_avx2(auVar4,auVar26,0xc0);
          auVar2 = *(undefined1 (*) [16])(param_1 + lVar16 * 4 + 0x50);
          pauVar22[1] = auVar5;
          lVar16 = lVar16 + 0x20;
          *pauVar22 = auVar4;
          auVar24._8_8_ = 0;
          auVar24._0_8_ = uVar21;
          auVar2 = vpshufb_avx(auVar2,auVar24);
          auVar4 = vpblendd_avx2(auVar6,ZEXT1632(auVar2),3);
          pauVar22[2] = auVar4;
          pauVar22 = pauVar22 + 3;
        } while (lVar18 != lVar16);
        if ((uint)uVar20 < 5) {
          puVar19 = param_1 + lVar18 * 4;
          param_2 = (undefined1 (*) [32])((long)param_2 + lVar18 * 3);
          goto code_r0x0044ccf0;
        }
      }
      auVar7 = _UNK_005b1880;
      uVar21 = 4;
      if ((uVar15 & 3) != 0) {
        uVar21 = (ulong)((uint)uVar15 & 3);
      }
      puVar23 = (undefined8 *)(*param_2 + lVar18 * 3);
      lVar16 = uVar15 - uVar21;
      puVar19 = param_1 + lVar16 * 4;
      param_2 = (undefined1 (*) [32])(lVar16 * 3 + (long)param_2);
      do {
        lVar1 = lVar18 * 4;
        lVar18 = lVar18 + 4;
        auVar3 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + lVar1),auVar7);
        *(int *)(puVar23 + 1) = auVar3._8_4_;
        *puVar23 = auVar3._0_8_;
        puVar23 = (undefined8 *)((long)puVar23 + 0xc);
      } while (lVar16 != lVar18);
    }
  }
code_r0x0044ccf0:
  do {
    (*param_2)[0] = *puVar19;
    (*param_2)[1] = puVar19[1];
    puVar14 = puVar19 + 2;
    puVar19 = puVar19 + 4;
    (*param_2)[2] = *puVar14;
    param_2 = (undefined1 (*) [32])(*param_2 + 3);
  } while (puVar19 < puVar13);
  return;
}

