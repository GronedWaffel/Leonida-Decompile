/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avcodec_default_get_encode_buffer(undefined8 param_1,long *param_2)

{
  int iVar1;
  
  iVar1 = -0x16;
  if ((ulong)*(uint *)(param_2 + 4) < 0x7fffffc0) {
    if ((param_2[3] == 0) && (*param_2 == 0)) {
      iVar1 = av_buffer_realloc(param_2,(ulong)*(uint *)(param_2 + 4) + 0x40);
      if (iVar1 < 0) {
        av_log(param_1,0x10,&UNK_0058c4a5,(int)param_2[4]);
      }
      else {
        iVar1 = 0;
        param_2[3] = *(long *)(*param_2 + 8);
      }
    }
    else {
      av_log(param_1,0x10,&UNK_0059842d);
    }
  }
  return iVar1;
}

