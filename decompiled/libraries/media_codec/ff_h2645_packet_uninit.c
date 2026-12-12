/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h2645_packet_uninit(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(int *)((long)param_1 + 0x24)) {
    lVar1 = 0x50;
    lVar2 = 0;
    do {
      av_freep(*param_1 + lVar1);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x58;
    } while (lVar2 < *(int *)((long)param_1 + 0x24));
  }
  av_freep(param_1);
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  if (param_1[2] == 0) {
    av_freep(param_1 + 1);
  }
  else {
    av_buffer_unref(param_1 + 2);
    param_1[1] = 0;
  }
  param_1[3] = 0;
  return;
}

