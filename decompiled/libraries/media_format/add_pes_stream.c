/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint * add_pes_stream(long param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)av_mallocz(0x1b8);
  if (puVar2 != (uint *)0x0) {
    *(long *)(puVar2 + 4) = param_1;
    uVar1 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(puVar2 + 6) = uVar1;
    *puVar2 = param_2;
    puVar2[1] = param_3;
    puVar2[0xc] = 4;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0x80000000;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0x80000000;
    av_log(uVar1,0x38,&UNK_005ab97f,param_2,0);
    if ((*(long *)(param_1 + 0x2088 + (ulong)param_2 * 8) == 0) &&
       (puVar3 = (uint *)av_mallocz(0x58), puVar3 != (uint *)0x0)) {
      *(uint **)(param_1 + 0x2088 + (ulong)param_2 * 8) = puVar3;
      puVar3[7] = 0;
      *puVar3 = param_2;
      puVar3[1] = 0xffffffff;
      puVar3[2] = 0xffffffff;
      puVar3[4] = 0xffffffff;
      puVar3[5] = 0xffffffff;
      *(code **)(puVar3 + 8) = mpegts_push_data;
      *(uint **)(puVar3 + 10) = puVar2;
      return puVar2;
    }
    av_free(puVar2);
  }
  return (uint *)0x0;
}

