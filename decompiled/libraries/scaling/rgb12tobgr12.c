/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb12tobgr12(long param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  ushort uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  auVar12 = _UNK_005e2a00;
  auVar11 = _UNK_005e1ee0;
  uVar14 = param_3 >> 1;
  if ((int)uVar14 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x80 || uVar14 < 8) {
    uVar13 = 0;
  }
  else {
    if (uVar14 < 0x40) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      uVar13 = (ulong)(uVar14 & 0x7fffffc0);
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + uVar15);
        auVar3 = *(undefined1 (*) [32])(param_1 + 0x20 + uVar15);
        auVar4 = *(undefined1 (*) [32])(param_1 + 0x40 + uVar15);
        auVar5 = *(undefined1 (*) [32])(param_1 + 0x60 + uVar15);
        auVar22 = vpsllw_avx2(auVar2,8);
        auVar24 = vpsllw_avx2(auVar4,8);
        auVar8 = vpand_avx2(auVar2,auVar11);
        auVar17 = vpsrlw_avx2(auVar2,8);
        auVar2 = vpand_avx2(auVar4,auVar11);
        auVar20 = vpsrlw_avx2(auVar4,8);
        auVar23 = vpsllw_avx2(auVar3,8);
        auVar4 = vpand_avx2(auVar3,auVar11);
        auVar19 = vpsrlw_avx2(auVar3,8);
        auVar25 = vpsllw_avx2(auVar5,8);
        auVar3 = vpand_avx2(auVar5,auVar11);
        auVar21 = vpsrlw_avx2(auVar5,8);
        auVar17 = vpor_avx2(auVar8,auVar17);
        auVar5 = vpand_avx2(auVar22,auVar12);
        auVar8 = vpand_avx2(auVar23,auVar12);
        auVar4 = vpor_avx2(auVar4,auVar19);
        auVar19 = vpor_avx2(auVar2,auVar20);
        auVar2 = vpand_avx2(auVar24,auVar12);
        auVar20 = vpor_avx2(auVar3,auVar21);
        auVar3 = vpand_avx2(auVar25,auVar12);
        auVar5 = vpor_avx2(auVar17,auVar5);
        auVar4 = vpor_avx2(auVar8,auVar4);
        auVar2 = vpor_avx2(auVar2,auVar19);
        auVar3 = vpor_avx2(auVar20,auVar3);
        *(undefined1 (*) [32])(param_2 + uVar15) = auVar5;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar15) = auVar4;
        *(undefined1 (*) [32])(param_2 + 0x40 + uVar15) = auVar2;
        *(undefined1 (*) [32])(param_2 + 0x60 + uVar15) = auVar3;
        uVar15 = uVar15 + 0x80;
      } while ((uVar14 >> 6) << 7 != uVar15);
      if ((uVar14 & 0x7fffffc0) == uVar14) {
        return;
      }
      uVar15 = uVar13;
      if ((uVar14 & 0x38) == 0) goto code_r0x00449310;
    }
    auVar10 = _UNK_005b2290;
    auVar9 = _UNK_005b0210;
    uVar13 = (ulong)(uVar14 & 0x7ffffff8);
    do {
      auVar1 = *(undefined1 (*) [16])(param_1 + uVar15 * 2);
      auVar18 = vpsllw_avx(auVar1,8);
      auVar7 = vpand_avx(auVar1,auVar10);
      auVar16 = vpsrlw_avx(auVar1,8);
      auVar1 = vpand_avx(auVar18,auVar9);
      auVar7 = vpor_avx(auVar16,auVar7);
      auVar1 = vpor_avx(auVar7,auVar1);
      *(undefined1 (*) [16])(param_2 + uVar15 * 2) = auVar1;
      uVar15 = uVar15 + 8;
    } while (uVar13 != uVar15);
    if ((uVar14 & 0x7ffffff8) == uVar14) {
      return;
    }
  }
code_r0x00449310:
  do {
    uVar6 = *(ushort *)(param_1 + uVar13 * 2);
    *(ushort *)(param_2 + uVar13 * 2) = (uVar6 & 0xf) << 8 | uVar6 >> 8 | uVar6 & 0xf0;
    uVar13 = uVar13 + 1;
  } while (uVar14 != uVar13);
  return;
}

