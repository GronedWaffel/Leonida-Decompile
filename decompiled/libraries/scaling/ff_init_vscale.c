/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_init_vscale(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  lVar3 = av_pix_fmt_desc_get(uVar1);
  if (lVar3 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x310);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if ((*(byte *)(lVar3 + 0x10) & 0x10) == 0) {
code_r0x00459cd3:
    iVar2 = *(int *)(param_1 + 0x4c);
    lVar3 = av_pix_fmt_desc_get(iVar2);
    if (lVar3 == 0) goto code_r0x00459e9f;
    if ((((*(byte *)(lVar3 + 0x10) & 10) == 0) && (1 < iVar2 - 9U)) && (*(byte *)(lVar3 + 8) < 3)) {
      iVar2 = *(int *)(param_1 + 0x4c);
      lVar3 = av_pix_fmt_desc_get(iVar2);
      if (lVar3 == 0) {
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      if ((iVar2 != 0xb) && ((*(byte *)(lVar3 + 0x10) & 0x80) == 0)) goto code_r0x00459dc4;
    }
    lVar3 = av_calloc(2,0x30);
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
    pcVar4 = packed_vscale;
    if (*(long *)(param_1 + 0xcf20) == 0) {
      pcVar4 = any_vscale;
    }
    param_2[4] = pcVar4;
    param_2[3] = lVar3;
    *param_2 = param_3;
    param_2[1] = param_4;
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0xdf0);
  }
  else {
    lVar3 = av_pix_fmt_desc_get(uVar1);
    if (lVar3 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if (((*(byte *)(lVar3 + 0x10) & 0x20) != 0) || (*(byte *)(lVar3 + 8) < 2))
    goto code_r0x00459cd3;
code_r0x00459dc4:
    lVar3 = av_mallocz(0x30);
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
    param_2[4] = lum_planar_vscale;
    param_2[3] = lVar3;
    *param_2 = param_3;
    param_2[1] = param_4;
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0xdf0);
    iVar2 = *(int *)(param_1 + 0x4c);
    lVar3 = av_pix_fmt_desc_get(iVar2);
    if (lVar3 == 0) {
code_r0x00459e9f:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if ((((*(byte *)(lVar3 + 0x10) & 10) != 0) || (iVar2 - 9U < 2)) || (2 < *(byte *)(lVar3 + 8))) {
      lVar3 = av_mallocz(0x30);
      if (lVar3 == 0) {
        return 0xfffffff4;
      }
      param_2[9] = chr_planar_vscale;
      param_2[8] = lVar3;
      param_2[5] = param_3;
      param_2[6] = param_4;
    }
  }
  ff_init_vscale_pfn(param_1,*(undefined8 *)(param_1 + 0xcef8),*(undefined8 *)(param_1 + 0xcf00),
                     *(undefined8 *)(param_1 + 53000),*(undefined8 *)(param_1 + 0xcf10),
                     *(undefined8 *)(param_1 + 0xcf18),*(undefined8 *)(param_1 + 0xcf20),
                     *(undefined8 *)(param_1 + 0xcf28),*(undefined4 *)(param_1 + 0xce90));
  return 0;
}

