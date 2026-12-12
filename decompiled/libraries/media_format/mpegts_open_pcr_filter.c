/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mpegts_open_pcr_filter(long param_1,uint param_2)

{
  uint *puVar1;
  
  av_log(*(undefined8 *)(param_1 + 8),0x38,&UNK_005ab97f,param_2,2);
  if (*(long *)(param_1 + 0x2088 + (ulong)param_2 * 8) == 0) {
    puVar1 = (uint *)av_mallocz(0x58);
    if (puVar1 != (uint *)0x0) {
      *(uint **)(param_1 + 0x2088 + (ulong)param_2 * 8) = puVar1;
      puVar1[7] = 2;
      *puVar1 = param_2;
      puVar1[1] = 0xffffffff;
      puVar1[2] = 0xffffffff;
      puVar1[4] = 0xffffffff;
      puVar1[5] = 0xffffffff;
      return;
    }
  }
  return;
}

