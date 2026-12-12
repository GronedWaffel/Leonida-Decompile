/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 avcodec_get_hw_config(long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(param_1 + 0x90);
  if (-1 < (int)param_2 && lVar1 != 0) {
    uVar2 = 0;
    while (*(long *)(lVar1 + uVar2 * 8) != 0) {
      uVar2 = uVar2 + 1;
      if (param_2 + 1 == uVar2) {
        return *(undefined8 *)(lVar1 + (ulong)param_2 * 8);
      }
    }
  }
  return 0;
}

