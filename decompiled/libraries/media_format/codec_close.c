/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int codec_close(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lStack_30;
  long lStack_28;
  
  lStack_30 = 0;
  if (*(int *)(*(long *)(param_2 + 0xf8) + 0x18) == *(int *)(*(long *)(param_2 + 0x10) + 4)) {
    uVar2 = *(undefined8 *)(*(long *)(param_2 + 0xf8) + 0x10);
  }
  else {
    uVar2 = find_probe_decoder(param_1,param_2);
  }
  lVar3 = avcodec_alloc_context3(uVar2);
  iVar1 = -0xc;
  lStack_28 = lVar3;
  if ((lVar3 != 0) && (lVar4 = avcodec_parameters_alloc(), lStack_30 = lVar4, lVar4 != 0)) {
    plVar5 = (long *)(param_2 + 0xf8);
    iVar1 = avcodec_parameters_from_context(lVar4,*plVar5);
    if ((-1 < iVar1) && (iVar1 = avcodec_parameters_to_context(lVar3,lVar4), -1 < iVar1)) {
      *(undefined8 *)(lVar3 + 0x5c) = *(undefined8 *)(*plVar5 + 0x5c);
      avcodec_free_context(plVar5);
      iVar1 = 0;
      *plVar5 = lVar3;
      lStack_28 = 0;
    }
  }
  avcodec_free_context(&lStack_28);
  avcodec_parameters_free(&lStack_30);
  return iVar1;
}

