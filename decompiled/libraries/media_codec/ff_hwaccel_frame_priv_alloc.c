/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_hwaccel_frame_priv_alloc(long param_1,long *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x218);
  uVar3 = 0;
  if ((lVar2 != 0) && ((long)*(int *)(lVar2 + 0x40) != 0)) {
    if (*param_2 != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005ae30b,&UNK_005a4ee1,0x956);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar4 = *(long *)(lVar2 + 0x70);
    if (lVar4 == 0) {
      uVar3 = 0;
      lVar4 = 0;
    }
    else if (*(long *)(param_1 + 0x228) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x228) + 8) + 0x10);
    }
    lVar2 = av_refstruct_alloc_ext_c((long)*(int *)(lVar2 + 0x40),0,uVar3,lVar4);
    *param_2 = lVar2;
    uVar3 = 0xfffffff4;
    if (lVar2 != 0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

