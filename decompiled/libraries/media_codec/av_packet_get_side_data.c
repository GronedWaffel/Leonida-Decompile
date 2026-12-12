/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_packet_get_side_data(long param_1,int param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  
  if (0 < (long)*(int *)(param_1 + 0x38)) {
    lVar1 = *(long *)(param_1 + 0x30);
    lVar2 = 0;
    do {
      if (*(int *)(lVar1 + 0x10 + lVar2) == param_2) {
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = *(undefined8 *)(lVar1 + 8 + lVar2);
        }
        return *(undefined8 *)(lVar1 + lVar2);
      }
      lVar2 = lVar2 + 0x18;
    } while ((long)*(int *)(param_1 + 0x38) * 0x18 != lVar2);
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}

