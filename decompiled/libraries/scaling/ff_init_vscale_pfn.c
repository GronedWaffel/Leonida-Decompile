/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_init_vscale_pfn(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                       undefined8 param_6,long param_7,undefined8 param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  int iVar7;
  
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  iVar7 = (*(int *)(param_1 + 0x1a8) == 0 | 0xfffffffe) + *(int *)(param_1 + 0x1c0);
  lVar6 = av_pix_fmt_desc_get(uVar1);
  if (lVar6 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x310);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if ((*(byte *)(lVar6 + 0x10) & 0x10) != 0) {
    lVar6 = av_pix_fmt_desc_get(uVar1);
    if (lVar6 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if (((*(byte *)(lVar6 + 0x10) & 0x20) != 0) || (*(byte *)(lVar6 + 8) < 2))
    goto code_r0x0045a7d1;
code_r0x0045a8c7:
    iVar2 = *(int *)(param_1 + 0x4c);
    lVar6 = av_pix_fmt_desc_get(iVar2);
    if (lVar6 != 0) {
      if ((((*(byte *)(lVar6 + 0x10) & 10) != 0) || (iVar2 - 9U < 2)) || (2 < *(byte *)(lVar6 + 8)))
      {
        plVar4 = *(long **)(*(long *)(param_1 + 0x1d8) + 0x18 + (long)iVar7 * 0x28);
        if (param_9 == 0) {
          lVar6 = *(long *)(param_1 + 0xe10);
        }
        else {
          lVar6 = param_1 + 0xae10;
        }
        *plVar4 = lVar6;
        iVar7 = iVar7 + -1;
        iVar2 = *(int *)(param_1 + 0xe44);
        *(int *)(plVar4 + 3) = iVar2;
        plVar4[2] = *(long *)(param_1 + 0xe30);
        *(int *)((long)plVar4 + 0x1c) = param_9;
        if (param_4 == 0) {
          lVar6 = param_3;
          if (iVar2 == 1) {
            lVar6 = param_2;
          }
          plVar4[4] = lVar6;
        }
        else {
          plVar4[4] = param_4;
        }
      }
      plVar4 = *(long **)(*(long *)(param_1 + 0x1d8) + 0x18 + (long)iVar7 * 0x28);
      if (param_9 == 0) {
        lVar6 = *(long *)(param_1 + 0xe08);
        *plVar4 = lVar6;
      }
      else {
        *plVar4 = param_1 + 0x9e10;
        lVar6 = param_1 + 0xbe40;
      }
      plVar4[1] = lVar6;
      iVar7 = *(int *)(param_1 + 0xe40);
      *(int *)(plVar4 + 3) = iVar7;
      plVar4[2] = *(long *)(param_1 + 0xe28);
      *(int *)((long)plVar4 + 0x1c) = param_9;
      if (iVar7 == 1) {
        plVar4[4] = param_2;
        return;
      }
      plVar4[4] = param_3;
      return;
    }
code_r0x0045aa10:
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
code_r0x0045a7d1:
  iVar2 = *(int *)(param_1 + 0x4c);
  lVar6 = av_pix_fmt_desc_get(iVar2);
  if (lVar6 == 0) goto code_r0x0045aa10;
  if ((((*(byte *)(lVar6 + 0x10) & 10) == 0) && (1 < iVar2 - 9U)) && (*(byte *)(lVar6 + 8) < 3)) {
    iVar2 = *(int *)(param_1 + 0x4c);
    lVar6 = av_pix_fmt_desc_get(iVar2);
    if (lVar6 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if ((iVar2 != 0xb) && ((*(byte *)(lVar6 + 0x10) & 0x80) == 0)) goto code_r0x0045a8c7;
  }
  puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x1d8) + 0x18 + (long)iVar7 * 0x28);
  *puVar3 = *(undefined8 *)(param_1 + 0xe08);
  iVar7 = *(int *)(param_1 + 0xe40);
  *(int *)(puVar3 + 3) = iVar7;
  puVar3[2] = *(undefined8 *)(param_1 + 0xe28);
  puVar3[6] = *(undefined8 *)(param_1 + 0xe10);
  iVar2 = *(int *)(param_1 + 0xe44);
  *(int *)(puVar3 + 9) = iVar2;
  puVar3[8] = *(undefined8 *)(param_1 + 0xe30);
  *(int *)((long)puVar3 + 0x1c) = param_9;
  *(int *)((long)puVar3 + 0x4c) = param_9;
  if (param_7 == 0) {
    puVar3[4] = param_8;
    return;
  }
  if (iVar7 == 1 && *(long *)(param_1 + 0xcf10) != 0) {
    param_6 = param_5;
    if (2 < iVar2) goto code_r0x0045a933;
  }
  else if ((iVar2 != 2 || iVar7 != 2) || *(long *)(param_1 + 0xcf18) == 0) goto code_r0x0045a933;
  puVar3[4] = param_6;
code_r0x0045a933:
  puVar3[5] = param_7;
  return;
}

