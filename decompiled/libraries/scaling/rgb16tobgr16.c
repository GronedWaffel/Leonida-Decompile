/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16tobgr16(long param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  ushort uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  
  auVar11 = _UNK_005e27c0;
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
        auVar3 = *(undefined1 (*) [32])(param_1 + uVar14);
        auVar4 = *(undefined1 (*) [32])(param_1 + 0x40 + uVar14);
        auVar5 = *(undefined1 (*) [32])(param_1 + 0x60 + uVar14);
        auVar22 = vpsrlw_avx2(auVar2,0xb);
        auVar8 = vpand_avx2(auVar2,auVar11);
        auVar21 = vpsrlw_avx2(auVar3,0xb);
        auVar20 = vpand_avx2(auVar3,auVar11);
        auVar23 = vpsrlw_avx2(auVar4,0xb);
        auVar9 = vpand_avx2(auVar4,auVar11);
        auVar24 = vpsrlw_avx2(auVar5,0xb);
        auVar16 = vpsllw_avx2(auVar3,0xb);
        auVar18 = vpsllw_avx2(auVar2,0xb);
        auVar19 = vpsllw_avx2(auVar4,0xb);
        auVar3 = vpor_avx2(auVar8,auVar22);
        auVar2 = vpand_avx2(auVar5,auVar11);
        auVar4 = vpor_avx2(auVar20,auVar21);
        auVar8 = vpor_avx2(auVar9,auVar23);
        auVar20 = vpsllw_avx2(auVar5,0xb);
        auVar2 = vpor_avx2(auVar24,auVar2);
        auVar4 = vpor_avx2(auVar4,auVar16);
        auVar3 = vpor_avx2(auVar3,auVar18);
        auVar5 = vpor_avx2(auVar8,auVar19);
        auVar2 = vpor_avx2(auVar2,auVar20);
        *(undefined1 (*) [32])(param_2 + uVar14) = auVar4;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar14) = auVar3;
        *(undefined1 (*) [32])(param_2 + 0x40 + uVar14) = auVar5;
        *(undefined1 (*) [32])(param_2 + 0x60 + uVar14) = auVar2;
        uVar14 = uVar14 + 0x80;
      } while ((uVar13 >> 6) << 7 != uVar14);
      if ((uVar13 & 0x7fffffc0) == uVar13) {
        return;
      }
      uVar14 = uVar12;
      if ((uVar13 & 0x38) == 0) goto code_r0x00448620;
    }
    auVar10 = _UNK_005b2280;
    uVar12 = (ulong)(uVar13 & 0x7ffffff8);
    do {
      auVar1 = *(undefined1 (*) [16])(param_1 + uVar14 * 2);
      auVar17 = vpsrlw_avx(auVar1,0xb);
      auVar7 = vpand_avx(auVar1,auVar10);
      auVar15 = vpsllw_avx(auVar1,0xb);
      auVar1 = vpor_avx(auVar17,auVar7);
      auVar1 = vpor_avx(auVar1,auVar15);
      *(undefined1 (*) [16])(param_2 + uVar14 * 2) = auVar1;
      uVar14 = uVar14 + 8;
    } while (uVar12 != uVar14);
    if ((uVar13 & 0x7ffffff8) == uVar13) {
      return;
    }
  }
code_r0x00448620:
  do {
    uVar6 = *(ushort *)(param_1 + uVar12 * 2);
    *(ushort *)(param_2 + uVar12 * 2) = uVar6 << 0xb | uVar6 & 0x7e0 | uVar6 >> 0xb;
    uVar12 = uVar12 + 1;
  } while (uVar13 != uVar12);
  return;
}

