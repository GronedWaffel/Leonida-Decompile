/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mpegts_open_section_filter(long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  uint *puVar2;
  
  lVar1 = av_mallocz(0x1000);
  if (lVar1 == 0) {
    return;
  }
  av_log(*(undefined8 *)(param_1 + 8),0x38,&UNK_005ab97f,param_2,1);
  if (((param_2 < 0x2000) && (*(long *)(param_1 + 0x2088 + (ulong)param_2 * 8) == 0)) &&
     (puVar2 = (uint *)av_mallocz(0x58), puVar2 != (uint *)0x0)) {
    *(uint **)(param_1 + 0x2088 + (ulong)param_2 * 8) = puVar2;
    puVar2[7] = 1;
    *puVar2 = param_2;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0xffffffff;
    puVar2[4] = 0xffffffff;
    puVar2[5] = 0xffffffff;
    *(undefined8 *)(puVar2 + 0x12) = param_3;
    *(undefined8 *)(puVar2 + 0x14) = param_4;
    *(long *)(puVar2 + 0xe) = lVar1;
    *(byte *)(puVar2 + 0x10) = (byte)puVar2[0x10] | 1;
    puVar2[10] = 0xffffffff;
    return;
  }
  (*(code *)PTR_free_0058b468)(lVar1);
  return;
}

