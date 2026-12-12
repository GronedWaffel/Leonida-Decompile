/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * av_parser_init(int param_1)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  undefined8 uStack_30;
  
  uStack_30 = 0;
  if (param_1 != 0) {
    do {
      piVar2 = (int *)av_parser_iterate(&uStack_30);
      if (piVar2 == (int *)0x0) {
        return (long *)0x0;
      }
    } while (((((*piVar2 != param_1) && (piVar2[1] != param_1)) && (piVar2[2] != param_1)) &&
             ((piVar2[3] != param_1 && (piVar2[4] != param_1)))) &&
            ((piVar2[5] != param_1 && (piVar2[6] != param_1))));
    plVar3 = (long *)av_mallocz(0x150);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = (long)piVar2;
      lVar4 = av_mallocz(piVar2[7]);
      *plVar3 = lVar4;
      if (lVar4 != 0) {
        *(undefined4 *)(plVar3 + 10) = 1;
        *(undefined4 *)(plVar3 + 5) = 1;
        if ((*(code **)(piVar2 + 8) == (code *)0x0) ||
           (iVar1 = (**(code **)(piVar2 + 8))(plVar3), iVar1 == 0)) {
          lVar4 = _UNK_005b1728;
          plVar3[0x1d] = _UNK_005b1720;
          plVar3[0x1e] = lVar4;
          *(undefined4 *)(plVar3 + 0x29) = 0xffffffff;
          return plVar3;
        }
      }
      av_freep(plVar3);
    }
    av_free(plVar3);
  }
  return (long *)0x0;
}

