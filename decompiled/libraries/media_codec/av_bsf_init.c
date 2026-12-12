/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_bsf_init(long param_1)

{
  code *pcVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  
  piVar2 = *(int **)(*(long *)(param_1 + 8) + 8);
  if (piVar2 == (int *)0x0) {
    lVar3 = *(long *)(param_1 + 0x18);
code_r0x001cb803:
    uVar4 = avcodec_parameters_copy(*(undefined8 *)(param_1 + 0x20),lVar3);
    if (-1 < (int)uVar4) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
      pcVar1 = *(code **)(*(long *)(param_1 + 8) + 0x20);
      if ((pcVar1 == (code *)0x0) || (uVar4 = (*pcVar1)(param_1), -1 < (int)uVar4)) {
        uVar4 = 0;
      }
    }
  }
  else {
    lVar3 = *(long *)(param_1 + 0x18);
    iVar6 = *piVar2;
    while (iVar6 != 0) {
      piVar2 = piVar2 + 1;
      if (*(int *)(lVar3 + 4) == iVar6) goto code_r0x001cb803;
      iVar6 = *piVar2;
    }
    lVar3 = avcodec_descriptor_get();
    if (lVar3 == 0) {
      puVar5 = &UNK_0059369c;
    }
    else {
      puVar5 = *(undefined **)(lVar3 + 8);
    }
    av_log(param_1,0x10,&UNK_00594e46,puVar5,*(undefined4 *)(*(long *)(param_1 + 0x18) + 4),
           **(undefined8 **)(param_1 + 8));
    iVar6 = **(int **)(*(long *)(param_1 + 8) + 8);
    if (iVar6 != 0) {
      lVar3 = 4;
      do {
        uVar4 = avcodec_get_name(iVar6);
        av_log(param_1,0x10,&UNK_005908c2,uVar4,iVar6);
        iVar6 = *(int *)(*(long *)(*(long *)(param_1 + 8) + 8) + lVar3);
        lVar3 = lVar3 + 4;
      } while (iVar6 != 0);
    }
    av_log(param_1,0x10,&UNK_005a22a3);
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

