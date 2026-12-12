/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_thread_ref_frame(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar2 = av_frame_ref(*param_1,*param_2);
  if (-1 < (int)uVar2) {
    if (param_1[3] != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005a0960,&UNK_005a676d,0x377);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = 0;
    if (param_2[3] != 0) {
      uVar3 = av_refstruct_ref();
      uVar2 = 0;
      param_1[3] = uVar3;
    }
  }
  return uVar2;
}

