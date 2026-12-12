/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_xv30le_UV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,
                     undefined8 param_5,uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  auVar4 = _UNK_005e35a0;
  auVar3 = _UNK_005b15f0;
  if ((int)param_6 < 1) {
    return;
  }
  uVar5 = (ulong)param_6;
  if (param_6 < 4) {
    uVar7 = 0;
  }
  else {
    uVar8 = param_2 + uVar5 * 2;
    uVar1 = param_1 + uVar5 * 2;
    uVar2 = param_4 + uVar5 * 4;
    uVar7 = 0;
    if (((uVar8 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
       (uVar2 <= param_2 || uVar8 <= param_4)) {
      if (param_6 < 0x10) {
        uVar7 = 0;
      }
      else {
        uVar8 = 0;
        uVar7 = (ulong)(param_6 & 0x7ffffff0);
        do {
          auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar8 * 2),auVar4);
          auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar8 * 2),auVar4);
          auVar11 = vpermq_avx2(auVar11,0xe8);
          auVar12 = vpermq_avx2(auVar12,0xe8);
          auVar10 = vpand_avx(auVar11._0_16_,auVar3);
          auVar9 = vpand_avx(auVar12._0_16_,auVar3);
          *(undefined1 (*) [16])(param_1 + uVar8) = auVar10;
          *(undefined1 (*) [16])(param_1 + 0x10 + uVar8) = auVar9;
          auVar11 = vpsrld_avx2(*(undefined1 (*) [32])(param_4 + uVar8 * 2),0x14);
          auVar12 = vpsrld_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar8 * 2),0x14);
          auVar10 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
          auVar9 = vpackusdw_avx(auVar12._0_16_,auVar12._16_16_);
          auVar10 = vpand_avx(auVar10,auVar3);
          auVar9 = vpand_avx(auVar9,auVar3);
          *(undefined1 (*) [16])(param_2 + uVar8) = auVar10;
          *(undefined1 (*) [16])(param_2 + 0x10 + uVar8) = auVar9;
          uVar8 = uVar8 + 0x20;
        } while ((param_6 >> 4) << 5 != uVar8);
        if ((param_6 & 0x7ffffff0) == param_6) {
          return;
        }
        if ((param_6 & 0xc) == 0) goto code_r0x003c6670;
      }
      uVar8 = _UNK_005b1c50;
      auVar3 = _UNK_005b0320;
      uVar6 = param_6 & 0x7ffffffc;
      do {
        auVar10 = *(undefined1 (*) [16])(param_4 + uVar7 * 4);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar8;
        auVar9 = vpshufb_avx(auVar10,auVar9);
        auVar10 = vpsrld_avx(auVar10,0x14);
        auVar10 = vpackusdw_avx(auVar10,auVar10);
        auVar9 = vpand_avx(auVar9,auVar3);
        auVar10 = vpand_avx(auVar10,auVar3);
        *(long *)(param_1 + uVar7 * 2) = auVar9._0_8_;
        *(long *)(param_2 + uVar7 * 2) = auVar10._0_8_;
        uVar7 = uVar7 + 4;
      } while (uVar6 != uVar7);
      uVar7 = (ulong)uVar6;
      if (uVar6 == param_6) {
        return;
      }
    }
  }
code_r0x003c6670:
  do {
    *(ushort *)(param_1 + uVar7 * 2) = *(ushort *)(param_4 + uVar7 * 4) & 0x3ff;
    *(ushort *)(param_2 + uVar7 * 2) =
         (ushort)((uint)*(undefined4 *)(param_4 + uVar7 * 4) >> 0x14) & 0x3ff;
    uVar7 = uVar7 + 1;
  } while (uVar5 != uVar7);
  return;
}

