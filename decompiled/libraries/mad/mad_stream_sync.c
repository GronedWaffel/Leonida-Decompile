/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 mad_stream_sync(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  pcVar2 = (char *)mad_bit_nextbyte(param_1 + 0x38);
  pcVar1 = (char *)(*(long *)(param_1 + 8) - 1);
  pcVar3 = pcVar2;
  if (pcVar2 < pcVar1) {
    do {
      pcVar2 = pcVar3;
      if ((*pcVar2 == -1) && (0xdf < (byte)pcVar2[1])) break;
      pcVar3 = pcVar2 + 1;
      pcVar2 = pcVar1;
    } while (pcVar3 != pcVar1);
  }
  uVar4 = 0xffffffff;
  if (7 < *(long *)(param_1 + 8) - (long)pcVar2) {
    mad_bit_init(param_1 + 0x38,pcVar2);
    uVar4 = 0;
  }
  return uVar4;
}

