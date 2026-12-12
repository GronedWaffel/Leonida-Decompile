/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_frame_side_data_free(long *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (0 < *param_2) {
    lVar4 = 0;
    lVar3 = 0;
    do {
      lVar1 = *param_1;
      lVar2 = *(long *)(lVar1 + lVar4);
      av_buffer_unref(lVar2 + 0x20);
      av_dict_free(lVar2 + 0x18);
      av_freep(lVar1 + lVar4);
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (lVar3 < *param_2);
  }
  *param_2 = 0;
  lVar3 = *param_1;
  *param_1 = 0;
  (*(code *)PTR_free_0058b468)(lVar3);
  return;
}

