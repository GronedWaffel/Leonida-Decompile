/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mpegts_close_filter(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  
  iVar1 = *param_2;
  if (param_2[7] == 0) {
    lVar2 = *(long *)(param_2 + 10);
    piVar3 = param_2 + 10;
    av_buffer_unref(lVar2 + 0x170);
    if ((*(long *)(lVar2 + 0x20) != 0) && (*(long *)(*(long *)(lVar2 + 0x20) + 0x18) == lVar2))
    goto code_r0x0018f251;
  }
  else {
    if (param_2[7] != 1) goto code_r0x0018f251;
    piVar3 = param_2 + 0xe;
  }
  av_freep(piVar3);
code_r0x0018f251:
  av_free(param_2);
  *(undefined8 *)(param_1 + 0x2088 + (long)iVar1 * 8) = 0;
  return;
}

