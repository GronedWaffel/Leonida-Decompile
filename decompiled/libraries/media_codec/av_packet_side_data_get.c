/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_packet_side_data_get(long param_1,uint param_2,int param_3)

{
  ulong uVar1;
  
  if (0 < (int)param_2) {
    uVar1 = (ulong)param_2;
    do {
      if (*(int *)(param_1 + 0x10) == param_3) {
        return param_1;
      }
      param_1 = param_1 + 0x18;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return 0;
}

