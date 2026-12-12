/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void y210le_UV_c(ulong param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5,
                uint param_6)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  
  auVar12 = _UNK_005b1330;
  auVar6 = _UNK_005b0d70;
  if ((int)param_6 < 1) {
    return;
  }
  uVar7 = (ulong)param_6;
  if (param_6 < 5) {
    uVar8 = 0;
  }
  else {
    uVar9 = param_2 + uVar7 * 2;
    uVar10 = param_1 + uVar7 * 2;
    uVar1 = param_4 + uVar7 * 8;
    uVar8 = 0;
    if (((uVar9 <= param_1 || uVar10 <= param_2) && (uVar1 <= param_1 || uVar10 <= param_4 + 2U)) &&
       (uVar1 <= param_2 || uVar9 <= param_4 + 2U)) {
      if (param_6 < 0x11) {
        uVar8 = 0;
      }
      else {
        uVar9 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar9 = (ulong)(param_6 & 0xf);
        }
        uVar10 = 0;
        uVar8 = uVar7 - uVar9;
        do {
          auVar13 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 0x22 + uVar10 * 8),0x11);
          auVar3 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x62 + uVar10 * 8),auVar6);
          auVar5 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x42 + uVar10 * 8),auVar12);
          auVar11 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 2 + uVar10 * 8),0x11);
          auVar2 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 0x62 + uVar10 * 8),0x11);
          auVar11 = vpackusdw_avx(auVar2,auVar11);
          auVar2 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 0x42 + uVar10 * 8),0x11);
          auVar4 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 2 + uVar10 * 8),auVar12);
          auVar2 = vpackusdw_avx(auVar2,auVar2);
          auVar13._16_16_ = ZEXT116(1) * auVar2;
          auVar13._0_16_ = ZEXT116(0) * auVar2;
          auVar2 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar2 = vpackusdw_avx(auVar2,auVar2);
          auVar14._16_16_ = ZEXT116(1) * auVar2;
          auVar14._0_16_ = ZEXT116(0) * auVar2;
          auVar14 = vpblendd_avx2(auVar14,auVar13,0xc0);
          auVar14 = vpblendd_avx2(ZEXT1632(auVar11),auVar14,0xf0);
          auVar13 = vpsrlw_avx2(auVar14,6);
          auVar11 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x72 + uVar10 * 8),auVar6);
          auVar11 = vpunpckldq_avx(auVar3,auVar11);
          auVar15._16_16_ = ZEXT116(1) * auVar11;
          auVar15._0_16_ = ZEXT116(0) * auVar11;
          auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x22 + uVar10 * 8),auVar6);
          auVar11 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x12 + uVar10 * 8),auVar12);
          auVar3 = vpunpckldq_avx(auVar4,auVar11);
          auVar11 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x52 + uVar10 * 8),auVar12);
          auVar11 = vpunpckldq_avx(auVar5,auVar11);
          auVar16._16_16_ = ZEXT116(1) * auVar11;
          auVar16._0_16_ = ZEXT116(0) * auVar11;
          auVar14 = vpblendd_avx2(auVar16,auVar15,0xc0);
          auVar11 = *(undefined1 (*) [16])(param_4 + 0x32 + uVar10 * 8);
          *(undefined1 (*) [32])(param_1 + uVar10 * 2) = auVar13;
          auVar11 = vpshufb_avx(auVar11,auVar6);
          auVar11 = vpunpckldq_avx(auVar2,auVar11);
          auVar11 = vpblendd_avx2(auVar3,auVar11,0xc);
          auVar14 = vpblendd_avx2(ZEXT1632(auVar11),auVar14,0xf0);
          auVar14 = vpsrlw_avx2(auVar14,6);
          *(undefined1 (*) [32])(param_2 + uVar10 * 2) = auVar14;
          uVar10 = uVar10 + 0x10;
        } while (uVar8 != uVar10);
        if ((uint)uVar9 < 5) goto code_r0x003c8ed0;
      }
      auVar6 = _UNK_005b1330;
      uVar9 = 4;
      if ((param_6 & 3) != 0) {
        uVar9 = (ulong)(param_6 & 3);
      }
      uVar10 = uVar8;
      do {
        auVar12 = *(undefined1 (*) [16])(param_4 + 2 + uVar10 * 8);
        auVar11 = *(undefined1 (*) [16])(param_4 + 0x12 + uVar10 * 8);
        auVar2 = vpblendw_avx(auVar11,(undefined1  [16])0x0,0xee);
        auVar3 = vpblendw_avx(auVar12,(undefined1  [16])0x0,0xee);
        auVar11 = vpshufb_avx(auVar11,auVar6);
        auVar5 = vpshufb_avx(auVar12,auVar6);
        auVar12 = vpackusdw_avx(auVar3,auVar2);
        auVar11 = vpunpckldq_avx(auVar5,auVar11);
        auVar12 = vpackusdw_avx(auVar12,auVar12);
        auVar11 = vpsrlw_avx(auVar11,6);
        auVar12 = vpsrlw_avx(auVar12,6);
        *(long *)(param_1 + uVar10 * 2) = auVar12._0_8_;
        *(long *)(param_2 + uVar10 * 2) = auVar11._0_8_;
        uVar10 = uVar10 + 4;
        uVar8 = uVar7 - uVar9;
      } while (uVar7 - uVar9 != uVar10);
    }
  }
code_r0x003c8ed0:
  do {
    *(ushort *)(param_1 + uVar8 * 2) = *(ushort *)(param_4 + 2 + uVar8 * 8) >> 6;
    *(ushort *)(param_2 + uVar8 * 2) = *(ushort *)(param_4 + 6 + uVar8 * 8) >> 6;
    uVar8 = uVar8 + 1;
  } while (uVar7 != uVar8);
  return;
}

