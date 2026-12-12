/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mpa_synth_init(void)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined1 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  float fVar13;
  
  uVar3 = _UNK_005e4a4c;
  fVar2 = _UNK_005e48e8;
  pfVar6 = (float *)(PTR_ff_mpa_synth_window_float_0058b870 + 0x800);
  puVar4 = ff_mpa_synth_window_float;
  puVar7 = ff_mpa_enwindow;
  uVar9 = 0;
  do {
    fVar13 = (float)*(int *)puVar7 * fVar2;
    *(float *)(ff_mpa_synth_window_float + uVar9 * 4) = fVar13;
    if (uVar9 != 0) {
      if ((uVar9 & 0x3f) != 0) {
        fVar13 = (float)((uint)fVar13 ^ uVar3);
      }
      *pfVar6 = fVar13;
    }
    uVar9 = uVar9 + 1;
    pfVar6 = pfVar6 + -1;
    puVar7 = (undefined1 *)((long)puVar7 + 4);
  } while (uVar9 != 0x101);
  puVar5 = (undefined4 *)(ff_mpa_synth_window_float + 0x800);
  lVar8 = 0;
  do {
    lVar10 = 0x20;
    puVar11 = puVar5;
    do {
      lVar12 = lVar10 * 4;
      lVar10 = lVar10 + -1;
      *puVar11 = *(undefined4 *)(puVar4 + lVar12);
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0x10);
    lVar8 = lVar8 + 1;
    puVar5 = puVar5 + 0x10;
    puVar4 = puVar4 + 0x100;
  } while (lVar8 != 8);
  lVar10 = 0;
  lVar8 = 0x1ca1ad0;
  puVar5 = (undefined4 *)(ff_mpa_synth_window_float + 0xc0);
  do {
    lVar12 = 0;
    puVar11 = puVar5;
    do {
      uVar1 = *puVar11;
      puVar11 = puVar11 + -1;
      *(undefined4 *)(lVar8 + lVar12 * 4) = uVar1;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x10);
    lVar10 = lVar10 + 1;
    lVar8 = lVar8 + 0x40;
    puVar5 = puVar5 + 0x40;
  } while (lVar10 != 8);
  return;
}

