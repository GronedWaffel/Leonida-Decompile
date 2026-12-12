/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15tobgr15(long param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  ushort uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  auVar11 = _UNK_005e29e0;
  auVar10 = _UNK_005e2640;
  uVar13 = param_3 >> 1;
  if ((int)uVar13 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x80 || uVar13 < 8) {
    uVar12 = 0;
  }
  else {
    if (uVar13 < 0x40) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = (ulong)(uVar13 & 0x7fffffc0);
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + 0x20 + uVar14);
        auVar3 = *(undefined1 (*) [32])(param_1 + 0x40 + uVar14);
        auVar4 = *(undefined1 (*) [32])(param_1 + 0x60 + uVar14);
        auVar6 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar14),auVar11);
        auVar19 = vpand_avx2(auVar2,auVar11);
        auVar20 = vpand_avx2(auVar3,auVar11);
        auVar7 = vpand_avx2(auVar4,auVar11);
        auVar22 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar14),auVar10);
        auVar2 = vpand_avx2(auVar2,auVar10);
        auVar3 = vpand_avx2(auVar3,auVar10);
        auVar4 = vpand_avx2(auVar4,auVar10);
        auVar21 = vpsrlw_avx2(auVar6,10);
        auVar24 = vpsrlw_avx2(auVar20,10);
        auVar23 = vpsrlw_avx2(auVar19,10);
        auVar25 = vpsrlw_avx2(auVar7,10);
        auVar18 = vpsllw_avx2(auVar6,10);
        auVar20 = vpsllw_avx2(auVar20,10);
        auVar6 = vpor_avx2(auVar21,auVar22);
        auVar3 = vpor_avx2(auVar24,auVar3);
        auVar22 = vpsllw_avx2(auVar19,10);
        auVar2 = vpor_avx2(auVar23,auVar2);
        auVar4 = vpor_avx2(auVar25,auVar4);
        auVar19 = vpsllw_avx2(auVar7,10);
        auVar6 = vpor_avx2(auVar6,auVar18);
        auVar2 = vpor_avx2(auVar22,auVar2);
        auVar3 = vpor_avx2(auVar20,auVar3);
        auVar4 = vpor_avx2(auVar4,auVar19);
        *(undefined1 (*) [32])(param_2 + uVar14) = auVar6;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar14) = auVar2;
        *(undefined1 (*) [32])(param_2 + 0x40 + uVar14) = auVar3;
        *(undefined1 (*) [32])(param_2 + 0x60 + uVar14) = auVar4;
        uVar14 = uVar14 + 0x80;
      } while ((uVar13 >> 6) << 7 != uVar14);
      if ((uVar13 & 0x7fffffc0) == uVar13) {
        return;
      }
      uVar14 = uVar12;
      if ((uVar13 & 0x38) == 0) goto code_r0x00449150;
    }
    auVar9 = _UNK_005b1270;
    auVar8 = _UNK_005b05d0;
    uVar12 = (ulong)(uVar13 & 0x7ffffff8);
    do {
      auVar1 = *(undefined1 (*) [16])(param_1 + uVar14 * 2);
      auVar16 = vpand_avx(auVar1,auVar9);
      auVar1 = vpand_avx(auVar1,auVar8);
      auVar17 = vpsrlw_avx(auVar16,10);
      auVar16 = vpsllw_avx(auVar16,10);
      auVar1 = vpor_avx(auVar1,auVar17);
      auVar1 = vpor_avx(auVar1,auVar16);
      *(undefined1 (*) [16])(param_2 + uVar14 * 2) = auVar1;
      uVar14 = uVar14 + 8;
    } while (uVar12 != uVar14);
    if ((uVar13 & 0x7ffffff8) == uVar13) {
      return;
    }
  }
code_r0x00449150:
  do {
    uVar5 = *(ushort *)(param_1 + uVar12 * 2);
    uVar15 = uVar5 & 0x7c1f;
    *(ushort *)(param_2 + uVar12 * 2) =
         (ushort)(uVar15 << 10) | uVar5 & 0x3e0 | (ushort)(uVar15 >> 10);
    uVar12 = uVar12 + 1;
  } while (uVar13 != uVar12);
  return;
}

