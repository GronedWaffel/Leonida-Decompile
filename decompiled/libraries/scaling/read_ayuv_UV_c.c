/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_ayuv_UV_c(ulong param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5,
                   uint param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [32];
  
  auVar14 = _UNK_005e1ce0;
  auVar13 = _UNK_005e1520;
  if ((int)param_6 < 1) {
    return;
  }
  uVar15 = (ulong)param_6;
  if (param_6 < 5) {
    uVar16 = 0;
  }
  else {
    uVar17 = param_4 + uVar15 * 4;
    uVar16 = 0;
    if (((param_2 + uVar15 <= param_1 || param_1 + uVar15 <= param_2) &&
        (uVar17 <= param_1 || param_1 + uVar15 <= param_4 + 2U)) &&
       (uVar17 <= param_2 || param_2 + uVar15 <= param_4 + 2U)) {
      if (param_6 < 0x21) {
        uVar16 = 0;
      }
      else {
        auVar19._8_8_ = _UNK_005e4128;
        auVar19._0_8_ = _UNK_005e4128;
        auVar19._16_8_ = _UNK_005e4128;
        auVar19._24_8_ = _UNK_005e4128;
        uVar17 = 0x20;
        if ((param_6 & 0x1f) != 0) {
          uVar17 = (ulong)(param_6 & 0x1f);
        }
        uVar18 = 0;
        uVar16 = uVar15 - uVar17;
        do {
          auVar2 = *(undefined1 (*) [32])(param_4 + 0x42 + uVar18 * 4);
          auVar3 = *(undefined1 (*) [32])(param_4 + 0x62 + uVar18 * 4);
          auVar4 = *(undefined1 (*) [32])(param_4 + 2 + uVar18 * 4);
          auVar5 = *(undefined1 (*) [32])(param_4 + 0x22 + uVar18 * 4);
          auVar7 = vpshufb_avx2(auVar3,auVar13);
          auVar8 = vpshufb_avx2(auVar2,auVar13);
          auVar3 = vpshufb_avx2(auVar3,auVar14);
          auVar2 = vpshufb_avx2(auVar2,auVar14);
          auVar7 = vpermd_avx2(auVar19,auVar7);
          auVar8 = vpermd_avx2(auVar19,auVar8);
          auVar9 = vpermd_avx2(auVar19,auVar3);
          auVar10 = vpermd_avx2(auVar19,auVar2);
          auVar7 = vpblendd_avx2(auVar8,auVar7,0xc0);
          auVar2 = vpshufb_avx2(auVar4,auVar13);
          auVar3 = vpshufb_avx2(auVar4,auVar14);
          auVar8 = vpblendd_avx2(auVar10,auVar9,0xc0);
          auVar1 = vpunpckldq_avx(auVar2._0_16_,auVar2._16_16_);
          auVar2 = vpshufb_avx2(auVar5,auVar13);
          auVar4 = vpshufb_avx2(auVar5,auVar14);
          auVar6 = vpunpckldq_avx(auVar3._0_16_,auVar3._16_16_);
          auVar2 = vpermd_avx2(auVar19,auVar2);
          auVar3 = vpermd_avx2(auVar19,auVar4);
          auVar6 = vpblendd_avx2(auVar6,auVar3._0_16_,0xc);
          auVar1 = vpblendd_avx2(auVar1,auVar2._0_16_,0xc);
          auVar2 = vpblendd_avx2(ZEXT1632(auVar1),auVar7,0xf0);
          auVar3 = vpblendd_avx2(ZEXT1632(auVar6),auVar8,0xf0);
          *(undefined1 (*) [32])(param_1 + uVar18) = auVar2;
          *(undefined1 (*) [32])(param_2 + uVar18) = auVar3;
          uVar18 = uVar18 + 0x20;
        } while (uVar16 != uVar18);
        if ((uint)uVar17 < 5) goto code_r0x003c6c20;
      }
      uVar12 = _UNK_005b1a20;
      uVar11 = _UNK_005b0f60;
      uVar17 = 4;
      if ((param_6 & 3) != 0) {
        uVar17 = (ulong)(param_6 & 3);
      }
      uVar18 = uVar16;
      do {
        auVar1 = *(undefined1 (*) [16])(param_4 + 2 + uVar18 * 4);
        auVar6 = vpshufb_avx(auVar1,ZEXT416(uVar11));
        auVar1 = vpshufb_avx(auVar1,ZEXT416(uVar12));
        *(int *)(param_1 + uVar18) = auVar6._0_4_;
        *(int *)(param_2 + uVar18) = auVar1._0_4_;
        uVar18 = uVar18 + 4;
        uVar16 = uVar15 - uVar17;
      } while (uVar15 - uVar17 != uVar18);
    }
  }
code_r0x003c6c20:
  do {
    *(undefined1 *)(param_1 + uVar16) = *(undefined1 *)(param_4 + 2 + uVar16 * 4);
    *(undefined1 *)(param_2 + uVar16) = *(undefined1 *)(param_4 + 3 + uVar16 * 4);
    uVar16 = uVar16 + 1;
  } while (uVar15 != uVar16);
  return;
}

