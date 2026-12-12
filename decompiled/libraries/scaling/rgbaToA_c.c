/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgbaToA_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 auVar3 [32];
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  
  auVar3 = _UNK_005e1520;
  auVar8 = _UNK_005b0870;
  if ((int)param_5 < 1) {
    return;
  }
  uVar4 = (ulong)param_5;
  if (param_5 < 9) {
    uVar5 = 0;
  }
  else if (param_1 < param_2 + uVar4 * 4 && param_2 + 3U < param_1 + uVar4 * 2) {
    uVar5 = 0;
  }
  else {
    if (param_5 < 0x41) {
      uVar7 = 0;
    }
    else {
      uVar6 = 0x40;
      if ((param_5 & 0x3f) != 0) {
        uVar6 = (ulong)(param_5 & 0x3f);
      }
      uVar7 = 0;
      uVar5 = uVar4 - uVar6;
      do {
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x23 + uVar7 * 4),auVar3);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 3 + uVar7 * 4),auVar3);
        auVar11 = vpermd_avx2(ZEXT1632(auVar8),auVar11);
        auVar9 = vpunpckldq_avx(auVar10._0_16_,auVar10._16_16_);
        auVar9 = vpblendd_avx2(auVar9,auVar11._0_16_,0xc);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x43 + uVar7 * 4),auVar3);
        auVar11 = vpmovzxbw_avx2(auVar9);
        auVar9 = vpunpckldq_avx(auVar10._0_16_,auVar10._16_16_);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 99 + uVar7 * 4),auVar3);
        auVar10 = vpermd_avx2(ZEXT1632(auVar8),auVar10);
        auVar9 = vpblendd_avx2(auVar9,auVar10._0_16_,0xc);
        auVar10 = vpmovzxbw_avx2(auVar9);
        auVar13 = vpsllw_avx2(auVar10,6);
        auVar10 = vpsrlw_avx2(auVar10,2);
        auVar13 = vpor_avx2(auVar13,auVar10);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x83 + uVar7 * 4),auVar3);
        auVar9 = vpunpckldq_avx(auVar10._0_16_,auVar10._16_16_);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xa3 + uVar7 * 4),auVar3);
        auVar10 = vpermd_avx2(ZEXT1632(auVar8),auVar10);
        auVar9 = vpblendd_avx2(auVar9,auVar10._0_16_,0xc);
        auVar10 = vpmovzxbw_avx2(auVar9);
        auVar14 = vpsllw_avx2(auVar10,6);
        auVar10 = vpsrlw_avx2(auVar10,2);
        auVar10 = vpor_avx2(auVar14,auVar10);
        auVar14 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xc3 + uVar7 * 4),auVar3);
        auVar9 = vpunpckldq_avx(auVar14._0_16_,auVar14._16_16_);
        auVar14 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xe3 + uVar7 * 4),auVar3);
        auVar14 = vpermd_avx2(ZEXT1632(auVar8),auVar14);
        auVar9 = vpblendd_avx2(auVar9,auVar14._0_16_,0xc);
        auVar12 = vpsllw_avx2(auVar11,6);
        auVar14 = vpsrlw_avx2(auVar11,2);
        auVar11 = vpmovzxbw_avx2(auVar9);
        auVar14 = vpor_avx2(auVar12,auVar14);
        *(undefined1 (*) [32])(param_1 + uVar7 * 2) = auVar14;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar7 * 2) = auVar13;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar7 * 2) = auVar10;
        auVar10 = vpsllw_avx2(auVar11,6);
        auVar11 = vpsrlw_avx2(auVar11,2);
        auVar11 = vpor_avx2(auVar10,auVar11);
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar7 * 2) = auVar11;
        uVar7 = uVar7 + 0x40;
      } while (uVar5 != uVar7);
      uVar7 = uVar5;
      if ((uint)uVar6 < 9) goto code_r0x003ecf40;
    }
    uVar2 = _UNK_005b0f60;
    uVar5 = 8;
    if ((param_5 & 7) != 0) {
      uVar5 = (ulong)(param_5 & 7);
    }
    uVar5 = uVar4 - uVar5;
    do {
      auVar8 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + 0x13 + uVar7 * 4),ZEXT416(uVar2));
      auVar9 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + 3 + uVar7 * 4),ZEXT416(uVar2));
      auVar8 = vpunpckldq_avx(auVar9,auVar8);
      auVar8 = vpmovzxbw_avx(auVar8);
      auVar9 = vpsllw_avx(auVar8,6);
      auVar8 = vpsrlw_avx(auVar8,2);
      auVar8 = vpor_avx(auVar9,auVar8);
      *(undefined1 (*) [16])(param_1 + uVar7 * 2) = auVar8;
      uVar7 = uVar7 + 8;
    } while (uVar5 != uVar7);
  }
code_r0x003ecf40:
  do {
    bVar1 = *(byte *)(param_2 + 3 + uVar5 * 4);
    *(ushort *)(param_1 + uVar5 * 2) = (ushort)(bVar1 >> 2) | (ushort)bVar1 << 6;
    uVar5 = uVar5 + 1;
  } while (uVar4 != uVar5);
  return;
}

