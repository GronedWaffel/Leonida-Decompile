/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_dict_copy(long *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  if ((param_2 == (int *)0x0) || (*param_1 != 0)) {
    if (param_2 != (int *)0x0) goto code_r0x004c19b7;
  }
  else {
    if ((*param_2 == 0) || ((param_3 & 2) != 0 || param_2[4] != 0)) {
code_r0x004c19b7:
      lVar3 = 0;
      do {
        iVar8 = 0;
        if (lVar3 != 0) {
          iVar8 = (int)((ulong)(lVar3 - *(long *)(param_2 + 2)) >> 4) + 1;
        }
        if (*param_2 <= iVar8) {
          return 0;
        }
        lVar7 = *(long *)(param_2 + 2);
        if (lVar7 == 0) {
          return 0;
        }
        lVar6 = (long)iVar8 * 0x10;
        lVar3 = lVar7 + lVar6;
        uVar4 = av_dict_set(param_1,*(undefined8 *)(lVar7 + lVar6),
                            *(undefined8 *)(lVar7 + 8 + lVar6),param_3);
      } while (-1 < (int)uVar4);
      return uVar4;
    }
    piVar2 = (int *)av_mallocz(0x18);
    if (piVar2 == (int *)0x0) {
      return 0xfffffff4;
    }
    lVar3 = av_calloc((long)*param_2,0x10);
    *(long *)(piVar2 + 2) = lVar3;
    if (lVar3 == 0) {
      av_free(piVar2);
      return 0xfffffff4;
    }
    *param_1 = (long)piVar2;
    if (0 < *param_2) {
      lVar7 = 0;
      lVar3 = 0;
      while( true ) {
        uVar4 = av_strdup(*(undefined8 *)(*(long *)(param_2 + 2) + lVar7));
        *(undefined8 *)(*(long *)(piVar2 + 2) + lVar7) = uVar4;
        lVar5 = av_strdup(*(undefined8 *)(*(long *)(param_2 + 2) + 8 + lVar7));
        lVar6 = *(long *)(piVar2 + 2);
        *(long *)(lVar6 + 8 + lVar7) = lVar5;
        *piVar2 = *piVar2 + 1;
        if ((*(long *)(lVar6 + lVar7) == 0) || (lVar5 == 0)) break;
        lVar3 = lVar3 + 1;
        lVar7 = lVar7 + 0x10;
        if (*param_2 <= lVar3) {
          return 0;
        }
      }
      piVar2 = (int *)*param_1;
      if (piVar2 != (int *)0x0) {
        iVar8 = *piVar2;
        iVar1 = iVar8 + -1;
        *piVar2 = iVar1;
        while (iVar8 != 0) {
          av_freep((long)iVar1 * 0x10 + *(long *)(piVar2 + 2));
          av_freep(*(long *)(piVar2 + 2) + 8 + (long)*piVar2 * 0x10);
          iVar8 = *piVar2;
          iVar1 = iVar8 + -1;
          *piVar2 = iVar1;
        }
        av_freep(piVar2 + 2);
      }
      av_freep(param_1);
      return 0xfffffff4;
    }
  }
  return 0;
}

