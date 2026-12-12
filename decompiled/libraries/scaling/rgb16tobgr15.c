/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16tobgr15(long param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  ushort uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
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
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  
  auVar10 = _UNK_005e3040;
  auVar9 = _UNK_005e2640;
  uVar12 = param_3 >> 1;
  if ((int)uVar12 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x80 || uVar12 < 8) {
    uVar11 = 0;
  }
  else {
    if (uVar12 < 0x40) {
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      uVar11 = (ulong)(uVar12 & 0x7fffffc0);
      do {
        auVar2 = *(undefined1 (*) [32])(param_1 + uVar13);
        auVar3 = *(undefined1 (*) [32])(param_1 + 0x20 + uVar13);
        auVar4 = *(undefined1 (*) [32])(param_1 + 0x40 + uVar13);
        auVar5 = *(undefined1 (*) [32])(param_1 + 0x60 + uVar13);
        auVar25 = vpsrlw_avx2(auVar2,1);
        auVar27 = vpsrlw_avx2(auVar4,1);
        auVar26 = vpsrlw_avx2(auVar3,1);
        auVar28 = vpsrlw_avx2(auVar5,1);
        auVar21 = vpsrlw_avx2(auVar2,0xb);
        auVar15 = vpsllw_avx2(auVar2,10);
        auVar22 = vpsrlw_avx2(auVar3,0xb);
        auVar17 = vpsllw_avx2(auVar3,10);
        auVar23 = vpsrlw_avx2(auVar4,0xb);
        auVar19 = vpsllw_avx2(auVar4,10);
        auVar24 = vpsrlw_avx2(auVar5,0xb);
        auVar20 = vpsllw_avx2(auVar5,10);
        auVar2 = vpand_avx2(auVar26,auVar9);
        auVar3 = vpand_avx2(auVar25,auVar9);
        auVar4 = vpand_avx2(auVar27,auVar9);
        auVar5 = vpand_avx2(auVar28,auVar9);
        auVar15 = vpand_avx2(auVar15,auVar10);
        auVar17 = vpand_avx2(auVar17,auVar10);
        auVar19 = vpand_avx2(auVar19,auVar10);
        auVar20 = vpand_avx2(auVar20,auVar10);
        auVar3 = vpor_avx2(auVar3,auVar21);
        auVar2 = vpor_avx2(auVar2,auVar22);
        auVar4 = vpor_avx2(auVar4,auVar23);
        auVar5 = vpor_avx2(auVar5,auVar24);
        auVar3 = vpor_avx2(auVar3,auVar15);
        auVar2 = vpor_avx2(auVar2,auVar17);
        auVar4 = vpor_avx2(auVar4,auVar19);
        auVar5 = vpor_avx2(auVar5,auVar20);
        *(undefined1 (*) [32])(param_2 + uVar13) = auVar3;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar13) = auVar2;
        *(undefined1 (*) [32])(param_2 + 0x40 + uVar13) = auVar4;
        *(undefined1 (*) [32])(param_2 + 0x60 + uVar13) = auVar5;
        uVar13 = uVar13 + 0x80;
      } while ((uVar12 >> 6) << 7 != uVar13);
      if ((uVar12 & 0x7fffffc0) == uVar12) {
        return;
      }
      uVar13 = uVar11;
      if ((uVar12 & 0x38) == 0) goto code_r0x004487e0;
    }
    auVar8 = _UNK_005b05d0;
    auVar7 = _UNK_005b01f0;
    uVar11 = (ulong)(uVar12 & 0x7ffffff8);
    do {
      auVar1 = *(undefined1 (*) [16])(param_1 + uVar13 * 2);
      auVar18 = vpsrlw_avx(auVar1,1);
      auVar16 = vpsrlw_avx(auVar1,0xb);
      auVar14 = vpsllw_avx(auVar1,10);
      auVar1 = vpand_avx(auVar18,auVar8);
      auVar14 = vpand_avx(auVar14,auVar7);
      auVar1 = vpor_avx(auVar1,auVar16);
      auVar1 = vpor_avx(auVar1,auVar14);
      *(undefined1 (*) [16])(param_2 + uVar13 * 2) = auVar1;
      uVar13 = uVar13 + 8;
    } while (uVar11 != uVar13);
    if ((uVar12 & 0x7ffffff8) == uVar12) {
      return;
    }
  }
code_r0x004487e0:
  do {
    uVar6 = *(ushort *)(param_1 + uVar11 * 2);
    *(ushort *)(param_2 + uVar11 * 2) = (uVar6 & 0x1f) << 10 | uVar6 >> 1 & 0x3e0 | uVar6 >> 0xb;
    uVar11 = uVar11 + 1;
  } while (uVar12 != uVar11);
  return;
}

