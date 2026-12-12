/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 resample_flush(long param_1)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  
  iVar9 = *(int *)(param_1 + 0x3f14);
  iVar7 = *(int *)(*(long *)(param_1 + 0x3f58) + 0x10);
  if (iVar9 < iVar7) {
    iVar7 = iVar9;
  }
  iVar6 = (iVar7 + 1) - (iVar7 + 1 >> 0x1f) >> 1;
  uVar4 = swri_realloc_audio(param_1 + 0x38b0,iVar9 + *(int *)(param_1 + 0x3f10) + iVar6);
  puVar3 = PTR_memcpy_0058b460;
  if (-1 < (int)uVar4) {
    if (*(int *)(param_1 + 0x3ac4) == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_0059324b,&UNK_005ae84b,0x1bd);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if ((0 < *(int *)(param_1 + 0x3ab8)) && (0 < iVar7)) {
      iVar9 = 1;
      if (1 < iVar6) {
        iVar9 = iVar6;
      }
      lVar10 = 0;
      do {
        iVar8 = -1;
        iVar7 = 0;
        do {
          iVar5 = *(int *)(param_1 + 0x3f14) + *(int *)(param_1 + 0x3f10);
          lVar1 = *(long *)(param_1 + 0x38b0 + lVar10 * 8);
          (*(code *)puVar3)((iVar7 + iVar5) * *(int *)(param_1 + 0x3abc) + lVar1,
                            (iVar5 + iVar8) * *(int *)(param_1 + 0x3abc) + lVar1);
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar9 != iVar7);
        lVar10 = lVar10 + 1;
      } while (lVar10 < *(int *)(param_1 + 0x3ab8));
    }
    *(int *)(param_1 + 0x3f14) = *(int *)(param_1 + 0x3f14) + iVar6;
    uVar4 = 0;
  }
  return uVar4;
}

