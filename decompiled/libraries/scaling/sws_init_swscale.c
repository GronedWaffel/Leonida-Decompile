/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sws_init_swscale(long param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  
  iVar1 = *(int *)(param_1 + 0x48);
  *(code **)(param_1 + 0xce98) = xyz12Torgb48_c;
  *(code **)(param_1 + 0xcea0) = rgb48Toxyz12_c;
  ff_sws_init_output_funcs
            (param_1,param_1 + 0xcef8,param_1 + 0xcf00,param_1 + 53000,param_1 + 0xcf10,
             param_1 + 0xcf18,param_1 + 0xcf20,param_1 + 0xcf28);
  ff_sws_init_input_funcs
            (param_1,param_1 + 0xcf38,param_1 + 0xcf40,param_1 + 0xcf48,param_1 + 0xcf50,
             param_1 + 0xcf58,param_1 + 0xcf60);
  if (*(int *)(param_1 + 0xe4) == 8) {
    if (*(int *)(param_1 + 0xe0) < 0xf) {
      *(code **)(param_1 + 0xcf80) = hScale8To15_c;
      *(code **)(param_1 + 0xcf78) = hScale8To15_c;
      if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
        *(code **)(param_1 + 0xcf68) = ff_hyscale_fast_c;
        *(code **)(param_1 + 0xcf70) = ff_hcscale_fast_c;
      }
    }
    else {
      *(code **)(param_1 + 0xcf80) = hScale8To19_c;
      *(code **)(param_1 + 0xcf78) = hScale8To19_c;
    }
  }
  else {
    pcVar5 = hScale16To15_c;
    if (0xe < *(int *)(param_1 + 0xe0)) {
      pcVar5 = hScale16To19_c;
    }
    *(code **)(param_1 + 0xcf80) = pcVar5;
    *(code **)(param_1 + 0xcf78) = pcVar5;
  }
  ff_sws_init_range_convert(param_1);
  lVar4 = av_pix_fmt_desc_get(iVar1);
  if (lVar4 == 0) {
code_r0x0033a922:
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if ((((*(byte *)(lVar4 + 0x10) & 10) != 0) || (iVar1 - 9U < 2)) || (2 < *(byte *)(lVar4 + 8))) {
    iVar2 = *(int *)(param_1 + 0x4c);
    lVar4 = av_pix_fmt_desc_get(iVar2);
    if (lVar4 == 0) goto code_r0x0033a922;
    if ((*(byte *)(lVar4 + 0x10) & 10) == 0) {
      bVar3 = iVar2 - 0xbU < 0xfffffffe && *(byte *)(lVar4 + 8) < 3;
    }
    else {
      bVar3 = false;
    }
    if (1 < iVar1 - 9U && !bVar3) {
      *(undefined4 *)(param_1 + 0xcfb0) = 1;
    }
  }
  return;
}

