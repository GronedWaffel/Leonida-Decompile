/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * av_packet_side_data_new(long *param_1,int *param_2,int param_3,ulong param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lStack_38;
  
  if (0xffffffffffffffbf < param_4) {
    return (long *)0x0;
  }
  lVar1 = av_malloc(param_4 + 0x40);
  if (lVar1 == 0) {
    return (long *)0x0;
  }
  *(undefined1 (*) [32])(lVar1 + 0x20 + param_4) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar1 + param_4) = ZEXT1232(ZEXT812(0));
  lVar4 = (long)*param_2;
  plVar2 = (long *)*param_1;
  lVar3 = lVar4;
  lStack_38 = lVar1;
  if (0 < lVar4) {
    do {
      if ((int)plVar2[2] == param_3) {
        av_free(*plVar2);
        *plVar2 = lVar1;
        plVar2[1] = param_4;
        return plVar2;
      }
      lVar3 = lVar3 + -1;
      plVar2 = plVar2 + 3;
    } while (lVar3 != 0);
    if (*param_2 == 0x7fffffff) goto code_r0x0030dd8a;
  }
  lVar3 = av_realloc_array((long *)*param_1,lVar4 + 1,0x18);
  if (lVar3 != 0) {
    *param_1 = lVar3;
    *(int *)(lVar3 + 0x10 + lVar4 * 0x18) = param_3;
    *(long *)(lVar3 + lVar4 * 0x18) = lVar1;
    *(ulong *)(lVar3 + 8 + lVar4 * 0x18) = param_4;
    *param_2 = (int)(lVar4 + 1);
    return (long *)(lVar3 + lVar4 * 0x18);
  }
code_r0x0030dd8a:
  av_freep(&lStack_38);
  return (long *)0x0;
}

