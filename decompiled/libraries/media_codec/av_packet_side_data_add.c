/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 *
av_packet_side_data_add
          (long *param_1,int *param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = (long)*param_2;
  puVar1 = (undefined8 *)*param_1;
  lVar2 = lVar3;
  if (0 < lVar3) {
    do {
      if (*(int *)(puVar1 + 2) == param_3) {
        av_free(*puVar1);
        *puVar1 = param_4;
        puVar1[1] = param_5;
        return puVar1;
      }
      lVar2 = lVar2 + -1;
      puVar1 = puVar1 + 3;
    } while (lVar2 != 0);
    if (*param_2 == 0x7fffffff) {
      return (undefined8 *)0x0;
    }
  }
  lVar2 = av_realloc_array((undefined8 *)*param_1,lVar3 + 1,0x18);
  if (lVar2 == 0) {
    return (undefined8 *)0x0;
  }
  *param_1 = lVar2;
  *(int *)(lVar2 + 0x10 + lVar3 * 0x18) = param_3;
  *(undefined8 *)(lVar2 + lVar3 * 0x18) = param_4;
  *(undefined8 *)(lVar2 + 8 + lVar3 * 0x18) = param_5;
  *param_2 = (int)(lVar3 + 1);
  return (undefined8 *)(lVar2 + lVar3 * 0x18);
}

