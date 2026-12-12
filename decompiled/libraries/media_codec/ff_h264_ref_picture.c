/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_h264_ref_picture(long *param_1,long *param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (*(long *)(*param_1 + 0xb8) != 0) {
    av_log(0,0,&UNK_0058c017,&UNK_005a2cc4,&UNK_005963c2,0x6d);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*(long *)(*param_2 + 0xb8) == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_0058d953,&UNK_005963c2,0x6e);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_2[1] != *param_2) {
    av_log(0,0,&UNK_0058c017,&UNK_0058c4f2,&UNK_005963c2,0x6f);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[1] = *param_1;
  iVar2 = ff_thread_ref_frame(param_1 + 1,param_2 + 1);
  if (-1 < iVar2) {
    av_refstruct_replace(param_1 + 0xe,param_2[0xe]);
    if (*(int *)((long)param_2 + 0x2cc) != 0) {
      iVar2 = av_frame_ref(param_1[5],param_2[5]);
      if (iVar2 < 0) goto code_r0x001f6ef8;
    }
    h264_copy_picture_params(param_1,param_2);
    return 0;
  }
code_r0x001f6ef8:
  ff_h264_unref_picture(param_1);
  return iVar2;
}

