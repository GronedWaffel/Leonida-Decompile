/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p010LEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  
  auVar6 = _UNK_005e3ea0;
  auVar5 = _UNK_005e09e0;
  if ((int)param_6 < 1) {
    return;
  }
  uVar7 = (ulong)param_6;
  if (param_6 < 4) {
    uVar8 = 0;
  }
  else {
    uVar9 = param_2 + uVar7 * 2;
    uVar1 = param_1 + uVar7 * 2;
    uVar2 = param_4 + uVar7 * 4;
    uVar8 = 0;
    if (((uVar9 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
       (uVar2 <= param_2 || uVar9 <= param_4)) {
      if (param_6 < 0x10) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        uVar8 = (ulong)(param_6 & 0x7ffffff0);
        do {
          auVar12 = *(undefined1 (*) [32])(param_4 + uVar9 * 2);
          auVar3 = *(undefined1 (*) [32])(param_4 + 0x20 + uVar9 * 2);
          auVar14 = vpshufb_avx2(auVar3,auVar6);
          auVar4 = vpshufb_avx2(auVar12,auVar6);
          auVar3 = vpshufb_avx2(auVar3,auVar5);
          auVar12 = vpshufb_avx2(auVar12,auVar5);
          auVar3 = vpblendd_avx2(auVar12,auVar3,0xcc);
          auVar12 = vshufps_avx(auVar4,auVar14,0x88);
          auVar12 = vpermpd_avx2(auVar12,0xd8);
          auVar3 = vpermq_avx2(auVar3,0xd8);
          auVar14 = vpsrlw_avx2(auVar12,6);
          auVar12 = vpsrlw_avx2(auVar3,6);
          *(undefined1 (*) [32])(param_1 + uVar9) = auVar14;
          *(undefined1 (*) [32])(param_2 + uVar9) = auVar12;
          uVar9 = uVar9 + 0x20;
        } while ((param_6 >> 4) << 5 != uVar9);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return;
        }
        uVar9 = uVar8;
        if ((param_6 & 0xc) == 0) goto code_r0x003c8000;
      }
      uVar2 = _UNK_005b20b0;
      uVar1 = _UNK_005b1c50;
      uVar8 = (ulong)(param_6 & 0x7ffffffc);
      do {
        auVar11 = *(undefined1 (*) [16])(param_4 + uVar9 * 4);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar1;
        auVar13 = vpshufb_avx(auVar11,auVar13);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar2;
        auVar11 = vpshufb_avx(auVar11,auVar10);
        auVar13 = vpsrlw_avx(auVar13,6);
        auVar11 = vpsrlw_avx(auVar11,6);
        *(long *)(param_1 + uVar9 * 2) = auVar13._0_8_;
        *(long *)(param_2 + uVar9 * 2) = auVar11._0_8_;
        uVar9 = uVar9 + 4;
      } while (uVar8 != uVar9);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003c8000:
  do {
    *(ushort *)(param_1 + uVar8 * 2) = *(ushort *)(param_4 + uVar8 * 4) >> 6;
    *(ushort *)(param_2 + uVar8 * 2) = *(ushort *)(param_4 + 2 + uVar8 * 4) >> 6;
    uVar8 = uVar8 + 1;
  } while (uVar7 != uVar8);
  return;
}

