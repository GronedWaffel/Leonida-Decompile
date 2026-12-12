/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_shrink_packet(long param_1,int param_2)

{
  long lVar1;
  
  if (param_2 < *(int *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x20) = param_2;
    lVar1 = *(long *)(param_1 + 0x18);
    *(undefined1 (*) [32])(lVar1 + 0x20 + (long)param_2) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [32])(lVar1 + param_2) = ZEXT1232(ZEXT812(0));
  }
  return;
}

