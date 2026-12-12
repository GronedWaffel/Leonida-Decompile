/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_opt_set_dict_val(undefined8 param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long *in_stack_ffffffffffffffe0;
  
  uVar2 = opt_set_init(param_1,param_2,param_4,9,0,0,&stack0xffffffffffffffe0);
  if ((int)uVar2 < 0) {
    return (ulong)uVar2;
  }
  if (in_stack_ffffffffffffffe0 == (long *)0x0) {
    return 0;
  }
  av_dict_free(in_stack_ffffffffffffffe0);
  if ((param_3 == (int *)0x0) || (*in_stack_ffffffffffffffe0 != 0)) {
    if (param_3 != (int *)0x0) goto code_r0x004c19b7;
  }
  else {
    if ((*param_3 == 0) || (param_3[4] != 0)) {
code_r0x004c19b7:
      lVar4 = 0;
      do {
        iVar10 = 0;
        if (lVar4 != 0) {
          iVar10 = (int)((ulong)(lVar4 - *(long *)(param_3 + 2)) >> 4) + 1;
        }
        if (*param_3 <= iVar10) {
          return 0;
        }
        lVar9 = *(long *)(param_3 + 2);
        if (lVar9 == 0) {
          return 0;
        }
        lVar7 = (long)iVar10 * 0x10;
        lVar4 = lVar9 + lVar7;
        uVar8 = av_dict_set(in_stack_ffffffffffffffe0,*(undefined8 *)(lVar9 + lVar7),
                            *(undefined8 *)(lVar9 + 8 + lVar7),0);
      } while (-1 < (int)uVar8);
      return uVar8;
    }
    piVar3 = (int *)av_mallocz(0x18);
    if (piVar3 == (int *)0x0) {
      return 0xfffffff4;
    }
    lVar4 = av_calloc((long)*param_3,0x10);
    *(long *)(piVar3 + 2) = lVar4;
    if (lVar4 == 0) {
      av_free(piVar3);
      return 0xfffffff4;
    }
    *in_stack_ffffffffffffffe0 = (long)piVar3;
    if (0 < *param_3) {
      lVar9 = 0;
      lVar4 = 0;
      while( true ) {
        uVar5 = av_strdup(*(undefined8 *)(*(long *)(param_3 + 2) + lVar9));
        *(undefined8 *)(*(long *)(piVar3 + 2) + lVar9) = uVar5;
        lVar6 = av_strdup(*(undefined8 *)(*(long *)(param_3 + 2) + 8 + lVar9));
        lVar7 = *(long *)(piVar3 + 2);
        *(long *)(lVar7 + 8 + lVar9) = lVar6;
        *piVar3 = *piVar3 + 1;
        if ((*(long *)(lVar7 + lVar9) == 0) || (lVar6 == 0)) break;
        lVar4 = lVar4 + 1;
        lVar9 = lVar9 + 0x10;
        if (*param_3 <= lVar4) {
          return 0;
        }
      }
      piVar3 = (int *)*in_stack_ffffffffffffffe0;
      if (piVar3 != (int *)0x0) {
        iVar10 = *piVar3;
        iVar1 = iVar10 + -1;
        *piVar3 = iVar1;
        while (iVar10 != 0) {
          av_freep((long)iVar1 * 0x10 + *(long *)(piVar3 + 2));
          av_freep(*(long *)(piVar3 + 2) + 8 + (long)*piVar3 * 0x10);
          iVar10 = *piVar3;
          iVar1 = iVar10 + -1;
          *piVar3 = iVar1;
        }
        av_freep(piVar3 + 2);
      }
      av_freep(in_stack_ffffffffffffffe0);
      return 0xfffffff4;
    }
  }
  return 0;
}

