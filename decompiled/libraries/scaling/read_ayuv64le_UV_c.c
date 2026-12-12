/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_ayuv64le_UV_c(ulong param_1,ulong param_2,undefined8 param_3,long param_4,
                       undefined8 param_5,uint param_6)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  
  auVar2 = _UNK_005b2090;
  auVar8 = _UNK_005b0820;
  if ((int)param_6 < 1) {
    return;
  }
  uVar9 = (ulong)param_6;
  if (param_6 < 5) {
    uVar10 = 0;
  }
  else {
    uVar11 = param_2 + uVar9 * 2;
    uVar12 = param_1 + uVar9 * 2;
    uVar1 = param_4 + uVar9 * 8;
    uVar10 = 0;
    if (((uVar11 <= param_1 || uVar12 <= param_2) && (uVar1 <= param_1 || uVar12 <= param_4 + 4U))
       && (uVar1 <= param_2 || uVar11 <= param_4 + 4U)) {
      if (param_6 < 0x11) {
        uVar10 = 0;
      }
      else {
        uVar11 = 0x10;
        if ((param_6 & 0xf) != 0) {
          uVar11 = (ulong)(param_6 & 0xf);
        }
        uVar12 = 0;
        uVar10 = uVar9 - uVar11;
        do {
          auVar13 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 0x24 + uVar12 * 8),0x11);
          auVar4 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x74 + uVar12 * 8),auVar2);
          auVar5 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 100 + uVar12 * 8),auVar2);
          auVar7 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x44 + uVar12 * 8),auVar8);
          auVar6 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x34 + uVar12 * 8),auVar2);
          auVar3 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 4 + uVar12 * 8),0x11);
          auVar4 = vpunpckldq_avx(auVar5,auVar4);
          auVar15._16_16_ = ZEXT116(1) * auVar4;
          auVar15._0_16_ = ZEXT116(0) * auVar4;
          auVar5 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + 0x54 + uVar12 * 8),auVar8);
          auVar4 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar7 = vpunpckldq_avx(auVar7,auVar5);
          auVar5 = vpackusdw_avx(auVar4,auVar3);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 100 + uVar12 * 8),0x11);
          auVar16._16_16_ = ZEXT116(1) * auVar7;
          auVar16._0_16_ = ZEXT116(0) * auVar7;
          auVar15 = vpblendd_avx2(auVar16,auVar15,0xc0);
          auVar3 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar14 = vpblendw_avx2(auVar13,*(undefined1 (*) [32])(param_4 + 0x44 + uVar12 * 8),0x11);
          auVar3 = vpackusdw_avx(auVar3,auVar3);
          auVar13._16_16_ = ZEXT116(1) * auVar3;
          auVar13._0_16_ = ZEXT116(0) * auVar3;
          auVar4 = vpackusdw_avx(auVar14._0_16_,auVar14._16_16_);
          auVar3 = *(undefined1 (*) [16])(param_4 + 0x24 + uVar12 * 8);
          auVar4 = vpackusdw_avx(auVar4,auVar4);
          auVar14._16_16_ = ZEXT116(1) * auVar4;
          auVar14._0_16_ = ZEXT116(0) * auVar4;
          auVar14 = vpblendd_avx2(auVar14,auVar13,0xc0);
          auVar4 = *(undefined1 (*) [16])(param_4 + 0x14 + uVar12 * 8);
          auVar14 = vpblendd_avx2(ZEXT1632(auVar5),auVar14,0xf0);
          auVar5 = *(undefined1 (*) [16])(param_4 + 4 + uVar12 * 8);
          *(undefined1 (*) [32])(param_1 + uVar12 * 2) = auVar14;
          auVar3 = vpshufb_avx(auVar3,auVar2);
          auVar7 = vpunpckldq_avx(auVar3,auVar6);
          auVar3 = vpshufb_avx(auVar4,auVar8);
          auVar4 = vpshufb_avx(auVar5,auVar8);
          auVar3 = vpunpckldq_avx(auVar4,auVar3);
          auVar3 = vpblendd_avx2(auVar3,auVar7,0xc);
          auVar14 = vpblendd_avx2(ZEXT1632(auVar3),auVar15,0xf0);
          *(undefined1 (*) [32])(param_2 + uVar12 * 2) = auVar14;
          uVar12 = uVar12 + 0x10;
        } while (uVar10 != uVar12);
        if ((uint)uVar11 < 5) goto code_r0x003c6e90;
      }
      auVar8 = _UNK_005b0820;
      uVar11 = 4;
      if ((param_6 & 3) != 0) {
        uVar11 = (ulong)(param_6 & 3);
      }
      uVar12 = uVar10;
      do {
        auVar2 = *(undefined1 (*) [16])(param_4 + 4 + uVar12 * 8);
        auVar3 = *(undefined1 (*) [16])(param_4 + 0x14 + uVar12 * 8);
        auVar4 = vpblendw_avx(auVar3,(undefined1  [16])0x0,0xee);
        auVar5 = vpblendw_avx(auVar2,(undefined1  [16])0x0,0xee);
        auVar3 = vpshufb_avx(auVar3,auVar8);
        auVar7 = vpshufb_avx(auVar2,auVar8);
        auVar2 = vpackusdw_avx(auVar5,auVar4);
        auVar3 = vpunpckldq_avx(auVar7,auVar3);
        auVar2 = vpackusdw_avx(auVar2,auVar2);
        *(long *)(param_1 + uVar12 * 2) = auVar2._0_8_;
        *(long *)(param_2 + uVar12 * 2) = auVar3._0_8_;
        uVar12 = uVar12 + 4;
        uVar10 = uVar9 - uVar11;
      } while (uVar9 - uVar11 != uVar12);
    }
  }
code_r0x003c6e90:
  do {
    *(undefined2 *)(param_1 + uVar10 * 2) = *(undefined2 *)(param_4 + 4 + uVar10 * 8);
    *(undefined2 *)(param_2 + uVar10 * 2) = *(undefined2 *)(param_4 + 6 + uVar10 * 8);
    uVar10 = uVar10 + 1;
  } while (uVar9 != uVar10);
  return;
}

