/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mpegaudio_tableinit(void)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  double dVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [32];
  double adStack_98 [17];
  
  puVar2 = PTR_cbrt_0058b820;
  lVar5 = 0;
  do {
    dVar7 = (double)(*(code *)puVar2)();
    dVar3 = _UNK_005e4798;
    adStack_98[lVar5] = dVar7 * (double)(int)lVar5;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  uVar4 = 0;
  puVar6 = expval_table_float;
  dVar7 = _UNK_005e4250;
  do {
    dVar8 = dVar7;
    if ((uVar4 & 3) == 0) {
      dVar8 = dVar7 + dVar7;
    }
    if (uVar4 == 0) {
      dVar8 = dVar7;
    }
    lVar5 = 0;
    dVar7 = (dVar8 * *(double *)
                      (mpegaudiodec_common_tableinit_exp2_lut + (ulong)((uint)uVar4 & 3) * 8)) /
            dVar3;
    do {
      auVar9._0_8_ = dVar7 * adStack_98[lVar5];
      auVar9._8_8_ = dVar7 * adStack_98[lVar5 + 1];
      auVar9._16_8_ = dVar7 * adStack_98[lVar5 + 2];
      auVar9._24_8_ = dVar7 * adStack_98[lVar5 + 3];
      auVar1 = vcvtpd2ps_avx(auVar9);
      *(undefined1 (*) [16])(puVar6 + lVar5 * 4) = auVar1;
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0x10);
    puVar6 = puVar6 + 0x40;
    *(undefined4 *)(exp_table_float + uVar4 * 4) =
         *(undefined4 *)(expval_table_float + uVar4 * 0x40 + 4);
    uVar4 = uVar4 + 1;
    dVar7 = dVar8;
  } while (uVar4 != 0x200);
  return;
}

