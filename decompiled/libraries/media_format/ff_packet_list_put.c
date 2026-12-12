/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_packet_list_put(long *param_1,undefined8 param_2,code *param_3,ulong param_4)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  plVar2 = (long *)av_malloc(0x70);
  if (plVar2 == (long *)0x0) {
    return -0xc;
  }
  if (param_3 == (code *)0x0) {
    iVar1 = av_packet_make_refcounted(param_2);
    if (iVar1 < 0) goto code_r0x001924d5;
    av_packet_move_ref(plVar2 + 1,param_2);
  }
  else {
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    *(undefined1 (*) [32])(plVar2 + 1) = ZEXT1632(auVar4);
    *(undefined1 (*) [32])(plVar2 + 9) = ZEXT1632(auVar4);
    *(undefined1 (*) [32])(plVar2 + 5) = ZEXT1632(auVar4);
    plVar2[2] = -0x8000000000000000;
    plVar2[3] = -0x8000000000000000;
    plVar2[10] = -1;
    plVar2[0xd] = 0x100000000;
    iVar1 = (*param_3)(plVar2 + 1,param_2);
    if (iVar1 < 0) {
code_r0x001924d5:
      av_free(plVar2);
      return iVar1;
    }
  }
  *plVar2 = 0;
  plVar3 = param_1;
  if (*param_1 != 0) {
    if ((param_4 & 1) != 0) {
      *plVar2 = *param_1;
      *param_1 = (long)plVar2;
      return 0;
    }
    plVar3 = (long *)param_1[1];
  }
  *plVar3 = (long)plVar2;
  param_1[1] = (long)plVar2;
  return 0;
}

