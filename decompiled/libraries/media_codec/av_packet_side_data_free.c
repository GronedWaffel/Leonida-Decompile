/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_packet_side_data_free(long *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = *param_2;
  if (0 < (long)iVar1) {
    lVar2 = *param_1;
    lVar3 = 0;
    do {
      av_free(*(undefined8 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 0x18;
    } while ((long)iVar1 * 0x18 != lVar3);
  }
  av_freep(param_1);
  *param_2 = 0;
  return;
}

