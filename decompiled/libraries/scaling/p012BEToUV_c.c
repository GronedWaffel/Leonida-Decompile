/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p012BEToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  ulong uVar10;
  ulong uVar11;
  ushort uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  
  auVar9 = _UNK_005e3ea0;
  auVar8 = _UNK_005e2040;
  auVar7 = _UNK_005e09e0;
  if ((int)param_6 < 1) {
    return;
  }
  uVar10 = (ulong)param_6;
  if (param_6 < 4) {
    uVar11 = 0;
  }
  else {
    uVar13 = param_2 + uVar10 * 2;
    uVar1 = param_1 + uVar10 * 2;
    uVar2 = param_4 + uVar10 * 4;
    uVar11 = 0;
    if (((uVar13 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
       (uVar2 <= param_2 || uVar13 <= param_4)) {
      if (param_6 < 0x10) {
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        uVar11 = (ulong)(param_6 & 0x7ffffff0);
        do {
          auVar16 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar13 * 2),auVar8);
          auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar13 * 2),auVar8);
          auVar18 = vpshufb_avx2(auVar3,auVar9);
          auVar4 = vpshufb_avx2(auVar16,auVar9);
          auVar3 = vpshufb_avx2(auVar3,auVar7);
          auVar5 = vpshufb_avx2(auVar16,auVar7);
          auVar16 = vshufps_avx(auVar4,auVar18,0x88);
          auVar3 = vpblendd_avx2(auVar5,auVar3,0xcc);
          auVar16 = vpermpd_avx2(auVar16,0xd8);
          auVar3 = vpermq_avx2(auVar3,0xd8);
          auVar18 = vpsrlw_avx2(auVar16,4);
          auVar16 = vpsrlw_avx2(auVar3,4);
          *(undefined1 (*) [32])(param_1 + uVar13) = auVar18;
          *(undefined1 (*) [32])(param_2 + uVar13) = auVar16;
          uVar13 = uVar13 + 0x20;
        } while ((param_6 >> 4) << 5 != uVar13);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return;
        }
        uVar13 = uVar11;
        if ((param_6 & 0xc) == 0) goto code_r0x003c8700;
      }
      uVar2 = _UNK_005b20b0;
      uVar1 = _UNK_005b1c50;
      auVar6 = _UNK_005b09f0;
      uVar11 = (ulong)(param_6 & 0x7ffffffc);
      do {
        auVar15 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + uVar13 * 4),auVar6);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar1;
        auVar17 = vpshufb_avx(auVar15,auVar17);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar2;
        auVar15 = vpshufb_avx(auVar15,auVar14);
        auVar17 = vpsrlw_avx(auVar17,4);
        auVar15 = vpsrlw_avx(auVar15,4);
        *(long *)(param_1 + uVar13 * 2) = auVar17._0_8_;
        *(long *)(param_2 + uVar13 * 2) = auVar15._0_8_;
        uVar13 = uVar13 + 4;
      } while (uVar11 != uVar13);
      if ((param_6 & 0x7ffffffc) == param_6) {
        return;
      }
    }
  }
code_r0x003c8700:
  do {
    uVar12 = swap_bytes(*(undefined2 *)(param_4 + uVar11 * 4));
    *(ushort *)(param_1 + uVar11 * 2) = uVar12 >> 4;
    uVar12 = swap_bytes(*(undefined2 *)(param_4 + 2 + uVar11 * 4));
    *(ushort *)(param_2 + uVar11 * 2) = uVar12 >> 4;
    uVar11 = uVar11 + 1;
  } while (uVar10 != uVar11);
  return;
}

