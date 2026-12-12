/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aac_tableinit(void)

{
  float fVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  lVar2 = 0;
  uVar3 = 0;
  uVar5 = 0;
  uVar6 = 8;
  fVar8 = _UNK_005e4c54;
  fVar9 = _UNK_005e4cac;
  do {
    uVar4 = (uint)lVar2 & 0xc;
    if (uVar4 < (uint)uVar5) {
      fVar9 = fVar9 + fVar9;
    }
    uVar7 = uVar3 & 0xf ^ 8;
    if (uVar7 < uVar6) {
      fVar8 = fVar8 + fVar8;
    }
    fVar1 = *(float *)(aac_tableinit_exp2_lut + (ulong)uVar7 * 4);
    uVar3 = uVar3 + 3;
    *(float *)(ff_aac_pow2sf_tab + lVar2) =
         fVar9 * *(float *)(aac_tableinit_exp2_lut + (ulong)uVar4 * 4);
    *(float *)(ff_aac_pow34sf_tab + lVar2) = fVar8 * fVar1;
    lVar2 = lVar2 + 4;
    uVar5 = (ulong)uVar4;
    uVar6 = uVar7;
  } while (lVar2 != 0x6b0);
  return;
}

